// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct Given
{
    float4 box;
    packed_float3 at;
    float thin;
    float2 slant;
    float low;
};

struct throwS_f_out
{
    float4 O [[color(0)]];
};

struct throwS_f_in
{
    float4 T [[user(locn0)]];
    float3 Q [[user(locn1)]];
    float V [[user(locn2)]];
};

fragment throwS_f_out throwS_f(throwS_f_in in [[stage_in]], constant Given& _52 [[buffer(0)]], texture2d<float> s [[texture(1)]], sampler sSmplr [[sampler(1)]])
{
    throwS_f_out out = {};
    float c = in.V;
    float plate = 0.0;
    if (in.T.z > 0.5)
    {
        c = s.sample(sSmplr, in.T.xy).w;
        if (c < 0.100000001490116119384765625)
        {
            discard_fragment();
        }
    }
    float h = in.Q.y + _52.low;
    float4 _64;
    if (plate > 0.5)
    {
        _64 = float4(0.0, 0.0, c, c * h);
    }
    else
    {
        _64 = float4(c, c * h, 0.0, 0.0);
    }
    out.O = _64;
    return out;
}

