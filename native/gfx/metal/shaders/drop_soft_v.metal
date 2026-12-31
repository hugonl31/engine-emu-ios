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
    float4 how;
    float4 eaveA[3];
    float4 eaveB[3];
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
    float4 tint;
    packed_float3 box;
    float px;
    packed_float3 shift;
    float time;
    packed_float3 mid;
    float lampsOn;
    float3 trail;
    float3 at;
    float3 sunY;
    float3 eye;
    float3 lampAt;
    float3 lampTo;
    float3 flood;
    float3 lush;
};

struct drop_soft_v_out
{
    float2 T [[user(locn0)]];
    float A [[user(locn1)]];
    float3 P [[user(locn2)]];
    float4 gl_Position [[position]];
};

struct drop_soft_v_in
{
    float3 pos [[attribute(0)]];
    float2 uv [[attribute(1)]];
};

static inline __attribute__((always_inline))
float dry(thread const float3& q, constant Given& _25)
{
    bool _32 = _25.how.w < 0.5;
    bool _44;
    if (!_32)
    {
        _44 = q.y > _25.eaveA[0].w;
    }
    else
    {
        _44 = _32;
    }
    if (_44)
    {
        return 0.0;
    }
    float e = 1000000.0;
    for (int i = 0; i < 3; i++)
    {
        e = fast::min(e, fast::min(dot(_25.eaveA[i].xy, q.xz) + _25.eaveA[i].z, dot(_25.eaveB[i].xy, q.xz) + _25.eaveB[i].z));
    }
    return smoothstep(-0.119999997317790985107421875, 0.119999997317790985107421875, e);
}

vertex drop_soft_v_out drop_soft_v(drop_soft_v_in in [[stage_in]], constant Given& _25 [[buffer(0)]])
{
    drop_soft_v_out out = {};
    float3 q = in.pos + _25.at;
    float far = smoothstep(4200.0, 6600.0, length(q.xz));
    if (far > 0.0)
    {
        q.y = mix(q.y, fast::min(q.y, -25.0), far);
    }
    out.P = q;
    float off = 0.0;
    out.T = float2((in.uv.x * 2.0) - 1.0, in.uv.y);
    int kind = int(_25.how.z + 0.5);
    float3 r = in.pos;
    float die = fract((r.x * 17.299999237060546875) + (r.z * 5.099999904632568359375));
    if (kind >= 2)
    {
        float u = (_25.time * ((kind == 2) ? 6.5 : 2.2000000476837158203125)) + (die * 9.0);
        float k = floor(u);
        float t = u - k;
        r = fract(r + float3(k * 0.617999970912933349609375, 0.0, k * 0.4140000045299530029296875));
        q = (mod((((r * float3(_25.box)) + float3(_25.shift)) - float3(_25.mid)) + (float3(_25.box) * 0.5), float3(_25.box)) - (float3(_25.box) * 0.5)) + float3(_25.mid);
        q.y = _25.trail.y + dot(q.xz, _25.trail.xz);
        float3 param = q;
        off = dry(param, _25);
        float d = length(q);
        float _248;
        if (kind == 2)
        {
            _248 = 0.5 + t;
        }
        else
        {
            _248 = 1.0;
        }
        float w = fast::max(_25.how.x * _248, (d * _25.px) * 0.60000002384185791015625);
        float3 X = fast::normalize(float3(-q.z, 0.0, q.x));
        if (kind == 2)
        {
            q += (((X * out.T.x) * w) * 1.39999997615814208984375);
            q.y += ((((in.uv.y * 0.5) + 0.5) * w) * 1.60000002384185791015625);
            out.A = (1.0 - t) * fast::min(1.0, (_25.how.x * 1.5) / ((d * _25.px) * 0.60000002384185791015625));
        }
        else
        {
            q.y += ((((0.0500000007450580596923828125 + ((0.4000000059604644775390625 * die) * die)) * 4.0) * t) * (1.0 - t));
            q += ((X * out.T.x) * w);
            q.y += (in.uv.y * w);
            out.A = 1.0;
        }
        out.A *= (1.0 - smoothstep(10.0, 22.0, d));
    }
    else
    {
        q = (mod((((r * float3(_25.box)) + float3(_25.shift)) - float3(_25.mid)) + (float3(_25.box) * 0.5), float3(_25.box)) - (float3(_25.box) * 0.5)) + float3(_25.mid);
        q.x += ((_25.how.y * 0.3499999940395355224609375) * sin((_25.time * (0.800000011920928955078125 + r.x)) + (r.y * 40.0)));
        q.z += ((_25.how.y * 0.3499999940395355224609375) * sin((_25.time * (0.699999988079071044921875 + r.z)) + (r.x * 40.0)));
        if (kind == 1)
        {
            q.y += ((_25.how.y * 0.300000011920928955078125) * sin((_25.time * (1.2999999523162841796875 + r.y)) + (r.z * 30.0)));
        }
        float3 param_1 = q;
        off = dry(param_1, _25);
        float d_1 = length(q);
        float w_1 = fast::max(_25.how.x * (0.699999988079071044921875 + (0.699999988079071044921875 * die)), (d_1 * _25.px) * 0.550000011920928955078125);
        float size = _25.how.x * (0.699999988079071044921875 + (0.699999988079071044921875 * die));
        float3 t_1 = _25.trail * (0.819999992847442626953125 + (0.36000001430511474609375 * die));
        float3 dir = q / float3(fast::max(d_1, 0.00999999977648258209228515625));
        float3 S = cross(dir, t_1);
        float sl = length(S);
        float3 _502;
        if (sl > 9.9999997473787516355514526367188e-06)
        {
            _502 = S / float3(sl);
        }
        else
        {
            _502 = fast::normalize(float3(-dir.z, 0.0, dir.x));
        }
        S = _502;
        float3 along = cross(S, dir);
        if (kind == 1)
        {
            float a = (_25.time * (3.0 + (5.0 * die))) + (die * 40.0);
            float3 X_1 = fast::normalize(float3(-dir.z, 0.0, dir.x));
            float3 Y = float3(0.0, 1.0, 0.0);
            q += ((((((X_1 * cos(a)) + (Y * sin(a))) * out.T.x) * w_1) * 1.5) + (((((Y * cos(a)) - (X_1 * sin(a))) * in.uv.y) * w_1) * (0.25 + (0.75 * abs(sin(a * 0.699999988079071044921875))))));
        }
        else
        {
            q += (((t_1 * (-(in.uv.x - 0.5))) + (((along * out.T.x) * w_1) * (-1.0))) + ((S * in.uv.y) * w_1));
        }
        float3 e = abs(q - float3(_25.mid)) / (float3(_25.box) * 0.5);
        float rim = fast::max(e.x, fast::max(e.y, e.z));
        out.A = ((fast::min(1.0, powr(size / ((d_1 * _25.px) * 0.550000011920928955078125), 0.800000011920928955078125)) * smoothstep(1.0, 2.599999904632568359375, d_1)) * (1.0 - smoothstep(0.819999992847442626953125, 1.0, rim))) / (1.0 + (sl * 0.0199999995529651641845703125));
    }
    out.A *= (1.0 - off);
    out.P = q;
    out.gl_Position = _25.view * float4(q, 1.0);
    out.gl_Position.z = (out.gl_Position.z + out.gl_Position.w) * 0.5;       // Adjust clip-space for Metal
    out.gl_Position.y = -(out.gl_Position.y);    // Invert Y-axis for Metal
    return out;
}

