// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#pragma clang diagnostic ignored "-Wmissing-prototypes"

#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct Given
{
    float4x4 lit;
    float4 lamp;
    float4 lampsAt[4];
    float4 lampsTo[4];
    float4 streetAt[20];
    float4 streetCol[20];
    float4 redsAt[3];
    float4x4 view;
    float4 sunA;
    float4 sunB;
    float4 sunTo;
    float4x4 lit2;
    float4 haze;
    float4 haze2;
    float4 glow;
    float4 frosty;
    packed_float3 lampAt;
    float take;
    packed_float3 lampTo;
    float lampsOn;
    packed_float3 flood;
    float streets;
    packed_float3 at;
    float time;
    float3 sunY;
    float3 eye;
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
float3 air(thread const float3& c, thread const float3& p, thread float4& gl_FragCoord, constant Given& _77)
{
    float d = length(p.xz);
    float h = 1.0 - exp(((-3.9119999408721923828125) * d) / _77.haze.w);
    h *= 0.9700000286102294921875;
    float3 q = mix(_77.haze.xyz, _77.haze2.xyz, float3(_77.haze2.w * powr(fast::max(0.0, dot(fast::normalize(p.xz + float2(9.9999997473787516355514526367188e-05)), _77.glow.xy)), 6.0)));
    float3 param = mix(c, q, float3(fast::clamp(h, 0.0, 1.0)));
    return grain(param, gl_FragCoord);
}

fragment soft_soft_f_out soft_soft_f(soft_soft_f_in in [[stage_in]], constant Given& _77 [[buffer(0)]], float4 gl_FragCoord [[position]])
{
    soft_soft_f_out out = {};
    float onBody = 0.0;
    float gShade = 0.0;
    float r = length(in.T);
    float _136;
    if (r > 1.0)
    {
        _136 = 0.0;
    }
    else
    {
        _136 = in.C.w * powr(1.0 - (r * r), 1.60000002384185791015625);
    }
    float a = _136;
    float3 param = in.C.xyz;
    float3 param_1 = in.P;
    float3 c = air(param, param_1, gl_FragCoord, _77);
    out.O = float4(c * a, a);
    return out;
}

