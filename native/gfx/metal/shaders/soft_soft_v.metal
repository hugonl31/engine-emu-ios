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

struct soft_soft_v_out
{
    float2 T [[user(locn0)]];
    float4 C [[user(locn1)]];
    float3 P [[user(locn2)]];
    float4 gl_Position [[position]];
};

struct soft_soft_v_in
{
    float3 pos [[attribute(0)]];
    float2 uv [[attribute(1)]];
    float4 col [[attribute(2)]];
};

static inline __attribute__((always_inline))
float dipped(thread const float3& q, thread const float3& to, thread const float& gap)
{
    float a = dot(q.xz, to.xz);
    if ((a < 0.100000001490116119384765625) || (a > 220.0))
    {
        return 0.0;
    }
    float b = dot(q.xz, float2(-to.z, to.x));
    float c = b - (0.0500000007450580596923828125 * a);
    float w = (gap + 0.550000011920928955078125) + (((c > 0.0) ? 0.20000000298023223876953125 : 0.1500000059604644775390625) * a);
    float k = (gap + 1.2999999523162841796875) + (0.4199999868869781494140625 * a);
    float e = (0.7599999904632568359375 * exp(((-c) * c) / (w * w))) + (0.23999999463558197021484375 * exp(((-b) * b) / (k * k)));
    float v = ((q.y - (a * to.y)) + (0.00999999977648258209228515625 * a)) - (0.100000001490116119384765625 * fast::clamp(b - (0.0199999995529651641845703125 * a), 0.0, 0.100000001490116119384765625 * a));
    return ((e * ((0.63999998569488525390625 * smoothstep(0.0, 2.2000000476837158203125, a)) + (0.36000001430511474609375 * smoothstep(3.0, 15.0, a)))) * exp((-fast::max(0.0, a - 10.0)) / (30.0 + (14.0 * smoothstep(0.0, 0.100000001490116119384765625, b / a))))) * mix(1.0, 0.100000001490116119384765625 * exp((-v) / (1.5 + (0.0500000007450580596923828125 * a))), smoothstep(-0.02999999932944774627685546875, 0.119999997317790985107421875 + (0.01200000010430812835693359375 * a), v));
}

static inline __attribute__((always_inline))
float high(thread const float3& q, thread const float3& to, thread const float& gap, constant Given& _260)
{
    float a = dot(q.xz, to.xz);
    if ((a < 2.0) || (a > 600.0))
    {
        return 0.0;
    }
    float b = dot(q.xz, float2(-to.z, to.x));
    float w = (gap + 0.89999997615814208984375) + (0.100000001490116119384765625 * a);
    float k = (gap + 3.0) + (0.5 * a);
    float v = fast::max(0.0, q.y - (a * (to.y + 0.0350000001490116119384765625)));
    return ((smoothstep(2.0, 34.0, a) * exp((-fast::max(0.0, a - 34.0)) / (95.0 * fast::max(1.0, _260.lamp.y)))) * (exp(((-b) * b) / (w * w)) + (0.37999999523162841796875 * exp(((-b) * b) / (k * k))))) * exp(((-v) * v) / (0.300000011920928955078125 + ((0.001599999959580600261688232421875 * a) * a)));
}

static inline __attribute__((always_inline))
float beam(thread const float3& p, constant Given& _260)
{
    float e = 0.0;
    if ((_260.lamp.x + _260.lamp.y) > 0.00999999977648258209228515625)
    {
        float3 q = p - float3(_260.lampAt);
        if (_260.lamp.x > 0.00999999977648258209228515625)
        {
            float3 param = q;
            float3 param_1 = float3(_260.lampTo);
            float param_2 = _260.lamp.w;
            e = (1.7999999523162841796875 * _260.lamp.x) * dipped(param, param_1, param_2);
        }
        if (_260.lamp.y > 0.00999999977648258209228515625)
        {
            float3 param_3 = q;
            float3 param_4 = float3(_260.lampTo);
            float param_5 = _260.lamp.w;
            e += ((1.39999997615814208984375 * fast::min(1.0, _260.lamp.y)) * high(param_3, param_4, param_5, _260));
        }
    }
    for (int i = 0; i < 4; i++)
    {
        if (float(i) >= _260.lampsOn)
        {
            break;
        }
        float3 q_1 = p - _260.lampsAt[i].xyz;
        float a = dot(q_1.xz, _260.lampsTo[i].xz);
        if ((a > 0.100000001490116119384765625) && (a < 60.0))
        {
            float3 param_6 = q_1;
            float3 param_7 = _260.lampsTo[i].xyz;
            float param_8 = _260.lampsAt[i].w;
            e += ((((1.39999997615814208984375 * _260.lampsTo[i].w) * dipped(param_6, param_7, param_8)) * (1.0 - smoothstep(6.0, 60.0, a))) * (1.0 - (0.4000000059604644775390625 * smoothstep(6.0, 34.0, a))));
        }
    }
    return e;
}

static inline __attribute__((always_inline))
float3 streetOn(thread const float3& p, constant Given& _260)
{
    float3 s = float3(0.0);
    for (int i = 0; i < 20; i++)
    {
        if (float(i) >= _260.streets)
        {
            break;
        }
        float3 q = p - _260.streetAt[i].xyz;
        float r = dot(q, q);
        if (r < 3600.0)
        {
            float h = _260.streetCol[i].w;
            float k = h / fast::max(r, 0.800000011920928955078125 * h);
            k = (k * sqrt(k)) * (1.0 - (r / 3600.0));
            s += (_260.streetCol[i].xyz * ((_260.streetAt[i].w * k) * smoothstep(0.4000000059604644775390625, -1.2000000476837158203125, q.y)));
        }
    }
    return s;
}

static inline __attribute__((always_inline))
float3 glint(thread const float3& p, constant Given& _260)
{
    float _532;
    if (_260.lamp.z > 0.0040000001899898052215576171875)
    {
        float3 param = p;
        _532 = beam(param, _260) * _260.lamp.z;
    }
    else
    {
        _532 = 0.0;
    }
    float e = _532;
    if (_260.flood[0u] > 0.00999999977648258209228515625)
    {
        float3 q = p - float3(_260.lampAt);
        float a = dot(q.xz, float2(_260.lampTo[0], _260.lampTo[2]));
        float b = length(q.xz - (float2(_260.lampTo[0], _260.lampTo[2]) * a));
        e += (((_260.flood[0u] * (1.0 - smoothstep(9.0, 26.0, b))) * smoothstep(_260.flood[1u] - 60.0, _260.flood[1u], a)) * (1.0 - smoothstep(_260.flood[2u], _260.flood[2u] + 60.0, a)));
    }
    float3 l = (float3(1.0, 0.939999997615814208984375, 0.819999992847442626953125) * e) * 0.89999997615814208984375;
    if (_260.streets > 0.5)
    {
        float3 param_1 = p;
        float3 s = streetOn(param_1, _260) * 0.60000002384185791015625;
        l += (s / float3(1.0 + fast::max(s.x, s.z)));
    }
    for (int i = 0; i < 3; i++)
    {
        if (_260.redsAt[i].w > 0.00999999977648258209228515625)
        {
            float3 q_1 = p - _260.redsAt[i].xyz;
            l += ((float3(1.0, 0.100000001490116119384765625, 0.0599999986588954925537109375) * _260.redsAt[i].w) / float3(1.0 + (1.60000002384185791015625 * dot(q_1, q_1))));
        }
    }
    return l;
}

vertex soft_soft_v_out soft_soft_v(soft_soft_v_in in [[stage_in]], constant Given& _260 [[buffer(0)]])
{
    soft_soft_v_out out = {};
    float3 q = in.pos + float3(_260.at);
    float far = smoothstep(4200.0, 6600.0, length(q.xz));
    if (far > 0.0)
    {
        q.y = mix(q.y, fast::min(q.y, -25.0), far);
    }
    out.P = q;
    out.T = in.uv;
    out.C = in.col;
    if (_260.take > 0.5)
    {
        float3 param = q;
        float4 _735 = out.C;
        float4 _741 = out.C;
        float3 _743 = _741.xyz + ((fast::clamp(in.col.xyz / fast::max(float3(0.0500000007450580596923828125), (_260.lit * float4(0.5, 0.5, 0.5, 1.0)).xyz * 2.0), float3(0.0), float3(0.89999997615814208984375)) * glint(param, _260)) * (float3(1.0) - (_735.xyz * 0.60000002384185791015625)));
        out.C.x = _743.x;
        out.C.y = _743.y;
        out.C.z = _743.z;
    }
    out.gl_Position = _260.view * float4(q, 1.0);
    out.gl_Position.z = (out.gl_Position.z + out.gl_Position.w) * 0.5;       // Adjust clip-space for Metal
    out.gl_Position.y = -(out.gl_Position.y);    // Invert Y-axis for Metal
    return out;
}

