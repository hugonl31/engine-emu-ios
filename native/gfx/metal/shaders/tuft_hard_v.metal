// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#pragma clang diagnostic ignored "-Wmissing-prototypes"

#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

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

struct tuft_hard_v_out
{
    float2 T [[user(locn0)]];
    float4 C [[user(locn1)]];
    float S [[user(locn2)]];
    float3 P [[user(locn3)]];
    float4 gl_Position [[position]];
};

struct tuft_hard_v_in
{
    float3 pos [[attribute(0)]];
    float2 uv [[attribute(1)]];
    float4 col [[attribute(2)]];
};

static inline __attribute__((always_inline))
float over(depth2d<float> m, sampler mSmplr, thread const float2& g, thread const float& h, constant Given& _160)
{
    float2 c = (g * 2048.0) + float2(0.5);
    float2 b0 = floor(c);
    float2 f = c - b0;
    b0 -= float2(0.5);
    float3 wu = float3(4.0 - (3.0 * f.x), 7.0, 1.0 + (3.0 * f.x));
    float3 wv = float3(4.0 - (3.0 * f.y), 7.0, 1.0 + (3.0 * f.y));
    float3 u = float3(((3.0 - (2.0 * f.x)) / wu.x) - 2.0, (3.0 + f.x) / 7.0, (f.x / wu.z) + 2.0);
    float3 v = float3(((3.0 - (2.0 * f.y)) / wv.x) - 2.0, (3.0 + f.y) / 7.0, (f.y / wv.z) + 2.0);
    float l = 0.0;
    for (int y = 0; y < 3; y++)
    {
        for (int x = 0; x < 3; x++)
        {
            float3 _176 = float3((b0 + (float2(u[x], v[y]) * _160.sunTo.w)) / float2(2048.0), 0.5 - (h / 800.0));
            l += ((wu[x] * wv[y]) * m.sample_compare(mSmplr, _176.xy, _176.z, level(0.0)));
        }
    }
    float _191;
    if (_160.sunTo.w > 1.5)
    {
        _191 = 1.0 - (l / 144.0);
    }
    else
    {
        _191 = smoothstep(0.23999999463558197021484375, 0.7599999904632568359375, 1.0 - (l / 144.0));
    }
    return _191;
}

static inline __attribute__((always_inline))
float shaded(thread const float3& p, thread const float& rise, constant Given& _160, depth2d<float> mapA, sampler mapASmplr, depth2d<float> mapB, sampler mapBSmplr)
{
    if (_160.sunTo.z < 0.00999999977648258209228515625)
    {
        return 0.0;
    }
    float d = length(p.xz);
    if (d > 240.0)
    {
        return 0.0;
    }
    float2 g = p.xz + (_160.sunTo.xy * p.y);
    float2 a = (g * _160.sunA.z) + _160.sunA.xy;
    float2 b = (g * _160.sunB.z) + _160.sunB.xy;
    float2 f = abs(a - float2(0.5));
    float e = smoothstep(0.4699999988079071044921875, 0.49500000476837158203125, fast::max(f.x, f.y));
    float s = 0.0;
    if (e < 1.0)
    {
        float2 param = a;
        float param_1 = (p.y + rise) + _160.sunA.w;
        s = over(mapA, mapASmplr, param, param_1, _160);
    }
    if (e > 0.0)
    {
        f = abs(b - float2(0.5));
        float2 param_2 = b;
        float param_3 = ((p.y + rise) + 0.0599999986588954925537109375) + _160.sunB.w;
        s = mix(s, over(mapB, mapBSmplr, param_2, param_3, _160) * (1.0 - smoothstep(0.4600000083446502685546875, 0.5, fast::max(f.x, f.y))), e);
    }
    return (s * _160.sunTo.z) * (1.0 - smoothstep(170.0, 240.0, d));
}

vertex tuft_hard_v_out tuft_hard_v(tuft_hard_v_in in [[stage_in]], constant Given& _160 [[buffer(0)]], depth2d<float> mapA [[texture(1)]], depth2d<float> mapB [[texture(2)]], sampler mapASmplr [[sampler(1)]], sampler mapBSmplr [[sampler(2)]])
{
    tuft_hard_v_out out = {};
    float onBody = 0.0;
    float3 q = in.pos + float3(_160.at);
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
    out.S = shaded(param, param_1, _160, mapA, mapASmplr, mapB, mapBSmplr);
    float gust = (0.60000002384185791015625 + (0.4000000059604644775390625 * sin(((q.x * 0.20999999344348907470703125) + (q.z * 0.17000000178813934326171875)) - (_160.time * 2.2999999523162841796875)))) + (0.25 * sin(((_160.time * 5.099999904632568359375) + (in.pos.x * 3.7000000476837158203125)) + (in.pos.z * 2.099999904632568359375)));
    q += (((float3(_160.blow) * in.col.w) * gust) * 0.1599999964237213134765625);
    out.P = q;
    out.gl_Position = _160.view * float4(q, 1.0);
    out.gl_Position.z = (out.gl_Position.z + out.gl_Position.w) * 0.5;       // Adjust clip-space for Metal
    out.gl_Position.y = -(out.gl_Position.y);    // Invert Y-axis for Metal
    return out;
}

