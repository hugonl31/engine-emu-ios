// made by tools/shaders.mjs with glslang and SPIRV-Cross. Do not change by hand.
#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct pen_plain_f_out
{
    float4 O [[color(0)]];
};

struct pen_plain_f_in
{
    float2 U [[user(locn0)]];
};

fragment pen_plain_f_out pen_plain_f(pen_plain_f_in in [[stage_in]], texture2d<float> p0 [[texture(1)]], sampler p0Smplr [[sampler(1)]])
{
    pen_plain_f_out out = {};
    out.O = float4(p0.sample(p0Smplr, in.U, level(0.0)).xyz, 1.0);
    return out;
}

