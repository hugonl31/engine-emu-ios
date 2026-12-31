// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct Given
{
    float4 box;
    packed_float3 at;
    float _all;
    float2 slant;
    float low;
};

struct throwL_v_out
{
    float4 T [[user(locn0)]];
    float3 Q [[user(locn1)]];
    float V [[user(locn2)]];
    float4 gl_Position [[position]];
};

struct throwL_v_in
{
    float3 pos [[attribute(0)]];
    float4 col [[attribute(1)]];
    float2 w [[attribute(2)]];
};

vertex throwL_v_out throwL_v(throwL_v_in in [[stage_in]], constant Given& _17 [[buffer(0)]])
{
    throwL_v_out out = {};
    float3 q = in.pos + float3(_17.at);
    out.V = 1.0;
    out.T = float4(float(abs(in.w.y - 0.001000000047497451305389404296875) < 9.9999997473787516355514526367188e-06));
    int k = int((in.col.w * 255.0) + 0.5);
    if (((_17._all < 0.5) && (k != 3)) && (k != 19))
    {
        q = float3(10000000.0);
    }
    out.Q = q;
    out.gl_Position = float4(((((q.xz + (_17.slant * q.y)) * _17.box.z) + _17.box.xy) * 2.0) - float2(1.0), fast::clamp((-(q.y + _17.box.w)) / 400.0, -1.0, 1.0), 1.0);
    out.gl_Position.z = (out.gl_Position.z + out.gl_Position.w) * 0.5;       // Adjust clip-space for Metal
    out.gl_Position.y = -(out.gl_Position.y);    // Invert Y-axis for Metal
    return out;
}

