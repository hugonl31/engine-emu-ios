// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#pragma clang diagnostic ignored "-Wmissing-prototypes"

#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

// Implementation of the GLSL mod() function, which is slightly different than Metal fmod()
template<typename Tx, typename Ty>
inline Tx mod(Tx x, Ty y)
{
    return x - y * floor(x / y);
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

struct car_hard_f_out
{
    float4 O [[color(0)]];
};

struct car_hard_f_in
{
    float4 T [[user(locn0)]];
    float3 N [[user(locn1)]];
    float Q [[user(locn2)]];
    float S0 [[user(locn3)]];
    float3 F [[user(locn4)]];
    float3 P [[user(locn5)]];
};

static inline __attribute__((always_inline))
float3 day(thread const float3& c, constant Given& _201)
{
    return (_201.lit * float4(c, 1.0)).xyz;
}

static inline __attribute__((always_inline))
float3 grain(thread const float3& c, thread float4& gl_FragCoord)
{
    float n = 52.98291778564453125 * fract(dot(gl_FragCoord.xy, float2(0.067110560834407806396484375, 0.005837149918079376220703125)));
    return c + ((fract(float3(n, n + 0.37000000476837158203125, n + 0.709999978542327880859375)) - float3(0.5)) / float3(255.0));
}

static inline __attribute__((always_inline))
float3 air(thread const float3& c, thread const float3& p, constant Given& _201, thread float4& gl_FragCoord)
{
    float d = length(p.xz);
    float h = 1.0 - exp(((-3.9119999408721923828125) * d) / _201.haze.w);
    h *= 0.9700000286102294921875;
    float3 q = mix(_201.haze.xyz, _201.haze2.xyz, float3(_201.haze2.w * powr(fast::max(0.0, dot(fast::normalize(p.xz + float2(9.9999997473787516355514526367188e-05)), _201.glow.xy)), 6.0)));
    float3 param = mix(c, q, float3(fast::clamp(h, 0.0, 1.0)));
    return grain(param, gl_FragCoord);
}

static inline __attribute__((always_inline))
float over(depth2d<float> m, sampler mSmplr, thread const float2& g, thread const float& h, constant Given& _201)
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
            float3 _217 = float3((b0 + (float2(u[x], v[y]) * _201.sunTo.w)) / float2(2048.0), 0.5 - (h / 800.0));
            l += ((wu[x] * wv[y]) * m.sample_compare(mSmplr, _217.xy, _217.z));
        }
    }
    float _232;
    if (_201.sunTo.w > 1.5)
    {
        _232 = 1.0 - (l / 144.0);
    }
    else
    {
        _232 = smoothstep(0.23999999463558197021484375, 0.7599999904632568359375, 1.0 - (l / 144.0));
    }
    return _232;
}

static inline __attribute__((always_inline))
float shaded(thread const float3& p, thread const float& rise, constant Given& _201, depth2d<float> mapA, sampler mapASmplr, depth2d<float> mapB, sampler mapBSmplr)
{
    if (_201.sunTo.z < 0.00999999977648258209228515625)
    {
        return 0.0;
    }
    float d = length(p.xz);
    if (d > 240.0)
    {
        return 0.0;
    }
    float2 g = p.xz + (_201.sunTo.xy * p.y);
    float2 a = (g * _201.sunA.z) + _201.sunA.xy;
    float2 b = (g * _201.sunB.z) + _201.sunB.xy;
    float2 f = abs(a - float2(0.5));
    float e = smoothstep(0.4699999988079071044921875, 0.49500000476837158203125, fast::max(f.x, f.y));
    float s = 0.0;
    if (e < 1.0)
    {
        float2 param = a;
        float param_1 = (p.y + rise) + _201.sunA.w;
        s = over(mapA, mapASmplr, param, param_1, _201);
    }
    if (e > 0.0)
    {
        f = abs(b - float2(0.5));
        float2 param_2 = b;
        float param_3 = ((p.y + rise) + 0.0599999986588954925537109375) + _201.sunB.w;
        s = mix(s, over(mapB, mapBSmplr, param_2, param_3, _201) * (1.0 - smoothstep(0.4600000083446502685546875, 0.5, fast::max(f.x, f.y))), e);
    }
    return (s * _201.sunTo.z) * (1.0 - smoothstep(170.0, 240.0, d));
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
float high(thread const float3& q, thread const float3& to, thread const float& gap, constant Given& _201)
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
    return ((smoothstep(2.0, 34.0, a) * exp((-fast::max(0.0, a - 34.0)) / (95.0 * fast::max(1.0, _201.lamp.y)))) * (exp(((-b) * b) / (w * w)) + (0.37999999523162841796875 * exp(((-b) * b) / (k * k))))) * exp(((-v) * v) / (0.300000011920928955078125 + ((0.001599999959580600261688232421875 * a) * a)));
}

static inline __attribute__((always_inline))
float beam(thread const float3& p, constant Given& _201)
{
    float e = 0.0;
    if ((_201.lamp.x + _201.lamp.y) > 0.00999999977648258209228515625)
    {
        float3 q = p - float3(_201.lampAt);
        if (_201.lamp.x > 0.00999999977648258209228515625)
        {
            float3 param = q;
            float3 param_1 = float3(_201.lampTo);
            float param_2 = _201.lamp.w;
            e = (1.7999999523162841796875 * _201.lamp.x) * dipped(param, param_1, param_2);
        }
        if (_201.lamp.y > 0.00999999977648258209228515625)
        {
            float3 param_3 = q;
            float3 param_4 = float3(_201.lampTo);
            float param_5 = _201.lamp.w;
            e += ((1.39999997615814208984375 * fast::min(1.0, _201.lamp.y)) * high(param_3, param_4, param_5, _201));
        }
    }
    for (int i = 0; i < 4; i++)
    {
        if (float(i) >= _201.lampsOn)
        {
            break;
        }
        float3 q_1 = p - _201.lampsAt[i].xyz;
        float a = dot(q_1.xz, _201.lampsTo[i].xz);
        if ((a > 0.100000001490116119384765625) && (a < 60.0))
        {
            float3 param_6 = q_1;
            float3 param_7 = _201.lampsTo[i].xyz;
            float param_8 = _201.lampsAt[i].w;
            e += ((((1.39999997615814208984375 * _201.lampsTo[i].w) * dipped(param_6, param_7, param_8)) * (1.0 - smoothstep(6.0, 60.0, a))) * (1.0 - (0.4000000059604644775390625 * smoothstep(6.0, 34.0, a))));
        }
    }
    return e;
}

static inline __attribute__((always_inline))
float3 streetOn(thread const float3& p, constant Given& _201)
{
    float3 s = float3(0.0);
    for (int i = 0; i < 20; i++)
    {
        if (float(i) >= _201.streets)
        {
            break;
        }
        float3 q = p - _201.streetAt[i].xyz;
        float r = dot(q, q);
        if (r < 3600.0)
        {
            float h = _201.streetCol[i].w;
            float k = h / fast::max(r, 0.800000011920928955078125 * h);
            k = (k * sqrt(k)) * (1.0 - (r / 3600.0));
            s += (_201.streetCol[i].xyz * ((_201.streetAt[i].w * k) * smoothstep(0.4000000059604644775390625, -1.2000000476837158203125, q.y)));
        }
    }
    return s;
}

static inline __attribute__((always_inline))
float3 lampOn(thread float3& raw, thread float3& c, thread const float3& p, thread float& gShade, constant Given& _201)
{
    c = mix(c, float3(0.046999998390674591064453125, 0.06800000369548797607421875, 0.104999996721744537353515625), float3(gShade));
    float3 param = p;
    float e = beam(param, _201) * _201.lamp.z;
    if (_201.flood[0u] > 0.00999999977648258209228515625)
    {
        float3 q = p - float3(_201.lampAt);
        float a = dot(q.xz, float2(_201.lampTo[0], _201.lampTo[2]));
        float b = length(q.xz - (float2(_201.lampTo[0], _201.lampTo[2]) * a));
        e += (((_201.flood[0u] * (1.0 - smoothstep(9.0, 26.0, b))) * smoothstep(_201.flood[1u] - 60.0, _201.flood[1u], a)) * (1.0 - smoothstep(_201.flood[2u], _201.flood[2u] + 60.0, a)));
    }
    raw *= (1.0 - (0.3400000035762786865234375 * smoothstep(0.3499999940395355224609375, 0.85000002384185791015625, dot(raw, float3(0.3300000131130218505859375)))));
    float3 l = float3(1.0, 0.930000007152557373046875, 0.800000011920928955078125) * e;
    if (_201.streets > 0.5)
    {
        float3 param_1 = p;
        float3 s = streetOn(param_1, _201);
        l = s + (l / float3(1.0 + (2.400000095367431640625 * dot(s, float3(0.3300000131130218505859375)))));
        l /= float3(fast::max(1.0, 0.5 + (0.5 * l.y)));
    }
    return c + ((raw * l) * (float3(1.0) - (c * 0.75)));
}

fragment car_hard_f_out car_hard_f(car_hard_f_in in [[stage_in]], constant Given& _201 [[buffer(0)]], depth2d<float> mapA [[texture(1)]], depth2d<float> mapB [[texture(2)]], texture2d<float> s [[texture(3)]], texture2d<float> shot [[texture(4)]], sampler mapASmplr [[sampler(1)]], sampler mapBSmplr [[sampler(2)]], sampler sSmplr [[sampler(3)]], sampler shotSmplr [[sampler(4)]], float4 gl_FragCoord [[position]])
{
    car_hard_f_out out = {};
    float onBody = 0.0;
    float gShade = 0.0;
    bool flat_ = in.T.z > 5.5;
    if (flat_)
    {
        float g = fract(52.98291778564453125 * fract(dot(gl_FragCoord.xy, float2(0.067110560834407806396484375, 0.005837149918079376220703125))));
        bool _1079;
        if (in.T.z < 6.5)
        {
            bool _1088 = dot(in.N, in.P) > 0.0;
            bool _1097;
            if (!_1088)
            {
                _1097 = g >= _201.face;
            }
            else
            {
                _1097 = _1088;
            }
            _1079 = _1097;
        }
        else
        {
            _1079 = g < _201.face;
        }
        if (_1079)
        {
            discard_fragment();
        }
    }
    if (_201.veil < 0.5)
    {
        float4 _1120 = s.sample(sSmplr, in.T.xy);
        bool _1123 = _1120.w < 0.449999988079071044921875;
        bool _1131;
        if (_1123)
        {
            _1131 = (in.T.z < 0.5) || flat_;
        }
        else
        {
            _1131 = _1123;
        }
        if (_1131)
        {
            discard_fragment();
        }
        out.O = float4(0.0);
        return out;
    }
    if (_201.line > 0.5)
    {
        bool _1147 = in.T.z > 0.100000001490116119384765625;
        bool _1153;
        if (_1147)
        {
            _1153 = in.T.z < 0.4000000059604644775390625;
        }
        else
        {
            _1153 = _1147;
        }
        if (_1153)
        {
            discard_fragment();
        }
        float3 param = float3(0.02999999932944774627685546875, 0.0350000001490116119384765625, 0.039999999105930328369140625);
        float3 param_1 = day(param, _201);
        float3 param_2 = in.P;
        out.O = float4(air(param_1, param_2, _201, gl_FragCoord), 1.0);
        return out;
    }
    onBody = 1.0;
    float _1175;
    if (in.S0 < 0.0)
    {
        float3 param_3 = in.F;
        float param_4 = 0.17000000178813934326171875;
        _1175 = shaded(param_3, param_4, _201, mapA, mapASmplr, mapB, mapBSmplr);
    }
    else
    {
        _1175 = in.S0;
    }
    float S = _1175;
    int _1189;
    if (flat_)
    {
        _1189 = 0;
    }
    else
    {
        _1189 = int(in.T.z + 0.5);
    }
    int k = _1189;
    float3 n = fast::normalize(in.N);
    if (in.Q > 0.0199999995529651641845703125)
    {
        float3 g_1 = fast::normalize(cross(dfdx(in.P), dfdy(in.P)));
        if (dot(g_1, in.P) > 0.0)
        {
            g_1 = -g_1;
        }
        n = fast::normalize(mix(n, g_1, float3(fast::min(1.0, in.Q * 1.5))));
    }
    float3 own = float3(0.0);
    float burn = 0.0;
    float matt = 0.0;
    float3 raw;
    if (k == 0)
    {
        float4 q = s.sample(sSmplr, in.T.xy);
        if (q.w < 0.449999988079071044921875)
        {
            discard_fragment();
        }
        raw = q.xyz / float3(q.w);
        if (in.T.w > 0.5)
        {
            float3 a = s.sample(sSmplr, (in.T.xy + float2(_201.tile.x, 0.0))).xyz;
            if (in.T.w < 1.5)
            {
                float3 b = s.sample(sSmplr, (in.T.xy + float2(_201.tile.x * 2.0, 0.0))).xyz;
                own = mix(mix(raw, a, float3(fast::clamp(_201.lamps.x, 0.0, 1.0))), b, float3(fast::clamp(_201.lamps.y, 0.0, 1.0)));
            }
            else
            {
                own = mix(raw, a, float3(fast::clamp(_201.lamps.z, 0.0, 1.0)));
            }
            float3 w = abs(own - raw);
            float _1330;
            if (in.T.w > 1.5)
            {
                _1330 = 1.0 - _201.gloss.x;
            }
            else
            {
                _1330 = 1.0;
            }
            burn = fast::clamp((fast::max(w.x, fast::max(w.y, w.z)) * 2.599999904632568359375) - 0.07999999821186065673828125, 0.0, 1.0) * _1330;
        }
    }
    else
    {
        if ((k == 1) || (k == 2))
        {
            float3 _1350;
            if (k == 1)
            {
                _1350 = float3(_201.paint);
            }
            else
            {
                _1350 = _201.paint2;
            }
            raw = _1350;
            if (in.T.x > 0.0005000000237487256526947021484375)
            {
                float4 q_1 = s.sample(sSmplr, in.T.xy);
                raw = (raw * (1.0 - q_1.w)) + q_1.xyz;
                if (_201.gloss.x > 0.0)
                {
                    matt = q_1.w * (1.0 - smoothstep(0.100000001490116119384765625, 0.2599999904632568359375, fast::max(q_1.x, fast::max(q_1.y, q_1.z)) / fast::max(q_1.w, 0.00999999977648258209228515625)));
                    float2 e = (s.sample(sSmplr, (_201.lid.xy + (in.T.xy * _201.lid.zw))).xy - float2(0.501959979534149169921875)) * 1.60000002384185791015625;
                    n = fast::normalize((n - (_201.turn[0].xyz * e.x)) + (_201.turn[2].xyz * e.y));
                }
            }
        }
        else
        {
            raw = select(float3(0.0500000007450580596923828125, 0.05200000107288360595703125, 0.054999999701976776123046875), float3(0.085000000894069671630859375, 0.0900000035762786865234375, 0.097999997437000274658203125), bool3(k == 3));
        }
    }
    if (in.Q > 0.0199999995529651641845703125)
    {
        raw *= mix(1.0, 0.37999999523162841796875 + (0.800000011920928955078125 * fast::clamp(dot(n, fast::normalize(float3((-0.4000000059604644775390625) * _201.lampTo[2u], 0.550000011920928955078125, 0.4000000059604644775390625 * _201.lampTo[0u]) - (float3(_201.lampTo) * 0.75))), 0.0, 1.0)), fast::min(1.0, in.Q * 1.39999997615814208984375));
    }
    gShade = S;
    float up = n.y;
    float sun = fast::max(0.0, dot(n, _201.toSun)) * (1.0 - fast::min(1.0, 2.0 * S));
    if ((k == 1) || (k == 2))
    {
        raw *= (0.839999973773956298828125 + (0.2199999988079071044921875 * up));
    }
    if (k > 2)
    {
        raw *= (0.800000011920928955078125 + (0.5 * fast::max(0.0, up)));
    }
    float3 param_5 = fast::clamp(raw, float3(0.0), float3(1.0));
    float3 o = day(param_5, _201) * (0.930000007152557373046875 + ((_201.bright * 0.3400000035762786865234375) * (sun - 0.25)));
    float3 white_ = mix(_201.dayWhite, _201.den.xyz, float3(_201.den.w));
    o = mix(o, (fast::clamp(raw, float3(0.0), float3(1.0)) * _201.den.xyz) * (0.7200000286102294921875 + (0.36000001430511474609375 * fast::max(0.0, up))), float3(_201.den.w));
    gShade *= (1.0 - _201.den.w);
    bool _1575 = _201.gloss.x > 0.0;
    bool _1583;
    if (_1575)
    {
        _1583 = (k == 1) || (k == 2);
    }
    else
    {
        _1583 = _1575;
    }
    if (_1583)
    {
        float3 v = fast::normalize(in.P);
        float3 r = reflect(v, n);
        float4 c = _201.shotView * float4(r, 0.0);
        float2 g_2 = c.xy / float2(fast::max(c.w, 0.039999999105930328369140625));
        float up_ = fast::max(1.0, g_2.y);
        float _1622;
        if (g_2.y > 1.0)
        {
            _1622 = 0.60000002384185791015625 + (0.4000000059604644775390625 / g_2.y);
        }
        else
        {
            _1622 = g_2.y;
        }
        g_2 = (float2(g_2.x / up_, _1622) * 0.5) + float2(0.5);
        g_2.x = 1.0 - abs(1.0 - mod(g_2.x, 2.0));
        float low = fast::max(0.0, _201.gloss.y - g_2.y);
        g_2.y += low;
        float a_1 = 1.0 - fast::max(0.0, -dot(v, n));
        float l = ((_201.gloss.z + fast::min(3.0, low * 14.0)) + (1.2000000476837158203125 * matt)) + fast::min(2.0, up_ - 1.0);
        float3 sky_ = (shot.sample(shotSmplr, g_2, level(l)).xyz * 0.4000000059604644775390625) + (((shot.sample(shotSmplr, (g_2 + (float2(1.0, 0.60000002384185791015625) * _201.gloss.w)), level(l)).xyz + shot.sample(shotSmplr, (g_2 + (float2(-0.699999988079071044921875, 0.89999997615814208984375) * _201.gloss.w)), level(l)).xyz) + shot.sample(shotSmplr, (g_2 + (float2(-0.20000000298023223876953125, -1.10000002384185791015625) * _201.gloss.w)), level(l)).xyz) * 0.20000000298023223876953125);
        sky_ = mix(sky_, _201.haze.xyz * 0.86000001430511474609375, float3(fast::min(1.0, low * 9.0)));
        float lum = dot(sky_, float3(0.300000011920928955078125, 0.589999973773956298828125, 0.10999999940395355224609375));
        float hum = dot(_201.haze.xyz, float3(0.300000011920928955078125, 0.589999973773956298828125, 0.10999999940395355224609375)) * 0.86000001430511474609375;
        float land = (1.0 - smoothstep(0.119999997317790985107421875, 0.5, g_2.y - _201.gloss.y)) * (1.0 - smoothstep(hum, (hum * 1.5) + 0.0199999995529651641845703125, lum));
        sky_ = mix(sky_, (_201.haze.xyz * 0.86000001430511474609375) * (0.87999999523162841796875 + ((0.119999997317790985107421875 * lum) / fast::max(hum, 0.00999999977648258209228515625))), float3(land * 0.920000016689300537109375));
        float f = ((0.070000000298023223876953125 + (0.36000001430511474609375 * powr(a_1, 3.2000000476837158203125))) * (1.0 - (0.819999992847442626953125 * matt))) * _201.gloss.x;
        float q_2 = fast::max(0.0, dot(r, _201.toSun));
        o = ((o * (1.0 - f)) + (sky_ * f)) + ((((((_201.dayWhite * float3(1.0, 0.959999978542327880859375, 0.87999999523162841796875)) * _201.bright) * (1.0 - _201.den.w)) * (1.0 - fast::min(1.0, 2.0 * S))) * (1.0 - (0.89999997615814208984375 * matt))) * (((0.800000011920928955078125 * powr(q_2, 1800.0)) + (0.1599999964237213134765625 * powr(q_2, 160.0))) + (0.0500000007450580596923828125 * powr(q_2, 20.0))));
    }
    else
    {
        if ((k == 1) || (k == 2))
        {
            float3 r_1 = reflect(fast::normalize(in.P), n);
            o = mix(o, white_ * float3(0.7200000286102294921875, 0.800000011920928955078125, 0.87999999523162841796875), float3(0.100000001490116119384765625 + ((0.2199999988079071044921875 * powr(1.0 - abs(dot(fast::normalize(in.P), n)), 3.0)) * step(0.0, r_1.y))));
        }
    }
    float3 param_6 = raw;
    float3 param_7 = o;
    float3 param_8 = in.P;
    float3 _1886 = lampOn(param_6, param_7, param_8, gShade, _201);
    o = _1886;
    o = fast::max(o, (fast::clamp(raw, float3(0.0), float3(1.0)) * _201.lift) * (0.7200000286102294921875 + (0.36000001430511474609375 * fast::max(0.0, up))));
    if (_201.poles[0].w > 0.0)
    {
        float e_1 = 0.0;
        float b_1 = 0.0;
        float3 r_2 = reflect(fast::normalize(in.P), n);
        for (int i = 0; i < 4; i++)
        {
            float3 l_1 = _201.poles[i].xyz - in.P;
            float q_3 = dot(l_1, l_1);
            float m = fast::max(0.0, dot(n, l_1)) / sqrt(q_3);
            float w_1 = (_201.poles[i].w * 62.0) / (q_3 + 6.0);
            e_1 += (w_1 * (0.2199999988079071044921875 + (0.7799999713897705078125 * m)));
            b_1 += (w_1 * powr(fast::max(0.0, dot(r_2, l_1) / sqrt(q_3)), 30.0));
        }
        o += (((((raw * 0.62000000476837158203125) * e_1) + float3(0.1599999964237213134765625 * b_1)) * float3(_201.poleCol)) * (float3(1.0) - (o * 0.800000011920928955078125)));
    }
    o = mix(o, own * 1.03999996185302734375, float3(burn));
    float3 param_9 = o;
    float3 param_10 = in.P;
    out.O = float4(air(param_9, param_10, _201, gl_FragCoord), 1.0) * _201.veil;
    return out;
}

