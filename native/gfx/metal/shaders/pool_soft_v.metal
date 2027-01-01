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
    float drops;
    packed_float3 lampTo;
    float pale;
    float3 flood;
    float3 lush;
    float3 sky;
    float3 top;
    float3 disc;
    float3 low;
    float3 dayWhite;
};

struct pool_soft_v_out
{
    float2 T [[user(locn0)]];
    float4 C [[user(locn1)]];
    float4 A0 [[user(locn2)]];
    float4 A1 [[user(locn3)]];
    float4 A2 [[user(locn4)]];
    float4 A3 [[user(locn5)]];
    float3 P [[user(locn6)]];
    float4 gl_Position [[position]];
};

struct pool_soft_v_in
{
    float3 pos [[attribute(0)]];
    float2 uv [[attribute(1)]];
    float4 col [[attribute(2)]];
    float4 b0 [[attribute(3)]];
    float4 b1 [[attribute(4)]];
    float4 b2 [[attribute(5)]];
    float4 b3 [[attribute(6)]];
};

vertex pool_soft_v_out pool_soft_v(pool_soft_v_in in [[stage_in]], constant Given& _24 [[buffer(0)]])
{
    pool_soft_v_out out = {};
    float3 q = in.pos + float3(_24.at);
    float far = smoothstep(4200.0, 6600.0, length(q.xz));
    if (far > 0.0)
    {
        q.y = mix(q.y, fast::min(q.y, -25.0), far);
    }
    out.P = q;
    q.y += 0.01400000043213367462158203125;
    out.P = q;
    out.T = in.uv;
    out.C = in.col;
    out.A0 = in.b0;
    out.A1 = in.b1;
    out.A2 = in.b2;
    out.A3 = in.b3;
    out.gl_Position = _24.view * float4(q, 1.0);
    out.gl_Position.z = (out.gl_Position.z + out.gl_Position.w) * 0.5;       // Adjust clip-space for Metal
    out.gl_Position.y = -(out.gl_Position.y);    // Invert Y-axis for Metal
    return out;
}

