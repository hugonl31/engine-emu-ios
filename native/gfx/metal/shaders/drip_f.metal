// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct Given
{
    packed_float3 dayWhite;
    float wide;
};

struct drip_f_out
{
    float4 O [[color(0)]];
};

struct drip_f_in
{
    float2 T [[user(locn0)]];
    float4 C [[user(locn1)]];
};

fragment drip_f_out drip_f(drip_f_in in [[stage_in]], constant Given& _95 [[buffer(0)]], texture2d<float> shot [[texture(1)]], sampler shotSmplr [[sampler(1)]], float4 gl_FragCoord [[position]])
{
    drip_f_out out = {};
    float kind = floor((in.C.w / 8.0) + 0.001000000047497451305389404296875);
    float own = fract(in.C.w) * 6.280000209808349609375;
    float soft = fast::clamp(1.10000002384185791015625 / in.C.z, 0.100000001490116119384765625, 0.60000002384185791015625);
    float2 t = in.T;
    if (kind > 2.5)
    {
        float a = (((1.0 - (in.T.y * in.T.y)) * smoothstep(1.0, 0.699999988079071044921875, abs(in.T.x))) * 0.4600000083446502685546875) * fast::clamp(1.60000002384185791015625 / in.C.z, 0.1599999964237213134765625, 1.0);
        float3 c = shot.sample(shotSmplr, fast::clamp(in.C.xy + float2(0.0, 0.2199999988079071044921875), float2(0.0199999995529651641845703125), float2(0.980000019073486328125)), level(log2(_95.wide / 24.0))).xyz;
        out.O = float4(c * 1.0499999523162841796875, 1.0) * a;
        return out;
    }
    t.y *= (1.0 + (0.1599999964237213134765625 * t.x));
    float an = precise::atan2(t.y, t.x);
    float rim = (1.0 - (0.070000000298023223876953125 * sin((an * 2.0) + own))) - (0.0500000007450580596923828125 * sin((an * 3.0) + (own * 2.2999999523162841796875)));
    float d = length(t) / (rim * 0.939999997615814208984375);
    float a_1 = smoothstep(1.0, 1.0 - soft, d);
    if (a_1 < 0.00999999977648258209228515625)
    {
        discard_fragment();
    }
    if (kind > 0.5)
    {
        float n = 0.5 + ((0.5 * sin((in.T.x * 7.0) + (own * 5.0))) * sin((in.T.y * 8.0) - (own * 3.0)));
        float3 _200;
        if (kind > 1.5)
        {
            _200 = float3(0.20000000298023223876953125, 0.17000000178813934326171875, 0.0900000035762786865234375);
        }
        else
        {
            _200 = fast::max(float3(_95.dayWhite) * (0.800000011920928955078125 + (0.1599999964237213134765625 * n)), (shot.sample(shotSmplr, in.C.xy, level(log2(_95.wide / 24.0))).xyz * 1.35000002384185791015625) + float3(0.02999999932944774627685546875));
        }
        float3 c_1 = _200;
        float _235;
        if (kind > 1.5)
        {
            _235 = 0.699999988079071044921875;
        }
        else
        {
            _235 = 0.62000000476837158203125 + ((0.3300000131130218505859375 * n) * (1.0 - (d * 0.5)));
        }
        a_1 *= _235;
        out.O = float4(c_1, 1.0) * a_1;
        return out;
    }
    float2 s = ((gl_FragCoord.xy - (in.C.xy * float2(int2(shot.get_width(), shot.get_height())))) / float2(fast::max(in.C.z, 1.0))) * 0.939999997615814208984375;
    float b = d * d;
    float2 p = float2(in.C.x, 0.660000026226043701171875) - ((s * float2(0.2599999904632568359375, 0.300000011920928955078125)) * (1.0 + (0.5 * b)));
    p = fast::clamp(abs(p), float2(0.0), float2(0.980000019073486328125));
    float _305;
    if (p.x > 1.0)
    {
        _305 = 2.0 - p.x;
    }
    else
    {
        _305 = p.x;
    }
    p.x = _305;
    float3 c_2 = shot.sample(shotSmplr, p, level(fast::clamp(log2((_95.wide * 0.319999992847442626953125) / fast::max(in.C.z, 1.0)) - 0.89999997615814208984375, 0.0, 9.0))).xyz;
    c_2 = fast::max(c_2 * 0.300000011920928955078125, (c_2 * 1.89999997615814208984375) - (float3(_95.dayWhite) * 0.3400000035762786865234375)) * (1.0 - (0.7799999713897705078125 * smoothstep(0.449999988079071044921875, 1.0, d)));
    c_2 += (float3(_95.dayWhite) * ((0.300000011920928955078125 * smoothstep(0.4199999868869781494140625, 0.0, length(s - float2(-0.2800000011920928955078125, 0.4000000059604644775390625)))) + ((0.1599999964237213134765625 * smoothstep(-0.100000001490116119384765625, -0.800000011920928955078125, s.y)) * smoothstep(1.0499999523162841796875, 0.699999988079071044921875, d))));
    out.O = (float4(c_2, 1.0) * a_1) * 0.939999997615814208984375;
    return out;
}

