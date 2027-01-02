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
    float time;
    packed_float3 sunY;
    float cheer;
    packed_float3 eye;
    float lampsOn;
    packed_float3 lampAt;
    float streets;
    float3 lampTo;
    float3 flood;
    float3 lush;
};

struct fans_soft_f_out
{
    float4 O [[color(0)]];
};

struct fans_soft_f_in
{
    float2 T [[user(locn0)]];
    float3 P [[user(locn1)]];
};

static inline __attribute__((always_inline))
float3 day(thread const float3& c, constant Given& _61)
{
    return (_61.lit * float4(c, 1.0)).xyz;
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
float high(thread const float3& q, thread const float3& to, thread const float& gap, constant Given& _61)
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
    return ((smoothstep(2.0, 34.0, a) * exp((-fast::max(0.0, a - 34.0)) / (95.0 * fast::max(1.0, _61.lamp.y)))) * (exp(((-b) * b) / (w * w)) + (0.37999999523162841796875 * exp(((-b) * b) / (k * k))))) * exp(((-v) * v) / (0.300000011920928955078125 + ((0.001599999959580600261688232421875 * a) * a)));
}

static inline __attribute__((always_inline))
float beam(thread const float3& p, constant Given& _61)
{
    float e = 0.0;
    if ((_61.lamp.x + _61.lamp.y) > 0.00999999977648258209228515625)
    {
        float3 q = p - float3(_61.lampAt);
        if (_61.lamp.x > 0.00999999977648258209228515625)
        {
            float3 param = q;
            float3 param_1 = _61.lampTo;
            float param_2 = _61.lamp.w;
            e = (1.7999999523162841796875 * _61.lamp.x) * dipped(param, param_1, param_2);
        }
        if (_61.lamp.y > 0.00999999977648258209228515625)
        {
            float3 param_3 = q;
            float3 param_4 = _61.lampTo;
            float param_5 = _61.lamp.w;
            e += ((1.39999997615814208984375 * fast::min(1.0, _61.lamp.y)) * high(param_3, param_4, param_5, _61));
        }
    }
    for (int i = 0; i < 4; i++)
    {
        if (float(i) >= _61.lampsOn)
        {
            break;
        }
        float3 q_1 = p - _61.lampsAt[i].xyz;
        float a = dot(q_1.xz, _61.lampsTo[i].xz);
        if ((a > 0.100000001490116119384765625) && (a < 60.0))
        {
            float3 param_6 = q_1;
            float3 param_7 = _61.lampsTo[i].xyz;
            float param_8 = _61.lampsAt[i].w;
            e += ((((1.39999997615814208984375 * _61.lampsTo[i].w) * dipped(param_6, param_7, param_8)) * (1.0 - smoothstep(6.0, 60.0, a))) * (1.0 - (0.4000000059604644775390625 * smoothstep(6.0, 34.0, a))));
        }
    }
    return e;
}

static inline __attribute__((always_inline))
float3 streetOn(thread const float3& p, constant Given& _61)
{
    float3 s = float3(0.0);
    for (int i = 0; i < 20; i++)
    {
        if (float(i) >= _61.streets)
        {
            break;
        }
        float3 q = p - _61.streetAt[i].xyz;
        float r = dot(q, q);
        if (r < 3600.0)
        {
            float h = _61.streetCol[i].w;
            float k = h / fast::max(r, 0.800000011920928955078125 * h);
            k = (k * sqrt(k)) * (1.0 - (r / 3600.0));
            s += (_61.streetCol[i].xyz * ((_61.streetAt[i].w * k) * smoothstep(0.4000000059604644775390625, -1.2000000476837158203125, q.y)));
        }
    }
    return s;
}

static inline __attribute__((always_inline))
float3 lampOn(thread float3& raw, thread float3& c, thread const float3& p, thread float& gShade, constant Given& _61)
{
    c = mix(c, float3(0.046999998390674591064453125, 0.06800000369548797607421875, 0.104999996721744537353515625), float3(gShade));
    float3 param = p;
    float e = beam(param, _61) * _61.lamp.z;
    if (_61.flood.x > 0.00999999977648258209228515625)
    {
        float3 q = p - float3(_61.lampAt);
        float a = dot(q.xz, _61.lampTo.xz);
        float b = length(q.xz - (_61.lampTo.xz * a));
        e += (((_61.flood.x * (1.0 - smoothstep(9.0, 26.0, b))) * smoothstep(_61.flood.y - 60.0, _61.flood.y, a)) * (1.0 - smoothstep(_61.flood.z, _61.flood.z + 60.0, a)));
    }
    raw *= (1.0 - (0.3400000035762786865234375 * smoothstep(0.3499999940395355224609375, 0.85000002384185791015625, dot(raw, float3(0.3300000131130218505859375)))));
    float3 l = float3(1.0, 0.930000007152557373046875, 0.800000011920928955078125) * e;
    if (_61.streets > 0.5)
    {
        float3 param_1 = p;
        float3 s = streetOn(param_1, _61);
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
float3 air(thread const float3& c, thread const float3& p, constant Given& _61, thread float4& gl_FragCoord)
{
    float d = length(p.xz);
    float h = 1.0 - exp(((-3.9119999408721923828125) * d) / _61.haze.w);
    h *= 0.9700000286102294921875;
    float3 q = mix(_61.haze.xyz, _61.haze2.xyz, float3(_61.haze2.w * powr(fast::max(0.0, dot(fast::normalize(p.xz + float2(9.9999997473787516355514526367188e-05)), _61.glow.xy)), 6.0)));
    float3 param = mix(c, q, float3(fast::clamp(h, 0.0, 1.0)));
    return grain(param, gl_FragCoord);
}

fragment fans_soft_f_out fans_soft_f(fans_soft_f_in in [[stage_in]], constant Given& _61 [[buffer(0)]], texture2d<float> s [[texture(3)]], sampler sSmplr [[sampler(3)]], float4 gl_FragCoord [[position]])
{
    fans_soft_f_out out = {};
    float onBody = 0.0;
    float gShade = 0.0;
    float4 q = s.sample(sSmplr, in.T);
    float d = length(in.P.xz);
    if (q.w < (0.4199999868869781494140625 - (0.20000000298023223876953125 * smoothstep(60.0, 200.0, d))))
    {
        discard_fragment();
    }
    float3 c = q.xyz / float3(q.w);
    float3 param = c;
    float3 param_1 = c * 0.800000011920928955078125;
    float3 param_2 = day(param, _61);
    float3 param_3 = in.P;
    float3 _810 = lampOn(param_1, param_2, param_3, gShade, _61);
    c = _810;
    float3 param_4 = c;
    float3 param_5 = in.P;
    out.O = float4(air(param_4, param_5, _61, gl_FragCoord), 1.0);
    return out;
}

