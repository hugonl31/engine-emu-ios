// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct Given
{
    float4 at;
    float4 roll;
    packed_float3 view;
    float t;
    packed_float3 hor;
    float o;
    float2 mist;
    float glow;
};

struct cloud_v_out
{
    float2 U [[user(locn0)]];
    float Y [[user(locn1)]];
    float4 gl_Position [[position]];
};

struct cloud_v_in
{
    float2 pos [[attribute(0)]];
};

vertex cloud_v_out cloud_v(cloud_v_in in [[stage_in]], constant Given& _33 [[buffer(0)]])
{
    cloud_v_out out = {};
    out.U = float2(in.pos.x, 1.0 - in.pos.y);
    float e = (in.pos.x - 0.5) * _33.at.z;
    float k = _33.at.x * 0.3499999940395355224609375;
    float D = fast::max(0.119999997317790985107421875, cos(_33.at.x) - (e * sin(k)));
    float x = (sin(_33.at.x) + (e * cos(k))) / D;
    float y = (_33.at.y + (in.pos.y * _33.at.w)) / D;
    float2 p = float2(x / _33.view[0u], (y / _33.view[1u]) + _33.view[2u]);
    out.Y = p.y;
    float2 d = float2(p.x * _33.roll.z, p.y - _33.roll.w);
    p = float2(((d.x * _33.roll.y) + (d.y * _33.roll.x)) / _33.roll.z, (_33.roll.w + (d.y * _33.roll.y)) - (d.x * _33.roll.x));
    out.gl_Position = float4(p, 0.99989998340606689453125, 1.0);
    out.gl_Position.z = (out.gl_Position.z + out.gl_Position.w) * 0.5;       // Adjust clip-space for Metal
    out.gl_Position.y = -(out.gl_Position.y);    // Invert Y-axis for Metal
    return out;
}

