// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct calm_f_out
{
    float4 O [[color(0)]];
};

fragment calm_f_out calm_f(texture2d<float> a [[texture(1)]], sampler aSmplr [[sampler(1)]], float4 gl_FragCoord [[position]])
{
    calm_f_out out = {};
    int2 p = int2(gl_FragCoord.xy);
    int2 m = int2(a.get_width(), a.get_height()) - int2(1);
    float3 c = a.read(uint2(p), 0).xyz;
    float3 s = c;
    float3 n = float3(1.0);
    float t = 6.283185482025146484375 * fract(52.98291778564453125 * fract(dot(gl_FragCoord.xy, float2(0.067110560834407806396484375, 0.005837149918079376220703125))));
    for (float i = 0.0; i < 28.0; i += 1.0)
    {
        float r = 40.0 * sqrt((i + 0.5) / 28.0);
        float3 q = a.read(uint2(clamp(p + int2(float2(cos(t), sin(t)) * r), int2(0), m)), 0).xyz;
        float3 w = float3(1.0) - smoothstep(float3(1.39999997615814208984375), float3(3.2000000476837158203125), abs(q - c) * 255.0);
        w *= fast::min(w.x, fast::min(w.y, w.z));
        s += (q * w);
        n += w;
        t += 2.3999631404876708984375;
    }
    out.O = float4(s / n, 1.0);
    return out;
}

