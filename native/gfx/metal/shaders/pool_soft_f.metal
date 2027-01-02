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
    float drops;
    packed_float3 lampTo;
    float pale;
    float3 flood;
    float3 lush;
    float3 sky;
    float3 top;
    float3 disc;
    float3 low;
    float3 dayWhite;
};

struct pool_soft_f_out
{
    float4 O [[color(0)]];
};

struct pool_soft_f_in
{
    float2 T [[user(locn0)]];
    float4 C [[user(locn1)]];
    float4 A0 [[user(locn2)]];
    float4 A1 [[user(locn3)]];
    float4 A2 [[user(locn4)]];
    float4 A3 [[user(locn5)]];
    float3 P [[user(locn6)]];
};

static inline __attribute__((always_inline))
float _noise(thread const float2& p)
{
    float4 g = floor(float4(p, p + float2(1.0)));
    float2 f = p - g.xy;
    f = (f * f) * (float2(3.0) - (f * 2.0));
    float4 x = fract(g.xz * 0.103100001811981201171875).xyxy;
    float4 y = fract(g.yw * 0.112999998033046722412109375).xxyy;
    float4 s = x + y;
    float4 q = ((x * 2.0) * y) + (s * 33.3300018310546875);
    float4 h = fract(((s + (q * 2.0)) * (x + q)) * 17.3099994659423828125);
    float2 e = mix(h.xz, h.yw, float2(f.x));
    return mix(e.x, e.y, f.y);
}

static inline __attribute__((always_inline))
float3 day(thread const float3& c, constant Given& _82)
{
    return (_82.lit * float4(c, 1.0)).xyz;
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
float high(thread const float3& q, thread const float3& to, thread const float& gap, constant Given& _82)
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
    return ((smoothstep(2.0, 34.0, a) * exp((-fast::max(0.0, a - 34.0)) / (95.0 * fast::max(1.0, _82.lamp.y)))) * (exp(((-b) * b) / (w * w)) + (0.37999999523162841796875 * exp(((-b) * b) / (k * k))))) * exp(((-v) * v) / (0.300000011920928955078125 + ((0.001599999959580600261688232421875 * a) * a)));
}

static inline __attribute__((always_inline))
float beam(thread const float3& p, constant Given& _82)
{
    float e = 0.0;
    if ((_82.lamp.x + _82.lamp.y) > 0.00999999977648258209228515625)
    {
        float3 q = p - float3(_82.lampAt);
        if (_82.lamp.x > 0.00999999977648258209228515625)
        {
            float3 param = q;
            float3 param_1 = float3(_82.lampTo);
            float param_2 = _82.lamp.w;
            e = (1.7999999523162841796875 * _82.lamp.x) * dipped(param, param_1, param_2);
        }
        if (_82.lamp.y > 0.00999999977648258209228515625)
        {
            float3 param_3 = q;
            float3 param_4 = float3(_82.lampTo);
            float param_5 = _82.lamp.w;
            e += ((1.39999997615814208984375 * fast::min(1.0, _82.lamp.y)) * high(param_3, param_4, param_5, _82));
        }
    }
    for (int i = 0; i < 4; i++)
    {
        if (float(i) >= _82.lampsOn)
        {
            break;
        }
        float3 q_1 = p - _82.lampsAt[i].xyz;
        float a = dot(q_1.xz, _82.lampsTo[i].xz);
        if ((a > 0.100000001490116119384765625) && (a < 60.0))
        {
            float3 param_6 = q_1;
            float3 param_7 = _82.lampsTo[i].xyz;
            float param_8 = _82.lampsAt[i].w;
            e += ((((1.39999997615814208984375 * _82.lampsTo[i].w) * dipped(param_6, param_7, param_8)) * (1.0 - smoothstep(6.0, 60.0, a))) * (1.0 - (0.4000000059604644775390625 * smoothstep(6.0, 34.0, a))));
        }
    }
    return e;
}

static inline __attribute__((always_inline))
float3 streetOn(thread const float3& p, constant Given& _82)
{
    float3 s = float3(0.0);
    for (int i = 0; i < 20; i++)
    {
        if (float(i) >= _82.streets)
        {
            break;
        }
        float3 q = p - _82.streetAt[i].xyz;
        float r = dot(q, q);
        if (r < 3600.0)
        {
            float h = _82.streetCol[i].w;
            float k = h / fast::max(r, 0.800000011920928955078125 * h);
            k = (k * sqrt(k)) * (1.0 - (r / 3600.0));
            s += (_82.streetCol[i].xyz * ((_82.streetAt[i].w * k) * smoothstep(0.4000000059604644775390625, -1.2000000476837158203125, q.y)));
        }
    }
    return s;
}

static inline __attribute__((always_inline))
float3 lampOn(thread float3& raw, thread float3& c, thread const float3& p, thread float& gShade, constant Given& _82)
{
    c = mix(c, float3(0.046999998390674591064453125, 0.06800000369548797607421875, 0.104999996721744537353515625), float3(gShade));
    float3 param = p;
    float e = beam(param, _82) * _82.lamp.z;
    if (_82.flood.x > 0.00999999977648258209228515625)
    {
        float3 q = p - float3(_82.lampAt);
        float a = dot(q.xz, float2(_82.lampTo[0], _82.lampTo[2]));
        float b = length(q.xz - (float2(_82.lampTo[0], _82.lampTo[2]) * a));
        e += (((_82.flood.x * (1.0 - smoothstep(9.0, 26.0, b))) * smoothstep(_82.flood.y - 60.0, _82.flood.y, a)) * (1.0 - smoothstep(_82.flood.z, _82.flood.z + 60.0, a)));
    }
    raw *= (1.0 - (0.3400000035762786865234375 * smoothstep(0.3499999940395355224609375, 0.85000002384185791015625, dot(raw, float3(0.3300000131130218505859375)))));
    float3 l = float3(1.0, 0.930000007152557373046875, 0.800000011920928955078125) * e;
    if (_82.streets > 0.5)
    {
        float3 param_1 = p;
        float3 s = streetOn(param_1, _82);
        l = s + (l / float3(1.0 + (2.400000095367431640625 * dot(s, float3(0.3300000131130218505859375)))));
        l /= float3(fast::max(1.0, 0.5 + (0.5 * l.y)));
    }
    return c + ((raw * l) * (float3(1.0) - (c * 0.75)));
}

static inline __attribute__((always_inline))
float3 blob(thread const float2& p, thread const float4& b)
{
    float2 u = (p - b.xy) / b.zw;
    float q = fast::max(0.0, 1.0 - (0.25 * dot(u, u)));
    return float3(q * q, (u * (-q)) / b.zw);
}

static inline __attribute__((always_inline))
float hash(thread float2& p)
{
    p = fract(p * float2(0.103100001811981201171875, 0.112999998033046722412109375));
    p += float2(dot(p, p.yx + float2(33.3300018310546875)));
    return fract(((p.x + p.y) * p.x) * 17.3099994659423828125);
}

static inline __attribute__((always_inline))
float rings(thread const float2& g, thread const float& s, thread const float& px, constant Given& _82)
{
    float2 i = floor(g);
    float2 f = fract(g) - float2(0.5);
    float2 param = i + float2(s);
    float _907 = hash(param);
    float h = _907;
    float t = (_82.time * (1.60000002384185791015625 + h)) + (h * 7.0);
    float k = floor(t);
    float2 param_1 = ((i * 1.7000000476837158203125) + float2(k)) + float2(s);
    float _932 = hash(param_1);
    if (_932 > _82.drops)
    {
        return 0.0;
    }
    t -= k;
    float2 param_2 = (i + float2(k * 1.2999999523162841796875)) + float2(3.0);
    float _952 = hash(param_2);
    float R = mix(0.119999997317790985107421875, 0.4199999868869781494140625, _952) * sqrt(t);
    float w = fast::max(0.04500000178813934326171875, px);
    float2 param_3 = i + float2(k);
    float _967 = hash(param_3);
    float2 param_4 = (i + float2(k)) + float2(9.0);
    float _975 = hash(param_4);
    f += ((float2(_967, _975) - float2(0.5)) * 0.14000000059604644775390625);
    return (((1.0 - smoothstep(0.0, w, abs(length(f) - R))) * (1.0 - t)) * (1.0 - t)) * fast::min(1.0, 0.0900000035762786865234375 / w);
}

static inline __attribute__((always_inline))
float3 grain(thread const float3& c, thread float4& gl_FragCoord)
{
    float n = 52.98291778564453125 * fract(dot(gl_FragCoord.xy, float2(0.067110560834407806396484375, 0.005837149918079376220703125)));
    return c + ((fract(float3(n, n + 0.37000000476837158203125, n + 0.709999978542327880859375)) - float3(0.5)) / float3(255.0));
}

static inline __attribute__((always_inline))
float3 air(thread const float3& c, thread const float3& p, constant Given& _82, thread float4& gl_FragCoord)
{
    float d = length(p.xz);
    float h = 1.0 - exp(((-3.9119999408721923828125) * d) / _82.haze.w);
    h *= 0.9700000286102294921875;
    float3 q = mix(_82.haze.xyz, _82.haze2.xyz, float3(_82.haze2.w * powr(fast::max(0.0, dot(fast::normalize(p.xz + float2(9.9999997473787516355514526367188e-05)), _82.glow.xy)), 6.0)));
    float3 param = mix(c, q, float3(fast::clamp(h, 0.0, 1.0)));
    return grain(param, gl_FragCoord);
}

fragment pool_soft_f_out pool_soft_f(pool_soft_f_in in [[stage_in]], constant Given& _82 [[buffer(0)]], float4 gl_FragCoord [[position]])
{
    pool_soft_f_out out = {};
    float onBody = 0.0;
    float gShade = 0.0;
    float d = length(in.P);
    float c = fast::clamp((-in.P.y) / d, 0.0, 1.0);
    float rim = 0.0;
    float s = in.C.z;
    float line = 0.0;
    float near = 0.0;
    float glint = 0.0;
    float3 deep = float3(0.0);
    float fr;
    float a;
    float body;
    if (in.C.z < 0.0)
    {
        fr = 0.23999999463558197021484375 + (0.7599999904632568359375 * powr(1.0 - c, 4.0));
        a = smoothstep(0.0, 0.0500000007450580596923828125, in.C.w) * (1.0 - smoothstep(0.7200000286102294921875, 1.0, abs(in.T.x) / in.C.x));
        body = 0.5 + (0.449999988079071044921875 * smoothstep(0.0, 0.14000000059604644775390625, in.C.w));
        float2 param = float2(in.T.x * 0.5, (in.T.y * 0.1599999964237213134765625) + (_82.time * 0.3499999940395355224609375));
        float2 param_1 = float2((in.T.x * 1.60000002384185791015625) - (_82.time * 0.300000011920928955078125), in.T.y * 0.699999988079071044921875);
        float w = (_noise(param) * 0.60000002384185791015625) + (_noise(param_1) * 0.4000000059604644775390625);
        fr = fast::clamp(fr * (0.800000011920928955078125 + (0.4000000059604644775390625 * w)), 0.0, 1.0);
        float3 param_2 = float3(0.4199999868869781494140625, 0.36000001430511474609375, 0.2700000107288360595703125);
        float3 param_3 = float3(0.4199999868869781494140625, 0.36000001430511474609375, 0.2700000107288360595703125);
        float3 param_4 = day(param_2, _82);
        float3 param_5 = in.P;
        float3 _1138 = lampOn(param_3, param_4, param_5, gShade, _82);
        deep = _1138 * (0.920000016689300537109375 + (0.1599999964237213134765625 * w));
    }
    else
    {
        float2 p = in.T + float2((0.0500000007450580596923828125 * sin((in.T.y * 3.900000095367431640625) + s)) + (0.017999999225139617919921875 * sin(((in.T.y * 8.30000019073486328125) + (in.T.x * 5.0)) + (s * 2.099999904632568359375))), (0.0900000035762786865234375 * sin(((in.T.x * 4.599999904632568359375) + (in.T.y * 1.89999997615814208984375)) + (s * 1.2999999523162841796875))) + (0.02500000037252902984619140625 * sin((in.T.x * 10.0) + (s * 0.699999988079071044921875))));
        float2 param_6 = p;
        float4 param_7 = in.A0;
        float2 param_8 = p;
        float4 param_9 = in.A1;
        float2 param_10 = p;
        float4 param_11 = in.A2;
        float2 param_12 = p;
        float4 param_13 = in.A3;
        float3 f = ((blob(param_6, param_7) + blob(param_8, param_9)) + blob(param_10, param_11)) + blob(param_12, param_13);
        float _1231;
        if (f.x < 0.001000000047497451305389404296875)
        {
            _1231 = -1.0;
        }
        else
        {
            _1231 = fast::clamp((f.x - 0.5625) / fast::max(length(f.yz), 0.300000011920928955078125), -1.0, 1.0);
        }
        float e = _1231;
        if (in.C.x != 0.0)
        {
            e = fast::min(e, abs(in.C.x) - (in.T.x * sign(in.C.x)));
        }
        float px = fast::clamp(fwidth(e), 0.0040000001899898052215576171875, 0.5);
        a = smoothstep((-0.89999997615814208984375) * px, 0.300000011920928955078125 * px, e);
        rim = (1.0 - smoothstep(0.0, 0.2700000107288360595703125, -e)) * (1.0 - a);
        rim *= rim;
        line = (1.0 - smoothstep(0.0, 0.02199999988079071044921875 + px, e)) * (1.0 - smoothstep(0.0199999995529651641845703125, 0.100000001490116119384765625, px));
        body = mix(0.300000011920928955078125, 0.62000000476837158203125, smoothstep(0.0, 0.2199999988079071044921875, e));
        near = smoothstep(-0.699999988079071044921875, 0.89999997615814208984375, in.T.y / in.C.y);
        float2 param_14 = ((in.P.xz / float2(fast::max(0.0500000007450580596923828125, -in.P.y))) * float2(1.2999999523162841796875, 0.550000011920928955078125)) + float2(s);
        fr = mix(0.119999997317790985107421875 + (0.14000000059604644775390625 * near), 0.800000011920928955078125 + (0.1599999964237213134765625 * near), 1.0 - smoothstep(0.07999999821186065673828125, 0.5, c)) * (0.7400000095367431640625 + (0.2599999904632568359375 * _noise(param_14)));
        glint = ((1.0 - smoothstep(0.0, 0.0599999986588954925537109375 + (1.5 * px), e)) * fast::max(0.0, f.z / fast::max(length(f.yz), 0.00999999977648258209228515625))) * (1.0 - smoothstep(0.0500000007450580596923828125, 0.2199999988079071044921875, px));
        near *= (1.0 - smoothstep(0.0500000007450580596923828125, 0.2199999988079071044921875, px));
    }
    a *= (1.0 - smoothstep(170.0, 228.0, d));
    rim *= (1.0 - smoothstep(20.0, 60.0, d));
    if ((a + rim) < 0.0040000001899898052215576171875)
    {
        discard_fragment();
    }
    float3 o = mix(mix(_82.low, _82.sky, float3(smoothstep(0.0500000007450580596923828125, 0.449999988079071044921875, c))), _82.top, float3(0.5 * smoothstep(0.300000011920928955078125, 0.89999997615814208984375, c)));
    o = mix(o, fast::max(o, _82.dayWhite), float3(_82.pale * (1.0 - (0.60000002384185791015625 * smoothstep(0.0500000007450580596923828125, 0.4000000059604644775390625, c)))));
    o += ((_82.disc * _82.glow.z) * powr(fast::max(0.0, dot(fast::normalize(in.P.xz), _82.glow.xy)), 90.0));
    float ring = 0.0;
    if ((_82.drops > 0.00999999977648258209228515625) && (d < 16.0))
    {
        float2 param_15 = in.T * 6.80000019073486328125;
        float param_16 = 1.0;
        float param_17 = d * 0.008000000379979610443115234375;
        float2 param_18 = (in.T * 9.69999980926513671875) + float2(4.69999980926513671875);
        float param_19 = 5.0;
        float param_20 = d * 0.010999999940395355224609375;
        ring = (rings(param_15, param_16, param_17, _82) + rings(param_18, param_19, param_20, _82)) * (1.0 - smoothstep(7.0, 16.0, d));
    }
    float3 param_21 = in.P;
    float by = fast::min(1.0, beam(param_21, _82) * _82.lamp.z);
    float3 white = float3(1.0, 0.930000007152557373046875, 0.800000011920928955078125);
    float _all = fast::clamp(fr + ((1.0 - fr) * body), 0.0, 1.0);
    float3 q = (((((o * fr) + ((deep * (1.0 - fr)) * body)) / float3(_all)) + (((o * 0.4199999868869781494140625) + ((white * 0.550000011920928955078125) * by)) * ring)) + (((o * 0.2199999988079071044921875) * line) * (1.0 - smoothstep(0.119999997317790985107421875, 0.4199999868869781494140625, c)))) + (((white * by) * ((glint * 0.949999988079071044921875) + (0.0599999986588954925537109375 * near))) * (1.0 - ((0.800000011920928955078125 * _82.pale) * 3.7999999523162841796875)));
    float3 param_22 = q;
    float3 param_23 = in.P;
    out.O = float4((air(param_22, param_23, _82, gl_FragCoord) * _all) * a, (_all * a) + (((0.1500000059604644775390625 * rim) * (1.0 - (0.4000000059604644775390625 * smoothstep(0.119999997317790985107421875, 0.4199999868869781494140625, c)))) * (1.0 - a)));
    return out;
}

