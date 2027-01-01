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
    float4 gale;
    float4 wave;
    float4 runs;
    float4x4 view;
    float4x4 lit;
    float4x4 lit2;
    float4 haze;
    float4 haze2;
    float4 lamp;
    float4 lampsAt[4];
    float4 lampsTo[4];
    float4 streetAt[20];
    float4 streetCol[20];
    float4 glow;
    float4 frosty;
    packed_float3 stand;
    float time;
    packed_float3 sunY;
    float lampsOn;
    packed_float3 at;
    float streets;
    packed_float3 eye;
    float far;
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
float over(depth2d<float> m, sampler mSmplr, thread const float2& g, thread const float& h, constant Given& _168)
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
            float3 _184 = float3((b0 + (float2(u[x], v[y]) * _168.sunTo.w)) / float2(2048.0), 0.5 - (h / 800.0));
            l += ((wu[x] * wv[y]) * m.sample_compare(mSmplr, _184.xy, _184.z, level(0.0)));
        }
    }
    float _199;
    if (_168.sunTo.w > 1.5)
    {
        _199 = 1.0 - (l / 144.0);
    }
    else
    {
        _199 = smoothstep(0.23999999463558197021484375, 0.7599999904632568359375, 1.0 - (l / 144.0));
    }
    return _199;
}

static inline __attribute__((always_inline))
float shaded(thread const float3& p, thread const float& rise, constant Given& _168, depth2d<float> mapA, sampler mapASmplr, depth2d<float> mapB, sampler mapBSmplr)
{
    if (_168.sunTo.z < 0.00999999977648258209228515625)
    {
        return 0.0;
    }
    float d = length(p.xz);
    if (d > 240.0)
    {
        return 0.0;
    }
    float2 g = p.xz + (_168.sunTo.xy * p.y);
    float2 a = (g * _168.sunA.z) + _168.sunA.xy;
    float2 b = (g * _168.sunB.z) + _168.sunB.xy;
    float2 f = abs(a - float2(0.5));
    float e = smoothstep(0.4699999988079071044921875, 0.49500000476837158203125, fast::max(f.x, f.y));
    float s = 0.0;
    if (e < 1.0)
    {
        float2 param = a;
        float param_1 = (p.y + rise) + _168.sunA.w;
        s = over(mapA, mapASmplr, param, param_1, _168);
    }
    if (e > 0.0)
    {
        f = abs(b - float2(0.5));
        float2 param_2 = b;
        float param_3 = ((p.y + rise) + 0.0599999986588954925537109375) + _168.sunB.w;
        s = mix(s, over(mapB, mapBSmplr, param_2, param_3, _168) * (1.0 - smoothstep(0.4600000083446502685546875, 0.5, fast::max(f.x, f.y))), e);
    }
    return (s * _168.sunTo.z) * (1.0 - smoothstep(170.0, 240.0, d));
}

static inline __attribute__((always_inline))
float gustAt(thread const float2& p, thread const float2& w, constant Given& _168)
{
    float x = (dot(p, _168.gale.xy) + (13.0 * sin((w.x * 0.02099999971687793731689453125) + (w.y * 0.0130000002682209014892578125)))) + (7.0 * sin((w.x * 0.0170000009238719940185546875) - (w.y * 0.034000001847743988037109375)));
    return (_168.wave.z * sin(_168.wave.x - (x * _168.runs.x))) + (_168.wave.w * sin(_168.wave.y - (x * _168.runs.y)));
}

vertex tuft_hard_v_out tuft_hard_v(tuft_hard_v_in in [[stage_in]], constant Given& _168 [[buffer(0)]], depth2d<float> mapA [[texture(1)]], depth2d<float> mapB [[texture(2)]], sampler mapASmplr [[sampler(1)]], sampler mapBSmplr [[sampler(2)]])
{
    tuft_hard_v_out out = {};
    float onBody = 0.0;
    float3 q = in.pos + float3(_168.at);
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
    out.S = shaded(param, param_1, _168, mapA, mapASmplr, mapB, mapBSmplr);
    float2 w = q.xz + float2(_168.stand[0], _168.stand[2]);
    float2 param_2 = q.xz;
    float2 param_3 = w;
    float g = gustAt(param_2, param_3, _168);
    float u = _168.gale.z * (1.0 + (_168.gale.w * g));
    float l = ((0.002199999988079071044921875 * u) * u) / (1.0 + ((0.00260000000707805156707763671875 * u) * u));
    float sd = dot(_168.gale.xy, _168.runs.zw);
    float2 D = (((((_168.gale.xy + (_168.runs.zw * (((1.60000002384185791015625 * sd) / sqrt(((1.559999942779541015625 * sd) * sd) + 0.3499999940395355224609375)) - sd))) * in.col.w) * 1.82000005245208740234375) * l) * (1.0 + (0.449999988079071044921875 * sin(((_168.time * (4.400000095367431640625 + (0.800000011920928955078125 * sin(w.x * 0.699999988079071044921875)))) + (w.x * 1.7000000476837158203125)) + (w.y * 1.10000002384185791015625))))) + ((((_168.runs.zw * in.col.w) * 0.89999997615814208984375) * l) * sin(((_168.time * (3.599999904632568359375 + (0.699999988079071044921875 * sin(w.y * 0.89999997615814208984375)))) + (w.x * 1.2999999523162841796875)) - (w.y * 1.89999997615814208984375)));
    float3 _583 = q;
    float2 _585 = _583.xz + D;
    q.x = _585.x;
    q.z = _585.y;
    q.y -= ((0.4000000059604644775390625 * l) * length(D));
    float4 _608 = out.C;
    float3 _610 = _608.xyz * (1.0 + (((0.5 * l) * _168.gale.w) * g));
    out.C.x = _610.x;
    out.C.y = _610.y;
    out.C.z = _610.z;
    out.P = q;
    out.gl_Position = _168.view * float4(q, 1.0);
    out.gl_Position.z = (out.gl_Position.z + out.gl_Position.w) * 0.5;       // Adjust clip-space for Metal
    out.gl_Position.y = -(out.gl_Position.y);    // Invert Y-axis for Metal
    return out;
}

