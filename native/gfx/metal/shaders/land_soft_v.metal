// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#pragma clang diagnostic ignored "-Wmissing-prototypes"

#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct Given
{
    float4 heel;
    float4 fellA[6];
    float4 fellB[6];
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
    float4 loft;
    packed_float3 heelOf;
    float fellL;
    packed_float3 at;
    float lampsOn;
    packed_float3 sunY;
    float streets;
    packed_float3 eye;
    float time;
    packed_float3 lampAt;
    float bare;
    packed_float3 lampTo;
    float part;
    packed_float3 flood;
    float lampDay;
    float3 lush;
    float3 sky;
    float3 top;
    float3 disc;
    float3 stand;
    float3 rift;
    float3 rift0;
};

struct land_soft_v_out
{
    float4 C [[user(locn0)]];
    float2 W [[user(locn1)]];
    float4 D [[user(locn2)]];
    float3 P [[user(locn3)]];
    float4 gl_Position [[position]];
};

struct land_soft_v_in
{
    float3 pos [[attribute(0)]];
    float4 col [[attribute(1)]];
    float2 w [[attribute(2)]];
    float4 two [[attribute(3)]];
};

static inline __attribute__((always_inline))
void topple(thread float3& q, constant Given& _39)
{
    float done = 0.0;
    for (int i = 0; i < 6; i++)
    {
        float2 d = q.xz - _39.fellA[i].xy;
        float h = q.y - _39.fellA[i].z;
        bool leap = _39.fellB[i].w > 1.5;
        bool _185 = done < 0.5;
        bool _194;
        if (_185)
        {
            _194 = h > (leap ? (-0.60000002384185791015625) : 0.0500000007450580596923828125);
        }
        else
        {
            _194 = _185;
        }
        bool _204;
        if (_194)
        {
            _204 = dot(d, d) < _39.fellA[i].w;
        }
        else
        {
            _204 = _194;
        }
        if (_204)
        {
            done = 1.0;
            if (leap)
            {
                float3 _214 = q;
                float2 _216 = _214.xz + _39.fellB[i].xy;
                q.x = _216.x;
                q.z = _216.y;
                q.y += _39.fellB[i].z;
            }
            else
            {
                float a = dot(d, _39.fellB[i].xy);
                float s = _39.fellB[i].z;
                float c = _39.fellB[i].w;
                float3 _257 = q;
                float2 _259 = _257.xz + (_39.fellB[i].xy * ((h * s) + (a * (c - 1.0))));
                q.x = _259.x;
                q.z = _259.y;
                q.y = (_39.fellA[i].z + 0.0500000007450580596923828125) + fast::max(0.0, (h * c) - (a * s));
            }
        }
    }
}

static inline __attribute__((always_inline))
void lie(thread float3& q, thread const float& most, thread const float& wide, constant Given& _39)
{
    float2 d = q.xz - _39.heel.xy;
    float a = dot(d, _39.heel.zw);
    float b = (abs(dot(d, float2(-_39.heel.w, _39.heel.z))) - _39.heelOf[1u]) - wide;
    float h = q.y - _39.heelOf[2u];
    float k = (((smoothstep((-_39.heelOf[0u]) - 2.400000095367431640625, (-_39.heelOf[0u]) - 0.4000000059604644775390625, a) * (1.0 - smoothstep(_39.heelOf[0u], _39.heelOf[0u] + 0.300000011920928955078125, a))) * (1.0 - smoothstep(0.0, 0.25, b))) * smoothstep(0.1599999964237213134765625, 0.2599999904632568359375, h)) * (1.0 - smoothstep(most, most + 0.5, h));
    q.y -= ((0.930000007152557373046875 * h) * k);
    float3 _141 = q;
    float2 _143 = _141.xz + (_39.heel.zw * ((0.699999988079071044921875 * h) * k));
    q.x = _143.x;
    q.z = _143.y;
}

vertex land_soft_v_out land_soft_v(land_soft_v_in in [[stage_in]], constant Given& _39 [[buffer(0)]])
{
    land_soft_v_out out = {};
    float3 q = in.pos + float3(_39.at);
    float far = smoothstep(4200.0, 6600.0, length(q.xz));
    if (far > 0.0)
    {
        q.y = mix(q.y, fast::min(q.y, -25.0), far);
    }
    out.P = q;
    out.C = in.col;
    out.W = in.w;
    out.D = in.two;
    if ((_39.heelOf[0u] + _39.fellL) > 0.0)
    {
        float kind = floor((in.col.w * 255.0) + 0.5);
        if (((kind == 2.0) || (kind == 3.0)) || (kind == 19.0))
        {
            if (_39.fellL > 0.0)
            {
                float3 param = q;
                topple(param, _39);
                q = param;
            }
            if (_39.heelOf[0u] > 0.0)
            {
                float3 param_1 = q;
                float param_2 = 2.599999904632568359375;
                float param_3 = 0.0500000007450580596923828125;
                lie(param_1, param_2, param_3, _39);
                q = param_1;
            }
            out.P = q;
        }
    }
    out.gl_Position = _39.view * float4(q, 1.0);
    out.gl_Position.z = (out.gl_Position.z + out.gl_Position.w) * 0.5;       // Adjust clip-space for Metal
    out.gl_Position.y = -(out.gl_Position.y);    // Invert Y-axis for Metal
    return out;
}

