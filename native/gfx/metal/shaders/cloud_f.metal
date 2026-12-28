// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#pragma clang diagnostic ignored "-Wmissing-prototypes"

#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct Given
{
    float4 at;
    float4 roll;
    packed_float3 view;
    float t;
    packed_float3 hor;
    float o;
    float2 mist;
    float glow;
};

struct cloud_f_out
{
    float4 O [[color(0)]];
};

struct cloud_f_in
{
    float2 U [[user(locn0)]];
    float Y [[user(locn1)]];
};

static inline __attribute__((always_inline))
float3 grain(thread const float3& c, thread float4& gl_FragCoord)
{
    float n = 52.98291778564453125 * fract(dot(gl_FragCoord.xy, float2(0.067110560834407806396484375, 0.005837149918079376220703125)));
    return c + ((fract(float3(n, n + 0.37000000476837158203125, n + 0.709999978542327880859375)) - float3(0.5)) / float3(255.0));
}

fragment cloud_f_out cloud_f(cloud_f_in in [[stage_in]], constant Given& _64 [[buffer(0)]], texture2d<float> a [[texture(1)]], texture2d<float> b [[texture(2)]], sampler aSmplr [[sampler(1)]], sampler bSmplr [[sampler(2)]], float4 gl_FragCoord [[position]])
{
    cloud_f_out out = {};
    float4 c = mix(a.sample(aSmplr, in.U), b.sample(bSmplr, in.U), float4(_64.t));
    float2 d = (in.U - float2(0.550000011920928955078125, 0.5)) * float2(1.2000000476837158203125, 1.0);
    float _85 = c.w;
    float4 _103 = c;
    float3 _105 = _103.xyz + ((float3(0.62000000476837158203125, 0.60000002384185791015625, 0.7200000286102294921875) * (_85 * _64.glow)) * exp((-dot(d, d)) * 14.0));
    c.x = _105.x;
    c.y = _105.y;
    c.z = _105.z;
    float4 _115 = c;
    float _122 = c.w;
    float3 _141 = mix(_115.xyz, float3(_64.hor) * _122, float3(_64.mist.y * smoothstep(_64.mist.x + 0.0040000001899898052215576171875, _64.mist.x - 0.01200000010430812835693359375, in.Y)));
    c.x = _141.x;
    c.y = _141.y;
    c.z = _141.z;
    float3 param = c.xyz;
    out.O = float4(fast::max(float3(0.0), grain(param, gl_FragCoord)) * step(0.00200000009499490261077880859375, c.w), c.w) * _64.o;
    return out;
}

