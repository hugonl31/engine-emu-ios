// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#pragma clang diagnostic ignored "-Wmissing-prototypes"

#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

// Implementation of the GLSL mod() function, which is slightly different than Metal fmod()
template<typename Tx, typename Ty>
inline Tx mod(Tx x, Ty y)
{
    return x - y * floor(x / y);
}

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
    float time;
    packed_float3 sunY;
    float cheer;
    packed_float3 eye;
    float lampsOn;
    packed_float3 lampAt;
    float streets;
    float3 lampTo;
    float3 flood;
    float3 lush;
};

struct fans_soft_v_out
{
    float2 T [[user(locn0)]];
    float3 P [[user(locn1)]];
    float4 gl_Position [[position]];
};

struct fans_soft_v_in
{
    float3 pos [[attribute(0)]];
    float2 uv [[attribute(1)]];
    float4 col [[attribute(2)]];
};

vertex fans_soft_v_out fans_soft_v(fans_soft_v_in in [[stage_in]], constant Given& _24 [[buffer(0)]])
{
    fans_soft_v_out out = {};
    float3 q = in.pos + float3(_24.at);
    float far = smoothstep(4200.0, 6600.0, length(q.xz));
    if (far > 0.0)
    {
        q.y = mix(q.y, fast::min(q.y, -25.0), far);
    }
    out.P = q;
    float n = floor((in.col.x * 255.0) + 0.5);
    float die = in.col.y;
    float t = (_24.time * (0.449999988079071044921875 + (0.5 * die))) + (die * 37.0);
    float k = floor(t);
    float r = fract(abs(sin((k * 12.98980045318603515625) + (die * 78.233001708984375)) * 43758.546875));
    float f = 0.0;
    if (r < (0.100000001490116119384765625 + (0.86000001430511474609375 * _24.cheer)))
    {
        float h = fract(r * 7.30000019073486328125);
        float _124;
        if (h < 0.300000011920928955078125)
        {
            _124 = 3.0;
        }
        else
        {
            _124 = 1.0 + mod(floor((_24.time * (3.2000000476837158203125 + (2.2000000476837158203125 * die))) + (die * 9.0)), 2.0);
        }
        f = _124;
        q.y += ((0.119999997317790985107421875 * abs(sin((_24.time * (5.0 + (2.0 * in.col.z))) + (die * 40.0)))) * smoothstep(0.4000000059604644775390625, 1.0, _24.cheer));
    }
    float3 X = fast::normalize(float3(-q.z, 0.0, q.x));
    q += ((X * in.uv.x) * 0.550000011920928955078125);
    q.y += (in.uv.y * 2.2000000476837158203125);
    out.P = q;
    out.T = float2(((n + 0.5) + (in.uv.x * 0.4799999892711639404296875)) / 16.0, (((f + 1.0) - 0.008000000379979610443115234375) - (in.uv.y * 0.98500001430511474609375)) / 4.0);
    out.gl_Position = _24.view * float4(q, 1.0);
    out.gl_Position.z = (out.gl_Position.z + out.gl_Position.w) * 0.5;       // Adjust clip-space for Metal
    out.gl_Position.y = -(out.gl_Position.y);    // Invert Y-axis for Metal
    return out;
}

