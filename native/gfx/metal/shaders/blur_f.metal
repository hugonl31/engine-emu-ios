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
        float n = 1.0;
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
    bool _291 = K > (k * 1.35000002384185791015625);
    bool _299;
    if (_291)
    {
        _299 = (K * L) > 2.0;
    }
    else
    {
        _299 = _291;
    }
    if (_299)
    {
        float E = 0.0;
        for (float i_1 = 0.0; i_1 < 6.0; i_1 += 1.0)
        {
            float2 p_1 = in.U - ((d * K) * ((((i_1 + 0.5) + (j * 0.5)) / 6.0) - 0.5));
            float al = a.sample(aSmplr, p_1, level(0.0)).w;
            if (al > 0.300000011920928955078125)
            {
                float2 param_2 = p_1 - _77.goal;
                float param_3 = al;
                E = fast::max(E, smear(param_2, param_3, _77));
            }
        }
        E = fast::min(E * 1.10000002384185791015625, K);
        bool _356 = E > (k * 1.25);
        bool _363;
        if (_356)
        {
            _363 = (E * L) > 1.0;
        }
        else
        {
            _363 = _356;
        }
        if (_363)
        {
            float l_1 = fast::max(0.0, log2((E * L) / 8.0));
            float m = 0.0;
            float all_ = 0.0;
            float3 o = float3(0.0);
            for (float i_2 = 0.0; i_2 < 8.0; i_2 += 1.0)
            {
                float t = (((i_2 + 0.5) + j) / 8.0) - 0.5;
                float2 p_2 = in.U - ((d * E) * t);
                float al_1 = a.sample(aSmplr, p_2, level(0.0)).w;
                float2 param_4 = p_2 - _77.goal;
                float param_5 = al_1;
                float e = smear(param_4, param_5, _77);
                float w_1 = ((smoothstep(0.0, 0.300000011920928955078125 * E, (e - ((2.0 * abs(t)) * E)) + (0.300000011920928955078125 * e)) * step(0.0, p_2.x)) * step(p_2.x, 1.0)) * step(0.0, p_2.y);
                all_ += smoothstep(0.0, 0.300000011920928955078125 * E, (E - ((2.0 * abs(t)) * E)) + (0.300000011920928955078125 * E));
                w_1 *= (step(0.300000011920928955078125, al_1) * step(k * 1.25, e));
                o += (a.sample(aSmplr, p_2, level(l_1)).xyz * w_1);
                m += w_1;
            }
            if (m > 0.0)
            {
                s = mix(s, o / float3(m), float3(fast::min(1.0, m / all_)));
            }
        }
    }
    float3 _499;
    if (all(s == c.xyz))
    {
        _499 = s;
    }
    else
    {
        float3 param_6 = s;
        _499 = grain(param_6, gl_FragCoord);
    }
    out.O = float4(_499, 1.0);
    return out;
}

