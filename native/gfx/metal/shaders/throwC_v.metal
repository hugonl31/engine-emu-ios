// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#pragma clang diagnostic ignored "-Wmissing-prototypes"

#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct Given
{
    float4x4 turn;
    float4 crush;
    float4 crumb;
    float4 box;
    packed_float3 at;
    float low;
    float2 slant;
};

struct throwC_v_out
{
    float4 T [[user(locn0)]];
    float3 Q [[user(locn1)]];
    float V [[user(locn2)]];
    float4 gl_Position [[position]];
};

struct throwC_v_in
{
    float3 pos [[attribute(0)]];
    float4 uv [[attribute(1)]];
    float3 nor [[attribute(2)]];
};

static inline __attribute__((always_inline))
float3 bend(thread float3& p, thread const float3& n, thread const float& k, thread float& R, constant Given& _23)
{
    R = 0.0;
    if (_23.crush.y < 0.00999999977648258209228515625)
    {
        return p;
    }
    bool _53 = abs(p.z - _23.crumb.x) < (_23.crumb.y * 1.0299999713897705078125);
    bool _63;
    if (_53)
    {
        _63 = p.y < (_23.crumb.y * 2.059999942779541015625);
    }
    else
    {
        _63 = _53;
    }
    bool _84;
    if (_63)
    {
        bool _72 = (k > 2.5) && (k < 3.5);
        bool _83;
        if (!_72)
        {
            _83 = (n.x * n.x) > 0.999800026416778564453125;
        }
        else
        {
            _83 = _72;
        }
        _84 = _83;
    }
    else
    {
        _84 = _63;
    }
    bool w = _84;
    float _89;
    if (w)
    {
        _89 = _23.crumb.x;
    }
    else
    {
        _89 = p.z;
    }
    float t = fast::clamp((_23.crush.x - _89) / (_23.crush.x - _23.crumb.z), 0.0, 1.0);
    float d = _23.crush.y * powr(t, 1.35000002384185791015625);
    float s = _23.crush.z;
    if (w)
    {
        if ((_23.crush.w * p.x) > 0.00999999977648258209228515625)
        {
            return float3(p.x, -9.0, p.z);
        }
        float a = ((0.100000001490116119384765625 + (0.1599999964237213134765625 * sin((s * 5.0) + sign(p.x)))) * _23.crush.y) * t;
        p.z += d;
        p.x += (((p.z - _23.crumb.x) - d) * a);
        return p;
    }
    float up = smoothstep(0.3400000035762786865234375, 0.7200000286102294921875, p.y / _23.crumb.w);
    float hill = sin(3.1415998935699462890625 * powr(t, 0.800000011920928955078125));
    d *= (1.0 + ((0.1599999964237213134765625 * sin((s * 6.0) + (p.x * 1.89999997615814208984375))) * t));
    p.z += d;
    float saw = abs((fract((t * 3.099999904632568359375) + (0.2199999988079071044921875 * sin((s * 4.0) + (p.x * 2.2000000476837158203125)))) * 2.0) - 1.0) - 0.5;
    p.y += (_23.crush.y * (((up * hill) * ((0.2599999904632568359375 * (1.0 + (0.4000000059604644775390625 * sin((s * 3.0) + (p.x * 2.599999904632568359375))))) + (0.300000011920928955078125 * saw))) - ((0.0900000035762786865234375 * t) * (1.0 - up))));
    p.x += (((((sign(p.x) * _23.crush.y) * 0.070000000298023223876953125) * saw) * t) * (1.0 - up));
    p.x *= (1.0 + ((0.100000001490116119384765625 * _23.crush.y) * t));
    p += (((sin((p.yzx * float3(9.1000003814697265625, 11.30000019073486328125, 10.19999980926513671875)) + (float3(3.0, 5.0, 7.0) * s)) * float3(0.0500000007450580596923828125, 0.054999999701976776123046875, 0.039999999105930328369140625)) * fast::min(_23.crush.y, 0.800000011920928955078125)) * t);
    R = t * fast::min(1.0, _23.crush.y * 2.0);
    return p;
}

vertex throwC_v_out throwC_v(throwC_v_in in [[stage_in]], constant Given& _23 [[buffer(0)]])
{
    throwC_v_out out = {};
    float3 q = in.pos + float3(_23.at);
    out.V = 1.0;
    float3 param = in.pos;
    float3 param_1 = in.nor;
    float param_2 = in.uv.z;
    float param_3;
    float3 _361 = bend(param, param_1, param_2, param_3, _23);
    float R = param_3;
    q = (_23.turn * float4(_361, 1.0)).xyz + float3(_23.at);
    out.T = in.uv;
    out.Q = q;
    out.gl_Position = float4(((((q.xz + (_23.slant * q.y)) * _23.box.z) + _23.box.xy) * 2.0) - float2(1.0), fast::clamp((-(q.y + _23.box.w)) / 400.0, -1.0, 1.0), 1.0);
    out.gl_Position.z = (out.gl_Position.z + out.gl_Position.w) * 0.5;       // Adjust clip-space for Metal
    out.gl_Position.y = -(out.gl_Position.y);    // Invert Y-axis for Metal
    return out;
}

