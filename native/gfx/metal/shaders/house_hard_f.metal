// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#pragma clang diagnostic ignored "-Wmissing-prototypes"

#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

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
    float4 streetAt[20];
    float4 streetCol[20];
    float4 glow;
    float4 frosty;
    packed_float3 at;
    float lampsOn;
    packed_float3 sunY;
    float streets;
    packed_float3 eye;
    float time;
    packed_float3 lampAt;
    float seen;
    packed_float3 lampTo;
    float sunny;
    packed_float3 flood;
    float dim;
    float3 lush;
    float3 was;
    float3 toSun;
    float3 dayWhite;
    float3 late;
    float3 late2;
};

struct house_hard_f_out
{
    float4 O [[color(0)]];
};

struct house_hard_f_in
{
    float2 T [[user(locn0)]];
    float4 C [[user(locn1)]];
    float3 N [[user(locn2)]];
    float4 G [[user(locn3), flat]];
    float3 P [[user(locn4)]];
};

static inline __attribute__((always_inline))
float3 day(thread const float3& c, constant Given& _204)
{
    return (_204.lit * float4(c, 1.0)).xyz;
}

static inline __attribute__((always_inline))
float hash(thread float2& p)
{
    p = fract(p * float2(0.103100001811981201171875, 0.112999998033046722412109375));
    p += float2(dot(p, p.yx + float2(33.3300018310546875)));
    return fract(((p.x + p.y) * p.x) * 17.3099994659423828125);
}

static inline __attribute__((always_inline))
float over(depth2d<float> m, sampler mSmplr, thread const float2& g, thread const float& h, constant Given& _204)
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
            float3 _219 = float3((b0 + (float2(u[x], v[y]) * _204.sunTo.w)) / float2(2048.0), 0.5 - (h / 800.0));
            l += ((wu[x] * wv[y]) * m.sample_compare(mSmplr, _219.xy, _219.z));
        }
    }
    float _234;
    if (_204.sunTo.w > 1.5)
    {
        _234 = 1.0 - (l / 144.0);
    }
    else
    {
        _234 = smoothstep(0.23999999463558197021484375, 0.7599999904632568359375, 1.0 - (l / 144.0));
    }
    return _234;
}

static inline __attribute__((always_inline))
float shaded(thread const float3& p, thread const float& rise, constant Given& _204, depth2d<float> mapA, sampler mapASmplr, depth2d<float> mapB, sampler mapBSmplr)
{
    if (_204.sunTo.z < 0.00999999977648258209228515625)
    {
        return 0.0;
    }
    float d = length(p.xz);
    if (d > 240.0)
    {
        return 0.0;
    }
    float2 g = p.xz + (_204.sunTo.xy * p.y);
    float2 a = (g * _204.sunA.z) + _204.sunA.xy;
    float2 b = (g * _204.sunB.z) + _204.sunB.xy;
    float2 f = abs(a - float2(0.5));
    float e = smoothstep(0.4699999988079071044921875, 0.49500000476837158203125, fast::max(f.x, f.y));
    float s = 0.0;
    if (e < 1.0)
    {
        float2 param = a;
        float param_1 = (p.y + rise) + _204.sunA.w;
        s = over(mapA, mapASmplr, param, param_1, _204);
    }
    if (e > 0.0)
    {
        f = abs(b - float2(0.5));
        float2 param_2 = b;
        float param_3 = ((p.y + rise) + 0.0599999986588954925537109375) + _204.sunB.w;
        s = mix(s, over(mapB, mapBSmplr, param_2, param_3, _204) * (1.0 - smoothstep(0.4600000083446502685546875, 0.5, fast::max(f.x, f.y))), e);
    }
    return (s * _204.sunTo.z) * (1.0 - smoothstep(170.0, 240.0, d));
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
float high(thread const float3& q, thread const float3& to, thread const float& gap, constant Given& _204)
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
    return ((smoothstep(2.0, 34.0, a) * exp((-fast::max(0.0, a - 34.0)) / (95.0 * fast::max(1.0, _204.lamp.y)))) * (exp(((-b) * b) / (w * w)) + (0.37999999523162841796875 * exp(((-b) * b) / (k * k))))) * exp(((-v) * v) / (0.300000011920928955078125 + ((0.001599999959580600261688232421875 * a) * a)));
}

static inline __attribute__((always_inline))
float beam(thread const float3& p, constant Given& _204)
{
    float e = 0.0;
    if ((_204.lamp.x + _204.lamp.y) > 0.00999999977648258209228515625)
    {
        float3 q = p - float3(_204.lampAt);
        if (_204.lamp.x > 0.00999999977648258209228515625)
        {
            float3 param = q;
            float3 param_1 = float3(_204.lampTo);
            float param_2 = _204.lamp.w;
            e = (1.7999999523162841796875 * _204.lamp.x) * dipped(param, param_1, param_2);
        }
        if (_204.lamp.y > 0.00999999977648258209228515625)
        {
            float3 param_3 = q;
            float3 param_4 = float3(_204.lampTo);
            float param_5 = _204.lamp.w;
            e += ((1.39999997615814208984375 * fast::min(1.0, _204.lamp.y)) * high(param_3, param_4, param_5, _204));
        }
    }
    for (int i = 0; i < 4; i++)
    {
        if (float(i) >= _204.lampsOn)
        {
            break;
        }
        float3 q_1 = p - _204.lampsAt[i].xyz;
        float a = dot(q_1.xz, _204.lampsTo[i].xz);
        if ((a > 0.100000001490116119384765625) && (a < 60.0))
        {
            float3 param_6 = q_1;
            float3 param_7 = _204.lampsTo[i].xyz;
            float param_8 = _204.lampsAt[i].w;
            e += ((((1.39999997615814208984375 * _204.lampsTo[i].w) * dipped(param_6, param_7, param_8)) * (1.0 - smoothstep(6.0, 60.0, a))) * (1.0 - (0.4000000059604644775390625 * smoothstep(6.0, 34.0, a))));
        }
    }
    return e;
}

static inline __attribute__((always_inline))
float3 streetOn(thread const float3& p, constant Given& _204)
{
    float3 s = float3(0.0);
    for (int i = 0; i < 20; i++)
    {
        if (float(i) >= _204.streets)
        {
            break;
        }
        float3 q = p - _204.streetAt[i].xyz;
        float r = dot(q, q);
        if (r < 3600.0)
        {
            float h = _204.streetCol[i].w;
            float k = h / fast::max(r, 0.800000011920928955078125 * h);
            k = (k * sqrt(k)) * (1.0 - (r / 3600.0));
            s += (_204.streetCol[i].xyz * ((_204.streetAt[i].w * k) * smoothstep(0.4000000059604644775390625, -1.2000000476837158203125, q.y)));
        }
    }
    return s;
}

static inline __attribute__((always_inline))
float3 lampOn(thread float3& raw, thread float3& c, thread const float3& p, thread float& gShade, constant Given& _204)
{
    c = mix(c, float3(0.046999998390674591064453125, 0.06800000369548797607421875, 0.104999996721744537353515625), float3(gShade));
    float3 param = p;
    float e = beam(param, _204) * _204.lamp.z;
    if (_204.flood[0u] > 0.00999999977648258209228515625)
    {
        float3 q = p - float3(_204.lampAt);
        float a = dot(q.xz, float2(_204.lampTo[0], _204.lampTo[2]));
        float b = length(q.xz - (float2(_204.lampTo[0], _204.lampTo[2]) * a));
        e += (((_204.flood[0u] * (1.0 - smoothstep(9.0, 26.0, b))) * smoothstep(_204.flood[1u] - 60.0, _204.flood[1u], a)) * (1.0 - smoothstep(_204.flood[2u], _204.flood[2u] + 60.0, a)));
    }
    raw *= (1.0 - (0.3400000035762786865234375 * smoothstep(0.3499999940395355224609375, 0.85000002384185791015625, dot(raw, float3(0.3300000131130218505859375)))));
    float3 l = float3(1.0, 0.930000007152557373046875, 0.800000011920928955078125) * e;
    if (_204.streets > 0.5)
    {
        float3 param_1 = p;
        float3 s = streetOn(param_1, _204);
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
float3 air(thread const float3& c, thread const float3& p, constant Given& _204, thread float4& gl_FragCoord)
{
    float d = length(p.xz);
    float h = 1.0 - exp(((-3.9119999408721923828125) * d) / _204.haze.w);
    h *= 0.9700000286102294921875;
    float3 q = mix(_204.haze.xyz, _204.haze2.xyz, float3(_204.haze2.w * powr(fast::max(0.0, dot(fast::normalize(p.xz + float2(9.9999997473787516355514526367188e-05)), _204.glow.xy)), 6.0)));
    float3 param = mix(c, q, float3(fast::clamp(h, 0.0, 1.0)));
    return grain(param, gl_FragCoord);
}

fragment house_hard_f_out house_hard_f(house_hard_f_in in [[stage_in]], constant Given& _204 [[buffer(0)]], depth2d<float> mapA [[texture(1)]], depth2d<float> mapB [[texture(2)]], texture2d<float> s [[texture(3)]], sampler mapASmplr [[sampler(1)]], sampler mapBSmplr [[sampler(2)]], sampler sSmplr [[sampler(3)]], float4 gl_FragCoord [[position]])
{
    house_hard_f_out out = {};
    float onBody = 0.0;
    float gShade = 0.0;
    float d = length(in.P.xz);
    float a = 1.0 - smoothstep(_204.seen * 0.819999992847442626953125, _204.seen, d);
    bool _1110;
    if (_204.dim > 0.5)
    {
        _1110 = (a >= 1.0) || (a < 0.00999999977648258209228515625);
    }
    else
    {
        _1110 = a < 1.0;
    }
    if (_1110)
    {
        discard_fragment();
    }
    int k = int((in.C.w * 255.0) + 0.5);
    float3 c = in.C.xyz;
    float own = 0.0;
    if (k == 0)
    {
        float4 q = s.sample(sSmplr, in.T);
        c = mix(in.C.xyz, q.xyz / float3(fast::max(q.w, 0.00999999977648258209228515625)), float3(smoothstep(0.100000001490116119384765625, 0.5, q.w)));
    }
    else
    {
        if (k == 1)
        {
            float2 f = fract(in.T);
            float2 w = fast::max(fwidth(in.T), float2(9.9999997473787516355514526367188e-05));
            float2 i = floor(in.T);
            float2 g = float2(in.G.x, in.G.y);
            float2 q_1 = fast::clamp((((g * 0.5) - abs(f - float2(0.5, 0.300000011920928955078125 + (g.y * 0.5)))) / w) + float2(0.5), float2(0.0), float2(1.0)) * fast::min(float2(1.0), (g / w) * 1.0);
            float far = smoothstep(0.3499999940395355224609375, 0.89999997615814208984375, fast::max(w.x, w.y));
            float e = (mix(q_1.x * q_1.y, g.x * g.y, far) * step(-0.0199999995529651641845703125, in.T.y)) * step(i.y + 0.5, in.G.z * 255.0);
            float2 r = fast::clamp(((((g * 0.5) - abs(f - float2(0.5, 0.300000011920928955078125 + (g.y * 0.5)))) - float2(0.0350000001490116119384765625, 0.02999999932944774627685546875)) / w) + float2(0.5), float2(0.0), float2(1.0));
            float bar = 1.0 - fast::min(r.x * r.y, fast::clamp(((abs(f.x - 0.5) - 0.01200000010430812835693359375) / w.x) + 0.5, 0.0, 1.0));
            float3 param = float3(0.2599999904632568359375, 0.319999992847442626953125, 0.36000001430511474609375);
            float3 pane = day(param, _204);
            float2 param_1 = i + float2(in.G.w * 91.0);
            float _1303 = hash(param_1);
            float n = _1303;
            float m = floor(n * 6.0);
            float _1311;
            if (m < 3.0)
            {
                _1311 = _204.late[int(m)];
            }
            else
            {
                _1311 = _204.late2[int(m) - 3];
            }
            float on = _1311;
            on = mix(on, dot(_204.late + _204.late2, float3(0.16666667163372039794921875)), far);
            own = (on * e) * (1.0 - ((0.699999988079071044921875 * bar) * (1.0 - far)));
            pane = mix(pane, float3(1.0, 0.7799999713897705078125, 0.4900000095367431640625), float3(on * 0.920000016689300537109375));
            float3 param_2 = float3(0.839999973773956298828125, 0.839999973773956298828125, 0.800000011920928955078125);
            c = mix(c, mix(pane, mix(c, day(param_2, _204), float3(0.449999988079071044921875)), float3((bar * 0.800000011920928955078125) * (1.0 - far))), float3(e));
        }
        else
        {
            if (k == 2)
            {
                float w_1 = fast::max(fwidth(in.T.y), 9.9999997473787516355514526367188e-05);
                float f_1 = fract(in.T.y / 0.4199999868869781494140625);
                float2 param_3 = floor(float2(in.T.x / 0.89999997615814208984375, in.T.y / 0.4199999868869781494140625));
                float _1415 = hash(param_3);
                c *= ((1.0 - ((0.12999999523162841796875 * (1.0 - smoothstep(0.1599999964237213134765625, 0.300000011920928955078125, f_1))) * (1.0 - smoothstep(0.07999999821186065673828125, 0.2199999988079071044921875, w_1)))) - ((0.0500000007450580596923828125 * (_1415 - 0.5)) * (1.0 - smoothstep(0.0599999986588954925537109375, 0.20000000298023223876953125, w_1))));
            }
        }
    }
    float3 now_ = fast::min(c * _204.was, float3(1.25));
    float3 raw = fast::clamp(now_ / fast::max(_204.dayWhite, float3(0.119999997317790985107421875)), float3(0.0), float3(2.0));
    own = fast::max(own, smoothstep(1.10000002384185791015625, 1.7000000476837158203125, fast::max(raw.x, raw.y)));
    c = mix(now_, c, float3(own));
    float3 n_1 = fast::normalize(in.N);
    float s0 = dot(n_1, _204.toSun);
    float lit_ = mix(0.930000007152557373046875 + (0.070000000298023223876953125 * n_1.y), mix(0.7200000286102294921875 + (0.07999999821186065673828125 * n_1.y), 1.08000004291534423828125, smoothstep(-0.100000001490116119384765625, 0.4199999868869781494140625, s0)), _204.sunny);
    c *= mix(lit_, 1.0, own);
    float3 param_4 = in.P + (float3(n_1.x, 0.0, n_1.z) * fast::clamp(d * 0.04500000178813934326171875, 0.119999997317790985107421875, 2.2000000476837158203125));
    float param_5 = 0.1599999964237213134765625;
    gShade = ((shaded(param_4, param_5, _204, mapA, mapASmplr, mapB, mapBSmplr) * 0.62000000476837158203125) * smoothstep(-0.0199999995529651641845703125, 0.1500000059604644775390625, s0)) * (1.0 - own);
    float3 param_6 = (fast::clamp(raw, float3(0.0), float3(1.0)) * (1.0 - own)) * 0.800000011920928955078125;
    float3 param_7 = c;
    float3 param_8 = in.P;
    float3 _1531 = lampOn(param_6, param_7, param_8, gShade, _204);
    c = _1531;
    float3 param_9 = c;
    float3 param_10 = in.P;
    out.O = float4(air(param_9, param_10, _204, gl_FragCoord), 1.0);
    if (_204.dim > 0.5)
    {
        out.O *= a;
    }
    else
    {
        if (d > 260.0)
        {
            out.O.w = 0.300000011920928955078125;
        }
    }
    return out;
}

