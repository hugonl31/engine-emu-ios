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
    float4x4 turn;
    float4 crush;
    float4 crumb;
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
    float4 streetAt[20];
    float4 streetCol[20];
    float4 glow;
    float4 frosty;
    float4 poles[4];
    float4x4 shotView;
    float4 gloss;
    float4 lid;
    float4 den;
    packed_float3 sunY;
    float grow;
    packed_float3 at;
    float roof;
    packed_float3 eye;
    float lampsOn;
    packed_float3 lampAt;
    float streets;
    packed_float3 lampTo;
    float time;
    packed_float3 flood;
    float line;
    packed_float3 lush;
    float bright;
    packed_float3 poleCol;
    float veil;
    packed_float3 paint;
    float face;
    float3 paint2;
    float3 toSun;
    float3 dayWhite;
    float3 lamps;
    float3 lift;
    float2 tile;
};

struct car_soft_v_out
{
    float4 T [[user(locn0)]];
    float3 N [[user(locn1)]];
    float Q [[user(locn2)]];
    float S0 [[user(locn3)]];
    float3 F [[user(locn4)]];
    float3 P [[user(locn5)]];
    float4 gl_Position [[position]];
};

struct car_soft_v_in
{
    float3 pos [[attribute(0)]];
    float4 uv [[attribute(1)]];
    float3 nor [[attribute(2)]];
};

static inline __attribute__((always_inline))
float over(texture2d<float> m, sampler mSmplr, thread float2& g, thread const float& y, thread const float& k, thread const float& cell, thread const float& first, thread float& onBody, constant Given& _51)
{
    float n = length(_51.sunTo.xy);
    float tilt = sqrt(1.0 + (n * n));
    float2 _376;
    if (n > 0.00999999977648258209228515625)
    {
        _376 = _51.sunTo.xy / float2(n);
    }
    else
    {
        _376 = float2(0.0, 1.0);
    }
    float2 t = _376;
    float2 u = (t * k) * (0.449999988079071044921875 + (0.550000011920928955078125 * n));
    g += (((t * k) * _51.sunY[2u]) * 0.5);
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
    float D = _51.sunY[2u] + (_51.sunTo.w * H);
    float step_ = (D * tilt) / 6.0;
    float l = fast::clamp(log2(fast::max(D * 0.550000011920928955078125, step_) / cell), 0.89999997615814208984375, 4.0);
    float s = 0.0;
    u = (t * step_) * k;
    float2 v = ((float2(-t.y, t.x) * D) * 0.23999999463558197021484375) * k;
    float2 _543;
    for (int i = 0; i < 6; i++)
    {
        float x = float(i) - 2.5;
        if (spvSMod(i, 2) == 0)
        {
            _543 = v;
        }
        else
        {
            _543 = -v;
        }
        q = m.sample(mSmplr, ((g + (u * x)) + _543), level(l));
        h = (q.yw / fast::max(q.xz, float2(0.001000000047497451305389404296875))) - float2(y);
        s += ((3.5 - abs(x)) * fast::min(1.0, dot(q.xz, smoothstep(float2(-0.0500000007450580596923828125, 0.300000011920928955078125), fast::max(float2(0.02999999932944774627685546875, 0.60000002384185791015625), float2(H * onBody)), h))));
    }
    return s / 12.0;
}

static inline __attribute__((always_inline))
float shaded(thread const float3& p, thread const float& rise, thread float& onBody, constant Given& _51, texture2d<float> mapA, sampler mapASmplr, texture2d<float> mapB, sampler mapBSmplr)
{
    if (_51.sunTo.z < 0.00999999977648258209228515625)
    {
        return 0.0;
    }
    float d = length(p.xz);
    if (d > 240.0)
    {
        return 0.0;
    }
    float2 g = p.xz + (_51.sunTo.xy * p.y);
    float2 a = (g * _51.sunA.z) + _51.sunA.xy;
    float2 b = (g * _51.sunB.z) + _51.sunB.xy;
    float2 f = abs(a - float2(0.5));
    float e = smoothstep(0.444999992847442626953125, 0.48500001430511474609375, fast::max(f.x, f.y));
    float s = 0.0;
    if (e < 1.0)
    {
        float2 param = a;
        float param_1 = ((p.y + rise) + _51.sunA.w) - _51.sunY[0u];
        float param_2 = _51.sunA.z;
        float param_3 = 1.0 / (768.0 * _51.sunA.z);
        float param_4 = 3.0;
        float _680 = over(mapA, mapASmplr, param, param_1, param_2, param_3, param_4, onBody, _51);
        s = _680;
    }
    if (e > 0.0)
    {
        f = abs(b - float2(0.5));
        float2 param_5 = b;
        float param_6 = (((p.y + rise) + 0.0599999986588954925537109375) + _51.sunB.w) - _51.sunY[1u];
        float param_7 = _51.sunB.z;
        float param_8 = 1.0 / (768.0 * _51.sunB.z);
        float param_9 = 2.0;
        float _715 = over(mapB, mapBSmplr, param_5, param_6, param_7, param_8, param_9, onBody, _51);
        s = mix(s, _715 * (1.0 - smoothstep(0.439999997615814208984375, 0.4799999892711639404296875, fast::max(f.x, f.y))), e);
    }
    return (s * _51.sunTo.z) * (1.0 - smoothstep(170.0, 240.0, d));
}

static inline __attribute__((always_inline))
float3 bend(thread float3& p, thread const float3& n, thread const float& k, thread float& R, constant Given& _51)
{
    R = 0.0;
    if (_51.crush.y < 0.00999999977648258209228515625)
    {
        return p;
    }
    bool _80 = abs(p.z - _51.crumb.x) < (_51.crumb.y * 1.0299999713897705078125);
    bool _90;
    if (_80)
    {
        _90 = p.y < (_51.crumb.y * 2.059999942779541015625);
    }
    else
    {
        _90 = _80;
    }
    bool _111;
    if (_90)
    {
        bool _99 = (k > 2.5) && (k < 3.5);
        bool _110;
        if (!_99)
        {
            _110 = (n.x * n.x) > 0.999800026416778564453125;
        }
        else
        {
            _110 = _99;
        }
        _111 = _110;
    }
    else
    {
        _111 = _90;
    }
    bool w = _111;
    float _116;
    if (w)
    {
        _116 = _51.crumb.x;
    }
    else
    {
        _116 = p.z;
    }
    float t = fast::clamp((_51.crush.x - _116) / (_51.crush.x - _51.crumb.z), 0.0, 1.0);
    float d = _51.crush.y * powr(t, 1.35000002384185791015625);
    float s = _51.crush.z;
    if (w)
    {
        if ((_51.crush.w * p.x) > 0.00999999977648258209228515625)
        {
            return float3(p.x, -9.0, p.z);
        }
        float a = ((0.100000001490116119384765625 + (0.1599999964237213134765625 * sin((s * 5.0) + sign(p.x)))) * _51.crush.y) * t;
        p.z += d;
        p.x += (((p.z - _51.crumb.x) - d) * a);
        return p;
    }
    float up = smoothstep(0.3400000035762786865234375, 0.7200000286102294921875, p.y / _51.crumb.w);
    float hill = sin(3.1415998935699462890625 * powr(t, 0.800000011920928955078125));
    d *= (1.0 + ((0.1599999964237213134765625 * sin((s * 6.0) + (p.x * 1.89999997615814208984375))) * t));
    p.z += d;
    float saw = abs((fract((t * 3.099999904632568359375) + (0.2199999988079071044921875 * sin((s * 4.0) + (p.x * 2.2000000476837158203125)))) * 2.0) - 1.0) - 0.5;
    p.y += (_51.crush.y * (((up * hill) * ((0.2599999904632568359375 * (1.0 + (0.4000000059604644775390625 * sin((s * 3.0) + (p.x * 2.599999904632568359375))))) + (0.300000011920928955078125 * saw))) - ((0.0900000035762786865234375 * t) * (1.0 - up))));
    p.x += (((((sign(p.x) * _51.crush.y) * 0.070000000298023223876953125) * saw) * t) * (1.0 - up));
    p.x *= (1.0 + ((0.100000001490116119384765625 * _51.crush.y) * t));
    p += (((sin((p.yzx * float3(9.1000003814697265625, 11.30000019073486328125, 10.19999980926513671875)) + (float3(3.0, 5.0, 7.0) * s)) * float3(0.0500000007450580596923828125, 0.054999999701976776123046875, 0.039999999105930328369140625)) * fast::min(_51.crush.y, 0.800000011920928955078125)) * t);
    R = t * fast::min(1.0, _51.crush.y * 2.0);
    return p;
}

vertex car_soft_v_out car_soft_v(car_soft_v_in in [[stage_in]], constant Given& _51 [[buffer(0)]], texture2d<float> mapA [[texture(1)]], texture2d<float> mapB [[texture(2)]], sampler mapASmplr [[sampler(1)]], sampler mapBSmplr [[sampler(2)]])
{
    car_soft_v_out out = {};
    float onBody = 0.0;
    float3 q = in.pos + float3(_51.at);
    float far = smoothstep(4200.0, 6600.0, length(q.xz));
    if (far > 0.0)
    {
        q.y = mix(q.y, fast::min(q.y, -25.0), far);
    }
    out.P = q;
    out.F = (_51.turn * float4(in.pos.x, _51.roof, in.pos.z, 1.0)).xyz + float3(_51.at);
    float _798;
    if (dot(float3(_51.at), float3(_51.at)) < 1600.0)
    {
        _798 = -1.0;
    }
    else
    {
        float3 param = out.F;
        float param_1 = 0.17000000178813934326171875;
        _798 = shaded(param, param_1, onBody, _51, mapA, mapASmplr, mapB, mapBSmplr);
    }
    out.S0 = _798;
    float3 n0 = float3x3(_51.turn[0].xyz, _51.turn[1].xyz, _51.turn[2].xyz) * in.nor;
    float3 param_2 = in.pos;
    float3 param_3 = in.nor;
    float param_4 = in.uv.z;
    float param_5;
    float3 _836 = bend(param_2, param_3, param_4, param_5, _51);
    float R = param_5;
    q = (_51.turn * float4(_836, 1.0)).xyz + float3(_51.at);
    out.Q = R;
    q += ((n0 * _51.grow) * fast::clamp(length(q) * 0.001599999959580600261688232421875, 0.0040000001899898052215576171875, 0.0500000007450580596923828125));
    out.P = q;
    out.T = in.uv;
    out.N = n0;
    out.gl_Position = _51.view * float4(q, 1.0);
    out.gl_Position.z = (out.gl_Position.z + out.gl_Position.w) * 0.5;       // Adjust clip-space for Metal
    out.gl_Position.y = -(out.gl_Position.y);    // Invert Y-axis for Metal
    return out;
}

