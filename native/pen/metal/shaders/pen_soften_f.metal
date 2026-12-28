// made by tools/shaders.mjs with glslang and SPIRV-Cross. Do not change by hand.
#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct pen_soften_f_out
{
    float4 O [[color(0)]];
};

struct pen_soften_f_in
{
    float2 U [[user(locn0)]];
    uint E [[user(locn3)]];
};

fragment pen_soften_f_out pen_soften_f(pen_soften_f_in in [[stage_in]], texture2d<float> p0 [[texture(1)]], sampler p0Smplr [[sampler(1)]])
{
    pen_soften_f_out out = {};
    float2 s = float2(1.0) / float2(int2(p0.get_width(), p0.get_height()));
    s *= select(float2(1.0, 0.0), float2(0.0, 1.0), bool2((in.E >> uint(31)) != 0u));
    float sg = float(in.E & 65535u) / 64.0;
    float q = (-0.5) / (sg * sg);
    float _all = 1.0;
    int n = int(ceil(sg * 3.0));
    float4 v = p0.sample(p0Smplr, in.U, level(0.0));
    for (int i = 1; (i <= n) && (i < 96); i += 2)
    {
        float x = float(i);
        float a = exp((q * x) * x);
        float b = exp((q * (x + 1.0)) * (x + 1.0));
        float w = a + b;
        float at = x + (b / w);
        v += ((p0.sample(p0Smplr, (in.U + (s * at)), level(0.0)) + p0.sample(p0Smplr, (in.U - (s * at)), level(0.0))) * w);
        _all += (2.0 * w);
    }
    out.O = v / float4(_all);
    return out;
}

