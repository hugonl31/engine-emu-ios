// made by tools/shaders.mjs from shaders/*.vert, *.frag. Do not change by hand.
static const char page_vert[] = R"GLSL(#version 300 es
precision highp float; precision highp int; precision highp sampler2D;
layout(location = 0) in vec2 pos; layout(location = 1) in vec2 uv; layout(location = 2) in vec4 col; layout(location = 3) in uint k; layout(location = 4) in uint e;
layout(std140) uniform Given { vec4 to; vec4 from; vec4 T[126]; };
out vec2 U; out vec4 C; flat out uint K; flat out uint E;
void main() { U = uv; C = vec4(col.rgb * col.a, col.a); K = k; E = e; gl_Position = vec4(pos * to.xy + to.zw, 0., 1.); }
)GLSL";
static const char page_frag[] = R"GLSL(#version 300 es
precision highp float; precision highp int; precision highp sampler2D;
layout(std140) uniform Given { vec4 to; vec4 from; vec4 T[126]; };
in vec2 U; in vec4 C; flat in uint K; flat in uint E;
uniform highp sampler2D masks; uniform highp sampler2D p0; uniform highp sampler2D p1; uniform highp sampler2D p2; uniform highp sampler2D p3; uniform highp sampler2D p4; uniform highp sampler2D p5; uniform highp sampler2D p6;
out vec4 O;
float inside(vec4 r, vec4 q, vec2 p) { vec2 s = p - (r.xy + r.zw) * .5; float w = s.x < 0. ? (s.y < 0. ? q.x : q.w) : (s.y < 0. ? q.y : q.z); vec2 d = abs(s) - (r.zw - r.xy) * .5 + w; return clamp(.5 + w - length(max(d, 0.)) - min(max(d.x, d.y), 0.), 0., 1.); }
vec2 erf2(vec2 x) { vec2 s = sign(x), a = abs(x); x = 1. + (.278393 + (.230389 + .078108 * (a * a)) * a) * a; x *= x; return s - s / (x * x); }
float soft(vec4 r, vec4 q, vec2 p, float sg) {
  vec2 h = (r.zw - r.xy) * .5; if (h.x <= 0. || h.y <= 0.) return 0.; if (sg < .1) return inside(r, q, p); vec2 s = p - (r.xy + r.zw) * .5; float w = s.x < 0. ? (s.y < 0. ? q.x : q.w) : (s.y < 0. ? q.y : q.z);
  float lo = max(-3. * sg, s.y - h.y), hi = min(3. * sg, s.y + h.y); if (hi <= lo) return 0.; float st = (hi - lo) / 8., y = lo + st * .5, v = 0.;
  for (int i = 0; i < 8; i++) { float g = max(abs(s.y - y) - h.y + w, 0.), c = h.x - w + sqrt(max(0., w * w - g * g)); vec2 t = .5 + .5 * erf2((s.x + vec2(-c, c)) * (.70710678 / sg)); v += (t.y - t.x) * exp(-y * y / (2. * sg * sg)); y += st; }
  return clamp(v * st * .39894228 / sg, 0., 1.);
}
vec4 look(uint i, vec2 u) { switch (int(i)) { case 0: return textureLod(p0, u, 0.); case 1: return textureLod(p1, u, 0.); case 2: return textureLod(p2, u, 0.); case 3: return textureLod(p3, u, 0.); case 4: return textureLod(p4, u, 0.); case 5: return textureLod(p5, u, 0.); default: return textureLod(p6, u, 0.); } }
void main() {
  int m = int(K & 7u); vec2 p = gl_FragCoord.xy * from.xy + from.zw; vec4 o = C; float a = 1.;
  if (m == 0) {}                                                                                                            
  else if (m == 2) a = texelFetch(masks, ivec2(U), 0)[int(E)];                                                              
  else if (m == 7) a = textureLod(masks, U / vec2(textureSize(masks, 0)), 0.)[int(E)];                                      
  else if (m == 1) { float d = length(max(U, 0.)) + min(max(U.x, U.y), 0.), i = float(E >> 16) / 32.; a = clamp(float(E & 65535u) / 32. + .5 - d, 0., 1.); if (i > 0.) a -= clamp(i + .5 - d, 0., 1.); }      
  else if (m == 3) o = look(K >> 3 & 7u, U) * C.a;                                                                          
  else if (m == 6) o = C * look(K >> 3 & 7u, U).a;                                                                          
  else { int i = int(E & 127u);
    if (m == 5) a = max(0., inside(T[i], T[i + 1], p) - (T[i + 2].z > T[i + 2].x ? inside(T[i + 2], T[i + 3], p) : 0.));    
    else { float s = soft(T[i], T[i + 1], p, float(E >> 16) / 64.), g = inside(T[i + 2], T[i + 3], p); a = (E & 128u) != 0u ? g * (1. - s) : s * (1. - g); } }      
  int c = int(K >> 6 & 127u); if (c > 0) { a *= inside(T[c], T[c + 1], p); c = int(K >> 13 & 127u); if (c > 0) a *= inside(T[c], T[c + 1], p); }
  O = o * a;
}
)GLSL";
static const char plain_frag[] = R"GLSL(#version 300 es
precision highp float; precision highp int; precision highp sampler2D;
in vec2 U; in vec4 C; flat in uint K; flat in uint E;
uniform highp sampler2D p0;
out vec4 O;
void main() { O = vec4(textureLod(p0, U, 0.).rgb, 1.); }
)GLSL";
static const char soften_frag[] = R"GLSL(#version 300 es
precision highp float; precision highp int; precision highp sampler2D;
in vec2 U; in vec4 C; flat in uint K; flat in uint E;
uniform highp sampler2D p0;
out vec4 O;
void main() {
  vec2 s = 1. / vec2(textureSize(p0, 0)); s *= (E >> 31) != 0u ? vec2(0., 1.) : vec2(1., 0.); float sg = float(E & 65535u) / 64., q = -.5 / (sg * sg), all = 1.; int n = int(ceil(sg * 3.)); vec4 v = textureLod(p0, U, 0.);
  for (int i = 1; i <= n && i < 96; i += 2) { float x = float(i), a = exp(q * x * x), b = exp(q * (x + 1.) * (x + 1.)), w = a + b, at = x + b / w; v += w * (textureLod(p0, U + s * at, 0.) + textureLod(p0, U - s * at, 0.)); all += 2. * w; }
  O = v / all;
}
)GLSL";
static const char* const S_page[] = { "masks", "p0", "p1", "p2", "p3", "p4", "p5", "p6" };
static const gfx::ProgramText P_page = { "page", page_vert, page_frag, nullptr, nullptr, 0, S_page, 8, 2048, false };
static const char* const S_plain[] = { "p0" };
static const gfx::ProgramText P_plain = { "plain", page_vert, plain_frag, nullptr, nullptr, 0, S_plain, 1, 2048, false };
static const char* const S_soften[] = { "p0" };
static const gfx::ProgramText P_soften = { "soften", page_vert, soften_frag, nullptr, nullptr, 0, S_soften, 1, 2048, false };
