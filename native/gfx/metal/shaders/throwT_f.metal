// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct Given
{
    float4 box;
    packed_float3 at;
    float low;
    float2 slant;
};

struct throwT_f_out
{
    float4 O [[color(0)]];
};

struct throwT_f_in
{
    float4 T [[user(locn0)]];
    float3 Q [[user(locn1)]];
    float V [[user(locn2)]];
};

fragment throwT_f_out throwT_f(throwT_f_in in [[stage_in]], constant Given& _45 [[buffer(0)]], texture2d<float> s [[texture(1)]], sampler sSmplr [[sampler(1)]])
{
    throwT_f_out out = {};
    float c = in.V;
    float plate = 0.0;
    c = s.sample(sSmplr, in.T.xy).w;
    if (c < 0.100000001490116119384765625)
    {
        discard_fragment();
    }
    float h = in.Q.y + _45.low;
    float4 _58;
    if (plate > 0.5)
    {
        _58 = float4(0.0, 0.0, c, c * h);
    }
    else
    {
        _58 = float4(c, c * h, 0.0, 0.0);
    }
    out.O = _58;
    return out;
}

