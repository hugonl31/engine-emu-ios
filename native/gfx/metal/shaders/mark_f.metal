// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct Given
{
    float z;
    float al;
};

struct mark_f_out
{
    float4 O [[color(0)]];
};

fragment mark_f_out mark_f(constant Given& _13 [[buffer(0)]])
{
    mark_f_out out = {};
    out.O = float4(0.0, 0.0, 0.0, _13.al);
    return out;
}

