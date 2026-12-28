// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#pragma clang diagnostic ignored "-Wmissing-prototypes"
#pragma clang diagnostic ignored "-Wmissing-braces"

#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

template<typename T, size_t Num>
struct spvUnsafeArray
{
    T elements[Num ? Num : 1];
    
    thread T& operator [] (size_t pos) thread
    {
        return elements[pos];
    }
    constexpr const thread T& operator [] (size_t pos) const thread
    {
        return elements[pos];
    }
    
    device T& operator [] (size_t pos) device
    {
        return elements[pos];
    }
    constexpr const device T& operator [] (size_t pos) const device
    {
        return elements[pos];
    }
    
    constexpr const constant T& operator [] (size_t pos) const constant
    {
        return elements[pos];
    }
    
    threadgroup T& operator [] (size_t pos) threadgroup
    {
        return elements[pos];
    }
    constexpr const threadgroup T& operator [] (size_t pos) const threadgroup
    {
        return elements[pos];
    }
};

// Implementation of signed integer mod accurate to SPIR-V specification
template<typename Tx, typename Ty>
inline Tx spvSMod(Tx x, Ty y)
{
    Tx remainder = x - y * (x / y);
    return select(Tx(remainder + y), remainder, remainder == 0 || (x >= 0) == (y >= 0));
}

struct Given
{
    float4x4 view;
    float4 sunA;
    float4 sunB;
    float4 sunTo;
    float4x4 lit;
    float4x4 lit2;
    float4 haze;
    float4 haze2;
    float4 lamp;
    float4 lampsAt[4];
    float4 lampsTo[4];
    float4 glow;
    float4 frosty;
    packed_float3 at;
    float lampsOn;
    packed_float3 sunY;
    float time;
    packed_float3 eye;
    float bare;
    packed_float3 lampAt;
    float part;
    packed_float3 lampTo;
    float lampDay;
    float3 flood;
    float3 sky;
    float3 top;
    float3 disc;
};

constant spvUnsafeArray<float3, 15> _1658 = spvUnsafeArray<float3, 15>({ float3(0.8389999866485595703125, 0.77600002288818359375, 0.658999979496002197265625), float3(0.768999993801116943359375, 0.681999981403350830078125, 0.52499997615814208984375), float3(0.902000010013580322265625, 0.83099997043609619140625, 0.70599997043609619140625), float3(0.64300000667572021484375, 0.3219999969005584716796875, 0.2269999980926513671875), float3(0.72899997234344482421875, 0.40799999237060546875, 0.2899999916553497314453125), float3(0.65100002288818359375, 0.3449999988079071044921875, 0.2430000007152557373046875), float3(0.74500000476837158203125, 0.4239999949932098388671875, 0.3059999942779541015625), float3(0.6349999904632568359375, 0.33700001239776611328125, 0.2430000007152557373046875), float3(0.70599997043609619140625, 0.361000001430511474609375, 0.2669999897480010986328125), float3(0.675000011920928955078125, 0.556999981403350830078125, 0.4550000131130218505859375), float3(0.573000013828277587890625, 0.564999997615814208984375, 0.43900001049041748046875), float3(0.54100000858306884765625, 0.3919999897480010986328125, 0.2899999916553497314453125), float3(0.611999988555908203125, 0.361000001430511474609375, 0.2750000059604644775390625), float3(0.43900001049041748046875, 0.2980000078678131103515625, 0.2669999897480010986328125), float3(0.361000001430511474609375, 0.2669999897480010986328125, 0.250999987125396728515625) });
constant spvUnsafeArray<float, 15> _1680 = spvUnsafeArray<float, 15>({ 2240.0, 2150.0, 2084.0, 1974.0, 1880.0, 1812.0, 1752.0, 1680.0, 1606.0, 1442.0, 1330.0, 1214.0, 1150.0, 960.0, 700.0 });

struct land_soft_f_out
{
    float4 O [[color(0)]];
};

struct land_soft_f_in
{
    float4 C [[user(locn0)]];
    float2 W [[user(locn1)]];
    float3 P [[user(locn2)]];
};

static inline __attribute__((always_inline))
float hash(thread float2& p)
{
    p = fract(p * float2(0.103100001811981201171875, 0.112999998033046722412109375));
    p += float2(dot(p, p.yx + float2(33.3300018310546875)));
    return fract(((p.x + p.y) * p.x) * 17.3099994659423828125);
}

static inline __attribute__((always_inline))
float _noise(thread const float2& p)
{
    float2 i = floor(p);
    float2 f = fract(p);
    f = (f * f) * (float2(3.0) - (f * 2.0));
    float2 param = i;
    float _1120 = hash(param);
    float2 param_1 = i + float2(1.0, 0.0);
    float _1125 = hash(param_1);
    float2 param_2 = i + float2(0.0, 1.0);
    float _1132 = hash(param_2);
    float2 param_3 = i + float2(1.0);
    float _1137 = hash(param_3);
    return mix(mix(_1120, _1125, f.x), mix(_1132, _1137, f.x), f.y);
}

static inline __attribute__((always_inline))
float dipped(thread const float3& q, thread const float3& to, thread const float& gap)
{
    float a = dot(q.xz, to.xz);
    if ((a < 0.100000001490116119384765625) || (a > 220.0))
    {
        return 0.0;
    }
    float b = dot(q.xz, float2(-to.z, to.x));
    float c = b - (0.0500000007450580596923828125 * a);
    float w = (gap + 0.550000011920928955078125) + (((c > 0.0) ? 0.20000000298023223876953125 : 0.1500000059604644775390625) * a);
    float k = (gap + 1.2999999523162841796875) + (0.4199999868869781494140625 * a);
    float e = (0.7599999904632568359375 * exp(((-c) * c) / (w * w))) + (0.23999999463558197021484375 * exp(((-b) * b) / (k * k)));
    float v = ((q.y - (a * to.y)) + (0.00999999977648258209228515625 * a)) - (0.100000001490116119384765625 * fast::clamp(b - (0.0199999995529651641845703125 * a), 0.0, 0.100000001490116119384765625 * a));
    return ((e * ((0.63999998569488525390625 * smoothstep(0.0, 2.2000000476837158203125, a)) + (0.36000001430511474609375 * smoothstep(3.0, 15.0, a)))) * exp((-fast::max(0.0, a - 10.0)) / (30.0 + (14.0 * smoothstep(0.0, 0.100000001490116119384765625, b / a))))) * mix(1.0, 0.100000001490116119384765625 * exp((-v) / (1.5 + (0.0500000007450580596923828125 * a))), smoothstep(-0.02999999932944774627685546875, 0.119999997317790985107421875 + (0.01200000010430812835693359375 * a), v));
}

static inline __attribute__((always_inline))
float high(thread const float3& q, thread const float3& to, thread const float& gap)
{
    float a = dot(q.xz, to.xz);
    if ((a < 2.0) || (a > 600.0))
    {
        return 0.0;
    }
    float b = dot(q.xz, float2(-to.z, to.x));
    float w = (gap + 0.89999997615814208984375) + (0.100000001490116119384765625 * a);
    float v = fast::max(0.0, q.y - (a * (to.y + 0.0350000001490116119384765625)));
    return ((smoothstep(2.0, 34.0, a) * exp((-fast::max(0.0, a - 34.0)) / 95.0)) * exp(((-b) * b) / (w * w))) * exp(((-v) * v) / (0.300000011920928955078125 + ((0.001599999959580600261688232421875 * a) * a)));
}

static inline __attribute__((always_inline))
float beam(thread const float3& p, constant Given& _92)
{
    float e = 0.0;
    if ((_92.lamp.x + _92.lamp.y) > 0.00999999977648258209228515625)
    {
        float3 q = p - float3(_92.lampAt);
        if (_92.lamp.x > 0.00999999977648258209228515625)
        {
            float3 param = q;
            float3 param_1 = float3(_92.lampTo);
            float param_2 = _92.lamp.w;
            e = (1.7999999523162841796875 * _92.lamp.x) * dipped(param, param_1, param_2);
        }
        if (_92.lamp.y > 0.00999999977648258209228515625)
        {
            float3 param_3 = q;
            float3 param_4 = float3(_92.lampTo);
            float param_5 = _92.lamp.w;
            e += ((1.39999997615814208984375 * _92.lamp.y) * high(param_3, param_4, param_5));
        }
    }
    for (int i = 0; i < 4; i++)
    {
        if (float(i) >= _92.lampsOn)
        {
            break;
        }
        float3 q_1 = p - _92.lampsAt[i].xyz;
        float a = dot(q_1.xz, _92.lampsTo[i].xz);
        if ((a > 0.100000001490116119384765625) && (a < 60.0))
        {
            float3 param_6 = q_1;
            float3 param_7 = _92.lampsTo[i].xyz;
            float param_8 = _92.lampsAt[i].w;
            e += ((((1.39999997615814208984375 * _92.lampsTo[i].w) * dipped(param_6, param_7, param_8)) * (1.0 - smoothstep(6.0, 60.0, a))) * (1.0 - (0.4000000059604644775390625 * smoothstep(6.0, 34.0, a))));
        }
    }
    return e;
}

static inline __attribute__((always_inline))
float3 lampOn(thread float3& raw, thread float3& c, thread const float3& p, thread float& gShade, constant Given& _92)
{
    c = mix(c, float3(0.0350000001490116119384765625, 0.0419999994337558746337890625, 0.0579999983310699462890625), float3(gShade));
    float3 param = p;
    float e = beam(param, _92) * _92.lamp.z;
    if (_92.flood.x > 0.00999999977648258209228515625)
    {
        float3 q = p - float3(_92.lampAt);
        float a = dot(q.xz, float2(_92.lampTo[0], _92.lampTo[2]));
        float b = length(q.xz - (float2(_92.lampTo[0], _92.lampTo[2]) * a));
        e += (((_92.flood.x * (1.0 - smoothstep(9.0, 26.0, b))) * smoothstep(_92.flood.y - 60.0, _92.flood.y, a)) * (1.0 - smoothstep(_92.flood.z, _92.flood.z + 60.0, a)));
    }
    raw *= (1.0 - (0.3400000035762786865234375 * smoothstep(0.3499999940395355224609375, 0.85000002384185791015625, dot(raw, float3(0.3300000131130218505859375)))));
    return c + (((raw * float3(1.0, 0.930000007152557373046875, 0.800000011920928955078125)) * e) * (float3(1.0) - (c * 0.75)));
}

static inline __attribute__((always_inline))
float3 grain(thread const float3& c, thread float4& gl_FragCoord)
{
    float n = 52.98291778564453125 * fract(dot(gl_FragCoord.xy, float2(0.067110560834407806396484375, 0.005837149918079376220703125)));
    return c + ((fract(float3(n, n + 0.37000000476837158203125, n + 0.709999978542327880859375)) - float3(0.5)) / float3(255.0));
}

static inline __attribute__((always_inline))
float3 air(thread const float3& c, thread const float3& p, constant Given& _92, thread float4& gl_FragCoord)
{
    float d = length(p.xz);
    float h = 1.0 - exp(((-3.9119999408721923828125) * d) / _92.haze.w);
    h *= 0.9700000286102294921875;
    float3 q = mix(_92.haze.xyz, _92.haze2.xyz, float3(_92.haze2.w * powr(fast::max(0.0, dot(fast::normalize(p.xz + float2(9.9999997473787516355514526367188e-05)), _92.glow.xy)), 6.0)));
    float3 param = mix(c, q, float3(fast::clamp(h, 0.0, 1.0)));
    return grain(param, gl_FragCoord);
}

static inline __attribute__((always_inline))
float over(texture2d<float> m, sampler mSmplr, thread float2& g, thread const float& y, thread const float& k, thread const float& cell, thread const float& first, constant Given& _92)
{
    float n = length(_92.sunTo.xy);
    float tilt = sqrt(1.0 + (n * n));
    float2 _111;
    if (n > 0.00999999977648258209228515625)
    {
        _111 = _92.sunTo.xy / float2(n);
    }
    else
    {
        _111 = float2(0.0, 1.0);
    }
    float2 t = _111;
    float2 u = (t * k) * (0.449999988079071044921875 + (0.550000011920928955078125 * n));
    g += (((t * k) * _92.sunY[2u]) * 0.5);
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
    float D = _92.sunY[2u] + ((_92.sunTo.w * dot(c, h)) / (c.x + c.y));
    float step_ = (D * tilt) / 6.0;
    float l = fast::clamp(log2(fast::max(D * 0.550000011920928955078125, step_) / cell), 0.89999997615814208984375, 4.0);
    float s = 0.0;
    u = (t * step_) * k;
    float2 v = ((float2(-t.y, t.x) * D) * 0.23999999463558197021484375) * k;
    float2 _287;
    for (int i = 0; i < 6; i++)
    {
        float x = float(i) - 2.5;
        if (spvSMod(i, 2) == 0)
        {
            _287 = v;
        }
        else
        {
            _287 = -v;
        }
        q = m.sample(mSmplr, ((g + (u * x)) + _287), level(l));
        h = (q.yw / fast::max(q.xz, float2(0.001000000047497451305389404296875))) - float2(y);
        s += ((3.5 - abs(x)) * fast::min(1.0, dot(q.xz, smoothstep(float2(-0.0500000007450580596923828125, 0.300000011920928955078125), float2(0.02999999932944774627685546875, 0.60000002384185791015625), h))));
    }
    return s / 12.0;
}

static inline __attribute__((always_inline))
float shaded(thread const float3& p, thread const float& rise, constant Given& _92, texture2d<float> mapA, sampler mapASmplr, texture2d<float> mapB, sampler mapBSmplr)
{
    if (_92.sunTo.z < 0.00999999977648258209228515625)
    {
        return 0.0;
    }
    float d = length(p.xz);
    if (d > 240.0)
    {
        return 0.0;
    }
    float2 g = p.xz + (_92.sunTo.xy * p.y);
    float2 a = (g * _92.sunA.z) + _92.sunA.xy;
    float2 b = (g * _92.sunB.z) + _92.sunB.xy;
    float2 f = abs(a - float2(0.5));
    float e = smoothstep(0.444999992847442626953125, 0.48500001430511474609375, fast::max(f.x, f.y));
    float s = 0.0;
    if (e < 1.0)
    {
        float2 param = a;
        float param_1 = ((p.y + rise) + _92.sunA.w) - _92.sunY[0u];
        float param_2 = _92.sunA.z;
        float param_3 = 1.0 / (768.0 * _92.sunA.z);
        float param_4 = 3.0;
        float _420 = over(mapA, mapASmplr, param, param_1, param_2, param_3, param_4, _92);
        s = _420;
    }
    if (e > 0.0)
    {
        f = abs(b - float2(0.5));
        float2 param_5 = b;
        float param_6 = (((p.y + rise) + 0.0599999986588954925537109375) + _92.sunB.w) - _92.sunY[1u];
        float param_7 = _92.sunB.z;
        float param_8 = 1.0 / (768.0 * _92.sunB.z);
        float param_9 = 2.0;
        float _456 = over(mapB, mapBSmplr, param_5, param_6, param_7, param_8, param_9, _92);
        s = mix(s, _456 * (1.0 - smoothstep(0.439999997615814208984375, 0.4799999892711639404296875, fast::max(f.x, f.y))), e);
    }
    return (s * _92.sunTo.z) * (1.0 - smoothstep(170.0, 240.0, d));
}

static inline __attribute__((always_inline))
float3 day(thread const float3& c, constant Given& _92)
{
    return (_92.lit * float4(c, 1.0)).xyz;
}

static inline __attribute__((always_inline))
float3 shine(thread const float3& c, thread bool& under, constant Given& _92)
{
    float3 _1147;
    if (under)
    {
        _1147 = (_92.lit2 * float4(c, 1.0)).xyz;
    }
    else
    {
        float3 param = c;
        _1147 = day(param, _92);
    }
    return _1147;
}

static inline __attribute__((always_inline))
float3 cold(thread const float3& c, thread const float3& o, constant Given& _92)
{
    if (_92.frosty.w < 0.00999999977648258209228515625)
    {
        return o;
    }
    float l = dot(c, float3(0.33329999446868896484375));
    return mix(o, _92.frosty.xyz * fast::min(l / 0.87000000476837158203125, 1.12000000476837158203125), float3(((smoothstep(0.0, 0.0500000007450580596923828125, (c.z - c.x) / fast::max(l, 0.0500000007450580596923828125)) * smoothstep(0.4199999868869781494140625, 0.680000007152557373046875, l)) * _92.frosty.w) * 0.949999988079071044921875));
}

fragment land_soft_f_out land_soft_f(land_soft_f_in in [[stage_in]], constant Given& _92 [[buffer(0)]], texture2d<float> mapA [[texture(1)]], texture2d<float> mapB [[texture(2)]], sampler mapASmplr [[sampler(1)]], sampler mapBSmplr [[sampler(2)]], float4 gl_FragCoord [[position]])
{
    land_soft_f_out out = {};
    float gShade = 0.0;
    bool under = false;
    if (_92.part < 1.0)
    {
        float q = fract(52.98291778564453125 * fract(dot(gl_FragCoord.xy, float2(0.067110560834407806396484375, 0.005837149918079376220703125))));
        bool _1184;
        if (_92.part >= 0.0)
        {
            _1184 = q > _92.part;
        }
        else
        {
            _1184 = q <= (-_92.part);
        }
        if (_1184)
        {
            discard_fragment();
        }
    }
    int k = int((in.C.w * 255.0) + 0.5);
    float3 c = in.C.xyz;
    float d = length(in.P);
    if (k > 15)
    {
        float3 e = c;
        if (k == 17)
        {
            e = mix(float3(0.62000000476837158203125, 0.7200000286102294921875, 0.959999978542327880859375), float3(1.0, 0.98500001430511474609375, 0.954999983310699462890625), float3(_92.lampDay)) * c;
        }
        else
        {
            if (k == 16)
            {
                float2 w1 = float2x2(float2(0.800000011920928955078125, -0.60000002384185791015625), float2(0.60000002384185791015625, 0.800000011920928955078125)) * in.W;
                float2 w2 = float2x2(float2(0.36000001430511474609375, 0.930000007152557373046875), float2(-0.930000007152557373046875, 0.36000001430511474609375)) * in.W;
                float2 param = w1 * float2(0.04500000178813934326171875, 0.0599999986588954925537109375);
                float n = _noise(param) - 0.5;
                w2 += float2(5.0 * n);
                float2 param_1 = w2 * 0.12999999523162841796875;
                w1 += float2(3.0 * _noise(param_1));
                float2 param_2 = (w2 * float2(0.17000000178813934326171875, 0.2899999916553497314453125)) + float2(7.0);
                float m = _noise(param_2) - 0.5;
                float2 param_3 = (w1 * float2(0.3300000131130218505859375, 0.23999999463558197021484375)) + float2(11.0);
                m = (0.699999988079071044921875 * m) + (0.5 * (abs(_noise(param_3) - 0.5) - 0.2199999988079071044921875));
                float2 param_4 = (w1 * float2(1.10000002384185791015625, 0.800000011920928955078125)) + float2(3.0);
                float2 param_5 = w2 * float2(2.2999999523162841796875, 2.900000095367431640625);
                float t = (_noise(param_4) - 0.5) + (0.5 * (_noise(param_5) - 0.5));
                c *= (((1.0 + (0.3400000035762786865234375 * n)) + ((0.2599999904632568359375 * m) * (1.0 - smoothstep(300.0, 1100.0, d)))) + ((0.20000000298023223876953125 * t) * (1.0 - smoothstep(40.0, 260.0, d))));
                float3 param_6 = c;
                float3 param_7 = mix((c * float3(0.4199999868869781494140625, 0.4600000083446502685546875, 0.62000000476837158203125)) + float3(0.0199999995529651641845703125, 0.026000000536441802978515625, 0.0500000007450580596923828125), c, float3(_92.lampDay));
                float3 param_8 = in.P;
                float3 _1378 = lampOn(param_6, param_7, param_8, gShade, _92);
                e = _1378;
            }
            else
            {
                float3 param_9 = c;
                float3 param_10 = c;
                float3 param_11 = in.P;
                float3 _1386 = lampOn(param_9, param_10, param_11, gShade, _92);
                e = _1386;
            }
        }
        float3 param_12 = e;
        float3 param_13 = in.P;
        out.O = float4(air(param_12, param_13, _92, gl_FragCoord), 1.0);
        if (d > 260.0)
        {
            out.O.w = 0.300000011920928955078125;
        }
        return out;
    }
    if (k > 7)
    {
        under = true;
        k -= 8;
    }
    else
    {
        if (k != 2)
        {
            float up = 1.0;
            if (k == 3)
            {
                float3 n_1 = cross(dfdx(in.P), dfdy(in.P));
                up = step(0.60000002384185791015625, abs(n_1.y) / fast::max(9.999999717180685365747194737196e-10, length(n_1)));
            }
            if (up > 0.5)
            {
                float3 param_14 = in.P;
                float param_15 = (k == 3) ? 0.20999999344348907470703125 : 0.02999999932944774627685546875;
                gShade = shaded(param_14, param_15, _92, mapA, mapASmplr, mapB, mapBSmplr) * ((k == 1) ? 0.3499999940395355224609375 : 1.0);
            }
        }
    }
    if (k == 5)
    {
        float2 f = fast::max(fwidth(in.W), float2(0.00200000009499490261077880859375));
        float2 q_1 = fast::clamp((((abs(fract(in.W / float2(1.2000000476837158203125)) - float2(0.5)) * 1.2000000476837158203125) - float2(0.587999999523162841796875)) / f) + float2(0.5), float2(0.0), float2(1.0)) * fast::min(float2(1.0), float2(0.0240000002086162567138671875) / f);
        float nr = 1.0 - smoothstep(12.0, 60.0, d);
        float2 param_16 = floor(in.W / float2(1.2000000476837158203125)) * 1.7000000476837158203125;
        float n_2 = _noise(param_16) - 0.5;
        float2 param_17 = in.W * float2(1.2999999523162841796875, 1.89999997615814208984375);
        float m_1 = _noise(param_17) - 0.5;
        c *= ((1.0 + (_92.bare * (((0.14000000059604644775390625 * n_2) * nr) + ((0.070000000298023223876953125 * m_1) * nr)))) * (1.0 - ((0.3400000035762786865234375 * fast::max(q_1.x, q_1.y)) * _92.bare)));
        float3 param_18 = c;
        float3 param_19 = c;
        float3 param_20 = shine(param_18, under, _92);
        float3 param_21 = c;
        float3 param_22 = cold(param_19, param_20, _92);
        float3 param_23 = in.P;
        float3 _1552 = lampOn(param_21, param_22, param_23, gShade, _92);
        float3 param_24 = _1552;
        float3 param_25 = in.P;
        out.O = float4(air(param_24, param_25, _92, gl_FragCoord), 1.0);
    }
    else
    {
        if (k == 6)
        {
            float2 param_26 = float2(in.W.x / 90.0, 3.0);
            float2 param_27 = float2(in.W.x / 21.0, 8.0);
            float h = (in.W.y + (9.0 * (_noise(param_26) - 0.5))) + (4.0 * (_noise(param_27) - 0.5));
            float g = fast::max(fwidth(in.W.y), 0.4000000059604644775390625);
            float3 q_2 = float3(0.8389999866485595703125, 0.77600002288818359375, 0.658999979496002197265625);
            for (int i = 1; i < 15; i++)
            {
                q_2 = mix(q_2, _1658[i], float3(fast::clamp(((_1680[i] - h) / g) + 0.5, 0.0, 1.0)));
            }
            float2 param_28 = float2(in.W.x / 46.0, h / 700.0);
            float f_1 = _noise(param_28) - 0.5;
            float2 param_29 = float2(in.W.x / 13.0, (h / 300.0) + 5.0);
            float f2 = _noise(param_29) - 0.5;
            float2 param_30 = float2(in.W.x / 400.0, h / 7.0);
            float b = _noise(param_30) - 0.5;
            c = (q_2 * dot(c, float3(0.4000000059604644775390625))) / float3(0.864000022411346435546875);
            c *= (((1.0 + ((0.62000000476837158203125 * f_1) * (1.0 - smoothstep(2500.0, 6000.0, d)))) + ((0.4000000059604644775390625 * f2) * (1.0 - smoothstep(500.0, 1800.0, d)))) + ((0.2199999988079071044921875 * b) * (1.0 - smoothstep(300.0, 1500.0, d))));
            float3 param_31 = c;
            float3 param_32 = c;
            float3 param_33 = shine(param_31, under, _92);
            float3 param_34 = c;
            float3 param_35 = cold(param_32, param_33, _92);
            float3 param_36 = in.P;
            float3 _1778 = lampOn(param_34, param_35, param_36, gShade, _92);
            float3 param_37 = _1778;
            float3 param_38 = in.P;
            out.O = float4(air(param_37, param_38, _92, gl_FragCoord), 1.0);
        }
        else
        {
            if (k == 4)
            {
                float2 param_39 = in.W * float2(0.100000001490116119384765625, 0.1500000059604644775390625);
                float n_3 = _noise(param_39) - 0.5;
                float2 param_40 = (in.W * float2(0.2700000107288360595703125, 0.3300000131130218505859375)) + float2(3.0);
                float m_2 = _noise(param_40) - 0.5;
                float2 param_41 = (in.W * float2(0.800000011920928955078125, 0.89999997615814208984375)) + float2(9.0);
                float t_1 = _noise(param_41) - 0.5;
                c *= (((1.0 + ((0.550000011920928955078125 * n_3) * (1.0 - smoothstep(700.0, 2600.0, d)))) + ((0.550000011920928955078125 * m_2) * (1.0 - smoothstep(260.0, 1100.0, d)))) + ((0.3499999940395355224609375 * t_1) * (1.0 - smoothstep(90.0, 380.0, d))));
                float3 param_42 = c;
                float3 param_43 = c;
                float3 param_44 = shine(param_42, under, _92);
                float3 param_45 = c;
                float3 param_46 = cold(param_43, param_44, _92);
                float3 param_47 = in.P;
                float3 _1855 = lampOn(param_45, param_46, param_47, gShade, _92);
                float3 param_48 = _1855;
                float3 param_49 = in.P;
                out.O = float4(air(param_48, param_49, _92, gl_FragCoord), 1.0);
            }
            else
            {
                if (k == 0)
                {
                    float far = 1.0 - smoothstep(20.0, 240.0, d);
                    float2 param_50 = in.W * float2(0.550000011920928955078125, 1.60000002384185791015625);
                    float n_4 = _noise(param_50) - 0.5;
                    float2 param_51 = (in.W * float2(0.0900000035762786865234375, 0.1599999964237213134765625)) + float2(7.0);
                    float m_3 = _noise(param_51) - 0.5;
                    float2 param_52 = in.W * float2(3.099999904632568359375, 5.19999980926513671875);
                    float t_2 = _noise(param_52) - 0.5;
                    c *= (1.0 + (_92.bare * ((((0.1599999964237213134765625 * n_4) * (1.0 - smoothstep(30.0, 120.0, d))) + ((0.12999999523162841796875 * m_3) * (1.0 - smoothstep(200.0, 700.0, d)))) + ((0.1599999964237213134765625 * t_2) * (1.0 - smoothstep(4.0, 26.0, d))))));
                    float3 param_53 = c;
                    float3 param_54 = c;
                    float3 param_55 = shine(param_53, under, _92);
                    float3 param_56 = c;
                    float3 param_57 = cold(param_54, param_55, _92);
                    float3 param_58 = in.P;
                    float3 _1943 = lampOn(param_56, param_57, param_58, gShade, _92);
                    float3 e_1 = _1943;
                    float3 param_59 = e_1;
                    float3 param_60 = in.P;
                    out.O = float4(air(param_59, param_60, _92, gl_FragCoord), 1.0);
                }
                else
                {
                    if (k == 1)
                    {
                        float2 param_61 = (in.W * float2(0.3499999940395355224609375, 0.0500000007450580596923828125)) + float2(_92.time * 0.25, 0.0);
                        float2 param_62 = (in.W * float2(1.7000000476837158203125, 0.2199999988079071044921875)) - float2(_92.time * 0.5, 0.0);
                        float w = (_noise(param_61) * 0.60000002384185791015625) + (_noise(param_62) * 0.4000000059604644775390625);
                        float f_2 = smoothstep(4.0, 500.0, d);
                        float3 param_63 = c;
                        float3 e_2 = mix(shine(param_63, under, _92), _92.sky, float3((0.300000011920928955078125 + (0.449999988079071044921875 * f_2)) + ((0.2199999988079071044921875 * (w - 0.5)) * (1.0 - (0.5 * f_2)))));
                        e_2 += (((_92.disc * _92.glow.z) * powr(fast::max(0.0, dot(fast::normalize(in.P.xz), _92.glow.xy)), 60.0)) * smoothstep(0.550000011920928955078125, 0.800000011920928955078125, w));
                        float3 param_64 = c;
                        float3 param_65 = e_2;
                        float3 param_66 = in.P;
                        float3 _2033 = lampOn(param_64, param_65, param_66, gShade, _92);
                        float3 param_67 = _2033;
                        float3 param_68 = in.P;
                        out.O = float4(air(param_67, param_68, _92, gl_FragCoord), 1.0);
                    }
                    else
                    {
                        if (k == 2)
                        {
                            float3 param_69 = c;
                            float3 param_70 = in.P;
                            out.O = float4(air(param_69, param_70, _92, gl_FragCoord), 1.0);
                        }
                        else
                        {
                            float3 param_71 = c;
                            float3 param_72 = c;
                            float3 param_73 = shine(param_71, under, _92);
                            float3 param_74 = in.P;
                            float3 _2065 = lampOn(param_72, param_73, param_74, gShade, _92);
                            float3 param_75 = _2065;
                            float3 param_76 = in.P;
                            out.O = float4(air(param_75, param_76, _92, gl_FragCoord), 1.0);
                        }
                    }
                }
            }
        }
    }
    if (d > 260.0)
    {
        out.O.w = 0.300000011920928955078125;
    }
    return out;
}

