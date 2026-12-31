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
    float4 puff;
    float4 gale;
    float4 wave;
    float4 runs;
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
    float3 land;
    float3 stand;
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
float dry(thread const float3& q, constant Given& _34)
{
    bool _104 = _34.how.w < 0.5;
    bool _114;
    if (!_104)
    {
        _114 = q.y > _34.eaveA[0].w;
    }
    else
    {
        _114 = _104;
    }
    if (_114)
    {
        return 0.0;
    }
    float e = 1000000.0;
    for (int i = 0; i < 3; i++)
    {
        e = fast::min(e, fast::min(dot(_34.eaveA[i].xy, q.xz) + _34.eaveA[i].z, dot(_34.eaveB[i].xy, q.xz) + _34.eaveB[i].z));
    }
    return smoothstep(-0.119999997317790985107421875, 0.119999997317790985107421875, e);
}

static inline __attribute__((always_inline))
float gustAt(thread const float2& p, thread const float2& w, constant Given& _34)
{
    float x = (dot(p, _34.gale.xy) + (13.0 * sin((w.x * 0.02099999971687793731689453125) + (w.y * 0.0130000002682209014892578125)))) + (7.0 * sin((w.x * 0.0170000009238719940185546875) - (w.y * 0.034000001847743988037109375)));
    return (_34.wave.z * sin(_34.wave.x - (x * _34.runs.x))) + (_34.wave.w * sin(_34.wave.y - (x * _34.runs.y)));
}

vertex drop_soft_v_out drop_soft_v(drop_soft_v_in in [[stage_in]], constant Given& _34 [[buffer(0)]])
{
    drop_soft_v_out out = {};
    float3 q = in.pos + _34.at;
    float far = smoothstep(4200.0, 6600.0, length(q.xz));
    if (far > 0.0)
    {
        q.y = mix(q.y, fast::min(q.y, -25.0), far);
    }
    out.P = q;
    float off = 0.0;
    out.T = float2((in.uv.x * 2.0) - 1.0, in.uv.y);
    int kind = int(_34.how.z + 0.5);
    bool puffs = kind >= 4;
    if (puffs)
    {
        kind -= 4;
    }
    float3 r = in.pos;
    float die = fract((r.x * 17.299999237060546875) + (r.z * 5.099999904632568359375));
    if (kind >= 2)
    {
        float u = (_34.time * ((kind == 2) ? 6.5 : 2.2000000476837158203125)) + (die * 9.0);
        float k = floor(u);
        float t = u - k;
        r = fract(r + float3(k * 0.617999970912933349609375, 0.0, k * 0.4140000045299530029296875));
        q = (mod((((r * float3(_34.box)) + float3(_34.shift)) - float3(_34.mid)) + (float3(_34.box) * 0.5), float3(_34.box)) - (float3(_34.box) * 0.5)) + float3(_34.mid);
        q.y = _34.trail.y + dot(q.xz, _34.trail.xz);
        float3 param = q;
        off = dry(param, _34);
        float d = length(q);
        float _323;
        if (kind == 2)
        {
            _323 = 0.5 + t;
        }
        else
        {
            _323 = 1.0;
        }
        float w = fast::max(_34.how.x * _323, (d * _34.px) * 0.60000002384185791015625);
        float3 X = fast::normalize(float3(-q.z, 0.0, q.x));
        if (kind == 2)
        {
            q += (((X * out.T.x) * w) * 1.39999997615814208984375);
            q.y += ((((in.uv.y * 0.5) + 0.5) * w) * 1.60000002384185791015625);
            out.A = (1.0 - t) * fast::min(1.0, (_34.how.x * 1.5) / ((d * _34.px) * 0.60000002384185791015625));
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
        q = (mod((((r * float3(_34.box)) + float3(_34.shift)) - float3(_34.mid)) + (float3(_34.box) * 0.5), float3(_34.box)) - (float3(_34.box) * 0.5)) + float3(_34.mid);
        q.x += ((_34.how.y * 0.3499999940395355224609375) * sin((_34.time * (0.800000011920928955078125 + r.x)) + (r.y * 40.0)));
        q.z += ((_34.how.y * 0.3499999940395355224609375) * sin((_34.time * (0.699999988079071044921875 + r.z)) + (r.x * 40.0)));
        if (kind == 1)
        {
            q.y += ((_34.how.y * 0.300000011920928955078125) * sin((_34.time * (1.2999999523162841796875 + r.y)) + (r.z * 30.0)));
        }
        float come = 1.0;
        if (puffs)
        {
            float y = (q.y - _34.mid[1u]) + (_34.box[1u] * 0.5);
            if (_34.puff.w < 1.0)
            {
                float u_1 = fract(((_34.time * _34.puff.z) * (0.699999988079071044921875 + (0.60000002384185791015625 * die))) + (die * 7.0));
                come = ((smoothstep(0.0, 0.0599999986588954925537109375, u_1) * (1.0 - smoothstep(_34.puff.w - 0.0500000007450580596923828125, _34.puff.w, u_1))) * smoothstep(0.0, 0.4000000059604644775390625, y)) * (1.0 - smoothstep(_34.box[1u] - 0.60000002384185791015625, _34.box[1u], y));
                q.y = (_34.land.y + dot(q.xz, _34.land.xz)) + y;
            }
            else
            {
                float2 param_1 = q.xz;
                float2 param_2 = q.xz + _34.stand.xz;
                come = smoothstep(_34.puff.x, _34.puff.y, gustAt(param_1, param_2, _34) + (0.300000011920928955078125 * (die - 0.5)));
                q.y = ((_34.land.y + dot(q.xz, _34.land.xz)) + 0.0500000007450580596923828125) + ((((_34.box[1u] * r.y) * r.y) * (0.449999988079071044921875 + (0.550000011920928955078125 * abs(sin((_34.time * (1.10000002384185791015625 + die)) + (r.x * 40.0)))))) * (0.4000000059604644775390625 + (0.60000002384185791015625 * come)));
            }
        }
        float3 param_3 = q;
        off = dry(param_3, _34);
        float d_1 = length(q);
        float w_1 = fast::max(_34.how.x * (0.699999988079071044921875 + (0.699999988079071044921875 * die)), (d_1 * _34.px) * 0.550000011920928955078125);
        float size = _34.how.x * (0.699999988079071044921875 + (0.699999988079071044921875 * die));
        float3 t_1 = _34.trail * (0.819999992847442626953125 + (0.36000001430511474609375 * die));
        float3 dir = q / float3(fast::max(d_1, 0.00999999977648258209228515625));
        float3 S = cross(dir, t_1);
        float sl = length(S);
        float3 _709;
        if (sl > 9.9999997473787516355514526367188e-06)
        {
            _709 = S / float3(sl);
        }
        else
        {
            _709 = fast::normalize(float3(-dir.z, 0.0, dir.x));
        }
        S = _709;
        float3 along = cross(S, dir);
        if (kind == 1)
        {
            float a = (_34.time * (3.0 + (5.0 * die))) + (die * 40.0);
            float3 X_1 = fast::normalize(float3(-dir.z, 0.0, dir.x));
            float3 Y = float3(0.0, 1.0, 0.0);
            q += ((((((X_1 * cos(a)) + (Y * sin(a))) * out.T.x) * w_1) * 1.5) + (((((Y * cos(a)) - (X_1 * sin(a))) * in.uv.y) * w_1) * (0.25 + (0.75 * abs(sin(a * 0.699999988079071044921875))))));
        }
        else
        {
            q += (((t_1 * (-(in.uv.x - 0.5))) + (((along * out.T.x) * w_1) * (-1.0))) + ((S * in.uv.y) * w_1));
        }
        float3 e = abs(q - float3(_34.mid)) / (float3(_34.box) * 0.5);
        float _833;
        if (puffs)
        {
            _833 = fast::max(e.x, e.z);
        }
        else
        {
            _833 = fast::max(e.x, fast::max(e.y, e.z));
        }
        float rim = _833;
        out.A = (((come * fast::min(1.0, powr(size / ((d_1 * _34.px) * 0.550000011920928955078125), 0.800000011920928955078125))) * smoothstep(1.0, 2.599999904632568359375, d_1)) * (1.0 - smoothstep(0.819999992847442626953125, 1.0, rim))) / (1.0 + (sl * 0.0199999995529651641845703125));
    }
    out.A *= (1.0 - off);
    out.P = q;
    out.gl_Position = _34.view * float4(q, 1.0);
    out.gl_Position.z = (out.gl_Position.z + out.gl_Position.w) * 0.5;       // Adjust clip-space for Metal
    out.gl_Position.y = -(out.gl_Position.y);    // Invert Y-axis for Metal
    return out;
}

