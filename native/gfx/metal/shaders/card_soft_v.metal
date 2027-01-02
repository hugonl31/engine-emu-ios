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
    float4 gale;
    float4 wave;
    float4 runs;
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
    float4 how;
    packed_float3 stand;
    float time;
    packed_float3 heelOf;
    float fellN;
    packed_float3 at;
    float lampsOn;
    packed_float3 sunY;
    float streets;
    float3 eye;
    float3 lampAt;
    float3 lampTo;
    float3 flood;
    float3 lush;
    float3 dayWhite;
    float3 was;
    float2 face;
};

struct card_soft_v_out
{
    float2 T0 [[user(locn0)]];
    float Die [[user(locn1)]];
    float Near [[user(locn2)]];
    float4 Sway [[user(locn3)]];
    float3 P [[user(locn4)]];
    float4 gl_Position [[position]];
};

struct card_soft_v_in
{
    float3 pos [[attribute(0)]];
    float2 uv [[attribute(1)]];
};

static inline __attribute__((always_inline))
float gustAt(thread const float2& p, thread const float2& w, constant Given& _43)
{
    float x = (dot(p, _43.gale.xy) + (13.0 * sin((w.x * 0.02099999971687793731689453125) + (w.y * 0.0130000002682209014892578125)))) + (7.0 * sin((w.x * 0.0170000009238719940185546875) - (w.y * 0.034000001847743988037109375)));
    return (_43.wave.z * sin(_43.wave.x - (x * _43.runs.x))) + (_43.wave.w * sin(_43.wave.y - (x * _43.runs.y)));
}

static inline __attribute__((always_inline))
void topple(thread float3& q, constant Given& _43)
{
    float done = 0.0;
    for (int i = 0; i < 6; i++)
    {
        float2 d = q.xz - _43.fellA[i].xy;
        float h = q.y - _43.fellA[i].z;
        bool leap = _43.fellB[i].w > 1.5;
        bool _250 = done < 0.5;
        bool _259;
        if (_250)
        {
            _259 = h > (leap ? (-0.60000002384185791015625) : 0.0500000007450580596923828125);
        }
        else
        {
            _259 = _250;
        }
        bool _269;
        if (_259)
        {
            _269 = dot(d, d) < _43.fellA[i].w;
        }
        else
        {
            _269 = _259;
        }
        if (_269)
        {
            done = 1.0;
            if (leap)
            {
                float3 _279 = q;
                float2 _281 = _279.xz + _43.fellB[i].xy;
                q.x = _281.x;
                q.z = _281.y;
                q.y += _43.fellB[i].z;
            }
            else
            {
                float a = dot(d, _43.fellB[i].xy);
                float s = _43.fellB[i].z;
                float c = _43.fellB[i].w;
                float3 _322 = q;
                float2 _324 = _322.xz + (_43.fellB[i].xy * ((h * s) + (a * (c - 1.0))));
                q.x = _324.x;
                q.z = _324.y;
                q.y = (_43.fellA[i].z + 0.0500000007450580596923828125) + fast::max(0.0, (h * c) - (a * s));
            }
        }
    }
}

static inline __attribute__((always_inline))
void lie(thread float3& q, thread const float& most, thread const float& wide, constant Given& _43)
{
    float2 d = q.xz - _43.heel.xy;
    float a = dot(d, _43.heel.zw);
    float b = (abs(dot(d, float2(-_43.heel.w, _43.heel.z))) - _43.heelOf[1u]) - wide;
    float h = q.y - _43.heelOf[2u];
    float k = (((smoothstep((-_43.heelOf[0u]) - 2.400000095367431640625, (-_43.heelOf[0u]) - 0.4000000059604644775390625, a) * (1.0 - smoothstep(_43.heelOf[0u], _43.heelOf[0u] + 0.300000011920928955078125, a))) * (1.0 - smoothstep(0.0, 0.25, b))) * smoothstep(0.1599999964237213134765625, 0.2599999904632568359375, h)) * (1.0 - smoothstep(most, most + 0.5, h));
    q.y -= ((0.930000007152557373046875 * h) * k);
    float3 _206 = q;
    float2 _208 = _206.xz + (_43.heel.zw * ((0.699999988079071044921875 * h) * k));
    q.x = _208.x;
    q.z = _208.y;
}

vertex card_soft_v_out card_soft_v(card_soft_v_in in [[stage_in]], constant Given& _43 [[buffer(0)]])
{
    card_soft_v_out out = {};
    float3 q = in.pos + float3(_43.at);
    float far = smoothstep(4200.0, 6600.0, length(q.xz));
    if (far > 0.0)
    {
        q.y = mix(q.y, fast::min(q.y, -25.0), far);
    }
    out.P = q;
    float code = floor(in.uv.y * 0.5);
    float dice = floor(in.uv.x * 0.25);
    float2 T = in.uv;
    if (code > 0.5)
    {
        T -= float2(4.0 * dice, 2.0 * code);
    }
    out.Near = 1.0;
    out.Sway = float4(0.0);
    if (T.x > 1.5)
    {
        T.x -= 2.0;
        out.Near = 1.0 - smoothstep(520.0, 700.0, length(q.xz));
        if (out.Near <= 0.0)
        {
            q = float3(0.0, 9000.0, 0.0);
        }
        out.P = q;
    }
    bool _436 = _43.face.x != 0.0;
    bool _443;
    if (!_436)
    {
        _443 = _43.face.y != 0.0;
    }
    else
    {
        _443 = _436;
    }
    if (_443)
    {
        float3 _454 = q;
        float2 _456 = _454.xz + ((_43.face - float2(1.0, 0.0)) * in.pos.x);
        q.x = _456.x;
        q.z = _456.y;
        out.P = q;
    }
    float2 at_ = q.xz + float2(_43.stand[0], _43.stand[2]);
    out.Die = (0.60000002384185791015625 * sin((at_.x * 0.23000000417232513427734375) + (at_.y * 0.17000000178813934326171875))) + (0.4000000059604644775390625 * sin(((at_.x * 0.0610000006854534149169921875) - (at_.y * 0.09700000286102294921875)) + 1.7000000476837158203125));
    bool _498 = code > 0.5;
    bool _504;
    if (_498)
    {
        _504 = _43.gale.z > 0.300000011920928955078125;
    }
    else
    {
        _504 = _498;
    }
    if (_504)
    {
        float kind = mod(floor(code * 0.5), 4.0);
        float W = 1.2000000476837158203125 * powr(1.12999999523162841796875, floor(code / 8.0));
        float h = 1.0 - fract(T.y * 8.0);
        float2 param = q.xz;
        float2 param_1 = at_;
        float u = _43.gale.z * (1.0 + (_43.gale.w * gustAt(param, param_1, _43)));
        float _549;
        if (kind < 0.5)
        {
            _549 = 0.60000002384185791015625;
        }
        else
        {
            float _555;
            if (kind < 1.5)
            {
                _555 = 1.0;
            }
            else
            {
                _555 = (kind < 2.5) ? 1.35000002384185791015625 : 0.75;
            }
            _549 = _555;
        }
        float l = ((0.0004499999922700226306915283203125 * u) * u) * _549;
        l /= (1.0 + (3.599999904632568359375 * l));
        float t = ((_43.time * (0.86000001430511474609375 + (0.0089999996125698089599609375 * dice))) * 7.19999980926513671875) / sqrt(W);
        float a = l * (1.0 + ((0.4199999868869781494140625 - (0.60000002384185791015625 * l)) * sin(t + (dice * 2.400000095367431640625))));
        float b = (l * 0.4199999868869781494140625) * sin((t * 0.829999983310699462890625) + (dice * 5.099999904632568359375));
        float sd = dot(_43.gale.xy, _43.runs.zw);
        float see = (1.60000002384185791015625 * sd) / sqrt(((1.559999942779541015625 * sd) * sd) + 0.3499999940395355224609375);
        float2 D = (_43.runs.zw * ((see * a) + b)) + (((float2(_43.runs.w, -_43.runs.z) * dot(_43.gale.xy, float2(_43.runs.w, -_43.runs.z))) * 0.300000011920928955078125) * a);
        float turn = (mod(code, 2.0) > 0.5) ? (-1.0) : 1.0;
        float d = length(q.xz);
        float lat = dot(D, _43.runs.zw) * turn;
        D *= (W * fast::max(0.0, h - 0.039999999105930328369140625));
        float3 _694 = q;
        float2 _696 = _694.xz + D;
        q.x = _696.x;
        q.z = _696.y;
        q.y -= ((((0.5 * l) * l) * W) * h);
        out.P = q;
        float _723;
        if ((kind > 1.5) && (kind < 2.5))
        {
            _723 = ((((see * turn) < 0.0) ? (-1.0) : 1.0) * fast::min(0.75, 4.19999980926513671875 * a)) * (0.300000011920928955078125 + (0.699999988079071044921875 * fast::min(1.0, abs(see))));
        }
        else
        {
            _723 = 0.0;
        }
        float _746;
        if (kind < 0.5)
        {
            _746 = 0.0089999996125698089599609375;
        }
        else
        {
            _746 = (kind < 1.5) ? 0.02999999932944774627685546875 : 0.00999999977648258209228515625;
        }
        out.Sway = float4(fast::clamp(lat, -0.20000000298023223876953125, 0.20000000298023223876953125), _723, (_746 * (1.0 - smoothstep(90.0, 240.0, d))) * fast::min(1.0, l * 15.0), 1.0 + dice);
    }
    if (_43.fellN > 0.0)
    {
        float3 param_2 = q;
        topple(param_2, _43);
        q = param_2;
        out.P = q;
    }
    if ((_43.heelOf[0u] > 0.0) && (code > 0.5))
    {
        float3 param_3 = q;
        float param_4 = 2.599999904632568359375;
        float param_5 = 0.89999997615814208984375;
        lie(param_3, param_4, param_5, _43);
        q = param_3;
        out.P = q;
    }
    out.T0 = T;
    out.gl_Position = _43.view * float4(q, 1.0);
    out.gl_Position.z = (out.gl_Position.z + out.gl_Position.w) * 0.5;       // Adjust clip-space for Metal
    out.gl_Position.y = -(out.gl_Position.y);    // Invert Y-axis for Metal
    return out;
}

