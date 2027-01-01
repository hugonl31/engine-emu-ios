// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct Given
{
    float4 lens2;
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
    float cover;
    packed_float3 sunY;
    float lampsOn;
    packed_float3 eye;
    float streets;
    packed_float3 lampAt;
    float time;
    float3 lampTo;
    float3 flood;
    float3 lush;
};

struct mend_soft_v_out
{
    float3 F [[user(locn0)]];
    float3 P [[user(locn1)]];
    float4 gl_Position [[position]];
};

struct mend_soft_v_in
{
    float3 pos [[attribute(0)]];
    float3 n [[attribute(1)]];
    float4 col [[attribute(2)]];
};

vertex mend_soft_v_out mend_soft_v(mend_soft_v_in in [[stage_in]], constant Given& _24 [[buffer(0)]])
{
    mend_soft_v_out out = {};
    float3 q = in.pos + float3(_24.at);
    float far = smoothstep(4200.0, 6600.0, length(q.xz));
    if (far > 0.0)
    {
        q.y = mix(q.y, fast::min(q.y, -25.0), far);
    }
    out.P = q;
    float d = length(q.xz);
    float h = fast::max(0.5, -q.y);
    float k = 1.0;
    float2 w = q.xz / float2(fast::max(d, 0.00999999977648258209228515625));
    if (in.n.z != 0.0)
    {
        float hw = abs(in.n.z);
        float al = abs(dot(in.n.xy, w));
        float side = sqrt(fast::max(0.0, 1.0 - fast::min(1.0, al * al)));
        float foot = fast::max((_24.lens2.x * fast::max(d, 2.0)) * (side + (al * fast::min(d / h, 60.0))), abs(dot(in.n.xy, _24.lens2.yz))) * 0.62000000476837158203125;
        float g = fast::max(hw, foot);
        k = hw / g;
        float3 _148 = q;
        float2 _150 = _148.xz + (in.n.xy * g);
        q.x = _150.x;
        q.z = _150.y;
    }
    else
    {
        k = 1.0 - smoothstep(170.0, 330.0, d);
    }
    k *= (((1.0 - smoothstep(150.0, 320.0, d)) * _24.cover) * exp((-_24.lens2.w) * d));
    q.y += 0.01200000010430812835693359375;
    out.P = q;
    out.F = mix(float3(0.5), in.col.xyz * 0.996089994907379150390625, float3(k));
    out.gl_Position = _24.view * float4(q, 1.0);
    out.gl_Position.z = (out.gl_Position.z + out.gl_Position.w) * 0.5;       // Adjust clip-space for Metal
    out.gl_Position.y = -(out.gl_Position.y);    // Invert Y-axis for Metal
    return out;
}

