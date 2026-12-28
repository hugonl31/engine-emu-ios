// made by tools/shaders.mjs with glslang and SPIRV-Cross from the shaders of the web version. Do not change by hand.
#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct Given
{
    float4 box;
    packed_float3 at;
    float _all;
    float2 slant;
    float low;
};

struct throwL_f_out
{
    float4 O [[color(0)]];
};

struct throwL_f_in
{
    float4 T [[user(locn0)]];
    float3 Q [[user(locn1)]];
    float V [[user(locn2)]];
};

fragment throwL_f_out throwL_f(throwL_f_in in [[stage_in]], constant Given& _49 [[buffer(0)]])
{
    throwL_f_out out = {};
    float c = in.V;
    float plate = 0.0;
    float3 e = cross(dfdx(in.Q), dfdy(in.Q));
    plate = fast::max(in.T.x, step(0.75, abs(e.y) / fast::max(9.999999717180685365747194737196e-10, length(e))));
    float h = in.Q.y + _49.low;
    float4 _63;
    if (plate > 0.5)
    {
        _63 = float4(0.0, 0.0, c, c * h);
    }
    else
    {
        _63 = float4(c, c * h, 0.0, 0.0);
    }
    out.O = _63;
    return out;
}

