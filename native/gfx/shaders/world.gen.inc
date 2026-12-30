// made by tools/shaders.mjs from web/js/ahead/gl.js and web/js/flat.js. Do not change by hand.
static const UniformAt U_land[] = { { "view", Type::M4, 1, 0 }, { "sunA", Type::F4, 1, 64 }, { "sunB", Type::F4, 1, 80 }, { "sunTo", Type::F4, 1, 96 }, { "lit", Type::M4, 1, 112 }, { "lit2", Type::M4, 1, 176 }, { "haze", Type::F4, 1, 240 }, { "haze2", Type::F4, 1, 256 }, { "lamp", Type::F4, 1, 272 }, { "lampsAt[0]", Type::F4, 4, 288 }, { "lampsTo[0]", Type::F4, 4, 352 }, { "glow", Type::F4, 1, 416 }, { "frosty", Type::F4, 1, 432 }, { "at", Type::F3, 1, 448 }, { "lampsOn", Type::F1, 1, 460 }, { "sunY", Type::F3, 1, 464 }, { "time", Type::F1, 1, 476 }, { "eye", Type::F3, 1, 480 }, { "bare", Type::F1, 1, 492 }, { "lampAt", Type::F3, 1, 496 }, { "part", Type::F1, 1, 508 }, { "lampTo", Type::F3, 1, 512 }, { "lampDay", Type::F1, 1, 524 }, { "flood", Type::F3, 1, 528 }, { "sky", Type::F3, 1, 544 }, { "top", Type::F3, 1, 560 }, { "disc", Type::F3, 1, 576 } };
static const char* const S_land[] = { "mapA", "mapB" };
static const char V_land[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp mat4 view; highp vec4 sunA; highp vec4 sunB; highp vec4 sunTo; highp mat4 lit; highp mat4 lit2; highp vec4 haze; highp vec4 haze2; highp vec4 lamp; highp vec4 lampsAt[4]; highp vec4 lampsTo[4]; highp vec4 glow; highp vec4 frosty; highp vec3 at; highp float lampsOn; highp vec3 sunY; highp float time; highp vec3 eye; highp float bare; highp vec3 lampAt; highp float part; highp vec3 lampTo; highp float lampDay; highp vec3 flood; highp vec3 sky; highp vec3 top; highp vec3 disc; };
layout(location=0) in vec3 pos; layout(location=1) in vec4 col; layout(location=2) in vec2 w;   out vec4 C; out vec2 W; out vec3 P; void main(){ vec3 q = pos + at; float far = smoothstep(4200., 6600., length(q.xz)); if (far > 0.) q.y = mix(q.y, min(q.y, -25.), far); P = q; C = col; W = w; gl_Position = view * vec4(q, 1.); })GLSL";
static const char F_land[] = R"GLSL(#version 300 es

/*DEFS*/layout(std140) uniform Given { highp mat4 view; highp vec4 sunA; highp vec4 sunB; highp vec4 sunTo; highp mat4 lit; highp mat4 lit2; highp vec4 haze; highp vec4 haze2; highp vec4 lamp; highp vec4 lampsAt[4]; highp vec4 lampsTo[4]; highp vec4 glow; highp vec4 frosty; highp vec3 at; highp float lampsOn; highp vec3 sunY; highp float time; highp vec3 eye; highp float bare; highp vec3 lampAt; highp float part; highp vec3 lampTo; highp float lampDay; highp vec3 flood; highp vec3 sky; highp vec3 top; highp vec3 disc; };
precision highp float; 
precision highp float; precision highp sampler2DShadow;  
#ifdef SOFT
uniform sampler2D mapA, mapB;
float over(sampler2D m, vec2 g, float y, float k, float cell, float first){ float n = length(sunTo.xy), tilt = sqrt(1. + n * n); vec2 t = n > .01 ? sunTo.xy / n : vec2(0., 1.), u = t * k * (.45 + .55 * n); g += t * k * sunY.z * .5;      
 
  vec4 q = textureLod(m, g, first) + textureLod(m, g + u, first) + textureLod(m, g - u, first); if (q.r + q.b < .003) return 0.;
  vec2 c = q.rb, h = q.ga / max(c, .001) - y; c *= step(vec2(-.05, .3), h); if (c.x + c.y < .003) return 0.; float D = sunY.z + sunTo.w * dot(c, h) / (c.x + c.y), step_ = D * tilt / 6., l = clamp(log2(max(D * .55, step_) / cell), .9, 4.), s = 0.; u = t * step_ * k; vec2 v = vec2(-t.y, t.x) * D * .24 * k;
  for (int i = 0; i < 6; i++) { float x = float(i) - 2.5; q = textureLod(m, g + u * x + (i % 2 == 0 ? v : -v), l); h = q.ga / max(q.rb, .001) - y; s += (3.5 - abs(x)) * min(1., dot(q.rb, smoothstep(vec2(-.05, .3), vec2(.03, .6), h))); } return s / 12.; }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.445, .485, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w - sunY.x, sunA.z, 1. / (768. * sunA.z), 3.);
  if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w - sunY.y, sunB.z, 1. / (768. * sunB.z), 2.) * (1. - smoothstep(.44, .48, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#else
uniform sampler2DShadow mapA, mapB;

float over(sampler2DShadow m, vec2 g, float h){ vec2 c = g * 2048. + .5, b0 = floor(c), f = c - b0; b0 -= .5; vec3 wu = vec3(4. - 3. * f.x, 7., 1. + 3. * f.x), wv = vec3(4. - 3. * f.y, 7., 1. + 3. * f.y), u = vec3((3. - 2. * f.x) / wu.x - 2., (3. + f.x) / 7., f.x / wu.z + 2.), v = vec3((3. - 2. * f.y) / wv.x - 2., (3. + f.y) / 7., f.y / wv.z + 2.); float l = 0.; for (int y = 0; y < 3; y++) for (int x = 0; x < 3; x++) l += wu[x] * wv[y] * texture(m, vec3((b0 + vec2(u[x], v[y]) * sunTo.w) / 2048., .5 - h / 800.)); return sunTo.w > 1.5 ? 1. - l / 144. : smoothstep(.24, .76, 1. - l / 144.); }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.47, .495, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w); if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w) * (1. - smoothstep(.46, .5, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#endif
       float gShade = 0.;   
 vec3 day(vec3 c){ return (lit * vec4(c, 1.)).rgb; }

vec3 cold(vec3 c, vec3 o){ if (frosty.w < .01) return o; float l = dot(c, vec3(.3333)); return mix(o, frosty.rgb * min(l / .87, 1.12), smoothstep(0., .05, (c.b - c.r) / max(l, .05)) * smoothstep(.42, .68, l) * frosty.w * .95); }

vec3 grain(vec3 c){ float n = 52.9829189 * fract(dot(gl_FragCoord.xy, vec2(.06711056, .00583715))); return c + (fract(vec3(n, n + .37, n + .71)) - .5) / 255.; }
vec3 air(vec3 c, vec3 p){ float d = length(p.xz), h = 1. - exp(-3.912 * d / haze.w); h *= .97; vec3 q = mix(haze.rgb, haze2.rgb, haze2.w * pow(max(0., dot(normalize(p.xz + 1e-4), glow.xy)), 6.)); return grain(mix(c, q, clamp(h, 0., 1.))); }


float dipped(vec3 q, vec3 to, float gap){ float a = dot(q.xz, to.xz); if (a < .1 || a > 220.) return 0.; float b = dot(q.xz, vec2(-to.z, to.x)), c = b - .05 * a, w = gap + .55 + (c > 0. ? .20 : .15) * a, k = gap + 1.3 + .42 * a, e = .76 * exp(-c * c / (w * w)) + .24 * exp(-b * b / (k * k)), v = q.y - a * to.y + .010 * a - .10 * clamp(b - .02 * a, 0., .10 * a);
  return e * (.64 * smoothstep(0., 2.2, a) + .36 * smoothstep(3., 15., a)) * exp(-max(0., a - 10.) / (30. + 14. * smoothstep(0., .1, b / a))) * mix(1., .10 * exp(-v / (1.5 + .05 * a)), smoothstep(-.03, .12 + .012 * a, v)); }

float high(vec3 q, vec3 to, float gap){ float a = dot(q.xz, to.xz); if (a < 2. || a > 600.) return 0.; float b = dot(q.xz, vec2(-to.z, to.x)), w = gap + .9 + .10 * a, k = gap + 3. + .5 * a, v = max(0., q.y - a * (to.y + .035)); return smoothstep(2., 34., a) * exp(-max(0., a - 34.) / (95. * max(1., lamp.y))) * (exp(-b * b / (w * w)) + .38 * exp(-b * b / (k * k))) * exp(-v * v / (.3 + .0016 * a * a)); }
float beam(vec3 p){ float e = 0.; if (lamp.x + lamp.y > .01) { vec3 q = p - lampAt; if (lamp.x > .01) e = 1.8 * lamp.x * dipped(q, lampTo, lamp.w); if (lamp.y > .01) e += 1.4 * min(1., lamp.y) * high(q, lampTo, lamp.w); } for (int i = 0; i < 4; i++) { if (float(i) >= lampsOn) break; vec3 q = p - lampsAt[i].xyz; float a = dot(q.xz, lampsTo[i].xz);  if (a > .1 && a < 60.) e += 1.4 * lampsTo[i].w * dipped(q, lampsTo[i].xyz, lampsAt[i].w) * (1. - smoothstep(6., 60., a)) * (1. - .4 * smoothstep(6., 34., a)); } return e; }

vec3 lampOn(vec3 raw, vec3 c, vec3 p){ c = mix(c, vec3(.047, .068, .105), gShade); float e = beam(p) * lamp.z; if (flood.x > .01) { vec3 q = p - lampAt; float a = dot(q.xz, lampTo.xz), b = length(q.xz - lampTo.xz * a); e += flood.x * (1. - smoothstep(9., 26., b)) * smoothstep(flood.y - 60., flood.y, a) * (1. - smoothstep(flood.z, flood.z + 60., a)); } raw *= 1. - .34 * smoothstep(.35, .85, dot(raw, vec3(.33))); return c + raw * vec3(1., .93, .80) * e * (1. - c * .75); }
float hash(vec2 p){ p = fract(p * vec2(.1031, .1130)); p += dot(p, p.yx + 33.33); return fract((p.x + p.y) * p.x * 17.31); }
float noise(vec2 p){ vec2 i = floor(p), f = fract(p); f = f * f * (3. - 2. * f); return mix(mix(hash(i), hash(i + vec2(1, 0)), f.x), mix(hash(i + vec2(0, 1)), hash(i + vec2(1, 1)), f.x), f.y); } in vec4 C; in vec2 W; in vec3 P; out vec4 O;   bool under = false; vec3 shine(vec3 c){ return under ? (lit2 * vec4(c, 1.)).rgb : day(c); } void main(){ if (part < 1.) { float q = fract(52.9829189 * fract(dot(gl_FragCoord.xy, vec2(.06711056, .00583715)))); if (part >= 0. ? q > part : q <= -part) discard; } int k = int(C.a * 255. + .5); vec3 c = C.rgb; float d = length(P); if (k > 15) { vec3 e = c; if (k == 17) e = mix(vec3(.62, .72, .96), vec3(1., .985, .955), lampDay) * c; else if (k == 18 && W.x > .5) {  bool raw = W.x > 9999.; vec2 q = raw ? W - vec2(10000., 0.) : W; float n2 = 1. - smoothstep(60., 220., d), run = 0.;
      if (n2 > 0.) { vec2 q1 = mat2(.80, .60, -.60, .80) * q; float n1 = 1. - smoothstep(6., 30., d), near_ = n1 > 0. ? noise(q1 * 15.) - .5 : 0., paint_ = raw ? 1. : mix(.42, 1., smoothstep(2.5, 2.8, q.y));
        if (raw) { float a = noise(q1 * 1.3 + 11.) - .5, b = noise(q1.yx * 3.1 + 5. * a) - .5; e *= (1. + (.55 * a + .32 * b) * n2) * (1. + .26 * near_ * n1); }
        else { float a = noise(q1 * vec2(.27, .46) + 3.) - .5; run = noise(vec2(q.x * 2.3 + 2. * a, q.y * .24)) - .5; e *= (1. + .34 * a * n2 * paint_) * (1. + .22 * run * n2) * (1. + .17 * near_ * n1 * paint_); } }
      if (!raw && n2 > 0.) { vec2 g = vec2(q.x / 2.5, q.y / 1.3), f = max(fwidth(g), vec2(.001)), h = vec2(.016, .022), s = clamp((h - abs(fract(g + .5) - .5)) / f + .5, 0., 1.) * min(vec2(1.), 2. * h / f); e *= 1. - .20 * max(s.x, s.y) * n2; } e *= 1. - .28 * (1. - smoothstep(0., 1.5, q.y)); } else if (k == 16) { vec2 w1 = mat2(.80, -.60, .60, .80) * W, w2 = mat2(.36, .93, -.93, .36) *)GLSL"
R"GLSL( W; float n = noise(w1 * vec2(.045, .06)) - .5; w2 += 5. * n; w1 += 3. * noise(w2 * .13); float m = noise(w2 * vec2(.17, .29) + 7.) - .5; m = .7 * m + .5 * (abs(noise(w1 * vec2(.33, .24) + 11.) - .5) - .22); float t = noise(w1 * vec2(1.1, .8) + 3.) - .5 + .5 * (noise(w2 * vec2(2.3, 2.9)) - .5); c *= 1. + .34 * n + .26 * m * (1. - smoothstep(300., 1100., d)) + .20 * t * (1. - smoothstep(40., 260., d)); e = lampOn(c, mix(c * vec3(.42, .46, .62) + vec3(.02, .026, .05), c, lampDay), P); } else e = lampOn(c, c, P); O = vec4(air(e, P), 1.); if (d > 260.) O.a = .3; return; } if (k > 7) { under = true; k -= 8; } else if (k != 2) { float up = 1.; if (k == 3) { vec3 n = cross(dFdx(P), dFdy(P)); up = step(.6, abs(n.y) / max(1e-9, length(n))); } if (up > .5) gShade = shaded(P, k == 3 ? .21 : .03) * (k == 1 ? .35 : 1.); }
    if (k == 5) { vec2 f = max(fwidth(W), vec2(.002)), q = clamp((abs(fract(W / 1.2) - .5) * 1.2 - .588) / f + .5, 0., 1.) * min(vec2(1.), .024 / f); float nr = 1. - smoothstep(12., 60., d), n = noise(floor(W / 1.2) * 1.7) - .5, m = noise(W * vec2(1.3, 1.9)) - .5; c *= (1. + bare * (.14 * n * nr + .07 * m * nr)) * (1. - .34 * max(q.x, q.y) * bare); O = vec4(air(lampOn(c, cold(c, shine(c)), P), P), 1.); }
    else if (k == 6) { const float HS[15] = float[15](2240., 2150., 2084., 1974., 1880., 1812., 1752., 1680., 1606., 1442., 1330., 1214., 1150., 960., 700.); const vec3 CS[15] = vec3[15](vec3(0.690, 0.612, 0.486), vec3(0.612, 0.506, 0.373), vec3(0.729, 0.643, 0.514), vec3(0.643, 0.322, 0.227), vec3(0.729, 0.408, 0.290), vec3(0.651, 0.345, 0.243), vec3(0.745, 0.424, 0.306), vec3(0.635, 0.337, 0.243), vec3(0.706, 0.361, 0.267), vec3(0.675, 0.557, 0.455), vec3(0.573, 0.565, 0.439), vec3(0.541, 0.392, 0.290), vec3(0.612, 0.361, 0.275), vec3(0.439, 0.298, 0.267), vec3(0.361, 0.267, 0.251)); float h = W.y + 9. * (noise(vec2(W.x / 90., 3.)) - .5) + 4. * (noise(vec2(W.x / 21., 8.)) - .5), g = max(fwidth(W.y), .4); vec3 q = CS[0]; for (int i = 1; i < 15; i++) q = mix(q, CS[i], clamp((HS[i] - h) / g + .5, 0., 1.)); float f = noise(vec2(W.x / 46., h / 700.)) - .5, f2 = noise(vec2(W.x / 13., h / 300. + 5.)) - .5, b = noise(vec2(W.x / 400., h / 7.)) - .5; f = (floor(f * 7.) + smoothstep(0., .12, fract(f * 7.))) / 7.;  float lum = dot(c, vec3(.4)) / dot(vec3(.80, .74, .62), vec3(.4)); c = q * clamp(.52 + .27 * lum, .5, .80);  float v = h / 23. + .8 * noise(vec2(W.x / 60., 21.)), led = smoothstep(.62, .97, fract(v)) * smoothstep(.25, .6, noise(vec2(floor(v) * 7.3, W.x / 45.))), jt = smoothstep(.52, .86, noise(vec2(W.x / 6., h / 75.) + 40.)), cl = 1. - smoothstep(350., 1500., d);  c *= 1. - (.20 * led + .24 * jt) * cl; c *= 1. + .46 * f * (1. - smoothstep(2500., 6000., d)) + .4 * f2 * (1. - smoothstep(500., 1800., d)) + .22 * b * (1. - smoothstep(300., 1500., d)); O = vec4(air(lampOn(c, cold(c, shine(c)), P), P), 1.); }
    else if (k == 7 && W.x < 0.) {  bool soil = W.x < -9000.; float x = W.x, near_ = 1. - smoothstep(140., 460., d), n = noise(vec2(x / 6., W.y / 3.1)) - .5, m = noise(vec2(x / 2.1, W.y / 1.2) + 9.) - .5; if (soil) { float r = noise(vec2(x / .9, W.y / 9.)) - .5; c *= 1. + near_ * (.10 * step(.10, n) - .10 * step(n, -.12) + .22 * min(r, 0.)) - .20 * near_ * step(.40, m); c *= mix(1.1, 1., smoothstep(.2, 1.4, abs(W.y - 5.))); }
      else { near_ *= .25 + .75 * smoothstep(.2, 2.6, W.y);  float b = (W.y + x * .05 + 1.3 * (noise(vec2(x / 15., 5.)) - .5) + .35 * (noise(vec2(x / 3.7, 2.)) - .5)) / 1.7, i = floor(b), v = b - i, t = fract(sin(i * 12.9898 + 4.1) * 43758.5453), t2 = fract(sin((i - 1.) * 12.9898 + 4.1) * 43758.5453), g = max(fwidth(b), .02), e = mix(t2, t, smoothstep(0., g, v)); c *= 1. + near_ * (.34 * (e - .5) + .10 * step(.13, n) - .10 * step(n, -.13)); c *= 1. - near_ * .30 * step(.62, t) * (1. - smoothstep(.05, .05 + g, v)) * step(.36, noise(vec2(x / 7., i * 3.))); }
      c *= .72 + .28 * smoothstep(0., 2.4, W.y); O = vec4(air(lampOn(c, cold(c, shine(c)), P), P), 1.); }
    else if (k == 7) { float f = fwidth(W.y), v = abs(fract(W.y + .25 * (noise(vec2(W.x / 40., 2.)) - .5)) - .5) * 2., s = mix(smoothstep(.5, .86, v), .34, smoothstep(.3, .9, f)), n = noise(W * vec2(.09, .7)) - .5; c *= (1. - .46 * s) * (1. + .16 * n * (1. - smoothstep(300., 1100., d))); O = vec4(air(lampOn(c, cold(c, shine(c)), P), P), 1.); }
    else if (k == 4) { float n = noise(W * vec2(.10, .15)) - .5, m = noise(W * vec2(.27, .33) + 3.) - .5, t = noise(W * vec2(.8, .9) + 9.) - .5; vec2 q = W / vec2(8.5, 10.); q.x += .5 * mod(floor(q.y), 2.); vec2 id = floor(q), h2 = vec2(noise(id * 1.37), noise(id * 1.91 + 5.)); vec2 fq = fwidth(q); float cr = length(fract(q) - .5 - (h2 - .5) * .7), on = smoothstep(.12, .42, min(fq.x, fq.y) / max(max(fq.x, fq.y), 1e-5)), see = (1. - smoothstep(.22, .75, max(fq.x, fq.y))) * on * smoothstep(110., 260., d);  c *= 1. + .42 * n * (1. - smoothstep(700., 2600., d)) + .30 * m * (1. - smoothstep(260., 1100., d)) * (.25 + .75 * on) + .18 * t * (1. - smoothstep(90., 380., d)) + see * (.20 - .42 * smoothstep(.12, .66, cr) + .26 * (h2.x - .5)); O = vec4(air(lampOn(c, cold(c, shine(c)), P), P), 1.); }
    else if (k == 0) { float far = 1. - smoothstep(20., 240., d), n = noise(W * vec2(.55, 1.6)) - .5, m = noise(W * vec2(.09, .16) + 7.) - .5, t = noise(W * vec2(3.1, 5.2)) - .5; c *= 1. + bare * (.16 * n * (1. - smoothstep(30., 120., d)) + .13 * m * (1. - smoothstep(200., 700., d)) + .16 * t * (1. - smoothstep(4., 26., d))); vec3 e = lampOn(c, cold(c, shine(c)), P); O = vec4(air(e, P), 1.); }
    else if (k == 1) { float w = noise(W * vec2(.35, .05) + vec2(time * .25, 0.)) * .6 + noise(W * vec2(1.7, .22) - vec2(time * .5, 0.)) * .4, f = smoothstep(4., 500., d); vec3 e = mix(shine(c), sky, .30 + .45 * f + .22 * (w - .5) * (1. - .5 * f)); e += disc * glow.z * pow(max(0., dot(normalize(P.xz), glow.xy)), 60.) * smoothstep(.55, .8, w); O = vec4(air(lampOn(c, e, P), P), 1.); }
    else if (k == 2) O = vec4(air(c, P), 1.); else O = vec4(air(lampOn(c, shine(c), P), P), 1.); if (d > 260.) O.a = .3; })GLSL";
static const char W_land[] = R"GLSL(#version 300 es

/*DEFS*/layout(std140) uniform Given { highp mat4 view; highp vec4 sunA; highp vec4 sunB; highp vec4 sunTo; highp mat4 lit; highp mat4 lit2; highp vec4 haze; highp vec4 haze2; highp vec4 lamp; highp vec4 lampsAt[4]; highp vec4 lampsTo[4]; highp vec4 glow; highp vec4 frosty; highp vec3 at; highp float lampsOn; highp vec3 sunY; highp float time; highp vec3 eye; highp float bare; highp vec3 lampAt; highp float part; highp vec3 lampTo; highp float lampDay; highp vec3 flood; highp vec3 sky; highp vec3 top; highp vec3 disc; };
precision highp float; 
precision highp float; precision highp sampler2DShadow;  
#ifdef SOFT
uniform sampler2D mapA, mapB;
float over(sampler2D m, vec2 g, float y, float k, float cell, float first){ float n = length(sunTo.xy), tilt = sqrt(1. + n * n); vec2 t = n > .01 ? sunTo.xy / n : vec2(0., 1.), u = t * k * (.45 + .55 * n); g += t * k * sunY.z * .5;      
 
  vec4 q = textureLod(m, g, first) + textureLod(m, g + u, first) + textureLod(m, g - u, first); if (q.r + q.b < .003) return 0.;
  vec2 c = q.rb, h = q.ga / max(c, .001) - y; c *= step(vec2(-.05, .3), h); if (c.x + c.y < .003) return 0.; float D = sunY.z + sunTo.w * dot(c, h) / (c.x + c.y), step_ = D * tilt / 6., l = clamp(log2(max(D * .55, step_) / cell), .9, 4.), s = 0.; u = t * step_ * k; vec2 v = vec2(-t.y, t.x) * D * .24 * k;
  for (int i = 0; i < 6; i++) { float x = float(i) - 2.5; q = textureLod(m, g + u * x + (i % 2 == 0 ? v : -v), l); h = q.ga / max(q.rb, .001) - y; s += (3.5 - abs(x)) * min(1., dot(q.rb, smoothstep(vec2(-.05, .3), vec2(.03, .6), h))); } return s / 12.; }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.445, .485, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w - sunY.x, sunA.z, 1. / (768. * sunA.z), 3.);
  if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w - sunY.y, sunB.z, 1. / (768. * sunB.z), 2.) * (1. - smoothstep(.44, .48, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#else
uniform sampler2DShadow mapA, mapB;

float over(sampler2DShadow m, vec2 g, float h){ vec2 c = g * 2048. + .5, b0 = floor(c), f = c - b0; b0 -= .5; vec3 wu = vec3(4. - 3. * f.x, 7., 1. + 3. * f.x), wv = vec3(4. - 3. * f.y, 7., 1. + 3. * f.y), u = vec3((3. - 2. * f.x) / wu.x - 2., (3. + f.x) / 7., f.x / wu.z + 2.), v = vec3((3. - 2. * f.y) / wv.x - 2., (3. + f.y) / 7., f.y / wv.z + 2.); float l = 0.; for (int y = 0; y < 3; y++) for (int x = 0; x < 3; x++) l += wu[x] * wv[y] * texture(m, vec3((b0 + vec2(u[x], v[y]) * sunTo.w) / 2048., .5 - h / 800.)); return sunTo.w > 1.5 ? 1. - l / 144. : smoothstep(.24, .76, 1. - l / 144.); }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.47, .495, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w); if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w) * (1. - smoothstep(.46, .5, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#endif
       float gShade = 0.;   
 vec3 day(vec3 c){ return (lit * vec4(c, 1.)).rgb; }

vec3 cold(vec3 c, vec3 o){ if (frosty.w < .01) return o; float l = dot(c, vec3(.3333)); return mix(o, frosty.rgb * min(l / .87, 1.12), smoothstep(0., .05, (c.b - c.r) / max(l, .05)) * smoothstep(.42, .68, l) * frosty.w * .95); }

vec3 grain(vec3 c){ float n = 52.9829189 * fract(dot(gl_FragCoord.xy, vec2(.06711056, .00583715))); return c + (fract(vec3(n, n + .37, n + .71)) - .5) / 255.; }
vec3 air(vec3 c, vec3 p){ float d = length(p.xz), h = 1. - exp(-3.912 * d / haze.w); h *= .97; vec3 q = mix(haze.rgb, haze2.rgb, haze2.w * pow(max(0., dot(normalize(p.xz + 1e-4), glow.xy)), 6.)); return grain(mix(c, q, clamp(h, 0., 1.))); }


float dipped(vec3 q, vec3 to, float gap){ float a = dot(q.xz, to.xz); if (a < .1 || a > 220.) return 0.; float b = dot(q.xz, vec2(-to.z, to.x)), c = b - .05 * a, w = gap + .55 + (c > 0. ? .20 : .15) * a, k = gap + 1.3 + .42 * a, e = .76 * exp(-c * c / (w * w)) + .24 * exp(-b * b / (k * k)), v = q.y - a * to.y + .010 * a - .10 * clamp(b - .02 * a, 0., .10 * a);
  return e * (.64 * smoothstep(0., 2.2, a) + .36 * smoothstep(3., 15., a)) * exp(-max(0., a - 10.) / (30. + 14. * smoothstep(0., .1, b / a))) * mix(1., .10 * exp(-v / (1.5 + .05 * a)), smoothstep(-.03, .12 + .012 * a, v)); }

float high(vec3 q, vec3 to, float gap){ float a = dot(q.xz, to.xz); if (a < 2. || a > 600.) return 0.; float b = dot(q.xz, vec2(-to.z, to.x)), w = gap + .9 + .10 * a, k = gap + 3. + .5 * a, v = max(0., q.y - a * (to.y + .035)); return smoothstep(2., 34., a) * exp(-max(0., a - 34.) / (95. * max(1., lamp.y))) * (exp(-b * b / (w * w)) + .38 * exp(-b * b / (k * k))) * exp(-v * v / (.3 + .0016 * a * a)); }
float beam(vec3 p){ float e = 0.; if (lamp.x + lamp.y > .01) { vec3 q = p - lampAt; if (lamp.x > .01) e = 1.8 * lamp.x * dipped(q, lampTo, lamp.w); if (lamp.y > .01) e += 1.4 * min(1., lamp.y) * high(q, lampTo, lamp.w); } for (int i = 0; i < 4; i++) { if (float(i) >= lampsOn) break; vec3 q = p - lampsAt[i].xyz; float a = dot(q.xz, lampsTo[i].xz);  if (a > .1 && a < 60.) e += 1.4 * lampsTo[i].w * dipped(q, lampsTo[i].xyz, lampsAt[i].w) * (1. - smoothstep(6., 60., a)) * (1. - .4 * smoothstep(6., 34., a)); } return e; }

vec3 lampOn(vec3 raw, vec3 c, vec3 p){ c = mix(c, vec3(.047, .068, .105), gShade); float e = beam(p) * lamp.z; if (flood.x > .01) { vec3 q = p - lampAt; float a = dot(q.xz, lampTo.xz), b = length(q.xz - lampTo.xz * a); e += flood.x * (1. - smoothstep(9., 26., b)) * smoothstep(flood.y - 60., flood.y, a) * (1. - smoothstep(flood.z, flood.z + 60., a)); } raw *= 1. - .34 * smoothstep(.35, .85, dot(raw, vec3(.33))); return c + raw * vec3(1., .93, .80) * e * (1. - c * .75); }
float hash(vec2 p){ p = fract(p * vec2(.1031, .1130)); p += dot(p, p.yx + 33.33); return fract((p.x + p.y) * p.x * 17.31); }
float noise(vec2 p){ vec2 i = floor(p), f = fract(p); f = f * f * (3. - 2. * f); return mix(mix(hash(i), hash(i + vec2(1, 0)), f.x), mix(hash(i + vec2(0, 1)), hash(i + vec2(1, 1)), f.x), f.y); } in vec4 C; in vec2 W; in vec3 P; out vec4 O;   bool under = false; vec3 shine(vec3 c){ return under ? (lit2 * vec4(c, 1.)).rgb : day(c); } void main(){  int k = int(C.a * 255. + .5); vec3 c = C.rgb; float d = length(P); if (k > 15) { vec3 e = c; if (k == 17) e = mix(vec3(.62, .72, .96), vec3(1., .985, .955), lampDay) * c; else if (k == 18 && W.x > .5) {  bool raw = W.x > 9999.; vec2 q = raw ? W - vec2(10000., 0.) : W; float n2 = 1. - smoothstep(60., 220., d), run = 0.;
      if (n2 > 0.) { vec2 q1 = mat2(.80, .60, -.60, .80) * q; float n1 = 1. - smoothstep(6., 30., d), near_ = n1 > 0. ? noise(q1 * 15.) - .5 : 0., paint_ = raw ? 1. : mix(.42, 1., smoothstep(2.5, 2.8, q.y));
        if (raw) { float a = noise(q1 * 1.3 + 11.) - .5, b = noise(q1.yx * 3.1 + 5. * a) - .5; e *= (1. + (.55 * a + .32 * b) * n2) * (1. + .26 * near_ * n1); }
        else { float a = noise(q1 * vec2(.27, .46) + 3.) - .5; run = noise(vec2(q.x * 2.3 + 2. * a, q.y * .24)) - .5; e *= (1. + .34 * a * n2 * paint_) * (1. + .22 * run * n2) * (1. + .17 * near_ * n1 * paint_); } }
      if (!raw && n2 > 0.) { vec2 g = vec2(q.x / 2.5, q.y / 1.3), f = max(fwidth(g), vec2(.001)), h = vec2(.016, .022), s = clamp((h - abs(fract(g + .5) - .5)) / f + .5, 0., 1.) * min(vec2(1.), 2. * h / f); e *= 1. - .20 * max(s.x, s.y) * n2; } e *= 1. - .28 * (1. - smoothstep(0., 1.5, q.y)); } else if (k == 16) { vec2 w1 = mat2(.80, -.60, .60, .80) * W, w2 = mat2(.36, .93, -.93, .36) * W; float n = noise(w1 * vec2(.045, .06)) - .5; w2 += 5. * n; w1 += 3. * noise(w2 * .13); float m = noise(w2 * vec2(.17, .29) + 7.) - .5; m = .7 * m + .5 )GLSL"
R"GLSL(* (abs(noise(w1 * vec2(.33, .24) + 11.) - .5) - .22); float t = noise(w1 * vec2(1.1, .8) + 3.) - .5 + .5 * (noise(w2 * vec2(2.3, 2.9)) - .5); c *= 1. + .34 * n + .26 * m * (1. - smoothstep(300., 1100., d)) + .20 * t * (1. - smoothstep(40., 260., d)); e = lampOn(c, mix(c * vec3(.42, .46, .62) + vec3(.02, .026, .05), c, lampDay), P); } else e = lampOn(c, c, P); O = vec4(air(e, P), 1.); if (d > 260.) O.a = .3; return; } if (k > 7) { under = true; k -= 8; } else if (k != 2) { float up = 1.; if (k == 3) { vec3 n = cross(dFdx(P), dFdy(P)); up = step(.6, abs(n.y) / max(1e-9, length(n))); } if (up > .5) gShade = shaded(P, k == 3 ? .21 : .03) * (k == 1 ? .35 : 1.); }
    if (k == 5) { vec2 f = max(fwidth(W), vec2(.002)), q = clamp((abs(fract(W / 1.2) - .5) * 1.2 - .588) / f + .5, 0., 1.) * min(vec2(1.), .024 / f); float nr = 1. - smoothstep(12., 60., d), n = noise(floor(W / 1.2) * 1.7) - .5, m = noise(W * vec2(1.3, 1.9)) - .5; c *= (1. + bare * (.14 * n * nr + .07 * m * nr)) * (1. - .34 * max(q.x, q.y) * bare); O = vec4(air(lampOn(c, cold(c, shine(c)), P), P), 1.); }
    else if (k == 6) { const float HS[15] = float[15](2240., 2150., 2084., 1974., 1880., 1812., 1752., 1680., 1606., 1442., 1330., 1214., 1150., 960., 700.); const vec3 CS[15] = vec3[15](vec3(0.690, 0.612, 0.486), vec3(0.612, 0.506, 0.373), vec3(0.729, 0.643, 0.514), vec3(0.643, 0.322, 0.227), vec3(0.729, 0.408, 0.290), vec3(0.651, 0.345, 0.243), vec3(0.745, 0.424, 0.306), vec3(0.635, 0.337, 0.243), vec3(0.706, 0.361, 0.267), vec3(0.675, 0.557, 0.455), vec3(0.573, 0.565, 0.439), vec3(0.541, 0.392, 0.290), vec3(0.612, 0.361, 0.275), vec3(0.439, 0.298, 0.267), vec3(0.361, 0.267, 0.251)); float h = W.y + 9. * (noise(vec2(W.x / 90., 3.)) - .5) + 4. * (noise(vec2(W.x / 21., 8.)) - .5), g = max(fwidth(W.y), .4); vec3 q = CS[0]; for (int i = 1; i < 15; i++) q = mix(q, CS[i], clamp((HS[i] - h) / g + .5, 0., 1.)); float f = noise(vec2(W.x / 46., h / 700.)) - .5, f2 = noise(vec2(W.x / 13., h / 300. + 5.)) - .5, b = noise(vec2(W.x / 400., h / 7.)) - .5; f = (floor(f * 7.) + smoothstep(0., .12, fract(f * 7.))) / 7.;  float lum = dot(c, vec3(.4)) / dot(vec3(.80, .74, .62), vec3(.4)); c = q * clamp(.52 + .27 * lum, .5, .80);  float v = h / 23. + .8 * noise(vec2(W.x / 60., 21.)), led = smoothstep(.62, .97, fract(v)) * smoothstep(.25, .6, noise(vec2(floor(v) * 7.3, W.x / 45.))), jt = smoothstep(.52, .86, noise(vec2(W.x / 6., h / 75.) + 40.)), cl = 1. - smoothstep(350., 1500., d);  c *= 1. - (.20 * led + .24 * jt) * cl; c *= 1. + .46 * f * (1. - smoothstep(2500., 6000., d)) + .4 * f2 * (1. - smoothstep(500., 1800., d)) + .22 * b * (1. - smoothstep(300., 1500., d)); O = vec4(air(lampOn(c, cold(c, shine(c)), P), P), 1.); }
    else if (k == 7 && W.x < 0.) {  bool soil = W.x < -9000.; float x = W.x, near_ = 1. - smoothstep(140., 460., d), n = noise(vec2(x / 6., W.y / 3.1)) - .5, m = noise(vec2(x / 2.1, W.y / 1.2) + 9.) - .5; if (soil) { float r = noise(vec2(x / .9, W.y / 9.)) - .5; c *= 1. + near_ * (.10 * step(.10, n) - .10 * step(n, -.12) + .22 * min(r, 0.)) - .20 * near_ * step(.40, m); c *= mix(1.1, 1., smoothstep(.2, 1.4, abs(W.y - 5.))); }
      else { near_ *= .25 + .75 * smoothstep(.2, 2.6, W.y);  float b = (W.y + x * .05 + 1.3 * (noise(vec2(x / 15., 5.)) - .5) + .35 * (noise(vec2(x / 3.7, 2.)) - .5)) / 1.7, i = floor(b), v = b - i, t = fract(sin(i * 12.9898 + 4.1) * 43758.5453), t2 = fract(sin((i - 1.) * 12.9898 + 4.1) * 43758.5453), g = max(fwidth(b), .02), e = mix(t2, t, smoothstep(0., g, v)); c *= 1. + near_ * (.34 * (e - .5) + .10 * step(.13, n) - .10 * step(n, -.13)); c *= 1. - near_ * .30 * step(.62, t) * (1. - smoothstep(.05, .05 + g, v)) * step(.36, noise(vec2(x / 7., i * 3.))); }
      c *= .72 + .28 * smoothstep(0., 2.4, W.y); O = vec4(air(lampOn(c, cold(c, shine(c)), P), P), 1.); }
    else if (k == 7) { float f = fwidth(W.y), v = abs(fract(W.y + .25 * (noise(vec2(W.x / 40., 2.)) - .5)) - .5) * 2., s = mix(smoothstep(.5, .86, v), .34, smoothstep(.3, .9, f)), n = noise(W * vec2(.09, .7)) - .5; c *= (1. - .46 * s) * (1. + .16 * n * (1. - smoothstep(300., 1100., d))); O = vec4(air(lampOn(c, cold(c, shine(c)), P), P), 1.); }
    else if (k == 4) { float n = noise(W * vec2(.10, .15)) - .5, m = noise(W * vec2(.27, .33) + 3.) - .5, t = noise(W * vec2(.8, .9) + 9.) - .5; vec2 q = W / vec2(8.5, 10.); q.x += .5 * mod(floor(q.y), 2.); vec2 id = floor(q), h2 = vec2(noise(id * 1.37), noise(id * 1.91 + 5.)); vec2 fq = fwidth(q); float cr = length(fract(q) - .5 - (h2 - .5) * .7), on = smoothstep(.12, .42, min(fq.x, fq.y) / max(max(fq.x, fq.y), 1e-5)), see = (1. - smoothstep(.22, .75, max(fq.x, fq.y))) * on * smoothstep(110., 260., d);  c *= 1. + .42 * n * (1. - smoothstep(700., 2600., d)) + .30 * m * (1. - smoothstep(260., 1100., d)) * (.25 + .75 * on) + .18 * t * (1. - smoothstep(90., 380., d)) + see * (.20 - .42 * smoothstep(.12, .66, cr) + .26 * (h2.x - .5)); O = vec4(air(lampOn(c, cold(c, shine(c)), P), P), 1.); }
    else if (k == 0) { float far = 1. - smoothstep(20., 240., d), n = noise(W * vec2(.55, 1.6)) - .5, m = noise(W * vec2(.09, .16) + 7.) - .5, t = noise(W * vec2(3.1, 5.2)) - .5; c *= 1. + bare * (.16 * n * (1. - smoothstep(30., 120., d)) + .13 * m * (1. - smoothstep(200., 700., d)) + .16 * t * (1. - smoothstep(4., 26., d))); vec3 e = lampOn(c, cold(c, shine(c)), P); O = vec4(air(e, P), 1.); }
    else if (k == 1) { float w = noise(W * vec2(.35, .05) + vec2(time * .25, 0.)) * .6 + noise(W * vec2(1.7, .22) - vec2(time * .5, 0.)) * .4, f = smoothstep(4., 500., d); vec3 e = mix(shine(c), sky, .30 + .45 * f + .22 * (w - .5) * (1. - .5 * f)); e += disc * glow.z * pow(max(0., dot(normalize(P.xz), glow.xy)), 60.) * smoothstep(.55, .8, w); O = vec4(air(lampOn(c, e, P), P), 1.); }
    else if (k == 2) O = vec4(air(c, P), 1.); else O = vec4(air(lampOn(c, shine(c), P), P), 1.); if (d > 260.) O.a = .3; })GLSL";
static const UniformAt U_road[] = { { "view", Type::M4, 1, 0 }, { "sunA", Type::F4, 1, 64 }, { "sunB", Type::F4, 1, 80 }, { "sunTo", Type::F4, 1, 96 }, { "lit", Type::M4, 1, 112 }, { "lit2", Type::M4, 1, 176 }, { "haze", Type::F4, 1, 240 }, { "haze2", Type::F4, 1, 256 }, { "lamp", Type::F4, 1, 272 }, { "lampsAt[0]", Type::F4, 4, 288 }, { "lampsTo[0]", Type::F4, 4, 352 }, { "glow", Type::F4, 1, 416 }, { "frosty", Type::F4, 1, 432 }, { "dash", Type::F4, 1, 448 }, { "at", Type::F3, 1, 464 }, { "lampsOn", Type::F1, 1, 476 }, { "sunY", Type::F3, 1, 480 }, { "time", Type::F1, 1, 492 }, { "eye", Type::F3, 1, 496 }, { "twin", Type::F1, 1, 508 }, { "lampAt", Type::F3, 1, 512 }, { "wet", Type::F1, 1, 524 }, { "lampTo", Type::F3, 1, 528 }, { "white", Type::F1, 1, 540 }, { "flood", Type::F3, 1, 544 }, { "bare", Type::F1, 1, 556 }, { "midCol", Type::F3, 1, 560 }, { "part", Type::F1, 1, 572 }, { "solidCol", Type::F3, 1, 576 }, { "edgeCol", Type::F3, 1, 592 }, { "sky", Type::F3, 1, 608 }, { "disc", Type::F3, 1, 624 }, { "snow", Type::F3, 1, 640 } };
static const char* const S_road[] = { "mapA", "mapB" };
static const char V_road[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp mat4 view; highp vec4 sunA; highp vec4 sunB; highp vec4 sunTo; highp mat4 lit; highp mat4 lit2; highp vec4 haze; highp vec4 haze2; highp vec4 lamp; highp vec4 lampsAt[4]; highp vec4 lampsTo[4]; highp vec4 glow; highp vec4 frosty; highp vec4 dash; highp vec3 at; highp float lampsOn; highp vec3 sunY; highp float time; highp vec3 eye; highp float twin; highp vec3 lampAt; highp float wet; highp vec3 lampTo; highp float white; highp vec3 flood; highp float bare; highp vec3 midCol; highp float part; highp vec3 solidCol; highp vec3 edgeCol; highp vec3 sky; highp vec3 disc; highp vec3 snow; };
layout(location=0) in vec3 pos; layout(location=1) in vec2 r; layout(location=2) in vec4 a; layout(location=3) in vec4 b; layout(location=4) in vec4 e; layout(location=5) in vec4 t; layout(location=6) in vec4 u; layout(location=7) in vec4 v;   out vec2 R; out vec4 A; out vec4 B; out vec4 E; out vec4 T; out vec4 U; out vec4 V; out vec3 P; void main(){ vec3 q = pos + at; float far = smoothstep(4200., 6600., length(q.xz)); if (far > 0.) q.y = mix(q.y, min(q.y, -25.), far); P = q; R = r; A = a; B = b; E = e; T = t; U = u; V = v; gl_Position = view * vec4(q, 1.); })GLSL";
static const char F_road[] = R"GLSL(#version 300 es

/*DEFS*/layout(std140) uniform Given { highp mat4 view; highp vec4 sunA; highp vec4 sunB; highp vec4 sunTo; highp mat4 lit; highp mat4 lit2; highp vec4 haze; highp vec4 haze2; highp vec4 lamp; highp vec4 lampsAt[4]; highp vec4 lampsTo[4]; highp vec4 glow; highp vec4 frosty; highp vec4 dash; highp vec3 at; highp float lampsOn; highp vec3 sunY; highp float time; highp vec3 eye; highp float twin; highp vec3 lampAt; highp float wet; highp vec3 lampTo; highp float white; highp vec3 flood; highp float bare; highp vec3 midCol; highp float part; highp vec3 solidCol; highp vec3 edgeCol; highp vec3 sky; highp vec3 disc; highp vec3 snow; };
precision highp float; 
precision highp float; precision highp sampler2DShadow;  
#ifdef SOFT
uniform sampler2D mapA, mapB;
float over(sampler2D m, vec2 g, float y, float k, float cell, float first){ float n = length(sunTo.xy), tilt = sqrt(1. + n * n); vec2 t = n > .01 ? sunTo.xy / n : vec2(0., 1.), u = t * k * (.45 + .55 * n); g += t * k * sunY.z * .5;      
 
  vec4 q = textureLod(m, g, first) + textureLod(m, g + u, first) + textureLod(m, g - u, first); if (q.r + q.b < .003) return 0.;
  vec2 c = q.rb, h = q.ga / max(c, .001) - y; c *= step(vec2(-.05, .3), h); if (c.x + c.y < .003) return 0.; float D = sunY.z + sunTo.w * dot(c, h) / (c.x + c.y), step_ = D * tilt / 6., l = clamp(log2(max(D * .55, step_) / cell), .9, 4.), s = 0.; u = t * step_ * k; vec2 v = vec2(-t.y, t.x) * D * .24 * k;
  for (int i = 0; i < 6; i++) { float x = float(i) - 2.5; q = textureLod(m, g + u * x + (i % 2 == 0 ? v : -v), l); h = q.ga / max(q.rb, .001) - y; s += (3.5 - abs(x)) * min(1., dot(q.rb, smoothstep(vec2(-.05, .3), vec2(.03, .6), h))); } return s / 12.; }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.445, .485, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w - sunY.x, sunA.z, 1. / (768. * sunA.z), 3.);
  if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w - sunY.y, sunB.z, 1. / (768. * sunB.z), 2.) * (1. - smoothstep(.44, .48, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#else
uniform sampler2DShadow mapA, mapB;

float over(sampler2DShadow m, vec2 g, float h){ vec2 c = g * 2048. + .5, b0 = floor(c), f = c - b0; b0 -= .5; vec3 wu = vec3(4. - 3. * f.x, 7., 1. + 3. * f.x), wv = vec3(4. - 3. * f.y, 7., 1. + 3. * f.y), u = vec3((3. - 2. * f.x) / wu.x - 2., (3. + f.x) / 7., f.x / wu.z + 2.), v = vec3((3. - 2. * f.y) / wv.x - 2., (3. + f.y) / 7., f.y / wv.z + 2.); float l = 0.; for (int y = 0; y < 3; y++) for (int x = 0; x < 3; x++) l += wu[x] * wv[y] * texture(m, vec3((b0 + vec2(u[x], v[y]) * sunTo.w) / 2048., .5 - h / 800.)); return sunTo.w > 1.5 ? 1. - l / 144. : smoothstep(.24, .76, 1. - l / 144.); }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.47, .495, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w); if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w) * (1. - smoothstep(.46, .5, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#endif
       float gShade = 0.;   
 vec3 day(vec3 c){ return (lit * vec4(c, 1.)).rgb; }

vec3 cold(vec3 c, vec3 o){ if (frosty.w < .01) return o; float l = dot(c, vec3(.3333)); return mix(o, frosty.rgb * min(l / .87, 1.12), smoothstep(0., .05, (c.b - c.r) / max(l, .05)) * smoothstep(.42, .68, l) * frosty.w * .95); }

vec3 grain(vec3 c){ float n = 52.9829189 * fract(dot(gl_FragCoord.xy, vec2(.06711056, .00583715))); return c + (fract(vec3(n, n + .37, n + .71)) - .5) / 255.; }
vec3 air(vec3 c, vec3 p){ float d = length(p.xz), h = 1. - exp(-3.912 * d / haze.w); h *= .97; vec3 q = mix(haze.rgb, haze2.rgb, haze2.w * pow(max(0., dot(normalize(p.xz + 1e-4), glow.xy)), 6.)); return grain(mix(c, q, clamp(h, 0., 1.))); }


float dipped(vec3 q, vec3 to, float gap){ float a = dot(q.xz, to.xz); if (a < .1 || a > 220.) return 0.; float b = dot(q.xz, vec2(-to.z, to.x)), c = b - .05 * a, w = gap + .55 + (c > 0. ? .20 : .15) * a, k = gap + 1.3 + .42 * a, e = .76 * exp(-c * c / (w * w)) + .24 * exp(-b * b / (k * k)), v = q.y - a * to.y + .010 * a - .10 * clamp(b - .02 * a, 0., .10 * a);
  return e * (.64 * smoothstep(0., 2.2, a) + .36 * smoothstep(3., 15., a)) * exp(-max(0., a - 10.) / (30. + 14. * smoothstep(0., .1, b / a))) * mix(1., .10 * exp(-v / (1.5 + .05 * a)), smoothstep(-.03, .12 + .012 * a, v)); }

float high(vec3 q, vec3 to, float gap){ float a = dot(q.xz, to.xz); if (a < 2. || a > 600.) return 0.; float b = dot(q.xz, vec2(-to.z, to.x)), w = gap + .9 + .10 * a, k = gap + 3. + .5 * a, v = max(0., q.y - a * (to.y + .035)); return smoothstep(2., 34., a) * exp(-max(0., a - 34.) / (95. * max(1., lamp.y))) * (exp(-b * b / (w * w)) + .38 * exp(-b * b / (k * k))) * exp(-v * v / (.3 + .0016 * a * a)); }
float beam(vec3 p){ float e = 0.; if (lamp.x + lamp.y > .01) { vec3 q = p - lampAt; if (lamp.x > .01) e = 1.8 * lamp.x * dipped(q, lampTo, lamp.w); if (lamp.y > .01) e += 1.4 * min(1., lamp.y) * high(q, lampTo, lamp.w); } for (int i = 0; i < 4; i++) { if (float(i) >= lampsOn) break; vec3 q = p - lampsAt[i].xyz; float a = dot(q.xz, lampsTo[i].xz);  if (a > .1 && a < 60.) e += 1.4 * lampsTo[i].w * dipped(q, lampsTo[i].xyz, lampsAt[i].w) * (1. - smoothstep(6., 60., a)) * (1. - .4 * smoothstep(6., 34., a)); } return e; }

vec3 lampOn(vec3 raw, vec3 c, vec3 p){ c = mix(c, vec3(.047, .068, .105), gShade); float e = beam(p) * lamp.z; if (flood.x > .01) { vec3 q = p - lampAt; float a = dot(q.xz, lampTo.xz), b = length(q.xz - lampTo.xz * a); e += flood.x * (1. - smoothstep(9., 26., b)) * smoothstep(flood.y - 60., flood.y, a) * (1. - smoothstep(flood.z, flood.z + 60., a)); } raw *= 1. - .34 * smoothstep(.35, .85, dot(raw, vec3(.33))); return c + raw * vec3(1., .93, .80) * e * (1. - c * .75); }
float hash(vec2 p){ p = fract(p * vec2(.1031, .1130)); p += dot(p, p.yx + 33.33); return fract((p.x + p.y) * p.x * 17.31); }
float noise(vec2 p){ vec2 i = floor(p), f = fract(p); f = f * f * (3. - 2. * f); return mix(mix(hash(i), hash(i + vec2(1, 0)), f.x), mix(hash(i + vec2(0, 1)), hash(i + vec2(1, 1)), f.x), f.y); } in vec2 R; in vec4 A; in vec4 B; in vec4 E; in vec4 T; in vec4 U; in vec4 V; in vec3 P; out vec4 O; 
         
    float ln(float x, float at, float w){ float f = max(fwidth(x), .002); return clamp((w * .5 - abs(x - at)) / f + .5, 0., 1.) * min(1., w / f); }
    float dashes(float s, float on, float off){ float t = on + off, f = max(fwidth(s), .01), q = mod(s, t), e = clamp((on * .5 - abs(q - on * .5)) / f + .5, 0., 1.); return mix(e, on / t, smoothstep(t * .25, t * .8, f)); }
    
    float gone(float s, float k, float lost, float f){ float w = .5 + .23 * sin(s * .83 + k * 2.1) + .15 * sin(s * .197 + k * 4.3) + .12 * sin(s * 2.17 + k * 1.3), e = .02 + .25 * f; return 1. - mix(smoothstep(1. - lost - e, 1. - lost + e, w), lost * .5, smoothstep(1., 4., f)); }
    void main(){ if (part < 1.) { float q = fract(52.9829189 * fract(dot(gl_FragCoord.xy, vec2(.06711056, .00583715)))); if (part >= 0. ? q > part : q <= -part) discard; } float wt = wet * (1. - smoothstep(.1, .4, E.w));  gShade = shaded(P, .03); float x = R.x, s = R.y, d = length(P), L = 3.7, left = -(L * A.x + A.z), n = A.x; int made = int(E.y + .5); float fx = max(fwidth(x), .001);
      vec3 c = T.rgb; if (A.w > .5) c = mix(U.rgb, c, smoothstep(-.05, .05, x - left - 2.2)); if (V.a > .5) c *= mix(vec3(1.), V.rgb * 1.9922, clamp((x + 1.80) / fx + .5, 0., 1.)); float paintK = T.a * 1.02, wheel = U.a * 1.594;
      float near = 1. - smoothstep(12., 90., d), mid = 1. - smoothstep(60., 380., d);
      float g = nois)GLSL"
R"GLSL(e(vec2(x * 9., s * 6.)) - .5, big = noise(vec2(x * .35 + 3., s * .035)) - .5, streak = noise(vec2(x * 2.4, s * .02)) - .5; c *= 1. + .11 * g * near + .10 * big * mid + .07 * streak * mid;
      
      float k = floor(x / L + .5), u = x - k * L, inside = step(left - 1.8, x) * step(x, 1.8); float tracks = exp(-pow((abs(u) - .78) / .30, 2.)), oil = exp(-pow(u / .30, 2.)); if (made == 2) c *= 1. - inside * mid * wheel * (.085 * tracks + .05 * oil); else if (made == 0) c *= 1. - inside * mid * (wheel * .075 * tracks + .05 * oil); else if (made == 3) c *= 1. + inside * mid * (.055 * tracks - .06 * oil); else c *= 1. + inside * (.16 * tracks - .05 * oil);
      if (made == 3) {  float w0 = exp(-max(0., s) / 260.) * smoothstep(-16., -4., s), g2 = exp(-pow((abs(u) - .80) / .26, 4.)); c *= 1. - (.62 * w0 + .10) * g2 * (.86 + .28 * noise(vec2(x * 7., s * .4))) - .22 * w0 * step(abs(u), 1.5); c *= 1. - .35 * smoothstep(-13.4, -12.8, s) * (1. - smoothstep(-7.2, -6.6, s)) * step(abs(u), 1.6); }
      
      if (made == 2) c *= 1. - mid * max(.42 * ln(mod(s + 2.5, 5.), 2.5, .05), .30 * ln(mod(x + 1.85 + L * .5, L), L * .5, .035));
      
      float fs_ = fwidth(s), lost = made == 3 ? 0. : clamp((.72 - paintK) * .62, 0., .34), hw = .12 + .03 * step(.5, A.w), wear = made == 3 ? 1. : (.36 + .64 * paintK) * (1. - .28 * noise(vec2(x * 6., s * 1.7)) * near), m = 0.; vec3 paint = edgeCol, line = midCol; float e1 = 0.;
      if (made != 1) { float ew = min(B.w, 1.); e1 = max(e1, ln(x, 1.78, hw * 1.15) * ew * step(B.w, 2.)); e1 = max(e1, ln(x, left - L * (A.y - 1.) - 1.78, hw * 1.15) * ew);
        for (float i = 0.; i < 2.; i++) { if (i + 1. < n - .4) e1 = max(e1, ln(x, -L * (i + .5), hw) * (made == 3 ? 1. : dashes(s, dash.x, dash.y))); if (i + 1. < A.y - .4) e1 = max(e1, ln(x, left - L * (i + .5), hw) * dashes(s, dash.x, dash.y)); }
        if (A.w > .4) { e1 = max(e1, ln(x, -(L * (n - 1.) + 1.78), hw * 1.15)); e1 = max(e1, ln(x, left + 1.78, hw * 1.15)); }
        else if (B.z > .3) { float c0 = -(L * n - 1.85 + A.z * .5), solid = E.x, one = ln(x, c0, hw) * dashes(s, dash.z, dash.w), two = twin > .5 ? max(ln(x, c0 - .11, .11), ln(x, c0 + .11, .11)) : ln(x, c0, hw * 1.15); if (A.z > .8) { two = max(ln(x, c0 - A.z * .3, .12), ln(x, c0 + A.z * .3, .12)); one = two; } m = mix(one, two, solid) * B.z; line = mix(midCol, solidCol, A.z > .8 ? 1. : solid); } }
      if (lost > .004 && e1 + m > .004) { float j = floor((left - x) / L), k = x > .5 ? 0. : x > -L * (n - 1.) ? 3. + floor(-x / L) : x > left ? 1. : j < A.y - 1.5 ? 5. + j : 2., g = gone(s, k, lost, fs_); e1 *= g; m *= g; }      
      if (made == 3) { float lanes = step(x, 1.78) * step(-5.48, x), fs = max(fwidth(s), .004); e1 = max(e1, lanes * clamp((.09 - abs(s)) / fs + .5, 0., 1.)); e1 = max(e1, lanes * .8 * clamp((.03 - abs(s + .3)) / fs + .5, 0., 1.)); float q = s - E.x; if (q > -fs && q < 1.6 + fs) { float ch = step(.5, fract(x * .625)) == step(.8, mod(q, 1.6)) ? 1. : 0.; c = mix(c, mix(vec3(.10), vec3(.90), ch), lanes * clamp(q / fs + .5, 0., 1.) * clamp((1.6 - q) / fs + .5, 0., 1.)); } }
      c = mix(c, paint, e1 * wear * (1. - .8 * white)); c = mix(c, line, m * wear * (1. - .8 * white));
      
      if (E.z > .5) { float q = E.z - 50.; if (abs(q) < 2. && x < 1.85 && x > left - L * (A.y - 1.) - 1.85) c = mix(c, vec3(.86), step(.5, fract(x)) * wear * (1. - .45 * tracks * (1. - paintK))); if (abs(q + 4.) < .25 && x < 1.75 && x > -L * (n - 1.) - 1.75) c = mix(c, vec3(.88), wear); }
      vec3 grit = vec3(1.); if (white > .01) { float sn = clamp(white * 1.5 - .55 * tracks * inside - .35 * noise(vec2(x * .9, s * .12)), 0., 1.); if (mid > .01) { float q = s * .04, sand = .5 + .23 * sin(q * .83 + 14.7) + .15 * sin(q * .197 + 30.1) + .12 * sin(q * 2.17 + 9.1); sand = smoothstep(.50, .72, sand); 
          float rim = max(smoothstep(1.15, 1.8, x), 1. - smoothstep(-.4, .3, x - (left - L * (A.y - 1.) - 1.85))) * (.35 + .8 * noise(vec2(s * .45, x * 2.))), ice = inside * (1. - sand) * smoothstep(.45, .7, noise(vec2(x * .5, s * .03 + 8.))); grit = mix(vec3(1.), mix(vec3(.84, .80, .745), vec3(.88, .92, .96), ice), sn * mid * clamp(max(.5 * ice, .36 * sand * (.7 + .5 * noise(vec2(x * 1.3, s * .3))) + .45 * rim), 0., 1.)); }
        c = mix(c, snow, sn * .92 * (1. - smoothstep(.1, .4, E.w))); }
      vec3 o = cold(c, day(c)) * grit; if (E.w > .004) o = mix(o, max((lit2 * vec4(c, 1.)).rgb * max(E.w, .2), c * vec3(.50, .49, .47) * (1. - smoothstep(.505, .57, E.w))), smoothstep(0., .3, E.w)); 
      { float fr = pow(1. - clamp(abs(P.y) / d, 0., 1.), 8.), dry = 1. - clamp(wt * 3., 0., 1.); o = mix(o, sky, .20 * fr * bare * dry); o += disc * glow.z * .35 * fr * dry * pow(max(0., dot(normalize(P.xz), glow.xy)), 24.); }
      if (wt > .001) { float fr = pow(1. - clamp(-P.y * -1. / d, 0., 1.), 3.); fr = pow(1. - clamp(abs(P.y) / d, 0., 1.), 5.); float pud = smoothstep(.45, .75, noise(vec2(x * .8, s * .10)) + .25 * tracks); o = mix(o * (1. - .30 * wt), sky, wt * clamp(.10 + .62 * fr + .25 * pud * fr, 0., .85)); o += disc * glow.z * wt * .8 * pow(max(0., dot(normalize(P.xz), glow.xy)), 40.) * fr; }
      O = vec4(air(lampOn(c, o, P), P), 1.); if (d > 260.) O.a = .3; })GLSL";
static const char W_road[] = R"GLSL(#version 300 es

/*DEFS*/layout(std140) uniform Given { highp mat4 view; highp vec4 sunA; highp vec4 sunB; highp vec4 sunTo; highp mat4 lit; highp mat4 lit2; highp vec4 haze; highp vec4 haze2; highp vec4 lamp; highp vec4 lampsAt[4]; highp vec4 lampsTo[4]; highp vec4 glow; highp vec4 frosty; highp vec4 dash; highp vec3 at; highp float lampsOn; highp vec3 sunY; highp float time; highp vec3 eye; highp float twin; highp vec3 lampAt; highp float wet; highp vec3 lampTo; highp float white; highp vec3 flood; highp float bare; highp vec3 midCol; highp float part; highp vec3 solidCol; highp vec3 edgeCol; highp vec3 sky; highp vec3 disc; highp vec3 snow; };
precision highp float; 
precision highp float; precision highp sampler2DShadow;  
#ifdef SOFT
uniform sampler2D mapA, mapB;
float over(sampler2D m, vec2 g, float y, float k, float cell, float first){ float n = length(sunTo.xy), tilt = sqrt(1. + n * n); vec2 t = n > .01 ? sunTo.xy / n : vec2(0., 1.), u = t * k * (.45 + .55 * n); g += t * k * sunY.z * .5;      
 
  vec4 q = textureLod(m, g, first) + textureLod(m, g + u, first) + textureLod(m, g - u, first); if (q.r + q.b < .003) return 0.;
  vec2 c = q.rb, h = q.ga / max(c, .001) - y; c *= step(vec2(-.05, .3), h); if (c.x + c.y < .003) return 0.; float D = sunY.z + sunTo.w * dot(c, h) / (c.x + c.y), step_ = D * tilt / 6., l = clamp(log2(max(D * .55, step_) / cell), .9, 4.), s = 0.; u = t * step_ * k; vec2 v = vec2(-t.y, t.x) * D * .24 * k;
  for (int i = 0; i < 6; i++) { float x = float(i) - 2.5; q = textureLod(m, g + u * x + (i % 2 == 0 ? v : -v), l); h = q.ga / max(q.rb, .001) - y; s += (3.5 - abs(x)) * min(1., dot(q.rb, smoothstep(vec2(-.05, .3), vec2(.03, .6), h))); } return s / 12.; }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.445, .485, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w - sunY.x, sunA.z, 1. / (768. * sunA.z), 3.);
  if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w - sunY.y, sunB.z, 1. / (768. * sunB.z), 2.) * (1. - smoothstep(.44, .48, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#else
uniform sampler2DShadow mapA, mapB;

float over(sampler2DShadow m, vec2 g, float h){ vec2 c = g * 2048. + .5, b0 = floor(c), f = c - b0; b0 -= .5; vec3 wu = vec3(4. - 3. * f.x, 7., 1. + 3. * f.x), wv = vec3(4. - 3. * f.y, 7., 1. + 3. * f.y), u = vec3((3. - 2. * f.x) / wu.x - 2., (3. + f.x) / 7., f.x / wu.z + 2.), v = vec3((3. - 2. * f.y) / wv.x - 2., (3. + f.y) / 7., f.y / wv.z + 2.); float l = 0.; for (int y = 0; y < 3; y++) for (int x = 0; x < 3; x++) l += wu[x] * wv[y] * texture(m, vec3((b0 + vec2(u[x], v[y]) * sunTo.w) / 2048., .5 - h / 800.)); return sunTo.w > 1.5 ? 1. - l / 144. : smoothstep(.24, .76, 1. - l / 144.); }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.47, .495, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w); if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w) * (1. - smoothstep(.46, .5, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#endif
       float gShade = 0.;   
 vec3 day(vec3 c){ return (lit * vec4(c, 1.)).rgb; }

vec3 cold(vec3 c, vec3 o){ if (frosty.w < .01) return o; float l = dot(c, vec3(.3333)); return mix(o, frosty.rgb * min(l / .87, 1.12), smoothstep(0., .05, (c.b - c.r) / max(l, .05)) * smoothstep(.42, .68, l) * frosty.w * .95); }

vec3 grain(vec3 c){ float n = 52.9829189 * fract(dot(gl_FragCoord.xy, vec2(.06711056, .00583715))); return c + (fract(vec3(n, n + .37, n + .71)) - .5) / 255.; }
vec3 air(vec3 c, vec3 p){ float d = length(p.xz), h = 1. - exp(-3.912 * d / haze.w); h *= .97; vec3 q = mix(haze.rgb, haze2.rgb, haze2.w * pow(max(0., dot(normalize(p.xz + 1e-4), glow.xy)), 6.)); return grain(mix(c, q, clamp(h, 0., 1.))); }


float dipped(vec3 q, vec3 to, float gap){ float a = dot(q.xz, to.xz); if (a < .1 || a > 220.) return 0.; float b = dot(q.xz, vec2(-to.z, to.x)), c = b - .05 * a, w = gap + .55 + (c > 0. ? .20 : .15) * a, k = gap + 1.3 + .42 * a, e = .76 * exp(-c * c / (w * w)) + .24 * exp(-b * b / (k * k)), v = q.y - a * to.y + .010 * a - .10 * clamp(b - .02 * a, 0., .10 * a);
  return e * (.64 * smoothstep(0., 2.2, a) + .36 * smoothstep(3., 15., a)) * exp(-max(0., a - 10.) / (30. + 14. * smoothstep(0., .1, b / a))) * mix(1., .10 * exp(-v / (1.5 + .05 * a)), smoothstep(-.03, .12 + .012 * a, v)); }

float high(vec3 q, vec3 to, float gap){ float a = dot(q.xz, to.xz); if (a < 2. || a > 600.) return 0.; float b = dot(q.xz, vec2(-to.z, to.x)), w = gap + .9 + .10 * a, k = gap + 3. + .5 * a, v = max(0., q.y - a * (to.y + .035)); return smoothstep(2., 34., a) * exp(-max(0., a - 34.) / (95. * max(1., lamp.y))) * (exp(-b * b / (w * w)) + .38 * exp(-b * b / (k * k))) * exp(-v * v / (.3 + .0016 * a * a)); }
float beam(vec3 p){ float e = 0.; if (lamp.x + lamp.y > .01) { vec3 q = p - lampAt; if (lamp.x > .01) e = 1.8 * lamp.x * dipped(q, lampTo, lamp.w); if (lamp.y > .01) e += 1.4 * min(1., lamp.y) * high(q, lampTo, lamp.w); } for (int i = 0; i < 4; i++) { if (float(i) >= lampsOn) break; vec3 q = p - lampsAt[i].xyz; float a = dot(q.xz, lampsTo[i].xz);  if (a > .1 && a < 60.) e += 1.4 * lampsTo[i].w * dipped(q, lampsTo[i].xyz, lampsAt[i].w) * (1. - smoothstep(6., 60., a)) * (1. - .4 * smoothstep(6., 34., a)); } return e; }

vec3 lampOn(vec3 raw, vec3 c, vec3 p){ c = mix(c, vec3(.047, .068, .105), gShade); float e = beam(p) * lamp.z; if (flood.x > .01) { vec3 q = p - lampAt; float a = dot(q.xz, lampTo.xz), b = length(q.xz - lampTo.xz * a); e += flood.x * (1. - smoothstep(9., 26., b)) * smoothstep(flood.y - 60., flood.y, a) * (1. - smoothstep(flood.z, flood.z + 60., a)); } raw *= 1. - .34 * smoothstep(.35, .85, dot(raw, vec3(.33))); return c + raw * vec3(1., .93, .80) * e * (1. - c * .75); }
float hash(vec2 p){ p = fract(p * vec2(.1031, .1130)); p += dot(p, p.yx + 33.33); return fract((p.x + p.y) * p.x * 17.31); }
float noise(vec2 p){ vec2 i = floor(p), f = fract(p); f = f * f * (3. - 2. * f); return mix(mix(hash(i), hash(i + vec2(1, 0)), f.x), mix(hash(i + vec2(0, 1)), hash(i + vec2(1, 1)), f.x), f.y); } in vec2 R; in vec4 A; in vec4 B; in vec4 E; in vec4 T; in vec4 U; in vec4 V; in vec3 P; out vec4 O; 
         
    float ln(float x, float at, float w){ float f = max(fwidth(x), .002); return clamp((w * .5 - abs(x - at)) / f + .5, 0., 1.) * min(1., w / f); }
    float dashes(float s, float on, float off){ float t = on + off, f = max(fwidth(s), .01), q = mod(s, t), e = clamp((on * .5 - abs(q - on * .5)) / f + .5, 0., 1.); return mix(e, on / t, smoothstep(t * .25, t * .8, f)); }
    
    float gone(float s, float k, float lost, float f){ float w = .5 + .23 * sin(s * .83 + k * 2.1) + .15 * sin(s * .197 + k * 4.3) + .12 * sin(s * 2.17 + k * 1.3), e = .02 + .25 * f; return 1. - mix(smoothstep(1. - lost - e, 1. - lost + e, w), lost * .5, smoothstep(1., 4., f)); }
    void main(){  float wt = wet * (1. - smoothstep(.1, .4, E.w));  gShade = shaded(P, .03); float x = R.x, s = R.y, d = length(P), L = 3.7, left = -(L * A.x + A.z), n = A.x; int made = int(E.y + .5); float fx = max(fwidth(x), .001);
      vec3 c = T.rgb; if (A.w > .5) c = mix(U.rgb, c, smoothstep(-.05, .05, x - left - 2.2)); if (V.a > .5) c *= mix(vec3(1.), V.rgb * 1.9922, clamp((x + 1.80) / fx + .5, 0., 1.)); float paintK = T.a * 1.02, wheel = U.a * 1.594;
      float near = 1. - smoothstep(12., 90., d), mid = 1. - smoothstep(60., 380., d);
      float g = noise(vec2(x * 9., s * 6.)) - .5, big = noise(vec2(x * .35 + 3., s * .035)) - .5, streak = noise(vec2(x * 2.4, s * .02)) - .5; c *= 1. + .11 * g * near + .10 )GLSL"
R"GLSL(* big * mid + .07 * streak * mid;
      
      float k = floor(x / L + .5), u = x - k * L, inside = step(left - 1.8, x) * step(x, 1.8); float tracks = exp(-pow((abs(u) - .78) / .30, 2.)), oil = exp(-pow(u / .30, 2.)); if (made == 2) c *= 1. - inside * mid * wheel * (.085 * tracks + .05 * oil); else if (made == 0) c *= 1. - inside * mid * (wheel * .075 * tracks + .05 * oil); else if (made == 3) c *= 1. + inside * mid * (.055 * tracks - .06 * oil); else c *= 1. + inside * (.16 * tracks - .05 * oil);
      if (made == 3) {  float w0 = exp(-max(0., s) / 260.) * smoothstep(-16., -4., s), g2 = exp(-pow((abs(u) - .80) / .26, 4.)); c *= 1. - (.62 * w0 + .10) * g2 * (.86 + .28 * noise(vec2(x * 7., s * .4))) - .22 * w0 * step(abs(u), 1.5); c *= 1. - .35 * smoothstep(-13.4, -12.8, s) * (1. - smoothstep(-7.2, -6.6, s)) * step(abs(u), 1.6); }
      
      if (made == 2) c *= 1. - mid * max(.42 * ln(mod(s + 2.5, 5.), 2.5, .05), .30 * ln(mod(x + 1.85 + L * .5, L), L * .5, .035));
      
      float fs_ = fwidth(s), lost = made == 3 ? 0. : clamp((.72 - paintK) * .62, 0., .34), hw = .12 + .03 * step(.5, A.w), wear = made == 3 ? 1. : (.36 + .64 * paintK) * (1. - .28 * noise(vec2(x * 6., s * 1.7)) * near), m = 0.; vec3 paint = edgeCol, line = midCol; float e1 = 0.;
      if (made != 1) { float ew = min(B.w, 1.); e1 = max(e1, ln(x, 1.78, hw * 1.15) * ew * step(B.w, 2.)); e1 = max(e1, ln(x, left - L * (A.y - 1.) - 1.78, hw * 1.15) * ew);
        for (float i = 0.; i < 2.; i++) { if (i + 1. < n - .4) e1 = max(e1, ln(x, -L * (i + .5), hw) * (made == 3 ? 1. : dashes(s, dash.x, dash.y))); if (i + 1. < A.y - .4) e1 = max(e1, ln(x, left - L * (i + .5), hw) * dashes(s, dash.x, dash.y)); }
        if (A.w > .4) { e1 = max(e1, ln(x, -(L * (n - 1.) + 1.78), hw * 1.15)); e1 = max(e1, ln(x, left + 1.78, hw * 1.15)); }
        else if (B.z > .3) { float c0 = -(L * n - 1.85 + A.z * .5), solid = E.x, one = ln(x, c0, hw) * dashes(s, dash.z, dash.w), two = twin > .5 ? max(ln(x, c0 - .11, .11), ln(x, c0 + .11, .11)) : ln(x, c0, hw * 1.15); if (A.z > .8) { two = max(ln(x, c0 - A.z * .3, .12), ln(x, c0 + A.z * .3, .12)); one = two; } m = mix(one, two, solid) * B.z; line = mix(midCol, solidCol, A.z > .8 ? 1. : solid); } }
      if (lost > .004 && e1 + m > .004) { float j = floor((left - x) / L), k = x > .5 ? 0. : x > -L * (n - 1.) ? 3. + floor(-x / L) : x > left ? 1. : j < A.y - 1.5 ? 5. + j : 2., g = gone(s, k, lost, fs_); e1 *= g; m *= g; }      
      if (made == 3) { float lanes = step(x, 1.78) * step(-5.48, x), fs = max(fwidth(s), .004); e1 = max(e1, lanes * clamp((.09 - abs(s)) / fs + .5, 0., 1.)); e1 = max(e1, lanes * .8 * clamp((.03 - abs(s + .3)) / fs + .5, 0., 1.)); float q = s - E.x; if (q > -fs && q < 1.6 + fs) { float ch = step(.5, fract(x * .625)) == step(.8, mod(q, 1.6)) ? 1. : 0.; c = mix(c, mix(vec3(.10), vec3(.90), ch), lanes * clamp(q / fs + .5, 0., 1.) * clamp((1.6 - q) / fs + .5, 0., 1.)); } }
      c = mix(c, paint, e1 * wear * (1. - .8 * white)); c = mix(c, line, m * wear * (1. - .8 * white));
      
      if (E.z > .5) { float q = E.z - 50.; if (abs(q) < 2. && x < 1.85 && x > left - L * (A.y - 1.) - 1.85) c = mix(c, vec3(.86), step(.5, fract(x)) * wear * (1. - .45 * tracks * (1. - paintK))); if (abs(q + 4.) < .25 && x < 1.75 && x > -L * (n - 1.) - 1.75) c = mix(c, vec3(.88), wear); }
      vec3 grit = vec3(1.); if (white > .01) { float sn = clamp(white * 1.5 - .55 * tracks * inside - .35 * noise(vec2(x * .9, s * .12)), 0., 1.); if (mid > .01) { float q = s * .04, sand = .5 + .23 * sin(q * .83 + 14.7) + .15 * sin(q * .197 + 30.1) + .12 * sin(q * 2.17 + 9.1); sand = smoothstep(.50, .72, sand); 
          float rim = max(smoothstep(1.15, 1.8, x), 1. - smoothstep(-.4, .3, x - (left - L * (A.y - 1.) - 1.85))) * (.35 + .8 * noise(vec2(s * .45, x * 2.))), ice = inside * (1. - sand) * smoothstep(.45, .7, noise(vec2(x * .5, s * .03 + 8.))); grit = mix(vec3(1.), mix(vec3(.84, .80, .745), vec3(.88, .92, .96), ice), sn * mid * clamp(max(.5 * ice, .36 * sand * (.7 + .5 * noise(vec2(x * 1.3, s * .3))) + .45 * rim), 0., 1.)); }
        c = mix(c, snow, sn * .92 * (1. - smoothstep(.1, .4, E.w))); }
      vec3 o = cold(c, day(c)) * grit; if (E.w > .004) o = mix(o, max((lit2 * vec4(c, 1.)).rgb * max(E.w, .2), c * vec3(.50, .49, .47) * (1. - smoothstep(.505, .57, E.w))), smoothstep(0., .3, E.w)); 
      { float fr = pow(1. - clamp(abs(P.y) / d, 0., 1.), 8.), dry = 1. - clamp(wt * 3., 0., 1.); o = mix(o, sky, .20 * fr * bare * dry); o += disc * glow.z * .35 * fr * dry * pow(max(0., dot(normalize(P.xz), glow.xy)), 24.); }
      if (wt > .001) { float fr = pow(1. - clamp(-P.y * -1. / d, 0., 1.), 3.); fr = pow(1. - clamp(abs(P.y) / d, 0., 1.), 5.); float pud = smoothstep(.45, .75, noise(vec2(x * .8, s * .10)) + .25 * tracks); o = mix(o * (1. - .30 * wt), sky, wt * clamp(.10 + .62 * fr + .25 * pud * fr, 0., .85)); o += disc * glow.z * wt * .8 * pow(max(0., dot(normalize(P.xz), glow.xy)), 40.) * fr; }
      O = vec4(air(lampOn(c, o, P), P), 1.); if (d > 260.) O.a = .3; })GLSL";
static const UniformAt U_mend[] = { { "lens2", Type::F4, 1, 0 }, { "view", Type::M4, 1, 16 }, { "sunA", Type::F4, 1, 80 }, { "sunB", Type::F4, 1, 96 }, { "sunTo", Type::F4, 1, 112 }, { "lit", Type::M4, 1, 128 }, { "lit2", Type::M4, 1, 192 }, { "haze", Type::F4, 1, 256 }, { "haze2", Type::F4, 1, 272 }, { "lamp", Type::F4, 1, 288 }, { "lampsAt[0]", Type::F4, 4, 304 }, { "lampsTo[0]", Type::F4, 4, 368 }, { "glow", Type::F4, 1, 432 }, { "frosty", Type::F4, 1, 448 }, { "at", Type::F3, 1, 464 }, { "cover", Type::F1, 1, 476 }, { "sunY", Type::F3, 1, 480 }, { "lampsOn", Type::F1, 1, 492 }, { "eye", Type::F3, 1, 496 }, { "time", Type::F1, 1, 508 }, { "lampAt", Type::F3, 1, 512 }, { "lampTo", Type::F3, 1, 528 }, { "flood", Type::F3, 1, 544 } };
static const char* const S_mend[] = { "mapA", "mapB" };
static const char V_mend[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp vec4 lens2; highp mat4 view; highp vec4 sunA; highp vec4 sunB; highp vec4 sunTo; highp mat4 lit; highp mat4 lit2; highp vec4 haze; highp vec4 haze2; highp vec4 lamp; highp vec4 lampsAt[4]; highp vec4 lampsTo[4]; highp vec4 glow; highp vec4 frosty; highp vec3 at; highp float cover; highp vec3 sunY; highp float lampsOn; highp vec3 eye; highp float time; highp vec3 lampAt; highp vec3 lampTo; highp vec3 flood; };
layout(location=0) in vec3 pos; layout(location=1) in vec3 n; layout(location=2) in vec4 col;     out vec3 F; out vec3 P; void main(){ vec3 q = pos + at; float far = smoothstep(4200., 6600., length(q.xz)); if (far > 0.) q.y = mix(q.y, min(q.y, -25.), far); P = q; float d = length(q.xz), h = max(.5, -q.y), k = 1.; vec2 w = q.xz / max(d, .01); if (n.z != 0.) { float hw = abs(n.z), al = abs(dot(n.xy, w)), side = sqrt(max(0., 1. - min(1., al * al))), foot = max(lens2.x * max(d, 2.) * (side + al * min(d / h, 60.)), abs(dot(n.xy, lens2.yz))) * .62, g = max(hw, foot); k = hw / g; q.xz += n.xy * g; } else k = 1. - smoothstep(170., 330., d); k *= (1. - smoothstep(150., 320., d)) * cover * exp(-lens2.w * d); q.y += .012; P = q; F = mix(vec3(.5), col.rgb * .99609, k); gl_Position = view * vec4(q, 1.); })GLSL";
static const char F_mend[] = R"GLSL(#version 300 es

/*DEFS*/layout(std140) uniform Given { highp vec4 lens2; highp mat4 view; highp vec4 sunA; highp vec4 sunB; highp vec4 sunTo; highp mat4 lit; highp mat4 lit2; highp vec4 haze; highp vec4 haze2; highp vec4 lamp; highp vec4 lampsAt[4]; highp vec4 lampsTo[4]; highp vec4 glow; highp vec4 frosty; highp vec3 at; highp float cover; highp vec3 sunY; highp float lampsOn; highp vec3 eye; highp float time; highp vec3 lampAt; highp vec3 lampTo; highp vec3 flood; };
precision highp float; 
precision highp float; precision highp sampler2DShadow;  
#ifdef SOFT
uniform sampler2D mapA, mapB;
float over(sampler2D m, vec2 g, float y, float k, float cell, float first){ float n = length(sunTo.xy), tilt = sqrt(1. + n * n); vec2 t = n > .01 ? sunTo.xy / n : vec2(0., 1.), u = t * k * (.45 + .55 * n); g += t * k * sunY.z * .5;      
 
  vec4 q = textureLod(m, g, first) + textureLod(m, g + u, first) + textureLod(m, g - u, first); if (q.r + q.b < .003) return 0.;
  vec2 c = q.rb, h = q.ga / max(c, .001) - y; c *= step(vec2(-.05, .3), h); if (c.x + c.y < .003) return 0.; float D = sunY.z + sunTo.w * dot(c, h) / (c.x + c.y), step_ = D * tilt / 6., l = clamp(log2(max(D * .55, step_) / cell), .9, 4.), s = 0.; u = t * step_ * k; vec2 v = vec2(-t.y, t.x) * D * .24 * k;
  for (int i = 0; i < 6; i++) { float x = float(i) - 2.5; q = textureLod(m, g + u * x + (i % 2 == 0 ? v : -v), l); h = q.ga / max(q.rb, .001) - y; s += (3.5 - abs(x)) * min(1., dot(q.rb, smoothstep(vec2(-.05, .3), vec2(.03, .6), h))); } return s / 12.; }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.445, .485, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w - sunY.x, sunA.z, 1. / (768. * sunA.z), 3.);
  if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w - sunY.y, sunB.z, 1. / (768. * sunB.z), 2.) * (1. - smoothstep(.44, .48, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#else
uniform sampler2DShadow mapA, mapB;

float over(sampler2DShadow m, vec2 g, float h){ vec2 c = g * 2048. + .5, b0 = floor(c), f = c - b0; b0 -= .5; vec3 wu = vec3(4. - 3. * f.x, 7., 1. + 3. * f.x), wv = vec3(4. - 3. * f.y, 7., 1. + 3. * f.y), u = vec3((3. - 2. * f.x) / wu.x - 2., (3. + f.x) / 7., f.x / wu.z + 2.), v = vec3((3. - 2. * f.y) / wv.x - 2., (3. + f.y) / 7., f.y / wv.z + 2.); float l = 0.; for (int y = 0; y < 3; y++) for (int x = 0; x < 3; x++) l += wu[x] * wv[y] * texture(m, vec3((b0 + vec2(u[x], v[y]) * sunTo.w) / 2048., .5 - h / 800.)); return sunTo.w > 1.5 ? 1. - l / 144. : smoothstep(.24, .76, 1. - l / 144.); }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.47, .495, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w); if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w) * (1. - smoothstep(.46, .5, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#endif
       float gShade = 0.;   
 vec3 day(vec3 c){ return (lit * vec4(c, 1.)).rgb; }

vec3 cold(vec3 c, vec3 o){ if (frosty.w < .01) return o; float l = dot(c, vec3(.3333)); return mix(o, frosty.rgb * min(l / .87, 1.12), smoothstep(0., .05, (c.b - c.r) / max(l, .05)) * smoothstep(.42, .68, l) * frosty.w * .95); }

vec3 grain(vec3 c){ float n = 52.9829189 * fract(dot(gl_FragCoord.xy, vec2(.06711056, .00583715))); return c + (fract(vec3(n, n + .37, n + .71)) - .5) / 255.; }
vec3 air(vec3 c, vec3 p){ float d = length(p.xz), h = 1. - exp(-3.912 * d / haze.w); h *= .97; vec3 q = mix(haze.rgb, haze2.rgb, haze2.w * pow(max(0., dot(normalize(p.xz + 1e-4), glow.xy)), 6.)); return grain(mix(c, q, clamp(h, 0., 1.))); }


float dipped(vec3 q, vec3 to, float gap){ float a = dot(q.xz, to.xz); if (a < .1 || a > 220.) return 0.; float b = dot(q.xz, vec2(-to.z, to.x)), c = b - .05 * a, w = gap + .55 + (c > 0. ? .20 : .15) * a, k = gap + 1.3 + .42 * a, e = .76 * exp(-c * c / (w * w)) + .24 * exp(-b * b / (k * k)), v = q.y - a * to.y + .010 * a - .10 * clamp(b - .02 * a, 0., .10 * a);
  return e * (.64 * smoothstep(0., 2.2, a) + .36 * smoothstep(3., 15., a)) * exp(-max(0., a - 10.) / (30. + 14. * smoothstep(0., .1, b / a))) * mix(1., .10 * exp(-v / (1.5 + .05 * a)), smoothstep(-.03, .12 + .012 * a, v)); }

float high(vec3 q, vec3 to, float gap){ float a = dot(q.xz, to.xz); if (a < 2. || a > 600.) return 0.; float b = dot(q.xz, vec2(-to.z, to.x)), w = gap + .9 + .10 * a, k = gap + 3. + .5 * a, v = max(0., q.y - a * (to.y + .035)); return smoothstep(2., 34., a) * exp(-max(0., a - 34.) / (95. * max(1., lamp.y))) * (exp(-b * b / (w * w)) + .38 * exp(-b * b / (k * k))) * exp(-v * v / (.3 + .0016 * a * a)); }
float beam(vec3 p){ float e = 0.; if (lamp.x + lamp.y > .01) { vec3 q = p - lampAt; if (lamp.x > .01) e = 1.8 * lamp.x * dipped(q, lampTo, lamp.w); if (lamp.y > .01) e += 1.4 * min(1., lamp.y) * high(q, lampTo, lamp.w); } for (int i = 0; i < 4; i++) { if (float(i) >= lampsOn) break; vec3 q = p - lampsAt[i].xyz; float a = dot(q.xz, lampsTo[i].xz);  if (a > .1 && a < 60.) e += 1.4 * lampsTo[i].w * dipped(q, lampsTo[i].xyz, lampsAt[i].w) * (1. - smoothstep(6., 60., a)) * (1. - .4 * smoothstep(6., 34., a)); } return e; }

vec3 lampOn(vec3 raw, vec3 c, vec3 p){ c = mix(c, vec3(.047, .068, .105), gShade); float e = beam(p) * lamp.z; if (flood.x > .01) { vec3 q = p - lampAt; float a = dot(q.xz, lampTo.xz), b = length(q.xz - lampTo.xz * a); e += flood.x * (1. - smoothstep(9., 26., b)) * smoothstep(flood.y - 60., flood.y, a) * (1. - smoothstep(flood.z, flood.z + 60., a)); } raw *= 1. - .34 * smoothstep(.35, .85, dot(raw, vec3(.33))); return c + raw * vec3(1., .93, .80) * e * (1. - c * .75); }
float hash(vec2 p){ p = fract(p * vec2(.1031, .1130)); p += dot(p, p.yx + 33.33); return fract((p.x + p.y) * p.x * 17.31); }
float noise(vec2 p){ vec2 i = floor(p), f = fract(p); f = f * f * (3. - 2. * f); return mix(mix(hash(i), hash(i + vec2(1, 0)), f.x), mix(hash(i + vec2(0, 1)), hash(i + vec2(1, 1)), f.x), f.y); } in vec3 F; in vec3 P; out vec4 O; void main(){ O = vec4(F, 1.); })GLSL";
static const UniformAt U_card[] = { { "view", Type::M4, 1, 0 }, { "sunA", Type::F4, 1, 64 }, { "sunB", Type::F4, 1, 80 }, { "sunTo", Type::F4, 1, 96 }, { "lit", Type::M4, 1, 112 }, { "lit2", Type::M4, 1, 176 }, { "haze", Type::F4, 1, 240 }, { "haze2", Type::F4, 1, 256 }, { "lamp", Type::F4, 1, 272 }, { "lampsAt[0]", Type::F4, 4, 288 }, { "lampsTo[0]", Type::F4, 4, 352 }, { "glow", Type::F4, 1, 416 }, { "frosty", Type::F4, 1, 432 }, { "how", Type::F4, 1, 448 }, { "at", Type::F3, 1, 464 }, { "lampsOn", Type::F1, 1, 476 }, { "sunY", Type::F3, 1, 480 }, { "time", Type::F1, 1, 492 }, { "eye", Type::F3, 1, 496 }, { "lampAt", Type::F3, 1, 512 }, { "lampTo", Type::F3, 1, 528 }, { "flood", Type::F3, 1, 544 }, { "dayWhite", Type::F3, 1, 560 }, { "was", Type::F3, 1, 576 }, { "face", Type::F2, 1, 592 } };
static const char* const S_card[] = { "mapA", "mapB", "s" };
static const char V_card[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp mat4 view; highp vec4 sunA; highp vec4 sunB; highp vec4 sunTo; highp mat4 lit; highp mat4 lit2; highp vec4 haze; highp vec4 haze2; highp vec4 lamp; highp vec4 lampsAt[4]; highp vec4 lampsTo[4]; highp vec4 glow; highp vec4 frosty; highp vec4 how; highp vec3 at; highp float lampsOn; highp vec3 sunY; highp float time; highp vec3 eye; highp vec3 lampAt; highp vec3 lampTo; highp vec3 flood; highp vec3 dayWhite; highp vec3 was; highp vec2 face; };
layout(location=0) in vec3 pos; layout(location=1) in vec2 uv;    out vec2 T; out vec3 P; void main(){ vec3 q = pos + at; float far = smoothstep(4200., 6600., length(q.xz)); if (far > 0.) q.y = mix(q.y, min(q.y, -25.), far); P = q; T = uv; if (face.x != 0. || face.y != 0.) { q.xz += pos.x * (face - vec2(1., 0.)); P = q; } gl_Position = view * vec4(q, 1.); })GLSL";
static const char F_card[] = R"GLSL(#version 300 es

/*DEFS*/layout(std140) uniform Given { highp mat4 view; highp vec4 sunA; highp vec4 sunB; highp vec4 sunTo; highp mat4 lit; highp mat4 lit2; highp vec4 haze; highp vec4 haze2; highp vec4 lamp; highp vec4 lampsAt[4]; highp vec4 lampsTo[4]; highp vec4 glow; highp vec4 frosty; highp vec4 how; highp vec3 at; highp float lampsOn; highp vec3 sunY; highp float time; highp vec3 eye; highp vec3 lampAt; highp vec3 lampTo; highp vec3 flood; highp vec3 dayWhite; highp vec3 was; highp vec2 face; };
precision highp float; 
precision highp float; precision highp sampler2DShadow;  
#ifdef SOFT
uniform sampler2D mapA, mapB;
float over(sampler2D m, vec2 g, float y, float k, float cell, float first){ float n = length(sunTo.xy), tilt = sqrt(1. + n * n); vec2 t = n > .01 ? sunTo.xy / n : vec2(0., 1.), u = t * k * (.45 + .55 * n); g += t * k * sunY.z * .5;      
 
  vec4 q = textureLod(m, g, first) + textureLod(m, g + u, first) + textureLod(m, g - u, first); if (q.r + q.b < .003) return 0.;
  vec2 c = q.rb, h = q.ga / max(c, .001) - y; c *= step(vec2(-.05, .3), h); if (c.x + c.y < .003) return 0.; float D = sunY.z + sunTo.w * dot(c, h) / (c.x + c.y), step_ = D * tilt / 6., l = clamp(log2(max(D * .55, step_) / cell), .9, 4.), s = 0.; u = t * step_ * k; vec2 v = vec2(-t.y, t.x) * D * .24 * k;
  for (int i = 0; i < 6; i++) { float x = float(i) - 2.5; q = textureLod(m, g + u * x + (i % 2 == 0 ? v : -v), l); h = q.ga / max(q.rb, .001) - y; s += (3.5 - abs(x)) * min(1., dot(q.rb, smoothstep(vec2(-.05, .3), vec2(.03, .6), h))); } return s / 12.; }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.445, .485, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w - sunY.x, sunA.z, 1. / (768. * sunA.z), 3.);
  if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w - sunY.y, sunB.z, 1. / (768. * sunB.z), 2.) * (1. - smoothstep(.44, .48, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#else
uniform sampler2DShadow mapA, mapB;

float over(sampler2DShadow m, vec2 g, float h){ vec2 c = g * 2048. + .5, b0 = floor(c), f = c - b0; b0 -= .5; vec3 wu = vec3(4. - 3. * f.x, 7., 1. + 3. * f.x), wv = vec3(4. - 3. * f.y, 7., 1. + 3. * f.y), u = vec3((3. - 2. * f.x) / wu.x - 2., (3. + f.x) / 7., f.x / wu.z + 2.), v = vec3((3. - 2. * f.y) / wv.x - 2., (3. + f.y) / 7., f.y / wv.z + 2.); float l = 0.; for (int y = 0; y < 3; y++) for (int x = 0; x < 3; x++) l += wu[x] * wv[y] * texture(m, vec3((b0 + vec2(u[x], v[y]) * sunTo.w) / 2048., .5 - h / 800.)); return sunTo.w > 1.5 ? 1. - l / 144. : smoothstep(.24, .76, 1. - l / 144.); }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.47, .495, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w); if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w) * (1. - smoothstep(.46, .5, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#endif
       float gShade = 0.;   
 vec3 day(vec3 c){ return (lit * vec4(c, 1.)).rgb; }

vec3 cold(vec3 c, vec3 o){ if (frosty.w < .01) return o; float l = dot(c, vec3(.3333)); return mix(o, frosty.rgb * min(l / .87, 1.12), smoothstep(0., .05, (c.b - c.r) / max(l, .05)) * smoothstep(.42, .68, l) * frosty.w * .95); }

vec3 grain(vec3 c){ float n = 52.9829189 * fract(dot(gl_FragCoord.xy, vec2(.06711056, .00583715))); return c + (fract(vec3(n, n + .37, n + .71)) - .5) / 255.; }
vec3 air(vec3 c, vec3 p){ float d = length(p.xz), h = 1. - exp(-3.912 * d / haze.w); h *= .97; vec3 q = mix(haze.rgb, haze2.rgb, haze2.w * pow(max(0., dot(normalize(p.xz + 1e-4), glow.xy)), 6.)); return grain(mix(c, q, clamp(h, 0., 1.))); }


float dipped(vec3 q, vec3 to, float gap){ float a = dot(q.xz, to.xz); if (a < .1 || a > 220.) return 0.; float b = dot(q.xz, vec2(-to.z, to.x)), c = b - .05 * a, w = gap + .55 + (c > 0. ? .20 : .15) * a, k = gap + 1.3 + .42 * a, e = .76 * exp(-c * c / (w * w)) + .24 * exp(-b * b / (k * k)), v = q.y - a * to.y + .010 * a - .10 * clamp(b - .02 * a, 0., .10 * a);
  return e * (.64 * smoothstep(0., 2.2, a) + .36 * smoothstep(3., 15., a)) * exp(-max(0., a - 10.) / (30. + 14. * smoothstep(0., .1, b / a))) * mix(1., .10 * exp(-v / (1.5 + .05 * a)), smoothstep(-.03, .12 + .012 * a, v)); }

float high(vec3 q, vec3 to, float gap){ float a = dot(q.xz, to.xz); if (a < 2. || a > 600.) return 0.; float b = dot(q.xz, vec2(-to.z, to.x)), w = gap + .9 + .10 * a, k = gap + 3. + .5 * a, v = max(0., q.y - a * (to.y + .035)); return smoothstep(2., 34., a) * exp(-max(0., a - 34.) / (95. * max(1., lamp.y))) * (exp(-b * b / (w * w)) + .38 * exp(-b * b / (k * k))) * exp(-v * v / (.3 + .0016 * a * a)); }
float beam(vec3 p){ float e = 0.; if (lamp.x + lamp.y > .01) { vec3 q = p - lampAt; if (lamp.x > .01) e = 1.8 * lamp.x * dipped(q, lampTo, lamp.w); if (lamp.y > .01) e += 1.4 * min(1., lamp.y) * high(q, lampTo, lamp.w); } for (int i = 0; i < 4; i++) { if (float(i) >= lampsOn) break; vec3 q = p - lampsAt[i].xyz; float a = dot(q.xz, lampsTo[i].xz);  if (a > .1 && a < 60.) e += 1.4 * lampsTo[i].w * dipped(q, lampsTo[i].xyz, lampsAt[i].w) * (1. - smoothstep(6., 60., a)) * (1. - .4 * smoothstep(6., 34., a)); } return e; }

vec3 lampOn(vec3 raw, vec3 c, vec3 p){ c = mix(c, vec3(.047, .068, .105), gShade); float e = beam(p) * lamp.z; if (flood.x > .01) { vec3 q = p - lampAt; float a = dot(q.xz, lampTo.xz), b = length(q.xz - lampTo.xz * a); e += flood.x * (1. - smoothstep(9., 26., b)) * smoothstep(flood.y - 60., flood.y, a) * (1. - smoothstep(flood.z, flood.z + 60., a)); } raw *= 1. - .34 * smoothstep(.35, .85, dot(raw, vec3(.33))); return c + raw * vec3(1., .93, .80) * e * (1. - c * .75); }
float hash(vec2 p){ p = fract(p * vec2(.1031, .1130)); p += dot(p, p.yx + 33.33); return fract((p.x + p.y) * p.x * 17.31); }
float noise(vec2 p){ vec2 i = floor(p), f = fract(p); f = f * f * (3. - 2. * f); return mix(mix(hash(i), hash(i + vec2(1, 0)), f.x), mix(hash(i + vec2(0, 1)), hash(i + vec2(1, 1)), f.x), f.y); } in vec2 T; in vec3 P; out vec4 O; uniform sampler2D s;   void main(){ vec4 q = texture(s, T); float d = length(P.xz), a = q.a * (1. - smoothstep(how.z * .82, how.z, d)) * smoothstep(how.y > .5 ? .7 : 1.2, how.y > .5 ? 1.1 : 3.4, d);  if (a < (how.w > .5 ? .004 : .03) || how.w > 1.5 && q.a >= .5 || how.w == 1. && q.a < .5) discard; vec3 c = q.rgb / max(q.a, .004); vec3 raw = c; if (how.x > .5) c = cold(c, day(c)); else { vec3 c0 = c; c = min(c * was, 1.); raw = c / max(dayWhite, .12); float self = smoothstep(1.1, 1.9, max(raw.r, raw.g)); c = mix(c, c0, self); raw = clamp(raw, 0., 1.) * (1. - self);  } c = lampOn(raw * .8, c, P); O = vec4(air(c, P), 1.) * a; })GLSL";
static const UniformAt U_house[] = { { "view", Type::M4, 1, 0 }, { "sunA", Type::F4, 1, 64 }, { "sunB", Type::F4, 1, 80 }, { "sunTo", Type::F4, 1, 96 }, { "lit", Type::M4, 1, 112 }, { "lit2", Type::M4, 1, 176 }, { "haze", Type::F4, 1, 240 }, { "haze2", Type::F4, 1, 256 }, { "lamp", Type::F4, 1, 272 }, { "lampsAt[0]", Type::F4, 4, 288 }, { "lampsTo[0]", Type::F4, 4, 352 }, { "glow", Type::F4, 1, 416 }, { "frosty", Type::F4, 1, 432 }, { "at", Type::F3, 1, 448 }, { "lampsOn", Type::F1, 1, 460 }, { "sunY", Type::F3, 1, 464 }, { "time", Type::F1, 1, 476 }, { "eye", Type::F3, 1, 480 }, { "seen", Type::F1, 1, 492 }, { "lampAt", Type::F3, 1, 496 }, { "sunny", Type::F1, 1, 508 }, { "lampTo", Type::F3, 1, 512 }, { "dim", Type::F1, 1, 524 }, { "flood", Type::F3, 1, 528 }, { "was", Type::F3, 1, 544 }, { "toSun", Type::F3, 1, 560 }, { "dayWhite", Type::F3, 1, 576 }, { "late", Type::F3, 1, 592 }, { "late2", Type::F3, 1, 608 } };
static const char* const S_house[] = { "mapA", "mapB", "s" };
static const char V_house[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp mat4 view; highp vec4 sunA; highp vec4 sunB; highp vec4 sunTo; highp mat4 lit; highp mat4 lit2; highp vec4 haze; highp vec4 haze2; highp vec4 lamp; highp vec4 lampsAt[4]; highp vec4 lampsTo[4]; highp vec4 glow; highp vec4 frosty; highp vec3 at; highp float lampsOn; highp vec3 sunY; highp float time; highp vec3 eye; highp float seen; highp vec3 lampAt; highp float sunny; highp vec3 lampTo; highp float dim; highp vec3 flood; highp vec3 was; highp vec3 toSun; highp vec3 dayWhite; highp vec3 late; highp vec3 late2; };
layout(location=0) in vec3 pos; layout(location=1) in vec2 uv; layout(location=2) in vec4 col; layout(location=3) in vec4 nor; layout(location=4) in vec4 win;   out vec2 T; out vec4 C; out vec3 N; flat out vec4 G; out vec3 P; void main(){ vec3 q = pos + at; float far = smoothstep(4200., 6600., length(q.xz)); if (far > 0.) q.y = mix(q.y, min(q.y, -25.), far); P = q; T = uv; C = col; N = nor.xyz * 2. - 1.; G = win; gl_Position = view * vec4(q, 1.); })GLSL";
static const char F_house[] = R"GLSL(#version 300 es

/*DEFS*/layout(std140) uniform Given { highp mat4 view; highp vec4 sunA; highp vec4 sunB; highp vec4 sunTo; highp mat4 lit; highp mat4 lit2; highp vec4 haze; highp vec4 haze2; highp vec4 lamp; highp vec4 lampsAt[4]; highp vec4 lampsTo[4]; highp vec4 glow; highp vec4 frosty; highp vec3 at; highp float lampsOn; highp vec3 sunY; highp float time; highp vec3 eye; highp float seen; highp vec3 lampAt; highp float sunny; highp vec3 lampTo; highp float dim; highp vec3 flood; highp vec3 was; highp vec3 toSun; highp vec3 dayWhite; highp vec3 late; highp vec3 late2; };
precision highp float; 
precision highp float; precision highp sampler2DShadow;  
#ifdef SOFT
uniform sampler2D mapA, mapB;
float over(sampler2D m, vec2 g, float y, float k, float cell, float first){ float n = length(sunTo.xy), tilt = sqrt(1. + n * n); vec2 t = n > .01 ? sunTo.xy / n : vec2(0., 1.), u = t * k * (.45 + .55 * n); g += t * k * sunY.z * .5;      
 
  vec4 q = textureLod(m, g, first) + textureLod(m, g + u, first) + textureLod(m, g - u, first); if (q.r + q.b < .003) return 0.;
  vec2 c = q.rb, h = q.ga / max(c, .001) - y; c *= step(vec2(-.05, .3), h); if (c.x + c.y < .003) return 0.; float D = sunY.z + sunTo.w * dot(c, h) / (c.x + c.y), step_ = D * tilt / 6., l = clamp(log2(max(D * .55, step_) / cell), .9, 4.), s = 0.; u = t * step_ * k; vec2 v = vec2(-t.y, t.x) * D * .24 * k;
  for (int i = 0; i < 6; i++) { float x = float(i) - 2.5; q = textureLod(m, g + u * x + (i % 2 == 0 ? v : -v), l); h = q.ga / max(q.rb, .001) - y; s += (3.5 - abs(x)) * min(1., dot(q.rb, smoothstep(vec2(-.05, .3), vec2(.03, .6), h))); } return s / 12.; }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.445, .485, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w - sunY.x, sunA.z, 1. / (768. * sunA.z), 3.);
  if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w - sunY.y, sunB.z, 1. / (768. * sunB.z), 2.) * (1. - smoothstep(.44, .48, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#else
uniform sampler2DShadow mapA, mapB;

float over(sampler2DShadow m, vec2 g, float h){ vec2 c = g * 2048. + .5, b0 = floor(c), f = c - b0; b0 -= .5; vec3 wu = vec3(4. - 3. * f.x, 7., 1. + 3. * f.x), wv = vec3(4. - 3. * f.y, 7., 1. + 3. * f.y), u = vec3((3. - 2. * f.x) / wu.x - 2., (3. + f.x) / 7., f.x / wu.z + 2.), v = vec3((3. - 2. * f.y) / wv.x - 2., (3. + f.y) / 7., f.y / wv.z + 2.); float l = 0.; for (int y = 0; y < 3; y++) for (int x = 0; x < 3; x++) l += wu[x] * wv[y] * texture(m, vec3((b0 + vec2(u[x], v[y]) * sunTo.w) / 2048., .5 - h / 800.)); return sunTo.w > 1.5 ? 1. - l / 144. : smoothstep(.24, .76, 1. - l / 144.); }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.47, .495, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w); if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w) * (1. - smoothstep(.46, .5, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#endif
       float gShade = 0.;   
 vec3 day(vec3 c){ return (lit * vec4(c, 1.)).rgb; }

vec3 cold(vec3 c, vec3 o){ if (frosty.w < .01) return o; float l = dot(c, vec3(.3333)); return mix(o, frosty.rgb * min(l / .87, 1.12), smoothstep(0., .05, (c.b - c.r) / max(l, .05)) * smoothstep(.42, .68, l) * frosty.w * .95); }

vec3 grain(vec3 c){ float n = 52.9829189 * fract(dot(gl_FragCoord.xy, vec2(.06711056, .00583715))); return c + (fract(vec3(n, n + .37, n + .71)) - .5) / 255.; }
vec3 air(vec3 c, vec3 p){ float d = length(p.xz), h = 1. - exp(-3.912 * d / haze.w); h *= .97; vec3 q = mix(haze.rgb, haze2.rgb, haze2.w * pow(max(0., dot(normalize(p.xz + 1e-4), glow.xy)), 6.)); return grain(mix(c, q, clamp(h, 0., 1.))); }


float dipped(vec3 q, vec3 to, float gap){ float a = dot(q.xz, to.xz); if (a < .1 || a > 220.) return 0.; float b = dot(q.xz, vec2(-to.z, to.x)), c = b - .05 * a, w = gap + .55 + (c > 0. ? .20 : .15) * a, k = gap + 1.3 + .42 * a, e = .76 * exp(-c * c / (w * w)) + .24 * exp(-b * b / (k * k)), v = q.y - a * to.y + .010 * a - .10 * clamp(b - .02 * a, 0., .10 * a);
  return e * (.64 * smoothstep(0., 2.2, a) + .36 * smoothstep(3., 15., a)) * exp(-max(0., a - 10.) / (30. + 14. * smoothstep(0., .1, b / a))) * mix(1., .10 * exp(-v / (1.5 + .05 * a)), smoothstep(-.03, .12 + .012 * a, v)); }

float high(vec3 q, vec3 to, float gap){ float a = dot(q.xz, to.xz); if (a < 2. || a > 600.) return 0.; float b = dot(q.xz, vec2(-to.z, to.x)), w = gap + .9 + .10 * a, k = gap + 3. + .5 * a, v = max(0., q.y - a * (to.y + .035)); return smoothstep(2., 34., a) * exp(-max(0., a - 34.) / (95. * max(1., lamp.y))) * (exp(-b * b / (w * w)) + .38 * exp(-b * b / (k * k))) * exp(-v * v / (.3 + .0016 * a * a)); }
float beam(vec3 p){ float e = 0.; if (lamp.x + lamp.y > .01) { vec3 q = p - lampAt; if (lamp.x > .01) e = 1.8 * lamp.x * dipped(q, lampTo, lamp.w); if (lamp.y > .01) e += 1.4 * min(1., lamp.y) * high(q, lampTo, lamp.w); } for (int i = 0; i < 4; i++) { if (float(i) >= lampsOn) break; vec3 q = p - lampsAt[i].xyz; float a = dot(q.xz, lampsTo[i].xz);  if (a > .1 && a < 60.) e += 1.4 * lampsTo[i].w * dipped(q, lampsTo[i].xyz, lampsAt[i].w) * (1. - smoothstep(6., 60., a)) * (1. - .4 * smoothstep(6., 34., a)); } return e; }

vec3 lampOn(vec3 raw, vec3 c, vec3 p){ c = mix(c, vec3(.047, .068, .105), gShade); float e = beam(p) * lamp.z; if (flood.x > .01) { vec3 q = p - lampAt; float a = dot(q.xz, lampTo.xz), b = length(q.xz - lampTo.xz * a); e += flood.x * (1. - smoothstep(9., 26., b)) * smoothstep(flood.y - 60., flood.y, a) * (1. - smoothstep(flood.z, flood.z + 60., a)); } raw *= 1. - .34 * smoothstep(.35, .85, dot(raw, vec3(.33))); return c + raw * vec3(1., .93, .80) * e * (1. - c * .75); }
float hash(vec2 p){ p = fract(p * vec2(.1031, .1130)); p += dot(p, p.yx + 33.33); return fract((p.x + p.y) * p.x * 17.31); }
float noise(vec2 p){ vec2 i = floor(p), f = fract(p); f = f * f * (3. - 2. * f); return mix(mix(hash(i), hash(i + vec2(1, 0)), f.x), mix(hash(i + vec2(0, 1)), hash(i + vec2(1, 1)), f.x), f.y); } in vec2 T; in vec4 C; in vec3 N; flat in vec4 G; in vec3 P; out vec4 O; uniform sampler2D s;    void main(){ float d = length(P.xz), a = 1. - smoothstep(seen * .82, seen, d);  if (dim > .5 ? a >= 1. || a < .01 : a < 1.) discard;
    int k = int(C.a * 255. + .5); vec3 c = C.rgb; float own = 0.; if (k == 0) { vec4 q = texture(s, T); c = mix(C.rgb, q.rgb / max(q.a, .01), smoothstep(.1, .5, q.a)); }
    else if (k == 1) { vec2 f = fract(T), w = max(fwidth(T), vec2(1e-4)), i = floor(T), g = vec2(G.x, G.y), q = clamp((g * .5 - abs(f - vec2(.5, .3 + g.y * .5))) / w + .5, 0., 1.) * min(vec2(1.), g / w * 1.0); float far = smoothstep(.35, .9, max(w.x, w.y)), e = mix(q.x * q.y, g.x * g.y, far) * step(-.02, T.y) * step(i.y + .5, G.z * 255.); vec2 r = clamp((g * .5 - abs(f - vec2(.5, .3 + g.y * .5)) - vec2(.035, .03)) / w + .5, 0., 1.); float bar = 1. - min(r.x * r.y, clamp((abs(f.x - .5) - .012) / w.x + .5, 0., 1.)); vec3 pane = day(vec3(.26, .32, .36)); float n = hash(i + G.w * 91.), m = floor(n * 6.), on = m < 3. ? late[int(m)] : late2[int(m) - 3]; on = mix(on, dot(late + late2, vec3(1. / 6.)), far); own = on * e * (1. - .7 * bar * (1. - far)); pane = mix(pane, vec3(1., .78, .49), on * .92); c = mix(c, mix(pane, mix(c, day(vec3(.84, .84, .80)), .45), bar * .8 * (1. - far)), e); }
    else if (k == 2) { float w = max(fwidth(T.y), 1e-4), f = fract(T.y / .42); c *= 1. - .13 * (1. - smoothstep(.16, .30, f)) * (1. - smoothstep(.08, .22, w)) - .05 * (hash(floor(vec2(T.x / .9, T.y / .42))) - .5) * (1. - smoothstep(.06, .2, w)); }
    vec3 now_ = min(c * w)GLSL"
R"GLSL(as, 1.25); vec3 raw = clamp(now_ / max(dayWhite, .12), 0., 2.); own = max(own, smoothstep(1.1, 1.7, max(raw.r, raw.g))); c = mix(now_, c, own);  vec3 n = normalize(N); float s0 = dot(n, toSun), lit_ = mix(.93 + .07 * n.y, mix(.72 + .08 * n.y, 1.08, smoothstep(-.10, .42, s0)), sunny); c *= mix(lit_, 1., own);  gShade = shaded(P + vec3(n.x, 0., n.z) * clamp(d * .045, .12, 2.2), .16) * .62 * smoothstep(-.02, .15, s0) * (1. - own); c = lampOn(clamp(raw, 0., 1.) * (1. - own) * .8, c, P); O = vec4(air(c, P), 1.); if (dim > .5) O *= a; else if (d > 260.) O.a = .3; })GLSL";
static const UniformAt U_tower[] = { { "view", Type::M4, 1, 0 }, { "sunA", Type::F4, 1, 64 }, { "sunB", Type::F4, 1, 80 }, { "sunTo", Type::F4, 1, 96 }, { "lit", Type::M4, 1, 112 }, { "lit2", Type::M4, 1, 176 }, { "haze", Type::F4, 1, 240 }, { "haze2", Type::F4, 1, 256 }, { "lamp", Type::F4, 1, 272 }, { "lampsAt[0]", Type::F4, 4, 288 }, { "lampsTo[0]", Type::F4, 4, 352 }, { "glow", Type::F4, 1, 416 }, { "frosty", Type::F4, 1, 432 }, { "at", Type::F3, 1, 448 }, { "lampsOn", Type::F1, 1, 460 }, { "sunY", Type::F3, 1, 464 }, { "time", Type::F1, 1, 476 }, { "eye", Type::F3, 1, 480 }, { "part", Type::F1, 1, 492 }, { "lampAt", Type::F3, 1, 496 }, { "lampTo", Type::F3, 1, 512 }, { "flood", Type::F3, 1, 528 } };
static const char* const S_tower[] = { "mapA", "mapB", "s" };
static const char V_tower[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp mat4 view; highp vec4 sunA; highp vec4 sunB; highp vec4 sunTo; highp mat4 lit; highp mat4 lit2; highp vec4 haze; highp vec4 haze2; highp vec4 lamp; highp vec4 lampsAt[4]; highp vec4 lampsTo[4]; highp vec4 glow; highp vec4 frosty; highp vec3 at; highp float lampsOn; highp vec3 sunY; highp float time; highp vec3 eye; highp float part; highp vec3 lampAt; highp vec3 lampTo; highp vec3 flood; };
layout(location=0) in vec3 pos; layout(location=1) in vec2 uv; layout(location=2) in vec2 ex;   out vec3 T; out vec3 P; void main(){ vec3 q = pos + at; float far = smoothstep(4200., 6600., length(q.xz)); if (far > 0.) q.y = mix(q.y, min(q.y, -25.), far); P = q; T = vec3(uv, ex.y); if (ex.x != 0.) { vec2 e = normalize(q.xz + 1e-4); q.xz += vec2(-e.y, e.x) * ex.x; P = q; } gl_Position = view * vec4(q, 1.); })GLSL";
static const char F_tower[] = R"GLSL(#version 300 es

/*DEFS*/layout(std140) uniform Given { highp mat4 view; highp vec4 sunA; highp vec4 sunB; highp vec4 sunTo; highp mat4 lit; highp mat4 lit2; highp vec4 haze; highp vec4 haze2; highp vec4 lamp; highp vec4 lampsAt[4]; highp vec4 lampsTo[4]; highp vec4 glow; highp vec4 frosty; highp vec3 at; highp float lampsOn; highp vec3 sunY; highp float time; highp vec3 eye; highp float part; highp vec3 lampAt; highp vec3 lampTo; highp vec3 flood; };
precision highp float; 
precision highp float; precision highp sampler2DShadow;  
#ifdef SOFT
uniform sampler2D mapA, mapB;
float over(sampler2D m, vec2 g, float y, float k, float cell, float first){ float n = length(sunTo.xy), tilt = sqrt(1. + n * n); vec2 t = n > .01 ? sunTo.xy / n : vec2(0., 1.), u = t * k * (.45 + .55 * n); g += t * k * sunY.z * .5;      
 
  vec4 q = textureLod(m, g, first) + textureLod(m, g + u, first) + textureLod(m, g - u, first); if (q.r + q.b < .003) return 0.;
  vec2 c = q.rb, h = q.ga / max(c, .001) - y; c *= step(vec2(-.05, .3), h); if (c.x + c.y < .003) return 0.; float D = sunY.z + sunTo.w * dot(c, h) / (c.x + c.y), step_ = D * tilt / 6., l = clamp(log2(max(D * .55, step_) / cell), .9, 4.), s = 0.; u = t * step_ * k; vec2 v = vec2(-t.y, t.x) * D * .24 * k;
  for (int i = 0; i < 6; i++) { float x = float(i) - 2.5; q = textureLod(m, g + u * x + (i % 2 == 0 ? v : -v), l); h = q.ga / max(q.rb, .001) - y; s += (3.5 - abs(x)) * min(1., dot(q.rb, smoothstep(vec2(-.05, .3), vec2(.03, .6), h))); } return s / 12.; }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.445, .485, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w - sunY.x, sunA.z, 1. / (768. * sunA.z), 3.);
  if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w - sunY.y, sunB.z, 1. / (768. * sunB.z), 2.) * (1. - smoothstep(.44, .48, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#else
uniform sampler2DShadow mapA, mapB;

float over(sampler2DShadow m, vec2 g, float h){ vec2 c = g * 2048. + .5, b0 = floor(c), f = c - b0; b0 -= .5; vec3 wu = vec3(4. - 3. * f.x, 7., 1. + 3. * f.x), wv = vec3(4. - 3. * f.y, 7., 1. + 3. * f.y), u = vec3((3. - 2. * f.x) / wu.x - 2., (3. + f.x) / 7., f.x / wu.z + 2.), v = vec3((3. - 2. * f.y) / wv.x - 2., (3. + f.y) / 7., f.y / wv.z + 2.); float l = 0.; for (int y = 0; y < 3; y++) for (int x = 0; x < 3; x++) l += wu[x] * wv[y] * texture(m, vec3((b0 + vec2(u[x], v[y]) * sunTo.w) / 2048., .5 - h / 800.)); return sunTo.w > 1.5 ? 1. - l / 144. : smoothstep(.24, .76, 1. - l / 144.); }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.47, .495, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w); if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w) * (1. - smoothstep(.46, .5, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#endif
       float gShade = 0.;   
 vec3 day(vec3 c){ return (lit * vec4(c, 1.)).rgb; }

vec3 cold(vec3 c, vec3 o){ if (frosty.w < .01) return o; float l = dot(c, vec3(.3333)); return mix(o, frosty.rgb * min(l / .87, 1.12), smoothstep(0., .05, (c.b - c.r) / max(l, .05)) * smoothstep(.42, .68, l) * frosty.w * .95); }

vec3 grain(vec3 c){ float n = 52.9829189 * fract(dot(gl_FragCoord.xy, vec2(.06711056, .00583715))); return c + (fract(vec3(n, n + .37, n + .71)) - .5) / 255.; }
vec3 air(vec3 c, vec3 p){ float d = length(p.xz), h = 1. - exp(-3.912 * d / haze.w); h *= .97; vec3 q = mix(haze.rgb, haze2.rgb, haze2.w * pow(max(0., dot(normalize(p.xz + 1e-4), glow.xy)), 6.)); return grain(mix(c, q, clamp(h, 0., 1.))); }


float dipped(vec3 q, vec3 to, float gap){ float a = dot(q.xz, to.xz); if (a < .1 || a > 220.) return 0.; float b = dot(q.xz, vec2(-to.z, to.x)), c = b - .05 * a, w = gap + .55 + (c > 0. ? .20 : .15) * a, k = gap + 1.3 + .42 * a, e = .76 * exp(-c * c / (w * w)) + .24 * exp(-b * b / (k * k)), v = q.y - a * to.y + .010 * a - .10 * clamp(b - .02 * a, 0., .10 * a);
  return e * (.64 * smoothstep(0., 2.2, a) + .36 * smoothstep(3., 15., a)) * exp(-max(0., a - 10.) / (30. + 14. * smoothstep(0., .1, b / a))) * mix(1., .10 * exp(-v / (1.5 + .05 * a)), smoothstep(-.03, .12 + .012 * a, v)); }

float high(vec3 q, vec3 to, float gap){ float a = dot(q.xz, to.xz); if (a < 2. || a > 600.) return 0.; float b = dot(q.xz, vec2(-to.z, to.x)), w = gap + .9 + .10 * a, k = gap + 3. + .5 * a, v = max(0., q.y - a * (to.y + .035)); return smoothstep(2., 34., a) * exp(-max(0., a - 34.) / (95. * max(1., lamp.y))) * (exp(-b * b / (w * w)) + .38 * exp(-b * b / (k * k))) * exp(-v * v / (.3 + .0016 * a * a)); }
float beam(vec3 p){ float e = 0.; if (lamp.x + lamp.y > .01) { vec3 q = p - lampAt; if (lamp.x > .01) e = 1.8 * lamp.x * dipped(q, lampTo, lamp.w); if (lamp.y > .01) e += 1.4 * min(1., lamp.y) * high(q, lampTo, lamp.w); } for (int i = 0; i < 4; i++) { if (float(i) >= lampsOn) break; vec3 q = p - lampsAt[i].xyz; float a = dot(q.xz, lampsTo[i].xz);  if (a > .1 && a < 60.) e += 1.4 * lampsTo[i].w * dipped(q, lampsTo[i].xyz, lampsAt[i].w) * (1. - smoothstep(6., 60., a)) * (1. - .4 * smoothstep(6., 34., a)); } return e; }

vec3 lampOn(vec3 raw, vec3 c, vec3 p){ c = mix(c, vec3(.047, .068, .105), gShade); float e = beam(p) * lamp.z; if (flood.x > .01) { vec3 q = p - lampAt; float a = dot(q.xz, lampTo.xz), b = length(q.xz - lampTo.xz * a); e += flood.x * (1. - smoothstep(9., 26., b)) * smoothstep(flood.y - 60., flood.y, a) * (1. - smoothstep(flood.z, flood.z + 60., a)); } raw *= 1. - .34 * smoothstep(.35, .85, dot(raw, vec3(.33))); return c + raw * vec3(1., .93, .80) * e * (1. - c * .75); }
float hash(vec2 p){ p = fract(p * vec2(.1031, .1130)); p += dot(p, p.yx + 33.33); return fract((p.x + p.y) * p.x * 17.31); }
float noise(vec2 p){ vec2 i = floor(p), f = fract(p); f = f * f * (3. - 2. * f); return mix(mix(hash(i), hash(i + vec2(1, 0)), f.x), mix(hash(i + vec2(0, 1)), hash(i + vec2(1, 1)), f.x), f.y); } in vec3 T; in vec3 P; out vec4 O; uniform sampler2D s;  void main(){ vec4 q = texture(s, T.xy); float d = length(P.xz), a = q.a * smoothstep(1.2, 3.4, d); if (a < .03) discard; vec3 c = q.rgb / max(q.a, .004) * T.z; c = lampOn(c * .8, c, P); O = vec4(air(c, P), 1.) * a; })GLSL";
static const UniformAt U_tuft[] = { { "sunA", Type::F4, 1, 0 }, { "sunB", Type::F4, 1, 16 }, { "sunTo", Type::F4, 1, 32 }, { "view", Type::M4, 1, 48 }, { "lit", Type::M4, 1, 112 }, { "lit2", Type::M4, 1, 176 }, { "haze", Type::F4, 1, 240 }, { "haze2", Type::F4, 1, 256 }, { "lamp", Type::F4, 1, 272 }, { "lampsAt[0]", Type::F4, 4, 288 }, { "lampsTo[0]", Type::F4, 4, 352 }, { "glow", Type::F4, 1, 416 }, { "frosty", Type::F4, 1, 432 }, { "blow", Type::F3, 1, 448 }, { "time", Type::F1, 1, 460 }, { "sunY", Type::F3, 1, 464 }, { "lampsOn", Type::F1, 1, 476 }, { "at", Type::F3, 1, 480 }, { "far", Type::F1, 1, 492 }, { "eye", Type::F3, 1, 496 }, { "lampAt", Type::F3, 1, 512 }, { "lampTo", Type::F3, 1, 528 }, { "flood", Type::F3, 1, 544 } };
static const char* const S_tuft[] = { "mapA", "mapB", "s" };
static const char V_tuft[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp vec4 sunA; highp vec4 sunB; highp vec4 sunTo; highp mat4 view; highp mat4 lit; highp mat4 lit2; highp vec4 haze; highp vec4 haze2; highp vec4 lamp; highp vec4 lampsAt[4]; highp vec4 lampsTo[4]; highp vec4 glow; highp vec4 frosty; highp vec3 blow; highp float time; highp vec3 sunY; highp float lampsOn; highp vec3 at; highp float far; highp vec3 eye; highp vec3 lampAt; highp vec3 lampTo; highp vec3 flood; };
layout(location=0) in vec3 pos; layout(location=1) in vec2 uv; layout(location=2) in vec4 col;  
precision highp float; precision highp sampler2DShadow;  
#ifdef SOFT
uniform sampler2D mapA, mapB;
float over(sampler2D m, vec2 g, float y, float k, float cell, float first){ float n = length(sunTo.xy), tilt = sqrt(1. + n * n); vec2 t = n > .01 ? sunTo.xy / n : vec2(0., 1.), u = t * k * (.45 + .55 * n); g += t * k * sunY.z * .5;      
 
  vec4 q = textureLod(m, g, first) + textureLod(m, g + u, first) + textureLod(m, g - u, first); if (q.r + q.b < .003) return 0.;
  vec2 c = q.rb, h = q.ga / max(c, .001) - y; c *= step(vec2(-.05, .3), h); if (c.x + c.y < .003) return 0.; float D = sunY.z + sunTo.w * dot(c, h) / (c.x + c.y), step_ = D * tilt / 6., l = clamp(log2(max(D * .55, step_) / cell), .9, 4.), s = 0.; u = t * step_ * k; vec2 v = vec2(-t.y, t.x) * D * .24 * k;
  for (int i = 0; i < 6; i++) { float x = float(i) - 2.5; q = textureLod(m, g + u * x + (i % 2 == 0 ? v : -v), l); h = q.ga / max(q.rb, .001) - y; s += (3.5 - abs(x)) * min(1., dot(q.rb, smoothstep(vec2(-.05, .3), vec2(.03, .6), h))); } return s / 12.; }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.445, .485, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w - sunY.x, sunA.z, 1. / (768. * sunA.z), 3.);
  if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w - sunY.y, sunB.z, 1. / (768. * sunB.z), 2.) * (1. - smoothstep(.44, .48, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#else
uniform sampler2DShadow mapA, mapB;

float over(sampler2DShadow m, vec2 g, float h){ vec2 c = g * 2048. + .5, b0 = floor(c), f = c - b0; b0 -= .5; vec3 wu = vec3(4. - 3. * f.x, 7., 1. + 3. * f.x), wv = vec3(4. - 3. * f.y, 7., 1. + 3. * f.y), u = vec3((3. - 2. * f.x) / wu.x - 2., (3. + f.x) / 7., f.x / wu.z + 2.), v = vec3((3. - 2. * f.y) / wv.x - 2., (3. + f.y) / 7., f.y / wv.z + 2.); float l = 0.; for (int y = 0; y < 3; y++) for (int x = 0; x < 3; x++) l += wu[x] * wv[y] * texture(m, vec3((b0 + vec2(u[x], v[y]) * sunTo.w) / 2048., .5 - h / 800.)); return sunTo.w > 1.5 ? 1. - l / 144. : smoothstep(.24, .76, 1. - l / 144.); }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.47, .495, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w); if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w) * (1. - smoothstep(.46, .5, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#endif
   out vec2 T; out vec4 C; out float S; out vec3 P; void main(){ vec3 q = pos + at; float far = smoothstep(4200., 6600., length(q.xz)); if (far > 0.) q.y = mix(q.y, min(q.y, -25.), far); P = q; T = uv; C = col; S = shaded(q, .05); float gust = .6 + .4 * sin(q.x * .21 + q.z * .17 - time * 2.3) + .25 * sin(time * 5.1 + pos.x * 3.7 + pos.z * 2.1); q += blow * col.a * gust * .16; P = q; gl_Position = view * vec4(q, 1.); })GLSL";
static const char F_tuft[] = R"GLSL(#version 300 es

/*DEFS*/layout(std140) uniform Given { highp vec4 sunA; highp vec4 sunB; highp vec4 sunTo; highp mat4 view; highp mat4 lit; highp mat4 lit2; highp vec4 haze; highp vec4 haze2; highp vec4 lamp; highp vec4 lampsAt[4]; highp vec4 lampsTo[4]; highp vec4 glow; highp vec4 frosty; highp vec3 blow; highp float time; highp vec3 sunY; highp float lampsOn; highp vec3 at; highp float far; highp vec3 eye; highp vec3 lampAt; highp vec3 lampTo; highp vec3 flood; };
precision highp float; 
precision highp float; precision highp sampler2DShadow;  
#ifdef SOFT
uniform sampler2D mapA, mapB;
float over(sampler2D m, vec2 g, float y, float k, float cell, float first){ float n = length(sunTo.xy), tilt = sqrt(1. + n * n); vec2 t = n > .01 ? sunTo.xy / n : vec2(0., 1.), u = t * k * (.45 + .55 * n); g += t * k * sunY.z * .5;      
 
  vec4 q = textureLod(m, g, first) + textureLod(m, g + u, first) + textureLod(m, g - u, first); if (q.r + q.b < .003) return 0.;
  vec2 c = q.rb, h = q.ga / max(c, .001) - y; c *= step(vec2(-.05, .3), h); if (c.x + c.y < .003) return 0.; float D = sunY.z + sunTo.w * dot(c, h) / (c.x + c.y), step_ = D * tilt / 6., l = clamp(log2(max(D * .55, step_) / cell), .9, 4.), s = 0.; u = t * step_ * k; vec2 v = vec2(-t.y, t.x) * D * .24 * k;
  for (int i = 0; i < 6; i++) { float x = float(i) - 2.5; q = textureLod(m, g + u * x + (i % 2 == 0 ? v : -v), l); h = q.ga / max(q.rb, .001) - y; s += (3.5 - abs(x)) * min(1., dot(q.rb, smoothstep(vec2(-.05, .3), vec2(.03, .6), h))); } return s / 12.; }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.445, .485, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w - sunY.x, sunA.z, 1. / (768. * sunA.z), 3.);
  if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w - sunY.y, sunB.z, 1. / (768. * sunB.z), 2.) * (1. - smoothstep(.44, .48, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#else
uniform sampler2DShadow mapA, mapB;

float over(sampler2DShadow m, vec2 g, float h){ vec2 c = g * 2048. + .5, b0 = floor(c), f = c - b0; b0 -= .5; vec3 wu = vec3(4. - 3. * f.x, 7., 1. + 3. * f.x), wv = vec3(4. - 3. * f.y, 7., 1. + 3. * f.y), u = vec3((3. - 2. * f.x) / wu.x - 2., (3. + f.x) / 7., f.x / wu.z + 2.), v = vec3((3. - 2. * f.y) / wv.x - 2., (3. + f.y) / 7., f.y / wv.z + 2.); float l = 0.; for (int y = 0; y < 3; y++) for (int x = 0; x < 3; x++) l += wu[x] * wv[y] * texture(m, vec3((b0 + vec2(u[x], v[y]) * sunTo.w) / 2048., .5 - h / 800.)); return sunTo.w > 1.5 ? 1. - l / 144. : smoothstep(.24, .76, 1. - l / 144.); }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.47, .495, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w); if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w) * (1. - smoothstep(.46, .5, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#endif
       float gShade = 0.;   
 vec3 day(vec3 c){ return (lit * vec4(c, 1.)).rgb; }

vec3 cold(vec3 c, vec3 o){ if (frosty.w < .01) return o; float l = dot(c, vec3(.3333)); return mix(o, frosty.rgb * min(l / .87, 1.12), smoothstep(0., .05, (c.b - c.r) / max(l, .05)) * smoothstep(.42, .68, l) * frosty.w * .95); }

vec3 grain(vec3 c){ float n = 52.9829189 * fract(dot(gl_FragCoord.xy, vec2(.06711056, .00583715))); return c + (fract(vec3(n, n + .37, n + .71)) - .5) / 255.; }
vec3 air(vec3 c, vec3 p){ float d = length(p.xz), h = 1. - exp(-3.912 * d / haze.w); h *= .97; vec3 q = mix(haze.rgb, haze2.rgb, haze2.w * pow(max(0., dot(normalize(p.xz + 1e-4), glow.xy)), 6.)); return grain(mix(c, q, clamp(h, 0., 1.))); }


float dipped(vec3 q, vec3 to, float gap){ float a = dot(q.xz, to.xz); if (a < .1 || a > 220.) return 0.; float b = dot(q.xz, vec2(-to.z, to.x)), c = b - .05 * a, w = gap + .55 + (c > 0. ? .20 : .15) * a, k = gap + 1.3 + .42 * a, e = .76 * exp(-c * c / (w * w)) + .24 * exp(-b * b / (k * k)), v = q.y - a * to.y + .010 * a - .10 * clamp(b - .02 * a, 0., .10 * a);
  return e * (.64 * smoothstep(0., 2.2, a) + .36 * smoothstep(3., 15., a)) * exp(-max(0., a - 10.) / (30. + 14. * smoothstep(0., .1, b / a))) * mix(1., .10 * exp(-v / (1.5 + .05 * a)), smoothstep(-.03, .12 + .012 * a, v)); }

float high(vec3 q, vec3 to, float gap){ float a = dot(q.xz, to.xz); if (a < 2. || a > 600.) return 0.; float b = dot(q.xz, vec2(-to.z, to.x)), w = gap + .9 + .10 * a, k = gap + 3. + .5 * a, v = max(0., q.y - a * (to.y + .035)); return smoothstep(2., 34., a) * exp(-max(0., a - 34.) / (95. * max(1., lamp.y))) * (exp(-b * b / (w * w)) + .38 * exp(-b * b / (k * k))) * exp(-v * v / (.3 + .0016 * a * a)); }
float beam(vec3 p){ float e = 0.; if (lamp.x + lamp.y > .01) { vec3 q = p - lampAt; if (lamp.x > .01) e = 1.8 * lamp.x * dipped(q, lampTo, lamp.w); if (lamp.y > .01) e += 1.4 * min(1., lamp.y) * high(q, lampTo, lamp.w); } for (int i = 0; i < 4; i++) { if (float(i) >= lampsOn) break; vec3 q = p - lampsAt[i].xyz; float a = dot(q.xz, lampsTo[i].xz);  if (a > .1 && a < 60.) e += 1.4 * lampsTo[i].w * dipped(q, lampsTo[i].xyz, lampsAt[i].w) * (1. - smoothstep(6., 60., a)) * (1. - .4 * smoothstep(6., 34., a)); } return e; }

vec3 lampOn(vec3 raw, vec3 c, vec3 p){ c = mix(c, vec3(.047, .068, .105), gShade); float e = beam(p) * lamp.z; if (flood.x > .01) { vec3 q = p - lampAt; float a = dot(q.xz, lampTo.xz), b = length(q.xz - lampTo.xz * a); e += flood.x * (1. - smoothstep(9., 26., b)) * smoothstep(flood.y - 60., flood.y, a) * (1. - smoothstep(flood.z, flood.z + 60., a)); } raw *= 1. - .34 * smoothstep(.35, .85, dot(raw, vec3(.33))); return c + raw * vec3(1., .93, .80) * e * (1. - c * .75); }
float hash(vec2 p){ p = fract(p * vec2(.1031, .1130)); p += dot(p, p.yx + 33.33); return fract((p.x + p.y) * p.x * 17.31); }
float noise(vec2 p){ vec2 i = floor(p), f = fract(p); f = f * f * (3. - 2. * f); return mix(mix(hash(i), hash(i + vec2(1, 0)), f.x), mix(hash(i + vec2(0, 1)), hash(i + vec2(1, 1)), f.x), f.y); } in vec2 T; in vec4 C; in float S; in vec3 P; out vec4 O; uniform sampler2D s;  void main(){ gShade = S; vec4 q = texture(s, T); float d = length(P.xz), a = q.a * (1. - smoothstep(far * .62, far, d)) * smoothstep(.9, 2.2, d); if (a < .04) discard; vec3 c = q.rgb / max(q.a, .01) * C.rgb; c = lampOn(c * .9, day(c), P); O = vec4(air(c, P), 1.) * a; })GLSL";
static const UniformAt U_fans[] = { { "view", Type::M4, 1, 0 }, { "sunA", Type::F4, 1, 64 }, { "sunB", Type::F4, 1, 80 }, { "sunTo", Type::F4, 1, 96 }, { "lit", Type::M4, 1, 112 }, { "lit2", Type::M4, 1, 176 }, { "haze", Type::F4, 1, 240 }, { "haze2", Type::F4, 1, 256 }, { "lamp", Type::F4, 1, 272 }, { "lampsAt[0]", Type::F4, 4, 288 }, { "lampsTo[0]", Type::F4, 4, 352 }, { "glow", Type::F4, 1, 416 }, { "frosty", Type::F4, 1, 432 }, { "at", Type::F3, 1, 448 }, { "time", Type::F1, 1, 460 }, { "sunY", Type::F3, 1, 464 }, { "cheer", Type::F1, 1, 476 }, { "eye", Type::F3, 1, 480 }, { "lampsOn", Type::F1, 1, 492 }, { "lampAt", Type::F3, 1, 496 }, { "lampTo", Type::F3, 1, 512 }, { "flood", Type::F3, 1, 528 } };
static const char* const S_fans[] = { "mapA", "mapB", "s" };
static const char V_fans[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp mat4 view; highp vec4 sunA; highp vec4 sunB; highp vec4 sunTo; highp mat4 lit; highp mat4 lit2; highp vec4 haze; highp vec4 haze2; highp vec4 lamp; highp vec4 lampsAt[4]; highp vec4 lampsTo[4]; highp vec4 glow; highp vec4 frosty; highp vec3 at; highp float time; highp vec3 sunY; highp float cheer; highp vec3 eye; highp float lampsOn; highp vec3 lampAt; highp vec3 lampTo; highp vec3 flood; };
layout(location=0) in vec3 pos; layout(location=1) in vec2 uv; layout(location=2) in vec4 col;    out vec2 T; out vec3 P; void main(){ vec3 q = pos + at; float far = smoothstep(4200., 6600., length(q.xz)); if (far > 0.) q.y = mix(q.y, min(q.y, -25.), far); P = q; float n = floor(col.r * 255. + .5), die = col.g, t = time * (.45 + .5 * die) + die * 37., k = floor(t), r = fract(abs(sin(k * 12.9898 + die * 78.233) * 43758.5453)), f = 0.; if (r < .10 + .86 * cheer) { float h = fract(r * 7.3); f = h < .3 ? 3. : 1. + mod(floor(time * (3.2 + 2.2 * die) + die * 9.), 2.); q.y += .12 * abs(sin(time * (5. + 2. * col.b) + die * 40.)) * smoothstep(.4, 1., cheer); }
    vec3 X = normalize(vec3(-q.z, 0., q.x)); q += X * uv.x * .55; q.y += uv.y * 2.2; P = q; T = vec2((n + .5 + uv.x * .48) / 16., (f + 1. - .008 - uv.y * .985) / 4.); gl_Position = view * vec4(q, 1.); })GLSL";
static const char F_fans[] = R"GLSL(#version 300 es

/*DEFS*/layout(std140) uniform Given { highp mat4 view; highp vec4 sunA; highp vec4 sunB; highp vec4 sunTo; highp mat4 lit; highp mat4 lit2; highp vec4 haze; highp vec4 haze2; highp vec4 lamp; highp vec4 lampsAt[4]; highp vec4 lampsTo[4]; highp vec4 glow; highp vec4 frosty; highp vec3 at; highp float time; highp vec3 sunY; highp float cheer; highp vec3 eye; highp float lampsOn; highp vec3 lampAt; highp vec3 lampTo; highp vec3 flood; };
precision highp float; 
precision highp float; precision highp sampler2DShadow;  
#ifdef SOFT
uniform sampler2D mapA, mapB;
float over(sampler2D m, vec2 g, float y, float k, float cell, float first){ float n = length(sunTo.xy), tilt = sqrt(1. + n * n); vec2 t = n > .01 ? sunTo.xy / n : vec2(0., 1.), u = t * k * (.45 + .55 * n); g += t * k * sunY.z * .5;      
 
  vec4 q = textureLod(m, g, first) + textureLod(m, g + u, first) + textureLod(m, g - u, first); if (q.r + q.b < .003) return 0.;
  vec2 c = q.rb, h = q.ga / max(c, .001) - y; c *= step(vec2(-.05, .3), h); if (c.x + c.y < .003) return 0.; float D = sunY.z + sunTo.w * dot(c, h) / (c.x + c.y), step_ = D * tilt / 6., l = clamp(log2(max(D * .55, step_) / cell), .9, 4.), s = 0.; u = t * step_ * k; vec2 v = vec2(-t.y, t.x) * D * .24 * k;
  for (int i = 0; i < 6; i++) { float x = float(i) - 2.5; q = textureLod(m, g + u * x + (i % 2 == 0 ? v : -v), l); h = q.ga / max(q.rb, .001) - y; s += (3.5 - abs(x)) * min(1., dot(q.rb, smoothstep(vec2(-.05, .3), vec2(.03, .6), h))); } return s / 12.; }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.445, .485, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w - sunY.x, sunA.z, 1. / (768. * sunA.z), 3.);
  if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w - sunY.y, sunB.z, 1. / (768. * sunB.z), 2.) * (1. - smoothstep(.44, .48, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#else
uniform sampler2DShadow mapA, mapB;

float over(sampler2DShadow m, vec2 g, float h){ vec2 c = g * 2048. + .5, b0 = floor(c), f = c - b0; b0 -= .5; vec3 wu = vec3(4. - 3. * f.x, 7., 1. + 3. * f.x), wv = vec3(4. - 3. * f.y, 7., 1. + 3. * f.y), u = vec3((3. - 2. * f.x) / wu.x - 2., (3. + f.x) / 7., f.x / wu.z + 2.), v = vec3((3. - 2. * f.y) / wv.x - 2., (3. + f.y) / 7., f.y / wv.z + 2.); float l = 0.; for (int y = 0; y < 3; y++) for (int x = 0; x < 3; x++) l += wu[x] * wv[y] * texture(m, vec3((b0 + vec2(u[x], v[y]) * sunTo.w) / 2048., .5 - h / 800.)); return sunTo.w > 1.5 ? 1. - l / 144. : smoothstep(.24, .76, 1. - l / 144.); }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.47, .495, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w); if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w) * (1. - smoothstep(.46, .5, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#endif
       float gShade = 0.;   
 vec3 day(vec3 c){ return (lit * vec4(c, 1.)).rgb; }

vec3 cold(vec3 c, vec3 o){ if (frosty.w < .01) return o; float l = dot(c, vec3(.3333)); return mix(o, frosty.rgb * min(l / .87, 1.12), smoothstep(0., .05, (c.b - c.r) / max(l, .05)) * smoothstep(.42, .68, l) * frosty.w * .95); }

vec3 grain(vec3 c){ float n = 52.9829189 * fract(dot(gl_FragCoord.xy, vec2(.06711056, .00583715))); return c + (fract(vec3(n, n + .37, n + .71)) - .5) / 255.; }
vec3 air(vec3 c, vec3 p){ float d = length(p.xz), h = 1. - exp(-3.912 * d / haze.w); h *= .97; vec3 q = mix(haze.rgb, haze2.rgb, haze2.w * pow(max(0., dot(normalize(p.xz + 1e-4), glow.xy)), 6.)); return grain(mix(c, q, clamp(h, 0., 1.))); }


float dipped(vec3 q, vec3 to, float gap){ float a = dot(q.xz, to.xz); if (a < .1 || a > 220.) return 0.; float b = dot(q.xz, vec2(-to.z, to.x)), c = b - .05 * a, w = gap + .55 + (c > 0. ? .20 : .15) * a, k = gap + 1.3 + .42 * a, e = .76 * exp(-c * c / (w * w)) + .24 * exp(-b * b / (k * k)), v = q.y - a * to.y + .010 * a - .10 * clamp(b - .02 * a, 0., .10 * a);
  return e * (.64 * smoothstep(0., 2.2, a) + .36 * smoothstep(3., 15., a)) * exp(-max(0., a - 10.) / (30. + 14. * smoothstep(0., .1, b / a))) * mix(1., .10 * exp(-v / (1.5 + .05 * a)), smoothstep(-.03, .12 + .012 * a, v)); }

float high(vec3 q, vec3 to, float gap){ float a = dot(q.xz, to.xz); if (a < 2. || a > 600.) return 0.; float b = dot(q.xz, vec2(-to.z, to.x)), w = gap + .9 + .10 * a, k = gap + 3. + .5 * a, v = max(0., q.y - a * (to.y + .035)); return smoothstep(2., 34., a) * exp(-max(0., a - 34.) / (95. * max(1., lamp.y))) * (exp(-b * b / (w * w)) + .38 * exp(-b * b / (k * k))) * exp(-v * v / (.3 + .0016 * a * a)); }
float beam(vec3 p){ float e = 0.; if (lamp.x + lamp.y > .01) { vec3 q = p - lampAt; if (lamp.x > .01) e = 1.8 * lamp.x * dipped(q, lampTo, lamp.w); if (lamp.y > .01) e += 1.4 * min(1., lamp.y) * high(q, lampTo, lamp.w); } for (int i = 0; i < 4; i++) { if (float(i) >= lampsOn) break; vec3 q = p - lampsAt[i].xyz; float a = dot(q.xz, lampsTo[i].xz);  if (a > .1 && a < 60.) e += 1.4 * lampsTo[i].w * dipped(q, lampsTo[i].xyz, lampsAt[i].w) * (1. - smoothstep(6., 60., a)) * (1. - .4 * smoothstep(6., 34., a)); } return e; }

vec3 lampOn(vec3 raw, vec3 c, vec3 p){ c = mix(c, vec3(.047, .068, .105), gShade); float e = beam(p) * lamp.z; if (flood.x > .01) { vec3 q = p - lampAt; float a = dot(q.xz, lampTo.xz), b = length(q.xz - lampTo.xz * a); e += flood.x * (1. - smoothstep(9., 26., b)) * smoothstep(flood.y - 60., flood.y, a) * (1. - smoothstep(flood.z, flood.z + 60., a)); } raw *= 1. - .34 * smoothstep(.35, .85, dot(raw, vec3(.33))); return c + raw * vec3(1., .93, .80) * e * (1. - c * .75); }
float hash(vec2 p){ p = fract(p * vec2(.1031, .1130)); p += dot(p, p.yx + 33.33); return fract((p.x + p.y) * p.x * 17.31); }
float noise(vec2 p){ vec2 i = floor(p), f = fract(p); f = f * f * (3. - 2. * f); return mix(mix(hash(i), hash(i + vec2(1, 0)), f.x), mix(hash(i + vec2(0, 1)), hash(i + vec2(1, 1)), f.x), f.y); } in vec2 T; in vec3 P; out vec4 O; uniform sampler2D s; void main(){ vec4 q = texture(s, T); float d = length(P.xz); if (q.a < .42 - .2 * smoothstep(60., 200., d)) discard; vec3 c = q.rgb / q.a; c = lampOn(c * .8, day(c), P); O = vec4(air(c, P), 1.); })GLSL";
static const UniformAt U_drop[] = { { "how", Type::F4, 1, 0 }, { "view", Type::M4, 1, 16 }, { "sunA", Type::F4, 1, 80 }, { "sunB", Type::F4, 1, 96 }, { "sunTo", Type::F4, 1, 112 }, { "lit", Type::M4, 1, 128 }, { "lit2", Type::M4, 1, 192 }, { "haze", Type::F4, 1, 256 }, { "haze2", Type::F4, 1, 272 }, { "lamp", Type::F4, 1, 288 }, { "lampsAt[0]", Type::F4, 4, 304 }, { "lampsTo[0]", Type::F4, 4, 368 }, { "glow", Type::F4, 1, 432 }, { "frosty", Type::F4, 1, 448 }, { "tint", Type::F4, 1, 464 }, { "box", Type::F3, 1, 480 }, { "px", Type::F1, 1, 492 }, { "shift", Type::F3, 1, 496 }, { "time", Type::F1, 1, 508 }, { "mid", Type::F3, 1, 512 }, { "lampsOn", Type::F1, 1, 524 }, { "trail", Type::F3, 1, 528 }, { "at", Type::F3, 1, 544 }, { "sunY", Type::F3, 1, 560 }, { "eye", Type::F3, 1, 576 }, { "lampAt", Type::F3, 1, 592 }, { "lampTo", Type::F3, 1, 608 }, { "flood", Type::F3, 1, 624 } };
static const char* const S_drop[] = { "mapA", "mapB" };
static const char V_drop[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp vec4 how; highp mat4 view; highp vec4 sunA; highp vec4 sunB; highp vec4 sunTo; highp mat4 lit; highp mat4 lit2; highp vec4 haze; highp vec4 haze2; highp vec4 lamp; highp vec4 lampsAt[4]; highp vec4 lampsTo[4]; highp vec4 glow; highp vec4 frosty; highp vec4 tint; highp vec3 box; highp float px; highp vec3 shift; highp float time; highp vec3 mid; highp float lampsOn; highp vec3 trail; highp vec3 at; highp vec3 sunY; highp vec3 eye; highp vec3 lampAt; highp vec3 lampTo; highp vec3 flood; };
layout(location=0) in vec3 pos; layout(location=1) in vec2 uv;      out vec2 T; out float A; out vec3 P; void main(){ vec3 q = pos + at; float far = smoothstep(4200., 6600., length(q.xz)); if (far > 0.) q.y = mix(q.y, min(q.y, -25.), far); P = q; T = vec2(uv.x * 2. - 1., uv.y); int kind = int(how.z + .5); vec3 r = pos; float die = fract(r.x * 17.3 + r.z * 5.1);
    if (kind >= 2) { float u = time * (kind == 2 ? 6.5 : 2.2) + die * 9., k = floor(u), t = u - k; r = fract(r + vec3(k * .618, 0., k * .414)); q = mod(r * box + shift - mid + box * .5, box) - box * .5 + mid; q.y = trail.y + dot(q.xz, trail.xz); float d = length(q), w = max(how.x * (kind == 2 ? .5 + t : 1.), d * px * .6); vec3 X = normalize(vec3(-q.z, 0., q.x)); if (kind == 2) { q += X * T.x * w * 1.4; q.y += (uv.y * .5 + .5) * w * 1.6; A = (1. - t) * min(1., how.x * 1.5 / (d * px * .6)); } else { q.y += (.05 + .4 * die * die) * 4. * t * (1. - t); q += X * T.x * w; q.y += uv.y * w; A = 1.; } A *= 1. - smoothstep(10., 22., d); }
    else { q = mod(r * box + shift - mid + box * .5, box) - box * .5 + mid; q.x += how.y * .35 * sin(time * (.8 + r.x) + r.y * 40.); q.z += how.y * .35 * sin(time * (.7 + r.z) + r.x * 40.); if (kind == 1) q.y += how.y * .3 * sin(time * (1.3 + r.y) + r.z * 30.); float d = length(q), w = max(how.x * (.7 + .7 * die), d * px * .55), size = how.x * (.7 + .7 * die); vec3 t = trail * (.82 + .36 * die), dir = q / max(d, .01), S = cross(dir, t); float sl = length(S); S = sl > 1e-5 ? S / sl : normalize(vec3(-dir.z, 0., dir.x)); vec3 along = cross(S, dir);
      if (kind == 1) { float a = time * (3. + 5. * die) + die * 40.; vec3 X = normalize(vec3(-dir.z, 0., dir.x)), Y = vec3(0., 1., 0.); q += (X * cos(a) + Y * sin(a)) * T.x * w * 1.5 + (Y * cos(a) - X * sin(a)) * uv.y * w * (.25 + .75 * abs(sin(a * .7))); } else q += t * -(uv.x - .5) + along * T.x * w * -1. + S * uv.y * w;
      vec3 e = abs(q - mid) / (box * .5); float rim = max(e.x, max(e.y, e.z)); A = min(1., pow(size / (d * px * .55), .8)) * smoothstep(1., 2.6, d) * (1. - smoothstep(.82, 1., rim)) / (1. + sl * .02); } P = q; gl_Position = view * vec4(q, 1.); })GLSL";
static const char F_drop[] = R"GLSL(#version 300 es

/*DEFS*/layout(std140) uniform Given { highp vec4 how; highp mat4 view; highp vec4 sunA; highp vec4 sunB; highp vec4 sunTo; highp mat4 lit; highp mat4 lit2; highp vec4 haze; highp vec4 haze2; highp vec4 lamp; highp vec4 lampsAt[4]; highp vec4 lampsTo[4]; highp vec4 glow; highp vec4 frosty; highp vec4 tint; highp vec3 box; highp float px; highp vec3 shift; highp float time; highp vec3 mid; highp float lampsOn; highp vec3 trail; highp vec3 at; highp vec3 sunY; highp vec3 eye; highp vec3 lampAt; highp vec3 lampTo; highp vec3 flood; };
precision highp float; 
precision highp float; precision highp sampler2DShadow;  
#ifdef SOFT
uniform sampler2D mapA, mapB;
float over(sampler2D m, vec2 g, float y, float k, float cell, float first){ float n = length(sunTo.xy), tilt = sqrt(1. + n * n); vec2 t = n > .01 ? sunTo.xy / n : vec2(0., 1.), u = t * k * (.45 + .55 * n); g += t * k * sunY.z * .5;      
 
  vec4 q = textureLod(m, g, first) + textureLod(m, g + u, first) + textureLod(m, g - u, first); if (q.r + q.b < .003) return 0.;
  vec2 c = q.rb, h = q.ga / max(c, .001) - y; c *= step(vec2(-.05, .3), h); if (c.x + c.y < .003) return 0.; float D = sunY.z + sunTo.w * dot(c, h) / (c.x + c.y), step_ = D * tilt / 6., l = clamp(log2(max(D * .55, step_) / cell), .9, 4.), s = 0.; u = t * step_ * k; vec2 v = vec2(-t.y, t.x) * D * .24 * k;
  for (int i = 0; i < 6; i++) { float x = float(i) - 2.5; q = textureLod(m, g + u * x + (i % 2 == 0 ? v : -v), l); h = q.ga / max(q.rb, .001) - y; s += (3.5 - abs(x)) * min(1., dot(q.rb, smoothstep(vec2(-.05, .3), vec2(.03, .6), h))); } return s / 12.; }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.445, .485, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w - sunY.x, sunA.z, 1. / (768. * sunA.z), 3.);
  if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w - sunY.y, sunB.z, 1. / (768. * sunB.z), 2.) * (1. - smoothstep(.44, .48, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#else
uniform sampler2DShadow mapA, mapB;

float over(sampler2DShadow m, vec2 g, float h){ vec2 c = g * 2048. + .5, b0 = floor(c), f = c - b0; b0 -= .5; vec3 wu = vec3(4. - 3. * f.x, 7., 1. + 3. * f.x), wv = vec3(4. - 3. * f.y, 7., 1. + 3. * f.y), u = vec3((3. - 2. * f.x) / wu.x - 2., (3. + f.x) / 7., f.x / wu.z + 2.), v = vec3((3. - 2. * f.y) / wv.x - 2., (3. + f.y) / 7., f.y / wv.z + 2.); float l = 0.; for (int y = 0; y < 3; y++) for (int x = 0; x < 3; x++) l += wu[x] * wv[y] * texture(m, vec3((b0 + vec2(u[x], v[y]) * sunTo.w) / 2048., .5 - h / 800.)); return sunTo.w > 1.5 ? 1. - l / 144. : smoothstep(.24, .76, 1. - l / 144.); }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.47, .495, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w); if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w) * (1. - smoothstep(.46, .5, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#endif
       float gShade = 0.;   
 vec3 day(vec3 c){ return (lit * vec4(c, 1.)).rgb; }

vec3 cold(vec3 c, vec3 o){ if (frosty.w < .01) return o; float l = dot(c, vec3(.3333)); return mix(o, frosty.rgb * min(l / .87, 1.12), smoothstep(0., .05, (c.b - c.r) / max(l, .05)) * smoothstep(.42, .68, l) * frosty.w * .95); }

vec3 grain(vec3 c){ float n = 52.9829189 * fract(dot(gl_FragCoord.xy, vec2(.06711056, .00583715))); return c + (fract(vec3(n, n + .37, n + .71)) - .5) / 255.; }
vec3 air(vec3 c, vec3 p){ float d = length(p.xz), h = 1. - exp(-3.912 * d / haze.w); h *= .97; vec3 q = mix(haze.rgb, haze2.rgb, haze2.w * pow(max(0., dot(normalize(p.xz + 1e-4), glow.xy)), 6.)); return grain(mix(c, q, clamp(h, 0., 1.))); }


float dipped(vec3 q, vec3 to, float gap){ float a = dot(q.xz, to.xz); if (a < .1 || a > 220.) return 0.; float b = dot(q.xz, vec2(-to.z, to.x)), c = b - .05 * a, w = gap + .55 + (c > 0. ? .20 : .15) * a, k = gap + 1.3 + .42 * a, e = .76 * exp(-c * c / (w * w)) + .24 * exp(-b * b / (k * k)), v = q.y - a * to.y + .010 * a - .10 * clamp(b - .02 * a, 0., .10 * a);
  return e * (.64 * smoothstep(0., 2.2, a) + .36 * smoothstep(3., 15., a)) * exp(-max(0., a - 10.) / (30. + 14. * smoothstep(0., .1, b / a))) * mix(1., .10 * exp(-v / (1.5 + .05 * a)), smoothstep(-.03, .12 + .012 * a, v)); }

float high(vec3 q, vec3 to, float gap){ float a = dot(q.xz, to.xz); if (a < 2. || a > 600.) return 0.; float b = dot(q.xz, vec2(-to.z, to.x)), w = gap + .9 + .10 * a, k = gap + 3. + .5 * a, v = max(0., q.y - a * (to.y + .035)); return smoothstep(2., 34., a) * exp(-max(0., a - 34.) / (95. * max(1., lamp.y))) * (exp(-b * b / (w * w)) + .38 * exp(-b * b / (k * k))) * exp(-v * v / (.3 + .0016 * a * a)); }
float beam(vec3 p){ float e = 0.; if (lamp.x + lamp.y > .01) { vec3 q = p - lampAt; if (lamp.x > .01) e = 1.8 * lamp.x * dipped(q, lampTo, lamp.w); if (lamp.y > .01) e += 1.4 * min(1., lamp.y) * high(q, lampTo, lamp.w); } for (int i = 0; i < 4; i++) { if (float(i) >= lampsOn) break; vec3 q = p - lampsAt[i].xyz; float a = dot(q.xz, lampsTo[i].xz);  if (a > .1 && a < 60.) e += 1.4 * lampsTo[i].w * dipped(q, lampsTo[i].xyz, lampsAt[i].w) * (1. - smoothstep(6., 60., a)) * (1. - .4 * smoothstep(6., 34., a)); } return e; }

vec3 lampOn(vec3 raw, vec3 c, vec3 p){ c = mix(c, vec3(.047, .068, .105), gShade); float e = beam(p) * lamp.z; if (flood.x > .01) { vec3 q = p - lampAt; float a = dot(q.xz, lampTo.xz), b = length(q.xz - lampTo.xz * a); e += flood.x * (1. - smoothstep(9., 26., b)) * smoothstep(flood.y - 60., flood.y, a) * (1. - smoothstep(flood.z, flood.z + 60., a)); } raw *= 1. - .34 * smoothstep(.35, .85, dot(raw, vec3(.33))); return c + raw * vec3(1., .93, .80) * e * (1. - c * .75); }
float hash(vec2 p){ p = fract(p * vec2(.1031, .1130)); p += dot(p, p.yx + 33.33); return fract((p.x + p.y) * p.x * 17.31); }
float noise(vec2 p){ vec2 i = floor(p), f = fract(p); f = f * f * (3. - 2. * f); return mix(mix(hash(i), hash(i + vec2(1, 0)), f.x), mix(hash(i + vec2(0, 1)), hash(i + vec2(1, 1)), f.x), f.y); } in vec2 T; in float A; in vec3 P; out vec4 O;  void main(){ float k = how.z > .5 && how.z < 1.5 ? step(abs(T.y) + abs(T.x) * .75, 1.) : (1. - T.y * T.y) * (1. - smoothstep(.6, 1., abs(T.x))), a = tint.a * A * k; if (a < .008) discard; vec3 c = tint.rgb; c = c + vec3(1., .94, .82) * beam(P) * lamp.z * .9 * (1. - c * .6); O = vec4(air(c, P), 1.) * a; })GLSL";
static const UniformAt U_throwS[] = { { "box", Type::F4, 1, 0 }, { "at", Type::F3, 1, 16 }, { "thin", Type::F1, 1, 28 }, { "slant", Type::F2, 1, 32 }, { "low", Type::F1, 1, 40 } };
static const char* const S_throwS[] = { "s" };
static const char V_throwS[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp vec4 box; highp vec3 at; highp float thin; highp vec2 slant; highp float low; };
layout(location=0) in vec3 pos; layout(location=1) in vec2 uv; layout(location=2) in vec4 lie;     out vec4 T; out vec3 Q; out float V; void main(){ vec3 q = pos + at; V = 1.; float n = length(slant); vec2 t = n > .001 ? slant / n : vec2(0., 1.); float x = lie.x; if (uv.x < -.5 && x != 0.) { float w = max(abs(x), thin); V = abs(x) / w; x = sign(x) * w; } q.xz += vec2(-t.y, t.x) * x + t * max(0., .55 - n) * lie.y; q.y += lie.y; T = vec4(uv, step(-.5, uv.x), 0.); Q = q; gl_Position = vec4(((q.xz + slant * q.y) * box.z + box.xy) * 2. - 1., clamp(-(q.y + box.w) / 400., -1., 1.), 1.); })GLSL";
static const char F_throwS[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp vec4 box; highp vec3 at; highp float thin; highp vec2 slant; highp float low; };
precision highp float; uniform sampler2D s;  in vec4 T; in vec3 Q; in float V; out vec4 O; void main(){ float c = V, plate = 0.; if (T.z > .5) { c = texture(s, T.xy).a; if (c < .1) discard; } float h = Q.y + low; O = plate > .5 ? vec4(0., 0., c, c * h) : vec4(c, c * h, 0., 0.); })GLSL";
static const UniformAt U_throwL[] = { { "box", Type::F4, 1, 0 }, { "at", Type::F3, 1, 16 }, { "all", Type::F1, 1, 28 }, { "slant", Type::F2, 1, 32 }, { "low", Type::F1, 1, 40 } };
static const char* const S_throwL[] = { "s" };
static const char V_throwL[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp vec4 box; highp vec3 at; highp float all; highp vec2 slant; highp float low; };
layout(location=0) in vec3 pos; layout(location=1) in vec4 col; layout(location=2) in vec2 w;     out vec4 T; out vec3 Q; out float V; void main(){ vec3 q = pos + at; V = 1.; T = vec4(abs(w.y - .001) < 1e-5 ? 1. : 0.); int k = int(col.a * 255. + .5); if (all < .5 && k != 3) q = vec3(1e7); Q = q; gl_Position = vec4(((q.xz + slant * q.y) * box.z + box.xy) * 2. - 1., clamp(-(q.y + box.w) / 400., -1., 1.), 1.); })GLSL";
static const char F_throwL[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp vec4 box; highp vec3 at; highp float all; highp vec2 slant; highp float low; };
precision highp float; uniform sampler2D s;  in vec4 T; in vec3 Q; in float V; out vec4 O; void main(){ float c = V, plate = 0.; vec3 e = cross(dFdx(Q), dFdy(Q)); plate = max(T.x, step(.75, abs(e.y) / max(1e-9, length(e)))); float h = Q.y + low; O = plate > .5 ? vec4(0., 0., c, c * h) : vec4(c, c * h, 0., 0.); })GLSL";
static const UniformAt U_throwC[] = { { "turn", Type::M4, 1, 0 }, { "crush", Type::F4, 1, 64 }, { "crumb", Type::F4, 1, 80 }, { "box", Type::F4, 1, 96 }, { "at", Type::F3, 1, 112 }, { "low", Type::F1, 1, 124 }, { "slant", Type::F2, 1, 128 } };
static const char* const S_throwC[] = { "s" };
static const char V_throwC[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp mat4 turn; highp vec4 crush; highp vec4 crumb; highp vec4 box; highp vec3 at; highp float low; highp vec2 slant; };
layout(location=0) in vec3 pos; layout(location=1) in vec4 uv; layout(location=2) in vec3 nor;       
vec3 bend(vec3 p, vec3 n, float k, out float R){ R = 0.; if (crush.y < .01) return p; bool w = abs(p.z - crumb.x) < crumb.y * 1.03 && p.y < crumb.y * 2.06 && (k > 2.5 && k < 3.5 || n.x * n.x > .9998); float t = clamp((crush.x - (w ? crumb.x : p.z)) / (crush.x - crumb.z), 0., 1.), d = crush.y * pow(t, 1.35), s = crush.z;
  if (w) { if (crush.w * p.x > .01) return vec3(p.x, -9., p.z); float a = (.10 + .16 * sin(s * 5. + sign(p.x))) * crush.y * t; p.z += d; p.x += (p.z - crumb.x - d) * a; return p; }
  float up = smoothstep(.34, .72, p.y / crumb.w), hill = sin(3.1416 * pow(t, .8)); d *= 1. + .16 * sin(s * 6. + p.x * 1.9) * t; p.z += d; float saw = abs(fract(t * 3.1 + .22 * sin(s * 4. + p.x * 2.2)) * 2. - 1.) - .5; p.y += crush.y * (up * hill * (.26 * (1. + .4 * sin(s * 3. + p.x * 2.6)) + .30 * saw) - .09 * t * (1. - up)); p.x += sign(p.x) * crush.y * .07 * saw * t * (1. - up); p.x *= 1. + .10 * crush.y * t; p += sin(p.yzx * vec3(9.1, 11.3, 10.2) + s * vec3(3., 5., 7.)) * vec3(.05, .055, .04) * min(crush.y, .8) * t; R = t * min(1., crush.y * 2.); return p; }    out vec4 T; out vec3 Q; out float V; void main(){ vec3 q = pos + at; V = 1.; float R; q = (turn * vec4(bend(pos, nor, uv.z, R), 1.)).xyz + at; T = uv; Q = q; gl_Position = vec4(((q.xz + slant * q.y) * box.z + box.xy) * 2. - 1., clamp(-(q.y + box.w) / 400., -1., 1.), 1.); })GLSL";
static const char F_throwC[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp mat4 turn; highp vec4 crush; highp vec4 crumb; highp vec4 box; highp vec3 at; highp float low; highp vec2 slant; };
precision highp float; uniform sampler2D s;  in vec4 T; in vec3 Q; in float V; out vec4 O; void main(){ float c = V, plate = 0.; if (texture(s, T.xy).a < .45 && (T.z < .5 || T.z > 5.5)) discard; float h = Q.y + low; O = plate > .5 ? vec4(0., 0., c, c * h) : vec4(c, c * h, 0., 0.); })GLSL";
static const UniformAt U_throwT[] = { { "box", Type::F4, 1, 0 }, { "at", Type::F3, 1, 16 }, { "low", Type::F1, 1, 28 }, { "slant", Type::F2, 1, 32 } };
static const char* const S_throwT[] = { "s" };
static const char V_throwT[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp vec4 box; highp vec3 at; highp float low; highp vec2 slant; };
layout(location=0) in vec3 pos; layout(location=1) in vec2 uv;    out vec4 T; out vec3 Q; out float V; void main(){ vec3 q = pos + at; V = 1.; T = vec4(uv, 0., 0.); Q = q; gl_Position = vec4(((q.xz + slant * q.y) * box.z + box.xy) * 2. - 1., clamp(-(q.y + box.w) / 400., -1., 1.), 1.); })GLSL";
static const char F_throwT[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp vec4 box; highp vec3 at; highp float low; highp vec2 slant; };
precision highp float; uniform sampler2D s;  in vec4 T; in vec3 Q; in float V; out vec4 O; void main(){ float c = V, plate = 0.; c = texture(s, T.xy).a; if (c < .1) discard; float h = Q.y + low; O = plate > .5 ? vec4(0., 0., c, c * h) : vec4(c, c * h, 0., 0.); })GLSL";
static const UniformAt U_throwP[] = { { "box", Type::F4, 1, 0 }, { "at", Type::F3, 1, 16 }, { "road", Type::F1, 1, 28 }, { "slant", Type::F2, 1, 32 }, { "low", Type::F1, 1, 40 } };
static const char* const S_throwP[] = { "s" };
static const char V_throwP[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp vec4 box; highp vec3 at; highp float road; highp vec2 slant; highp float low; };
layout(location=0) in vec3 pos;     out vec4 T; out vec3 Q; out float V; void main(){ vec3 q = pos + at; V = 1.; T = vec4(road); Q = q; gl_Position = vec4(((q.xz + slant * q.y) * box.z + box.xy) * 2. - 1., clamp(-(q.y + box.w) / 400., -1., 1.), 1.); })GLSL";
static const char F_throwP[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp vec4 box; highp vec3 at; highp float road; highp vec2 slant; highp float low; };
precision highp float; uniform sampler2D s;  in vec4 T; in vec3 Q; in float V; out vec4 O; void main(){ float c = V, plate = 0.; plate = T.x; float h = Q.y + low; O = plate > .5 ? vec4(0., 0., c, c * h) : vec4(c, c * h, 0., 0.); })GLSL";
static const UniformAt U_mark[] = { { "z", Type::F1, 1, 0 }, { "al", Type::F1, 1, 4 } };
static const char* const S_mark[] = { nullptr };
static const char V_mark[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp float z; highp float al; };
layout(location=0) in vec2 pos;  void main(){ gl_Position = vec4(pos, z, 1.); })GLSL";
static const char F_mark[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp float z; highp float al; };
precision mediump float; out vec4 O;  void main(){ O = vec4(0., 0., 0., al); })GLSL";
static const UniformAt U_blur[] = { { "run", Type::F4, 1, 0 }, { "goal", Type::F2, 1, 16 } };
static const char* const S_blur[] = { "a" };
static const char V_blur[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp vec4 run; highp vec2 goal; };
layout(location=0) in vec2 pos; out vec2 U; void main(){ U = pos * .5 + .5; gl_Position = vec4(pos, 0., 1.); })GLSL";
static const char F_blur[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp vec4 run; highp vec2 goal; };
precision highp float; vec3 grain(vec3 c){ float n = 52.9829189 * fract(dot(gl_FragCoord.xy, vec2(.06711056, .00583715))); return c + (fract(vec3(n, n + .37, n + .71)) - .5) / 255.; } in vec2 U; out vec4 O; uniform sampler2D a;  
      
      
      float smear(vec2 d, float al){ float n = floor((1. - al) / .08 + .5); if (n > 7.5) return 0.; float g = max(-d.y * run.x, abs(d.x) * run.y), lo = n < .5 ? 1.5 : 4. * pow(1.7, n - 1.), hi = 4. * pow(1.7, n); return min(clamp(g, run.w / hi, run.w / lo) * (1. - smoothstep(5., 8., n)), run.z); }
      void main(){ vec4 c = texture(a, U); if (c.a < .3) { O = vec4(c.rgb, 1.); return; } vec2 d = U - goal, px = vec2(textureSize(a, 0)); float k = smear(d, c.a), K = clamp(max(-d.y * run.x, abs(d.x) * run.y), 0., run.z), j = fract(52.9829189 * fract(dot(gl_FragCoord.xy, vec2(.06711056, .00583715)))) - .5, L = length(d * px); vec3 s = c.rgb;
        if (k * L > 1.) { float l = max(0., log2(k * L / 8.) - .3), n = 1.;  for (float i = 0.; i < 8.; i++) { vec2 p = U - d * k * ((i + .5 + j * .7) / 8. - .5); vec4 q = textureLod(a, p, l); float w = step(.3, q.a) * step(0., p.x) * step(p.x, 1.) * step(0., p.y); s += q.rgb * w; n += w; } s /= n; }
        
        if (K > k * 1.35 && K * L > 2.) { float E = 0.; for (float i = 0.; i < 6.; i++) { vec2 p = U - d * K * ((i + .5 + j * .5) / 6. - .5); float al = textureLod(a, p, 0.).a; if (al > .3) E = max(E, smear(p - goal, al)); } E = min(E * 1.1, K); 
          if (E > k * 1.25 && E * L > 1.) { float l = max(0., log2(E * L / 8.)), m = 0., all_ = 0.; vec3 o = vec3(0.); for (float i = 0.; i < 8.; i++) { float t = (i + .5 + j) / 8. - .5; vec2 p = U - d * E * t; float al = textureLod(a, p, 0.).a, e = smear(p - goal, al), w = smoothstep(0., .3 * E, e - 2. * abs(t) * E + .3 * e) * step(0., p.x) * step(p.x, 1.) * step(0., p.y); all_ += smoothstep(0., .3 * E, E - 2. * abs(t) * E + .3 * E); w *= step(.3, al) * step(k * 1.25, e); o += textureLod(a, p, l).rgb * w; m += w; } if (m > 0.) s = mix(s, o / m, min(1., m / all_)); } }
        O = vec4(s == c.rgb ? s : grain(s), 1.); })GLSL";
static const UniformAt U_car[] = { { "turn", Type::M4, 1, 0 }, { "crush", Type::F4, 1, 64 }, { "crumb", Type::F4, 1, 80 }, { "sunA", Type::F4, 1, 96 }, { "sunB", Type::F4, 1, 112 }, { "sunTo", Type::F4, 1, 128 }, { "view", Type::M4, 1, 144 }, { "lit", Type::M4, 1, 208 }, { "lit2", Type::M4, 1, 272 }, { "haze", Type::F4, 1, 336 }, { "haze2", Type::F4, 1, 352 }, { "lamp", Type::F4, 1, 368 }, { "lampsAt[0]", Type::F4, 4, 384 }, { "lampsTo[0]", Type::F4, 4, 448 }, { "glow", Type::F4, 1, 512 }, { "frosty", Type::F4, 1, 528 }, { "poles[0]", Type::F4, 4, 544 }, { "shotView", Type::M4, 1, 608 }, { "gloss", Type::F4, 1, 672 }, { "lid", Type::F4, 1, 688 }, { "den", Type::F4, 1, 704 }, { "sunY", Type::F3, 1, 720 }, { "grow", Type::F1, 1, 732 }, { "at", Type::F3, 1, 736 }, { "roof", Type::F1, 1, 748 }, { "eye", Type::F3, 1, 752 }, { "lampsOn", Type::F1, 1, 764 }, { "lampAt", Type::F3, 1, 768 }, { "time", Type::F1, 1, 780 }, { "lampTo", Type::F3, 1, 784 }, { "line", Type::F1, 1, 796 }, { "flood", Type::F3, 1, 800 }, { "bright", Type::F1, 1, 812 }, { "poleCol", Type::F3, 1, 816 }, { "veil", Type::F1, 1, 828 }, { "paint", Type::F3, 1, 832 }, { "paint2", Type::F3, 1, 848 }, { "toSun", Type::F3, 1, 864 }, { "dayWhite", Type::F3, 1, 880 }, { "lamps", Type::F3, 1, 896 }, { "tile", Type::F2, 1, 912 } };
static const char* const S_car[] = { "mapA", "mapB", "s", "shot" };
static const char V_car[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp mat4 turn; highp vec4 crush; highp vec4 crumb; highp vec4 sunA; highp vec4 sunB; highp vec4 sunTo; highp mat4 view; highp mat4 lit; highp mat4 lit2; highp vec4 haze; highp vec4 haze2; highp vec4 lamp; highp vec4 lampsAt[4]; highp vec4 lampsTo[4]; highp vec4 glow; highp vec4 frosty; highp vec4 poles[4]; highp mat4 shotView; highp vec4 gloss; highp vec4 lid; highp vec4 den; highp vec3 sunY; highp float grow; highp vec3 at; highp float roof; highp vec3 eye; highp float lampsOn; highp vec3 lampAt; highp float time; highp vec3 lampTo; highp float line; highp vec3 flood; highp float bright; highp vec3 poleCol; highp float veil; highp vec3 paint; highp vec3 paint2; highp vec3 toSun; highp vec3 dayWhite; highp vec3 lamps; highp vec2 tile; };
layout(location=0) in vec3 pos; layout(location=1) in vec4 uv; layout(location=2) in vec3 nor;        
vec3 bend(vec3 p, vec3 n, float k, out float R){ R = 0.; if (crush.y < .01) return p; bool w = abs(p.z - crumb.x) < crumb.y * 1.03 && p.y < crumb.y * 2.06 && (k > 2.5 && k < 3.5 || n.x * n.x > .9998); float t = clamp((crush.x - (w ? crumb.x : p.z)) / (crush.x - crumb.z), 0., 1.), d = crush.y * pow(t, 1.35), s = crush.z;
  if (w) { if (crush.w * p.x > .01) return vec3(p.x, -9., p.z); float a = (.10 + .16 * sin(s * 5. + sign(p.x))) * crush.y * t; p.z += d; p.x += (p.z - crumb.x - d) * a; return p; }
  float up = smoothstep(.34, .72, p.y / crumb.w), hill = sin(3.1416 * pow(t, .8)); d *= 1. + .16 * sin(s * 6. + p.x * 1.9) * t; p.z += d; float saw = abs(fract(t * 3.1 + .22 * sin(s * 4. + p.x * 2.2)) * 2. - 1.) - .5; p.y += crush.y * (up * hill * (.26 * (1. + .4 * sin(s * 3. + p.x * 2.6)) + .30 * saw) - .09 * t * (1. - up)); p.x += sign(p.x) * crush.y * .07 * saw * t * (1. - up); p.x *= 1. + .10 * crush.y * t; p += sin(p.yzx * vec3(9.1, 11.3, 10.2) + s * vec3(3., 5., 7.)) * vec3(.05, .055, .04) * min(crush.y, .8) * t; R = t * min(1., crush.y * 2.); return p; }
precision highp float; precision highp sampler2DShadow;  
#ifdef SOFT
uniform sampler2D mapA, mapB;
float over(sampler2D m, vec2 g, float y, float k, float cell, float first){ float n = length(sunTo.xy), tilt = sqrt(1. + n * n); vec2 t = n > .01 ? sunTo.xy / n : vec2(0., 1.), u = t * k * (.45 + .55 * n); g += t * k * sunY.z * .5;      
 
  vec4 q = textureLod(m, g, first) + textureLod(m, g + u, first) + textureLod(m, g - u, first); if (q.r + q.b < .003) return 0.;
  vec2 c = q.rb, h = q.ga / max(c, .001) - y; c *= step(vec2(-.05, .3), h); if (c.x + c.y < .003) return 0.; float D = sunY.z + sunTo.w * dot(c, h) / (c.x + c.y), step_ = D * tilt / 6., l = clamp(log2(max(D * .55, step_) / cell), .9, 4.), s = 0.; u = t * step_ * k; vec2 v = vec2(-t.y, t.x) * D * .24 * k;
  for (int i = 0; i < 6; i++) { float x = float(i) - 2.5; q = textureLod(m, g + u * x + (i % 2 == 0 ? v : -v), l); h = q.ga / max(q.rb, .001) - y; s += (3.5 - abs(x)) * min(1., dot(q.rb, smoothstep(vec2(-.05, .3), vec2(.03, .6), h))); } return s / 12.; }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.445, .485, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w - sunY.x, sunA.z, 1. / (768. * sunA.z), 3.);
  if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w - sunY.y, sunB.z, 1. / (768. * sunB.z), 2.) * (1. - smoothstep(.44, .48, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#else
uniform sampler2DShadow mapA, mapB;

float over(sampler2DShadow m, vec2 g, float h){ vec2 c = g * 2048. + .5, b0 = floor(c), f = c - b0; b0 -= .5; vec3 wu = vec3(4. - 3. * f.x, 7., 1. + 3. * f.x), wv = vec3(4. - 3. * f.y, 7., 1. + 3. * f.y), u = vec3((3. - 2. * f.x) / wu.x - 2., (3. + f.x) / 7., f.x / wu.z + 2.), v = vec3((3. - 2. * f.y) / wv.x - 2., (3. + f.y) / 7., f.y / wv.z + 2.); float l = 0.; for (int y = 0; y < 3; y++) for (int x = 0; x < 3; x++) l += wu[x] * wv[y] * texture(m, vec3((b0 + vec2(u[x], v[y]) * sunTo.w) / 2048., .5 - h / 800.)); return sunTo.w > 1.5 ? 1. - l / 144. : smoothstep(.24, .76, 1. - l / 144.); }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.47, .495, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w); if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w) * (1. - smoothstep(.46, .5, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#endif
   out vec4 T; out vec3 N; out float Q; out float S; out float E; out vec3 P; void main(){ vec3 q = pos + at; float far = smoothstep(4200., 6600., length(q.xz)); if (far > 0.) q.y = mix(q.y, min(q.y, -25.), far); P = q; S = shaded((turn * vec4(pos.x, roof, pos.z, 1.)).xyz + at, .17); E = abs(dot(normalize(turn[2].xz), normalize(at.xz + vec2(.0001)))); vec3 n0 = mat3(turn) * nor; float R; q = (turn * vec4(bend(pos, nor, uv.z, R), 1.)).xyz + at; Q = R; q += n0 * grow * clamp(length(q) * .0016, .004, .05); P = q; T = uv; N = n0; gl_Position = view * vec4(q, 1.); })GLSL";
static const char F_car[] = R"GLSL(#version 300 es

/*DEFS*/layout(std140) uniform Given { highp mat4 turn; highp vec4 crush; highp vec4 crumb; highp vec4 sunA; highp vec4 sunB; highp vec4 sunTo; highp mat4 view; highp mat4 lit; highp mat4 lit2; highp vec4 haze; highp vec4 haze2; highp vec4 lamp; highp vec4 lampsAt[4]; highp vec4 lampsTo[4]; highp vec4 glow; highp vec4 frosty; highp vec4 poles[4]; highp mat4 shotView; highp vec4 gloss; highp vec4 lid; highp vec4 den; highp vec3 sunY; highp float grow; highp vec3 at; highp float roof; highp vec3 eye; highp float lampsOn; highp vec3 lampAt; highp float time; highp vec3 lampTo; highp float line; highp vec3 flood; highp float bright; highp vec3 poleCol; highp float veil; highp vec3 paint; highp vec3 paint2; highp vec3 toSun; highp vec3 dayWhite; highp vec3 lamps; highp vec2 tile; };
precision highp float; 
precision highp float; precision highp sampler2DShadow;  
#ifdef SOFT
uniform sampler2D mapA, mapB;
float over(sampler2D m, vec2 g, float y, float k, float cell, float first){ float n = length(sunTo.xy), tilt = sqrt(1. + n * n); vec2 t = n > .01 ? sunTo.xy / n : vec2(0., 1.), u = t * k * (.45 + .55 * n); g += t * k * sunY.z * .5;      
 
  vec4 q = textureLod(m, g, first) + textureLod(m, g + u, first) + textureLod(m, g - u, first); if (q.r + q.b < .003) return 0.;
  vec2 c = q.rb, h = q.ga / max(c, .001) - y; c *= step(vec2(-.05, .3), h); if (c.x + c.y < .003) return 0.; float D = sunY.z + sunTo.w * dot(c, h) / (c.x + c.y), step_ = D * tilt / 6., l = clamp(log2(max(D * .55, step_) / cell), .9, 4.), s = 0.; u = t * step_ * k; vec2 v = vec2(-t.y, t.x) * D * .24 * k;
  for (int i = 0; i < 6; i++) { float x = float(i) - 2.5; q = textureLod(m, g + u * x + (i % 2 == 0 ? v : -v), l); h = q.ga / max(q.rb, .001) - y; s += (3.5 - abs(x)) * min(1., dot(q.rb, smoothstep(vec2(-.05, .3), vec2(.03, .6), h))); } return s / 12.; }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.445, .485, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w - sunY.x, sunA.z, 1. / (768. * sunA.z), 3.);
  if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w - sunY.y, sunB.z, 1. / (768. * sunB.z), 2.) * (1. - smoothstep(.44, .48, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#else
uniform sampler2DShadow mapA, mapB;

float over(sampler2DShadow m, vec2 g, float h){ vec2 c = g * 2048. + .5, b0 = floor(c), f = c - b0; b0 -= .5; vec3 wu = vec3(4. - 3. * f.x, 7., 1. + 3. * f.x), wv = vec3(4. - 3. * f.y, 7., 1. + 3. * f.y), u = vec3((3. - 2. * f.x) / wu.x - 2., (3. + f.x) / 7., f.x / wu.z + 2.), v = vec3((3. - 2. * f.y) / wv.x - 2., (3. + f.y) / 7., f.y / wv.z + 2.); float l = 0.; for (int y = 0; y < 3; y++) for (int x = 0; x < 3; x++) l += wu[x] * wv[y] * texture(m, vec3((b0 + vec2(u[x], v[y]) * sunTo.w) / 2048., .5 - h / 800.)); return sunTo.w > 1.5 ? 1. - l / 144. : smoothstep(.24, .76, 1. - l / 144.); }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.47, .495, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w); if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w) * (1. - smoothstep(.46, .5, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#endif
       float gShade = 0.;   
 vec3 day(vec3 c){ return (lit * vec4(c, 1.)).rgb; }

vec3 cold(vec3 c, vec3 o){ if (frosty.w < .01) return o; float l = dot(c, vec3(.3333)); return mix(o, frosty.rgb * min(l / .87, 1.12), smoothstep(0., .05, (c.b - c.r) / max(l, .05)) * smoothstep(.42, .68, l) * frosty.w * .95); }

vec3 grain(vec3 c){ float n = 52.9829189 * fract(dot(gl_FragCoord.xy, vec2(.06711056, .00583715))); return c + (fract(vec3(n, n + .37, n + .71)) - .5) / 255.; }
vec3 air(vec3 c, vec3 p){ float d = length(p.xz), h = 1. - exp(-3.912 * d / haze.w); h *= .97; vec3 q = mix(haze.rgb, haze2.rgb, haze2.w * pow(max(0., dot(normalize(p.xz + 1e-4), glow.xy)), 6.)); return grain(mix(c, q, clamp(h, 0., 1.))); }


float dipped(vec3 q, vec3 to, float gap){ float a = dot(q.xz, to.xz); if (a < .1 || a > 220.) return 0.; float b = dot(q.xz, vec2(-to.z, to.x)), c = b - .05 * a, w = gap + .55 + (c > 0. ? .20 : .15) * a, k = gap + 1.3 + .42 * a, e = .76 * exp(-c * c / (w * w)) + .24 * exp(-b * b / (k * k)), v = q.y - a * to.y + .010 * a - .10 * clamp(b - .02 * a, 0., .10 * a);
  return e * (.64 * smoothstep(0., 2.2, a) + .36 * smoothstep(3., 15., a)) * exp(-max(0., a - 10.) / (30. + 14. * smoothstep(0., .1, b / a))) * mix(1., .10 * exp(-v / (1.5 + .05 * a)), smoothstep(-.03, .12 + .012 * a, v)); }

float high(vec3 q, vec3 to, float gap){ float a = dot(q.xz, to.xz); if (a < 2. || a > 600.) return 0.; float b = dot(q.xz, vec2(-to.z, to.x)), w = gap + .9 + .10 * a, k = gap + 3. + .5 * a, v = max(0., q.y - a * (to.y + .035)); return smoothstep(2., 34., a) * exp(-max(0., a - 34.) / (95. * max(1., lamp.y))) * (exp(-b * b / (w * w)) + .38 * exp(-b * b / (k * k))) * exp(-v * v / (.3 + .0016 * a * a)); }
float beam(vec3 p){ float e = 0.; if (lamp.x + lamp.y > .01) { vec3 q = p - lampAt; if (lamp.x > .01) e = 1.8 * lamp.x * dipped(q, lampTo, lamp.w); if (lamp.y > .01) e += 1.4 * min(1., lamp.y) * high(q, lampTo, lamp.w); } for (int i = 0; i < 4; i++) { if (float(i) >= lampsOn) break; vec3 q = p - lampsAt[i].xyz; float a = dot(q.xz, lampsTo[i].xz);  if (a > .1 && a < 60.) e += 1.4 * lampsTo[i].w * dipped(q, lampsTo[i].xyz, lampsAt[i].w) * (1. - smoothstep(6., 60., a)) * (1. - .4 * smoothstep(6., 34., a)); } return e; }

vec3 lampOn(vec3 raw, vec3 c, vec3 p){ c = mix(c, vec3(.047, .068, .105), gShade); float e = beam(p) * lamp.z; if (flood.x > .01) { vec3 q = p - lampAt; float a = dot(q.xz, lampTo.xz), b = length(q.xz - lampTo.xz * a); e += flood.x * (1. - smoothstep(9., 26., b)) * smoothstep(flood.y - 60., flood.y, a) * (1. - smoothstep(flood.z, flood.z + 60., a)); } raw *= 1. - .34 * smoothstep(.35, .85, dot(raw, vec3(.33))); return c + raw * vec3(1., .93, .80) * e * (1. - c * .75); }
float hash(vec2 p){ p = fract(p * vec2(.1031, .1130)); p += dot(p, p.yx + 33.33); return fract((p.x + p.y) * p.x * 17.31); }
float noise(vec2 p){ vec2 i = floor(p), f = fract(p); f = f * f * (3. - 2. * f); return mix(mix(hash(i), hash(i + vec2(1, 0)), f.x), mix(hash(i + vec2(0, 1)), hash(i + vec2(1, 1)), f.x), f.y); } in vec4 T; in vec3 N; in float Q; in float S; in float E; in vec3 P; out vec4 O; uniform sampler2D s;      uniform sampler2D shot;   void main(){ bool flat_ = T.z > 5.5; if (flat_) {  float e = smoothstep(.77, .82, E), g = fract(52.9829189 * fract(dot(gl_FragCoord.xy, vec2(.06711056, .00583715)))); if (T.z < 6.5 ? dot(N, P) > 0. || g >= e : g < e) discard; } if (veil < .5) { if (texture(s, T.xy).a < .45 && (T.z < .5 || flat_)) discard; O = vec4(0.); return; } if (line > .5) { if (T.z > .1 && T.z < .4) discard; O = vec4(air(day(vec3(.03, .035, .04)), P), 1.); return; }
      int k = flat_ ? 0 : int(T.z + .5); vec3 n = normalize(N); if (Q > .02) { vec3 g = normalize(cross(dFdx(P), dFdy(P))); if (dot(g, P) > 0.) g = -g; n = normalize(mix(n, g, min(1., Q * 1.5))); } vec3 raw, own = vec3(0.); float burn = 0., matt = 0.; if (k == 0) { vec4 q = texture(s, T.xy); if (q.a < .45) discard; raw = q.rgb / q.a; if (T.w > .5) { vec3 a = texture(s, T.xy + vec2(tile.x, 0.)).rgb; if (T.w < 1.5) { vec3 b = texture(s, T.xy + vec2(tile.x * 2., 0.)).rgb; own = mix(mix(raw, a, clamp(lamps.x, 0., 1.)), b, clamp(lamps.y, 0., 1.)); } else own = mix(raw, a, clamp(lamps.z, 0., 1.)); vec3 w = abs(own - raw); burn = clamp(max(w.x, max(w.y, w.z)) * 2.6 - .08, 0., 1.) * (T.w > 1.5 ? 1. - gloss.x : 1.);  } } else if (k == 1 || k == 2) { raw = k == 1 ?)GLSL"
R"GLSL( paint : paint2; if (T.x > .0005) { vec4 q = texture(s, T.xy); raw = raw * (1. - q.a) + q.rgb; if (gloss.x > 0.) { matt = q.a * (1. - smoothstep(.10, .26, max(q.r, max(q.g, q.b)) / max(q.a, .01))); vec2 e = (texture(s, lid.xy + T.xy * lid.zw).rg - .50196) * 1.6; n = normalize(n - turn[0].xyz * e.x + turn[2].xyz * e.y); } } } else raw = k == 3 ? vec3(.085, .09, .098) : vec3(.05, .052, .055);
      if (Q > .02) raw *= mix(1., .38 + .80 * clamp(dot(n, normalize(vec3(-.4 * lampTo.z, .55, .4 * lampTo.x) - .75 * lampTo)), 0., 1.), min(1., Q * 1.4)); gShade = S; float up = n.y, sun = max(0., dot(n, toSun)) * (1. - min(1., 2. * S)); if (k == 1 || k == 2) raw *= .84 + .22 * up; if (k > 2) raw *= .8 + .5 * max(0., up); vec3 o = day(clamp(raw, 0., 1.)) * (.93 + bright * .34 * (sun - .25)); vec3 white_ = mix(dayWhite, den.rgb, den.a);  o = mix(o, clamp(raw, 0., 1.) * den.rgb * (.72 + .36 * max(0., up)), den.a); gShade *= 1. - den.a; if (gloss.x > 0. && (k == 1 || k == 2)) {
        
        vec3 v = normalize(P), r = reflect(v, n); vec4 c = shotView * vec4(r, 0.); vec2 g = c.xy / max(c.w, .04); float up_ = max(1., g.y); g = vec2(g.x / up_, g.y > 1. ? .6 + .4 / g.y : g.y) * .5 + .5; g.x = 1. - abs(1. - mod(g.x, 2.)); float low = max(0., gloss.y - g.y); g.y += low; float a = 1. - max(0., -dot(v, n)), l = gloss.z + min(3., low * 14.) + 1.2 * matt + min(2., up_ - 1.); vec3 sky_ = textureLod(shot, g, l).rgb * .4 + (textureLod(shot, g + gloss.w * vec2(1., .6), l).rgb + textureLod(shot, g + gloss.w * vec2(-.7, .9), l).rgb + textureLod(shot, g + gloss.w * vec2(-.2, -1.1), l).rgb) * .2; sky_ = mix(sky_, haze.rgb * .86, min(1., low * 9.));
        
        float lum = dot(sky_, vec3(.3, .59, .11)), hum = dot(haze.rgb, vec3(.3, .59, .11)) * .86, land = (1. - smoothstep(.12, .5, g.y - gloss.y)) * (1. - smoothstep(hum, hum * 1.5 + .02, lum)); sky_ = mix(sky_, haze.rgb * .86 * (.88 + .12 * lum / max(hum, .01)), land * .92);
        float f = (.07 + .36 * pow(a, 3.2)) * (1. - .82 * matt) * gloss.x, q = max(0., dot(r, toSun)); o = o * (1. - f) + sky_ * f + dayWhite * vec3(1., .96, .88) * bright * (1. - den.a) * (1. - min(1., 2. * S)) * (1. - .9 * matt) * (.8 * pow(q, 1800.) + .16 * pow(q, 160.) + .05 * pow(q, 20.)); }
      else if (k == 1 || k == 2) { vec3 r = reflect(normalize(P), n); o = mix(o, white_ * vec3(.72, .80, .88), .10 + .22 * pow(1. - abs(dot(normalize(P), n)), 3.) * step(0., r.y)); } o = lampOn(raw, o, P);  if (poles[0].w > 0.) { float e = 0., b = 0.; vec3 r = reflect(normalize(P), n); for (int i = 0; i < 4; i++) { vec3 l = poles[i].xyz - P; float q = dot(l, l), m = max(0., dot(n, l)) / sqrt(q), w = poles[i].w * 62. / (q + 6.); e += w * (.22 + .78 * m); b += w * pow(max(0., dot(r, l) / sqrt(q)), 30.); } o += (raw * .62 * e + .16 * b) * poleCol * (1. - o * .8); } o = mix(o, own * 1.04, burn); O = vec4(air(o, P), 1.) * veil; })GLSL";
static const UniformAt U_glow[] = { { "view", Type::M4, 1, 0 }, { "sunA", Type::F4, 1, 64 }, { "sunB", Type::F4, 1, 80 }, { "sunTo", Type::F4, 1, 96 }, { "lit", Type::M4, 1, 112 }, { "lit2", Type::M4, 1, 176 }, { "haze", Type::F4, 1, 240 }, { "haze2", Type::F4, 1, 256 }, { "lamp", Type::F4, 1, 272 }, { "lampsAt[0]", Type::F4, 4, 288 }, { "lampsTo[0]", Type::F4, 4, 352 }, { "glow", Type::F4, 1, 416 }, { "frosty", Type::F4, 1, 432 }, { "at", Type::F3, 1, 448 }, { "lampsOn", Type::F1, 1, 460 }, { "sunY", Type::F3, 1, 464 }, { "time", Type::F1, 1, 476 }, { "eye", Type::F3, 1, 480 }, { "lampAt", Type::F3, 1, 496 }, { "lampTo", Type::F3, 1, 512 }, { "flood", Type::F3, 1, 528 } };
static const char* const S_glow[] = { "mapA", "mapB" };
static const char V_glow[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp mat4 view; highp vec4 sunA; highp vec4 sunB; highp vec4 sunTo; highp mat4 lit; highp mat4 lit2; highp vec4 haze; highp vec4 haze2; highp vec4 lamp; highp vec4 lampsAt[4]; highp vec4 lampsTo[4]; highp vec4 glow; highp vec4 frosty; highp vec3 at; highp float lampsOn; highp vec3 sunY; highp float time; highp vec3 eye; highp vec3 lampAt; highp vec3 lampTo; highp vec3 flood; };
layout(location=0) in vec3 pos; layout(location=1) in vec2 uv; layout(location=2) in vec4 col;   out vec2 T; out vec4 C; out vec3 P; void main(){ vec3 q = pos + at; float far = smoothstep(4200., 6600., length(q.xz)); if (far > 0.) q.y = mix(q.y, min(q.y, -25.), far); P = q; T = uv; C = col; gl_Position = view * vec4(q, 1.); })GLSL";
static const char F_glow[] = R"GLSL(#version 300 es

/*DEFS*/layout(std140) uniform Given { highp mat4 view; highp vec4 sunA; highp vec4 sunB; highp vec4 sunTo; highp mat4 lit; highp mat4 lit2; highp vec4 haze; highp vec4 haze2; highp vec4 lamp; highp vec4 lampsAt[4]; highp vec4 lampsTo[4]; highp vec4 glow; highp vec4 frosty; highp vec3 at; highp float lampsOn; highp vec3 sunY; highp float time; highp vec3 eye; highp vec3 lampAt; highp vec3 lampTo; highp vec3 flood; };
precision highp float; 
precision highp float; precision highp sampler2DShadow;  
#ifdef SOFT
uniform sampler2D mapA, mapB;
float over(sampler2D m, vec2 g, float y, float k, float cell, float first){ float n = length(sunTo.xy), tilt = sqrt(1. + n * n); vec2 t = n > .01 ? sunTo.xy / n : vec2(0., 1.), u = t * k * (.45 + .55 * n); g += t * k * sunY.z * .5;      
 
  vec4 q = textureLod(m, g, first) + textureLod(m, g + u, first) + textureLod(m, g - u, first); if (q.r + q.b < .003) return 0.;
  vec2 c = q.rb, h = q.ga / max(c, .001) - y; c *= step(vec2(-.05, .3), h); if (c.x + c.y < .003) return 0.; float D = sunY.z + sunTo.w * dot(c, h) / (c.x + c.y), step_ = D * tilt / 6., l = clamp(log2(max(D * .55, step_) / cell), .9, 4.), s = 0.; u = t * step_ * k; vec2 v = vec2(-t.y, t.x) * D * .24 * k;
  for (int i = 0; i < 6; i++) { float x = float(i) - 2.5; q = textureLod(m, g + u * x + (i % 2 == 0 ? v : -v), l); h = q.ga / max(q.rb, .001) - y; s += (3.5 - abs(x)) * min(1., dot(q.rb, smoothstep(vec2(-.05, .3), vec2(.03, .6), h))); } return s / 12.; }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.445, .485, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w - sunY.x, sunA.z, 1. / (768. * sunA.z), 3.);
  if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w - sunY.y, sunB.z, 1. / (768. * sunB.z), 2.) * (1. - smoothstep(.44, .48, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#else
uniform sampler2DShadow mapA, mapB;

float over(sampler2DShadow m, vec2 g, float h){ vec2 c = g * 2048. + .5, b0 = floor(c), f = c - b0; b0 -= .5; vec3 wu = vec3(4. - 3. * f.x, 7., 1. + 3. * f.x), wv = vec3(4. - 3. * f.y, 7., 1. + 3. * f.y), u = vec3((3. - 2. * f.x) / wu.x - 2., (3. + f.x) / 7., f.x / wu.z + 2.), v = vec3((3. - 2. * f.y) / wv.x - 2., (3. + f.y) / 7., f.y / wv.z + 2.); float l = 0.; for (int y = 0; y < 3; y++) for (int x = 0; x < 3; x++) l += wu[x] * wv[y] * texture(m, vec3((b0 + vec2(u[x], v[y]) * sunTo.w) / 2048., .5 - h / 800.)); return sunTo.w > 1.5 ? 1. - l / 144. : smoothstep(.24, .76, 1. - l / 144.); }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.47, .495, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w); if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w) * (1. - smoothstep(.46, .5, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#endif
       float gShade = 0.;   
 vec3 day(vec3 c){ return (lit * vec4(c, 1.)).rgb; }

vec3 cold(vec3 c, vec3 o){ if (frosty.w < .01) return o; float l = dot(c, vec3(.3333)); return mix(o, frosty.rgb * min(l / .87, 1.12), smoothstep(0., .05, (c.b - c.r) / max(l, .05)) * smoothstep(.42, .68, l) * frosty.w * .95); }

vec3 grain(vec3 c){ float n = 52.9829189 * fract(dot(gl_FragCoord.xy, vec2(.06711056, .00583715))); return c + (fract(vec3(n, n + .37, n + .71)) - .5) / 255.; }
vec3 air(vec3 c, vec3 p){ float d = length(p.xz), h = 1. - exp(-3.912 * d / haze.w); h *= .97; vec3 q = mix(haze.rgb, haze2.rgb, haze2.w * pow(max(0., dot(normalize(p.xz + 1e-4), glow.xy)), 6.)); return grain(mix(c, q, clamp(h, 0., 1.))); }


float dipped(vec3 q, vec3 to, float gap){ float a = dot(q.xz, to.xz); if (a < .1 || a > 220.) return 0.; float b = dot(q.xz, vec2(-to.z, to.x)), c = b - .05 * a, w = gap + .55 + (c > 0. ? .20 : .15) * a, k = gap + 1.3 + .42 * a, e = .76 * exp(-c * c / (w * w)) + .24 * exp(-b * b / (k * k)), v = q.y - a * to.y + .010 * a - .10 * clamp(b - .02 * a, 0., .10 * a);
  return e * (.64 * smoothstep(0., 2.2, a) + .36 * smoothstep(3., 15., a)) * exp(-max(0., a - 10.) / (30. + 14. * smoothstep(0., .1, b / a))) * mix(1., .10 * exp(-v / (1.5 + .05 * a)), smoothstep(-.03, .12 + .012 * a, v)); }

float high(vec3 q, vec3 to, float gap){ float a = dot(q.xz, to.xz); if (a < 2. || a > 600.) return 0.; float b = dot(q.xz, vec2(-to.z, to.x)), w = gap + .9 + .10 * a, k = gap + 3. + .5 * a, v = max(0., q.y - a * (to.y + .035)); return smoothstep(2., 34., a) * exp(-max(0., a - 34.) / (95. * max(1., lamp.y))) * (exp(-b * b / (w * w)) + .38 * exp(-b * b / (k * k))) * exp(-v * v / (.3 + .0016 * a * a)); }
float beam(vec3 p){ float e = 0.; if (lamp.x + lamp.y > .01) { vec3 q = p - lampAt; if (lamp.x > .01) e = 1.8 * lamp.x * dipped(q, lampTo, lamp.w); if (lamp.y > .01) e += 1.4 * min(1., lamp.y) * high(q, lampTo, lamp.w); } for (int i = 0; i < 4; i++) { if (float(i) >= lampsOn) break; vec3 q = p - lampsAt[i].xyz; float a = dot(q.xz, lampsTo[i].xz);  if (a > .1 && a < 60.) e += 1.4 * lampsTo[i].w * dipped(q, lampsTo[i].xyz, lampsAt[i].w) * (1. - smoothstep(6., 60., a)) * (1. - .4 * smoothstep(6., 34., a)); } return e; }

vec3 lampOn(vec3 raw, vec3 c, vec3 p){ c = mix(c, vec3(.047, .068, .105), gShade); float e = beam(p) * lamp.z; if (flood.x > .01) { vec3 q = p - lampAt; float a = dot(q.xz, lampTo.xz), b = length(q.xz - lampTo.xz * a); e += flood.x * (1. - smoothstep(9., 26., b)) * smoothstep(flood.y - 60., flood.y, a) * (1. - smoothstep(flood.z, flood.z + 60., a)); } raw *= 1. - .34 * smoothstep(.35, .85, dot(raw, vec3(.33))); return c + raw * vec3(1., .93, .80) * e * (1. - c * .75); }
float hash(vec2 p){ p = fract(p * vec2(.1031, .1130)); p += dot(p, p.yx + 33.33); return fract((p.x + p.y) * p.x * 17.31); }
float noise(vec2 p){ vec2 i = floor(p), f = fract(p); f = f * f * (3. - 2. * f); return mix(mix(hash(i), hash(i + vec2(1, 0)), f.x), mix(hash(i + vec2(0, 1)), hash(i + vec2(1, 1)), f.x), f.y); } in vec2 T; in vec4 C; in vec3 P; out vec4 O; void main(){ float r = length(T), a = r > 1. ? 0. : C.a * (.55 * exp(-r * r * 22.) * 1.6 + .5 * pow(1. - r, 2.6)); float d = length(P.xz); a *= exp(-1.2 * d / haze.w); O = vec4(C.rgb * a, 0.); })GLSL";
static const UniformAt U_soft[] = { { "view", Type::M4, 1, 0 }, { "sunA", Type::F4, 1, 64 }, { "sunB", Type::F4, 1, 80 }, { "sunTo", Type::F4, 1, 96 }, { "lit", Type::M4, 1, 112 }, { "lit2", Type::M4, 1, 176 }, { "haze", Type::F4, 1, 240 }, { "haze2", Type::F4, 1, 256 }, { "lamp", Type::F4, 1, 272 }, { "lampsAt[0]", Type::F4, 4, 288 }, { "lampsTo[0]", Type::F4, 4, 352 }, { "glow", Type::F4, 1, 416 }, { "frosty", Type::F4, 1, 432 }, { "at", Type::F3, 1, 448 }, { "lampsOn", Type::F1, 1, 460 }, { "sunY", Type::F3, 1, 464 }, { "time", Type::F1, 1, 476 }, { "eye", Type::F3, 1, 480 }, { "lampAt", Type::F3, 1, 496 }, { "lampTo", Type::F3, 1, 512 }, { "flood", Type::F3, 1, 528 } };
static const char* const S_soft[] = { "mapA", "mapB" };
static const char V_soft[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp mat4 view; highp vec4 sunA; highp vec4 sunB; highp vec4 sunTo; highp mat4 lit; highp mat4 lit2; highp vec4 haze; highp vec4 haze2; highp vec4 lamp; highp vec4 lampsAt[4]; highp vec4 lampsTo[4]; highp vec4 glow; highp vec4 frosty; highp vec3 at; highp float lampsOn; highp vec3 sunY; highp float time; highp vec3 eye; highp vec3 lampAt; highp vec3 lampTo; highp vec3 flood; };
layout(location=0) in vec3 pos; layout(location=1) in vec2 uv; layout(location=2) in vec4 col;   out vec2 T; out vec4 C; out vec3 P; void main(){ vec3 q = pos + at; float far = smoothstep(4200., 6600., length(q.xz)); if (far > 0.) q.y = mix(q.y, min(q.y, -25.), far); P = q; T = uv; C = col; gl_Position = view * vec4(q, 1.); })GLSL";
static const char F_soft[] = R"GLSL(#version 300 es

/*DEFS*/layout(std140) uniform Given { highp mat4 view; highp vec4 sunA; highp vec4 sunB; highp vec4 sunTo; highp mat4 lit; highp mat4 lit2; highp vec4 haze; highp vec4 haze2; highp vec4 lamp; highp vec4 lampsAt[4]; highp vec4 lampsTo[4]; highp vec4 glow; highp vec4 frosty; highp vec3 at; highp float lampsOn; highp vec3 sunY; highp float time; highp vec3 eye; highp vec3 lampAt; highp vec3 lampTo; highp vec3 flood; };
precision highp float; 
precision highp float; precision highp sampler2DShadow;  
#ifdef SOFT
uniform sampler2D mapA, mapB;
float over(sampler2D m, vec2 g, float y, float k, float cell, float first){ float n = length(sunTo.xy), tilt = sqrt(1. + n * n); vec2 t = n > .01 ? sunTo.xy / n : vec2(0., 1.), u = t * k * (.45 + .55 * n); g += t * k * sunY.z * .5;      
 
  vec4 q = textureLod(m, g, first) + textureLod(m, g + u, first) + textureLod(m, g - u, first); if (q.r + q.b < .003) return 0.;
  vec2 c = q.rb, h = q.ga / max(c, .001) - y; c *= step(vec2(-.05, .3), h); if (c.x + c.y < .003) return 0.; float D = sunY.z + sunTo.w * dot(c, h) / (c.x + c.y), step_ = D * tilt / 6., l = clamp(log2(max(D * .55, step_) / cell), .9, 4.), s = 0.; u = t * step_ * k; vec2 v = vec2(-t.y, t.x) * D * .24 * k;
  for (int i = 0; i < 6; i++) { float x = float(i) - 2.5; q = textureLod(m, g + u * x + (i % 2 == 0 ? v : -v), l); h = q.ga / max(q.rb, .001) - y; s += (3.5 - abs(x)) * min(1., dot(q.rb, smoothstep(vec2(-.05, .3), vec2(.03, .6), h))); } return s / 12.; }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.445, .485, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w - sunY.x, sunA.z, 1. / (768. * sunA.z), 3.);
  if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w - sunY.y, sunB.z, 1. / (768. * sunB.z), 2.) * (1. - smoothstep(.44, .48, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#else
uniform sampler2DShadow mapA, mapB;

float over(sampler2DShadow m, vec2 g, float h){ vec2 c = g * 2048. + .5, b0 = floor(c), f = c - b0; b0 -= .5; vec3 wu = vec3(4. - 3. * f.x, 7., 1. + 3. * f.x), wv = vec3(4. - 3. * f.y, 7., 1. + 3. * f.y), u = vec3((3. - 2. * f.x) / wu.x - 2., (3. + f.x) / 7., f.x / wu.z + 2.), v = vec3((3. - 2. * f.y) / wv.x - 2., (3. + f.y) / 7., f.y / wv.z + 2.); float l = 0.; for (int y = 0; y < 3; y++) for (int x = 0; x < 3; x++) l += wu[x] * wv[y] * texture(m, vec3((b0 + vec2(u[x], v[y]) * sunTo.w) / 2048., .5 - h / 800.)); return sunTo.w > 1.5 ? 1. - l / 144. : smoothstep(.24, .76, 1. - l / 144.); }
float shaded(vec3 p, float rise){ if (sunTo.z < .01) return 0.; float d = length(p.xz); if (d > 240.) return 0.; vec2 g = p.xz + sunTo.xy * p.y, a = g * sunA.z + sunA.xy, b = g * sunB.z + sunB.xy, f = abs(a - .5); float e = smoothstep(.47, .495, max(f.x, f.y)), s = 0.;
  if (e < 1.) s = over(mapA, a, p.y + rise + sunA.w); if (e > 0.) { f = abs(b - .5); s = mix(s, over(mapB, b, p.y + rise + .06 + sunB.w) * (1. - smoothstep(.46, .5, max(f.x, f.y))), e); }
  return s * sunTo.z * (1. - smoothstep(170., 240., d)); }
#endif
       float gShade = 0.;   
 vec3 day(vec3 c){ return (lit * vec4(c, 1.)).rgb; }

vec3 cold(vec3 c, vec3 o){ if (frosty.w < .01) return o; float l = dot(c, vec3(.3333)); return mix(o, frosty.rgb * min(l / .87, 1.12), smoothstep(0., .05, (c.b - c.r) / max(l, .05)) * smoothstep(.42, .68, l) * frosty.w * .95); }

vec3 grain(vec3 c){ float n = 52.9829189 * fract(dot(gl_FragCoord.xy, vec2(.06711056, .00583715))); return c + (fract(vec3(n, n + .37, n + .71)) - .5) / 255.; }
vec3 air(vec3 c, vec3 p){ float d = length(p.xz), h = 1. - exp(-3.912 * d / haze.w); h *= .97; vec3 q = mix(haze.rgb, haze2.rgb, haze2.w * pow(max(0., dot(normalize(p.xz + 1e-4), glow.xy)), 6.)); return grain(mix(c, q, clamp(h, 0., 1.))); }


float dipped(vec3 q, vec3 to, float gap){ float a = dot(q.xz, to.xz); if (a < .1 || a > 220.) return 0.; float b = dot(q.xz, vec2(-to.z, to.x)), c = b - .05 * a, w = gap + .55 + (c > 0. ? .20 : .15) * a, k = gap + 1.3 + .42 * a, e = .76 * exp(-c * c / (w * w)) + .24 * exp(-b * b / (k * k)), v = q.y - a * to.y + .010 * a - .10 * clamp(b - .02 * a, 0., .10 * a);
  return e * (.64 * smoothstep(0., 2.2, a) + .36 * smoothstep(3., 15., a)) * exp(-max(0., a - 10.) / (30. + 14. * smoothstep(0., .1, b / a))) * mix(1., .10 * exp(-v / (1.5 + .05 * a)), smoothstep(-.03, .12 + .012 * a, v)); }

float high(vec3 q, vec3 to, float gap){ float a = dot(q.xz, to.xz); if (a < 2. || a > 600.) return 0.; float b = dot(q.xz, vec2(-to.z, to.x)), w = gap + .9 + .10 * a, k = gap + 3. + .5 * a, v = max(0., q.y - a * (to.y + .035)); return smoothstep(2., 34., a) * exp(-max(0., a - 34.) / (95. * max(1., lamp.y))) * (exp(-b * b / (w * w)) + .38 * exp(-b * b / (k * k))) * exp(-v * v / (.3 + .0016 * a * a)); }
float beam(vec3 p){ float e = 0.; if (lamp.x + lamp.y > .01) { vec3 q = p - lampAt; if (lamp.x > .01) e = 1.8 * lamp.x * dipped(q, lampTo, lamp.w); if (lamp.y > .01) e += 1.4 * min(1., lamp.y) * high(q, lampTo, lamp.w); } for (int i = 0; i < 4; i++) { if (float(i) >= lampsOn) break; vec3 q = p - lampsAt[i].xyz; float a = dot(q.xz, lampsTo[i].xz);  if (a > .1 && a < 60.) e += 1.4 * lampsTo[i].w * dipped(q, lampsTo[i].xyz, lampsAt[i].w) * (1. - smoothstep(6., 60., a)) * (1. - .4 * smoothstep(6., 34., a)); } return e; }

vec3 lampOn(vec3 raw, vec3 c, vec3 p){ c = mix(c, vec3(.047, .068, .105), gShade); float e = beam(p) * lamp.z; if (flood.x > .01) { vec3 q = p - lampAt; float a = dot(q.xz, lampTo.xz), b = length(q.xz - lampTo.xz * a); e += flood.x * (1. - smoothstep(9., 26., b)) * smoothstep(flood.y - 60., flood.y, a) * (1. - smoothstep(flood.z, flood.z + 60., a)); } raw *= 1. - .34 * smoothstep(.35, .85, dot(raw, vec3(.33))); return c + raw * vec3(1., .93, .80) * e * (1. - c * .75); }
float hash(vec2 p){ p = fract(p * vec2(.1031, .1130)); p += dot(p, p.yx + 33.33); return fract((p.x + p.y) * p.x * 17.31); }
float noise(vec2 p){ vec2 i = floor(p), f = fract(p); f = f * f * (3. - 2. * f); return mix(mix(hash(i), hash(i + vec2(1, 0)), f.x), mix(hash(i + vec2(0, 1)), hash(i + vec2(1, 1)), f.x), f.y); } in vec2 T; in vec4 C; in vec3 P; out vec4 O; void main(){ float r = length(T), a = r > 1. ? 0. : C.a * pow(1. - r * r, 1.6); vec3 c = air(C.rgb, P); O = vec4(c * a, a); })GLSL";
static const UniformAt U_calm[] = { { "", Type::F1, 0, 0 } };
static const char* const S_calm[] = { "a" };
static const char V_calm[] = R"GLSL(#version 300 es
/*DEFS*/layout(location=0) in vec2 pos; void main(){ gl_Position = vec4(pos, 0., 1.); })GLSL";
static const char F_calm[] = R"GLSL(#version 300 es
/*DEFS*/precision highp float; out vec4 O; uniform sampler2D a; void main(){ ivec2 p = ivec2(gl_FragCoord.xy), m = textureSize(a, 0) - 1; vec3 c = texelFetch(a, p, 0).rgb, s = c, n = vec3(1.); float t = 6.2831853 * fract(52.9829189 * fract(dot(gl_FragCoord.xy, vec2(.06711056, .00583715)))); for (float i = 0.; i < 28.; i++) { float r = 40. * sqrt((i + .5) / 28.); vec3 q = texelFetch(a, clamp(p + ivec2(r * vec2(cos(t), sin(t))), ivec2(0), m), 0).rgb, w = 1. - smoothstep(1.4, 3.2, abs(q - c) * 255.); w *= min(w.x, min(w.y, w.z)); s += q * w; n += w; t += 2.3999632; } O = vec4(s / n, 1.); })GLSL";
static const UniformAt U_cloud[] = { { "at", Type::F4, 1, 0 }, { "roll", Type::F4, 1, 16 }, { "view", Type::F3, 1, 32 }, { "t", Type::F1, 1, 44 }, { "hor", Type::F3, 1, 48 }, { "o", Type::F1, 1, 60 }, { "mist", Type::F2, 1, 64 }, { "glow", Type::F1, 1, 72 } };
static const char* const S_cloud[] = { "a", "b" };
static const char V_cloud[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp vec4 at; highp vec4 roll; highp vec3 view; highp float t; highp vec3 hor; highp float o; highp vec2 mist; highp float glow; };
layout(location=0) in vec2 pos;    out vec2 U; out float Y; void main(){ U = vec2(pos.x, 1. - pos.y); float e = (pos.x - .5) * at.z, k = at.x * .35, D = max(.12, cos(at.x) - e * sin(k)), x = (sin(at.x) + e * cos(k)) / D, y = (at.y + pos.y * at.w) / D; vec2 p = vec2(x / view.x, y / view.y + view.z); Y = p.y; vec2 d = vec2(p.x * roll.z, p.y - roll.w); p = vec2((d.x * roll.y + d.y * roll.x) / roll.z, roll.w + d.y * roll.y - d.x * roll.x);  gl_Position = vec4(p, .9999, 1.); })GLSL";
static const char F_cloud[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp vec4 at; highp vec4 roll; highp vec3 view; highp float t; highp vec3 hor; highp float o; highp vec2 mist; highp float glow; };
precision highp float; vec3 grain(vec3 c){ float n = 52.9829189 * fract(dot(gl_FragCoord.xy, vec2(.06711056, .00583715))); return c + (fract(vec3(n, n + .37, n + .71)) - .5) / 255.; } in vec2 U; in float Y; out vec4 O; uniform sampler2D a, b;    void main(){ vec4 c = mix(texture(a, U), texture(b, U), t); vec2 d = (U - vec2(.55, .5)) * vec2(1.2, 1.); c.rgb += c.a * glow * vec3(.62, .6, .72) * exp(-dot(d, d) * 14.); c.rgb = mix(c.rgb, hor * c.a, mist.y * smoothstep(mist.x + .004, mist.x - .012, Y)); O = vec4(max(vec3(0.), grain(c.rgb)) * step(.002, c.a), c.a) * o; })GLSL";
static const UniformAt U_hills[] = { { "pa", Type::F4, 1, 0 }, { "pb", Type::F4, 1, 16 }, { "roll", Type::F4, 1, 32 }, { "view", Type::F3, 1, 48 }, { "t", Type::F1, 1, 60 }, { "hor", Type::F3, 1, 64 }, { "clear", Type::F1, 1, 76 }, { "yhs", Type::F2, 1, 80 }, { "mist", Type::F2, 1, 88 } };
static const char* const S_hills[] = { "a", "b" };
static const char V_hills[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp vec4 pa; highp vec4 pb; highp vec4 roll; highp vec3 view; highp float t; highp vec3 hor; highp float clear; highp vec2 yhs; highp vec2 mist; };
layout(location=0) in vec2 pos; out vec2 U; void main(){ U = pos; gl_Position = vec4(pos, .9999, 1.); })GLSL";
static const char F_hills[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp vec4 pa; highp vec4 pb; highp vec4 roll; highp vec3 view; highp float t; highp vec3 hor; highp float clear; highp vec2 yhs; highp vec2 mist; };
precision highp float; vec3 grain(vec3 c){ float n = 52.9829189 * fract(dot(gl_FragCoord.xy, vec2(.06711056, .00583715))); return c + (fract(vec3(n, n + .37, n + .71)) - .5) / 255.; } in vec2 U; out vec4 O; uniform sampler2D a, b;        
vec4 seen(sampler2D s, vec2 l, vec4 q, float y){ vec2 u = vec2(.5 + (atan(l.x) + q.x) * q.z, y - l.y / sqrt(1. + l.x * l.x) * q.w); return u.y < .002 ? vec4(0.) : texture(s, clamp(u, .002, .998)); }
void main(){ vec2 d = vec2(U.x * roll.z, U.y - roll.w), p = vec2((d.x * roll.y - d.y * roll.x) / roll.z, roll.w + d.y * roll.y + d.x * roll.x), l = vec2(p.x * view.x, (p.y - view.z) * view.y); vec4 c = mix(seen(a, l, pa, yhs.x), seen(b, l, pb, yhs.y), t); c *= clear; if (c.a < .003) discard; c.rgb = mix(c.rgb, hor * c.a, mist.y * smoothstep(mist.x + .004, mist.x - .012, p.y)); O = vec4(max(vec3(0.), grain(c.rgb)), c.a); })GLSL";
static const UniformAt U_sky[] = { { "pa", Type::F4, 1, 0 }, { "pb", Type::F4, 1, 16 }, { "roll", Type::F4, 1, 32 }, { "view", Type::F3, 1, 48 }, { "t", Type::F1, 1, 60 }, { "hor", Type::F3, 1, 64 }, { "yhs", Type::F2, 1, 80 }, { "mist", Type::F2, 1, 88 } };
static const char* const S_sky[] = { "a", "b" };
static const char V_sky[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp vec4 pa; highp vec4 pb; highp vec4 roll; highp vec3 view; highp float t; highp vec3 hor; highp vec2 yhs; highp vec2 mist; };
layout(location=0) in vec2 pos; out vec2 U; void main(){ U = pos; gl_Position = vec4(pos, .9999, 1.); })GLSL";
static const char F_sky[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp vec4 pa; highp vec4 pb; highp vec4 roll; highp vec3 view; highp float t; highp vec3 hor; highp vec2 yhs; highp vec2 mist; };
precision highp float; vec3 grain(vec3 c){ float n = 52.9829189 * fract(dot(gl_FragCoord.xy, vec2(.06711056, .00583715))); return c + (fract(vec3(n, n + .37, n + .71)) - .5) / 255.; } in vec2 U; out vec4 O; uniform sampler2D a, b;       

vec2 turned(vec2 t, vec4 q, float y){ return vec2(.5 + (atan(t.x) + q.x) * q.z, y - t.y / sqrt(1. + t.x * t.x) * q.w); }

float over(float y, float h){ return y < 0. ? h * .3 * (1. - exp(y / (h * .3))) : y; }
void main(){ vec2 d = vec2(U.x * roll.z, U.y - roll.w), p = vec2((d.x * roll.y - d.y * roll.x) / roll.z, roll.w + d.y * roll.y + d.x * roll.x);        vec2 l = vec2(p.x * view.x, (p.y - view.z) * view.y), u = turned(l, pa, yhs.x), v = turned(l, pb, yhs.y); u.y = over(u.y, yhs.x); v.y = over(v.y, yhs.y); vec3 c = texture(a, clamp(u, .002, .998)).rgb, e = texture(b, clamp(v, .002, .998)).rgb; vec3 q = mix(c, e, t); q = mix(q, hor, mist.y * smoothstep(mist.x + .004, mist.x - .012, p.y)); O = vec4(grain(q), 0.); })GLSL";
static const UniformAt U_flat[] = { { "to", Type::F4, 1, 0 } };
static const char* const S_flat[] = { "ramp", "t0", "t1", "t2", "t3", "t4", "t5", "t6", "t7" };
static const char V_flat[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp vec4 to; };
layout(location=0) in vec2 pos; layout(location=1) in vec2 uv; layout(location=2) in vec4 col; layout(location=3) in uint k; layout(location=4) in float z;  out vec2 T; out vec4 C; out vec3 M;
void main(){ uint m = k & 7u, i = (k >> 3) & 8191u; T = uv; C = vec4(col.rgb, float(k >> 16) / 65535.); M = vec3(float(m), (float(i) + .5) / 512., float(i)); if (m == 4u) C.rgb = vec3((col.r + col.g * 256.) * .06226, (col.b + col.a * 256.) * .06226, 0.); gl_Position = vec4(pos * to.xy + to.zw, z, 1.); })GLSL";
static const char F_flat[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp vec4 to; };
precision highp float; uniform sampler2D ramp, t0, t1, t2, t3, t4, t5, t6, t7; in vec2 T; in vec4 C; in vec3 M; out vec4 O;
vec4 way(float t){ vec4 g = textureLod(ramp, vec2((clamp(t, 0., 1.) * 511. + .5) / 512., M.y), 0.); g.a *= C.a; g.rgb = g.rgb * g.a + (fract(52.9829 * fract(dot(floor(gl_FragCoord.xy), vec2(.06711056, .00583715)))) - .5) / 255. * min(1., g.a * 40.); return g; }
void main(){ int m = int(M.x + .5); vec2 dx = dFdx(T), dy = dFdy(T); if (m == 0) O = vec4(C.rgb * C.a, C.a); else if (m == 1) O = way(T.x); else if (m == 2) O = way(length(T)); else if (m == 3) O = way(fract(atan(T.y, T.x) / 6.2831853));
  else if (m == 4) { float r0 = C.r, dr = C.g - C.r, a = 1. - dr * dr, b = T.x + r0 * dr, c = dot(T, T) - r0 * r0, t; if (abs(a) < 1e-4) t = .5 * c / b; else { float d = b * b - a * c; if (d < 0.) discard; d = sqrt(d); float p = (b + d) / a, q = (b - d) / a; t = max(p, q); if (r0 + t * dr < 0.) t = min(p, q); } if (r0 + t * dr < 0.) discard; O = way(t); }
  else { int i = int(M.z + .5); vec4 q; if (i == 0) q = textureGrad(t0, T, dx, dy); else if (i == 1) q = textureGrad(t1, T, dx, dy); else if (i == 2) q = textureGrad(t2, T, dx, dy); else if (i == 3) q = textureGrad(t3, T, dx, dy); else if (i == 4) q = textureGrad(t4, T, dx, dy); else if (i == 5) q = textureGrad(t5, T, dx, dy); else if (i == 6) q = textureGrad(t6, T, dx, dy); else q = textureGrad(t7, T, dx, dy); O = q * vec4(C.rgb, 1.) * C.a; } })GLSL";
static const char W_flat[] = R"GLSL(#version 300 es
/*DEFS*/layout(std140) uniform Given { highp vec4 to; };
precision highp float; uniform sampler2D ramp, t0, t1, t2, t3, t4, t5, t6, t7; in vec2 T; in vec4 C; in vec3 M; out vec4 O;
vec4 way(float t){ vec4 g = textureLod(ramp, vec2((clamp(t, 0., 1.) * 511. + .5) / 512., M.y), 0.); g.a *= C.a; g.rgb = g.rgb * g.a + (fract(52.9829 * fract(dot(floor(gl_FragCoord.xy), vec2(.06711056, .00583715)))) - .5) / 255. * min(1., g.a * 40.); return g; }
void main(){ int m = int(M.x + .5); vec2 dx = dFdx(T), dy = dFdy(T); if (m == 0) O = vec4(C.rgb * C.a, C.a); else if (m == 1) O = way(T.x); else if (m == 2) O = way(length(T)); else O = way(fract(atan(T.y, T.x) / 6.2831853));
  })GLSL";
static const ProgramText PROGRAMS[] = {
{ "land", V_land, F_land, W_land, U_land, 27, S_land, 2, 592, true },
{ "road", V_road, F_road, W_road, U_road, 33, S_road, 2, 656, true },
{ "mend", V_mend, F_mend, nullptr, U_mend, 23, S_mend, 2, 560, true },
{ "card", V_card, F_card, nullptr, U_card, 25, S_card, 3, 608, true },
{ "house", V_house, F_house, nullptr, U_house, 29, S_house, 3, 624, true },
{ "tower", V_tower, F_tower, nullptr, U_tower, 22, S_tower, 3, 544, true },
{ "tuft", V_tuft, F_tuft, nullptr, U_tuft, 23, S_tuft, 3, 560, true },
{ "fans", V_fans, F_fans, nullptr, U_fans, 22, S_fans, 3, 544, true },
{ "drop", V_drop, F_drop, nullptr, U_drop, 28, S_drop, 2, 640, true },
{ "throwS", V_throwS, F_throwS, nullptr, U_throwS, 5, S_throwS, 1, 48, false },
{ "throwL", V_throwL, F_throwL, nullptr, U_throwL, 5, S_throwL, 1, 48, false },
{ "throwC", V_throwC, F_throwC, nullptr, U_throwC, 7, S_throwC, 1, 144, false },
{ "throwT", V_throwT, F_throwT, nullptr, U_throwT, 4, S_throwT, 1, 48, false },
{ "throwP", V_throwP, F_throwP, nullptr, U_throwP, 5, S_throwP, 1, 48, false },
{ "mark", V_mark, F_mark, nullptr, U_mark, 2, S_mark, 0, 16, false },
{ "blur", V_blur, F_blur, nullptr, U_blur, 2, S_blur, 1, 32, false },
{ "car", V_car, F_car, nullptr, U_car, 41, S_car, 4, 928, true },
{ "glow", V_glow, F_glow, nullptr, U_glow, 21, S_glow, 2, 544, true },
{ "soft", V_soft, F_soft, nullptr, U_soft, 21, S_soft, 2, 544, true },
{ "calm", V_calm, F_calm, nullptr, U_calm, 0, S_calm, 1, 0, false },
{ "cloud", V_cloud, F_cloud, nullptr, U_cloud, 8, S_cloud, 2, 80, false },
{ "hills", V_hills, F_hills, nullptr, U_hills, 9, S_hills, 2, 96, false },
{ "sky", V_sky, F_sky, nullptr, U_sky, 8, S_sky, 2, 96, false } };
static const ProgramText FLAT = { "flat", V_flat, F_flat, W_flat, U_flat, 1, S_flat, 9, 16, false };
