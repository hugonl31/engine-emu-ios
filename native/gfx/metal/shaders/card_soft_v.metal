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
    packed_float3 stand;
    float lampsOn;
    packed_float3 at;
    float time;
    float3 sunY;
    float3 eye;
    float3 lampAt;
    float3 lampTo;
    float3 flood;
    float3 lush;
    float3 dayWhite;
    float3 was;
    float2 face;
};

struct card_soft_v_out
{
    float2 T [[user(locn0)]];
    float Die [[user(locn1)]];
    float Near [[user(locn2)]];
    float3 P [[user(locn3)]];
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
    out.Near = 1.0;
    if (in.uv.x > 1.5)
    {
        out.T.x -= 2.0;
        out.Near = 1.0 - smoothstep(520.0, 700.0, length(q.xz));
        if (out.Near <= 0.0)
        {
            q = float3(0.0, 9000.0, 0.0);
        }
        out.P = q;
    }
    bool _95 = _22.face.x != 0.0;
    bool _102;
    if (!_95)
    {
        _102 = _22.face.y != 0.0;
    }
    else
    {
        _102 = _95;
    }
    if (_102)
    {
        float3 _113 = q;
        float2 _115 = _113.xz + ((_22.face - float2(1.0, 0.0)) * in.pos.x);
        q.x = _115.x;
        q.z = _115.y;
        out.P = q;
    }
    float2 at_ = q.xz + float2(_22.stand[0], _22.stand[2]);
    out.Die = (0.60000002384185791015625 * sin((at_.x * 0.23000000417232513427734375) + (at_.y * 0.17000000178813934326171875))) + (0.4000000059604644775390625 * sin(((at_.x * 0.0610000006854534149169921875) - (at_.y * 0.09700000286102294921875)) + 1.7000000476837158203125));
    out.gl_Position = _22.view * float4(q, 1.0);
    out.gl_Position.z = (out.gl_Position.z + out.gl_Position.w) * 0.5;       // Adjust clip-space for Metal
    out.gl_Position.y = -(out.gl_Position.y);    // Invert Y-axis for Metal
    return out;
}

