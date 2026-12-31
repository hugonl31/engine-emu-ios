// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#pragma clang diagnostic ignored "-Wmissing-prototypes"

#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

// Implementation of signed integer mod accurate to SPIR-V specification
template<typename Tx, typename Ty>
inline Tx spvSMod(Tx x, Ty y)
{
    Tx remainder = x - y * (x / y);
    return select(Tx(remainder + y), remainder, remainder == 0 || (x >= 0) == (y >= 0));
}

struct Given
{
    float4 sunA;
    float4 sunB;
    float4 sunTo;
    float4x4 view;
    float4x4 lit;
    float4x4 lit2;
    float4 haze;
    float4 haze2;
    float4 lamp;
    float4 lampsAt[4];
    float4 lampsTo[4];
    float4 glow;
    float4 frosty;
    packed_float3 blow;
    float time;
    packed_float3 sunY;
    float lampsOn;
    packed_float3 at;
    float far;
    float3 eye;
    float3 lampAt;
    float3 lampTo;
    float3 flood;
    float3 lush;
};

struct tuft_soft_v_out
{
    float2 T [[user(locn0)]];
    float4 C [[user(locn1)]];
    float S [[user(locn2)]];
    float3 P [[user(locn3)]];
    float4 gl_Position [[position]];
};

struct tuft_soft_v_in
{
    float3 pos [[attribute(0)]];
    float2 uv [[attribute(1)]];
    float4 col [[attribute(2)]];
};

static inline __attribute__((always_inline))
float over(texture2d<float> m, sampler mSmplr, thread float2& g, thread const float& y, thread const float& k, thread const float& cell, thread const float& first, thread float& onBody, constant Given& _41)
{
    float n = length(_41.sunTo.xy);
    float tilt = sqrt(1.0 + (n * n));
    float2 _61;
    if (n > 0.00999999977648258209228515625)
    {
        _61 = _41.sunTo.xy / float2(n);
    }
    else
    {
        _61 = float2(0.0, 1.0);
    }
    float2 t = _61;
    float2 u = (t * k) * (0.449999988079071044921875 + (0.550000011920928955078125 * n));
    g += (((t * k) * _41.sunY[2u]) * 0.5);
    float4 q = (m.sample(mSmplr, g, level(first)) + m.sample(mSmplr, (g + u), level(first))) + m.sample(mSmplr, (g - u), level(first));
    if ((q.x + q.z) < 0.0030000000260770320892333984375)
    {
        return 0.0;
    }
    float2 c = q.xz;
    float2 h = (q.yw / fast::max(c, float2(0.001000000047497451305389404296875))) - float2(y);
    c *= step(float2(-0.0500000007450580596923828125, 0.300000011920928955078125), h);
    if ((c.x + c.y) < 0.0030000000260770320892333984375)
    {
        return 0.0;
    }
    float H = dot(c, h) / (c.x + c.y);
    float D = _41.sunY[2u] + (_41.sunTo.w * H);
    float step_ = (D * tilt) / 6.0;
    float l = fast::clamp(log2(fast::max(D * 0.550000011920928955078125, step_) / cell), 0.89999997615814208984375, 4.0);
    float s = 0.0;
    u = (t * step_) * k;
    float2 v = ((float2(-t.y, t.x) * D) * 0.23999999463558197021484375) * k;
    float2 _238;
    for (int i = 0; i < 6; i++)
    {
        float x = float(i) - 2.5;
        if (spvSMod(i, 2) == 0)
        {
            _238 = v;
        }
        else
        {
            _238 = -v;
        }
        q = m.sample(mSmplr, ((g + (u * x)) + _238), level(l));
        h = (q.yw / fast::max(q.xz, float2(0.001000000047497451305389404296875))) - float2(y);
        s += ((3.5 - abs(x)) * fast::min(1.0, dot(q.xz, smoothstep(float2(-0.0500000007450580596923828125, 0.300000011920928955078125), fast::max(float2(0.02999999932944774627685546875, 0.60000002384185791015625), float2(H * onBody)), h))));
    }
    return s / 12.0;
}

static inline __attribute__((always_inline))
float shaded(thread const float3& p, thread const float& rise, thread float& onBody, constant Given& _41, texture2d<float> mapA, sampler mapASmplr, texture2d<float> mapB, sampler mapBSmplr)
{
    if (_41.sunTo.z < 0.00999999977648258209228515625)
    {
        return 0.0;
    }
    float d = length(p.xz);
    if (d > 240.0)
    {
        return 0.0;
    }
    float2 g = p.xz + (_41.sunTo.xy * p.y);
    float2 a = (g * _41.sunA.z) + _41.sunA.xy;
    float2 b = (g * _41.sunB.z) + _41.sunB.xy;
    float2 f = abs(a - float2(0.5));
    float e = smoothstep(0.444999992847442626953125, 0.48500001430511474609375, fast::max(f.x, f.y));
    float s = 0.0;
    if (e < 1.0)
    {
        float2 param = a;
        float param_1 = ((p.y + rise) + _41.sunA.w) - _41.sunY[0u];
        float param_2 = _41.sunA.z;
        float param_3 = 1.0 / (768.0 * _41.sunA.z);
        float param_4 = 3.0;
        float _376 = over(mapA, mapASmplr, param, param_1, param_2, param_3, param_4, onBody, _41);
        s = _376;
    }
    if (e > 0.0)
    {
        f = abs(b - float2(0.5));
        float2 param_5 = b;
        float param_6 = (((p.y + rise) + 0.0599999986588954925537109375) + _41.sunB.w) - _41.sunY[1u];
        float param_7 = _41.sunB.z;
        float param_8 = 1.0 / (768.0 * _41.sunB.z);
        float param_9 = 2.0;
        float _412 = over(mapB, mapBSmplr, param_5, param_6, param_7, param_8, param_9, onBody, _41);
        s = mix(s, _412 * (1.0 - smoothstep(0.439999997615814208984375, 0.4799999892711639404296875, fast::max(f.x, f.y))), e);
    }
    return (s * _41.sunTo.z) * (1.0 - smoothstep(170.0, 240.0, d));
}

vertex tuft_soft_v_out tuft_soft_v(tuft_soft_v_in in [[stage_in]], constant Given& _41 [[buffer(0)]], texture2d<float> mapA [[texture(1)]], texture2d<float> mapB [[texture(2)]], sampler mapASmplr [[sampler(1)]], sampler mapBSmplr [[sampler(2)]])
{
    tuft_soft_v_out out = {};
    float onBody = 0.0;
    float3 q = in.pos + float3(_41.at);
    float far = smoothstep(4200.0, 6600.0, length(q.xz));
    if (far > 0.0)
    {
        q.y = mix(q.y, fast::min(q.y, -25.0), far);
    }
    out.P = q;
    out.T = in.uv;
    out.C = in.col;
    float3 param = q;
    float param_1 = 0.0500000007450580596923828125;
    out.S = shaded(param, param_1, onBody, _41, mapA, mapASmplr, mapB, mapBSmplr);
    float gust = (0.60000002384185791015625 + (0.4000000059604644775390625 * sin(((q.x * 0.20999999344348907470703125) + (q.z * 0.17000000178813934326171875)) - (_41.time * 2.2999999523162841796875)))) + (0.25 * sin(((_41.time * 5.099999904632568359375) + (in.pos.x * 3.7000000476837158203125)) + (in.pos.z * 2.099999904632568359375)));
    q += (((float3(_41.blow) * in.col.w) * gust) * 0.1599999964237213134765625);
    out.P = q;
    out.gl_Position = _41.view * float4(q, 1.0);
    out.gl_Position.z = (out.gl_Position.z + out.gl_Position.w) * 0.5;       // Adjust clip-space for Metal
    out.gl_Position.y = -(out.gl_Position.y);    // Invert Y-axis for Metal
    return out;
}

