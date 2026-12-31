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

vertex drop_soft_v_out drop_soft_v(drop_soft_v_in in [[stage_in]], constant Given& _21 [[buffer(0)]])
{
    drop_soft_v_out out = {};
    float3 q = in.pos + _21.at;
    float far = smoothstep(4200.0, 6600.0, length(q.xz));
    if (far > 0.0)
    {
        q.y = mix(q.y, fast::min(q.y, -25.0), far);
    }
    out.P = q;
    out.T = float2((in.uv.x * 2.0) - 1.0, in.uv.y);
    int kind = int(_21.how.z + 0.5);
    float3 r = in.pos;
    float die = fract((r.x * 17.299999237060546875) + (r.z * 5.099999904632568359375));
    if (kind >= 2)
    {
        float u = (_21.time * ((kind == 2) ? 6.5 : 2.2000000476837158203125)) + (die * 9.0);
        float k = floor(u);
        float t = u - k;
        r = fract(r + float3(k * 0.617999970912933349609375, 0.0, k * 0.4140000045299530029296875));
        q = (mod((((r * float3(_21.box)) + float3(_21.shift)) - float3(_21.mid)) + (float3(_21.box) * 0.5), float3(_21.box)) - (float3(_21.box) * 0.5)) + float3(_21.mid);
        q.y = _21.trail.y + dot(q.xz, _21.trail.xz);
        float d = length(q);
        float _176;
        if (kind == 2)
        {
            _176 = 0.5 + t;
        }
        else
        {
            _176 = 1.0;
        }
        float w = fast::max(_21.how.x * _176, (d * _21.px) * 0.60000002384185791015625);
        float3 X = fast::normalize(float3(-q.z, 0.0, q.x));
        if (kind == 2)
        {
            q += (((X * out.T.x) * w) * 1.39999997615814208984375);
            q.y += ((((in.uv.y * 0.5) + 0.5) * w) * 1.60000002384185791015625);
            out.A = (1.0 - t) * fast::min(1.0, (_21.how.x * 1.5) / ((d * _21.px) * 0.60000002384185791015625));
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
        q = (mod((((r * float3(_21.box)) + float3(_21.shift)) - float3(_21.mid)) + (float3(_21.box) * 0.5), float3(_21.box)) - (float3(_21.box) * 0.5)) + float3(_21.mid);
        q.x += ((_21.how.y * 0.3499999940395355224609375) * sin((_21.time * (0.800000011920928955078125 + r.x)) + (r.y * 40.0)));
        q.z += ((_21.how.y * 0.3499999940395355224609375) * sin((_21.time * (0.699999988079071044921875 + r.z)) + (r.x * 40.0)));
        if (kind == 1)
        {
            q.y += ((_21.how.y * 0.300000011920928955078125) * sin((_21.time * (1.2999999523162841796875 + r.y)) + (r.z * 30.0)));
        }
        float d_1 = length(q);
        float w_1 = fast::max(_21.how.x * (0.699999988079071044921875 + (0.699999988079071044921875 * die)), (d_1 * _21.px) * 0.550000011920928955078125);
        float size = _21.how.x * (0.699999988079071044921875 + (0.699999988079071044921875 * die));
        float3 t_1 = _21.trail * (0.819999992847442626953125 + (0.36000001430511474609375 * die));
        float3 dir = q / float3(fast::max(d_1, 0.00999999977648258209228515625));
        float3 S = cross(dir, t_1);
        float sl = length(S);
        float3 _428;
        if (sl > 9.9999997473787516355514526367188e-06)
        {
            _428 = S / float3(sl);
        }
        else
        {
            _428 = fast::normalize(float3(-dir.z, 0.0, dir.x));
        }
        S = _428;
        float3 along = cross(S, dir);
        if (kind == 1)
        {
            float a = (_21.time * (3.0 + (5.0 * die))) + (die * 40.0);
            float3 X_1 = fast::normalize(float3(-dir.z, 0.0, dir.x));
            float3 Y = float3(0.0, 1.0, 0.0);
            q += ((((((X_1 * cos(a)) + (Y * sin(a))) * out.T.x) * w_1) * 1.5) + (((((Y * cos(a)) - (X_1 * sin(a))) * in.uv.y) * w_1) * (0.25 + (0.75 * abs(sin(a * 0.699999988079071044921875))))));
        }
        else
        {
            q += (((t_1 * (-(in.uv.x - 0.5))) + (((along * out.T.x) * w_1) * (-1.0))) + ((S * in.uv.y) * w_1));
        }
        float3 e = abs(q - float3(_21.mid)) / (float3(_21.box) * 0.5);
        float rim = fast::max(e.x, fast::max(e.y, e.z));
        out.A = ((fast::min(1.0, powr(size / ((d_1 * _21.px) * 0.550000011920928955078125), 0.800000011920928955078125)) * smoothstep(1.0, 2.599999904632568359375, d_1)) * (1.0 - smoothstep(0.819999992847442626953125, 1.0, rim))) / (1.0 + (sl * 0.0199999995529651641845703125));
    }
    out.P = q;
    out.gl_Position = _21.view * float4(q, 1.0);
    out.gl_Position.z = (out.gl_Position.z + out.gl_Position.w) * 0.5;       // Adjust clip-space for Metal
    out.gl_Position.y = -(out.gl_Position.y);    // Invert Y-axis for Metal
    return out;
}

