// made by tools/shaders.mjs with glslang and SPIRV-Cross. Do not change by hand.
#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct Given
{
    float4 to;
    float4 from;
    float4 T[126];
};

struct pen_page_v_out
{
    float2 U [[user(locn0)]];
    float4 C [[user(locn1)]];
    uint K [[user(locn2)]];
    uint E [[user(locn3)]];
    float4 gl_Position [[position]];
};

struct pen_page_v_in
{
    float2 pos [[attribute(0)]];
    float2 uv [[attribute(1)]];
    float4 col [[attribute(2)]];
    uint k [[attribute(3)]];
    uint e [[attribute(4)]];
};

vertex pen_page_v_out pen_page_v(pen_page_v_in in [[stage_in]], constant Given& _52 [[buffer(0)]])
{
    pen_page_v_out out = {};
    out.U = in.uv;
    out.C = float4(in.col.xyz * in.col.w, in.col.w);
    out.K = in.k;
    out.E = in.e;
    out.gl_Position = float4((in.pos * _52.to.xy) + _52.to.zw, 0.0, 1.0);
    out.gl_Position.z = (out.gl_Position.z + out.gl_Position.w) * 0.5;       // Adjust clip-space for Metal
    out.gl_Position.y = -(out.gl_Position.y);    // Invert Y-axis for Metal
    return out;
}

