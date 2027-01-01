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
    float4 dash;
    packed_float3 at;
    float lampsOn;
    packed_float3 sunY;
    float streets;
    packed_float3 eye;
    float time;
    packed_float3 lampAt;
    float twin;
    packed_float3 lampTo;
    float first;
    packed_float3 flood;
    float dark;
    packed_float3 lush;
    float wet;
    packed_float3 midCol;
    float white;
    packed_float3 solidCol;
    float bare;
    packed_float3 edgeCol;
    float part;
    float3 innerCol;
    float3 laneCol;
    float3 sky;
    float3 disc;
    float3 snow;
};

struct road_soft_v_out
{
    float2 R [[user(locn0)]];
    float4 A [[user(locn1)]];
    float4 B [[user(locn2)]];
    float4 E [[user(locn3)]];
    float4 T [[user(locn4)]];
    float4 U [[user(locn5)]];
    float4 V [[user(locn6)]];
    float3 P [[user(locn7)]];
    float4 gl_Position [[position]];
};

struct road_soft_v_in
{
    float3 pos [[attribute(0)]];
    float2 r [[attribute(1)]];
    float4 a [[attribute(2)]];
    float4 b [[attribute(3)]];
    float4 e [[attribute(4)]];
    float4 t [[attribute(5)]];
    float4 u [[attribute(6)]];
    float4 v [[attribute(7)]];
};

vertex road_soft_v_out road_soft_v(road_soft_v_in in [[stage_in]], constant Given& _24 [[buffer(0)]])
{
    road_soft_v_out out = {};
    float3 q = in.pos + float3(_24.at);
    float far = smoothstep(4200.0, 6600.0, length(q.xz));
    if (far > 0.0)
    {
        q.y = mix(q.y, fast::min(q.y, -25.0), far);
    }
    out.P = q;
    out.R = in.r;
    out.A = in.a;
    out.B = in.b;
    out.E = in.e;
    out.T = in.t;
    out.U = in.u;
    out.V = in.v;
    out.gl_Position = _24.view * float4(q, 1.0);
    out.gl_Position.z = (out.gl_Position.z + out.gl_Position.w) * 0.5;       // Adjust clip-space for Metal
    out.gl_Position.y = -(out.gl_Position.y);    // Invert Y-axis for Metal
    return out;
}

