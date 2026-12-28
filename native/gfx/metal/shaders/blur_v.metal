// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct Given
{
    float4 run;
    float2 goal;
};

struct blur_v_out
{
    float2 U [[user(locn0)]];
    float4 gl_Position [[position]];
};

struct blur_v_in
{
    float2 pos [[attribute(0)]];
};

vertex blur_v_out blur_v(blur_v_in in [[stage_in]])
{
    blur_v_out out = {};
    out.U = (in.pos * 0.5) + float2(0.5);
    out.gl_Position = float4(in.pos, 0.0, 1.0);
    out.gl_Position.z = (out.gl_Position.z + out.gl_Position.w) * 0.5;       // Adjust clip-space for Metal
    out.gl_Position.y = -(out.gl_Position.y);    // Invert Y-axis for Metal
    return out;
}

