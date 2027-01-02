// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#pragma clang diagnostic ignored "-Wmissing-prototypes"

#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct Given
{
    float4 gale;
    float4 wave;
    float4 runs;
    float4 heel;
    float4 fellA[6];
    float4 fellB[6];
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
    float4 streetAt[20];
    float4 streetCol[20];
    float4 glow;
    float4 frosty;
    float4 how;
    packed_float3 stand;
    float time;
    packed_float3 heelOf;
    float fellN;
    packed_float3 at;
    float lampsOn;
    packed_float3 sunY;
    float streets;
    float3 eye;
    float3 lampAt;
    float3 lampTo;
    float3 flood;
    float3 lush;
    float3 dayWhite;
    float3 was;
    float2 face;
};

struct card_soft_f_out
{
    float4 O [[color(0)]];
};

struct card_soft_f_in
{
    float2 T0 [[user(locn0)]];
    float Die [[user(locn1)]];
    float Near [[user(locn2)]];
    float4 Sway [[user(locn3)]];
    float3 P [[user(locn4)]];
};

static inline __attribute__((always_inline))
float3 day(thread const float3& c, constant Given& _69)
{
    return (_69.lit * float4(c, 1.0)).xyz;
}

static inline __attribute__((always_inline))
float3 cold(thread const float3& c, thread const float3& o, constant Given& _69)
{
    if (_69.frosty.w < 0.00999999977648258209228515625)
    {
        return o;
    }
    float l = dot(c, float3(0.33329999446868896484375));
    return mix(o, _69.frosty.xyz * fast::min(l / 0.87000000476837158203125, 1.12000000476837158203125), float3(((smoothstep(0.0, 0.0500000007450580596923828125, (c.z - c.x) / fast::max(l, 0.0500000007450580596923828125)) * smoothstep(0.4199999868869781494140625, 0.680000007152557373046875, l)) * _69.frosty.w) * 0.949999988079071044921875));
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
float high(thread const float3& q, thread const float3& to, thread const float& gap, constant Given& _69)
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
    return ((smoothstep(2.0, 34.0, a) * exp((-fast::max(0.0, a - 34.0)) / (95.0 * fast::max(1.0, _69.lamp.y)))) * (exp(((-b) * b) / (w * w)) + (0.37999999523162841796875 * exp(((-b) * b) / (k * k))))) * exp(((-v) * v) / (0.300000011920928955078125 + ((0.001599999959580600261688232421875 * a) * a)));
}

static inline __attribute__((always_inline))
float beam(thread const float3& p, constant Given& _69)
{
    float e = 0.0;
    if ((_69.lamp.x + _69.lamp.y) > 0.00999999977648258209228515625)
    {
        float3 q = p - _69.lampAt;
        if (_69.lamp.x > 0.00999999977648258209228515625)
        {
            float3 param = q;
            float3 param_1 = _69.lampTo;
            float param_2 = _69.lamp.w;
            e = (1.7999999523162841796875 * _69.lamp.x) * dipped(param, param_1, param_2);
        }
        if (_69.lamp.y > 0.00999999977648258209228515625)
        {
            float3 param_3 = q;
            float3 param_4 = _69.lampTo;
            float param_5 = _69.lamp.w;
            e += ((1.39999997615814208984375 * fast::min(1.0, _69.lamp.y)) * high(param_3, param_4, param_5, _69));
        }
    }
    for (int i = 0; i < 4; i++)
    {
        if (float(i) >= _69.lampsOn)
        {
            break;
        }
        float3 q_1 = p - _69.lampsAt[i].xyz;
        float a = dot(q_1.xz, _69.lampsTo[i].xz);
        if ((a > 0.100000001490116119384765625) && (a < 60.0))
        {
            float3 param_6 = q_1;
            float3 param_7 = _69.lampsTo[i].xyz;
            float param_8 = _69.lampsAt[i].w;
            e += ((((1.39999997615814208984375 * _69.lampsTo[i].w) * dipped(param_6, param_7, param_8)) * (1.0 - smoothstep(6.0, 60.0, a))) * (1.0 - (0.4000000059604644775390625 * smoothstep(6.0, 34.0, a))));
        }
    }
    return e;
}

static inline __attribute__((always_inline))
float3 streetOn(thread const float3& p, constant Given& _69)
{
    float3 s = float3(0.0);
    for (int i = 0; i < 20; i++)
    {
        if (float(i) >= _69.streets)
        {
            break;
        }
        float3 q = p - _69.streetAt[i].xyz;
        float r = dot(q, q);
        if (r < 3600.0)
        {
            float h = _69.streetCol[i].w;
            float k = h / fast::max(r, 0.800000011920928955078125 * h);
            k = (k * sqrt(k)) * (1.0 - (r / 3600.0));
            s += (_69.streetCol[i].xyz * ((_69.streetAt[i].w * k) * smoothstep(0.4000000059604644775390625, -1.2000000476837158203125, q.y)));
        }
    }
    return s;
}

static inline __attribute__((always_inline))
float3 lampOn(thread float3& raw, thread float3& c, thread const float3& p, thread float& gShade, constant Given& _69)
{
    c = mix(c, float3(0.046999998390674591064453125, 0.06800000369548797607421875, 0.104999996721744537353515625), float3(gShade));
    float3 param = p;
    float e = beam(param, _69) * _69.lamp.z;
    if (_69.flood.x > 0.00999999977648258209228515625)
    {
        float3 q = p - _69.lampAt;
        float a = dot(q.xz, _69.lampTo.xz);
        float b = length(q.xz - (_69.lampTo.xz * a));
        e += (((_69.flood.x * (1.0 - smoothstep(9.0, 26.0, b))) * smoothstep(_69.flood.y - 60.0, _69.flood.y, a)) * (1.0 - smoothstep(_69.flood.z, _69.flood.z + 60.0, a)));
    }
    raw *= (1.0 - (0.3400000035762786865234375 * smoothstep(0.3499999940395355224609375, 0.85000002384185791015625, dot(raw, float3(0.3300000131130218505859375)))));
    float3 l = float3(1.0, 0.930000007152557373046875, 0.800000011920928955078125) * e;
    if (_69.streets > 0.5)
    {
        float3 param_1 = p;
        float3 s = streetOn(param_1, _69);
        l = s + (l / float3(1.0 + (2.400000095367431640625 * dot(s, float3(0.3300000131130218505859375)))));
        l /= float3(fast::max(1.0, 0.5 + (0.5 * l.y)));
    }
    return c + ((raw * l) * (float3(1.0) - (c * 0.75)));
}

static inline __attribute__((always_inline))
float3 grain(thread const float3& c, thread float4& gl_FragCoord)
{
    float n = 52.98291778564453125 * fract(dot(gl_FragCoord.xy, float2(0.067110560834407806396484375, 0.005837149918079376220703125)));
    return c + ((fract(float3(n, n + 0.37000000476837158203125, n + 0.709999978542327880859375)) - float3(0.5)) / float3(255.0));
}

static inline __attribute__((always_inline))
float3 air(thread const float3& c, thread const float3& p, constant Given& _69, thread float4& gl_FragCoord)
{
    float d = length(p.xz);
    float h = 1.0 - exp(((-3.9119999408721923828125) * d) / _69.haze.w);
    h *= 0.9700000286102294921875;
    float3 q = mix(_69.haze.xyz, _69.haze2.xyz, float3(_69.haze2.w * powr(fast::max(0.0, dot(fast::normalize(p.xz + float2(9.9999997473787516355514526367188e-05)), _69.glow.xy)), 6.0)));
    float3 param = mix(c, q, float3(fast::clamp(h, 0.0, 1.0)));
    return grain(param, gl_FragCoord);
}

fragment card_soft_f_out card_soft_f(card_soft_f_in in [[stage_in]], constant Given& _69 [[buffer(0)]], texture2d<float> s [[texture(3)]], sampler sSmplr [[sampler(3)]], float4 gl_FragCoord [[position]])
{
    card_soft_f_out out = {};
    float onBody = 0.0;
    float gShade = 0.0;
    float _825;
    if (_69.how.w > 7.0)
    {
        _825 = _69.how.w - 8.0;
    }
    else
    {
        _825 = _69.how.w;
    }
    float mode = _825;
    float2 T = in.T0;
    if (in.Sway.w > 0.0)
    {
        float x = fract(T.x * 8.0);
        float h = 1.0 - fract(T.y * 8.0);
        float r = (2.0 * x) - 1.0;
        float e = (x + (in.Sway.x * (h - (h * h)))) + (((in.Sway.z * h) * h) * ((0.60000002384185791015625 * sin(((_69.time * 2.099999904632568359375) + (h * 8.0)) + in.Sway.w)) + (0.4000000059604644775390625 * sin((((_69.time * 4.69999980926513671875) + (x * 15.0)) + (h * 11.0)) + in.Sway.w))));
        float up = h + ((((0.5 * in.Sway.z) * h) * h) * sin(((_69.time * 2.900000095367431640625) + (x * 9.0)) + (in.Sway.w * 2.0)));
        if (in.Sway.y != 0.0)
        {
            float w = smoothstep(0.4199999868869781494140625, 0.699999988079071044921875, h);
            float k = r * in.Sway.y;
            float far = step(k, 0.0);
            e -= ((((((0.5 * in.Sway.y) * r) * r) * (1.0 + (0.300000011920928955078125 * sin(((_69.time * 4.599999904632568359375) + (4.0 * r)) + in.Sway.w)))) * mix(0.2199999988079071044921875, 1.0, far)) * w);
            up -= (((0.100000001490116119384765625 * abs(k)) * mix(1.0, 0.5, far)) * w);
        }
        T = float2((floor(T.x * 8.0) + fast::clamp(e, 0.008000000379979610443115234375, 0.99199998378753662109375)) / 8.0, ((floor(T.y * 8.0) + 1.0) - fast::clamp(up, 0.008000000379979610443115234375, 0.99199998378753662109375)) / 8.0);
    }
    float4 q = s.sample(sSmplr, T);
    float d = length(in.P.xz);
    float _1032;
    if (mode > 2.5)
    {
        _1032 = 1.0 - smoothstep(60.0, 150.0, d);
    }
    else
    {
        _1032 = 0.0;
    }
    float own = _1032;
    float rim = ((q.w - 0.5) / fast::max(fwidth(q.w), 0.0199999995529651641845703125)) + 0.5;
    float _1070;
    if (_69.how.y > 0.5)
    {
        _1070 = 0.699999988079071044921875;
    }
    else
    {
        bool _1076 = _69.how.y > 0.100000001490116119384765625;
        bool _1082;
        if (_1076)
        {
            _1082 = _69.how.y < 0.4000000059604644775390625;
        }
        else
        {
            _1082 = _1076;
        }
        _1070 = _1082 ? 2.5 : 1.2000000476837158203125;
    }
    float _1089;
    if (_69.how.y > 0.5)
    {
        _1089 = 1.10000002384185791015625;
    }
    else
    {
        bool _1096 = _69.how.y > 0.100000001490116119384765625;
        bool _1102;
        if (_1096)
        {
            _1102 = _69.how.y < 0.4000000059604644775390625;
        }
        else
        {
            _1102 = _1096;
        }
        _1089 = _1102 ? 8.0 : 3.400000095367431640625;
    }
    float a = ((q.w * in.Near) * (1.0 - smoothstep(_69.how.z * 0.819999992847442626953125, _69.how.z, d))) * smoothstep(_1070, _1089, d);
    bool _1115 = a < ((mode > 0.5) ? 0.0040000001899898052215576171875 : 0.02999999932944774627685546875);
    bool _1130;
    if (!_1115)
    {
        bool _1123 = (mode > 1.5) && (mode < 2.5);
        bool _1129;
        if (_1123)
        {
            _1129 = q.w >= 0.5;
        }
        else
        {
            _1129 = _1123;
        }
        _1130 = _1129;
    }
    else
    {
        _1130 = _1115;
    }
    bool _1142;
    if (!_1130)
    {
        bool _1135 = mode == 1.0;
        bool _1141;
        if (_1135)
        {
            _1141 = q.w < 0.5;
        }
        else
        {
            _1141 = _1135;
        }
        _1142 = _1141;
    }
    else
    {
        _1142 = _1130;
    }
    bool _1155;
    if (!_1142)
    {
        bool _1147 = mode == 3.0;
        bool _1154;
        if (_1147)
        {
            _1154 = rim < (0.3499999940395355224609375 * own);
        }
        else
        {
            _1154 = _1147;
        }
        _1155 = _1154;
    }
    else
    {
        _1155 = _1142;
    }
    if (_1155)
    {
        discard_fragment();
    }
    if (mode == 3.0)
    {
        a = mix(a, (a / q.w) * fast::min(1.0, rim + 0.300000011920928955078125), own);
    }
    if (_69.how.w > 7.0)
    {
        if (a < 0.920000016689300537109375)
        {
            discard_fragment();
        }
        a = 1.0;
    }
    float3 c = q.xyz / float3(fast::max(q.w, 0.0040000001899898052215576171875));
    if (_69.how.x > 1.0)
    {
        c *= ((1.0 + ((_69.how.x - 1.0) * (0.23999999463558197021484375 - (0.62000000476837158203125 * fract(T.y * 8.0))))) * (1.0 + (((_69.how.x - 1.0) * 0.5) * (fract(sin(dot(floor(T * 8.0), float2(12.98980045318603515625, 78.233001708984375))) * 43758.546875) - 0.5))));
    }
    float snow = 0.0;
    bool _1234 = _69.how.y > 0.100000001490116119384765625;
    bool _1240;
    if (_1234)
    {
        _1240 = _69.how.y < 0.4000000059604644775390625;
    }
    else
    {
        _1240 = _1234;
    }
    if (_1240)
    {
        c *= (float3(1.0) + (float3(0.0949999988079071044921875, 0.0599999986588954925537109375, -0.0199999995529651641845703125) * in.Die));
        c *= (1.0 + ((0.319999992847442626953125 * (1.0 - smoothstep(0.14000000059604644775390625, 0.3400000035762786865234375, dot(c, float3(0.33329999446868896484375))))) * (1.0 - (0.800000011920928955078125 * fract(T.y * 8.0)))));
        if (_69.frosty.w > 0.0199999995529651641845703125)
        {
            float v = fract(T.y * 8.0);
            float e_1 = fast::min(0.00340000004507601261138916015625, v / 8.0);
            float u1 = s.sample(sSmplr, (T - float2(0.0, e_1 * 0.449999988079071044921875))).w;
            float u2 = s.sample(sSmplr, (T - float2(0.0, e_1))).w;
            snow = _69.frosty.w * fast::min(0.920000016689300537109375, ((0.920000016689300537109375 * smoothstep(0.1500000059604644775390625, 0.699999988079071044921875, q.w - fast::min(u1, u2))) + (0.2199999988079071044921875 * smoothstep(0.119999997317790985107421875, 0.300000011920928955078125, dot(c, float3(0.33329999446868896484375))))) + (0.100000001490116119384765625 * (1.0 - v)));
        }
    }
    float3 raw = c;
    if (_69.how.x > 0.5)
    {
        float3 param = c;
        float3 param_1 = c;
        float3 param_2 = day(param, _69);
        c = cold(param_1, param_2, _69);
        if (snow > 0.0)
        {
            c = mix(c, _69.frosty.xyz * 0.949999988079071044921875, float3(snow));
            raw = mix(raw, float3(0.86000001430511474609375, 0.88999998569488525390625, 0.930000007152557373046875), float3(snow));
        }
    }
    else
    {
        float3 c0 = c;
        c = fast::min(c * _69.was, float3(1.0));
        raw = c / fast::max(_69.dayWhite, float3(0.119999997317790985107421875));
        float self = smoothstep(1.10000002384185791015625, 1.89999997615814208984375, fast::max(raw.x, raw.y));
        c = mix(c, c0, float3(self));
        raw = fast::clamp(raw, float3(0.0), float3(1.0)) * (1.0 - self);
    }
    float3 param_3 = raw * 0.800000011920928955078125;
    float3 param_4 = c;
    float3 param_5 = in.P;
    float3 _1402 = lampOn(param_3, param_4, param_5, gShade, _69);
    c = _1402;
    float3 param_6 = c;
    float3 param_7 = in.P;
    out.O = float4(air(param_6, param_7, _69, gl_FragCoord), 1.0) * a;
    return out;
}

