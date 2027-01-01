// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#pragma clang diagnostic ignored "-Wmissing-prototypes"

#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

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

struct drop_soft_f_out
{
    float4 O [[color(0)]];
};

struct drop_soft_f_in
{
    float2 T [[user(locn0)]];
    float A [[user(locn1)]];
    float3 C [[user(locn2)]];
    float3 P [[user(locn3)]];
};

static inline __attribute__((always_inline))
float3 grain(thread const float3& c, thread float4& gl_FragCoord)
{
    float n = 52.98291778564453125 * fract(dot(gl_FragCoord.xy, float2(0.067110560834407806396484375, 0.005837149918079376220703125)));
    return c + ((fract(float3(n, n + 0.37000000476837158203125, n + 0.709999978542327880859375)) - float3(0.5)) / float3(255.0));
}

static inline __attribute__((always_inline))
float3 air(thread const float3& c, thread const float3& p, thread float4& gl_FragCoord, constant Given& _79)
{
    float d = length(p.xz);
    float h = 1.0 - exp(((-3.9119999408721923828125) * d) / _79.haze.w);
    h *= 0.9700000286102294921875;
    float3 q = mix(_79.haze.xyz, _79.haze2.xyz, float3(_79.haze2.w * powr(fast::max(0.0, dot(fast::normalize(p.xz + float2(9.9999997473787516355514526367188e-05)), _79.glow.xy)), 6.0)));
    float3 param = mix(c, q, float3(fast::clamp(h, 0.0, 1.0)));
    return grain(param, gl_FragCoord);
}

fragment drop_soft_f_out drop_soft_f(drop_soft_f_in in [[stage_in]], constant Given& _79 [[buffer(0)]], float4 gl_FragCoord [[position]])
{
    drop_soft_f_out out = {};
    float onBody = 0.0;
    float gShade = 0.0;
    bool _135 = _79.how.z > 0.5;
    bool _142;
    if (_135)
    {
        _142 = _79.how.z < 1.5;
    }
    else
    {
        _142 = _135;
    }
    bool _150;
    if (!_142)
    {
        _150 = _79.how.z > 4.5;
    }
    else
    {
        _150 = _142;
    }
    float _151;
    if (_150)
    {
        _151 = step(abs(in.T.y) + (abs(in.T.x) * 0.75), 1.0);
    }
    else
    {
        _151 = (1.0 - (in.T.y * in.T.y)) * (1.0 - smoothstep(0.60000002384185791015625, 1.0, abs(in.T.x)));
    }
    float k = _151;
    float a = (_79.tint.w * in.A) * k;
    if (a < 0.008000000379979610443115234375)
    {
        discard_fragment();
    }
    float3 _205;
    if (_79.sheer > 0.001000000047497451305389404296875)
    {
        float3 param = in.C;
        float3 param_1 = in.P;
        _205 = air(param, param_1, gl_FragCoord, _79);
    }
    else
    {
        _205 = float3(0.0);
    }
    float3 c = _205;
    if (_79.sheer < 0.999000012874603271484375)
    {
        c = mix((in.C - (_79.tint.xyz * fast::min(0.449999988079071044921875, _79.tint.y))) * (0.02999999932944774627685546875 + (0.9700000286102294921875 * exp(((-3.9119999408721923828125) * length(in.P.xz)) / _79.haze.w))), c, float3(_79.sheer));
    }
    out.O = float4(c, _79.sheer) * a;
    return out;
}

