// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct Given
{
    float4x4 turn;
    float4 crush;
    float4 crumb;
    float4 box;
    packed_float3 at;
    float low;
    float2 slant;
};

struct throwC_f_out
{
    float4 O [[color(0)]];
};

struct throwC_f_in
{
    float4 T [[user(locn0)]];
    float3 Q [[user(locn1)]];
    float V [[user(locn2)]];
};

fragment throwC_f_out throwC_f(throwC_f_in in [[stage_in]], constant Given& _61 [[buffer(0)]], texture2d<float> s [[texture(1)]], sampler sSmplr [[sampler(1)]])
{
    throwC_f_out out = {};
    float c = in.V;
    float plate = 0.0;
    float4 _26 = s.sample(sSmplr, in.T.xy);
    bool _31 = _26.w < 0.449999988079071044921875;
    bool _47;
    if (_31)
    {
        bool _38 = in.T.z < 0.5;
        bool _46;
        if (!_38)
        {
            _46 = in.T.z > 5.5;
        }
        else
        {
            _46 = _38;
        }
        _47 = _46;
    }
    else
    {
        _47 = _31;
    }
    if (_47)
    {
        discard_fragment();
    }
    float h = in.Q.y + _61.low;
    float4 _73;
    if (plate > 0.5)
    {
        _73 = float4(0.0, 0.0, c, c * h);
    }
    else
    {
        _73 = float4(c, c * h, 0.0, 0.0);
    }
    out.O = _73;
    return out;
}

