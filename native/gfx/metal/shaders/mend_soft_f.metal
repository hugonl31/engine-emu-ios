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
    float3 at;
    float cover;
    float3 sunY;
    float lampsOn;
    float3 eye;
    float streets;
    float3 lampAt;
    float time;
    float3 lampTo;
    float3 flood;
    float3 lush;
};

struct mend_soft_f_out
{
    float4 O [[color(0)]];
};

struct mend_soft_f_in
{
    float3 F [[user(locn0)]];
};

fragment mend_soft_f_out mend_soft_f(mend_soft_f_in in [[stage_in]])
{
    mend_soft_f_out out = {};
    float onBody = 0.0;
    float gShade = 0.0;
    out.O = float4(in.F, 1.0);
    return out;
}

