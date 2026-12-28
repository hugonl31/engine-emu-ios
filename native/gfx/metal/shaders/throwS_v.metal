// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct Given
{
    float4 box;
    packed_float3 at;
    float thin;
    float2 slant;
    float low;
};

struct throwS_v_out
{
    float4 T [[user(locn0)]];
    float3 Q [[user(locn1)]];
    float V [[user(locn2)]];
    float4 gl_Position [[position]];
};

struct throwS_v_in
{
    float3 pos [[attribute(0)]];
    float2 uv [[attribute(1)]];
    float4 lie [[attribute(2)]];
};

vertex throwS_v_out throwS_v(throwS_v_in in [[stage_in]], constant Given& _17 [[buffer(0)]])
{
    throwS_v_out out = {};
    float3 q = in.pos + float3(_17.at);
    out.V = 1.0;
    float n = length(_17.slant);
    float2 _40;
    if (n > 0.001000000047497451305389404296875)
    {
        _40 = _17.slant / float2(n);
    }
    else
    {
        _40 = float2(0.0, 1.0);
    }
    float2 t = _40;
    float x = in.lie.x;
    if ((in.uv.x < (-0.5)) && (x != 0.0))
    {
        float w = fast::max(abs(x), _17.thin);
        out.V = abs(x) / w;
        x = sign(x) * w;
    }
    float3 _106 = q;
    float2 _108 = _106.xz + ((float2(-t.y, t.x) * x) + ((t * fast::max(0.0, 0.550000011920928955078125 - n)) * in.lie.y));
    q.x = _108.x;
    q.z = _108.y;
    q.y += in.lie.y;
    out.T = float4(in.uv, step(-0.5, in.uv.x), 0.0);
    out.Q = q;
    out.gl_Position = float4(((((q.xz + (_17.slant * q.y)) * _17.box.z) + _17.box.xy) * 2.0) - float2(1.0), fast::clamp((-(q.y + _17.box.w)) / 400.0, -1.0, 1.0), 1.0);
    out.gl_Position.z = (out.gl_Position.z + out.gl_Position.w) * 0.5;       // Adjust clip-space for Metal
    out.gl_Position.y = -(out.gl_Position.y);    // Invert Y-axis for Metal
    return out;
}

