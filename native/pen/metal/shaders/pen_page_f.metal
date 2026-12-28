// made by tools/shaders.mjs with glslang and SPIRV-Cross. Do not change by hand.
#pragma clang diagnostic ignored "-Wmissing-prototypes"

#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct Given
{
    float4 to;
    float4 from;
    float4 T[126];
};

struct pen_page_f_out
{
    float4 O [[color(0)]];
};

struct pen_page_f_in
{
    float2 U [[user(locn0)]];
    float4 C [[user(locn1)]];
    uint K [[user(locn2)]];
    uint E [[user(locn3)]];
};

static inline __attribute__((always_inline))
float4 look(thread const uint& i, thread const float2& u, texture2d<float> p0, sampler p0Smplr, texture2d<float> p1, sampler p1Smplr, texture2d<float> p2, sampler p2Smplr, texture2d<float> p3, sampler p3Smplr, texture2d<float> p4, sampler p4Smplr, texture2d<float> p5, sampler p5Smplr, texture2d<float> p6, sampler p6Smplr)
{
    switch (int(i))
    {
        case 0:
        {
            return p0.sample(p0Smplr, u, level(0.0));
        }
        case 1:
        {
            return p1.sample(p1Smplr, u, level(0.0));
        }
        case 2:
        {
            return p2.sample(p2Smplr, u, level(0.0));
        }
        case 3:
        {
            return p3.sample(p3Smplr, u, level(0.0));
        }
        case 4:
        {
            return p4.sample(p4Smplr, u, level(0.0));
        }
        case 5:
        {
            return p5.sample(p5Smplr, u, level(0.0));
        }
        default:
        {
            return p6.sample(p6Smplr, u, level(0.0));
        }
    }
}

static inline __attribute__((always_inline))
float inside(thread const float4& r, thread const float4& q, thread const float2& p)
{
    float2 s = p - ((r.xy + r.zw) * 0.5);
    float _53;
    if (s.x < 0.0)
    {
        float _60;
        if (s.y < 0.0)
        {
            _60 = q.x;
        }
        else
        {
            _60 = q.w;
        }
        _53 = _60;
    }
    else
    {
        float _74;
        if (s.y < 0.0)
        {
            _74 = q.y;
        }
        else
        {
            _74 = q.z;
        }
        _53 = _74;
    }
    float w = _53;
    float2 d = (abs(s) - ((r.zw - r.xy) * 0.5)) + float2(w);
    return fast::clamp(((0.5 + w) - length(fast::max(d, float2(0.0)))) - fast::min(fast::max(d.x, d.y), 0.0), 0.0, 1.0);
}

static inline __attribute__((always_inline))
float2 erf2(thread float2& x)
{
    float2 s = sign(x);
    float2 a = abs(x);
    x = float2(1.0) + ((float2(0.2783930003643035888671875) + ((float2(0.23038899898529052734375) + ((a * a) * 0.07810799777507781982421875)) * a)) * a);
    x *= x;
    return s - (s / (x * x));
}

static inline __attribute__((always_inline))
float soft(thread const float4& r, thread const float4& q, thread const float2& p, thread const float& sg)
{
    float2 h = (r.zw - r.xy) * 0.5;
    bool _160 = h.x <= 0.0;
    bool _167;
    if (!_160)
    {
        _167 = h.y <= 0.0;
    }
    else
    {
        _167 = _160;
    }
    if (_167)
    {
        return 0.0;
    }
    if (sg < 0.100000001490116119384765625)
    {
        float4 param = r;
        float4 param_1 = q;
        float2 param_2 = p;
        return inside(param, param_1, param_2);
    }
    float2 s = p - ((r.xy + r.zw) * 0.5);
    float _197;
    if (s.x < 0.0)
    {
        float _203;
        if (s.y < 0.0)
        {
            _203 = q.x;
        }
        else
        {
            _203 = q.w;
        }
        _197 = _203;
    }
    else
    {
        float _216;
        if (s.y < 0.0)
        {
            _216 = q.y;
        }
        else
        {
            _216 = q.z;
        }
        _197 = _216;
    }
    float w = _197;
    float lo = fast::max((-3.0) * sg, s.y - h.y);
    float hi = fast::min(3.0 * sg, s.y + h.y);
    if (hi <= lo)
    {
        return 0.0;
    }
    float st = (hi - lo) / 8.0;
    float y = lo + (st * 0.5);
    float v = 0.0;
    for (int i = 0; i < 8; i++)
    {
        float g = fast::max((abs(s.y - y) - h.y) + w, 0.0);
        float c = (h.x - w) + sqrt(fast::max(0.0, (w * w) - (g * g)));
        float2 param_3 = (float2(s.x) + float2(-c, c)) * (0.707106769084930419921875 / sg);
        float2 _317 = erf2(param_3);
        float2 t = float2(0.5) + (_317 * 0.5);
        v += ((t.y - t.x) * exp(((-y) * y) / ((2.0 * sg) * sg)));
        y += st;
    }
    return fast::clamp(((v * st) * 0.398942291736602783203125) / sg, 0.0, 1.0);
}

fragment pen_page_f_out pen_page_f(pen_page_f_in in [[stage_in]], constant Given& _422 [[buffer(0)]], texture2d<float> masks [[texture(1)]], texture2d<float> p0 [[texture(2)]], texture2d<float> p1 [[texture(3)]], texture2d<float> p2 [[texture(4)]], texture2d<float> p3 [[texture(5)]], texture2d<float> p4 [[texture(6)]], texture2d<float> p5 [[texture(7)]], texture2d<float> p6 [[texture(8)]], sampler masksSmplr [[sampler(1)]], sampler p0Smplr [[sampler(2)]], sampler p1Smplr [[sampler(3)]], sampler p2Smplr [[sampler(4)]], sampler p3Smplr [[sampler(5)]], sampler p4Smplr [[sampler(6)]], sampler p5Smplr [[sampler(7)]], sampler p6Smplr [[sampler(8)]], float4 gl_FragCoord [[position]])
{
    pen_page_f_out out = {};
    int m = int(in.K & 7u);
    float2 p = (gl_FragCoord.xy * _422.from.xy) + _422.from.zw;
    float4 o = in.C;
    float a = 1.0;
    if (m == 0)
    {
    }
    else
    {
        if (m == 2)
        {
            a = masks.read(uint2(int2(in.U)), 0)[int(in.E)];
        }
        else
        {
            if (m == 7)
            {
                a = masks.sample(masksSmplr, (in.U / float2(int2(masks.get_width(), masks.get_height()))), level(0.0))[int(in.E)];
            }
            else
            {
                if (m == 1)
                {
                    float d = length(fast::max(in.U, float2(0.0))) + fast::min(fast::max(in.U.x, in.U.y), 0.0);
                    float i = float(in.E >> uint(16)) / 32.0;
                    a = fast::clamp(((float(in.E & 65535u) / 32.0) + 0.5) - d, 0.0, 1.0);
                    if (i > 0.0)
                    {
                        a -= fast::clamp((i + 0.5) - d, 0.0, 1.0);
                    }
                }
                else
                {
                    if (m == 3)
                    {
                        uint param = (in.K >> uint(3)) & 7u;
                        float2 param_1 = in.U;
                        o = look(param, param_1, p0, p0Smplr, p1, p1Smplr, p2, p2Smplr, p3, p3Smplr, p4, p4Smplr, p5, p5Smplr, p6, p6Smplr) * in.C.w;
                    }
                    else
                    {
                        if (m == 6)
                        {
                            uint param_2 = (in.K >> uint(3)) & 7u;
                            float2 param_3 = in.U;
                            o = in.C * look(param_2, param_3, p0, p0Smplr, p1, p1Smplr, p2, p2Smplr, p3, p3Smplr, p4, p4Smplr, p5, p5Smplr, p6, p6Smplr).w;
                        }
                        else
                        {
                            int i_1 = int(in.E & 127u);
                            if (m == 5)
                            {
                                float4 param_4 = _422.T[i_1];
                                float4 param_5 = _422.T[i_1 + 1];
                                float2 param_6 = p;
                                float _586;
                                if (_422.T[i_1 + 2].z > _422.T[i_1 + 2].x)
                                {
                                    float4 param_7 = _422.T[i_1 + 2];
                                    float4 param_8 = _422.T[i_1 + 3];
                                    float2 param_9 = p;
                                    _586 = inside(param_7, param_8, param_9);
                                }
                                else
                                {
                                    _586 = 0.0;
                                }
                                a = fast::max(0.0, inside(param_4, param_5, param_6) - _586);
                            }
                            else
                            {
                                float4 param_10 = _422.T[i_1];
                                float4 param_11 = _422.T[i_1 + 1];
                                float2 param_12 = p;
                                float param_13 = float(in.E >> uint(16)) / 64.0;
                                float s = soft(param_10, param_11, param_12, param_13);
                                float4 param_14 = _422.T[i_1 + 2];
                                float4 param_15 = _422.T[i_1 + 3];
                                float2 param_16 = p;
                                float g = inside(param_14, param_15, param_16);
                                float _644;
                                if ((in.E & 128u) != 0u)
                                {
                                    _644 = g * (1.0 - s);
                                }
                                else
                                {
                                    _644 = s * (1.0 - g);
                                }
                                a = _644;
                            }
                        }
                    }
                }
            }
        }
    }
    int c = int((in.K >> uint(6)) & 127u);
    if (c > 0)
    {
        float4 param_17 = _422.T[c];
        float4 param_18 = _422.T[c + 1];
        float2 param_19 = p;
        a *= inside(param_17, param_18, param_19);
        c = int((in.K >> uint(13)) & 127u);
        if (c > 0)
        {
            float4 param_20 = _422.T[c];
            float4 param_21 = _422.T[c + 1];
            float2 param_22 = p;
            a *= inside(param_20, param_21, param_22);
        }
    }
    out.O = o * a;
    return out;
}

