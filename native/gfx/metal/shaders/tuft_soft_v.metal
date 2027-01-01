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
float over(texture2d<float> m, sampler mSmplr, thread float2& g, thread const float& y, thread const float& k, thread const float& cell, thread const float& first, thread float& onBody, constant Given& _49)
{
    float n = length(_49.sunTo.xy);
    float tilt = sqrt(1.0 + (n * n));
    float2 _69;
    if (n > 0.00999999977648258209228515625)
    {
        _69 = _49.sunTo.xy / float2(n);
    }
    else
    {
        _69 = float2(0.0, 1.0);
    }
    float2 t = _69;
    float2 u = (t * k) * (0.449999988079071044921875 + (0.550000011920928955078125 * n));
    g += (((t * k) * _49.sunY[2u]) * 0.5);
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
    float D = _49.sunY[2u] + (_49.sunTo.w * H);
    float step_ = (D * tilt) / 6.0;
    float l = fast::clamp(log2(fast::max(D * 0.550000011920928955078125, step_) / cell), 0.89999997615814208984375, 4.0);
    float s = 0.0;
    u = (t * step_) * k;
    float2 v = ((float2(-t.y, t.x) * D) * 0.23999999463558197021484375) * k;
    float2 _246;
    for (int i = 0; i < 6; i++)
    {
        float x = float(i) - 2.5;
        if (spvSMod(i, 2) == 0)
        {
            _246 = v;
        }
        else
        {
            _246 = -v;
        }
        q = m.sample(mSmplr, ((g + (u * x)) + _246), level(l));
        h = (q.yw / fast::max(q.xz, float2(0.001000000047497451305389404296875))) - float2(y);
        s += ((3.5 - abs(x)) * fast::min(1.0, dot(q.xz, smoothstep(float2(-0.0500000007450580596923828125, 0.300000011920928955078125), fast::max(float2(0.02999999932944774627685546875, 0.60000002384185791015625), float2(H * onBody)), h))));
    }
    return s / 12.0;
}

static inline __attribute__((always_inline))
float shaded(thread const float3& p, thread const float& rise, thread float& onBody, constant Given& _49, texture2d<float> mapA, sampler mapASmplr, texture2d<float> mapB, sampler mapBSmplr)
{
    if (_49.sunTo.z < 0.00999999977648258209228515625)
    {
        return 0.0;
    }
    float d = length(p.xz);
    if (d > 240.0)
    {
        return 0.0;
    }
    float2 g = p.xz + (_49.sunTo.xy * p.y);
    float2 a = (g * _49.sunA.z) + _49.sunA.xy;
    float2 b = (g * _49.sunB.z) + _49.sunB.xy;
    float2 f = abs(a - float2(0.5));
    float e = smoothstep(0.444999992847442626953125, 0.48500001430511474609375, fast::max(f.x, f.y));
    float s = 0.0;
    if (e < 1.0)
    {
        float2 param = a;
        float param_1 = ((p.y + rise) + _49.sunA.w) - _49.sunY[0u];
        float param_2 = _49.sunA.z;
        float param_3 = 1.0 / (768.0 * _49.sunA.z);
        float param_4 = 3.0;
        float _384 = over(mapA, mapASmplr, param, param_1, param_2, param_3, param_4, onBody, _49);
        s = _384;
    }
    if (e > 0.0)
    {
        f = abs(b - float2(0.5));
        float2 param_5 = b;
        float param_6 = (((p.y + rise) + 0.0599999986588954925537109375) + _49.sunB.w) - _49.sunY[1u];
        float param_7 = _49.sunB.z;
        float param_8 = 1.0 / (768.0 * _49.sunB.z);
        float param_9 = 2.0;
        float _420 = over(mapB, mapBSmplr, param_5, param_6, param_7, param_8, param_9, onBody, _49);
        s = mix(s, _420 * (1.0 - smoothstep(0.439999997615814208984375, 0.4799999892711639404296875, fast::max(f.x, f.y))), e);
    }
    return (s * _49.sunTo.z) * (1.0 - smoothstep(170.0, 240.0, d));
}

static inline __attribute__((always_inline))
float gustAt(thread const float2& p, thread const float2& w, constant Given& _49)
{
    float x = (dot(p, _49.gale.xy) + (13.0 * sin((w.x * 0.02099999971687793731689453125) + (w.y * 0.0130000002682209014892578125)))) + (7.0 * sin((w.x * 0.0170000009238719940185546875) - (w.y * 0.034000001847743988037109375)));
    return (_49.wave.z * sin(_49.wave.x - (x * _49.runs.x))) + (_49.wave.w * sin(_49.wave.y - (x * _49.runs.y)));
}

vertex tuft_soft_v_out tuft_soft_v(tuft_soft_v_in in [[stage_in]], constant Given& _49 [[buffer(0)]], texture2d<float> mapA [[texture(1)]], texture2d<float> mapB [[texture(2)]], sampler mapASmplr [[sampler(1)]], sampler mapBSmplr [[sampler(2)]])
{
    tuft_soft_v_out out = {};
    float onBody = 0.0;
    float3 q = in.pos + float3(_49.at);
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
    out.S = shaded(param, param_1, onBody, _49, mapA, mapASmplr, mapB, mapBSmplr);
    float2 w = q.xz + float2(_49.stand[0], _49.stand[2]);
    float2 param_2 = q.xz;
    float2 param_3 = w;
    float g = gustAt(param_2, param_3, _49);
    float u = _49.gale.z * (1.0 + (_49.gale.w * g));
    float l = ((0.002199999988079071044921875 * u) * u) / (1.0 + ((0.00260000000707805156707763671875 * u) * u));
    float sd = dot(_49.gale.xy, _49.runs.zw);
    float2 D = (((((_49.gale.xy + (_49.runs.zw * (((1.60000002384185791015625 * sd) / sqrt(((1.559999942779541015625 * sd) * sd) + 0.3499999940395355224609375)) - sd))) * in.col.w) * 1.82000005245208740234375) * l) * (1.0 + (0.449999988079071044921875 * sin(((_49.time * (4.400000095367431640625 + (0.800000011920928955078125 * sin(w.x * 0.699999988079071044921875)))) + (w.x * 1.7000000476837158203125)) + (w.y * 1.10000002384185791015625))))) + ((((_49.runs.zw * in.col.w) * 0.89999997615814208984375) * l) * sin(((_49.time * (3.599999904632568359375 + (0.699999988079071044921875 * sin(w.y * 0.89999997615814208984375)))) + (w.x * 1.2999999523162841796875)) - (w.y * 1.89999997615814208984375)));
    float3 _689 = q;
    float2 _691 = _689.xz + D;
    q.x = _691.x;
    q.z = _691.y;
    q.y -= ((0.4000000059604644775390625 * l) * length(D));
    float4 _714 = out.C;
    float3 _716 = _714.xyz * (1.0 + (((0.5 * l) * _49.gale.w) * g));
    out.C.x = _716.x;
    out.C.y = _716.y;
    out.C.z = _716.z;
    out.P = q;
    out.gl_Position = _49.view * float4(q, 1.0);
    out.gl_Position.z = (out.gl_Position.z + out.gl_Position.w) * 0.5;       // Adjust clip-space for Metal
    out.gl_Position.y = -(out.gl_Position.y);    // Invert Y-axis for Metal
    return out;
}

