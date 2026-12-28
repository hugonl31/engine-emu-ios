// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct Given
{
    float4 box;
    packed_float3 at;
    float road;
    float2 slant;
    float low;
};

struct throwP_f_out
{
    float4 O [[color(0)]];
};

struct throwP_f_in
{
    float4 T [[user(locn0)]];
    float3 Q [[user(locn1)]];
    float V [[user(locn2)]];
};

fragment throwP_f_out throwP_f(throwP_f_in in [[stage_in]], constant Given& _31 [[buffer(0)]])
{
    throwP_f_out out = {};
    float c = in.V;
    float plate = 0.0;
    plate = in.T.x;
    float h = in.Q.y + _31.low;
    float4 _45;
    if (plate > 0.5)
    {
        _45 = float4(0.0, 0.0, c, c * h);
    }
    else
    {
        _45 = float4(c, c * h, 0.0, 0.0);
    }
    out.O = _45;
    return out;
}

