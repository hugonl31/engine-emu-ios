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

// Implementation of the GLSL mod() function, which is slightly different than Metal fmod()
template<typename Tx, typename Ty>
inline Tx mod(Tx x, Ty y)
{
    return x - y * floor(x / y);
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

constant spvUnsafeArray<float3, 15> _1813 = spvUnsafeArray<float3, 15>({ float3(0.689999997615814208984375, 0.611999988555908203125, 0.486000001430511474609375), float3(0.611999988555908203125, 0.505999982357025146484375, 0.3729999959468841552734375), float3(0.72899997234344482421875, 0.64300000667572021484375, 0.513999998569488525390625), float3(0.64300000667572021484375, 0.3219999969005584716796875, 0.2269999980926513671875), float3(0.72899997234344482421875, 0.40799999237060546875, 0.2899999916553497314453125), float3(0.65100002288818359375, 0.3449999988079071044921875, 0.2430000007152557373046875), float3(0.74500000476837158203125, 0.4239999949932098388671875, 0.3059999942779541015625), float3(0.6349999904632568359375, 0.33700001239776611328125, 0.2430000007152557373046875), float3(0.70599997043609619140625, 0.361000001430511474609375, 0.2669999897480010986328125), float3(0.675000011920928955078125, 0.556999981403350830078125, 0.4550000131130218505859375), float3(0.573000013828277587890625, 0.564999997615814208984375, 0.43900001049041748046875), float3(0.54100000858306884765625, 0.3919999897480010986328125, 0.2899999916553497314453125), float3(0.611999988555908203125, 0.361000001430511474609375, 0.2750000059604644775390625), float3(0.43900001049041748046875, 0.2980000078678131103515625, 0.2669999897480010986328125), float3(0.361000001430511474609375, 0.2669999897480010986328125, 0.250999987125396728515625) });
constant spvUnsafeArray<float, 15> _1835 = spvUnsafeArray<float, 15>({ 2240.0, 2150.0, 2084.0, 1974.0, 1880.0, 1812.0, 1752.0, 1680.0, 1606.0, 1442.0, 1330.0, 1214.0, 1150.0, 960.0, 700.0 });

struct land_hard_f_out
{
    float4 O [[color(0)]];
};

struct land_hard_f_in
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
    float _1047 = hash(param);
    float2 param_1 = i + float2(1.0, 0.0);
    float _1052 = hash(param_1);
    float2 param_2 = i + float2(0.0, 1.0);
    float _1060 = hash(param_2);
    float2 param_3 = i + float2(1.0);
    float _1065 = hash(param_3);
    return mix(mix(_1047, _1052, f.x), mix(_1060, _1065, f.x), f.y);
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
float high(thread const float3& q, thread const float3& to, thread const float& gap, constant Given& _210)
{
    float a = dot(q.xz, to.xz);
    if ((a < 2.0) || (a > 600.0))
    {
        return 0.0;
    }
    float b = dot(q.xz, float2(-to.z, to.x));
    float w = (gap + 0.89999997615814208984375) + (0.100000001490116119384765625 * a);
    float k = (gap + 3.0) + (0.5 * a);
    float v = fast::max(0.0, q.y - (a * (to.y + 0.0350000001490116119384765625)));
    return ((smoothstep(2.0, 34.0, a) * exp((-fast::max(0.0, a - 34.0)) / (95.0 * fast::max(1.0, _210.lamp.y)))) * (exp(((-b) * b) / (w * w)) + (0.37999999523162841796875 * exp(((-b) * b) / (k * k))))) * exp(((-v) * v) / (0.300000011920928955078125 + ((0.001599999959580600261688232421875 * a) * a)));
}

static inline __attribute__((always_inline))
float beam(thread const float3& p, constant Given& _210)
{
    float e = 0.0;
    if ((_210.lamp.x + _210.lamp.y) > 0.00999999977648258209228515625)
    {
        float3 q = p - float3(_210.lampAt);
        if (_210.lamp.x > 0.00999999977648258209228515625)
        {
            float3 param = q;
            float3 param_1 = float3(_210.lampTo);
            float param_2 = _210.lamp.w;
            e = (1.7999999523162841796875 * _210.lamp.x) * dipped(param, param_1, param_2);
        }
        if (_210.lamp.y > 0.00999999977648258209228515625)
        {
            float3 param_3 = q;
            float3 param_4 = float3(_210.lampTo);
            float param_5 = _210.lamp.w;
            e += ((1.39999997615814208984375 * fast::min(1.0, _210.lamp.y)) * high(param_3, param_4, param_5, _210));
        }
    }
    for (int i = 0; i < 4; i++)
    {
        if (float(i) >= _210.lampsOn)
        {
            break;
        }
        float3 q_1 = p - _210.lampsAt[i].xyz;
        float a = dot(q_1.xz, _210.lampsTo[i].xz);
        if ((a > 0.100000001490116119384765625) && (a < 60.0))
        {
            float3 param_6 = q_1;
            float3 param_7 = _210.lampsTo[i].xyz;
            float param_8 = _210.lampsAt[i].w;
            e += ((((1.39999997615814208984375 * _210.lampsTo[i].w) * dipped(param_6, param_7, param_8)) * (1.0 - smoothstep(6.0, 60.0, a))) * (1.0 - (0.4000000059604644775390625 * smoothstep(6.0, 34.0, a))));
        }
    }
    return e;
}

static inline __attribute__((always_inline))
float3 lampOn(thread float3& raw, thread float3& c, thread const float3& p, thread float& gShade, constant Given& _210)
{
    c = mix(c, float3(0.046999998390674591064453125, 0.06800000369548797607421875, 0.104999996721744537353515625), float3(gShade));
    float3 param = p;
    float e = beam(param, _210) * _210.lamp.z;
    if (_210.flood.x > 0.00999999977648258209228515625)
    {
        float3 q = p - float3(_210.lampAt);
        float a = dot(q.xz, float2(_210.lampTo[0], _210.lampTo[2]));
        float b = length(q.xz - (float2(_210.lampTo[0], _210.lampTo[2]) * a));
        e += (((_210.flood.x * (1.0 - smoothstep(9.0, 26.0, b))) * smoothstep(_210.flood.y - 60.0, _210.flood.y, a)) * (1.0 - smoothstep(_210.flood.z, _210.flood.z + 60.0, a)));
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
float3 air(thread const float3& c, thread const float3& p, constant Given& _210, thread float4& gl_FragCoord)
{
    float d = length(p.xz);
    float h = 1.0 - exp(((-3.9119999408721923828125) * d) / _210.haze.w);
    h *= 0.9700000286102294921875;
    float3 q = mix(_210.haze.xyz, _210.haze2.xyz, float3(_210.haze2.w * powr(fast::max(0.0, dot(fast::normalize(p.xz + float2(9.9999997473787516355514526367188e-05)), _210.glow.xy)), 6.0)));
    float3 param = mix(c, q, float3(fast::clamp(h, 0.0, 1.0)));
    return grain(param, gl_FragCoord);
}

static inline __attribute__((always_inline))
float over(depth2d<float> m, sampler mSmplr, thread const float2& g, thread const float& h, constant Given& _210)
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
            float3 _225 = float3((b0 + (float2(u[x], v[y]) * _210.sunTo.w)) / float2(2048.0), 0.5 - (h / 800.0));
            l += ((wu[x] * wv[y]) * m.sample_compare(mSmplr, _225.xy, _225.z));
        }
    }
    float _240;
    if (_210.sunTo.w > 1.5)
    {
        _240 = 1.0 - (l / 144.0);
    }
    else
    {
        _240 = smoothstep(0.23999999463558197021484375, 0.7599999904632568359375, 1.0 - (l / 144.0));
    }
    return _240;
}

static inline __attribute__((always_inline))
float shaded(thread const float3& p, thread const float& rise, constant Given& _210, depth2d<float> mapA, sampler mapASmplr, depth2d<float> mapB, sampler mapBSmplr)
{
    if (_210.sunTo.z < 0.00999999977648258209228515625)
    {
        return 0.0;
    }
    float d = length(p.xz);
    if (d > 240.0)
    {
        return 0.0;
    }
    float2 g = p.xz + (_210.sunTo.xy * p.y);
    float2 a = (g * _210.sunA.z) + _210.sunA.xy;
    float2 b = (g * _210.sunB.z) + _210.sunB.xy;
    float2 f = abs(a - float2(0.5));
    float e = smoothstep(0.4699999988079071044921875, 0.49500000476837158203125, fast::max(f.x, f.y));
    float s = 0.0;
    if (e < 1.0)
    {
        float2 param = a;
        float param_1 = (p.y + rise) + _210.sunA.w;
        s = over(mapA, mapASmplr, param, param_1, _210);
    }
    if (e > 0.0)
    {
        f = abs(b - float2(0.5));
        float2 param_2 = b;
        float param_3 = ((p.y + rise) + 0.0599999986588954925537109375) + _210.sunB.w;
        s = mix(s, over(mapB, mapBSmplr, param_2, param_3, _210) * (1.0 - smoothstep(0.4600000083446502685546875, 0.5, fast::max(f.x, f.y))), e);
    }
    return (s * _210.sunTo.z) * (1.0 - smoothstep(170.0, 240.0, d));
}

static inline __attribute__((always_inline))
float3 day(thread const float3& c, constant Given& _210)
{
    return (_210.lit * float4(c, 1.0)).xyz;
}

static inline __attribute__((always_inline))
float3 shine(thread const float3& c, thread bool& under, constant Given& _210)
{
    float3 _1075;
    if (under)
    {
        _1075 = (_210.lit2 * float4(c, 1.0)).xyz;
    }
    else
    {
        float3 param = c;
        _1075 = day(param, _210);
    }
    return _1075;
}

static inline __attribute__((always_inline))
float3 cold(thread const float3& c, thread const float3& o, constant Given& _210)
{
    if (_210.frosty.w < 0.00999999977648258209228515625)
    {
        return o;
    }
    float l = dot(c, float3(0.33329999446868896484375));
    return mix(o, _210.frosty.xyz * fast::min(l / 0.87000000476837158203125, 1.12000000476837158203125), float3(((smoothstep(0.0, 0.0500000007450580596923828125, (c.z - c.x) / fast::max(l, 0.0500000007450580596923828125)) * smoothstep(0.4199999868869781494140625, 0.680000007152557373046875, l)) * _210.frosty.w) * 0.949999988079071044921875));
}

fragment land_hard_f_out land_hard_f(land_hard_f_in in [[stage_in]], constant Given& _210 [[buffer(0)]], depth2d<float> mapA [[texture(1)]], depth2d<float> mapB [[texture(2)]], sampler mapASmplr [[sampler(1)]], sampler mapBSmplr [[sampler(2)]], float4 gl_FragCoord [[position]])
{
    land_hard_f_out out = {};
    float gShade = 0.0;
    bool under = false;
    if (_210.part < 1.0)
    {
        float q = fract(52.98291778564453125 * fract(dot(gl_FragCoord.xy, float2(0.067110560834407806396484375, 0.005837149918079376220703125))));
        bool _1112;
        if (_210.part >= 0.0)
        {
            _1112 = q > _210.part;
        }
        else
        {
            _1112 = q <= (-_210.part);
        }
        if (_1112)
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
            e = mix(float3(0.62000000476837158203125, 0.7200000286102294921875, 0.959999978542327880859375), float3(1.0, 0.98500001430511474609375, 0.954999983310699462890625), float3(_210.lampDay)) * c;
        }
        else
        {
            bool _1174 = k == 18;
            bool _1182;
            if (_1174)
            {
                _1182 = in.W.x > 0.5;
            }
            else
            {
                _1182 = _1174;
            }
            if (_1182)
            {
                bool raw = in.W.x > 9999.0;
                float2 _1192;
                if (raw)
                {
                    _1192 = in.W - float2(10000.0, 0.0);
                }
                else
                {
                    _1192 = in.W;
                }
                float2 q_1 = _1192;
                float n2 = 1.0 - smoothstep(60.0, 220.0, d);
                float run = 0.0;
                if (n2 > 0.0)
                {
                    float2 q1 = float2x2(float2(0.800000011920928955078125, 0.60000002384185791015625), float2(-0.60000002384185791015625, 0.800000011920928955078125)) * q_1;
                    float n1 = 1.0 - smoothstep(6.0, 30.0, d);
                    float _1227;
                    if (n1 > 0.0)
                    {
                        float2 param = q1 * 15.0;
                        _1227 = _noise(param) - 0.5;
                    }
                    else
                    {
                        _1227 = 0.0;
                    }
                    float near_ = _1227;
                    float _1239;
                    if (raw)
                    {
                        _1239 = 1.0;
                    }
                    else
                    {
                        _1239 = mix(0.4199999868869781494140625, 1.0, smoothstep(2.5, 2.7999999523162841796875, q_1.y));
                    }
                    float paint_ = _1239;
                    if (raw)
                    {
                        float2 param_1 = (q1 * 1.2999999523162841796875) + float2(11.0);
                        float a = _noise(param_1) - 0.5;
                        float2 param_2 = (q1.yx * 3.099999904632568359375) + float2(5.0 * a);
                        float b = _noise(param_2) - 0.5;
                        e *= ((1.0 + (((0.550000011920928955078125 * a) + (0.319999992847442626953125 * b)) * n2)) * (1.0 + ((0.2599999904632568359375 * near_) * n1)));
                    }
                    else
                    {
                        float2 param_3 = (q1 * float2(0.2700000107288360595703125, 0.4600000083446502685546875)) + float2(3.0);
                        float a_1 = _noise(param_3) - 0.5;
                        float2 param_4 = float2((q_1.x * 2.2999999523162841796875) + (2.0 * a_1), q_1.y * 0.23999999463558197021484375);
                        run = _noise(param_4) - 0.5;
                        e *= (((1.0 + (((0.3400000035762786865234375 * a_1) * n2) * paint_)) * (1.0 + ((0.2199999988079071044921875 * run) * n2))) * (1.0 + (((0.17000000178813934326171875 * near_) * n1) * paint_)));
                    }
                }
                if ((!raw) && (n2 > 0.0))
                {
                    float2 g = float2(q_1.x / 2.5, q_1.y / 1.2999999523162841796875);
                    float2 f = fast::max(fwidth(g), float2(0.001000000047497451305389404296875));
                    float2 h = float2(0.01600000075995922088623046875, 0.02199999988079071044921875);
                    float2 s = fast::clamp(((h - abs(fract(g + float2(0.5)) - float2(0.5))) / f) + float2(0.5), float2(0.0), float2(1.0)) * fast::min(float2(1.0), (h * 2.0) / f);
                    e *= (1.0 - ((0.20000000298023223876953125 * fast::max(s.x, s.y)) * n2));
                }
                e *= (1.0 - (0.2800000011920928955078125 * (1.0 - smoothstep(0.0, 1.5, q_1.y))));
            }
            else
            {
                if (k == 16)
                {
                    float2 w1 = float2x2(float2(0.800000011920928955078125, -0.60000002384185791015625), float2(0.60000002384185791015625, 0.800000011920928955078125)) * in.W;
                    float2 w2 = float2x2(float2(0.36000001430511474609375, 0.930000007152557373046875), float2(-0.930000007152557373046875, 0.36000001430511474609375)) * in.W;
                    float2 param_5 = w1 * float2(0.04500000178813934326171875, 0.0599999986588954925537109375);
                    float n = _noise(param_5) - 0.5;
                    w2 += float2(5.0 * n);
                    float2 param_6 = w2 * 0.12999999523162841796875;
                    w1 += float2(3.0 * _noise(param_6));
                    float2 param_7 = (w2 * float2(0.17000000178813934326171875, 0.2899999916553497314453125)) + float2(7.0);
                    float m = _noise(param_7) - 0.5;
                    float2 param_8 = (w1 * float2(0.3300000131130218505859375, 0.23999999463558197021484375)) + float2(11.0);
                    m = (0.699999988079071044921875 * m) + (0.5 * (abs(_noise(param_8) - 0.5) - 0.2199999988079071044921875));
                    float2 param_9 = (w1 * float2(1.10000002384185791015625, 0.800000011920928955078125)) + float2(3.0);
                    float2 param_10 = w2 * float2(2.2999999523162841796875, 2.900000095367431640625);
                    float t = (_noise(param_9) - 0.5) + (0.5 * (_noise(param_10) - 0.5));
                    c *= (((1.0 + (0.3400000035762786865234375 * n)) + ((0.2599999904632568359375 * m) * (1.0 - smoothstep(300.0, 1100.0, d)))) + ((0.20000000298023223876953125 * t) * (1.0 - smoothstep(40.0, 260.0, d))));
                    float3 param_11 = c;
                    float3 param_12 = mix((c * float3(0.4199999868869781494140625, 0.4600000083446502685546875, 0.62000000476837158203125)) + float3(0.0199999995529651641845703125, 0.026000000536441802978515625, 0.0500000007450580596923828125), c, float3(_210.lampDay));
                    float3 param_13 = in.P;
                    float3 _1535 = lampOn(param_11, param_12, param_13, gShade, _210);
                    e = _1535;
                }
                else
                {
                    float3 param_14 = c;
                    float3 param_15 = c;
                    float3 param_16 = in.P;
                    float3 _1543 = lampOn(param_14, param_15, param_16, gShade, _210);
                    e = _1543;
                }
            }
        }
        float3 param_17 = e;
        float3 param_18 = in.P;
        out.O = float4(air(param_17, param_18, _210, gl_FragCoord), 1.0);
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
                float3 param_19 = in.P;
                float param_20 = (k == 3) ? 0.20999999344348907470703125 : 0.02999999932944774627685546875;
                gShade = shaded(param_19, param_20, _210, mapA, mapASmplr, mapB, mapBSmplr) * ((k == 1) ? 0.3499999940395355224609375 : 1.0);
            }
        }
    }
    if (k == 5)
    {
        float2 f_1 = fast::max(fwidth(in.W), float2(0.00200000009499490261077880859375));
        float2 q_2 = fast::clamp((((abs(fract(in.W / float2(1.2000000476837158203125)) - float2(0.5)) * 1.2000000476837158203125) - float2(0.587999999523162841796875)) / f_1) + float2(0.5), float2(0.0), float2(1.0)) * fast::min(float2(1.0), float2(0.0240000002086162567138671875) / f_1);
        float nr = 1.0 - smoothstep(12.0, 60.0, d);
        float2 param_21 = floor(in.W / float2(1.2000000476837158203125)) * 1.7000000476837158203125;
        float n_2 = _noise(param_21) - 0.5;
        float2 param_22 = in.W * float2(1.2999999523162841796875, 1.89999997615814208984375);
        float m_1 = _noise(param_22) - 0.5;
        c *= ((1.0 + (_210.bare * (((0.14000000059604644775390625 * n_2) * nr) + ((0.070000000298023223876953125 * m_1) * nr)))) * (1.0 - ((0.3400000035762786865234375 * fast::max(q_2.x, q_2.y)) * _210.bare)));
        float3 param_23 = c;
        float3 param_24 = c;
        float3 param_25 = shine(param_23, under, _210);
        float3 param_26 = c;
        float3 param_27 = cold(param_24, param_25, _210);
        float3 param_28 = in.P;
        float3 _1710 = lampOn(param_26, param_27, param_28, gShade, _210);
        float3 param_29 = _1710;
        float3 param_30 = in.P;
        out.O = float4(air(param_29, param_30, _210, gl_FragCoord), 1.0);
    }
    else
    {
        if (k == 6)
        {
            float2 param_31 = float2(in.W.x / 90.0, 3.0);
            float2 param_32 = float2(in.W.x / 21.0, 8.0);
            float h_1 = (in.W.y + (9.0 * (_noise(param_31) - 0.5))) + (4.0 * (_noise(param_32) - 0.5));
            float g_1 = fast::max(fwidth(in.W.y), 0.4000000059604644775390625);
            float3 q_3 = float3(0.689999997615814208984375, 0.611999988555908203125, 0.486000001430511474609375);
            for (int i = 1; i < 15; i++)
            {
                q_3 = mix(q_3, _1813[i], float3(fast::clamp(((_1835[i] - h_1) / g_1) + 0.5, 0.0, 1.0)));
            }
            float2 param_33 = float2(in.W.x / 46.0, h_1 / 700.0);
            float f_2 = _noise(param_33) - 0.5;
            float2 param_34 = float2(in.W.x / 13.0, (h_1 / 300.0) + 5.0);
            float f2 = _noise(param_34) - 0.5;
            float2 param_35 = float2(in.W.x / 400.0, h_1 / 7.0);
            float b_1 = _noise(param_35) - 0.5;
            f_2 = (floor(f_2 * 7.0) + smoothstep(0.0, 0.119999997317790985107421875, fract(f_2 * 7.0))) / 7.0;
            float lum = dot(c, float3(0.4000000059604644775390625)) / 0.864000022411346435546875;
            c = q_3 * fast::clamp(0.519999980926513671875 + (0.2700000107288360595703125 * lum), 0.5, 0.800000011920928955078125);
            float2 param_36 = float2(in.W.x / 60.0, 21.0);
            float v = (h_1 / 23.0) + (0.800000011920928955078125 * _noise(param_36));
            float2 param_37 = float2(floor(v) * 7.30000019073486328125, in.W.x / 45.0);
            float led = smoothstep(0.62000000476837158203125, 0.9700000286102294921875, fract(v)) * smoothstep(0.25, 0.60000002384185791015625, _noise(param_37));
            float2 param_38 = float2(in.W.x / 6.0, h_1 / 75.0) + float2(40.0);
            float jt = smoothstep(0.519999980926513671875, 0.86000001430511474609375, _noise(param_38));
            float cl = 1.0 - smoothstep(350.0, 1500.0, d);
            c *= (1.0 - (((0.20000000298023223876953125 * led) + (0.23999999463558197021484375 * jt)) * cl));
            c *= (((1.0 + ((0.4600000083446502685546875 * f_2) * (1.0 - smoothstep(2500.0, 6000.0, d)))) + ((0.4000000059604644775390625 * f2) * (1.0 - smoothstep(500.0, 1800.0, d)))) + ((0.2199999988079071044921875 * b_1) * (1.0 - smoothstep(300.0, 1500.0, d))));
            float3 param_39 = c;
            float3 param_40 = c;
            float3 param_41 = shine(param_39, under, _210);
            float3 param_42 = c;
            float3 param_43 = cold(param_40, param_41, _210);
            float3 param_44 = in.P;
            float3 _2006 = lampOn(param_42, param_43, param_44, gShade, _210);
            float3 param_45 = _2006;
            float3 param_46 = in.P;
            out.O = float4(air(param_45, param_46, _210, gl_FragCoord), 1.0);
        }
        else
        {
            bool _2017 = k == 7;
            bool _2023;
            if (_2017)
            {
                _2023 = in.W.x < 0.0;
            }
            else
            {
                _2023 = _2017;
            }
            if (_2023)
            {
                bool soil = in.W.x < (-9000.0);
                float x = in.W.x;
                float near_1 = 1.0 - smoothstep(140.0, 460.0, d);
                float2 param_47 = float2(x / 6.0, in.W.y / 3.099999904632568359375);
                float n_3 = _noise(param_47) - 0.5;
                float2 param_48 = float2(x / 2.099999904632568359375, in.W.y / 1.2000000476837158203125) + float2(9.0);
                float m_2 = _noise(param_48) - 0.5;
                if (soil)
                {
                    float2 param_49 = float2(x / 0.89999997615814208984375, in.W.y / 9.0);
                    float r = _noise(param_49) - 0.5;
                    c *= ((1.0 + (near_1 * (((0.100000001490116119384765625 * step(0.100000001490116119384765625, n_3)) - (0.100000001490116119384765625 * step(n_3, -0.119999997317790985107421875))) + (0.2199999988079071044921875 * fast::min(r, 0.0))))) - ((0.20000000298023223876953125 * near_1) * step(0.4000000059604644775390625, m_2)));
                    c *= mix(1.10000002384185791015625, 1.0, smoothstep(0.20000000298023223876953125, 1.39999997615814208984375, abs(in.W.y - 5.0)));
                }
                else
                {
                    near_1 *= (0.25 + (0.75 * smoothstep(0.20000000298023223876953125, 2.599999904632568359375, in.W.y)));
                    float2 param_50 = float2(x / 15.0, 5.0);
                    float2 param_51 = float2(x / 3.7000000476837158203125, 2.0);
                    float b_2 = (((in.W.y + (x * 0.0500000007450580596923828125)) + (1.2999999523162841796875 * (_noise(param_50) - 0.5))) + (0.3499999940395355224609375 * (_noise(param_51) - 0.5))) / 1.7000000476837158203125;
                    float i_1 = floor(b_2);
                    float v_1 = b_2 - i_1;
                    float t_1 = fract(sin((i_1 * 12.98980045318603515625) + 4.099999904632568359375) * 43758.546875);
                    float t2 = fract(sin(((i_1 - 1.0) * 12.98980045318603515625) + 4.099999904632568359375) * 43758.546875);
                    float g_2 = fast::max(fwidth(b_2), 0.0199999995529651641845703125);
                    float e_1 = mix(t2, t_1, smoothstep(0.0, g_2, v_1));
                    c *= (1.0 + (near_1 * (((0.3400000035762786865234375 * (e_1 - 0.5)) + (0.100000001490116119384765625 * step(0.12999999523162841796875, n_3))) - (0.100000001490116119384765625 * step(n_3, -0.12999999523162841796875)))));
                    float2 param_52 = float2(x / 7.0, i_1 * 3.0);
                    c *= (1.0 - ((((near_1 * 0.300000011920928955078125) * step(0.62000000476837158203125, t_1)) * (1.0 - smoothstep(0.0500000007450580596923828125, 0.0500000007450580596923828125 + g_2, v_1))) * step(0.36000001430511474609375, _noise(param_52))));
                }
                c *= (0.7200000286102294921875 + (0.2800000011920928955078125 * smoothstep(0.0, 2.400000095367431640625, in.W.y)));
                float3 param_53 = c;
                float3 param_54 = c;
                float3 param_55 = shine(param_53, under, _210);
                float3 param_56 = c;
                float3 param_57 = cold(param_54, param_55, _210);
                float3 param_58 = in.P;
                float3 _2236 = lampOn(param_56, param_57, param_58, gShade, _210);
                float3 param_59 = _2236;
                float3 param_60 = in.P;
                out.O = float4(air(param_59, param_60, _210, gl_FragCoord), 1.0);
            }
            else
            {
                if (k == 7)
                {
                    float f_3 = fwidth(in.W.y);
                    float2 param_61 = float2(in.W.x / 40.0, 2.0);
                    float v_2 = abs(fract(in.W.y + (0.25 * (_noise(param_61) - 0.5))) - 0.5) * 2.0;
                    float s_1 = mix(smoothstep(0.5, 0.86000001430511474609375, v_2), 0.3400000035762786865234375, smoothstep(0.300000011920928955078125, 0.89999997615814208984375, f_3));
                    float2 param_62 = in.W * float2(0.0900000035762786865234375, 0.699999988079071044921875);
                    float n_4 = _noise(param_62) - 0.5;
                    c *= ((1.0 - (0.4600000083446502685546875 * s_1)) * (1.0 + ((0.1599999964237213134765625 * n_4) * (1.0 - smoothstep(300.0, 1100.0, d)))));
                    float3 param_63 = c;
                    float3 param_64 = c;
                    float3 param_65 = shine(param_63, under, _210);
                    float3 param_66 = c;
                    float3 param_67 = cold(param_64, param_65, _210);
                    float3 param_68 = in.P;
                    float3 _2310 = lampOn(param_66, param_67, param_68, gShade, _210);
                    float3 param_69 = _2310;
                    float3 param_70 = in.P;
                    out.O = float4(air(param_69, param_70, _210, gl_FragCoord), 1.0);
                }
                else
                {
                    if (k == 4)
                    {
                        float2 param_71 = in.W * float2(0.100000001490116119384765625, 0.1500000059604644775390625);
                        float n_5 = _noise(param_71) - 0.5;
                        float2 param_72 = (in.W * float2(0.2700000107288360595703125, 0.3300000131130218505859375)) + float2(3.0);
                        float m_3 = _noise(param_72) - 0.5;
                        float2 param_73 = (in.W * float2(0.800000011920928955078125, 0.89999997615814208984375)) + float2(9.0);
                        float t_2 = _noise(param_73) - 0.5;
                        float2 q_4 = in.W / float2(8.5, 10.0);
                        q_4.x += (0.5 * mod(floor(q_4.y), 2.0));
                        float2 id = floor(q_4);
                        float2 param_74 = id * 1.37000000476837158203125;
                        float2 param_75 = (id * 1.90999996662139892578125) + float2(5.0);
                        float2 h2 = float2(_noise(param_74), _noise(param_75));
                        float2 fq = fwidth(q_4);
                        float cr = length((fract(q_4) - float2(0.5)) - ((h2 - float2(0.5)) * 0.699999988079071044921875));
                        float on = smoothstep(0.119999997317790985107421875, 0.4199999868869781494140625, fast::min(fq.x, fq.y) / fast::max(fast::max(fq.x, fq.y), 9.9999997473787516355514526367188e-06));
                        float see = ((1.0 - smoothstep(0.2199999988079071044921875, 0.75, fast::max(fq.x, fq.y))) * on) * smoothstep(110.0, 260.0, d);
                        c *= ((((1.0 + ((0.4199999868869781494140625 * n_5) * (1.0 - smoothstep(700.0, 2600.0, d)))) + (((0.300000011920928955078125 * m_3) * (1.0 - smoothstep(260.0, 1100.0, d))) * (0.25 + (0.75 * on)))) + ((0.180000007152557373046875 * t_2) * (1.0 - smoothstep(90.0, 380.0, d)))) + (see * ((0.20000000298023223876953125 - (0.4199999868869781494140625 * smoothstep(0.119999997317790985107421875, 0.660000026226043701171875, cr))) + (0.2599999904632568359375 * (h2.x - 0.5)))));
                        float3 param_76 = c;
                        float3 param_77 = c;
                        float3 param_78 = shine(param_76, under, _210);
                        float3 param_79 = c;
                        float3 param_80 = cold(param_77, param_78, _210);
                        float3 param_81 = in.P;
                        float3 _2478 = lampOn(param_79, param_80, param_81, gShade, _210);
                        float3 param_82 = _2478;
                        float3 param_83 = in.P;
                        out.O = float4(air(param_82, param_83, _210, gl_FragCoord), 1.0);
                    }
                    else
                    {
                        if (k == 0)
                        {
                            float far = 1.0 - smoothstep(20.0, 240.0, d);
                            float2 param_84 = in.W * float2(0.550000011920928955078125, 1.60000002384185791015625);
                            float n_6 = _noise(param_84) - 0.5;
                            float2 param_85 = (in.W * float2(0.0900000035762786865234375, 0.1599999964237213134765625)) + float2(7.0);
                            float m_4 = _noise(param_85) - 0.5;
                            float2 param_86 = in.W * float2(3.099999904632568359375, 5.19999980926513671875);
                            float t_3 = _noise(param_86) - 0.5;
                            c *= (1.0 + (_210.bare * ((((0.1599999964237213134765625 * n_6) * (1.0 - smoothstep(30.0, 120.0, d))) + ((0.12999999523162841796875 * m_4) * (1.0 - smoothstep(200.0, 700.0, d)))) + ((0.1599999964237213134765625 * t_3) * (1.0 - smoothstep(4.0, 26.0, d))))));
                            float3 param_87 = c;
                            float3 param_88 = c;
                            float3 param_89 = shine(param_87, under, _210);
                            float3 param_90 = c;
                            float3 param_91 = cold(param_88, param_89, _210);
                            float3 param_92 = in.P;
                            float3 _2563 = lampOn(param_90, param_91, param_92, gShade, _210);
                            float3 e_2 = _2563;
                            float3 param_93 = e_2;
                            float3 param_94 = in.P;
                            out.O = float4(air(param_93, param_94, _210, gl_FragCoord), 1.0);
                        }
                        else
                        {
                            if (k == 1)
                            {
                                float2 param_95 = (in.W * float2(0.3499999940395355224609375, 0.0500000007450580596923828125)) + float2(_210.time * 0.25, 0.0);
                                float2 param_96 = (in.W * float2(1.7000000476837158203125, 0.2199999988079071044921875)) - float2(_210.time * 0.5, 0.0);
                                float w = (_noise(param_95) * 0.60000002384185791015625) + (_noise(param_96) * 0.4000000059604644775390625);
                                float f_4 = smoothstep(4.0, 500.0, d);
                                float3 param_97 = c;
                                float3 e_3 = mix(shine(param_97, under, _210), _210.sky, float3((0.300000011920928955078125 + (0.449999988079071044921875 * f_4)) + ((0.2199999988079071044921875 * (w - 0.5)) * (1.0 - (0.5 * f_4)))));
                                e_3 += (((_210.disc * _210.glow.z) * powr(fast::max(0.0, dot(fast::normalize(in.P.xz), _210.glow.xy)), 60.0)) * smoothstep(0.550000011920928955078125, 0.800000011920928955078125, w));
                                float3 param_98 = c;
                                float3 param_99 = e_3;
                                float3 param_100 = in.P;
                                float3 _2653 = lampOn(param_98, param_99, param_100, gShade, _210);
                                float3 param_101 = _2653;
                                float3 param_102 = in.P;
                                out.O = float4(air(param_101, param_102, _210, gl_FragCoord), 1.0);
                            }
                            else
                            {
                                if (k == 2)
                                {
                                    float3 param_103 = c;
                                    float3 param_104 = in.P;
                                    out.O = float4(air(param_103, param_104, _210, gl_FragCoord), 1.0);
                                }
                                else
                                {
                                    float3 param_105 = c;
                                    float3 param_106 = c;
                                    float3 param_107 = shine(param_105, under, _210);
                                    float3 param_108 = in.P;
                                    float3 _2685 = lampOn(param_106, param_107, param_108, gShade, _210);
                                    float3 param_109 = _2685;
                                    float3 param_110 = in.P;
                                    out.O = float4(air(param_109, param_110, _210, gl_FragCoord), 1.0);
                                }
                            }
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

