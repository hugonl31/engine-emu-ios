// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct Given
{
    float4 pa;
    float4 pb;
    float4 roll;
    float3 view;
    float t;
    float3 hor;
    float clear;
    float2 yhs;
    float2 mist;
};

struct hills_v_out
{
    float2 U [[user(locn0)]];
    float4 gl_Position [[position]];
};

struct hills_v_in
{
    float2 pos [[attribute(0)]];
};

vertex hills_v_out hills_v(hills_v_in in [[stage_in]])
{
    hills_v_out out = {};
    out.U = in.pos;
    out.gl_Position = float4(in.pos, 0.99989998340606689453125, 1.0);
    out.gl_Position.z = (out.gl_Position.z + out.gl_Position.w) * 0.5;       // Adjust clip-space for Metal
    out.gl_Position.y = -(out.gl_Position.y);    // Invert Y-axis for Metal
    return out;
}

