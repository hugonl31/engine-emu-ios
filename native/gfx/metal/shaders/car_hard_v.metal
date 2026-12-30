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
    float4 sunA;
    float4 sunB;
    float4 sunTo;
    float4x4 view;
    float4x4 lit;
    float4x4 lit2;
    float4 haze;
    float4 haze2;
    float4 lamp;
    float4 lampsAt[4];
    float4 lampsTo[4];
    float4 glow;
    float4 frosty;
    float4 poles[4];
    float4x4 shotView;
    float4 gloss;
    float4 lid;
    float4 den;
    packed_float3 sunY;
    float grow;
    packed_float3 at;
    float roof;
    packed_float3 eye;
    float lampsOn;
    packed_float3 lampAt;
    float time;
    packed_float3 lampTo;
    float line;
    packed_float3 flood;
    float bright;
    packed_float3 poleCol;
    float veil;
    float3 paint;
    float3 paint2;
    float3 toSun;
    float3 dayWhite;
    float3 lamps;
    float2 tile;
};

struct car_hard_v_out
{
    float4 T [[user(locn0)]];
    float3 N [[user(locn1)]];
    float Q [[user(locn2)]];
    float S [[user(locn3)]];
    float E [[user(locn4)]];
    float3 P [[user(locn5)]];
    float4 gl_Position [[position]];
};

struct car_hard_v_in
{
    float3 pos [[attribute(0)]];
    float4 uv [[attribute(1)]];
    float3 nor [[attribute(2)]];
};

static inline __attribute__((always_inline))
float over(depth2d<float> m, sampler mSmplr, thread const float2& g, thread const float& h, constant Given& _43)
{
    float2 c = (g * 2048.0) + float2(0.5);
    float2 b0 = floor(c);
    float2 f = c - b0;
    b0 -= float2(0.5);
    float3 wu = float3(4.0 - (3.0 * f.x), 7.0, 1.0 + (3.0 * f.x));
    float3 wv = float3(4.0 - (3.0 * f.y), 7.0, 1.0 + (3.0 * f.y));
    float3 u = float3(((3.0 - (2.0 * f.x)) / wu.x) - 2.0, (3.0 + f.x) / 7.0, (f.x / wu.z) + 2.0);
    float3 v = float3(((3.0 - (2.0 * f.y)) / wv.x) - 2.0, (3.0 + f.y) / 7.0, (f.y / wv.z) + 2.0);
    float l = 0.0;
    for (int y = 0; y < 3; y++)
    {
        for (int x = 0; x < 3; x++)
        {
            float3 _477 = float3((b0 + (float2(u[x], v[y]) * _43.sunTo.w)) / float2(2048.0), 0.5 - (h / 800.0));
            l += ((wu[x] * wv[y]) * m.sample_compare(mSmplr, _477.xy, _477.z, level(0.0)));
        }
    }
    float _491;
    if (_43.sunTo.w > 1.5)
    {
        _491 = 1.0 - (l / 144.0);
    }
    else
    {
        _491 = smoothstep(0.23999999463558197021484375, 0.7599999904632568359375, 1.0 - (l / 144.0));
    }
    return _491;
}

static inline __attribute__((always_inline))
float shaded(thread const float3& p, thread const float& rise, constant Given& _43, depth2d<float> mapA, sampler mapASmplr, depth2d<float> mapB, sampler mapBSmplr)
{
    if (_43.sunTo.z < 0.00999999977648258209228515625)
    {
        return 0.0;
    }
    float d = length(p.xz);
    if (d > 240.0)
    {
        return 0.0;
    }
    float2 g = p.xz + (_43.sunTo.xy * p.y);
    float2 a = (g * _43.sunA.z) + _43.sunA.xy;
    float2 b = (g * _43.sunB.z) + _43.sunB.xy;
    float2 f = abs(a - float2(0.5));
    float e = smoothstep(0.4699999988079071044921875, 0.49500000476837158203125, fast::max(f.x, f.y));
    float s = 0.0;
    if (e < 1.0)
    {
        float2 param = a;
        float param_1 = (p.y + rise) + _43.sunA.w;
        s = over(mapA, mapASmplr, param, param_1, _43);
    }
    if (e > 0.0)
    {
        f = abs(b - float2(0.5));
        float2 param_2 = b;
        float param_3 = ((p.y + rise) + 0.0599999986588954925537109375) + _43.sunB.w;
        s = mix(s, over(mapB, mapBSmplr, param_2, param_3, _43) * (1.0 - smoothstep(0.4600000083446502685546875, 0.5, fast::max(f.x, f.y))), e);
    }
    return (s * _43.sunTo.z) * (1.0 - smoothstep(170.0, 240.0, d));
}

static inline __attribute__((always_inline))
float3 bend(thread float3& p, thread const float3& n, thread const float& k, thread float& R, constant Given& _43)
{
    R = 0.0;
    if (_43.crush.y < 0.00999999977648258209228515625)
    {
        return p;
    }
    bool _72 = abs(p.z - _43.crumb.x) < (_43.crumb.y * 1.0299999713897705078125);
    bool _82;
    if (_72)
    {
        _82 = p.y < (_43.crumb.y * 2.059999942779541015625);
    }
    else
    {
        _82 = _72;
    }
    bool _103;
    if (_82)
    {
        bool _91 = (k > 2.5) && (k < 3.5);
        bool _102;
        if (!_91)
        {
            _102 = (n.x * n.x) > 0.999800026416778564453125;
        }
        else
        {
            _102 = _91;
        }
        _103 = _102;
    }
    else
    {
        _103 = _82;
    }
    bool w = _103;
    float _108;
    if (w)
    {
        _108 = _43.crumb.x;
    }
    else
    {
        _108 = p.z;
    }
    float t = fast::clamp((_43.crush.x - _108) / (_43.crush.x - _43.crumb.z), 0.0, 1.0);
    float d = _43.crush.y * powr(t, 1.35000002384185791015625);
    float s = _43.crush.z;
    if (w)
    {
        if ((_43.crush.w * p.x) > 0.00999999977648258209228515625)
        {
            return float3(p.x, -9.0, p.z);
        }
        float a = ((0.100000001490116119384765625 + (0.1599999964237213134765625 * sin((s * 5.0) + sign(p.x)))) * _43.crush.y) * t;
        p.z += d;
        p.x += (((p.z - _43.crumb.x) - d) * a);
        return p;
    }
    float up = smoothstep(0.3400000035762786865234375, 0.7200000286102294921875, p.y / _43.crumb.w);
    float hill = sin(3.1415998935699462890625 * powr(t, 0.800000011920928955078125));
    d *= (1.0 + ((0.1599999964237213134765625 * sin((s * 6.0) + (p.x * 1.89999997615814208984375))) * t));
    p.z += d;
    float saw = abs((fract((t * 3.099999904632568359375) + (0.2199999988079071044921875 * sin((s * 4.0) + (p.x * 2.2000000476837158203125)))) * 2.0) - 1.0) - 0.5;
    p.y += (_43.crush.y * (((up * hill) * ((0.2599999904632568359375 * (1.0 + (0.4000000059604644775390625 * sin((s * 3.0) + (p.x * 2.599999904632568359375))))) + (0.300000011920928955078125 * saw))) - ((0.0900000035762786865234375 * t) * (1.0 - up))));
    p.x += (((((sign(p.x) * _43.crush.y) * 0.070000000298023223876953125) * saw) * t) * (1.0 - up));
    p.x *= (1.0 + ((0.100000001490116119384765625 * _43.crush.y) * t));
    p += (((sin((p.yzx * float3(9.1000003814697265625, 11.30000019073486328125, 10.19999980926513671875)) + (float3(3.0, 5.0, 7.0) * s)) * float3(0.0500000007450580596923828125, 0.054999999701976776123046875, 0.039999999105930328369140625)) * fast::min(_43.crush.y, 0.800000011920928955078125)) * t);
    R = t * fast::min(1.0, _43.crush.y * 2.0);
    return p;
}

vertex car_hard_v_out car_hard_v(car_hard_v_in in [[stage_in]], constant Given& _43 [[buffer(0)]], depth2d<float> mapA [[texture(1)]], depth2d<float> mapB [[texture(2)]], sampler mapASmplr [[sampler(1)]], sampler mapBSmplr [[sampler(2)]])
{
    car_hard_v_out out = {};
    float3 q = in.pos + float3(_43.at);
    float far = smoothstep(4200.0, 6600.0, length(q.xz));
    if (far > 0.0)
    {
        q.y = mix(q.y, fast::min(q.y, -25.0), far);
    }
    out.P = q;
    float3 param = (_43.turn * float4(in.pos.x, _43.roof, in.pos.z, 1.0)).xyz + float3(_43.at);
    float param_1 = 0.17000000178813934326171875;
    out.S = shaded(param, param_1, _43, mapA, mapASmplr, mapB, mapBSmplr);
    out.E = abs(dot(fast::normalize(_43.turn[2].xz), fast::normalize(float2(_43.at[0], _43.at[2]) + float2(9.9999997473787516355514526367188e-05))));
    float3 n0 = float3x3(_43.turn[0].xyz, _43.turn[1].xyz, _43.turn[2].xyz) * in.nor;
    float3 param_2 = in.pos;
    float3 param_3 = in.nor;
    float param_4 = in.uv.z;
    float param_5;
    float3 _726 = bend(param_2, param_3, param_4, param_5, _43);
    float R = param_5;
    q = (_43.turn * float4(_726, 1.0)).xyz + float3(_43.at);
    out.Q = R;
    q += ((n0 * _43.grow) * fast::clamp(length(q) * 0.001599999959580600261688232421875, 0.0040000001899898052215576171875, 0.0500000007450580596923828125));
    out.P = q;
    out.T = in.uv;
    out.N = n0;
    out.gl_Position = _43.view * float4(q, 1.0);
    out.gl_Position.z = (out.gl_Position.z + out.gl_Position.w) * 0.5;       // Adjust clip-space for Metal
    out.gl_Position.y = -(out.gl_Position.y);    // Invert Y-axis for Metal
    return out;
}

