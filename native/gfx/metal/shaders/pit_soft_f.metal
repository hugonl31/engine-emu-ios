// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#pragma clang diagnostic ignored "-Wmissing-prototypes"

#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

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
    float4 sunTo3;
    float4 turnTo;
    packed_float3 at;
    float lampsOn;
    packed_float3 sunY;
    float streets;
    packed_float3 eye;
    float time;
    packed_float3 lampAt;
    float wet;
    float3 lampTo;
    float3 flood;
    float3 lush;
    float3 mud;
    float3 sand;
    float3 paint;
    float2 lines;
};

struct pit_soft_f_out
{
    float4 O [[color(0)]];
};

struct pit_soft_f_in
{
    float2 T [[user(locn0)]];
    float4 C [[user(locn1)]];
    float4 A0 [[user(locn2)]];
    float4 A1 [[user(locn3)]];
    float4 A2 [[user(locn4)]];
    float4 A3 [[user(locn5)]];
    float3 P [[user(locn6)]];
};

static inline __attribute__((always_inline))
float3 blob(thread const float2& p, thread const float4& b)
{
    float2 u = (p - b.xy) / b.zw;
    float q = fast::max(0.0, 1.0 - (0.25 * dot(u, u)));
    return float3(q * q, (u * (-q)) / b.zw);
}

static inline __attribute__((always_inline))
float3 all4(thread const float2& t, thread float4& C, thread float4& A0, thread float4& A1, thread float4& A2, thread float4& A3)
{
    float s = C.z;
    float2 p = t + float2((0.0500000007450580596923828125 * sin((t.y * 3.900000095367431640625) + s)) + (0.017999999225139617919921875 * sin(((t.y * 8.30000019073486328125) + (t.x * 5.0)) + (s * 2.099999904632568359375))), (0.0900000035762786865234375 * sin(((t.x * 4.599999904632568359375) + (t.y * 1.89999997615814208984375)) + (s * 1.2999999523162841796875))) + (0.02500000037252902984619140625 * sin((t.x * 10.0) + (s * 0.699999988079071044921875))));
    float2 param = p;
    float4 param_1 = A0;
    float2 param_2 = p;
    float4 param_3 = A1;
    float2 param_4 = p;
    float4 param_5 = A2;
    float2 param_6 = p;
    float4 param_7 = A3;
    return ((blob(param, param_1) + blob(param_2, param_3)) + blob(param_4, param_5)) + blob(param_6, param_7);
}

static inline __attribute__((always_inline))
float edge(thread const float3& f)
{
    float _722;
    if (f.x < 0.001000000047497451305389404296875)
    {
        _722 = -1.0;
    }
    else
    {
        _722 = fast::clamp((f.x - 0.5625) / fast::max(length(f.yz), 0.300000011920928955078125), -1.0, 1.0);
    }
    return _722;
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
float high(thread const float3& q, thread const float3& to, thread const float& gap, constant Given& _76)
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
    return ((smoothstep(2.0, 34.0, a) * exp((-fast::max(0.0, a - 34.0)) / (95.0 * fast::max(1.0, _76.lamp.y)))) * (exp(((-b) * b) / (w * w)) + (0.37999999523162841796875 * exp(((-b) * b) / (k * k))))) * exp(((-v) * v) / (0.300000011920928955078125 + ((0.001599999959580600261688232421875 * a) * a)));
}

static inline __attribute__((always_inline))
float beam(thread const float3& p, constant Given& _76)
{
    float e = 0.0;
    if ((_76.lamp.x + _76.lamp.y) > 0.00999999977648258209228515625)
    {
        float3 q = p - float3(_76.lampAt);
        if (_76.lamp.x > 0.00999999977648258209228515625)
        {
            float3 param = q;
            float3 param_1 = _76.lampTo;
            float param_2 = _76.lamp.w;
            e = (1.7999999523162841796875 * _76.lamp.x) * dipped(param, param_1, param_2);
        }
        if (_76.lamp.y > 0.00999999977648258209228515625)
        {
            float3 param_3 = q;
            float3 param_4 = _76.lampTo;
            float param_5 = _76.lamp.w;
            e += ((1.39999997615814208984375 * fast::min(1.0, _76.lamp.y)) * high(param_3, param_4, param_5, _76));
        }
    }
    for (int i = 0; i < 4; i++)
    {
        if (float(i) >= _76.lampsOn)
        {
            break;
        }
        float3 q_1 = p - _76.lampsAt[i].xyz;
        float a = dot(q_1.xz, _76.lampsTo[i].xz);
        if ((a > 0.100000001490116119384765625) && (a < 60.0))
        {
            float3 param_6 = q_1;
            float3 param_7 = _76.lampsTo[i].xyz;
            float param_8 = _76.lampsAt[i].w;
            e += ((((1.39999997615814208984375 * _76.lampsTo[i].w) * dipped(param_6, param_7, param_8)) * (1.0 - smoothstep(6.0, 60.0, a))) * (1.0 - (0.4000000059604644775390625 * smoothstep(6.0, 34.0, a))));
        }
    }
    return e;
}

static inline __attribute__((always_inline))
float3 day(thread const float3& c, constant Given& _76)
{
    return (_76.lit * float4(c, 1.0)).xyz;
}

static inline __attribute__((always_inline))
float hash(thread float2& p)
{
    p = fract(p * float2(0.103100001811981201171875, 0.112999998033046722412109375));
    p += float2(dot(p, p.yx + float2(33.3300018310546875)));
    return fract(((p.x + p.y) * p.x) * 17.3099994659423828125);
}

static inline __attribute__((always_inline))
float2 net(thread const float2& p, thread float& no)
{
    float2 i = floor(p);
    float2 f = p - i;
    float a = 9.0;
    float b = 9.0;
    float n = 0.0;
    for (int y = -1; y < 2; y++)
    {
        for (int x = -1; x < 2; x++)
        {
            float2 g = float2(float(x), float(y));
            float2 param = (i + g) + float2(no);
            float _783 = hash(param);
            float h = _783;
            float d = length(((g + (float2(h, fract(h * 57.299999237060546875)) * 0.839999973773956298828125)) + float2(0.07999999821186065673828125)) - f);
            if (d < a)
            {
                b = a;
                a = d;
                n = h;
            }
            else
            {
                b = fast::min(b, d);
            }
        }
    }
    return float2(b - a, n);
}

static inline __attribute__((always_inline))
float stones(thread const float2& p, thread const float& many, thread float& no)
{
    float2 i = floor(p);
    float2 f = (p - i) - float2(0.5);
    float2 param = (i + float2(7.0)) + float2(no);
    float _842 = hash(param);
    float h = _842;
    if (h > many)
    {
        return 0.0;
    }
    float2 c = (float2(fract(h * 91.6999969482421875), fract(h * 37.09999847412109375)) - float2(0.5)) * 0.5;
    float r = 0.1599999964237213134765625 + (0.2599999904632568359375 * fract(h * 13.69999980926513671875));
    float _877;
    if (length(f - c) < r)
    {
        _877 = (0.550000011920928955078125 + (1.10000002384185791015625 * fract(h * 151.3000030517578125))) + ((0.5 * (f - c).y) / r);
    }
    else
    {
        _877 = 0.0;
    }
    return _877;
}

static inline __attribute__((always_inline))
float _noise(thread const float2& p)
{
    float4 g = floor(float4(p, p + float2(1.0)));
    float2 f = p - g.xy;
    f = (f * f) * (float2(3.0) - (f * 2.0));
    float4 x = fract(g.xz * 0.103100001811981201171875).xyxy;
    float4 y = fract(g.yw * 0.112999998033046722412109375).xxyy;
    float4 s = x + y;
    float4 q = ((x * 2.0) * y) + (s * 33.3300018310546875);
    float4 h = fract(((s + (q * 2.0)) * (x + q)) * 17.3099994659423828125);
    float2 e = mix(h.xz, h.yw, float2(f.x));
    return mix(e.x, e.y, f.y);
}

fragment pit_soft_f_out pit_soft_f(pit_soft_f_in in [[stage_in]], constant Given& _76 [[buffer(0)]])
{
    pit_soft_f_out out = {};
    float onBody = 0.0;
    float gShade = 0.0;
    float no = 0.0;
    no = floor((in.C.z * 3.0) + 0.5);
    int kind = int(in.C.x + 0.001000000047497451305389404296875);
    float D = in.C.x - float(kind);
    float d = length(in.P);
    float s = in.C.z;
    float2 param = in.T;
    float3 param_1 = all4(param, in.C, in.A0, in.A1, in.A2, in.A3);
    float e = edge(param_1);
    float2 w2 = fwidth(in.T);
    float px = fast::max(0.00200000009499490261077880859375, fast::max(w2.x, 0.60000002384185791015625 * w2.y));
    float fine = 1.0 - smoothstep(0.01200000010430812835693359375, 0.0500000007450580596923828125, px);
    float k = 1.0;
    float3 o = float3(1.0);
    float a = _76.turnTo.x + (_76.turnTo.y * fast::max(0.0, d));
    float2 fw = float2(sin(a), -cos(a));
    float2 rt = float2(cos(a), sin(a));
    float3 param_2 = in.P;
    float lum = beam(param_2, _76) * _76.lamp.z;
    float3 param_3 = float3(0.4000000059604644775390625);
    float day1 = fast::max(0.0199999995529651641845703125, day(param_3, _76).y / 0.4000000059604644775390625);
    float n1 = lum / (lum + day1);
    float S = mix(_76.sunTo3.w * 0.7799999713897705078125, 1.0, n1);
    float3 toL = float3(_76.lampAt) - in.P;
    float3 L = fast::normalize(mix(float3(dot(_76.sunTo3.xz, rt), _76.sunTo3.y, dot(_76.sunTo3.xz, fw)), fast::normalize(float3(dot(toL.xz, rt), fast::max(0.0500000007450580596923828125, toL.y), dot(toL.xz, fw))), float3(n1)));
    if (kind == 0)
    {
        float rr = (length((in.T - in.A0.xy) / in.A0.zw) - 1.0) * in.A0.z;
        bool _1058 = D < 0.070100001990795135498046875;
        bool _1065;
        if (_1058)
        {
            _1065 = in.C.w > 0.9900000095367431640625;
        }
        else
        {
            _1065 = _1058;
        }
        float shore_ = float(_1065);
        float broke = 1.0 - smoothstep(0.0500000007450580596923828125, mix(0.85000002384185791015625, 0.4199999868869781494140625, shore_), rr);
        if ((e < 0.0) && (broke < 0.00999999977648258209228515625))
        {
            discard_fragment();
        }
        if (e < 0.02999999932944774627685546875)
        {
            float grey = 1.0 - (0.100000001490116119384765625 * broke);
            if (fine > 0.0199999995529651641845703125)
            {
                float2 param_4 = (in.T * float2(4.900000095367431640625, 4.0)) + (sin(in.T.yx * 7.0) * 0.25);
                float2 c = net(param_4, no);
                float dark = (1.0 - smoothstep(0.0199999995529651641845703125, 0.070000000298023223876953125 + (3.0 * px), c.x)) * smoothstep(0.0199999995529651641845703125, 0.550000011920928955078125, broke + (0.300000011920928955078125 * (c.y - 0.5)));
                grey *= (mix(1.0, 0.4000000059604644775390625, dark * fine) * (1.0 + ((0.100000001490116119384765625 * (c.y - 0.5)) * broke)));
                float2 param_5 = in.T * 19.0;
                float param_6 = (0.20000000298023223876953125 * broke) * broke;
                float g = stones(param_5, param_6, no);
                float2 param_7 = (in.T * 11.0) + float2(3.0);
                float param_8 = (0.100000001490116119384765625 * broke) * broke;
                float g2 = stones(param_7, param_8, no);
                g = fast::max(g, g2);
                if ((g > 0.0) && (e < 0.0))
                {
                    grey = mix(grey, g * 1.0499999523162841796875, 0.75 * fine);
                }
            }
            o = float3(grey) * (1.0 - ((0.300000011920928955078125 + (0.25 * _76.wet)) * smoothstep(-0.0500000007450580596923828125, -0.0, e)));
        }
        float in_ = smoothstep((-0.699999988079071044921875) * px, (0.5 * px) + 0.0040000001899898052215576171875, e);
        if (in_ > 0.0)
        {
            float2 v = float2(dot(in.P.xz, rt), dot(in.P.xz, fw)) / float2(fast::max(0.0500000007450580596923828125, -in.P.y));
            v *= fast::min(1.0, 13.0 / length(v));
            float z = 0.0;
            float z0 = 0.0;
            float g0 = 0.0;
            float g_1 = 0.0;
            float3 f = float3(0.0);
            float2 q = in.T;
            float eq = e;
            for (int i = 0; i < 9; i++)
            {
                z0 = z;
                g0 = g_1;
                z += (D / 8.0);
                q = in.T + (v * z);
                float2 param_9 = q;
                f = all4(param_9, in.C, in.A0, in.A1, in.A2, in.A3);
                float3 param_10 = f;
                eq = edge(param_10);
                g_1 = ((D * smoothstep(-0.004999999888241291046142578125, 0.064999997615814208984375, eq)) * (0.62000000476837158203125 + (0.37999999523162841796875 * smoothstep(0.039999999105930328369140625, 0.300000011920928955078125, eq)))) - z;
                if (g_1 < 0.0)
                {
                    break;
                }
            }
            float _1294;
            if (g_1 < 0.0)
            {
                _1294 = fast::clamp(g0 / fast::max(9.9999997473787516355514526367188e-05, g0 - g_1), 0.0, 1.0);
            }
            else
            {
                _1294 = 1.0;
            }
            float u = _1294;
            z = mix(z0, z, u);
            q = in.T + (v * z);
            float2 param_11 = q;
            f = all4(param_11, in.C, in.A0, in.A1, in.A2, in.A3);
            float3 param_12 = f;
            eq = edge(param_12);
            float2 in2 = f.yz / float2(fast::max(0.001000000047497451305389404296875, length(f.yz)));
            float wall = 1.0 - smoothstep(0.0350000001490116119384765625, 0.07500000298023223876953125, eq);
            float3 N = fast::normalize(float3(in2.x * wall, mix(1.0, 0.319999992847442626953125, wall), in2.y * wall));
            float2 r2 = q * 21.0;
            float2 param_13 = r2;
            float2 param_14 = (q * 41.0) + float2(5.0);
            float st1 = mix(1.0, (0.7599999904632568359375 + (0.4799999892711639404296875 * _noise(param_13))) * (0.920000016689300537109375 + (0.1599999964237213134765625 * _noise(param_14))), fine);
            float2 param_15 = (q * 3.099999904632568359375) + float2(s);
            float low = smoothstep(mix(0.100000001490116119384765625, 0.0, shore_), mix(0.3400000035762786865234375, 0.1599999964237213134765625, shore_), eq + (0.2199999988079071044921875 * (_noise(param_15) - 0.5)));
            float gap = 1.0;
            if ((fine > 0.0199999995529651641845703125) && (wall < 1.0))
            {
                float2 param_16 = ((q * float2(21.0, 18.0)) * (1.0 + (0.5 * shore_))) + (sin(q.yx * 11.0) * 0.5);
                float2 c_1 = net(param_16, no);
                gap = mix(1.0, (1.0 - ((0.20000000298023223876953125 - (0.119999997317790985107421875 * shore_)) * (1.0 - smoothstep(0.02999999932944774627685546875, 0.300000011920928955078125, c_1.x)))) * (0.800000011920928955078125 + (0.4199999868869781494140625 * c_1.y)), (fine * (1.0 - wall)) * (1.0 - ((0.60000002384185791015625 * in.C.w) * low)));
            }
            float lam = fast::clamp(fast::max(0.0, dot(N, L)) / fast::max(L.y, 0.2800000011920928955078125), 0.0, 2.099999904632568359375);
            float2 param_17 = q + ((L.xz / float2(fast::max(L.y, 0.0599999986588954925537109375))) * z);
            float3 param_18 = all4(param_17, in.C, in.A0, in.A1, in.A2, in.A3);
            float es = edge(param_18);
            float free = smoothstep(-0.02999999932944774627685546875, 0.0500000007450580596923828125, es);
            float3 rock = mix(float3(1.2200000286102294921875, 1.17999994754791259765625, 1.10000002384185791015625), float3(0.7400000095367431640625, 0.7400000095367431640625, 0.75), float3(wall));
            float3 floor_ = mix(rock, mix(float3(dot(_76.mud, float3(0.333000004291534423828125))), _76.mud, float3(0.62000000476837158203125)) * 0.86000001430511474609375, float3((in.C.w * low) * (1.0 - wall)));
            floor_ *= (st1 * gap);
            float shut = (1.0 - ((0.449999988079071044921875 * wall) * smoothstep(0.0, D, z))) - ((0.2199999988079071044921875 * (1.0 - smoothstep(0.0500000007450580596923828125, 0.20000000298023223876953125, eq))) * (1.0 - wall));
            float3 hole = (floor_ * ((((1.0 - S) * shut) * 0.920000016689300537109375) + (S * ((lam * free) + 0.12999999523162841796875)))) * mix(1.0, mix(0.660000026226043701171875, 0.949999988079071044921875, shore_), _76.wet);
            o = mix(o, hole, float3(in_));
        }
        bool _1572 = abs((in.C.y + in.T.x) - _76.lines.x) < 0.068999998271465301513671875;
        bool _1586;
        if (!_1572)
        {
            _1586 = abs((in.C.y + in.T.x) - _76.lines.y) < 0.068999998271465301513671875;
        }
        else
        {
            _1586 = _1572;
        }
        if (_1586)
        {
            o /= mix(float3(1.0), sqrt(_76.paint), float3(in_));
            o *= fast::min(1.0, 1.980000019073486328125 / fast::max(o.x, fast::max(o.y, o.z)));
        }
    }
    else
    {
        if (kind == 1)
        {
            float in_1 = smoothstep((-0.60000002384185791015625) * px, 0.60000002384185791015625 * px, e);
            float2 param_19 = in.T;
            float3 f_1 = all4(param_19, in.C, in.A0, in.A1, in.A2, in.A3);
            float2 out_ = (-f_1.yz) / float2(fast::max(0.001000000047497451305389404296875, length(f_1.yz)));
            float2 param_20 = in.T * 34.0;
            float2 param_21 = (in.T * 71.0) + float2(9.0);
            float rough = mix(1.0, (0.699999988079071044921875 + (0.60000002384185791015625 * _noise(param_20))) * (0.819999992847442626953125 + (0.36000001430511474609375 * _noise(param_21))), fine);
            float w = 0.017999999225139617919921875 + px;
            float ring = (1.0 - smoothstep(0.0, w, abs(e - (0.300000011920928955078125 * w)))) * fast::min(1.0, 0.02999999932944774627685546875 / w);
            float lit_ = ((dot(out_, L.xz) / fast::max(0.3499999940395355224609375, length(L.xz))) * S) * fast::clamp(length(L.xz) / fast::max(L.y, 0.300000011920928955078125), 0.0, 1.39999997615814208984375);
            o = mix(float3(1.0), (float3(in.C.w) * rough) * float3(0.980000019073486328125, 0.9900000095367431640625, 1.019999980926513671875), float3(in_1));
            float _1711;
            if (lit_ > 0.0)
            {
                _1711 = 1.10000002384185791015625 * lit_;
            }
            else
            {
                _1711 = 0.75 * lit_;
            }
            o *= (1.0 + (ring * _1711));
            o *= (1.0 - ((0.300000011920928955078125 * (1.0 - smoothstep(0.0, 0.0350000001490116119384765625 + px, -e))) * (1.0 - in_1)));
        }
        else
        {
            if (kind == 2)
            {
                float2 param_22 = (in.T * 7.0) + float2(s);
                float in_2 = smoothstep(-0.100000001490116119384765625, 0.1599999964237213134765625, e + (0.0900000035762786865234375 * (_noise(param_22) - 0.5)));
                float2 param_23 = in.T * 4.30000019073486328125;
                o = float3(1.0) - (((float3(0.4199999868869781494140625, 0.4199999868869781494140625, 0.38999998569488525390625) * in.C.w) * in_2) * (0.7200000286102294921875 + (0.4000000059604644775390625 * _noise(param_23))));
            }
            else
            {
                float far = fast::min(0.23999999463558197021484375, in.A0.z * 0.37999999523162841796875);
                float2 param_24 = (in.T * float2(3.400000095367431640625, 1.10000002384185791015625)) + float2(s);
                float2 param_25 = (in.T * float2(11.0, 3.0)) + float2(s);
                float in_3 = smoothstep(-0.0599999986588954925537109375, far, (e + (0.4199999868869781494140625 * (_noise(param_24) - 0.60000002384185791015625))) + ((0.14000000059604644775390625 * (_noise(param_25) - 0.5)) * fine)) * in.C.w;
                float3 _1816;
                if (kind == 4)
                {
                    _1816 = _76.sand;
                }
                else
                {
                    _1816 = _76.mud;
                }
                float3 c_2 = _1816;
                float2 param_26 = (in.T * float2(5.0, 1.60000002384185791015625)) + float2(s);
                c_2 *= (0.89999997615814208984375 + (0.20000000298023223876953125 * _noise(param_26)));
                if (kind == 4)
                {
                    float2 param_27 = in.T * 2.2000000476837158203125;
                    c_2 *= (1.0 + (((0.064999997615814208984375 * sin((in.T.y * 26.0) + (5.0 * _noise(param_27)))) * fine) * smoothstep(0.5, 0.89999997615814208984375, in_3)));
                }
                else
                {
                    float2 param_28 = in.T * float2(24.0, 9.0);
                    c_2 *= mix(1.0, 0.7200000286102294921875 + (0.5 * _noise(param_28)), fine);
                }
                bool _1885 = abs((in.C.y + in.T.x) - _76.lines.x) < 0.068999998271465301513671875;
                bool _1899;
                if (!_1885)
                {
                    _1899 = abs((in.C.y + in.T.x) - _76.lines.y) < 0.068999998271465301513671875;
                }
                else
                {
                    _1899 = _1885;
                }
                if (_1899)
                {
                    c_2 /= powr(_76.paint, float3(0.800000011920928955078125));
                }
                o = mix(float3(1.0), c_2 * mix(1.0, 0.7400000095367431640625, _76.wet), float3(in_3));
            }
        }
    }
    k = (_76.turnTo.z * exp((-_76.turnTo.w) * d)) * (1.0 - smoothstep(75.0, 122.0, d));
    out.O = float4(fast::clamp(mix(float3(1.0), o, float3(k)) * 0.5, float3(0.0), float3(1.0)), 1.0);
    return out;
}

