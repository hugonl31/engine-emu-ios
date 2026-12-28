// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#pragma clang diagnostic ignored "-Wmissing-prototypes"

#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct Given
{
    float4 pa;
    float4 pb;
    float4 roll;
    packed_float3 view;
    float t;
    float3 hor;
    float2 yhs;
    float2 mist;
};

struct sky_f_out
{
    float4 O [[color(0)]];
};

struct sky_f_in
{
    float2 U [[user(locn0)]];
};

static inline __attribute__((always_inline))
float2 turned(thread const float2& t, thread const float4& q, thread const float& y)
{
    return float2(0.5 + ((atan(t.x) + q.x) * q.z), y - ((t.y / sqrt(1.0 + (t.x * t.x))) * q.w));
}

static inline __attribute__((always_inline))
float over(thread const float& y, thread const float& h)
{
    float _98;
    if (y < 0.0)
    {
        _98 = (h * 0.300000011920928955078125) * (1.0 - exp(y / (h * 0.300000011920928955078125)));
    }
    else
    {
        _98 = y;
    }
    return _98;
}

static inline __attribute__((always_inline))
float3 grain(thread const float3& c, thread float4& gl_FragCoord)
{
    float n = 52.98291778564453125 * fract(dot(gl_FragCoord.xy, float2(0.067110560834407806396484375, 0.005837149918079376220703125)));
    return c + ((fract(float3(n, n + 0.37000000476837158203125, n + 0.709999978542327880859375)) - float3(0.5)) / float3(255.0));
}

fragment sky_f_out sky_f(sky_f_in in [[stage_in]], constant Given& _124 [[buffer(0)]], texture2d<float> a [[texture(1)]], texture2d<float> b [[texture(2)]], sampler aSmplr [[sampler(1)]], sampler bSmplr [[sampler(2)]], float4 gl_FragCoord [[position]])
{
    sky_f_out out = {};
    float2 d = float2(in.U.x * _124.roll.z, in.U.y - _124.roll.w);
    float2 p = float2(((d.x * _124.roll.y) - (d.y * _124.roll.x)) / _124.roll.z, (_124.roll.w + (d.y * _124.roll.y)) + (d.x * _124.roll.x));
    float2 l = float2(p.x * _124.view[0u], (p.y - _124.view[2u]) * _124.view[1u]);
    float2 param = l;
    float4 param_1 = _124.pa;
    float param_2 = _124.yhs.x;
    float2 u = turned(param, param_1, param_2);
    float2 param_3 = l;
    float4 param_4 = _124.pb;
    float param_5 = _124.yhs.y;
    float2 v = turned(param_3, param_4, param_5);
    float param_6 = u.y;
    float param_7 = _124.yhs.x;
    u.y = over(param_6, param_7);
    float param_8 = v.y;
    float param_9 = _124.yhs.y;
    v.y = over(param_8, param_9);
    float3 c = a.sample(aSmplr, fast::clamp(u, float2(0.00200000009499490261077880859375), float2(0.99800002574920654296875))).xyz;
    float3 e = b.sample(bSmplr, fast::clamp(v, float2(0.00200000009499490261077880859375), float2(0.99800002574920654296875))).xyz;
    float3 q = mix(c, e, float3(_124.t));
    q = mix(q, _124.hor, float3(_124.mist.y * smoothstep(_124.mist.x + 0.0040000001899898052215576171875, _124.mist.x - 0.01200000010430812835693359375, p.y)));
    float3 param_10 = q;
    out.O = float4(grain(param_10, gl_FragCoord), 0.0);
    return out;
}

