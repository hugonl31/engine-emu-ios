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
    float4 streetAt[20];
    float4 streetCol[20];
    float4 glow;
    float4 frosty;
    float4 dash;
    packed_float3 at;
    float lampsOn;
    packed_float3 sunY;
    float streets;
    packed_float3 eye;
    float time;
    packed_float3 lampAt;
    float twin;
    packed_float3 lampTo;
    float first;
    packed_float3 flood;
    float dark;
    packed_float3 lush;
    float wet;
    packed_float3 midCol;
    float white;
    packed_float3 solidCol;
    float bare;
    packed_float3 edgeCol;
    float part;
    float3 innerCol;
    float3 laneCol;
    float3 sky;
    float3 disc;
    float3 snow;
};

struct road_soft_f_out
{
    float4 O [[color(0)]];
};

struct road_soft_f_in
{
    float2 R [[user(locn0)]];
    float4 A [[user(locn1)]];
    float4 B [[user(locn2)]];
    float4 E [[user(locn3)]];
    float4 T [[user(locn4)]];
    float4 U [[user(locn5)]];
    float4 V [[user(locn6)]];
    float3 P [[user(locn7)]];
};

static inline __attribute__((always_inline))
float over(texture2d<float> m, sampler mSmplr, thread float2& g, thread const float& y, thread const float& k, thread const float& cell, thread const float& first, thread float& onBody, constant Given& _107)
{
    float n = length(_107.sunTo.xy);
    float tilt = sqrt(1.0 + (n * n));
    float2 _127;
    if (n > 0.00999999977648258209228515625)
    {
        _127 = _107.sunTo.xy / float2(n);
    }
    else
    {
        _127 = float2(0.0, 1.0);
    }
    float2 t = _127;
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
    float H = dot(c, h) / (c.x + c.y);
    float D = _107.sunY[2u] + (_107.sunTo.w * H);
    float step_ = (D * tilt) / 6.0;
    float l = fast::clamp(log2(fast::max(D * 0.550000011920928955078125, step_) / cell), 0.89999997615814208984375, 4.0);
    float s = 0.0;
    u = (t * step_) * k;
    float2 v = ((float2(-t.y, t.x) * D) * 0.23999999463558197021484375) * k;
    float2 _305;
    for (int i = 0; i < 6; i++)
    {
        float x = float(i) - 2.5;
        if (spvSMod(i, 2) == 0)
        {
            _305 = v;
        }
        else
        {
            _305 = -v;
        }
        q = m.sample(mSmplr, ((g + (u * x)) + _305), level(l));
        h = (q.yw / fast::max(q.xz, float2(0.001000000047497451305389404296875))) - float2(y);
        s += ((3.5 - abs(x)) * fast::min(1.0, dot(q.xz, smoothstep(float2(-0.0500000007450580596923828125, 0.300000011920928955078125), fast::max(float2(0.02999999932944774627685546875, 0.60000002384185791015625), float2(H * onBody)), h))));
    }
    return s / 12.0;
}

static inline __attribute__((always_inline))
float shaded(thread const float3& p, thread const float& rise, thread float& onBody, constant Given& _107, texture2d<float> mapA, sampler mapASmplr, texture2d<float> mapB, sampler mapBSmplr)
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
        float _443 = over(mapA, mapASmplr, param, param_1, param_2, param_3, param_4, onBody, _107);
        s = _443;
    }
    if (e > 0.0)
    {
        f = abs(b - float2(0.5));
        float2 param_5 = b;
        float param_6 = (((p.y + rise) + 0.0599999986588954925537109375) + _107.sunB.w) - _107.sunY[1u];
        float param_7 = _107.sunB.z;
        float param_8 = 1.0 / (768.0 * _107.sunB.z);
        float param_9 = 2.0;
        float _479 = over(mapB, mapBSmplr, param_5, param_6, param_7, param_8, param_9, onBody, _107);
        s = mix(s, _479 * (1.0 - smoothstep(0.439999997615814208984375, 0.4799999892711639404296875, fast::max(f.x, f.y))), e);
    }
    return (s * _107.sunTo.z) * (1.0 - smoothstep(170.0, 240.0, d));
}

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
float ln(thread const float& x, thread const float& at, thread const float& w)
{
    float f = fast::max(fwidth(x), 0.00200000009499490261077880859375);
    return fast::clamp((((w * 0.5) - abs(x - at)) / f) + 0.5, 0.0, 1.0) * fast::min(1.0, w / f);
}

static inline __attribute__((always_inline))
float dashes(thread const float& s, thread const float& on, thread const float& off)
{
    float t = on + off;
    float f = fast::max(fwidth(s), 0.00999999977648258209228515625);
    float q = mod(s, t);
    float e = fast::clamp((((on * 0.5) - abs(q - (on * 0.5))) / f) + 0.5, 0.0, 1.0);
    return mix(e, on / t, smoothstep(t * 0.25, t * 0.800000011920928955078125, f));
}

static inline __attribute__((always_inline))
float gone(thread const float& s, thread const float& k, thread const float& lost, thread const float& f)
{
    float w = ((0.5 + (0.23000000417232513427734375 * sin((s * 0.829999983310699462890625) + (k * 2.099999904632568359375)))) + (0.1500000059604644775390625 * sin((s * 0.1969999969005584716796875) + (k * 4.30000019073486328125)))) + (0.119999997317790985107421875 * sin((s * 2.1700000762939453125) + (k * 1.2999999523162841796875)));
    float e = 0.0199999995529651641845703125 + (0.25 * f);
    return 1.0 - mix(smoothstep((1.0 - lost) - e, (1.0 - lost) + e, w), lost * 0.5, smoothstep(1.0, 4.0, f));
}

static inline __attribute__((always_inline))
float3 day(thread const float3& c, constant Given& _107)
{
    return (_107.lit * float4(c, 1.0)).xyz;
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
float3 streetOn(thread const float3& p, constant Given& _107)
{
    float3 s = float3(0.0);
    for (int i = 0; i < 20; i++)
    {
        if (float(i) >= _107.streets)
        {
            break;
        }
        float3 q = p - _107.streetAt[i].xyz;
        float r = dot(q, q);
        if (r < 3600.0)
        {
            float h = _107.streetCol[i].w;
            float k = h / fast::max(r, 0.800000011920928955078125 * h);
            k = (k * sqrt(k)) * (1.0 - (r / 3600.0));
            s += (_107.streetCol[i].xyz * ((_107.streetAt[i].w * k) * smoothstep(0.4000000059604644775390625, -1.2000000476837158203125, q.y)));
        }
    }
    return s;
}

static inline __attribute__((always_inline))
float3 lampOn(thread float3& raw, thread float3& c, thread const float3& p, thread float& gShade, constant Given& _107)
{
    c = mix(c, float3(0.046999998390674591064453125, 0.06800000369548797607421875, 0.104999996721744537353515625), float3(gShade));
    float3 param = p;
    float e = beam(param, _107) * _107.lamp.z;
    if (_107.flood[0u] > 0.00999999977648258209228515625)
    {
        float3 q = p - float3(_107.lampAt);
        float a = dot(q.xz, float2(_107.lampTo[0], _107.lampTo[2]));
        float b = length(q.xz - (float2(_107.lampTo[0], _107.lampTo[2]) * a));
        e += (((_107.flood[0u] * (1.0 - smoothstep(9.0, 26.0, b))) * smoothstep(_107.flood[1u] - 60.0, _107.flood[1u], a)) * (1.0 - smoothstep(_107.flood[2u], _107.flood[2u] + 60.0, a)));
    }
    raw *= (1.0 - (0.3400000035762786865234375 * smoothstep(0.3499999940395355224609375, 0.85000002384185791015625, dot(raw, float3(0.3300000131130218505859375)))));
    float3 l = float3(1.0, 0.930000007152557373046875, 0.800000011920928955078125) * e;
    if (_107.streets > 0.5)
    {
        float3 param_1 = p;
        float3 s = streetOn(param_1, _107);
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
float3 air(thread const float3& c, thread const float3& p, constant Given& _107, thread float4& gl_FragCoord)
{
    float d = length(p.xz);
    float h = 1.0 - exp(((-3.9119999408721923828125) * d) / _107.haze.w);
    h *= 0.9700000286102294921875;
    float3 q = mix(_107.haze.xyz, _107.haze2.xyz, float3(_107.haze2.w * powr(fast::max(0.0, dot(fast::normalize(p.xz + float2(9.9999997473787516355514526367188e-05)), _107.glow.xy)), 6.0)));
    float3 param = mix(c, q, float3(fast::clamp(h, 0.0, 1.0)));
    return grain(param, gl_FragCoord);
}

fragment road_soft_f_out road_soft_f(road_soft_f_in in [[stage_in]], constant Given& _107 [[buffer(0)]], texture2d<float> mapA [[texture(1)]], texture2d<float> mapB [[texture(2)]], sampler mapASmplr [[sampler(1)]], sampler mapBSmplr [[sampler(2)]], float4 gl_FragCoord [[position]])
{
    road_soft_f_out out = {};
    float onBody = 0.0;
    float gShade = 0.0;
    if (_107.part < 1.0)
    {
        float q = fract(52.98291778564453125 * fract(dot(gl_FragCoord.xy, float2(0.067110560834407806396484375, 0.005837149918079376220703125))));
        bool _1443;
        if (_107.part >= 0.0)
        {
            _1443 = q > _107.part;
        }
        else
        {
            _1443 = q <= (-_107.part);
        }
        if (_1443)
        {
            discard_fragment();
        }
    }
    float wt = _107.wet * (1.0 - smoothstep(0.100000001490116119384765625, 0.4000000059604644775390625, in.E.w));
    float3 param = in.P;
    float param_1 = 0.02999999932944774627685546875;
    gShade = shaded(param, param_1, onBody, _107, mapA, mapASmplr, mapB, mapBSmplr);
    float x = in.R.x;
    float s = in.R.y;
    float d = length(in.P);
    float L = 3.7000000476837158203125;
    float left = -((L * in.A.x) + in.A.z);
    float n = in.A.x;
    int made = int(in.E.y + 0.5);
    float fx = fast::max(fwidth(x), 0.001000000047497451305389404296875);
    float3 c = in.T.xyz;
    if (in.A.w > 0.5)
    {
        c = mix(in.U.xyz, c, float3(smoothstep(-0.0500000007450580596923828125, 0.0500000007450580596923828125, (x - left) - 2.2000000476837158203125)));
    }
    if (in.V.w > 0.5)
    {
        c *= mix(float3(1.0), in.V.xyz * 1.99220001697540283203125, float3(fast::clamp(((x + 1.7999999523162841796875) / fx) + 0.5, 0.0, 1.0)));
    }
    float paintK = in.T.w * 1.019999980926513671875;
    float wheel = in.U.w * 1.59399998188018798828125;
    float near = 1.0 - smoothstep(12.0, 90.0, d);
    float mid = 1.0 - smoothstep(60.0, 380.0, d);
    float2 param_2 = float2(x * 9.0, s * 6.0);
    float g = _noise(param_2) - 0.5;
    float2 param_3 = float2((x * 0.3499999940395355224609375) + 3.0, s * 0.0350000001490116119384765625);
    float big = _noise(param_3) - 0.5;
    float2 param_4 = float2(x * 2.400000095367431640625, s * 0.0199999995529651641845703125);
    float streak = _noise(param_4) - 0.5;
    c *= (((1.0 + ((0.10999999940395355224609375 * g) * near)) + ((0.100000001490116119384765625 * big) * mid)) + ((0.070000000298023223876953125 * streak) * mid));
    float k = floor((x / L) + 0.5);
    float u = x - (k * L);
    float inside = step(left - 1.7999999523162841796875, x) * step(x, 1.7999999523162841796875);
    float tracks = exp(-powr((abs(u) - 0.7799999713897705078125) / 0.300000011920928955078125, 2.0));
    float oil = exp(-powr(u / 0.300000011920928955078125, 2.0));
    if (made == 2)
    {
        c *= (1.0 - (((inside * mid) * wheel) * ((0.085000000894069671630859375 * tracks) + (0.0500000007450580596923828125 * oil))));
    }
    else
    {
        if (made == 0)
        {
            c *= (1.0 - ((inside * mid) * (((wheel * 0.07500000298023223876953125) * tracks) + (0.0500000007450580596923828125 * oil))));
        }
        else
        {
            if (made == 3)
            {
                c *= (1.0 + ((inside * mid) * ((0.054999999701976776123046875 * tracks) - (0.0599999986588954925537109375 * oil))));
            }
            else
            {
                c *= (1.0 + (inside * ((0.1599999964237213134765625 * tracks) - (0.0500000007450580596923828125 * oil))));
            }
        }
    }
    if (made == 3)
    {
        float w0 = exp((-fast::max(0.0, s)) / 260.0) * smoothstep(-16.0, -4.0, s);
        float g2 = exp(-powr((abs(u) - 0.800000011920928955078125) / 0.2599999904632568359375, 4.0));
        float2 param_5 = float2(x * 7.0, s * 0.4000000059604644775390625);
        c *= ((1.0 - ((((0.62000000476837158203125 * w0) + 0.100000001490116119384765625) * g2) * (0.86000001430511474609375 + (0.2800000011920928955078125 * _noise(param_5))))) - ((0.2199999988079071044921875 * w0) * step(abs(u), 1.5)));
        c *= (1.0 - (((0.3499999940395355224609375 * smoothstep(-13.3999996185302734375, -12.80000019073486328125, s)) * (1.0 - smoothstep(-7.19999980926513671875, -6.599999904632568359375, s))) * step(abs(u), 1.60000002384185791015625)));
    }
    if (made == 2)
    {
        float param_6 = mod(s + 2.5, 5.0);
        float param_7 = 2.5;
        float param_8 = 0.0500000007450580596923828125;
        float param_9 = mod((x + 1.85000002384185791015625) + (L * 0.5), L);
        float param_10 = L * 0.5;
        float param_11 = 0.0350000001490116119384765625;
        c *= (1.0 - (mid * fast::max(0.4199999868869781494140625 * ln(param_6, param_7, param_8), 0.300000011920928955078125 * ln(param_9, param_10, param_11))));
    }
    float fs_ = fwidth(s);
    float _1838;
    if (made == 3)
    {
        _1838 = 0.0;
    }
    else
    {
        _1838 = fast::clamp((0.7200000286102294921875 - paintK) * 0.62000000476837158203125, 0.0, 0.3400000035762786865234375);
    }
    float lost = _1838;
    float hw = 0.119999997317790985107421875 + (0.02999999932944774627685546875 * step(0.5, in.A.w));
    float _1857;
    if (made == 3)
    {
        _1857 = 1.0;
    }
    else
    {
        float2 param_12 = float2(x * 6.0, s * 1.7000000476837158203125);
        _1857 = (0.36000001430511474609375 + (0.63999998569488525390625 * paintK)) * (1.0 - ((0.2800000011920928955078125 * _noise(param_12)) * near));
    }
    float wear = _1857;
    float m = 0.0;
    float3 paint = float3(_107.edgeCol);
    float3 line = float3(_107.midCol);
    float e1 = 0.0;
    if (made != 1)
    {
        float param_13 = s;
        float param_14 = _107.dash.z;
        float param_15 = _107.dash.w;
        float ew = fast::min(in.B.w, 1.0) * mix(1.0, dashes(param_13, param_14, param_15), ((_107.first * step(in.B.z, 0.300000011920928955078125)) * step(in.A.w, 0.4000000059604644775390625)) * step(n + in.A.y, 2.099999904632568359375));
        float param_16 = x;
        float param_17 = 1.7799999713897705078125 + (1.2000000476837158203125 * fast::min(in.B.x, 0.0));
        float param_18 = hw * 1.14999997615814208984375;
        e1 = fast::max(e1, (ln(param_16, param_17, param_18) * ew) * step(in.B.w, 2.0));
        float param_19 = x;
        float param_20 = ((left - (L * (in.A.y - 1.0))) - 1.7799999713897705078125) - (1.2000000476837158203125 * fast::min(in.B.y, 0.0));
        float param_21 = hw * 1.14999997615814208984375;
        e1 = fast::max(e1, ln(param_19, param_20, param_21) * ew);
        float l1 = 0.0;
        float n1 = 0.0;
        float _1989;
        float _2012;
        for (float i = 0.0; i < 2.0; i += 1.0)
        {
            if ((i + 1.0) < (n - 0.4000000059604644775390625))
            {
                float param_22 = x;
                float param_23 = (-L) * (i + 0.5);
                float param_24 = hw;
                _1989 = ln(param_22, param_23, param_24);
            }
            else
            {
                _1989 = 0.0;
            }
            float a1 = _1989;
            if ((i + 1.0) < (in.A.y - 0.4000000059604644775390625))
            {
                float param_25 = x;
                float param_26 = left - (L * (i + 0.5));
                float param_27 = hw;
                _2012 = ln(param_25, param_26, param_27);
            }
            else
            {
                _2012 = 0.0;
            }
            float a2 = _2012;
            float param_28 = s;
            float param_29 = _107.dash.x;
            float param_30 = _107.dash.y;
            float on = dashes(param_28, param_29, param_30);
            if ((_107.dark > 0.5) && (made == 2))
            {
                float param_31 = s - _107.dash.x;
                float param_32 = _107.dash.x;
                float param_33 = _107.dash.y;
                c = mix(c, float3(0.0900000035762786865234375), float3(((0.800000011920928955078125 * fast::max(a1, a2)) * dashes(param_31, param_32, param_33)) * (1.0 - (0.800000011920928955078125 * _107.white))));
            }
            l1 = fast::max(l1, fast::max(a1 * ((made == 3) ? 1.0 : on), a2 * on));
        }
        if (in.A.w > 0.4000000059604644775390625)
        {
            float param_34 = x;
            float param_35 = -((L * (n - 1.0)) + 1.7799999713897705078125);
            float param_36 = hw * 1.14999997615814208984375;
            float param_37 = x;
            float param_38 = left + 1.7799999713897705078125;
            float param_39 = hw * 1.14999997615814208984375;
            n1 = fast::max(ln(param_34, param_35, param_36), ln(param_37, param_38, param_39));
        }
        else
        {
            if (in.B.z > 0.300000011920928955078125)
            {
                float c0 = -(((L * n) - 1.85000002384185791015625) + (in.A.z * 0.5));
                float solid = in.E.x;
                float param_40 = x;
                float param_41 = c0;
                float param_42 = hw;
                float param_43 = s;
                float param_44 = _107.dash.z;
                float param_45 = _107.dash.w;
                float one = ln(param_40, param_41, param_42) * dashes(param_43, param_44, param_45);
                float _2160;
                if (_107.twin > 0.5)
                {
                    float param_46 = x;
                    float param_47 = c0 - 0.10999999940395355224609375;
                    float param_48 = 0.10999999940395355224609375;
                    float param_49 = x;
                    float param_50 = c0 + 0.10999999940395355224609375;
                    float param_51 = 0.10999999940395355224609375;
                    _2160 = fast::max(ln(param_46, param_47, param_48), ln(param_49, param_50, param_51));
                }
                else
                {
                    float param_52 = x;
                    float param_53 = c0;
                    float param_54 = hw * 1.14999997615814208984375;
                    _2160 = ln(param_52, param_53, param_54);
                }
                float two = _2160;
                if (in.A.z > 0.800000011920928955078125)
                {
                    float param_55 = x;
                    float param_56 = c0 - (in.A.z * 0.300000011920928955078125);
                    float param_57 = 0.119999997317790985107421875;
                    float param_58 = x;
                    float param_59 = c0 + (in.A.z * 0.300000011920928955078125);
                    float param_60 = 0.119999997317790985107421875;
                    two = fast::max(ln(param_55, param_56, param_57), ln(param_58, param_59, param_60));
                    one = two;
                    if (_107.first > 0.5)
                    {
                        c = mix(c, float3(0.23999999463558197021484375, 0.5, 0.3400000035762786865234375), float3((((0.819999992847442626953125 * wear) * fast::clamp((((in.A.z * 0.300000011920928955078125) - abs(x - c0)) / fx) + 0.5, 0.0, 1.0)) * in.B.z) * (1.0 - (0.800000011920928955078125 * _107.white))));
                    }
                }
                m = mix(one, two, solid) * in.B.z;
                line = mix(float3(_107.midCol), float3(_107.solidCol), float3((in.A.z > 0.800000011920928955078125) ? 1.0 : solid));
            }
        }
        if (l1 > e1)
        {
            e1 = l1;
            paint = _107.laneCol;
        }
        if (n1 > e1)
        {
            e1 = n1;
            paint = _107.innerCol;
        }
    }
    bool _2287 = lost > 0.0040000001899898052215576171875;
    bool _2294;
    if (_2287)
    {
        _2294 = (e1 + m) > 0.0040000001899898052215576171875;
    }
    else
    {
        _2294 = _2287;
    }
    if (_2294)
    {
        float j = floor((left - x) / L);
        float _2307;
        if (x > 0.5)
        {
            _2307 = 0.0;
        }
        else
        {
            float _2318;
            if (x > ((-L) * (n - 1.0)))
            {
                _2318 = 3.0 + floor((-x) / L);
            }
            else
            {
                float _2331;
                if (x > left)
                {
                    _2331 = 1.0;
                }
                else
                {
                    float _2340;
                    if (j < (in.A.y - 1.5))
                    {
                        _2340 = 5.0 + j;
                    }
                    else
                    {
                        _2340 = 2.0;
                    }
                    _2331 = _2340;
                }
                _2318 = _2331;
            }
            _2307 = _2318;
        }
        float k_1 = _2307;
        float param_61 = s;
        float param_62 = k_1;
        float param_63 = lost;
        float param_64 = fs_;
        float g_1 = gone(param_61, param_62, param_63, param_64);
        e1 *= g_1;
        m *= g_1;
    }
    if (made == 3)
    {
        float lanes = step(x, 1.7799999713897705078125) * step(-5.480000019073486328125, x);
        float fs = fast::max(fwidth(s), 0.0040000001899898052215576171875);
        e1 = fast::max(e1, lanes * fast::clamp(((0.0900000035762786865234375 - abs(s)) / fs) + 0.5, 0.0, 1.0));
        e1 = fast::max(e1, (lanes * 0.800000011920928955078125) * fast::clamp(((0.02999999932944774627685546875 - abs(s + 0.300000011920928955078125)) / fs) + 0.5, 0.0, 1.0));
        float q_1 = s - in.E.x;
        bool _2413 = q_1 > (-fs);
        bool _2420;
        if (_2413)
        {
            _2420 = q_1 < (1.60000002384185791015625 + fs);
        }
        else
        {
            _2420 = _2413;
        }
        if (_2420)
        {
            float ch = float(step(0.5, fract(x * 0.625)) == step(0.800000011920928955078125, mod(q_1, 1.60000002384185791015625)));
            c = mix(c, mix(float3(0.100000001490116119384765625), float3(0.89999997615814208984375), float3(ch)), float3((lanes * fast::clamp((q_1 / fs) + 0.5, 0.0, 1.0)) * fast::clamp(((1.60000002384185791015625 - q_1) / fs) + 0.5, 0.0, 1.0)));
        }
    }
    c = mix(c, paint, float3((e1 * wear) * (1.0 - (0.800000011920928955078125 * _107.white))));
    c = mix(c, line, float3((m * wear) * (1.0 - (0.800000011920928955078125 * _107.white))));
    if (in.E.z > 0.5)
    {
        float q_2 = in.E.z - 50.0;
        bool _2495 = (abs(q_2) < 2.0) && (x < 1.85000002384185791015625);
        bool _2508;
        if (_2495)
        {
            _2508 = x > ((left - (L * (in.A.y - 1.0))) - 1.85000002384185791015625);
        }
        else
        {
            _2508 = _2495;
        }
        if (_2508)
        {
            c = mix(c, float3(0.86000001430511474609375), float3((step(0.5, fract(x)) * wear) * (1.0 - ((0.449999988079071044921875 * tracks) * (1.0 - paintK)))));
        }
        bool _2534 = (abs(q_2 + 4.0) < 0.25) && (x < 1.75);
        bool _2545;
        if (_2534)
        {
            _2545 = x > (((-L) * (n - 1.0)) - 1.75);
        }
        else
        {
            _2545 = _2534;
        }
        if (_2545)
        {
            c = mix(c, float3(0.87999999523162841796875), float3(wear));
        }
    }
    float3 grit = float3(1.0);
    if (_107.white > 0.00999999977648258209228515625)
    {
        float2 param_65 = float2(x * 0.89999997615814208984375, s * 0.119999997317790985107421875);
        float sn = fast::clamp(((_107.white * 1.5) - ((0.550000011920928955078125 * tracks) * inside)) - (0.3499999940395355224609375 * _noise(param_65)), 0.0, 1.0);
        if (mid > 0.00999999977648258209228515625)
        {
            float q_3 = s * 0.039999999105930328369140625;
            float sand = ((0.5 + (0.23000000417232513427734375 * sin((q_3 * 0.829999983310699462890625) + 14.69999980926513671875))) + (0.1500000059604644775390625 * sin((q_3 * 0.1969999969005584716796875) + 30.1000003814697265625))) + (0.119999997317790985107421875 * sin((q_3 * 2.1700000762939453125) + 9.1000003814697265625));
            sand = smoothstep(0.5, 0.7200000286102294921875, sand);
            float2 param_66 = float2(s * 0.449999988079071044921875, x * 2.0);
            float rim = fast::max(smoothstep(1.14999997615814208984375, 1.7999999523162841796875, x), 1.0 - smoothstep(-0.4000000059604644775390625, 0.300000011920928955078125, x - ((left - (L * (in.A.y - 1.0))) - 1.85000002384185791015625))) * (0.3499999940395355224609375 + (0.800000011920928955078125 * _noise(param_66)));
            float2 param_67 = float2(x * 0.5, (s * 0.02999999932944774627685546875) + 8.0);
            float ice = (inside * (1.0 - sand)) * smoothstep(0.449999988079071044921875, 0.699999988079071044921875, _noise(param_67));
            float2 param_68 = float2(x * 1.2999999523162841796875, s * 0.300000011920928955078125);
            grit = mix(float3(1.0), mix(float3(0.839999973773956298828125, 0.800000011920928955078125, 0.74500000476837158203125), float3(0.87999999523162841796875, 0.920000016689300537109375, 0.959999978542327880859375), float3(ice)), float3((sn * mid) * fast::clamp(fast::max(0.5 * ice, ((0.36000001430511474609375 * sand) * (0.699999988079071044921875 + (0.5 * _noise(param_68)))) + (0.449999988079071044921875 * rim)), 0.0, 1.0)));
        }
        c = mix(c, _107.snow, float3((sn * 0.920000016689300537109375) * (1.0 - smoothstep(0.100000001490116119384765625, 0.4000000059604644775390625, in.E.w))));
    }
    float3 param_69 = c;
    float3 param_70 = c;
    float3 param_71 = day(param_69, _107);
    float3 o = cold(param_70, param_71, _107) * grit;
    if (in.E.w > 0.0040000001899898052215576171875)
    {
        o = mix(o, fast::max((_107.lit2 * float4(c, 1.0)).xyz * fast::max(in.E.w, 0.20000000298023223876953125), (c * float3(0.5, 0.4900000095367431640625, 0.4699999988079071044921875)) * (1.0 - smoothstep(0.50499999523162841796875, 0.569999992847442626953125, in.E.w))), float3(smoothstep(0.0, 0.300000011920928955078125, in.E.w)));
    }
    float fr = powr(1.0 - fast::clamp(abs(in.P.y) / d, 0.0, 1.0), 8.0);
    float dry = 1.0 - fast::clamp(wt * 3.0, 0.0, 1.0);
    o = mix(o, _107.sky, float3(((0.20000000298023223876953125 * fr) * _107.bare) * dry));
    o += (((((_107.disc * _107.glow.z) * 0.3499999940395355224609375) * fr) * dry) * powr(fast::max(0.0, dot(fast::normalize(in.P.xz), _107.glow.xy)), 24.0));
    if (wt > 0.001000000047497451305389404296875)
    {
        float fr_1 = powr(1.0 - fast::clamp(((-in.P.y) * (-1.0)) / d, 0.0, 1.0), 3.0);
        fr_1 = powr(1.0 - fast::clamp(abs(in.P.y) / d, 0.0, 1.0), 5.0);
        o = mix(o * (1.0 - (0.3400000035762786865234375 * wt)), _107.sky, float3(wt * (0.07999999821186065673828125 + ((0.37999999523162841796875 + ((0.100000001490116119384765625 * tracks) * mid)) * fr_1))));
        o += (((((_107.disc * _107.glow.z) * wt) * 0.800000011920928955078125) * powr(fast::max(0.0, dot(fast::normalize(in.P.xz), _107.glow.xy)), 40.0)) * fr_1);
    }
    float3 param_72 = c;
    float3 param_73 = o;
    float3 param_74 = in.P;
    float3 _2876 = lampOn(param_72, param_73, param_74, gShade, _107);
    float3 param_75 = _2876;
    float3 param_76 = in.P;
    out.O = float4(air(param_75, param_76, _107, gl_FragCoord), 1.0);
    if (d > 260.0)
    {
        out.O.w = 0.300000011920928955078125;
    }
    return out;
}

