// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct calm_v_out
{
    float4 gl_Position [[position]];
};

struct calm_v_in
{
    float2 pos [[attribute(0)]];
};

vertex calm_v_out calm_v(calm_v_in in [[stage_in]])
{
    calm_v_out out = {};
    out.gl_Position = float4(in.pos, 0.0, 1.0);
    out.gl_Position.z = (out.gl_Position.z + out.gl_Position.w) * 0.5;       // Adjust clip-space for Metal
    out.gl_Position.y = -(out.gl_Position.y);    // Invert Y-axis for Metal
    return out;
}

