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
    float3 lampAt;
    float3 lampTo;
    float3 flood;
    float3 lush;
};

struct glow_soft_f_out
{
    float4 O [[color(0)]];
};

struct glow_soft_f_in
{
    float2 T [[user(locn0)]];
    float4 C [[user(locn1)]];
    float3 P [[user(locn2)]];
};

fragment glow_soft_f_out glow_soft_f(glow_soft_f_in in [[stage_in]], constant Given& _74 [[buffer(0)]])
{
    glow_soft_f_out out = {};
    float onBody = 0.0;
    float gShade = 0.0;
    float r = length(in.T);
    float _23;
    if (r > 1.0)
    {
        _23 = 0.0;
    }
    else
    {
        _23 = in.C.w * (((0.550000011920928955078125 * exp(((-r) * r) * 22.0)) * 1.60000002384185791015625) + (0.5 * powr(1.0 - r, 2.599999904632568359375)));
    }
    float a = _23;
    float d = length(in.P.xz);
    a *= exp(((-1.2000000476837158203125) * d) / _74.haze.w);
    out.O = float4(in.C.xyz * a, 0.0);
    return out;
}

