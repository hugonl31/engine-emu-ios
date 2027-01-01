// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct Given
{
    float3 dayWhite;
    float wide;
};

struct drip_v_out
{
    float2 T [[user(locn0)]];
    float4 C [[user(locn1)]];
    float4 gl_Position [[position]];
};

struct drip_v_in
{
    float2 pos [[attribute(0)]];
    float2 uv [[attribute(1)]];
    float4 col [[attribute(2)]];
};

vertex drip_v_out drip_v(drip_v_in in [[stage_in]])
{
    drip_v_out out = {};
    out.T = in.uv;
    out.C = in.col;
    out.gl_Position = float4(in.pos, 0.0, 1.0);
    out.gl_Position.z = (out.gl_Position.z + out.gl_Position.w) * 0.5;       // Adjust clip-space for Metal
    out.gl_Position.y = -(out.gl_Position.y);    // Invert Y-axis for Metal
    return out;
}

