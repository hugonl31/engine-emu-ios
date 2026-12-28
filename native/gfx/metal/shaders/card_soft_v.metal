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
    float4 glow;
    float4 frosty;
    float4 how;
    packed_float3 at;
    float lampsOn;
    packed_float3 sunY;
    float time;
    float3 eye;
    float3 lampAt;
    float3 lampTo;
    float3 flood;
    float3 dayWhite;
    float3 was;
    float2 face;
};

struct card_soft_v_out
{
    float2 T [[user(locn0)]];
    float3 P [[user(locn1)]];
    float4 gl_Position [[position]];
};

struct card_soft_v_in
{
    float3 pos [[attribute(0)]];
    float2 uv [[attribute(1)]];
};

vertex card_soft_v_out card_soft_v(card_soft_v_in in [[stage_in]], constant Given& _22 [[buffer(0)]])
{
    card_soft_v_out out = {};
    float3 q = in.pos + float3(_22.at);
    float far = smoothstep(4200.0, 6600.0, length(q.xz));
    if (far > 0.0)
    {
        q.y = mix(q.y, fast::min(q.y, -25.0), far);
    }
    out.P = q;
    out.T = in.uv;
    bool _66 = _22.face.x != 0.0;
    bool _73;
    if (!_66)
    {
        _73 = _22.face.y != 0.0;
    }
    else
    {
        _73 = _66;
    }
    if (_73)
    {
        float3 _86 = q;
        float2 _88 = _86.xz + ((_22.face - float2(1.0, 0.0)) * in.pos.x);
        q.x = _88.x;
        q.z = _88.y;
        out.P = q;
    }
    out.gl_Position = _22.view * float4(q, 1.0);
    out.gl_Position.z = (out.gl_Position.z + out.gl_Position.w) * 0.5;       // Adjust clip-space for Metal
    out.gl_Position.y = -(out.gl_Position.y);    // Invert Y-axis for Metal
    return out;
}

