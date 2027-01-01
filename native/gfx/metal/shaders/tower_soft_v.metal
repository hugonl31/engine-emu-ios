// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct Given
{
    float4x4 view;
    float4 sunA;
    float4 sunB;
    float4 sunTo;
    float4x4 lit;
    float4x4 lit2;
    float4 haze;
    float4 haze2;
    float4 lamp;
    float4 lampsAt[4];
    float4 lampsTo[4];
    float4 streetAt[20];
    float4 streetCol[20];
    float4 glow;
    float4 frosty;
    packed_float3 at;
    float lampsOn;
    packed_float3 sunY;
    float streets;
    packed_float3 eye;
    float time;
    packed_float3 lampAt;
    float part;
    float3 lampTo;
    float3 flood;
    float3 lush;
};

struct tower_soft_v_out
{
    float3 T [[user(locn0)]];
    float3 P [[user(locn1)]];
    float4 gl_Position [[position]];
};

struct tower_soft_v_in
{
    float3 pos [[attribute(0)]];
    float2 uv [[attribute(1)]];
    float2 ex [[attribute(2)]];
};

vertex tower_soft_v_out tower_soft_v(tower_soft_v_in in [[stage_in]], constant Given& _24 [[buffer(0)]])
{
    tower_soft_v_out out = {};
    float3 q = in.pos + float3(_24.at);
    float far = smoothstep(4200.0, 6600.0, length(q.xz));
    if (far > 0.0)
    {
        q.y = mix(q.y, fast::min(q.y, -25.0), far);
    }
    out.P = q;
    out.T = float3(in.uv, in.ex.y);
    if (in.ex.x != 0.0)
    {
        float2 e = fast::normalize(q.xz + float2(9.9999997473787516355514526367188e-05));
        float3 _93 = q;
        float2 _95 = _93.xz + (float2(-e.y, e.x) * in.ex.x);
        q.x = _95.x;
        q.z = _95.y;
        out.P = q;
    }
    out.gl_Position = _24.view * float4(q, 1.0);
    out.gl_Position.z = (out.gl_Position.z + out.gl_Position.w) * 0.5;       // Adjust clip-space for Metal
    out.gl_Position.y = -(out.gl_Position.y);    // Invert Y-axis for Metal
    return out;
}

