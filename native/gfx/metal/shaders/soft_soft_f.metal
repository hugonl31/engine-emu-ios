// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#pragma clang diagnostic ignored "-Wmissing-prototypes"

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
    packed_float3 at;
    float lampsOn;
    packed_float3 sunY;
    float time;
    float3 eye;
    float3 lampAt;
    float3 lampTo;
    float3 flood;
    float3 lush;
};

struct soft_soft_f_out
{
    float4 O [[color(0)]];
};

struct soft_soft_f_in
{
    float2 T [[user(locn0)]];
    float4 C [[user(locn1)]];
    float3 P [[user(locn2)]];
};

static inline __attribute__((always_inline))
float3 grain(thread const float3& c, thread float4& gl_FragCoord)
{
    float n = 52.98291778564453125 * fract(dot(gl_FragCoord.xy, float2(0.067110560834407806396484375, 0.005837149918079376220703125)));
    return c + ((fract(float3(n, n + 0.37000000476837158203125, n + 0.709999978542327880859375)) - float3(0.5)) / float3(255.0));
}

static inline __attribute__((always_inline))
float3 air(thread const float3& c, thread const float3& p, thread float4& gl_FragCoord, constant Given& _72)
{
    float d = length(p.xz);
    float h = 1.0 - exp(((-3.9119999408721923828125) * d) / _72.haze.w);
    h *= 0.9700000286102294921875;
    float3 q = mix(_72.haze.xyz, _72.haze2.xyz, float3(_72.haze2.w * powr(fast::max(0.0, dot(fast::normalize(p.xz + float2(9.9999997473787516355514526367188e-05)), _72.glow.xy)), 6.0)));
    float3 param = mix(c, q, float3(fast::clamp(h, 0.0, 1.0)));
    return grain(param, gl_FragCoord);
}

fragment soft_soft_f_out soft_soft_f(soft_soft_f_in in [[stage_in]], constant Given& _72 [[buffer(0)]], float4 gl_FragCoord [[position]])
{
    soft_soft_f_out out = {};
    float onBody = 0.0;
    float gShade = 0.0;
    float r = length(in.T);
    float _132;
    if (r > 1.0)
    {
        _132 = 0.0;
    }
    else
    {
        _132 = in.C.w * powr(1.0 - (r * r), 1.60000002384185791015625);
    }
    float a = _132;
    float3 param = in.C.xyz;
    float3 param_1 = in.P;
    float3 c = air(param, param_1, gl_FragCoord, _72);
    out.O = float4(c * a, a);
    return out;
}

