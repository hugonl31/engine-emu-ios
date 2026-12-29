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
    packed_float3 hor;
    float clear;
    float2 yhs;
    float2 mist;
};

struct hills_f_out
{
    float4 O [[color(0)]];
};

struct hills_f_in
{
    float2 U [[user(locn0)]];
};

static inline __attribute__((always_inline))
float4 seen(texture2d<float> s, sampler sSmplr, thread const float2& l, thread const float4& q, thread const float& y)
{
    float2 u = float2(0.5 + ((atan(l.x) + q.x) * q.z), y - ((l.y / sqrt(1.0 + (l.x * l.x))) * q.w));
    float4 _97;
    if (u.y < 0.00200000009499490261077880859375)
    {
        _97 = float4(0.0);
    }
    else
    {
        _97 = s.sample(sSmplr, fast::clamp(u, float2(0.00200000009499490261077880859375), float2(0.99800002574920654296875)));
    }
    float4 _111 = _97;
    return _111;
}

static inline __attribute__((always_inline))
float3 grain(thread const float3& c, thread float4& gl_FragCoord)
{
    float n = 52.98291778564453125 * fract(dot(gl_FragCoord.xy, float2(0.067110560834407806396484375, 0.005837149918079376220703125)));
    return c + ((fract(float3(n, n + 0.37000000476837158203125, n + 0.709999978542327880859375)) - float3(0.5)) / float3(255.0));
}

fragment hills_f_out hills_f(hills_f_in in [[stage_in]], constant Given& _123 [[buffer(0)]], texture2d<float> a [[texture(1)]], texture2d<float> b [[texture(2)]], sampler aSmplr [[sampler(1)]], sampler bSmplr [[sampler(2)]], float4 gl_FragCoord [[position]])
{
    hills_f_out out = {};
    float2 d = float2(in.U.x * _123.roll.z, in.U.y - _123.roll.w);
    float2 p = float2(((d.x * _123.roll.y) - (d.y * _123.roll.x)) / _123.roll.z, (_123.roll.w + (d.y * _123.roll.y)) + (d.x * _123.roll.x));
    float2 l = float2(p.x * _123.view[0u], (p.y - _123.view[2u]) * _123.view[1u]);
    float2 param = l;
    float4 param_1 = _123.pa;
    float param_2 = _123.yhs.x;
    float2 param_3 = l;
    float4 param_4 = _123.pb;
    float param_5 = _123.yhs.y;
    float4 c = mix(seen(a, aSmplr, param, param_1, param_2), seen(b, bSmplr, param_3, param_4, param_5), float4(_123.t));
    c *= _123.clear;
    if (c.w < 0.0030000000260770320892333984375)
    {
        discard_fragment();
    }
    float4 _224 = c;
    float _231 = c.w;
    float3 _249 = mix(_224.xyz, float3(_123.hor) * _231, float3(_123.mist.y * smoothstep(_123.mist.x + 0.0040000001899898052215576171875, _123.mist.x - 0.01200000010430812835693359375, p.y)));
    c.x = _249.x;
    c.y = _249.y;
    c.z = _249.z;
    float3 param_6 = c.xyz;
    out.O = float4(fast::max(float3(0.0), grain(param_6, gl_FragCoord)), c.w);
    return out;
}

