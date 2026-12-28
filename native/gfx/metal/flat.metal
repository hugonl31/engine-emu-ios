// The shader of flat.hpp, by hand: the same sums as the GLSL of web/js/flat.js, colours in half precision (they end in 8 bits), places in full.
// NOT YET COMPILED OR RUN: written on a PC without a Mac. Compare with gl/ before trusting it.
// Vertices arrive in buffer 30, the block in buffer 0, sampler number i of the program is texture and sampler i + 1 (as in shaders/, which are made by tools/shaders.mjs).
#include <metal_stdlib>
using namespace metal;

struct FlatGiven { float4 to; };
struct FlatIn { float2 pos [[attribute(0)]]; float2 uv [[attribute(1)]]; float4 col [[attribute(2)]]; uint k [[attribute(3)]]; float z [[attribute(4)]]; };
struct FlatOut { float4 at [[position]]; float2 T; float2 R; half4 C; uint m [[flat]]; uint i [[flat]]; };      // R: the two radii of a round gradient (kind 4), too large for half

vertex FlatOut flat_v(FlatIn in [[stage_in]], constant FlatGiven& g [[buffer(0)]]) {
  FlatOut o; o.m = in.k & 7u; o.i = (in.k >> 3) & 8191u; o.T = in.uv; o.C = half4(half3(in.col.rgb), half(float(in.k >> 16) / 65535.0));
  o.R = float2(in.col.r + in.col.g * 256.0, in.col.b + in.col.a * 256.0) * 0.06226;
  o.at = float4(in.pos * g.to.xy + g.to.zw, in.z, 1.0); o.at.z = (o.at.z + 1.0) * 0.5; o.at.y = -o.at.y; return o;      // as SPIRV-Cross does it for all others: first row of memory is y = -1
}

// a colour of the ramp, with the web version's grain against stripes
static inline half4 way(float t, float row, half alpha, float2 at, texture2d<half> ramp, sampler s) {
  half4 g = ramp.sample(s, float2((clamp(t, 0.0, 1.0) * 511.0 + 0.5) / 512.0, row), level(0.0)); g.a *= alpha;
  const half n = half(fract(52.9829 * fract(dot(floor(at), float2(0.06711056, 0.00583715)))) - 0.5); g.rgb = g.rgb * g.a + n / 255.0h * min(1.0h, g.a * 40.0h); return g;
}
constant float TURN = 6.2831853;

// what goes first, from front to back: one colour or a plain gradient. Neither 'discard' nor pictures, so the chip leaves out what is hidden
fragment half4 flat_whole_f(FlatOut in [[stage_in]], texture2d<half> ramp [[texture(1)]], sampler rampS [[sampler(1)]]) {
  if (in.m == 0u) return half4(in.C.rgb * in.C.a, in.C.a);
  const float row = (float(in.i) + 0.5) / 512.0, t = in.m == 1u ? in.T.x : in.m == 2u ? length(in.T) : fract(atan2(in.T.y, in.T.x) / TURN); return way(t, row, in.C.a, in.at.xy, ramp, rampS);
}

fragment half4 flat_f(FlatOut in [[stage_in]], texture2d<half> ramp [[texture(1)]], sampler rampS [[sampler(1)]],
    texture2d<half> t0 [[texture(2)]], texture2d<half> t1 [[texture(3)]], texture2d<half> t2 [[texture(4)]], texture2d<half> t3 [[texture(5)]], texture2d<half> t4 [[texture(6)]], texture2d<half> t5 [[texture(7)]], texture2d<half> t6 [[texture(8)]], texture2d<half> t7 [[texture(9)]],
    sampler s0 [[sampler(2)]], sampler s1 [[sampler(3)]], sampler s2 [[sampler(4)]], sampler s3 [[sampler(5)]], sampler s4 [[sampler(6)]], sampler s5 [[sampler(7)]], sampler s6 [[sampler(8)]], sampler s7 [[sampler(9)]]) {
  const float2 T = in.T; const gradient2d d(dfdx(T), dfdy(T)); if (in.m == 0u) return half4(in.C.rgb * in.C.a, in.C.a);
  const float row = (float(in.i) + 0.5) / 512.0;
  if (in.m < 4u) { const float t = in.m == 1u ? T.x : in.m == 2u ? length(T) : fract(atan2(T.y, T.x) / TURN); return way(t, row, in.C.a, in.at.xy, ramp, rampS); }
  if (in.m == 4u) {
    const float r0 = in.R.x, dr = in.R.y - in.R.x, a = 1.0 - dr * dr, b = T.x + r0 * dr, c = dot(T, T) - r0 * r0; float t;
    if (abs(a) < 1e-4) t = 0.5 * c / b; else { float q = b * b - a * c; if (q < 0.0) { discard_fragment(); return half4(0.0h); } q = sqrt(q); const float p0 = (b + q) / a, p1 = (b - q) / a; t = max(p0, p1); if (r0 + t * dr < 0.0) t = min(p0, p1); }
    if (r0 + t * dr < 0.0) { discard_fragment(); return half4(0.0h); } return way(t, row, in.C.a, in.at.xy, ramp, rampS);
  }
  half4 q; switch (in.i) { case 0u: q = t0.sample(s0, T, d); break; case 1u: q = t1.sample(s1, T, d); break; case 2u: q = t2.sample(s2, T, d); break; case 3u: q = t3.sample(s3, T, d); break; case 4u: q = t4.sample(s4, T, d); break; case 5u: q = t5.sample(s5, T, d); break; case 6u: q = t6.sample(s6, T, d); break; default: q = t7.sample(s7, T, d); }
  return q * half4(in.C.rgb, 1.0h) * in.C.a;
}

// forgets colour, depth or stencil inside the scissor in the middle of a pass: Metal has no order for that, so it is painted
struct Wipe { float4 color; float z; };
vertex float4 wipe_v(uint n [[vertex_id]], constant Wipe& w [[buffer(0)]]) { return float4(n == 1u ? 3.0 : -1.0, n == 2u ? 3.0 : -1.0, w.z, 1.0); }
fragment float4 wipe_f(constant Wipe& w [[buffer(0)]]) { return w.color; }
