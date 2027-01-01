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
    float4 tint;
    float4x4 lit;
    float4 lamp;
    float4 lampsAt[4];
    float4 lampsTo[4];
    float4 streetAt[20];
    float4 streetCol[20];
    float4 redsAt[3];
    float4 gale;
    float4 wave;
    float4 runs;
    float4x4 view;
    float4 sunA;
    float4 sunB;
    float4 sunTo;
    float4x4 lit2;
    float4 haze;
    float4 haze2;
    float4 glow;
    float4 frosty;
    packed_float3 box;
    float px;
    packed_float3 shift;
    float time;
    packed_float3 mid;
    float lampsOn;
    packed_float3 trail;
    float streets;
    packed_float3 land;
    float sheer;
    float3 stand;
    float3 hue;
    float3 lampAt;
    float3 lampTo;
    float3 flood;
    float3 at;
    float3 sunY;
    float3 eye;
    float3 lush;
};

struct drop_soft_v_out
{
    float2 T [[user(locn0)]];
    float A [[user(locn1)]];
    float3 C [[user(locn2)]];
    float3 P [[user(locn3)]];
    float4 gl_Position [[position]];
};

struct drop_soft_v_in
{
    float3 pos [[attribute(0)]];
    float2 uv [[attribute(1)]];
};

static inline __attribute__((always_inline))
float dry(thread const float3& q, constant Given& _271)
{
    bool _746 = _271.how.w < 0.5;
    bool _755;
    if (!_746)
    {
        _755 = q.y > _271.eaveA[0].w;
    }
    else
    {
        _755 = _746;
    }
    if (_755)
    {
        return 0.0;
    }
    float e = 1000000.0;
    for (int i = 0; i < 3; i++)
    {
        e = fast::min(e, fast::min(dot(_271.eaveA[i].xy, q.xz) + _271.eaveA[i].z, dot(_271.eaveB[i].xy, q.xz) + _271.eaveB[i].z));
    }
    return smoothstep(-0.119999997317790985107421875, 0.119999997317790985107421875, e);
}

static inline __attribute__((always_inline))
float gustAt(thread const float2& p, thread const float2& w, constant Given& _271)
{
    float x = (dot(p, _271.gale.xy) + (13.0 * sin((w.x * 0.02099999971687793731689453125) + (w.y * 0.0130000002682209014892578125)))) + (7.0 * sin((w.x * 0.0170000009238719940185546875) - (w.y * 0.034000001847743988037109375)));
    return (_271.wave.z * sin(_271.wave.x - (x * _271.runs.x))) + (_271.wave.w * sin(_271.wave.y - (x * _271.runs.y)));
}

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
float high(thread const float3& q, thread const float3& to, thread const float& gap, constant Given& _271)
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
    return ((smoothstep(2.0, 34.0, a) * exp((-fast::max(0.0, a - 34.0)) / (95.0 * fast::max(1.0, _271.lamp.y)))) * (exp(((-b) * b) / (w * w)) + (0.37999999523162841796875 * exp(((-b) * b) / (k * k))))) * exp(((-v) * v) / (0.300000011920928955078125 + ((0.001599999959580600261688232421875 * a) * a)));
}

static inline __attribute__((always_inline))
float beam(thread const float3& p, constant Given& _271)
{
    float e = 0.0;
    if ((_271.lamp.x + _271.lamp.y) > 0.00999999977648258209228515625)
    {
        float3 q = p - _271.lampAt;
        if (_271.lamp.x > 0.00999999977648258209228515625)
        {
            float3 param = q;
            float3 param_1 = _271.lampTo;
            float param_2 = _271.lamp.w;
            e = (1.7999999523162841796875 * _271.lamp.x) * dipped(param, param_1, param_2);
        }
        if (_271.lamp.y > 0.00999999977648258209228515625)
        {
            float3 param_3 = q;
            float3 param_4 = _271.lampTo;
            float param_5 = _271.lamp.w;
            e += ((1.39999997615814208984375 * fast::min(1.0, _271.lamp.y)) * high(param_3, param_4, param_5, _271));
        }
    }
    for (int i = 0; i < 4; i++)
    {
        if (float(i) >= _271.lampsOn)
        {
            break;
        }
        float3 q_1 = p - _271.lampsAt[i].xyz;
        float a = dot(q_1.xz, _271.lampsTo[i].xz);
        if ((a > 0.100000001490116119384765625) && (a < 60.0))
        {
            float3 param_6 = q_1;
            float3 param_7 = _271.lampsTo[i].xyz;
            float param_8 = _271.lampsAt[i].w;
            e += ((((1.39999997615814208984375 * _271.lampsTo[i].w) * dipped(param_6, param_7, param_8)) * (1.0 - smoothstep(6.0, 60.0, a))) * (1.0 - (0.4000000059604644775390625 * smoothstep(6.0, 34.0, a))));
        }
    }
    return e;
}

static inline __attribute__((always_inline))
float3 streetOn(thread const float3& p, constant Given& _271)
{
    float3 s = float3(0.0);
    for (int i = 0; i < 20; i++)
    {
        if (float(i) >= _271.streets)
        {
            break;
        }
        float3 q = p - _271.streetAt[i].xyz;
        float r = dot(q, q);
        if (r < 3600.0)
        {
            float h = _271.streetCol[i].w;
            float k = h / fast::max(r, 0.800000011920928955078125 * h);
            k = (k * sqrt(k)) * (1.0 - (r / 3600.0));
            s += (_271.streetCol[i].xyz * ((_271.streetAt[i].w * k) * smoothstep(0.4000000059604644775390625, -1.2000000476837158203125, q.y)));
        }
    }
    return s;
}

static inline __attribute__((always_inline))
float3 glint(thread const float3& p, constant Given& _271)
{
    float _545;
    if (_271.lamp.z > 0.0040000001899898052215576171875)
    {
        float3 param = p;
        _545 = beam(param, _271) * _271.lamp.z;
    }
    else
    {
        _545 = 0.0;
    }
    float e = _545;
    if (_271.flood.x > 0.00999999977648258209228515625)
    {
        float3 q = p - _271.lampAt;
        float a = dot(q.xz, _271.lampTo.xz);
        float b = length(q.xz - (_271.lampTo.xz * a));
        e += (((_271.flood.x * (1.0 - smoothstep(9.0, 26.0, b))) * smoothstep(_271.flood.y - 60.0, _271.flood.y, a)) * (1.0 - smoothstep(_271.flood.z, _271.flood.z + 60.0, a)));
    }
    float3 l = (float3(1.0, 0.939999997615814208984375, 0.819999992847442626953125) * e) * 0.89999997615814208984375;
    if (_271.streets > 0.5)
    {
        float3 param_1 = p;
        float3 s = streetOn(param_1, _271) * 0.60000002384185791015625;
        l += (s / float3(1.0 + fast::max(s.x, s.z)));
    }
    for (int i = 0; i < 3; i++)
    {
        if (_271.redsAt[i].w > 0.00999999977648258209228515625)
        {
            float3 q_1 = p - _271.redsAt[i].xyz;
            l += ((float3(1.0, 0.100000001490116119384765625, 0.0599999986588954925537109375) * _271.redsAt[i].w) / float3(1.0 + (1.60000002384185791015625 * dot(q_1, q_1))));
        }
    }
    return l;
}

vertex drop_soft_v_out drop_soft_v(drop_soft_v_in in [[stage_in]], constant Given& _271 [[buffer(0)]])
{
    drop_soft_v_out out = {};
    float3 q = in.pos + _271.at;
    float far = smoothstep(4200.0, 6600.0, length(q.xz));
    if (far > 0.0)
    {
        q.y = mix(q.y, fast::min(q.y, -25.0), far);
    }
    out.P = q;
    float off = 0.0;
    out.T = float2((in.uv.x * 2.0) - 1.0, in.uv.y);
    int kind = int(_271.how.z + 0.5);
    bool puffs = kind >= 4;
    if (puffs)
    {
        kind -= 4;
    }
    float3 r = in.pos;
    float die = fract((r.x * 17.299999237060546875) + (r.z * 5.099999904632568359375));
    float3 M;
    if (kind >= 2)
    {
        float u = (_271.time * ((kind == 2) ? 6.5 : 2.2000000476837158203125)) + (die * 9.0);
        float k = floor(u);
        float t = u - k;
        r = fract(r + float3(k * 0.617999970912933349609375, 0.0, k * 0.4140000045299530029296875));
        q = (mod((((r * float3(_271.box)) + float3(_271.shift)) - float3(_271.mid)) + (float3(_271.box) * 0.5), float3(_271.box)) - (float3(_271.box) * 0.5)) + float3(_271.mid);
        q.y = _271.trail[1u] + dot(q.xz, float2(_271.trail[0], _271.trail[2]));
        M = q;
        float3 param = q;
        off = dry(param, _271);
        float d = length(q);
        float _957;
        if (kind == 2)
        {
            _957 = 0.5 + t;
        }
        else
        {
            _957 = 1.0;
        }
        float w = fast::max(_271.how.x * _957, (d * _271.px) * 0.60000002384185791015625);
        float3 X = fast::normalize(float3(-q.z, 0.0, q.x));
        if (kind == 2)
        {
            q += (((X * out.T.x) * w) * 1.39999997615814208984375);
            q.y += ((((in.uv.y * 0.5) + 0.5) * w) * 1.60000002384185791015625);
            out.A = (1.0 - t) * fast::min(1.0, (_271.how.x * 1.5) / ((d * _271.px) * 0.60000002384185791015625));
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
        q = (mod((((r * float3(_271.box)) + float3(_271.shift)) - float3(_271.mid)) + (float3(_271.box) * 0.5), float3(_271.box)) - (float3(_271.box) * 0.5)) + float3(_271.mid);
        q.x += ((_271.how.y * 0.3499999940395355224609375) * sin((_271.time * (0.800000011920928955078125 + r.x)) + (r.y * 40.0)));
        q.z += ((_271.how.y * 0.3499999940395355224609375) * sin((_271.time * (0.699999988079071044921875 + r.z)) + (r.x * 40.0)));
        if (kind == 1)
        {
            q.y += ((_271.how.y * 0.300000011920928955078125) * sin((_271.time * (1.2999999523162841796875 + r.y)) + (r.z * 30.0)));
        }
        float come = 1.0;
        if (puffs)
        {
            float y = (q.y - _271.mid[1u]) + (_271.box[1u] * 0.5);
            if (_271.puff.w < 1.0)
            {
                float u_1 = fract(((_271.time * _271.puff.z) * (0.699999988079071044921875 + (0.60000002384185791015625 * die))) + (die * 7.0));
                come = ((smoothstep(0.0, 0.0599999986588954925537109375, u_1) * (1.0 - smoothstep(_271.puff.w - 0.0500000007450580596923828125, _271.puff.w, u_1))) * smoothstep(0.0, 0.4000000059604644775390625, y)) * (1.0 - smoothstep(_271.box[1u] - 0.60000002384185791015625, _271.box[1u], y));
                q.y = (_271.land[1u] + dot(q.xz, float2(_271.land[0], _271.land[2]))) + y;
            }
            else
            {
                float2 param_1 = q.xz;
                float2 param_2 = q.xz + _271.stand.xz;
                come = smoothstep(_271.puff.x, _271.puff.y, gustAt(param_1, param_2, _271) + (0.300000011920928955078125 * (die - 0.5)));
                q.y = ((_271.land[1u] + dot(q.xz, float2(_271.land[0], _271.land[2]))) + 0.0500000007450580596923828125) + ((((_271.box[1u] * r.y) * r.y) * (0.449999988079071044921875 + (0.550000011920928955078125 * abs(sin((_271.time * (1.10000002384185791015625 + die)) + (r.x * 40.0)))))) * (0.4000000059604644775390625 + (0.60000002384185791015625 * come)));
            }
        }
        M = q;
        float3 param_3 = q;
        off = dry(param_3, _271);
        float d_1 = length(q);
        float w_1 = fast::max(_271.how.x * (0.699999988079071044921875 + (0.699999988079071044921875 * die)), (d_1 * _271.px) * 0.550000011920928955078125);
        float size = _271.how.x * (0.699999988079071044921875 + (0.699999988079071044921875 * die));
        float3 t_1 = float3(_271.trail) * (0.819999992847442626953125 + (0.36000001430511474609375 * die));
        float3 dir = q / float3(fast::max(d_1, 0.00999999977648258209228515625));
        float3 S = cross(dir, t_1);
        float sl = length(S);
        float3 _1328;
        if (sl > 9.9999997473787516355514526367188e-06)
        {
            _1328 = S / float3(sl);
        }
        else
        {
            _1328 = fast::normalize(float3(-dir.z, 0.0, dir.x));
        }
        S = _1328;
        float3 along = cross(S, dir);
        if (kind == 1)
        {
            float a = (_271.time * (3.0 + (5.0 * die))) + (die * 40.0);
            float3 X_1 = fast::normalize(float3(-dir.z, 0.0, dir.x));
            float3 Y = float3(0.0, 1.0, 0.0);
            q += ((((((X_1 * cos(a)) + (Y * sin(a))) * out.T.x) * w_1) * 1.5) + (((((Y * cos(a)) - (X_1 * sin(a))) * in.uv.y) * w_1) * (0.25 + (0.75 * abs(sin(a * 0.699999988079071044921875))))));
        }
        else
        {
            q += (((t_1 * (-(in.uv.x - 0.5))) + (((along * out.T.x) * w_1) * (-1.0))) + ((S * in.uv.y) * w_1));
        }
        float3 e = abs(q - float3(_271.mid)) / (float3(_271.box) * 0.5);
        float _1451;
        if (puffs)
        {
            _1451 = fast::max(e.x, e.z);
        }
        else
        {
            _1451 = fast::max(e.x, fast::max(e.y, e.z));
        }
        float rim = _1451;
        out.A = (((come * fast::min(1.0, powr(size / ((d_1 * _271.px) * 0.550000011920928955078125), 0.800000011920928955078125))) * smoothstep(1.0, 2.599999904632568359375, d_1)) * (1.0 - smoothstep(0.819999992847442626953125, 1.0, rim))) / (1.0 + (sl * 0.0199999995529651641845703125));
    }
    out.A *= (1.0 - off);
    float3 _1502;
    if (out.A > 0.0040000001899898052215576171875)
    {
        float3 param_4 = M;
        _1502 = (_271.hue * glint(param_4, _271)) * (float3(1.0) - (_271.tint.xyz * 0.60000002384185791015625));
    }
    else
    {
        _1502 = float3(0.0);
    }
    out.C = _271.tint.xyz + _1502;
    out.P = q;
    out.gl_Position = _271.view * float4(q, 1.0);
    out.gl_Position.z = (out.gl_Position.z + out.gl_Position.w) * 0.5;       // Adjust clip-space for Metal
    out.gl_Position.y = -(out.gl_Position.y);    // Invert Y-axis for Metal
    return out;
}

