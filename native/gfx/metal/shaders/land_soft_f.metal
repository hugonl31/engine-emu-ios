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
    float3 lush;
    float3 sky;
    float3 top;
    float3 disc;
    float3 stand;
};

constant spvUnsafeArray<float3, 15> _2336 = spvUnsafeArray<float3, 15>({ float3(0.689999997615814208984375, 0.611999988555908203125, 0.486000001430511474609375), float3(0.611999988555908203125, 0.505999982357025146484375, 0.3729999959468841552734375), float3(0.72899997234344482421875, 0.64300000667572021484375, 0.513999998569488525390625), float3(0.64300000667572021484375, 0.3219999969005584716796875, 0.2269999980926513671875), float3(0.72899997234344482421875, 0.40799999237060546875, 0.2899999916553497314453125), float3(0.65100002288818359375, 0.3449999988079071044921875, 0.2430000007152557373046875), float3(0.74500000476837158203125, 0.4239999949932098388671875, 0.3059999942779541015625), float3(0.6349999904632568359375, 0.33700001239776611328125, 0.2430000007152557373046875), float3(0.70599997043609619140625, 0.361000001430511474609375, 0.2669999897480010986328125), float3(0.675000011920928955078125, 0.556999981403350830078125, 0.4550000131130218505859375), float3(0.573000013828277587890625, 0.564999997615814208984375, 0.43900001049041748046875), float3(0.54100000858306884765625, 0.3919999897480010986328125, 0.2899999916553497314453125), float3(0.611999988555908203125, 0.361000001430511474609375, 0.2750000059604644775390625), float3(0.43900001049041748046875, 0.2980000078678131103515625, 0.2669999897480010986328125), float3(0.361000001430511474609375, 0.2669999897480010986328125, 0.250999987125396728515625) });
constant spvUnsafeArray<float, 15> _2358 = spvUnsafeArray<float, 15>({ 2240.0, 2150.0, 2084.0, 1974.0, 1880.0, 1812.0, 1752.0, 1680.0, 1606.0, 1442.0, 1330.0, 1214.0, 1150.0, 960.0, 700.0 });

struct land_soft_f_out
{
    float4 O [[color(0)]];
};

struct land_soft_f_in
{
    float4 C [[user(locn0)]];
    float2 W [[user(locn1)]];
    float4 D [[user(locn2)]];
    float3 P [[user(locn3)]];
};

static inline __attribute__((always_inline))
float3 day(thread const float3& c, constant Given& _107)
{
    return (_107.lit * float4(c, 1.0)).xyz;
}

static inline __attribute__((always_inline))
float3 meadow(thread const float3& c, thread const float& k, constant Given& _107)
{
    return c * (float3(1.0) + ((_107.lush + (float3(1.0, 1.0, 0.800000011920928955078125) * ((0.5 * _107.lush.y) * (1.0 - smoothstep(0.3300000131130218505859375, 0.4699999988079071044921875, c.y))))) * ((k * smoothstep(-0.0240000002086162567138671875, 0.017999999225139617919921875, c.y - fast::max(c.x, c.z))) * smoothstep(0.0, 0.04500000178813934326171875, c.y - c.z))));
}

static inline __attribute__((always_inline))
float3 shine(thread const float3& c, thread bool& under, thread float& mown, constant Given& _107)
{
    float3 _1370;
    if (under)
    {
        _1370 = (_107.lit2 * float4(c, 1.0)).xyz;
    }
    else
    {
        float3 param = c;
        float3 param_1 = day(param, _107);
        float param_2 = mown;
        _1370 = meadow(param_1, param_2, _107);
    }
    return _1370;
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
float high(thread const float3& q, thread const float3& to, thread const float& gap, constant Given& _107)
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
    return ((smoothstep(2.0, 34.0, a) * exp((-fast::max(0.0, a - 34.0)) / (95.0 * fast::max(1.0, _107.lamp.y)))) * (exp(((-b) * b) / (w * w)) + (0.37999999523162841796875 * exp(((-b) * b) / (k * k))))) * exp(((-v) * v) / (0.300000011920928955078125 + ((0.001599999959580600261688232421875 * a) * a)));
}

static inline __attribute__((always_inline))
float beam(thread const float3& p, constant Given& _107)
{
    float e = 0.0;
    if ((_107.lamp.x + _107.lamp.y) > 0.00999999977648258209228515625)
    {
        float3 q = p - float3(_107.lampAt);
        if (_107.lamp.x > 0.00999999977648258209228515625)
        {
            float3 param = q;
            float3 param_1 = float3(_107.lampTo);
            float param_2 = _107.lamp.w;
            e = (1.7999999523162841796875 * _107.lamp.x) * dipped(param, param_1, param_2);
        }
        if (_107.lamp.y > 0.00999999977648258209228515625)
        {
            float3 param_3 = q;
            float3 param_4 = float3(_107.lampTo);
            float param_5 = _107.lamp.w;
            e += ((1.39999997615814208984375 * fast::min(1.0, _107.lamp.y)) * high(param_3, param_4, param_5, _107));
        }
    }
    for (int i = 0; i < 4; i++)
    {
        if (float(i) >= _107.lampsOn)
        {
            break;
        }
        float3 q_1 = p - _107.lampsAt[i].xyz;
        float a = dot(q_1.xz, _107.lampsTo[i].xz);
        if ((a > 0.100000001490116119384765625) && (a < 60.0))
        {
            float3 param_6 = q_1;
            float3 param_7 = _107.lampsTo[i].xyz;
            float param_8 = _107.lampsAt[i].w;
            e += ((((1.39999997615814208984375 * _107.lampsTo[i].w) * dipped(param_6, param_7, param_8)) * (1.0 - smoothstep(6.0, 60.0, a))) * (1.0 - (0.4000000059604644775390625 * smoothstep(6.0, 34.0, a))));
        }
    }
    return e;
}

static inline __attribute__((always_inline))
float3 lampOn(thread float3& raw, thread float3& c, thread const float3& p, thread float& gShade, constant Given& _107)
{
    c = mix(c, float3(0.046999998390674591064453125, 0.06800000369548797607421875, 0.104999996721744537353515625), float3(gShade));
    float3 param = p;
    float e = beam(param, _107) * _107.lamp.z;
    if (_107.flood.x > 0.00999999977648258209228515625)
    {
        float3 q = p - float3(_107.lampAt);
        float a = dot(q.xz, float2(_107.lampTo[0], _107.lampTo[2]));
        float b = length(q.xz - (float2(_107.lampTo[0], _107.lampTo[2]) * a));
        e += (((_107.flood.x * (1.0 - smoothstep(9.0, 26.0, b))) * smoothstep(_107.flood.y - 60.0, _107.flood.y, a)) * (1.0 - smoothstep(_107.flood.z, _107.flood.z + 60.0, a)));
    }
    raw *= (1.0 - (0.3400000035762786865234375 * smoothstep(0.3499999940395355224609375, 0.85000002384185791015625, dot(raw, float3(0.3300000131130218505859375)))));
    return c + (((raw * float3(1.0, 0.930000007152557373046875, 0.800000011920928955078125)) * e) * (float3(1.0) - (c * 0.75)));
}

static inline __attribute__((always_inline))
float _noise(thread const float2& p)
{
    float2 i = floor(p);
    float2 f = p - i;
    f = (f * f) * (float2(3.0) - (f * 2.0));
    float4 x = fract(float2(i.x, i.x + 1.0) * 0.103100001811981201171875).xyxy;
    float4 y = fract(float2(i.y, i.y + 1.0) * 0.112999998033046722412109375).xxyy;
    float4 s = x + y;
    float4 q = ((x * 2.0) * y) + (s * 33.3300018310546875);
    float4 h = fract(((s + (q * 2.0)) * (x + q)) * 17.3099994659423828125);
    float2 e = mix(h.xz, h.yw, float2(f.x));
    return mix(e.x, e.y, f.y);
}

static inline __attribute__((always_inline))
float3 grain(thread const float3& c, thread float4& gl_FragCoord)
{
    float n = 52.98291778564453125 * fract(dot(gl_FragCoord.xy, float2(0.067110560834407806396484375, 0.005837149918079376220703125)));
    return c + ((fract(float3(n, n + 0.37000000476837158203125, n + 0.709999978542327880859375)) - float3(0.5)) / float3(255.0));
}

static inline __attribute__((always_inline))
float3 air(thread const float3& c, thread const float3& p, constant Given& _107, thread float4& gl_FragCoord)
{
    float d = length(p.xz);
    float h = 1.0 - exp(((-3.9119999408721923828125) * d) / _107.haze.w);
    h *= 0.9700000286102294921875;
    float3 q = mix(_107.haze.xyz, _107.haze2.xyz, float3(_107.haze2.w * powr(fast::max(0.0, dot(fast::normalize(p.xz + float2(9.9999997473787516355514526367188e-05)), _107.glow.xy)), 6.0)));
    float3 param = mix(c, q, float3(fast::clamp(h, 0.0, 1.0)));
    return grain(param, gl_FragCoord);
}

static inline __attribute__((always_inline))
float over(texture2d<float> m, sampler mSmplr, thread float2& g, thread const float& y, thread const float& k, thread const float& cell, thread const float& first, constant Given& _107)
{
    float n = length(_107.sunTo.xy);
    float tilt = sqrt(1.0 + (n * n));
    float2 _126;
    if (n > 0.00999999977648258209228515625)
    {
        _126 = _107.sunTo.xy / float2(n);
    }
    else
    {
        _126 = float2(0.0, 1.0);
    }
    float2 t = _126;
    float2 u = (t * k) * (0.449999988079071044921875 + (0.550000011920928955078125 * n));
    g += (((t * k) * _107.sunY[2u]) * 0.5);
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
    float D = _107.sunY[2u] + ((_107.sunTo.w * dot(c, h)) / (c.x + c.y));
    float step_ = (D * tilt) / 6.0;
    float l = fast::clamp(log2(fast::max(D * 0.550000011920928955078125, step_) / cell), 0.89999997615814208984375, 4.0);
    float s = 0.0;
    u = (t * step_) * k;
    float2 v = ((float2(-t.y, t.x) * D) * 0.23999999463558197021484375) * k;
    float2 _302;
    for (int i = 0; i < 6; i++)
    {
        float x = float(i) - 2.5;
        if (spvSMod(i, 2) == 0)
        {
            _302 = v;
        }
        else
        {
            _302 = -v;
        }
        q = m.sample(mSmplr, ((g + (u * x)) + _302), level(l));
        h = (q.yw / fast::max(q.xz, float2(0.001000000047497451305389404296875))) - float2(y);
        s += ((3.5 - abs(x)) * fast::min(1.0, dot(q.xz, smoothstep(float2(-0.0500000007450580596923828125, 0.300000011920928955078125), float2(0.02999999932944774627685546875, 0.60000002384185791015625), h))));
    }
    return s / 12.0;
}

static inline __attribute__((always_inline))
float shaded(thread const float3& p, thread const float& rise, constant Given& _107, texture2d<float> mapA, sampler mapASmplr, texture2d<float> mapB, sampler mapBSmplr)
{
    if (_107.sunTo.z < 0.00999999977648258209228515625)
    {
        return 0.0;
    }
    float d = length(p.xz);
    if (d > 240.0)
    {
        return 0.0;
    }
    float2 g = p.xz + (_107.sunTo.xy * p.y);
    float2 a = (g * _107.sunA.z) + _107.sunA.xy;
    float2 b = (g * _107.sunB.z) + _107.sunB.xy;
    float2 f = abs(a - float2(0.5));
    float e = smoothstep(0.444999992847442626953125, 0.48500001430511474609375, fast::max(f.x, f.y));
    float s = 0.0;
    if (e < 1.0)
    {
        float2 param = a;
        float param_1 = ((p.y + rise) + _107.sunA.w) - _107.sunY[0u];
        float param_2 = _107.sunA.z;
        float param_3 = 1.0 / (768.0 * _107.sunA.z);
        float param_4 = 3.0;
        float _435 = over(mapA, mapASmplr, param, param_1, param_2, param_3, param_4, _107);
        s = _435;
    }
    if (e > 0.0)
    {
        f = abs(b - float2(0.5));
        float2 param_5 = b;
        float param_6 = (((p.y + rise) + 0.0599999986588954925537109375) + _107.sunB.w) - _107.sunY[1u];
        float param_7 = _107.sunB.z;
        float param_8 = 1.0 / (768.0 * _107.sunB.z);
        float param_9 = 2.0;
        float _471 = over(mapB, mapBSmplr, param_5, param_6, param_7, param_8, param_9, _107);
        s = mix(s, _471 * (1.0 - smoothstep(0.439999997615814208984375, 0.4799999892711639404296875, fast::max(f.x, f.y))), e);
    }
    return (s * _107.sunTo.z) * (1.0 - smoothstep(170.0, 240.0, d));
}

static inline __attribute__((always_inline))
float3 cold(thread const float3& c, thread const float3& o, constant Given& _107)
{
    if (_107.frosty.w < 0.00999999977648258209228515625)
    {
        return o;
    }
    float l = dot(c, float3(0.33329999446868896484375));
    return mix(o, _107.frosty.xyz * fast::min(l / 0.87000000476837158203125, 1.12000000476837158203125), float3(((smoothstep(0.0, 0.0500000007450580596923828125, (c.z - c.x) / fast::max(l, 0.0500000007450580596923828125)) * smoothstep(0.4199999868869781494140625, 0.680000007152557373046875, l)) * _107.frosty.w) * 0.949999988079071044921875));
}

static inline __attribute__((always_inline))
float3 joint(thread const float& p, thread const float& u)
{
    float i = floor(p);
    float h = fract(sin((i * 12.98980045318603515625) + 4.099999904632568359375) * 43758.546875);
    float v = (p - i) - (0.62000000476837158203125 * h);
    float _1261;
    if (v < 0.0)
    {
        _1261 = i - 1.0;
    }
    else
    {
        _1261 = i;
    }
    float r = _1261;
    return float3(abs(v), r, u);
}

static inline __attribute__((always_inline))
float crack(thread const float3& j, thread const float& s, thread const float& px, thread const float& d)
{
    float h = fract(sin((j.y * 53.700000762939453125) + 1.2999999523162841796875) * 9173.099609375);
    float big = smoothstep(0.800000011920928955078125, 0.920000016689300537109375, h);
    float half_ = 0.039999999105930328369140625;
    if ((j.x * s) > (0.319999992847442626953125 + (0.699999988079071044921875 * px)))
    {
        return 0.0;
    }
    if (big > 0.0)
    {
        float2 param = float2(j.z * 0.12999999523162841796875, j.y * 5.30000019073486328125);
        half_ += (((0.2800000011920928955078125 * big) * h) * smoothstep(0.300000011920928955078125, 0.75, _noise(param)));
    }
    float w = half_ + (0.699999988079071044921875 * px);
    return (((1.0 - smoothstep(half_ * 0.300000011920928955078125, w, j.x * s)) * fast::min(1.0, (1.60000002384185791015625 * half_) / w)) * (0.5 + (0.5 * big))) * (1.0 - smoothstep(0.4000000059604644775390625, 1.0, d / mix(50.0 + (160.0 * h), 420.0, big)));
}

fragment land_soft_f_out land_soft_f(land_soft_f_in in [[stage_in]], constant Given& _107 [[buffer(0)]], texture2d<float> mapA [[texture(1)]], texture2d<float> mapB [[texture(2)]], sampler mapASmplr [[sampler(1)]], sampler mapBSmplr [[sampler(2)]], float4 gl_FragCoord [[position]])
{
    land_soft_f_out out = {};
    float gShade = 0.0;
    bool under = false;
    float mown = 0.0;
    if (_107.part < 1.0)
    {
        float q = fract(52.98291778564453125 * fract(dot(gl_FragCoord.xy, float2(0.067110560834407806396484375, 0.005837149918079376220703125))));
        bool _1411;
        if (_107.part >= 0.0)
        {
            _1411 = q > _107.part;
        }
        else
        {
            _1411 = q <= (-_107.part);
        }
        if (_1411)
        {
            discard_fragment();
        }
    }
    int k = int((in.C.w * 255.0) + 0.5);
    bool _1440 = (k == 0) || (k == 20);
    bool _1450;
    if (!_1440)
    {
        _1450 = (k > 23) && (k < 28);
    }
    else
    {
        _1450 = _1440;
    }
    float _1451;
    if (_1450)
    {
        _1451 = 1.0;
    }
    else
    {
        float _1457;
        if (k == 4)
        {
            _1457 = 1.0 - smoothstep(0.20000000298023223876953125, 0.5, in.D.w);
        }
        else
        {
            _1457 = 0.0;
        }
        _1451 = _1457;
    }
    mown = _1451;
    float3 c = in.C.xyz;
    float d = length(in.P);
    if ((k > 15) && (k < 20))
    {
        float3 e = c;
        if (k == 19)
        {
            float2 q_1 = in.P.xz - float2(_107.lampAt[0], _107.lampAt[2]);
            float a = dot(q_1, float2(_107.lampTo[0], _107.lampTo[2]));
            float b = length(q_1 - (float2(_107.lampTo[0], _107.lampTo[2]) * a));
            float3 param = c;
            float3 param_1 = c;
            float3 param_2 = shine(param, under, mown, _107);
            float3 param_3 = in.P;
            float3 _1519 = lampOn(param_1, param_2, param_3, gShade, _107);
            e = _1519;
            e = mix(e, fast::max(e, c * 0.959999978542327880859375), float3(((fast::clamp(_107.lamp.z * (_107.lamp.x + _107.lamp.y), 0.0, 1.0) * smoothstep(0.0, 8.0, a)) * (1.0 - smoothstep(110.0, 250.0, a))) * (1.0 - smoothstep(0.300000011920928955078125, 0.75, b / fast::max(a, 1.0)))));
        }
        else
        {
            if (k == 17)
            {
                e = mix(float3(0.62000000476837158203125, 0.7200000286102294921875, 0.959999978542327880859375), float3(1.0, 0.98500001430511474609375, 0.954999983310699462890625), float3(_107.lampDay)) * c;
            }
            else
            {
                bool _1575 = k == 18;
                bool _1583;
                if (_1575)
                {
                    _1583 = in.W.x > 0.5;
                }
                else
                {
                    _1583 = _1575;
                }
                if (_1583)
                {
                    bool raw = in.W.x > 9999.0;
                    float2 _1593;
                    if (raw)
                    {
                        _1593 = in.W - float2(10000.0, 0.0);
                    }
                    else
                    {
                        _1593 = in.W;
                    }
                    float2 q_2 = _1593;
                    float n2 = 1.0 - smoothstep(60.0, 220.0, d);
                    float run = 0.0;
                    if (n2 > 0.0)
                    {
                        float2 q1 = float2x2(float2(0.800000011920928955078125, 0.60000002384185791015625), float2(-0.60000002384185791015625, 0.800000011920928955078125)) * q_2;
                        float n1 = 1.0 - smoothstep(6.0, 30.0, d);
                        float _1627;
                        if (n1 > 0.0)
                        {
                            float2 param_4 = q1 * 15.0;
                            _1627 = _noise(param_4) - 0.5;
                        }
                        else
                        {
                            _1627 = 0.0;
                        }
                        float near_ = _1627;
                        float _1639;
                        if (raw)
                        {
                            _1639 = 1.0;
                        }
                        else
                        {
                            _1639 = mix(0.4199999868869781494140625, 1.0, smoothstep(2.5, 2.7999999523162841796875, q_2.y));
                        }
                        float paint_ = _1639;
                        if (raw)
                        {
                            float2 param_5 = (q1 * 1.2999999523162841796875) + float2(11.0);
                            float a_1 = _noise(param_5) - 0.5;
                            float2 param_6 = (q1.yx * 3.099999904632568359375) + float2(5.0 * a_1);
                            float b_1 = _noise(param_6) - 0.5;
                            e *= ((1.0 + (((0.550000011920928955078125 * a_1) + (0.319999992847442626953125 * b_1)) * n2)) * (1.0 + ((0.2599999904632568359375 * near_) * n1)));
                        }
                        else
                        {
                            float2 param_7 = (q1 * float2(0.2700000107288360595703125, 0.4600000083446502685546875)) + float2(3.0);
                            float a_2 = _noise(param_7) - 0.5;
                            float2 param_8 = float2((q_2.x * 2.2999999523162841796875) + (2.0 * a_2), q_2.y * 0.23999999463558197021484375);
                            run = _noise(param_8) - 0.5;
                            e *= (((1.0 + (((0.3400000035762786865234375 * a_2) * n2) * paint_)) * (1.0 + ((0.2199999988079071044921875 * run) * n2))) * (1.0 + (((0.17000000178813934326171875 * near_) * n1) * paint_)));
                        }
                    }
                    if ((!raw) && (n2 > 0.0))
                    {
                        float2 g = float2(q_2.x / 2.5, q_2.y / 1.2999999523162841796875);
                        float2 f = fast::max(fwidth(g), float2(0.001000000047497451305389404296875));
                        float2 h = float2(0.01600000075995922088623046875, 0.02199999988079071044921875);
                        float2 s = fast::clamp(((h - abs(fract(g + float2(0.5)) - float2(0.5))) / f) + float2(0.5), float2(0.0), float2(1.0)) * fast::min(float2(1.0), (h * 2.0) / f);
                        e *= (1.0 - ((0.20000000298023223876953125 * fast::max(s.x, s.y)) * n2));
                    }
                    e *= (1.0 - (0.2800000011920928955078125 * (1.0 - smoothstep(0.0, 1.5, q_2.y))));
                }
                else
                {
                    if (k == 16)
                    {
                        float2 w1 = float2x2(float2(0.800000011920928955078125, -0.60000002384185791015625), float2(0.60000002384185791015625, 0.800000011920928955078125)) * in.W;
                        float2 w2 = float2x2(float2(0.36000001430511474609375, 0.930000007152557373046875), float2(-0.930000007152557373046875, 0.36000001430511474609375)) * in.W;
                        float2 param_9 = w1 * float2(0.04500000178813934326171875, 0.0599999986588954925537109375);
                        float n = _noise(param_9) - 0.5;
                        w2 += float2(5.0 * n);
                        float2 param_10 = w2 * 0.12999999523162841796875;
                        w1 += float2(3.0 * _noise(param_10));
                        float2 param_11 = (w2 * float2(0.17000000178813934326171875, 0.2899999916553497314453125)) + float2(7.0);
                        float m = _noise(param_11) - 0.5;
                        float2 param_12 = (w1 * float2(0.3300000131130218505859375, 0.23999999463558197021484375)) + float2(11.0);
                        m = (0.699999988079071044921875 * m) + (0.5 * (abs(_noise(param_12) - 0.5) - 0.2199999988079071044921875));
                        float2 param_13 = (w1 * float2(1.10000002384185791015625, 0.800000011920928955078125)) + float2(3.0);
                        float2 param_14 = w2 * float2(2.2999999523162841796875, 2.900000095367431640625);
                        float t = (_noise(param_13) - 0.5) + (0.5 * (_noise(param_14) - 0.5));
                        c *= (((1.0 + (0.3400000035762786865234375 * n)) + ((0.2599999904632568359375 * m) * (1.0 - smoothstep(300.0, 1100.0, d)))) + ((0.20000000298023223876953125 * t) * (1.0 - smoothstep(40.0, 260.0, d))));
                        float3 param_15 = c;
                        float3 param_16 = mix((c * float3(0.4199999868869781494140625, 0.4600000083446502685546875, 0.62000000476837158203125)) + float3(0.0199999995529651641845703125, 0.026000000536441802978515625, 0.0500000007450580596923828125), c, float3(_107.lampDay));
                        float3 param_17 = in.P;
                        float3 _1931 = lampOn(param_15, param_16, param_17, gShade, _107);
                        e = _1931;
                    }
                    else
                    {
                        float3 param_18 = c;
                        float3 param_19 = c;
                        float3 param_20 = in.P;
                        float3 _1939 = lampOn(param_18, param_19, param_20, gShade, _107);
                        e = _1939;
                    }
                }
            }
        }
        float3 param_21 = e;
        float3 param_22 = in.P;
        out.O = float4(air(param_21, param_22, _107, gl_FragCoord), 1.0);
        if (d > 260.0)
        {
            out.O.w = 0.300000011920928955078125;
        }
        return out;
    }
    if ((k > 7) && (k < 16))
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
                float _1999;
                if (k == 3)
                {
                    _1999 = 0.20999999344348907470703125;
                }
                else
                {
                    _1999 = (k > 20) ? 0.4000000059604644775390625 : 0.02999999932944774627685546875;
                }
                float3 param_23 = in.P;
                float param_24 = _1999;
                gShade = shaded(param_23, param_24, _107, mapA, mapASmplr, mapB, mapBSmplr) * ((k == 1) ? 0.3499999940395355224609375 : 1.0);
            }
        }
    }
    if (k == 5)
    {
        float2 f_1 = fast::max(fwidth(in.W), float2(0.00200000009499490261077880859375));
        float2 q_3 = fast::clamp((((abs(fract(in.W / float2(1.2000000476837158203125)) - float2(0.5)) * 1.2000000476837158203125) - float2(0.587999999523162841796875)) / f_1) + float2(0.5), float2(0.0), float2(1.0)) * fast::min(float2(1.0), float2(0.0240000002086162567138671875) / f_1);
        float nr = 1.0 - smoothstep(12.0, 60.0, d);
        float n_2 = 0.0;
        float m_1 = 0.0;
        float in_ = 1.0;
        if (nr > 0.0)
        {
            float2 param_25 = floor(in.W / float2(1.2000000476837158203125)) * 1.7000000476837158203125;
            n_2 = _noise(param_25) - 0.5;
            float2 param_26 = in.W * float2(1.2999999523162841796875, 1.89999997615814208984375);
            m_1 = _noise(param_26) - 0.5;
        }
        float3 own = c;
        if (in.D.w > 0.00200000009499490261077880859375)
        {
            float g_1 = ((in.D.w - 0.5) * length(float2(dfdx(in.W.x), dfdy(in.W.x)) + float2(dfdx(in.W.y), dfdy(in.W.y)))) / fast::max(length(float2(dfdx(in.D.w), dfdy(in.D.w))), 9.9999997473787516355514526367188e-06);
            float w = fast::max(0.02999999932944774627685546875, 0.699999988079071044921875 * fast::max(fwidth(in.W.x), fwidth(in.W.y)));
            in_ = smoothstep(-w, w, g_1);
            c = mix(in.D.xyz, float3(0.62000000476837158203125, 0.62000000476837158203125, 0.60000002384185791015625), float3(smoothstep(0.1599999964237213134765625 + w, 0.1599999964237213134765625 - w, g_1)));
            own *= (1.0 + (((_107.bare * 0.25) * m_1) * nr));
        }
        c *= ((1.0 + (_107.bare * (((0.14000000059604644775390625 * n_2) * nr) + ((0.070000000298023223876953125 * m_1) * nr)))) * (1.0 - ((0.3400000035762786865234375 * fast::max(q_3.x, q_3.y)) * _107.bare)));
        c = mix(own, c, float3(in_));
        float3 param_27 = c;
        float3 param_28 = c;
        float3 param_29 = shine(param_27, under, mown, _107);
        float3 param_30 = c;
        float3 param_31 = cold(param_28, param_29, _107);
        float3 param_32 = in.P;
        float3 _2201 = lampOn(param_30, param_31, param_32, gShade, _107);
        float3 param_33 = _2201;
        float3 param_34 = in.P;
        out.O = float4(air(param_33, param_34, _107, gl_FragCoord), 1.0);
    }
    else
    {
        if (k == 6)
        {
            float far = 1.0 - smoothstep(2500.0, 6000.0, d);
            float2 param_35 = float2(in.W.x / 90.0, 3.0);
            float n1_1 = _noise(param_35) - 0.5;
            float2 param_36 = float2(in.W.x / 470.0, (in.W.y / 900.0) + 11.0);
            float n0 = _noise(param_36) - 0.5;
            float2 param_37 = float2(in.W.x / 21.0, 8.0 + (in.W.y / 60.0));
            float n2_1 = _noise(param_37) - 0.5;
            float h_1 = ((in.W.y + (46.0 * n0)) + (13.0 * n1_1)) + (5.0 * n2_1);
            float g_2 = fast::max(fwidth(in.W.y), 0.4000000059604644775390625);
            float3 q_4 = float3(0.689999997615814208984375, 0.611999988555908203125, 0.486000001430511474609375);
            for (int i = 1; i < 15; i++)
            {
                q_4 = mix(q_4, _2336[i], float3(fast::clamp(((_2358[i] - h_1) / g_2) + 0.5, 0.0, 1.0)));
            }
            float2 param_38 = float2((in.W.x / 38.0) + (2.0 * n0), h_1 / 210.0);
            float f_2 = _noise(param_38) - 0.5;
            float lum = dot(c, float3(0.4000000059604644775390625)) / 0.864000022411346435546875;
            float rock = 1.0;
            float3 own_1 = c;
            c = q_4 * fast::clamp(0.519999980926513671875 + (0.2700000107288360595703125 * lum), 0.5, 0.800000011920928955078125);
            float v = (h_1 / 23.0) + (1.10000002384185791015625 * f_2);
            float i_1 = floor(v);
            float led = smoothstep(0.550000011920928955078125 + (0.300000011920928955078125 * n1_1), 0.9700000286102294921875, fract(v)) * smoothstep(-0.25, 0.1500000059604644775390625, f_2 + (0.5 * n2_1));
            float cl = 1.0 - smoothstep(350.0, 1500.0, d);
            float b_2 = 0.0;
            float jt = 0.0;
            if (cl > 0.0)
            {
                float2 param_39 = float2((in.W.x / 6.0) + (3.0 * n2_1), h_1 / 60.0) + float2(40.0);
                jt = smoothstep(0.550000011920928955078125, 0.89999997615814208984375, _noise(param_39));
                float2 param_40 = float2(in.W.x / 90.0, h_1 / 5.0);
                b_2 = _noise(param_40) - 0.5;
            }
            c *= (1.0 - (((0.20000000298023223876953125 * led) + (0.2199999988079071044921875 * jt)) * cl));
            c *= (((1.0 + ((0.4000000059604644775390625 * f_2) * far)) + ((0.2599999904632568359375 * n2_1) * far)) + ((0.23999999463558197021484375 * b_2) * cl));
            if (in.D.w > 0.00200000009499490261077880859375)
            {
                rock = smoothstep(-0.100000001490116119384765625, 0.100000001490116119384765625, ((in.D.w * 1.2000000476837158203125) - 0.100000001490116119384765625) - fast::clamp(((0.5 + (0.699999988079071044921875 * n2_1)) + (0.5 * f_2)) + (0.25 * b_2), 0.0, 1.0));
                c = mix(own_1 * (float3(1.0) + ((float3(0.23999999463558197021484375, 0.17000000178813934326171875, 0.070000000298023223876953125) * n2_1) * far)), c, float3(rock));
            }
            float3 param_41 = c;
            float3 param_42 = c;
            float3 param_43 = shine(param_41, under, mown, _107);
            float3 param_44 = c;
            float3 param_45 = cold(param_42, param_43, _107);
            float3 param_46 = in.P;
            float3 _2538 = lampOn(param_44, param_45, param_46, gShade, _107);
            float3 param_47 = _2538;
            float3 param_48 = in.P;
            out.O = float4(air(param_47, param_48, _107, gl_FragCoord), 1.0);
        }
        else
        {
            if ((k > 20) && (k < 24))
            {
                float f0 = 1.0 - smoothstep(70.0, 330.0, d);
                float f1 = 1.0 - smoothstep(8.0, 42.0, d);
                float s_1 = in.D.w;
                float _2572;
                if (f1 > 0.0)
                {
                    float2 param_49 = (float2x2(float2(0.800000011920928955078125, 0.60000002384185791015625), float2(-0.60000002384185791015625, 0.800000011920928955078125)) * in.W) * float2(4.599999904632568359375, 5.30000019073486328125);
                    _2572 = _noise(param_49) - 0.5;
                }
                else
                {
                    _2572 = 0.0;
                }
                float t_1 = _2572;
                if (f0 > 0.0)
                {
                    if (k == 21)
                    {
                        float2 param_50 = float2(in.W.x * 0.37000000476837158203125, in.W.y * 0.89999997615814208984375);
                        float a_3 = _noise(param_50) - 0.5;
                        float b_3 = in.W.y + (0.300000011920928955078125 * a_3);
                        float i_2 = floor(b_3);
                        float v_1 = b_3 - i_2;
                        float h1 = fract(sin((i_2 * 12.98980045318603515625) + 4.099999904632568359375) * 43758.546875);
                        float g_3 = fast::max(fwidth(b_3), 0.01200000010430812835693359375);
                        float wide = 1.2999999523162841796875 + (2.599999904632568359375 * h1);
                        float u = (((in.W.x + (0.550000011920928955078125 * a_3)) + ((h1 - 0.5) * v_1)) / wide) + (17.0 * h1);
                        float j = floor(u + 0.5);
                        float h2 = fract(sin((j * 78.233001708984375) + (i_2 * 37.700000762939453125)) * 43758.546875);
                        float gu = fast::max(fwidth(u), 0.0040000001899898052215576171875);
                        float2 param_51 = float2((in.W.x * 0.89999997615814208984375) + (i_2 * 7.30000019073486328125), in.W.y * 2.900000095367431640625);
                        float n_3 = _noise(param_51) - 0.5;
                        float seam = ((1.0 - smoothstep(0.0199999995529651641845703125 + (0.039999999105930328369140625 * h1), (0.039999999105930328369140625 + (0.0500000007450580596923828125 * h1)) + g_3, v_1 + (0.100000001490116119384765625 * n_3))) * fast::min(1.0, 0.0599999986588954925537109375 / g_3)) * step(0.20000000298023223876953125, h1);
                        float joint_1 = ((1.0 - smoothstep(0.0, (0.5 * gu) + ((0.0350000001490116119384765625 / wide) * (1.0 + (2.0 * n_3))), abs((u + (0.100000001490116119384765625 * n_3)) - j))) * fast::min(1.0, 0.0500000007450580596923828125 / (wide * gu))) * step(0.3499999940395355224609375, h2);
                        c *= ((1.0 + (f0 * (((((0.2199999988079071044921875 * a_3) + (0.20000000298023223876953125 * n_3)) + (0.1599999964237213134765625 * (fract(sin((floor(u) * 39.299999237060546875) + (i_2 * 11.1000003814697265625)) * 43758.546875) - 0.5))) - (0.3400000035762786865234375 * seam)) - (0.319999992847442626953125 * joint_1)))) + ((0.2199999988079071044921875 * t_1) * f1));
                        s_1 += ((((f0 * s_1) * (1.0 - s_1)) * 2.2000000476837158203125) * (a_3 + n_3));
                    }
                    else
                    {
                        if (k == 22)
                        {
                            float2 param_52 = float2(in.W.x * 0.300000011920928955078125, in.W.y * 0.5);
                            float2 param_53 = float2((in.W.x * 1.14999997615814208984375) + (0.5 * _noise(param_52)), in.W.y * 0.1599999964237213134765625);
                            float r = _noise(param_53) - 0.5;
                            float2 param_54 = float2(in.W.x * 0.3300000131130218505859375, in.W.y * 0.62000000476837158203125) + float2(9.0);
                            float n_4 = _noise(param_54) - 0.5;
                            float _2827;
                            if (f1 > 0.0)
                            {
                                float2 param_55 = (in.W * float2(4.30000019073486328125, 5.900000095367431640625)) + float2(31.0);
                                _2827 = smoothstep(0.7200000286102294921875, 0.7799999713897705078125, _noise(param_55) + (0.1599999964237213134765625 * t_1));
                            }
                            else
                            {
                                _2827 = 0.0;
                            }
                            float st = _2827;
                            c *= ((1.0 + (f0 * ((0.300000011920928955078125 * fast::min(r, 0.119999997317790985107421875)) + (0.20000000298023223876953125 * n_4)))) + ((0.1599999964237213134765625 * t_1) * f1));
                            c = mix(c, float3(dot(c, float3(0.4199999868869781494140625))) + float3(0.0599999986588954925537109375), float3((0.20000000298023223876953125 * st) * f1));
                            s_1 += ((((f0 * s_1) * (1.0 - s_1)) * 2.2000000476837158203125) * (n_4 + r));
                        }
                        else
                        {
                            float2 u_1 = in.W / float2(2.400000095367431640625, 2.2000000476837158203125);
                            float2 w_1 = fast::max(fwidth(u_1), float2(0.00200000009499490261077880859375));
                            float2 q_5 = fast::clamp(((abs(fract(u_1) - float2(0.5)) - float2(0.4000000059604644775390625)) / w_1) + float2(0.5), float2(0.0), float2(1.0)) * fast::min(float2(1.0), float2(0.20000000298023223876953125) / w_1);
                            float bar = fast::max(q_5.x, q_5.y);
                            float2 param_56 = float2(in.W.x * 1.7000000476837158203125, in.W.y * 0.12999999523162841796875);
                            float run_1 = _noise(param_56) - 0.5;
                            float2 param_57 = (in.W * float2(0.310000002384185791015625, 0.4199999868869781494140625)) + float2(5.0);
                            float n_5 = _noise(param_57) - 0.5;
                            float3 field_ = mix(c * (0.89999997615814208984375 + (0.300000011920928955078125 * n_5)), (float3(0.2700000107288360595703125, 0.3300000131130218505859375, 0.189999997615814208984375) * dot(c, float3(0.62000000476837158203125))) * 1.7000000476837158203125, float3(0.550000011920928955078125 * smoothstep(0.0199999995529651641845703125, 0.300000011920928955078125, n_5 + (0.300000011920928955078125 * run_1))));
                            c = mix(field_, c * 1.12999999523162841796875, float3(bar * f0)) * ((1.0 + ((0.2599999904632568359375 * run_1) * f0)) + ((0.100000001490116119384765625 * t_1) * f1));
                        }
                    }
                }
                mown = smoothstep(0.36000001430511474609375, 0.63999998569488525390625, s_1);
                c = mix(c, in.D.xyz * (1.0 + ((0.300000011920928955078125 * t_1) * f1)), float3(mown));
                float3 param_58 = c;
                float3 param_59 = c;
                float3 param_60 = shine(param_58, under, mown, _107);
                float3 param_61 = c;
                float3 param_62 = cold(param_59, param_60, _107);
                float3 param_63 = in.P;
                float3 _3013 = lampOn(param_61, param_62, param_63, gShade, _107);
                float3 param_64 = _3013;
                float3 param_65 = in.P;
                out.O = float4(air(param_64, param_65, _107, gl_FragCoord), 1.0);
            }
            else
            {
                if (k == 7)
                {
                    float f_3 = fwidth(in.W.y);
                    float2 param_66 = float2(in.W.x * 0.0599999986588954925537109375, in.W.y * 0.20999999344348907470703125);
                    float n_6 = _noise(param_66) - 0.5;
                    float2 param_67 = float2(in.W.x * 0.2899999916553497314453125, floor(in.W.y) * 3.7000000476837158203125);
                    float m_2 = _noise(param_67) - 0.5;
                    float v_2 = abs(fract(in.W.y + (0.5 * n_6)) - 0.5) * 2.0;
                    float s_2 = mix(smoothstep(0.4600000083446502685546875, 0.89999997615814208984375, v_2 + (0.2199999988079071044921875 * m_2)), 0.300000011920928955078125, smoothstep(0.119999997317790985107421875, 0.4199999868869781494140625, f_3));
                    c *= ((1.0 - (0.4199999868869781494140625 * s_2)) * ((1.0 + (0.2599999904632568359375 * n_6)) + ((0.119999997317790985107421875 * m_2) * (1.0 - smoothstep(200.0, 700.0, d)))));
                    float3 param_68 = c;
                    float3 param_69 = c;
                    float3 param_70 = shine(param_68, under, mown, _107);
                    float3 param_71 = c;
                    float3 param_72 = cold(param_69, param_70, _107);
                    float3 param_73 = in.P;
                    float3 _3103 = lampOn(param_71, param_72, param_73, gShade, _107);
                    float3 param_74 = _3103;
                    float3 param_75 = in.P;
                    out.O = float4(air(param_74, param_75, _107, gl_FragCoord), 1.0);
                }
                else
                {
                    if (k == 4)
                    {
                        float2 w1_1 = float2x2(float2(0.800000011920928955078125, 0.60000002384185791015625), float2(-0.60000002384185791015625, 0.800000011920928955078125)) * in.W;
                        float2 wb = float2x2(float2(0.800000011920928955078125, 0.60000002384185791015625), float2(-0.60000002384185791015625, 0.800000011920928955078125)) * (in.W - (float2(1.2000000476837158203125, 1.60000002384185791015625) * (in.P.y + _107.stand.y)));
                        float f1_1 = 1.0 - smoothstep(90.0, 380.0, d);
                        float f2 = 1.0 - smoothstep(260.0, 1100.0, d);
                        float f3 = 1.0 - smoothstep(700.0, 2600.0, d);
                        float wd_ = step(0.00200000009499490261077880859375, in.D.w);
                        float _3154;
                        if ((f3 * wd_) > 0.0)
                        {
                            float2 param_76 = w1_1 * float2(0.100000001490116119384765625, 0.12999999523162841796875);
                            _3154 = _noise(param_76) - 0.5;
                        }
                        else
                        {
                            _3154 = 0.0;
                        }
                        float n_7 = _3154;
                        float _3170;
                        if ((f2 * wd_) > 0.0)
                        {
                            float2 param_77 = (wb.yx * float2(0.2700000107288360595703125, 0.3300000131130218505859375)) + float2(3.0);
                            _3170 = _noise(param_77) - 0.5;
                        }
                        else
                        {
                            _3170 = 0.0;
                        }
                        float m_3 = _3170;
                        float _3189;
                        if ((f1_1 * wd_) > 0.0)
                        {
                            float2 param_78 = (w1_1 * float2(0.800000011920928955078125, 0.89999997615814208984375)) + float2(9.0);
                            _3189 = _noise(param_78) - 0.5;
                        }
                        else
                        {
                            _3189 = 0.0;
                        }
                        float t_2 = _3189;
                        float see = 0.0;
                        float cr = 0.0;
                        float one = 0.0;
                        float on = 0.5;
                        float x = fast::clamp(0.5 + (fast::min(1.0, 3.2000000476837158203125 * fast::min(in.D.w, 1.0 - in.D.w)) * ((((0.800000011920928955078125 * n_7) * f3) + ((0.2800000011920928955078125 * m_3) * f2)) + ((0.1599999964237213134765625 * t_2) * f1_1))), 0.0, 1.0);
                        float soft = mix(0.3400000035762786865234375, 0.0900000035762786865234375, f2);
                        float cover = smoothstep(-soft, soft, ((in.D.w * (1.0 + (2.0 * soft))) - soft) - x);
                        float2 q_6 = (float2x2(float2(0.939999997615814208984375, 0.3400000035762786865234375), float2(-0.3400000035762786865234375, 0.939999997615814208984375)) * in.W) / float2(8.5, 10.0);
                        float2 fq = fwidth(q_6);
                        q_6.x += (0.5 * mod(floor(q_6.y), 2.0));
                        on = smoothstep(0.119999997317790985107421875, 0.4199999868869781494140625, fast::min(fq.x, fq.y) / fast::max(fast::max(fq.x, fq.y), 9.9999997473787516355514526367188e-06));
                        see = (((1.0 - smoothstep(0.2199999988079071044921875, 0.75, fast::max(fq.x, fq.y))) * on) * smoothstep(110.0, 260.0, d)) * wd_;
                        if (see > 0.0)
                        {
                            float2 id = floor(q_6);
                            float2 param_79 = id * 1.37000000476837158203125;
                            float2 param_80 = (id * 1.90999996662139892578125) + float2(5.0);
                            float2 h2_1 = float2(_noise(param_79), _noise(param_80));
                            cr = length((fract(q_6) - float2(0.5)) - ((h2_1 - float2(0.5)) * 0.699999988079071044921875));
                            one = h2_1.x - 0.5;
                            float is = step(fract((h2_1.x * 7.69999980926513671875) + (h2_1.y * 3.099999904632568359375)), in.D.w) * (1.0 - smoothstep(0.4000000059604644775390625, 0.560000002384185791015625, cr + (0.89999997615814208984375 * fast::max(0.0, 0.5 - in.D.w))));
                            cover = mix(cover, fast::max(is, smoothstep(0.699999988079071044921875, 0.949999988079071044921875, in.D.w)), see);
                        }
                        float _3373;
                        if ((f1_1 * wd_) > 0.0)
                        {
                            float2 param_81 = (w1_1 * float2(1.2999999523162841796875, 1.5)) + float2(4.0);
                            _3373 = smoothstep(-0.3400000035762786865234375, 0.3400000035762786865234375, ((_noise(param_81) - 0.5) + (0.5 * t_2)) + (0.300000011920928955078125 * m_3)) - 0.5;
                        }
                        else
                        {
                            _3373 = 0.0;
                        }
                        float tuft = _3373;
                        float3 w_2 = in.D.xyz * ((((1.0 + ((0.4199999868869781494140625 * n_7) * f3)) + (((0.300000011920928955078125 * m_3) * f2) * (0.25 + (0.75 * on)))) + ((0.2599999904632568359375 * tuft) * f1_1)) + (see * ((0.20000000298023223876953125 - (0.4199999868869781494140625 * smoothstep(0.119999997317790985107421875, 0.660000026226043701171875, cr))) + (0.2599999904632568359375 * one))));
                        if ((cover < 0.9900000095367431640625) && (d < 2600.0))
                        {
                            float2 g2 = float2x2(float2(0.36000001430511474609375, 0.930000007152557373046875), float2(-0.930000007152557373046875, 0.36000001430511474609375)) * (in.W - (float2(1.2000000476837158203125, 1.60000002384185791015625) * (in.P.y + _107.stand.y)));
                            float g1 = 1.0 - smoothstep(4.0, 26.0, d);
                            float h2_2 = 1.0 - smoothstep(30.0, 120.0, d);
                            float h3 = 1.0 - smoothstep(170.0, 460.0, d);
                            float h4 = (1.0 - h3) * (1.0 - smoothstep(1400.0, 2600.0, d));
                            float _3472;
                            if (h2_2 > 0.0)
                            {
                                float2 param_82 = g2 * float2(0.62000000476837158203125, 0.85000002384185791015625);
                                _3472 = (0.17000000178813934326171875 * (_noise(param_82) - 0.5)) * h2_2;
                            }
                            else
                            {
                                _3472 = 0.0;
                            }
                            float _3488;
                            if (g1 > 0.0)
                            {
                                float2 param_83 = w1_1 * float2(5.30000019073486328125, 6.69999980926513671875);
                                _3488 = (0.1599999964237213134765625 * (_noise(param_83) - 0.5)) * g1;
                            }
                            else
                            {
                                _3488 = 0.0;
                            }
                            float _3521;
                            if (h3 > 0.0)
                            {
                                float2 param_84 = (w1_1 * float2(0.085000000894069671630859375, 0.115000002086162567138671875)) + float2(7.0);
                                _3521 = _noise(param_84) - 0.5;
                            }
                            else
                            {
                                _3521 = 0.0;
                            }
                            float _3540;
                            if (h4 > 0.0)
                            {
                                float2 param_85 = (g2 * float2(0.02099999971687793731689453125, 0.02700000070035457611083984375)) + float2(3.0);
                                _3540 = _noise(param_85) - 0.5;
                            }
                            else
                            {
                                _3540 = 0.0;
                            }
                            c *= (float3(1.0) + ((float3(_3472 + _3488) + (mix(float3(0.17000000178813934326171875), float3(0.23999999463558197021484375, 0.17000000178813934326171875, 0.070000000298023223876953125), float3(fast::clamp(((c.x + c.y) - (2.0 * c.z)) * 5.0, 0.0, 1.0))) * ((_3521 * h3) + (_3540 * h4)))) * _107.bare));
                        }
                        c = mix(c, w_2, float3(cover));
                        float3 param_86 = c;
                        float3 param_87 = c;
                        float3 param_88 = shine(param_86, under, mown, _107);
                        float3 e_1 = cold(param_87, param_88, _107);
                        if (_107.frosty.w > 0.0199999995529651641845703125)
                        {
                            e_1 = mix(e_1, _107.frosty.xyz * 0.920000016689300537109375, float3((_107.frosty.w * cover) * fast::clamp((0.4600000083446502685546875 + (0.800000011920928955078125 * m_3)) + (0.5 * t_2), 0.0, 0.89999997615814208984375)));
                        }
                        float3 param_89 = c;
                        float3 param_90 = e_1;
                        float3 param_91 = in.P;
                        float3 _3608 = lampOn(param_89, param_90, param_91, gShade, _107);
                        float3 param_92 = _3608;
                        float3 param_93 = in.P;
                        out.O = float4(air(param_92, param_93, _107, gl_FragCoord), 1.0);
                    }
                    else
                    {
                        bool _3622 = (k == 0) || (k == 20);
                        bool _3631;
                        if (!_3622)
                        {
                            _3631 = (k > 23) && (k < 28);
                        }
                        else
                        {
                            _3631 = _3622;
                        }
                        if (_3631)
                        {
                            float3 rk = in.D.xyz;
                            bool bare_ = k == 27;
                            bool solid_ = (k == 25) || bare_;
                            bool level_ = k == 26;
                            bool bed = ((k == 24) || solid_) || level_;
                            float bend = level_ ? 0.119999997317790985107421875 : 1.0;
                            float2 W0 = in.W;
                            float gb = 0.0;
                            float2 B = in.W;
                            if (bed)
                            {
                                float up_1 = in.P.y + _107.stand.y;
                                float _3688;
                                if (level_)
                                {
                                    _3688 = 0.0;
                                }
                                else
                                {
                                    _3688 = 0.01200000010430812835693359375 * in.W.x;
                                }
                                B = float2(((in.W.x + in.W.y) - (1.39999997615814208984375 * up_1)) * 0.75, (up_1 * 0.38999998569488525390625) + _3688);
                                gb = fast::max(fwidth(B.y), 0.00999999977648258209228515625);
                                k = 0;
                            }
                            float2 w1_2 = float2x2(float2(0.800000011920928955078125, 0.60000002384185791015625), float2(-0.60000002384185791015625, 0.800000011920928955078125)) * W0;
                            float2 _3713;
                            if ((bed && (!solid_)) && (!level_))
                            {
                                _3713 = float2(B.x * 4.099999904632568359375, B.y * 0.550000011920928955078125);
                            }
                            else
                            {
                                _3713 = w1_2;
                            }
                            float2 wd = _3713;
                            float2 w2_1 = float2x2(float2(0.36000001430511474609375, 0.930000007152557373046875), float2(-0.930000007152557373046875, 0.36000001430511474609375)) * (W0 - (float2(1.2000000476837158203125, 1.60000002384185791015625) * (in.P.y + _107.stand.y)));
                            float f1_2 = 1.0 - smoothstep(4.0, 26.0, d);
                            float f2_1 = 1.0 - smoothstep(30.0, 120.0, d);
                            float f3_1 = 1.0 - smoothstep(170.0, 460.0, d);
                            float f4 = smoothstep(170.0, 460.0, d) * (1.0 - smoothstep(1400.0, 2600.0, d));
                            float _3758;
                            if (f1_2 > 0.0)
                            {
                                float2 param_94 = w1_2 * float2(5.30000019073486328125, 6.69999980926513671875);
                                _3758 = _noise(param_94) - 0.5;
                            }
                            else
                            {
                                _3758 = 0.0;
                            }
                            float t_3 = _3758;
                            float _3771;
                            if (f2_1 > 0.0)
                            {
                                float2 param_95 = w2_1 * float2(0.62000000476837158203125, 0.85000002384185791015625);
                                _3771 = _noise(param_95) - 0.5;
                            }
                            else
                            {
                                _3771 = 0.0;
                            }
                            float n_8 = _3771;
                            float _3784;
                            if (f3_1 > 0.0)
                            {
                                float2 param_96 = (wd * float2(0.085000000894069671630859375, 0.115000002086162567138671875)) + float2(7.0);
                                _3784 = _noise(param_96) - 0.5;
                            }
                            else
                            {
                                _3784 = 0.0;
                            }
                            float m_4 = _3784;
                            float _3799;
                            if (f4 > 0.0)
                            {
                                float2 param_97 = (w2_1 * float2(0.02099999971687793731689453125, 0.02700000070035457611083984375)) + float2(3.0);
                                _3799 = _noise(param_97) - 0.5;
                            }
                            else
                            {
                                _3799 = 0.0;
                            }
                            float M = _3799;
                            float q_7 = 0.0;
                            float3 a_ = float3(0.0);
                            float3 b_ = a_;
                            float3 e_ = a_;
                            float3 pa = a_;
                            float ha = 0.5;
                            float he = 0.5;
                            bool _3828;
                            if (solid_)
                            {
                                _3828 = in.D.w > 0.00200000009499490261077880859375;
                            }
                            else
                            {
                                _3828 = solid_;
                            }
                            if (_3828 && (d < 420.0))
                            {
                                float up_2 = in.P.y + _107.stand.y;
                                float x_1 = in.P.x + _107.stand.x;
                                float y = in.P.z + _107.stand.z;
                                pa = float3((((x_1 * 0.949999988079071044921875) + (y * 0.300000011920928955078125)) + (up_2 * 0.1599999964237213134765625)) + (0.25 * n_8), ((((y * 0.930000007152557373046875) - (x_1 * 0.36000001430511474609375)) + (up_2 * 0.2199999988079071044921875)) + 40.0) - (0.25 * n_8), ((up_2 * 0.89999997615814208984375) + (x_1 * 0.3400000035762786865234375)) - (y * 0.2700000107288360595703125));
                                float param_98 = pa.x / 9.0;
                                float param_99 = up_2;
                                a_ = joint(param_98, param_99);
                                float param_100 = pa.y / 11.0;
                                float param_101 = up_2;
                                b_ = joint(param_100, param_101);
                                float param_102 = pa.z / 13.0;
                                float param_103 = x_1 - y;
                                e_ = joint(param_102, param_103);
                                ha = fract(sin((a_.y * 7.13000011444091796875) + (b_.y * 3.71000003814697265625)) * 4375.85009765625);
                                he = fract(sin((e_.y * 5.36999988555908203125) + (a_.y * 1.92999994754791259765625)) * 2917.300048828125);
                            }
                            float3 _3935;
                            if (solid_)
                            {
                                _3935 = smoothstep(float3(0.300000011920928955078125), float3(0.60000002384185791015625), float3(fwidth(pa.x), fwidth(pa.y), fwidth(pa.z)) / float3(fast::max(fast::max(length(dfdx(in.P)), length(dfdy(in.P))), 9.9999997473787516355514526367188e-05)));
                            }
                            else
                            {
                                _3935 = float3(0.0);
                            }
                            float3 gr_ = _3935;
                            float chip_ = ((ha - 0.5) + (he - 0.5)) * fast::min(gr_.x, fast::min(gr_.y, gr_.z));
                            if (in.D.w > 0.00200000009499490261077880859375)
                            {
                                float2 gx = float2(dfdx(in.D.w), dfdy(in.D.w));
                                float2 a_4 = float2(length(dfdx(in.W)), length(dfdy(in.W)));
                                float px = fast::max(a_4.x, a_4.y);
                                float g_4 = (in.D.w - 0.5) / fast::max(length(gx / fast::max(a_4, float2(9.9999997473787516355514526367188e-06))), 9.9999997473787516355514526367188e-06);
                                float w_3 = fast::max(0.3499999940395355224609375, 0.699999988079071044921875 * px);
                                if (k == 0)
                                {
                                    float at = fast::min(1.0, 3.0 * fast::min(in.D.w, 1.0 - in.D.w));
                                    float _4040;
                                    if (solid_)
                                    {
                                        _4040 = ((((0.4199999868869781494140625 * m_4) * f3_1) + (((0.3400000035762786865234375 * chip_) * f3_1) * f2_1)) + ((0.3400000035762786865234375 * n_8) * f2_1)) + ((0.1599999964237213134765625 * t_3) * f1_2);
                                    }
                                    else
                                    {
                                        float _4066;
                                        if (level_)
                                        {
                                            _4066 = (((0.300000011920928955078125 * m_4) * f3_1) + ((0.449999988079071044921875 * n_8) * f2_1)) + ((0.2199999988079071044921875 * t_3) * f1_2);
                                        }
                                        else
                                        {
                                            _4066 = (((0.85000002384185791015625 * m_4) * f3_1) + ((0.60000002384185791015625 * n_8) * f2_1)) + ((0.20000000298023223876953125 * t_3) * f1_2);
                                        }
                                        _4040 = _4066;
                                    }
                                    q_7 = smoothstep(-w_3, w_3, g_4 + ((at * _4040) / fast::max(length(gx / fast::max(a_4, float2(9.9999997473787516355514526367188e-06))), 9.9999997473787516355514526367188e-06)));
                                    float e_2 = smoothstep(0.0599999986588954925537109375, 0.439999997615814208984375, in.D.w + (at * (((0.1599999964237213134765625 * n_8) * f2_1) + ((0.100000001490116119384765625 * t_3) * f1_2))));
                                    c = mix(c, mix(c, rk, float3(0.550000011920928955078125)) * float3(0.930000007152557373046875, 0.87000000476837158203125, 0.790000021457672119140625), float3(0.85000002384185791015625 * e_2));
                                }
                                else
                                {
                                    q_7 = smoothstep(-w_3, w_3, ((g_4 + ((0.5 * m_4) * f3_1)) + ((0.300000011920928955078125 * n_8) * f2_1)) + ((0.300000011920928955078125 * t_3) * f1_2));
                                }
                            }
                            if ((solid_ && (q_7 > 0.00999999977648258209228515625)) && (d < 420.0))
                            {
                                float up_3 = in.P.y + _107.stand.y;
                                float x_2 = in.P.x + _107.stand.x;
                                float y_1 = in.P.z + _107.stand.z;
                                float far_1 = 1.0 - smoothstep(120.0, 420.0, d);
                                float px_1 = fast::max(fwidth(x_2) + fwidth(y_1), fwidth(up_3));
                                float lies = abs(fast::normalize(cross(dfdx(in.P), dfdy(in.P))).y);
                                float3 a_5 = a_;
                                float3 b_4 = b_;
                                float3 e_3 = e_;
                                float3 run_ = smoothstep(float3(0.2199999988079071044921875), float3(0.5), float3(length(float2(dfdx(pa.x), dfdy(pa.x))), length(float2(dfdx(pa.y), dfdy(pa.y))), length(float2(dfdx(pa.z), dfdy(pa.z)))) / float3(fast::max(px_1, 9.9999997473787516355514526367188e-05)));
                                float tone = (0.1500000059604644775390625 * (ha - 0.5)) + (0.119999997317790985107421875 * (he - 0.5));
                                float cr_1 = 0.0;
                                float3 param_104 = a_5;
                                float param_105 = 9.0;
                                float param_106 = px_1;
                                float param_107 = d;
                                cr_1 = fast::max(cr_1, (step(0.25, fract((a_5.y * 0.617999970912933349609375) + (floor((up_3 / 21.0) + (0.37000000476837158203125 * a_5.y)) * 0.37000000476837158203125))) * crack(param_104, param_105, param_106, param_107)) * run_.x);
                                float3 param_108 = b_4;
                                float param_109 = 11.0;
                                float param_110 = px_1;
                                float param_111 = d;
                                cr_1 = fast::max(cr_1, ((0.800000011920928955078125 * step(0.449999988079071044921875, fract((b_4.y * 0.617999970912933349609375) + (floor((up_3 / 17.0) + (0.61000001430511474609375 * b_4.y)) * 0.4099999964237213134765625)))) * crack(param_108, param_109, param_110, param_111)) * run_.y);
                                float3 param_112 = e_3;
                                float param_113 = 13.0;
                                float param_114 = px_1;
                                float param_115 = d;
                                cr_1 = fast::max(cr_1, ((0.800000011920928955078125 * step(0.550000011920928955078125, he)) * crack(param_112, param_113, param_114, param_115)) * run_.z);
                                float hw = fract(sin((a_5.y * 91.6999969482421875) + 2.2999999523162841796875) * 7351.7001953125);
                                float uw = fract((up_3 / 26.0) + hw);
                                float wet_ = (((((step(0.550000011920928955078125, hw) * smoothstep(0.12999999523162841796875, 0.0199999995529651641845703125, a_5.x + (0.0500000007450580596923828125 * abs(m_4)))) * smoothstep(1.0, 0.959999978542327880859375, uw)) * smoothstep(0.25, 0.75, uw)) * run_.x) * far_1) * smoothstep(0.7200000286102294921875, 0.5, lies);
                                rk *= ((1.0 + (far_1 * ((tone + ((0.2199999988079071044921875 * m_4) * f3_1)) + ((0.100000001490116119384765625 * n_8) * f2_1)))) - (0.519999980926513671875 * cr_1));
                                if (wet_ > 0.0040000001899898052215576171875)
                                {
                                    float2 param_116 = float2(a_5.y * 0.37000000476837158203125, up_3 * 0.02099999971687793731689453125);
                                    rk = mix(rk, rk * float3(0.660000026226043701171875, 0.689999997615814208984375, 0.7200000286102294921875), float3((0.699999988079071044921875 * wet_) * smoothstep(0.449999988079071044921875, 0.62000000476837158203125, _noise(param_116))));
                                }
                                if (!bare_)
                                {
                                    float turf = (step(0.4199999868869781494140625, fract((e_3.y * 0.617999970912933349609375) + 0.20000000298023223876953125)) * smoothstep(1.5, 0.300000011920928955078125, (((e_3.x * 13.0) + (1.60000002384185791015625 * m_4)) + ((2.599999904632568359375 * n_8) * f2_1)) + ((1.2000000476837158203125 * t_3) * f1_2))) * (1.0 - smoothstep(200.0, 420.0, d));
                                    if (turf > 0.0040000001899898052215576171875)
                                    {
                                        float2 param_117 = float2((x_2 * 0.100000001490116119384765625) + (e_3.y * 7.30000019073486328125), y_1 * 0.100000001490116119384765625);
                                        turf *= smoothstep(0.5, 0.699999988079071044921875, _noise(param_117) + ((0.300000011920928955078125 * n_8) * f2_1));
                                    }
                                    if (turf > 0.0040000001899898052215576171875)
                                    {
                                        rk = mix(rk, mix(float3(0.4699999988079071044921875, 0.5299999713897705078125, 0.3300000131130218505859375) * dot(rk, float3(0.60000002384185791015625)), in.C.xyz, float3(smoothstep(-0.070000000298023223876953125, 0.0, in.C.z - in.C.y))), float3(0.699999988079071044921875 * turf));
                                    }
                                }
                            }
                            else
                            {
                                if (((bed && (!solid_)) && (q_7 > 0.00999999977648258209228515625)) && (d < 480.0))
                                {
                                    float a_6 = m_4;
                                    float jx = (B.x * 0.061999998986721038818359375) + (bend * (((0.100000001490116119384765625 * sin((B.y * 0.37000000476837158203125) + (B.x * 0.02099999971687793731689453125))) + (0.0500000007450580596923828125 * sin((B.y * 0.829999983310699462890625) + 2.0))) + (0.0599999986588954925537109375 * a_6)));
                                    float bl = floor(jx);
                                    float h2_3 = fract(sin((bl * 78.233001708984375) + 1.7000000476837158203125) * 43758.546875);
                                    float b_5 = (((B.y + ((bend * 0.5) * a_6)) + (1.0499999523162841796875 * sin((B.y * 0.61000001430511474609375) + ((bend * B.x) * 0.02300000004470348358154296875)))) + (0.60000002384185791015625 * sin(((B.y * 0.2700000107288360595703125) - ((bend * B.x) * 0.0130000002682209014892578125)) + 1.0))) + (bend * ((1.39999997615814208984375 * h2_3) + (((h2_3 - 0.5) * 2.599999904632568359375) * (fract(jx) - 0.5))));
                                    float i_3 = floor(b_5);
                                    float h1_1 = fract(sin((i_3 * 12.98980045318603515625) + 4.099999904632568359375) * 43758.546875);
                                    float _4619;
                                    if (level_)
                                    {
                                        _4619 = smoothstep(0.86000001430511474609375, 0.60000002384185791015625, abs(fast::normalize(cross(dfdx(in.P), dfdy(in.P))).y));
                                    }
                                    else
                                    {
                                        _4619 = 1.0;
                                    }
                                    float far_2 = ((1.0 - smoothstep(130.0, 480.0, d)) * smoothstep(0.119999997317790985107421875, 0.449999988079071044921875, in.D.w)) * _4619;
                                    float v_3 = b_5 - i_3;
                                    float e1 = fast::min(fract(jx), 1.0 - fract(jx));
                                    float over_1 = 0.0;
                                    float cr_2 = 0.0;
                                    float line = 1.0 - (0.75 * smoothstep(40.0, 260.0, d));
                                    if ((h1_1 > 0.37999999523162841796875) && (v_3 < 0.519999980926513671875))
                                    {
                                        float2 param_118 = float2((B.x * 0.07500000298023223876953125) + (i_3 * 5.099999904632568359375), (i_3 * 2.2999999523162841796875) + (B.y * 0.1500000059604644775390625));
                                        float u_2 = smoothstep(0.36000001430511474609375, 0.920000016689300537109375, _noise(param_118));
                                        float top = (0.039999999105930328369140625 + ((0.4600000083446502685546875 * u_2) * h1_1)) + gb;
                                        over_1 = (((smoothstep(top, 0.1500000059604644775390625 * top, v_3) * smoothstep(-gb, gb, v_3)) * (0.25 + (0.75 * u_2))) * smoothstep(0.0, 0.3499999940395355224609375, u_2)) * smoothstep(0.0, 0.1599999964237213134765625, e1);
                                    }
                                    if ((e1 < 0.0500000007450580596923828125) && (h2_3 > 0.550000011920928955078125))
                                    {
                                        float2 param_119 = float2(B.y * 0.60000002384185791015625, bl);
                                        cr_2 = ((0.4000000059604644775390625 + (0.60000002384185791015625 * h2_3)) * smoothstep(0.0500000007450580596923828125, 0.0, e1)) * smoothstep(0.3499999940395355224609375, 0.60000002384185791015625, _noise(param_119));
                                    }
                                    float hold = (-m_4) * f3_1;
                                    float _4738;
                                    if (f2_1 > 0.0)
                                    {
                                        float2 param_120 = float2(B.x * 0.800000011920928955078125, B.y * 1.7000000476837158203125);
                                        _4738 = (_noise(param_120) - 0.5) * f2_1;
                                    }
                                    else
                                    {
                                        _4738 = 0.0;
                                    }
                                    float fl = _4738;
                                    rk *= (1.0 + (far_2 * (((((0.119999997317790985107421875 * (h1_1 - 0.5)) + (0.300000011920928955078125 * a_6)) + (0.3400000035762786865234375 * hold)) - ((((0.319999992847442626953125 * over_1) * fast::min(1.0, 0.300000011920928955078125 / gb)) + (0.17000000178813934326171875 * cr_2)) * line)) + (0.300000011920928955078125 * fl))));
                                    rk *= mix(float3(1.0), float3(1.0299999713897705078125, 1.0, 0.939999997615814208984375), float3(fast::clamp(0.5 + (2.0 * hold), 0.0, 1.0) * far_2));
                                }
                            }
                            float3 g0 = c;
                            if (k != 20)
                            {
                                mown *= (1.0 - q_7);
                            }
                            c = mix(c, rk, float3(q_7));
                            bool _4813 = f1_2 > 0.0;
                            bool _4819;
                            if (_4813)
                            {
                                _4819 = in.D.w > 0.00200000009499490261077880859375;
                            }
                            else
                            {
                                _4819 = _4813;
                            }
                            if (_4819 && (k == 0))
                            {
                                float2 u_3 = w1_2 * 15.0;
                                float2 id_1 = mod(floor(u_3), float2(97.0));
                                float2 h_2 = fract(sin(float2(dot(id_1, float2(12.71000003814697265625, 31.1700000762939453125)), dot(id_1, float2(26.950000762939453125, 18.3299999237060546875)))) * 437.584991455078125);
                                float w_4 = fast::max(fast::max(fwidth(u_3.x), fwidth(u_3.y)), 0.0199999995529651641845703125);
                                float2 r_1 = fast::normalize((h_2 * 2.0) - float2(0.9900000095367431640625));
                                float2 v_4 = (fract(u_3) - float2(0.5)) + ((h_2.yx - float2(0.5)) * 0.36000001430511474609375);
                                v_4 = float2(dot(v_4, r_1), (v_4.y * r_1.x) - (v_4.x * r_1.y));
                                float lump = (0.5 * length(v_4)) + (0.5 * fast::max(abs(v_4.x), fast::max(abs((0.5 * v_4.x) + (0.87000000476837158203125 * v_4.y)) * (1.0 + (0.5 * h_2.y)), abs((0.5 * v_4.x) - (0.87000000476837158203125 * v_4.y)) * (1.4500000476837158203125 - (0.449999988079071044921875 * h_2.x)))));
                                float st_1 = step(h_2.x, in.D.w * 1.25) * (1.0 - smoothstep(-w_4, w_4, (lump - 0.070000000298023223876953125) - ((0.20999999344348907470703125 * h_2.y) * h_2.y)));
                                c = mix(mix(g0, c, float3(0.75)), in.D.xyz * ((0.839999973773956298828125 + (0.2800000011920928955078125 * fract((h_2.x * 7.30000019073486328125) + h_2.y))) + (0.5 * v_4.x)), float3((st_1 * f1_2) * 0.699999988079071044921875));
                            }
                            c *= (float3(1.0) + ((float3(((0.17000000178813934326171875 * n_8) * f2_1) + ((0.1599999964237213134765625 * t_3) * f1_2)) + (mix(float3(0.17000000178813934326171875), float3(0.23999999463558197021484375, 0.17000000178813934326171875, 0.070000000298023223876953125), float3(fast::clamp(((c.x + c.y) - (2.0 * c.z)) * 5.0, 0.0, 1.0))) * ((m_4 * f3_1) + (M * f4)))) * _107.bare));
                            float3 param_121 = c;
                            float3 param_122 = c;
                            float3 param_123 = shine(param_121, under, mown, _107);
                            float3 param_124 = c;
                            float3 param_125 = cold(param_122, param_123, _107);
                            float3 param_126 = in.P;
                            float3 _5030 = lampOn(param_124, param_125, param_126, gShade, _107);
                            float3 param_127 = _5030;
                            float3 param_128 = in.P;
                            out.O = float4(air(param_127, param_128, _107, gl_FragCoord), 1.0);
                        }
                        else
                        {
                            if (k == 1)
                            {
                                float2 param_129 = (in.W * float2(0.3499999940395355224609375, 0.0500000007450580596923828125)) + float2(_107.time * 0.25, 0.0);
                                float2 param_130 = (in.W * float2(1.7000000476837158203125, 0.2199999988079071044921875)) - float2(_107.time * 0.5, 0.0);
                                float w_5 = (_noise(param_129) * 0.60000002384185791015625) + (_noise(param_130) * 0.4000000059604644775390625);
                                float f_4 = smoothstep(4.0, 500.0, d);
                                float3 param_131 = c;
                                float3 e_4 = shine(param_131, under, mown, _107);
                                e_4 = mix(e_4, float3(dot(e_4, float3(0.300000011920928955078125, 0.550000011920928955078125, 0.1500000059604644775390625))), float3(0.449999988079071044921875 * _107.glow.w));
                                e_4 = mix(e_4, _107.sky, float3(((0.300000011920928955078125 + (0.100000001490116119384765625 * _107.glow.w)) + ((0.449999988079071044921875 - (0.0599999986588954925537109375 * _107.glow.w)) * f_4)) + ((0.2199999988079071044921875 * (w_5 - 0.5)) * (1.0 - (0.5 * f_4)))));
                                e_4 += (((_107.disc * _107.glow.z) * powr(fast::max(0.0, dot(fast::normalize(in.P.xz), _107.glow.xy)), 60.0)) * smoothstep(0.550000011920928955078125, 0.800000011920928955078125, w_5));
                                float3 param_132 = c;
                                float3 param_133 = e_4;
                                float3 param_134 = in.P;
                                float3 _5136 = lampOn(param_132, param_133, param_134, gShade, _107);
                                float3 param_135 = _5136;
                                float3 param_136 = in.P;
                                out.O = float4(air(param_135, param_136, _107, gl_FragCoord), 1.0);
                            }
                            else
                            {
                                if (k == 2)
                                {
                                    float3 param_137 = c;
                                    float3 param_138 = in.P;
                                    out.O = float4(air(param_137, param_138, _107, gl_FragCoord), 1.0);
                                }
                                else
                                {
                                    float3 param_139 = c;
                                    float3 param_140 = c;
                                    float3 param_141 = shine(param_139, under, mown, _107);
                                    float3 param_142 = in.P;
                                    float3 _5168 = lampOn(param_140, param_141, param_142, gShade, _107);
                                    float3 param_143 = _5168;
                                    float3 param_144 = in.P;
                                    out.O = float4(air(param_143, param_144, _107, gl_FragCoord), 1.0);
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

