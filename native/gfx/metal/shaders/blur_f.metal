// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#pragma clang diagnostic ignored "-Wmissing-prototypes"

#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct Given
{
    float4 run;
    float2 goal;
};

struct blur_f_out
{
    float4 O [[color(0)]];
};

struct blur_f_in
{
    float2 U [[user(locn0)]];
};

static inline __attribute__((always_inline))
float smear(thread const float2& d, thread const float& al, constant Given& _77)
{
    float n = floor(((1.0 - al) / 0.07999999821186065673828125) + 0.5);
    if (n > 7.5)
    {
        return 0.0;
    }
    float g = fast::max((-d.y) * _77.run.x, abs(d.x) * _77.run.y);
    float _95;
    if (n < 0.5)
    {
        _95 = 1.5;
    }
    else
    {
        _95 = 4.0 * powr(1.7000000476837158203125, n - 1.0);
    }
    float lo = _95;
    float hi = 4.0 * powr(1.7000000476837158203125, n);
    return fast::min(fast::clamp(g, _77.run.w / hi, _77.run.w / lo) * (1.0 - smoothstep(5.0, 8.0, n)), _77.run.z);
}

static inline __attribute__((always_inline))
float3 grain(thread const float3& c, thread float4& gl_FragCoord)
{
    float n = 52.98291778564453125 * fract(dot(gl_FragCoord.xy, float2(0.067110560834407806396484375, 0.005837149918079376220703125)));
    return c + ((fract(float3(n, n + 0.37000000476837158203125, n + 0.709999978542327880859375)) - float3(0.5)) / float3(255.0));
}

fragment blur_f_out blur_f(blur_f_in in [[stage_in]], constant Given& _77 [[buffer(0)]], texture2d<float> a [[texture(1)]], sampler aSmplr [[sampler(1)]], float4 gl_FragCoord [[position]])
{
    blur_f_out out = {};
    float4 c = a.sample(aSmplr, in.U);
    if (c.w < 0.300000011920928955078125)
    {
        out.O = float4(c.xyz, 1.0);
        return out;
    }
    float2 d = in.U - _77.goal;
    float2 px = float2(int2(a.get_width(), a.get_height()));
    float2 param = d;
    float param_1 = c.w;
    float k = smear(param, param_1, _77);
    float K = fast::clamp(fast::max((-d.y) * _77.run.x, abs(d.x) * _77.run.y), 0.0, _77.run.z);
    float j = fract(52.98291778564453125 * fract(dot(gl_FragCoord.xy, float2(0.067110560834407806396484375, 0.005837149918079376220703125)))) - 0.5;
    float L = length(d * px);
    float3 s = c.xyz;
    if ((k * L) > 1.0)
    {
        float l = fast::max(0.0, log2((k * L) / 8.0) - 0.300000011920928955078125);
        float n = 0.5;
        s *= 0.5;
        for (float i = 0.0; i < 8.0; i += 1.0)
        {
            float2 p = in.U - ((d * k) * ((((i + 0.5) + (j * 0.699999988079071044921875)) / 8.0) - 0.5));
            float4 q = a.sample(aSmplr, p, level(l));
            float w = ((step(0.300000011920928955078125, q.w) * step(0.0, p.x)) * step(p.x, 1.0)) * step(0.0, p.y);
            s += (q.xyz * w);
            n += w;
        }
        s /= float3(n);
    }
    bool _293 = K > (k * 1.35000002384185791015625);
    bool _301;
    if (_293)
    {
        _301 = (K * L) > 2.0;
    }
    else
    {
        _301 = _293;
    }
    if (_301)
    {
        float l_1 = fast::max(0.0, log2((K * L) / 6.0) - 0.5);
        float m = 0.0;
        float3 o = float3(0.0);
        for (float i_1 = 0.0; i_1 < 6.0; i_1 += 1.0)
        {
            float t = (((i_1 + 0.5) + (j * 0.800000011920928955078125)) / 6.0) - 0.5;
            float2 p_1 = in.U - ((d * K) * t);
            float4 q_1 = a.sample(aSmplr, p_1, level(l_1));
            float2 param_2 = p_1 - _77.goal;
            float param_3 = q_1.w;
            float e = smear(param_2, param_3, _77);
            float w_1 = ((((step(0.300000011920928955078125, q_1.w) * step(k * 1.25, e)) * smoothstep(0.0, 0.25, (e - ((2.0 * abs(t)) * K)) + (0.25 * e))) * step(0.0, p_1.x)) * step(p_1.x, 1.0)) * step(0.0, p_1.y);
            o += (q_1.xyz * w_1);
            m += w_1;
        }
        if (m > 0.0)
        {
            s = mix(s, o / float3(m), float3(m / 6.0));
        }
    }
    float3 _421;
    if (all(s == c.xyz))
    {
        _421 = s;
    }
    else
    {
        float3 param_4 = s;
        _421 = grain(param_4, gl_FragCoord);
    }
    out.O = float4(_421, 1.0);
    return out;
}

