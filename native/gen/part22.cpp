#include "game.hpp"
// function 7956
Value w76(const Call& c) { Globals& G = *now_; (void)c;   const Value x_6694 = c.fn->held_()[0]; const Value y_6695 = c.fn->held_()[1];  Value l_6696 = c[0]; 
return ({ const Value t777[] = {l_6696, x_6694, y_6695}; call(G.inside_255, undefined, t777, uint32_t(3)); });
}
// function 9922
Value w173(const Call& c) { (void)c;   const Value d_7608 = c.fn->held_()[0];  Value v_7632 = c[0]; 
return Value((num(v_7632) * (truthy(d_7608) ? 0.8 : 0.98)));
}
// X 14468
Value f225(Value a2_8069, Value x_8041, Value m3_8043) { 
return add(x_8041, Value((num(a2_8069) * num(m3_8043))));
}
Value w225(const Call& c) { (void)c; const Value x_8041 = c.fn->held_()[0]; const Value m3_8043 = c.fn->held_()[1]; return Value(f225(c[0], x_8041, m3_8043)); }
// townhouse 14576
Value f230(Value K_8092, Value x_8093, Value y_8094, double m3_8095, Value o_8096) { Globals& G = *now_; 
Value T4_8097 = made(SHAPE(29), {x_8093, y_8094, Value(m3_8095), ({ const Value t3370 = get(o_8096, NM(197), SITE(2197)); truthy(t3370) ? t3370 : ({ const Value t3369[] = {K_8092}; call(G.near_332, undefined, t3369, uint32_t(1)); }); }), get(K_8092, NM(196), SITE(2198)), Value(function(w231, "r", 1, {o_8096}, 2))}); Value r_8098 = get(T4_8097, NM(97), SITE(2199)); Value P14_8099 = f89(K_8092, T4_8097, undefined); const Value t3371 = K_8092; needObject(t3371); Value c2_8100 = get(t3371, NM(99), SITE(2200)); Value css11_8101 = get(t3371, NM(188), SITE(2201)); Value mixc12_8102 = get(t3371, NM(189), SITE(2202)); Value L2_8103 = get(t3371, NM(190), SITE(2203)); Value k_8104 = get(o_8096, NM(351), SITE(2204)); Value w_8105 = get(o_8096, NM(32), SITE(2205)); Value fl_8106 = get(o_8096, NM(224), SITE(2206)); double g0_8107 = (truthy(get(o_8096, NM(331), SITE(2207))) ? 3.7 : (equal(k_8104, TX(138)) ? 3.9 : 3.2)); double f0_8108 = (equal(k_8104, TX(138)) ? 3.6 : (equal(k_8104, TX(139)) ? 3.3 : 2.95)); double H5_8109 = ({ double t3372 = (g0_8107 + ((num(fl_8106) - 1.0) * f0_8108)); (t3372 + (equal(k_8104, TX(138)) ? 1.0 : 0.5)); }); Value pal_8110 = ({ const Value t3373 = element(G.P__466, k_8104); truthy(t3373) ? t3373 : get(G.P__466, NM(352), SITE(2208)); }); Value wall4_8111 = element(pal_8110, (({ Value t3377 = get(o_8096, NM(353), SITE(2214)); !equal(t3377, ({ 0.0; undefined; })); }) ? ({ const Value t3374[] = {get(get(K_8092, NM(90), SITE(2209)), NM(72), SITE(2210)), get(o_8096, NM(353), SITE(2211)), lengthOf(pal_8110, SITE(2212))}; call(G.shade_472, undefined, t3374, uint32_t(3)); }) : Value(double(i32(({ Value t3376 = ({ const Value t3375[] = {Value(1.0)}; call(r_8098, undefined, t3375, uint32_t(1)); }); (num(t3376) * num(lengthOf(pal_8110, SITE(2213)))); })) | i32(0.0))))); bool brick2_8112 = (less(element(wall4_8111, 0.0), Value(180.0), 0) && less(element(wall4_8111, 2.0), Value(90.0), 0)); Value roof4_8113 = (truthy(({ const Value t3382 = element(G.ROOFS2_467, k_8104); !truthy(t3382) ? t3382 : ({ const bool t3381 = less(({ const Value t3380[] = {Value(2.0)}; call(r_8098, undefined, t3380, uint32_t(1)); }), Value(0.75), 0); t3381 ? Value(t3381) : get(o_8096, NM(354), SITE(2215)); }); })) ? element(G.ROOFS2_467, k_8104) : ({ Value t3379 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(126.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(90.0), Value(68.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}); element(t3379, double(i32((num(({ const Value t3378[] = {Value(2.0)}; call(r_8098, undefined, t3378, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); Value trim_8114 = (brick2_8112 ? listed({Value(226.0), Value(222.0), Value(210.0)}) : ({ const Value t3383 = wall4_8111; ({ const Value t3384[] = {Value(function(w232, "", 1, {}, 2))}; invoke(t3383, NM(41), SITE(2216), t3384, uint32_t(1)); }); })); Value form_8115 = get(o_8096, NM(355), SITE(2217));
(void)({ const Value t3385 = P14_8099; ({ const Value t3386[] = {Value(0.0), Value((-0.3)), w_8105, Value((H5_8109 + 0.3)), wall4_8111}; invoke(t3385, NM(204), SITE(2218), t3386, uint32_t(5)); }); });
if (!truthy(get(o_8096, NM(331), SITE(2219)))) {
(void)({ const Value t3387 = P14_8099; ({ const Value t3388[] = {Value(0.0), Value((-0.3)), w_8105, Value((brick2_8112 ? 0.9 : 1.1)), ({ const Value t3389 = wall4_8111; ({ const Value t3390[] = {Value(function(w233, "", 1, {}, 2))}; invoke(t3389, NM(41), SITE(2220), t3390, uint32_t(1)); }); }), Value(false)}; invoke(t3387, NM(204), SITE(2221), t3388, uint32_t(6)); }); });
}
bool behind6_8116 = ((equal(form_8115, TX(140)) || equal(form_8115, TX(141))) || equal(form_8115, TX(142)));
if (behind6_8116) {
(void)f234(form_8115, r_8098, P14_8099, w_8105, H5_8109, behind6_8116, o_8096);
}
if (equal(form_8115, TX(140))) {
{
double R3_8131 = (num(w_8105) * (0.42 + (0.16 * num(({ const Value t3391[] = {Value(3.0)}; call(r_8098, undefined, t3391, uint32_t(1)); })))));
(void)({ const Value t3392 = P14_8099; ({ const Value t3393[] = {listed({listed({Value(0.0), Value(H5_8109)}), listed({Value((num(w_8105) / 2.0)), Value((H5_8109 + R3_8131))}), listed({w_8105, Value(H5_8109)})}), wall4_8111}; invoke(t3392, NM(203), SITE(2222), t3393, uint32_t(2)); }); });
double q2_8132 = (R3_8131 / (num(w_8105) / 2.0));
(void)({ const Value t3394 = P14_8099; ({ const Value t3395[] = {listed({listed({Value((-0.4)), Value((H5_8109 - (0.4 * q2_8132)))}), listed({Value((num(w_8105) / 2.0)), Value((H5_8109 + R3_8131))}), listed({add(w_8105, Value(0.4)), Value((H5_8109 - (0.4 * q2_8132)))}), listed({add(w_8105, Value(0.4)), Value(((H5_8109 - (0.4 * q2_8132)) + 0.45))}), listed({Value((num(w_8105) / 2.0)), Value(((H5_8109 + R3_8131) + 0.6))}), listed({Value((-0.4)), Value(((H5_8109 - (0.4 * q2_8132)) + 0.45))})}), ({ const Value t3396 = P14_8099; ({ const Value t3397[] = {roof4_8113}; invoke(t3396, NM(209), SITE(2223), t3397, uint32_t(1)); }); })}; invoke(t3394, NM(203), SITE(2224), t3395, uint32_t(2)); }); });
(void)({ const Value t3398 = P14_8099; ({ const Value t3399[] = {Value(((num(w_8105) / 2.0) - 0.5)), Value((H5_8109 + (R3_8131 * 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), add(get(o_8096, NM(72), SITE(2225)), Value(9.0))}; invoke(t3398, NM(214), SITE(2226), t3399, uint32_t(9)); }); });
if (less(w_8105, Value(8.4), 1)) {
(void)({ const Value t3400 = P14_8099; ({ const Value t3401[] = {Value((num(w_8105) * 0.28)), Value((H5_8109 + 0.5)), Value(2.0), Value(1.0), Value((num(w_8105) * 0.38)), Value(0.0), Value(0.8), Value(1.0), add(get(o_8096, NM(72), SITE(2227)), Value(8.0))}; invoke(t3400, NM(214), SITE(2228), t3401, uint32_t(9)); }); });
}
}
} else {
if (equal(form_8115, TX(141))) {
{
Value l_8133 = listed({listed({Value(0.0), Value(H5_8109)})}); double n3_8134 = (4.0 + double(i32((num(({ const Value t3402[] = {Value(3.0)}; call(r_8098, undefined, t3402, uint32_t(1)); })) * 2.0)) | i32(0.0))); double R3_8135 = (num(w_8105) * 0.62);
{ double e_8137 = 0.0;
for (; (e_8137 < n3_8134); (e_8137 = (e_8137 + 1.0))) {
{
double a2_8138 = (({ double t3404 = (num(w_8105) / 2.0); (t3404 * e_8137); }) / n3_8134); double b_8139 = (H5_8109 + ((R3_8135 * (e_8137 + 1.0)) / n3_8134));
(void)({ const Value t3405 = l_8133; ({ const Value t3406[] = {listed({Value(a2_8138), Value(b_8139)}), listed({Value((({ double t3407 = (num(w_8105) / 2.0); (t3407 * (e_8137 + 1.0)); }) / n3_8134)), Value(b_8139)})}; invoke(t3405, NM(5), SITE(2229), t3406, uint32_t(2)); }); });
}
} }
Value m22_8136 = ({ const Value t3410 = ({ const Value t3408 = l_8133; ({ const Value t3409[] = {Value(function(w235, "", 1, {w_8105}, 2))}; invoke(t3408, NM(41), SITE(2230), t3409, uint32_t(1)); }); }); invoke(t3410, NM(177), SITE(2231), nullptr, uint32_t(0)); });
(void)({ const Value t3411 = P14_8099; ({ const Value t3412[] = {({ Arr* t3413 = array(2); spread(t3413, l_8133); spread(t3413, m22_8136); Value{t3413}; }), wall4_8111}; invoke(t3411, NM(203), SITE(2232), t3412, uint32_t(2)); }); });
(void)({ const Value t3414 = P14_8099; ({ const Value t3415[] = {Value((num(w_8105) * 0.3)), Value((H5_8109 + 0.6)), Value(2.0), Value(1.0), Value((num(w_8105) * 0.28)), Value(0.0), Value(0.9), Value(1.5), add(get(o_8096, NM(72), SITE(2233)), Value(9.0)), made(SHAPE(25), {trim_8114})}; invoke(t3414, NM(214), SITE(2234), t3415, uint32_t(10)); }); });
(void)({ const Value t3416 = P14_8099; ({ const Value t3417[] = {Value(((num(w_8105) / 2.0) - 0.45)), Value((H5_8109 + (R3_8135 * 0.55))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.3), add(get(o_8096, NM(72), SITE(2235)), Value(8.0)), made(SHAPE(25), {trim_8114})}; invoke(t3416, NM(214), SITE(2236), t3417, uint32_t(10)); }); });
}
} else {
if (equal(form_8115, TX(142))) {
{
double R3_8142 = (num(w_8105) * 0.56);
(void)({ const Value t3418 = P14_8099; ({ const Value t3419[] = {listed({listed({Value((-0.1)), Value(H5_8109)}), listed({Value(0.2), Value((H5_8109 + 0.9))}), listed({Value((num(w_8105) * 0.16)), Value((H5_8109 + 1.2))}), listed({Value((num(w_8105) * 0.2)), Value((H5_8109 + (R3_8142 * 0.5)))}), listed({Value((num(w_8105) * 0.3)), Value((H5_8109 + (R3_8142 * 0.62)))}), listed({Value((num(w_8105) * 0.36)), Value((H5_8109 + (R3_8142 * 0.9)))}), listed({Value((num(w_8105) / 2.0)), Value((H5_8109 + R3_8142))}), listed({Value((num(w_8105) * 0.64)), Value((H5_8109 + (R3_8142 * 0.9)))}), listed({Value((num(w_8105) * 0.7)), Value((H5_8109 + (R3_8142 * 0.62)))}), listed({Value((num(w_8105) * 0.8)), Value((H5_8109 + (R3_8142 * 0.5)))}), listed({Value((num(w_8105) * 0.84)), Value((H5_8109 + 1.2))}), listed({Value((num(w_8105) - 0.2)), Value((H5_8109 + 0.9))}), listed({add(w_8105, Value(0.1)), Value(H5_8109)})}), wall4_8111}; invoke(t3418, NM(203), SITE(2237), t3419, uint32_t(2)); }); });
(void)({ const Value t3420 = P14_8099; ({ const Value t3421[] = {listed({listed({listed({Value(0.2), Value((H5_8109 + 0.9))}), listed({Value((num(w_8105) - 0.2)), Value((H5_8109 + 0.9))})}), listed({listed({Value((num(w_8105) * 0.2)), Value((H5_8109 + (R3_8142 * 0.5)))}), listed({Value((num(w_8105) * 0.8)), Value((H5_8109 + (R3_8142 * 0.5)))})})}), trim_8114, Value(Jmax(1.0, (0.16 * m3_8095)))}; invoke(t3420, NM(205), SITE(2238), t3421, uint32_t(3)); }); });
(void)({ const Value t3422 = P14_8099; ({ const Value t3423[] = {Value((num(w_8105) * 0.3)), Value((H5_8109 + 1.4)), Value(2.0), Value(1.0), Value((num(w_8105) * 0.28)), Value(0.0), Value(0.9), Value(1.3), add(get(o_8096, NM(72), SITE(2239)), Value(9.0))}; invoke(t3422, NM(214), SITE(2240), t3423, uint32_t(9)); }); });
(void)({ const Value t3424 = P14_8099; ({ const Value t3425[] = {Value((num(w_8105) / 2.0)), Value((H5_8109 + (R3_8142 * 0.72))), Value(0.45), listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t3424, NM(207), SITE(2241), t3425, uint32_t(4)); }); });
}
} else {
if (equal(form_8115, TX(143))) {
{
double R3_8143 = 3.6;
(void)({ const Value t3426 = P14_8099; ({ const Value t3427[] = {listed({listed({Value((-0.2)), Value(H5_8109)}), listed({Value(0.7), Value((H5_8109 + (R3_8143 * 0.72)))}), listed({Value(1.8), Value((H5_8109 + R3_8143))}), listed({Value((num(w_8105) - 1.8)), Value((H5_8109 + R3_8143))}), listed({Value((num(w_8105) - 0.7)), Value((H5_8109 + (R3_8143 * 0.72)))}), listed({add(w_8105, Value(0.2)), Value(H5_8109)})}), ({ const Value t3428 = P14_8099; ({ const Value t3429[] = {roof4_8113}; invoke(t3428, NM(209), SITE(2242), t3429, uint32_t(1)); }); })}; invoke(t3426, NM(203), SITE(2243), t3427, uint32_t(2)); }); });
{ double e_8144 = 0.0;
for (; ({ double t3431 = e_8144; (t3431 < Jmax(2.0, double(i32((num(w_8105) / 4.0)) | i32(0.0)))); }); (e_8144 = (e_8144 + 1.0))) {
{
double a2_8145 = (({ double t3432 = (num(w_8105) * (e_8144 + 0.5)); (t3432 / Jmax(2.0, double(i32((num(w_8105) / 4.0)) | i32(0.0)))); }) - 0.8);
(void)({ const Value t3433 = P14_8099; ({ const Value t3434[] = {Value(a2_8145), Value((H5_8109 + 0.5)), Value(1.6), Value(1.7), trim_8114}; invoke(t3433, NM(204), SITE(2244), t3434, uint32_t(5)); }); });
(void)({ const Value t3435 = P14_8099; ({ const Value t3436[] = {Value((a2_8145 + 0.3)), Value((H5_8109 + 0.7)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.2), ({ Value t3437 = add(get(o_8096, NM(72), SITE(2245)), Value(20.0)); add(t3437, Value(e_8144)); })}; invoke(t3435, NM(214), SITE(2246), t3436, uint32_t(9)); }); });
}
} }
}
} else {
if (equal(form_8115, TX(144))) {
{
(void)({ const Value t3438 = P14_8099; ({ const Value t3439[] = {Value((-0.15)), Value(H5_8109), add(w_8105, Value(0.3)), Value(0.55), trim_8114}; invoke(t3438, NM(204), SITE(2247), t3439, uint32_t(5)); }); });
}
} else {
{
Value R3_8146 = ({ const Value t3441 = get(o_8096, NM(354), SITE(2248)); truthy(t3441) ? t3441 : Value((2.6 + (2.0 * num(({ const Value t3440[] = {Value(3.0)}; call(r_8098, undefined, t3440, uint32_t(1)); }))))); }); double hip_8147 = (equal(form_8115, TX(145)) ? 2.2 : 0.3);
(void)({ const Value t3442 = P14_8099; ({ const Value t3443[] = {listed({listed({Value((-0.4)), Value((H5_8109 - 0.15))}), listed({Value(hip_8147), add(Value(H5_8109), R3_8146)}), listed({Value((num(w_8105) - hip_8147)), add(Value(H5_8109), R3_8146)}), listed({add(w_8105, Value(0.4)), Value((H5_8109 - 0.15))})}), ({ const Value t3444 = P14_8099; ({ const Value t3445[] = {roof4_8113}; invoke(t3444, NM(209), SITE(2249), t3445, uint32_t(1)); }); })}; invoke(t3442, NM(203), SITE(2250), t3443, uint32_t(2)); }); });
if ((less(({ const Value t3446[] = {Value(4.0)}; call(r_8098, undefined, t3446, uint32_t(1)); }), Value(0.6), 0) && less(R3_8146, Value(2.7), 1))) {
{ double e_8148 = 0.0;
for (; ({ double t3448 = e_8148; (t3448 < Jmax(1.0, double(i32((num(w_8105) / 5.0)) | i32(0.0)))); }); (e_8148 = (e_8148 + 1.0))) {
{
double n3_8149 = Jmax(1.0, double(i32((num(w_8105) / 5.0)) | i32(0.0))); double a2_8150 = (((num(w_8105) * (e_8148 + 0.5)) / n3_8149) - 0.8);
(void)({ const Value t3449 = P14_8099; ({ const Value t3450[] = {listed({listed({Value(a2_8150), Value((H5_8109 + 0.7))}), listed({Value(a2_8150), Value((H5_8109 + 1.9))}), listed({Value((a2_8150 + 0.8)), Value((H5_8109 + 2.6))}), listed({Value((a2_8150 + 1.6)), Value((H5_8109 + 1.9))}), listed({Value((a2_8150 + 1.6)), Value((H5_8109 + 0.7))})}), wall4_8111}; invoke(t3449, NM(203), SITE(2251), t3450, uint32_t(2)); }); });
(void)({ const Value t3451 = P14_8099; ({ const Value t3452[] = {Value((a2_8150 + 0.35)), Value((H5_8109 + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(0.9), ({ Value t3453 = add(get(o_8096, NM(72), SITE(2252)), Value(20.0)); add(t3453, Value(e_8148)); })}; invoke(t3451, NM(214), SITE(2253), t3452, uint32_t(9)); }); });
}
} }
}
}
}
}
}
}
}
if (!behind6_8116) {
(void)f234(form_8115, r_8098, P14_8099, w_8105, H5_8109, behind6_8116, o_8096);
}
double nx_8118 = Jmax(2.0, Jround((num(w_8105) / (equal(k_8104, TX(138)) ? 2.5 : 2.7)))); double d_8119 = (num(w_8105) / nx_8118); double ww_8120 = (equal(k_8104, TX(138)) ? 1.15 : 1.05); double wh_8121 = (equal(k_8104, TX(138)) ? 2.0 : (equal(k_8104, TX(16)) ? 1.6 : 1.45)); double a0_8122 = ((d_8119 - ww_8120) / 2.0); double b0_8123 = (truthy(get(o_8096, NM(331), SITE(2254))) ? (g0_8107 + 0.55) : 1.15); Value rows2_8124 = (truthy(get(o_8096, NM(331), SITE(2255))) ? Value((num(fl_8106) - 1.0)) : fl_8106); bool near__8125 = (m3_8095 > 4.0); double door4_8126 = (truthy(get(o_8096, NM(331), SITE(2256))) ? (-1.0) : double(i32(nx_8118) >> (u32(1.0) & 31))); Value frame5_8127 = made(SHAPE(25), {(near__8125 ? trim_8114 : Value(0.0))});
if (less(rows2_8124, Value(0.0), 1)) {
{
if ((door4_8126 < 0.0)) {
(void)({ const Value t3454 = P14_8099; ({ const Value t3455[] = {Value(a0_8122), Value(b0_8123), Value(nx_8118), rows2_8124, Value(d_8119), Value(f0_8108), Value(ww_8120), Value(wh_8121), get(o_8096, NM(72), SITE(2257)), frame5_8127}; invoke(t3454, NM(214), SITE(2258), t3455, uint32_t(10)); }); });
} else {
{
if (less(rows2_8124, Value(1.0), 1)) {
(void)({ const Value t3456 = P14_8099; ({ const Value t3457[] = {Value(a0_8122), Value((b0_8123 + f0_8108)), Value(nx_8118), Value((num(rows2_8124) - 1.0)), Value(d_8119), Value(f0_8108), Value(ww_8120), Value(wh_8121), get(o_8096, NM(72), SITE(2259)), frame5_8127}; invoke(t3456, NM(214), SITE(2260), t3457, uint32_t(10)); }); });
}
if (truthy(door4_8126)) {
(void)({ const Value t3458 = P14_8099; ({ const Value t3459[] = {Value(a0_8122), Value(b0_8123), Value(door4_8126), Value(1.0), Value(d_8119), Value(f0_8108), Value(ww_8120), Value(wh_8121), add(get(o_8096, NM(72), SITE(2261)), Value(3.0)), frame5_8127}; invoke(t3458, NM(214), SITE(2262), t3459, uint32_t(10)); }); });
}
if ((nx_8118 > (door4_8126 + 1.0))) {
(void)({ const Value t3460 = P14_8099; ({ const Value t3461[] = {Value((a0_8122 + (d_8119 * (door4_8126 + 1.0)))), Value(b0_8123), Value(((nx_8118 - door4_8126) - 1.0)), Value(1.0), Value(d_8119), Value(f0_8108), Value(ww_8120), Value(wh_8121), add(get(o_8096, NM(72), SITE(2263)), Value(5.0)), frame5_8127}; invoke(t3460, NM(214), SITE(2264), t3461, uint32_t(10)); }); });
}
}
}
if (near__8125) {
{
Value shut3_8151 = (({ Value t3467 = ({ const Value t3464[] = {Value(7.0)}; call(r_8098, undefined, t3464, uint32_t(1)); }); less(t3467, ({ const Value t3466 = ({ const Value t3465 = get(o_8096, NM(356), SITE(2265)); !t3465.none() ? t3465 : element(made(SHAPE(30), {Value(0.85), Value(0.6), Value(0.5), Value(0.35), Value(0.3)}), k_8104); }); !t3466.none() ? t3466 : Value(0.0); }), 0); }) ? ({ Value t3463 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(96.0), Value(72.0), Value(54.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(84.0), Value(108.0), Value(128.0)})}); element(t3463, double(i32((num(({ const Value t3462[] = {Value(8.0)}; call(r_8098, undefined, t3462, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : Value(0.0));
{ double f3_8152 = 0.0;
for (; less(Value(f3_8152), rows2_8124, 0); (f3_8152 = (f3_8152 + 1.0))) {
{ double e_8153 = 0.0;
for (; (e_8153 < nx_8118); (e_8153 = (e_8153 + 1.0))) {
{
if ((!truthy(f3_8152) && (e_8153 == door4_8126))) {
continue;
}
double a2_8154 = (a0_8122 + (e_8153 * d_8119)); double b_8155 = (b0_8123 + (f3_8152 * f0_8108));
if (truthy(shut3_8151)) {
{
(void)({ const Value t3470 = P14_8099; ({ const Value t3471[] = {Value((a2_8154 - 0.52)), Value(b_8155), Value(0.44), Value(wh_8121), shut3_8151, Value(false)}; invoke(t3470, NM(204), SITE(2266), t3471, uint32_t(6)); }); });
(void)({ const Value t3472 = P14_8099; ({ const Value t3473[] = {Value(((a2_8154 + ww_8120) + 0.08)), Value(b_8155), Value(0.44), Value(wh_8121), shut3_8151, Value(false)}; invoke(t3472, NM(204), SITE(2267), t3473, uint32_t(6)); }); });
}
}
if ((equal(k_8104, TX(138)) && less(({ const Value t3474[] = {Value(9.0)}; call(r_8098, undefined, t3474, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t3475 = P14_8099; ({ const Value t3476[] = {Value((a2_8154 - 0.2)), Value(((b_8155 + wh_8121) + 0.08)), Value((ww_8120 + 0.4)), Value(0.2), trim_8114, Value(false)}; invoke(t3475, NM(204), SITE(2268), t3476, uint32_t(6)); }); });
if ((f3_8152 == 0.0)) {
(void)({ const Value t3477 = P14_8099; ({ const Value t3478[] = {listed({listed({Value((a2_8154 - 0.25)), Value(((b_8155 + wh_8121) + 0.3))}), listed({Value((a2_8154 + (ww_8120 / 2.0))), Value(((b_8155 + wh_8121) + 0.75))}), listed({Value(((a2_8154 + ww_8120) + 0.25)), Value(((b_8155 + wh_8121) + 0.3))})}), trim_8114, Value(false)}; invoke(t3477, NM(203), SITE(2269), t3478, uint32_t(3)); }); });
}
}
}
if ((((less(get(K_8092, NM(300), SITE(2270)), Value(0.3), 0) && less(get(L2_8103, NM(223), SITE(2271)), Value(0.1), 1)) && less(get(K_8092, NM(240), SITE(2272)), Value(0.4), 0)) && ({ Value t3481 = ({ const Value t3479[] = {get(o_8096, NM(72), SITE(2273)), Value(e_8153), Value(f3_8152)}; call(G.hash_29, undefined, t3479, uint32_t(3)); }); less(t3481, ({ const Value t3480 = element(made(SHAPE(31), {Value(0.85), Value(0.5), Value(0.45), Value(0.5)}), k_8104); truthy(t3480) ? t3480 : Value(0.1); }), 0); }))) {
(void)({ const Value t3482 = P14_8099; ({ const Value t3483[] = {Value((a2_8154 - 0.12)), Value((b_8155 - 0.26)), Value((ww_8120 + 0.24)), Value(0.26), ({ Value t3485 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)}), listed({Value(226.0), Value(180.0), Value(80.0)})}); element(t3485, double(i32((num(({ const Value t3484[] = {get(o_8096, NM(72), SITE(2274)), Value(f3_8152)}; call(G.hash_29, undefined, t3484, uint32_t(2)); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t3482, NM(204), SITE(2275), t3483, uint32_t(6)); }); });
}
}
} }
} }
}
}
}
}
if (near__8125) {
{
if (((equal(k_8104, TX(138)) || (equal(k_8104, TX(16)) && less(({ const Value t3486[] = {Value(10.0)}; call(r_8098, undefined, t3486, uint32_t(1)); }), Value(0.5), 0))) || equal(k_8104, TX(139)))) {
(void)({ const Value t3487 = P14_8099; ({ const Value t3488[] = {listed({listed({listed({Value(0.0), Value(g0_8107)}), listed({w_8105, Value(g0_8107)})}), listed({listed({Value(0.0), Value((H5_8109 - 0.25))}), listed({w_8105, Value((H5_8109 - 0.25))})})}), trim_8114, Value(Jmax(1.2, (0.22 * m3_8095)))}; invoke(t3487, NM(205), SITE(2276), t3488, uint32_t(3)); }); });
}
if (((equal(k_8104, TX(138)) && less(({ const Value t3489[] = {Value(11.0)}; call(r_8098, undefined, t3489, uint32_t(1)); }), Value(0.55), 0)) && less(fl_8106, Value(3.0), 1))) {
{ Box* f3_8156 = box(Value(1.0));
for (bool t3490 = false;; t3490 = true) { if (t3490) { f3_8156 = box(f3_8156->v); (f3_8156->v = Value((num(f3_8156->v) + 1.0)));
 } if (!less(f3_8156->v, fl_8106, 0)) break;
{
double a2_8157 = ((num(w_8105) * 0.5) - 1.7);
(void)({ const Value t3491 = P14_8099; ({ const Value t3492[] = {Value(a2_8157), Value(((g0_8107 + ((num(f3_8156->v) - 1.0) * f0_8108)) + 0.1)), Value(3.4), Value(0.16), listed({Value(140.0), Value(138.0), Value(132.0)})}; invoke(t3491, NM(204), SITE(2277), t3492, uint32_t(5)); }); });
(void)({ const Value t3493 = P14_8099; ({ const Value t3494[] = {({ const Value t3497 = ({ const Value t3495 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0), Value(7.0)}); ({ const Value t3496[] = {Value(function(w236, "", 1, {Value(a2_8157), Value(g0_8107), Value(reinterpret_cast<uint64_t>(f3_8156), 0), Value(f0_8108)}, 2))}; invoke(t3495, NM(41), SITE(2278), t3496, uint32_t(1)); }); }); ({ const Value t3498[] = {listed({listed({listed({Value(a2_8157), Value(((g0_8107 + ((num(f3_8156->v) - 1.0) * f0_8108)) + 1.15))}), listed({Value((a2_8157 + 3.4)), Value(((g0_8107 + ((num(f3_8156->v) - 1.0) * f0_8108)) + 1.15))})})})}; invoke(t3497, NM(360), SITE(2279), t3498, uint32_t(1)); }); }), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.8)}; invoke(t3493, NM(205), SITE(2280), t3494, uint32_t(3)); }); });
}
} }
}
if ((equal(k_8104, TX(146)) && less(({ const Value t3499[] = {Value(11.0)}; call(r_8098, undefined, t3499, uint32_t(1)); }), Value(0.5), 0))) {
{
double b_8159 = (g0_8107 + 0.05);
(void)({ const Value t3500 = P14_8099; ({ const Value t3501[] = {Value((num(w_8105) * 0.12)), Value(b_8159), Value((num(w_8105) * 0.76)), Value(0.95), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t3500, NM(204), SITE(2281), t3501, uint32_t(5)); }); });
if ((less(get(K_8092, NM(300), SITE(2282)), Value(0.3), 0) && less(get(L2_8103, NM(223), SITE(2283)), Value(0.1), 1))) {
(void)({ const Value t3502 = P14_8099; ({ const Value t3503[] = {Value((num(w_8105) * 0.12)), Value((b_8159 + 0.9)), Value((num(w_8105) * 0.76)), Value(0.3), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t3502, NM(204), SITE(2284), t3503, uint32_t(6)); }); });
}
}
}
if (equal(k_8104, TX(139))) {
{ double f3_8160 = 0.0;
for (; less(Value(f3_8160), fl_8106, 0); (f3_8160 = (f3_8160 + 1.0))) {
{
double b_8161 = (truthy(f3_8160) ? (g0_8107 + ((f3_8160 - 1.0) * f0_8108)) : 0.4); double a2_8162 = (num(w_8105) * 0.28); Value l_8163 = Value(array());
(void)({ const Value t3505 = P14_8099; ({ const Value t3506[] = {listed({listed({listed({Value(a2_8162), Value(b_8161)}), listed({Value(a2_8162), Value((b_8161 + 2.6))})}), listed({listed({Value((a2_8162 + (num(w_8105) * 0.44))), Value(b_8161)}), listed({Value((a2_8162 + (num(w_8105) * 0.44))), Value((b_8161 + 2.6))})}), listed({listed({Value((a2_8162 + (num(w_8105) * 0.22))), Value(b_8161)}), listed({Value((a2_8162 + (num(w_8105) * 0.22))), Value((b_8161 + 2.6))})}), listed({listed({Value(a2_8162), Value((b_8161 + 0.95))}), listed({Value((a2_8162 + (num(w_8105) * 0.44))), Value((b_8161 + 0.95))})})}), listed({Value(240.0), Value(240.0), Value(236.0)}), Value(Jmax(1.0, (0.14 * m3_8095)))}; invoke(t3505, NM(205), SITE(2285), t3506, uint32_t(3)); }); });
{ double e_8164 = 0.0;
for (; (e_8164 <= 12.0); (e_8164 = (e_8164 + 1.0))) {
(void)({ const Value t3508 = l_8163; ({ const Value t3509[] = {listed({Value((a2_8162 + (({ double t3510 = (num(w_8105) * 0.44); (t3510 * e_8164); }) / 12.0))), Value(((b_8161 + 2.6) - (0.3 * std::fabs(std::sin((e_8164 * 1.05))))))})}; invoke(t3508, NM(5), SITE(2286), t3509, uint32_t(1)); }); });
} }
(void)({ const Value t3511 = P14_8099; ({ const Value t3512[] = {listed({l_8163}), listed({Value(240.0), Value(240.0), Value(236.0)}), Value(1.1)}; invoke(t3511, NM(205), SITE(2287), t3512, uint32_t(3)); }); });
}
} }
}
if ((equal(k_8104, TX(146)) && less(({ const Value t3513[] = {Value(12.0)}; call(r_8098, undefined, t3513, uint32_t(1)); }), Value(0.35), 0))) {
{
(void)({ const Value t3514 = P14_8099; ({ const Value t3515[] = {Value((num(w_8105) * 0.42)), Value((H5_8109 - 2.7)), Value(1.9), Value(2.0), null}; invoke(t3514, NM(204), SITE(2288), t3515, uint32_t(5)); }); });
(void)({ const Value t3516 = P14_8099; ({ const Value t3517[] = {Value(((num(w_8105) * 0.42) + 0.95)), Value((H5_8109 - 1.6)), Value(0.6), listed({Value(206.0), Value(168.0), Value(110.0)}), Value(false)}; invoke(t3516, NM(207), SITE(2289), t3517, uint32_t(5)); }); });
(void)({ const Value t3518 = P14_8099; ({ const Value t3519[] = {listed({listed({Value(((num(w_8105) * 0.42) + 0.3)), Value((H5_8109 - 2.6))}), listed({Value(((num(w_8105) * 0.42) + 0.95)), Value((H5_8109 - 1.7))}), listed({Value(((num(w_8105) * 0.42) + 1.6)), Value((H5_8109 - 2.6))})}), listed({Value(110.0), Value(130.0), Value(170.0)}), Value(false)}; invoke(t3518, NM(203), SITE(2290), t3519, uint32_t(3)); }); });
}
}
}
}
if (truthy(get(o_8096, NM(331), SITE(2291)))) {
{
Value names6_8165 = ({ const Value t3522 = ({ const Value t3521 = ({ const Value t3520 = get(o_8096, NM(361), SITE(2292)); truthy(t3520) ? t3520 : element(G.trades_471, k_8104); }); truthy(t3521) ? t3521 : element(G.SHOPS_468, k_8104); }); truthy(t3522) ? t3522 : get(G.SHOPS_468, NM(232), SITE(2293)); }); Value t0_8166 = element(names6_8165, (({ Value t3528 = get(o_8096, NM(353), SITE(2299)); !equal(t3528, ({ 0.0; undefined; })); }) ? ({ Value t3525 = ({ double t3524 = ({ Value t3523 = get(o_8096, NM(353), SITE(2294)); Jmod(num(t3523), num(lengthOf(names6_8165, SITE(2295)))); }); add(Value(t3524), lengthOf(names6_8165, SITE(2296))); }); Jmod(num(t3525), num(lengthOf(names6_8165, SITE(2297)))); }) : double(i32(({ Value t3527 = ({ const Value t3526[] = {Value(13.0)}; call(r_8098, undefined, t3526, uint32_t(1)); }); (num(t3527) * num(lengthOf(names6_8165, SITE(2298)))); })) | i32(0.0)))); Value t_8167 = (truthy(({ const Value t3533 = regex(TX(147), ""); ({ const Value t3534[] = {t0_8166}; invoke(t3533, NM(186), SITE(2304), t3534, uint32_t(1)); }); })) ? ({ Value t3532 = G.INNS_470; element(t3532, Jmod((Jmod(({ double t3531 = (std::floor(({ Value t3530 = ({ const Value t3529 = get(o_8096, NM(353), SITE(2300)); truthy(t3529) ? t3529 : Value(0.0); }); (num(t3530) / num(lengthOf(names6_8165, SITE(2301)))); })) * 3.0); (t3531 + double(i32(num(get(get(K_8092, NM(90), SITE(2302)), NM(72), SITE(2303)))) & i32(7.0))); }), 8.0) + 8.0), 8.0)); }) : t0_8166); double open__8168 = ({ double t3544 = ({ Value t3541 = ({ const Value t3535 = L2_8103; ({ const Value t3536[] = {({ const Value t3537[] = {Value(14.0)}; call(r_8098, undefined, t3537, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t3535, NM(171), SITE(2305), t3536, uint32_t(4)); }); }); (num(t3541) * (1.0 - (0.8 * num(({ const Value t3538[] = {get(K_8092, NM(68), SITE(2306)), add(Value(22.0), ({ const Value t3539[] = {Value(15.0)}; call(r_8098, undefined, t3539, uint32_t(1)); })), add(Value(22.1), ({ const Value t3540[] = {Value(15.0)}; call(r_8098, undefined, t3540, uint32_t(1)); }))}; call(G.ease_28, undefined, t3538, uint32_t(3)); }))))); }); (t3544 * (({ Value t3543 = get(K_8092, NM(68), SITE(2307)); less(t3543, add(Value(5.0), ({ const Value t3542[] = {Value(15.0)}; call(r_8098, undefined, t3542, uint32_t(1)); })), 0); }) ? 0.2 : 1.0)); }); Value q2_8169 = ({ Value t3546 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(120.0), Value(90.0), Value(60.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t3546, double(i32((num(({ const Value t3545[] = {Value(16.0)}; call(r_8098, undefined, t3545, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t3547 = P14_8099; ({ const Value t3548[] = {Value(0.0), Value((-0.3)), w_8105, Value((g0_8107 + 0.1)), (brick2_8112 ? ({ const Value t3549 = wall4_8111; ({ const Value t3550[] = {Value(function(w237, "", 1, {}, 2))}; invoke(t3549, NM(41), SITE(2308), t3550, uint32_t(1)); }); }) : ({ const Value t3551 = wall4_8111; ({ const Value t3552[] = {Value(function(w238, "", 1, {}, 2))}; invoke(t3551, NM(41), SITE(2309), t3552, uint32_t(1)); }); }))}; invoke(t3547, NM(204), SITE(2310), t3548, uint32_t(5)); }); });
Value G14_8170 = ({ const Value t3553[] = {({ const Value t3554[] = {({ const Value t3555 = L2_8103; ({ const Value t3556[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t3555, NM(229), SITE(2311), t3556, uint32_t(1)); }); }), G.WARM3_262, Value((0.62 * open__8168))}; call(mixc12_8102, undefined, t3554, uint32_t(3)); })}; call(css11_8101, undefined, t3553, uint32_t(1)); });
(void)({ const Value t3557 = P14_8099; ({ const Value t3558[] = {Value(0.6), Value(0.5), Value((num(w_8105) * 0.52)), Value(2.2), G14_8170}; invoke(t3557, NM(204), SITE(2312), t3558, uint32_t(5)); }); });
(void)({ const Value t3559 = P14_8099; ({ const Value t3560[] = {Value(((num(w_8105) * 0.52) + 1.0)), Value(0.0), Value(1.2), Value(2.5), G14_8170}; invoke(t3559, NM(204), SITE(2313), t3560, uint32_t(5)); }); });
if (less(w_8105, Value(9.0), 1)) {
(void)({ const Value t3561 = P14_8099; ({ const Value t3562[] = {Value(((num(w_8105) * 0.52) + 2.6)), Value(0.5), Value(((num(w_8105) * 0.48) - 3.2)), Value(2.2), G14_8170}; invoke(t3561, NM(204), SITE(2314), t3562, uint32_t(5)); }); });
}
if (near__8125) {
{
Value l_8173 = Value(array());
{ double e_8174 = 0.0;
for (; (e_8174 < 7.0); (e_8174 = (e_8174 + 1.0))) {
(void)({ const Value t3564 = l_8173; ({ const Value t3565[] = {listed({Value((0.8 + ((e_8174 * num(w_8105)) * 0.07))), Value((0.55 + (0.5 * num(({ const Value t3566[] = {get(o_8096, NM(72), SITE(2315)), Value((40.0 + e_8174))}; call(G.hash_29, undefined, t3566, uint32_t(2)); })))))})}; invoke(t3564, NM(5), SITE(2316), t3565, uint32_t(1)); }); });
} }
for (Walk t3567(l_8173); t3567.next();) { const Value t3568 = listOf(t3567.now()); Value a2_8175 = element(t3568, 0.0); Value h4_8176 = element(t3568, 1.0);
(void)({ const Value t3569 = P14_8099; ({ const Value t3570[] = {a2_8175, Value(0.52), Value((num(w_8105) * 0.045)), h4_8176, ({ Value t3571 = listed({listed({Value(176.0), Value(110.0), Value(70.0)}), listed({Value(200.0), Value(180.0), Value(130.0)}), listed({Value(110.0), Value(130.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(66.0)})}); element(t3571, Jmod(double(i32((num(a2_8175) * 9.0)) | i32(0.0)), 4.0)); }), Value(false)}; invoke(t3569, NM(204), SITE(2317), t3570, uint32_t(6)); }); });
}
}
}
if (less(({ const Value t3572[] = {Value(17.0)}; call(r_8098, undefined, t3572, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t3573 = P14_8099; ({ const Value t3574[] = {Value(0.3), Value(3.36), Value((num(w_8105) - 0.6)), Value(0.7), q2_8169}; invoke(t3573, NM(204), SITE(2318), t3574, uint32_t(5)); }); });
{ double e_8177 = 0.0;
for (; (e_8177 < 8.0); (e_8177 = (e_8177 + 1.0))) {
(void)({ const Value t3576 = P14_8099; ({ const Value t3577[] = {listed({listed({Value((0.4 + (({ double t3578 = (num(w_8105) - 0.8); (t3578 * e_8177); }) / 8.0))), Value(3.36)}), listed({Value((0.4 + (({ double t3579 = (num(w_8105) - 0.8); (t3579 * (e_8177 + 1.0)); }) / 8.0))), Value(3.36)}), listed({Value((0.1 + (({ double t3580 = (num(w_8105) - 0.2); (t3580 * (e_8177 + 1.0)); }) / 8.0))), Value(2.6)}), listed({Value((0.1 + (({ double t3581 = (num(w_8105) - 0.2); (t3581 * e_8177); }) / 8.0))), Value(2.6)})}), (truthy(double(i32(e_8177) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : q2_8169), Value(false)}; invoke(t3576, NM(203), SITE(2319), t3577, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t3582 = P14_8099; ({ const Value t3583[] = {Value(0.3), Value(2.85), Value((num(w_8105) - 0.6)), Value(0.75), q2_8169}; invoke(t3582, NM(204), SITE(2320), t3583, uint32_t(5)); }); });
}
(void)({ const Value t3586 = ({ const Value t3584 = K_8092; ({ const Value t3585[] = {Value(Jmax(8.0, Jmin(12.5, ((0.62 * m3_8095) * 1.9)))), Value(700.0)}; invoke(t3584, NM(247), SITE(2321), t3585, uint32_t(2)); }); }); set(c2_8100, NM(48), t3586, SITE(2322)); t3586; });
if (({ Value t3589 = get(({ const Value t3587 = c2_8100; ({ const Value t3588[] = {t_8167}; invoke(t3587, NM(50), SITE(2323), t3588, uint32_t(1)); }); }), NM(51), SITE(2324)); less(t3589, Value(((num(w_8105) * m3_8095) - 8.0)), 0); })) {
{
(void)({ const Value t3590 = TX(34); set(c2_8100, NM(52), t3590, SITE(2325)); t3590; });
(void)({ const Value t3592 = ({ const Value t3591[] = {listed({Value(244.0), Value(238.0), Value(222.0)}), Value((0.6 + (0.4 * Jmax(num(get(L2_8103, NM(223), SITE(2326))), open__8168))))}; call(css11_8101, undefined, t3591, uint32_t(2)); }); set(c2_8100, NM(49), t3592, SITE(2327)); t3592; });
(void)({ const Value t3593 = c2_8100; ({ const Value t3594[] = {t_8167, ({ const Value t3595 = P14_8099; ({ const Value t3596[] = {Value((num(w_8105) / 2.0))}; invoke(t3595, NM(76), SITE(2328), t3596, uint32_t(1)); }); }), ({ const Value t3597 = P14_8099; ({ const Value t3598[] = {Value((less(({ const Value t3599[] = {Value(17.0)}; call(r_8098, undefined, t3599, uint32_t(1)); }), Value(0.5), 0) ? 3.48 : 2.98))}; invoke(t3597, NM(198), SITE(2329), t3598, uint32_t(1)); }); })}; invoke(t3593, NM(53), SITE(2330), t3594, uint32_t(3)); }); });
(void)({ const Value t3600 = TX(35); set(c2_8100, NM(52), t3600, SITE(2331)); t3600; });
}
}
}
} else {
{
double a2_8178 = ((d_8119 * double(i32(nx_8118) >> (u32(1.0) & 31))) + ((d_8119 - 1.2) / 2.0));
(void)({ const Value t3601 = P14_8099; ({ const Value t3602[] = {Value(a2_8178), Value(0.0), Value(1.2), Value(2.2), ({ Value t3604 = listed({listed({Value(92.0), Value(64.0), Value(46.0)}), listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(120.0), Value(60.0), Value(50.0)}), listed({Value(70.0), Value(76.0), Value(88.0)})}); element(t3604, double(i32((num(({ const Value t3603[] = {Value(18.0)}; call(r_8098, undefined, t3603, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t3601, NM(204), SITE(2332), t3602, uint32_t(5)); }); });
if (equal(k_8104, TX(138))) {
(void)({ const Value t3605 = P14_8099; ({ const Value t3606[] = {Value((a2_8178 - 0.3)), Value(0.0), Value(1.9), Value(2.9), listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t3605, NM(204), SITE(2333), t3606, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 16981
Value w308(const Call& c) { (void)c;   Box* x_8605 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_8607 = c[0]; 
return Value(((((((equal(get(i_8607, NM(9), SITE(2834)), TX(41)) || equal(get(i_8607, NM(9), SITE(2835)), TX(42))) || equal(get(i_8607, NM(9), SITE(2836)), TX(17))) || equal(get(i_8607, NM(9), SITE(2837)), TX(18))) && ({ Value t4433 = x_8605->v; less(t4433, Value((num(get(i_8607, NM(0), SITE(2838))) - 260.0)), 1); })) && ({ Value t4436 = x_8605->v; less(t4436, add(({ Value t4435 = get(i_8607, NM(0), SITE(2839)); add(t4435, ({ const Value t4434 = get(i_8607, NM(11), SITE(2840)); truthy(t4434) ? t4434 : Value(0.0); })); }), Value(260.0)), 0); })) || ((equal(get(i_8607, NM(9), SITE(2841)), TX(159)) || equal(get(i_8607, NM(9), SITE(2842)), TX(163))) && (std::fabs(({ Value t4437 = x_8605->v; (num(t4437) - num(get(i_8607, NM(0), SITE(2843)))); })) < 90.0))));
}
// inside9 17114
Value f380(Value c2_8829, Value kind4_8830, Value s2_8831) { 
for (Walk t4756(get(c2_8829, NM(413), SITE(3113))); t4756.next();) { Value i_8832 = t4756.now();
if (((equal(get(i_8832, NM(9), SITE(3114)), kind4_8830) && less(s2_8831, get(i_8832, NM(81), SITE(3115)), 3)) && less(s2_8831, get(i_8832, NM(82), SITE(3116)), 0))) {
return i_8832;
}
}
return null;
}
// mirror3 17434
Value f407(Value c2_9011, Value k_9012, Value T4_9013, Value body3_9014, double w_9015, bool cab3_9016) { Globals& G = *now_; 
Value q2_9017 = (cab3_9016 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_553, k_9012));
if (!truthy(q2_9017)) {
return undefined;
}
const Value t5010 = listOf(q2_9017); Value x_9018 = element(t5010, 0.0); Value y_9019 = element(t5010, 1.0); Value t5011 = element(t5010, 2.0); if (t5011.undef()) t5011 = Value(0.0); Value big3_9020 = t5011;
(void)({ const Value t5013 = (truthy(big3_9020) ? ({ const Value t5012[] = {TX(219)}; call(T4_9013, undefined, t5012, uint32_t(1)); }) : body3_9014); set(c2_9011, NM(49), t5013, SITE(3282)); t5013; });
(void)({ const Value t5015 = ({ const Value t5014[] = {TX(220)}; call(T4_9013, undefined, t5014, uint32_t(1)); }); set(c2_9011, NM(131), t5015, SITE(3283)); t5015; });
(void)({ const double t5016 = (w_9015 * 0.8); set(c2_9011, NM(135), Value(t5016), SITE(3284)); t5016; });
(void)({ const Value t5017 = c2_9011; invoke(t5017, NM(132), SITE(3285), nullptr, uint32_t(0)); });
if (less(big3_9020, Value(1.0), 1)) {
{
(void)({ const Value t5018 = c2_9011; ({ const Value t5019[] = {Value((num(x_9018) - 0.04)), y_9019, Value(0.16), Value(0.5)}; invoke(t5018, NM(227), SITE(3286), t5019, uint32_t(4)); }); });
(void)({ const Value t5020 = c2_9011; ({ const Value t5021[] = {x_9018, add(y_9019, Value(0.56))}; invoke(t5020, NM(139), SITE(3287), t5021, uint32_t(2)); }); });
(void)({ const Value t5022 = c2_9011; ({ const Value t5023[] = {Value((num(x_9018) - 0.22)), add(y_9019, Value(0.6))}; invoke(t5022, NM(138), SITE(3288), t5023, uint32_t(2)); }); });
}
} else {
if (truthy(big3_9020)) {
(void)({ const Value t5024 = c2_9011; ({ const Value t5025[] = {Value((num(x_9018) - 0.1)), y_9019, Value(0.17), Value(0.3)}; invoke(t5024, NM(227), SITE(3289), t5025, uint32_t(4)); }); });
} else {
(void)({ const Value t5026 = c2_9011; ({ const Value t5027[] = {Value((num(x_9018) - 0.02)), add(y_9019, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU11_534)}; invoke(t5026, NM(133), SITE(3290), t5027, uint32_t(7)); }); });
}
}
(void)({ const Value t5028 = c2_9011; invoke(t5028, NM(134), SITE(3291), nullptr, uint32_t(0)); });
(void)({ const Value t5029 = c2_9011; invoke(t5029, NM(136), SITE(3292), nullptr, uint32_t(0)); });
return undefined;
}
// over4 18145
Value f440(Value c2_9275, Value o_9276, Value x_9277, double y_9278, double m3_9279, double a2_9280, Value dark4_9281, Value time_9282, Value art2_9283, Value line8_9284, Value tone3_9285) { Globals& G = *now_; 
if (!truthy(({ const Value t5636 = ({ const Value t5635 = ({ const Value t5634 = ({ const Value t5633 = ({ const Value t5632 = ({ const Value t5631 = get(o_9276, NM(548), SITE(3811)); truthy(t5631) ? t5631 : get(o_9276, NM(549), SITE(3812)); }); truthy(t5632) ? t5632 : get(o_9276, NM(550), SITE(3813)); }); truthy(t5633) ? t5633 : get(o_9276, NM(547), SITE(3814)); }); truthy(t5634) ? t5634 : get(o_9276, NM(551), SITE(3815)); }); truthy(t5635) ? t5635 : Value(less(get(o_9276, NM(521), SITE(3816)), Value(0.0), 1)); }); truthy(t5636) ? t5636 : get(o_9276, NM(58), SITE(3817)); }))) {
return undefined;
}
Value q2_9286 = (truthy(art2_9283) ? null : get(({ Value t5637 = get(o_9276, NM(107), SITE(3818)); f418(t5637, get(o_9276, NM(525), SITE(3819))); }), NM(330), SITE(3820))); double mid6_9287 = (truthy(art2_9283) ? (num(({ Value t5638 = get(art2_9283, NM(507), SITE(3821)); add(t5638, get(art2_9283, NM(509), SITE(3822))); })) / 2.0) : 0.0); double w_9288 = (1.0 / m3_9279);
(void)({ const Value t5639 = c2_9275; invoke(t5639, NM(54), SITE(3823), nullptr, uint32_t(0)); });
(void)({ const Value t5640 = c2_9275; ({ const Value t5641[] = {x_9277, Value(y_9278)}; invoke(t5640, NM(153), SITE(3824), t5641, uint32_t(2)); }); });
(void)({ const Value t5642 = c2_9275; ({ const Value t5643[] = {Value((-a2_9280))}; invoke(t5642, NM(526), SITE(3825), t5643, uint32_t(1)); }); });
(void)({ const Value t5644 = c2_9275; ({ const Value t5645[] = {Value((num(get(o_9276, NM(85), SITE(3826))) * m3_9279)), Value((-m3_9279))}; invoke(t5644, NM(128), SITE(3827), t5645, uint32_t(2)); }); });
(void)({ const Value t5646 = c2_9275; ({ const Value t5647[] = {Value((-mid6_9287)), Value(0.0)}; invoke(t5646, NM(153), SITE(3828), t5647, uint32_t(2)); }); });
(void)({ const Value t5649 = ({ const Value t5648 = TX(70); set(c2_9275, NM(130), t5648, SITE(3829)); t5648; }); set(c2_9275, NM(129), t5649, SITE(3830)); t5649; });
if (truthy(({ const Value t5651 = art2_9283; !truthy(t5651) ? t5651 : ({ const Value t5650 = get(o_9276, NM(548), SITE(3831)); truthy(t5650) ? t5650 : get(o_9276, NM(549), SITE(3832)); }); }))) {
{
Value x02_9290 = add(({ Value t5652 = get(element(get(art2_9283, NM(552), SITE(3833)), 0.0), NM(0), SITE(3834)); add(t5652, get(element(get(art2_9283, NM(552), SITE(3835)), 0.0), NM(97), SITE(3836))); }), Value(0.16)); double x12_9291 = (({ Value t5654 = get(({ Value t5653 = get(art2_9283, NM(552), SITE(3837)); element(t5653, (num(lengthOf(get(art2_9283, NM(552), SITE(3838)), SITE(3839))) - 1.0)); }), NM(0), SITE(3840)); (num(t5654) - num(get(element(get(art2_9283, NM(552), SITE(3841)), 0.0), NM(97), SITE(3842)))); }) - 0.16); double L2_9292 = (x12_9291 - num(x02_9290)); double h4_9293 = Jmin(0.62, (num(get(art2_9283, NM(338), SITE(3843))) * 0.47)); bool light4_9294 = less(({ const Value t5656 = ({ const Value t5655[] = {get(o_9276, NM(229), SITE(3844))}; call(G.hexOf_587, undefined, t5655, uint32_t(1)); }); ({ const Value t5657[] = {Value(function(w441, "", 2, {}, 2))}; invoke(t5656, NM(473), SITE(3845), t5657, uint32_t(1)); }); }), Value(400.0), 1); Value col_9295 = ({ const Value t5658 = get(o_9276, NM(546), SITE(3846)); truthy(t5658) ? t5658 : (light4_9294 ? TX(284) : TX(285)); });
(void)({ const Value t5660 = ({ const Value t5659[] = {col_9295}; call(tone3_9285, undefined, t5659, uint32_t(1)); }); set(c2_9275, NM(49), t5660, SITE(3847)); t5660; });
(void)({ const double t5661 = 0.92; set(c2_9275, NM(151), Value(t5661), SITE(3848)); t5661; });
(void)({ const Value t5662 = c2_9275; invoke(t5662, NM(132), SITE(3849), nullptr, uint32_t(0)); });
if (truthy(get(o_9276, NM(549), SITE(3850)))) {
{
(void)({ const Value t5663 = c2_9275; ({ const Value t5664[] = {Value((num(x02_9290) - 0.1)), Value((h4_9293 + 0.02))}; invoke(t5663, NM(139), SITE(3851), t5664, uint32_t(2)); }); });
(void)({ const Value t5665 = c2_9275; ({ const Value t5666[] = {Value((x12_9291 + 0.1)), Value((h4_9293 + 0.05))}; invoke(t5665, NM(138), SITE(3852), t5666, uint32_t(2)); }); });
(void)({ const Value t5667 = c2_9275; ({ const Value t5668[] = {Value((x12_9291 + 0.1)), Value((h4_9293 + 0.13))}; invoke(t5667, NM(138), SITE(3853), t5668, uint32_t(2)); }); });
(void)({ const Value t5669 = c2_9275; ({ const Value t5670[] = {add(x02_9290, Value(0.1)), Value((h4_9293 + 0.14))}; invoke(t5669, NM(138), SITE(3854), t5670, uint32_t(2)); }); });
(void)({ const Value t5671 = c2_9275; ({ const Value t5672[] = {Value((num(x02_9290) - 0.1)), Value((h4_9293 + 0.24))}; invoke(t5671, NM(138), SITE(3855), t5672, uint32_t(2)); }); });
(void)({ const Value t5673 = c2_9275; invoke(t5673, NM(137), SITE(3856), nullptr, uint32_t(0)); });
(void)({ const Value t5674 = c2_9275; ({ const Value t5675[] = {add(x02_9290, Value(0.06)), Value(0.27), Value((L2_9292 - 0.12)), Value(0.1)}; invoke(t5674, NM(227), SITE(3857), t5675, uint32_t(4)); }); });
}
} else {
if (equal(get(o_9276, NM(548), SITE(3858)), Value(1.0))) {
{
(void)({ const Value t5676 = c2_9275; ({ const Value t5677[] = {x02_9290, Value((h4_9293 - 0.2))}; invoke(t5676, NM(139), SITE(3859), t5677, uint32_t(2)); }); });
(void)({ const Value t5678 = c2_9275; ({ const Value t5679[] = {add(x02_9290, Value((L2_9292 * 0.46))), Value((h4_9293 - 0.06))}; invoke(t5678, NM(138), SITE(3860), t5679, uint32_t(2)); }); });
(void)({ const Value t5680 = c2_9275; ({ const Value t5681[] = {add(x02_9290, Value((L2_9292 * 0.4))), Value((h4_9293 + 0.05))}; invoke(t5680, NM(138), SITE(3861), t5681, uint32_t(2)); }); });
(void)({ const Value t5682 = c2_9275; ({ const Value t5683[] = {Value(x12_9291), Value((h4_9293 + 0.02))}; invoke(t5682, NM(138), SITE(3862), t5683, uint32_t(2)); }); });
(void)({ const Value t5684 = c2_9275; ({ const Value t5685[] = {add(x02_9290, Value((L2_9292 * 0.56))), Value((h4_9293 - 0.1))}; invoke(t5684, NM(138), SITE(3863), t5685, uint32_t(2)); }); });
(void)({ const Value t5686 = c2_9275; ({ const Value t5687[] = {add(x02_9290, Value((L2_9292 * 0.62))), Value((h4_9293 - 0.17))}; invoke(t5686, NM(138), SITE(3864), t5687, uint32_t(2)); }); });
(void)({ const Value t5688 = c2_9275; invoke(t5688, NM(137), SITE(3865), nullptr, uint32_t(0)); });
}
} else {
if (equal(get(o_9276, NM(548), SITE(3866)), Value(2.0))) {
{ double i_9298 = 0.0;
for (; (i_9298 < 4.0); (i_9298 = (i_9298 + 1.0))) {
{
Value X_9299 = ({ Value t5690 = add(x02_9290, Value(0.05)); add(t5690, Value((i_9298 * 0.2))); });
(void)({ const Value t5691 = c2_9275; ({ const Value t5692[] = {X_9299, Value((h4_9293 - 0.24))}; invoke(t5691, NM(139), SITE(3867), t5692, uint32_t(2)); }); });
(void)({ const Value t5693 = c2_9275; ({ const Value t5694[] = {add(X_9299, Value(0.1)), Value((h4_9293 - 0.24))}; invoke(t5693, NM(138), SITE(3868), t5694, uint32_t(2)); }); });
(void)({ const Value t5695 = c2_9275; ({ const Value t5696[] = {add(X_9299, Value(0.3)), Value((h4_9293 + 0.06))}; invoke(t5695, NM(138), SITE(3869), t5696, uint32_t(2)); }); });
(void)({ const Value t5697 = c2_9275; ({ const Value t5698[] = {add(X_9299, Value(0.2)), Value((h4_9293 + 0.06))}; invoke(t5697, NM(138), SITE(3870), t5698, uint32_t(2)); }); });
(void)({ const Value t5699 = c2_9275; invoke(t5699, NM(137), SITE(3871), nullptr, uint32_t(0)); });
}
} }
} else {
{
(void)({ const Value t5700 = c2_9275; ({ const Value t5701[] = {Value((x12_9291 + 0.1)), Value((h4_9293 - 0.08))}; invoke(t5700, NM(139), SITE(3872), t5701, uint32_t(2)); }); });
(void)({ const Value t5702 = c2_9275; ({ const Value t5703[] = {add(x02_9290, Value((L2_9292 * 0.6))), Value((h4_9293 + 0.16)), add(x02_9290, Value((L2_9292 * 0.34))), Value((h4_9293 - 0.02))}; invoke(t5702, NM(322), SITE(3873), t5703, uint32_t(4)); }); });
(void)({ const Value t5704 = c2_9275; ({ const Value t5705[] = {add(x02_9290, Value((L2_9292 * 0.18))), Value((h4_9293 - 0.12)), x02_9290, Value((h4_9293 + 0.08))}; invoke(t5704, NM(322), SITE(3874), t5705, uint32_t(4)); }); });
(void)({ const Value t5706 = c2_9275; ({ const Value t5707[] = {add(x02_9290, Value((L2_9292 * 0.2))), Value((h4_9293 - 0.24)), add(x02_9290, Value((L2_9292 * 0.42))), Value((h4_9293 - 0.14))}; invoke(t5706, NM(322), SITE(3875), t5707, uint32_t(4)); }); });
(void)({ const Value t5708 = c2_9275; ({ const Value t5709[] = {add(x02_9290, Value((L2_9292 * 0.66))), Value((h4_9293 - 0.02)), Value((x12_9291 + 0.1)), Value((h4_9293 - 0.08))}; invoke(t5708, NM(322), SITE(3876), t5709, uint32_t(4)); }); });
(void)({ const Value t5710 = c2_9275; invoke(t5710, NM(137), SITE(3877), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t5711 = c2_9275; invoke(t5711, NM(134), SITE(3878), nullptr, uint32_t(0)); });
(void)({ const double t5712 = 1.0; set(c2_9275, NM(151), Value(t5712), SITE(3879)); t5712; });
}
}
if (truthy(({ const Value t5713 = get(o_9276, NM(550), SITE(3880)); !truthy(t5713) ? t5713 : art2_9283; }))) {
{
Value X_9300 = get(art2_9283, NM(509), SITE(3881)); Value h4_9301 = add(get(get(art2_9283, NM(553), SITE(3882)), NM(33), SITE(3883)), Value(0.17));
(void)({ const Value t5714 = line8_9284; set(c2_9275, NM(131), t5714, SITE(3884)); t5714; });
(void)({ const Value t5716 = ({ const Value t5715[] = {get(o_9276, NM(229), SITE(3885))}; call(tone3_9285, undefined, t5715, uint32_t(1)); }); set(c2_9275, NM(49), t5716, SITE(3886)); t5716; });
(void)({ const double t5717 = (1.1 * w_9288); set(c2_9275, NM(135), Value(t5717), SITE(3887)); t5717; });
(void)({ const Value t5718 = c2_9275; invoke(t5718, NM(132), SITE(3888), nullptr, uint32_t(0)); });
(void)({ const Value t5719 = c2_9275; ({ const Value t5720[] = {add(X_9300, Value(0.3)), h4_9301}; invoke(t5719, NM(139), SITE(3889), t5720, uint32_t(2)); }); });
(void)({ const Value t5721 = c2_9275; ({ const Value t5722[] = {add(X_9300, Value(0.22)), add(h4_9301, Value(0.3))}; invoke(t5721, NM(138), SITE(3890), t5722, uint32_t(2)); }); });
(void)({ const Value t5723 = c2_9275; ({ const Value t5724[] = {add(X_9300, Value(0.4)), h4_9301}; invoke(t5723, NM(139), SITE(3891), t5724, uint32_t(2)); }); });
(void)({ const Value t5725 = c2_9275; ({ const Value t5726[] = {add(X_9300, Value(0.34)), add(h4_9301, Value(0.3))}; invoke(t5725, NM(138), SITE(3892), t5726, uint32_t(2)); }); });
(void)({ const Value t5727 = c2_9275; invoke(t5727, NM(136), SITE(3893), nullptr, uint32_t(0)); });
(void)({ const Value t5728 = c2_9275; invoke(t5728, NM(132), SITE(3894), nullptr, uint32_t(0)); });
(void)({ const Value t5729 = c2_9275; ({ const Value t5730[] = {Value((num(X_9300) - 0.02)), add(h4_9301, Value(0.36))}; invoke(t5729, NM(139), SITE(3895), t5730, uint32_t(2)); }); });
(void)({ const Value t5731 = c2_9275; ({ const Value t5732[] = {add(X_9300, Value(0.46)), add(h4_9301, Value(0.28))}; invoke(t5731, NM(138), SITE(3896), t5732, uint32_t(2)); }); });
(void)({ const Value t5733 = c2_9275; ({ const Value t5734[] = {add(X_9300, Value(0.44)), add(h4_9301, Value(0.35))}; invoke(t5733, NM(138), SITE(3897), t5734, uint32_t(2)); }); });
(void)({ const Value t5735 = c2_9275; ({ const Value t5736[] = {X_9300, add(h4_9301, Value(0.43))}; invoke(t5735, NM(138), SITE(3898), t5736, uint32_t(2)); }); });
(void)({ const Value t5737 = c2_9275; invoke(t5737, NM(137), SITE(3899), nullptr, uint32_t(0)); });
(void)({ const Value t5738 = c2_9275; invoke(t5738, NM(134), SITE(3900), nullptr, uint32_t(0)); });
(void)({ const Value t5739 = c2_9275; invoke(t5739, NM(136), SITE(3901), nullptr, uint32_t(0)); });
}
}
Value seat3_9289 = (truthy(art2_9283) ? get(art2_9283, NM(512), SITE(3902)) : made(SHAPE(70), {({ const Value t5743 = ({ Value t5741; t5741 = ({ const Value t5742 = get(q2_9286, NM(512), SITE(3903)); if (t5742.none()) goto L5740; element(t5742, 0.0); }); L5740: t5741; }); !t5743.none() ? t5743 : Value(0.0); }), ({ const Value t5747 = ({ Value t5745; t5745 = ({ const Value t5746 = get(q2_9286, NM(512), SITE(3904)); if (t5746.none()) goto L5744; element(t5746, 1.0); }); L5744: t5745; }); !t5747.none() ? t5747 : Value(1.0); })}));
if ((less(get(o_9276, NM(521), SITE(3905)), Value(0.0), 1) && !({ Value t5748 = get(o_9276, NM(107), SITE(3906)); isIn(t5748, G.RIDER_558); }))) {
{
(void)({ const Value t5749 = line8_9284; set(c2_9275, NM(131), t5749, SITE(3907)); t5749; });
(void)({ const double t5750 = 0.075; set(c2_9275, NM(135), Value(t5750), SITE(3908)); t5750; });
(void)({ const Value t5751 = c2_9275; invoke(t5751, NM(132), SITE(3909), nullptr, uint32_t(0)); });
(void)({ const Value t5752 = c2_9275; ({ const Value t5753[] = {add(get(seat3_9289, NM(0), SITE(3910)), Value(0.16)), Value((num(get(seat3_9289, NM(33), SITE(3911))) - 0.02))}; invoke(t5752, NM(139), SITE(3912), t5753, uint32_t(2)); }); });
(void)({ const Value t5754 = c2_9275; ({ const Value t5755[] = {add(get(seat3_9289, NM(0), SITE(3913)), Value(0.34)), add(get(seat3_9289, NM(33), SITE(3914)), Value(0.2))}; invoke(t5754, NM(138), SITE(3915), t5755, uint32_t(2)); }); });
(void)({ const Value t5756 = c2_9275; ({ const Value t5757[] = {({ Value t5758 = add(get(seat3_9289, NM(0), SITE(3916)), Value(0.36)); add(t5758, Value((0.09 * std::sin((num(time_9282) * 9.0))))); }), add(get(seat3_9289, NM(33), SITE(3917)), Value(0.5))}; invoke(t5756, NM(138), SITE(3918), t5757, uint32_t(2)); }); });
(void)({ const Value t5759 = c2_9275; invoke(t5759, NM(136), SITE(3919), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5764 = ({ const Value t5760 = get(o_9276, NM(547), SITE(3920)); !truthy(t5760) ? t5760 : get(o_9276, NM(26), SITE(3921)); }); !truthy(t5764) ? t5764 : ({ Value t5762; t5762 = ({ const Value t5763 = q2_9286; if (t5763.none()) goto L5761; get(t5763, NM(545), SITE(3922)); }); L5761: t5762; }); }))) {
{
const Value t5765 = listOf(get(q2_9286, NM(545), SITE(3923))); Value x02_9302 = element(t5765, 0.0); Value x12_9303 = element(t5765, 1.0); Value h4_9304 = element(t5765, 2.0); Value b_9305 = ({ Value t5766 = get(o_9276, NM(26), SITE(3924)); f436(t5766, time_9282, get(o_9276, NM(1), SITE(3925))); }); Value C22_9306 = ({ Value t5767 = G.COLS_585; element(t5767, get(o_9276, NM(26), SITE(3926))); }); double l_9307 = ((num(x12_9303) - num(x02_9302)) / 2.0); double k_9308 = Jmax(1.0, (1.4 / (l_9307 * m3_9279)));
{ double i_9309 = 0.0;
for (; (i_9309 < 2.0); (i_9309 = (i_9309 + 1.0))) {
{
Value X_9310 = add(add(x02_9302, Value((i_9309 * l_9307))), Value((l_9307 / 2.0)));
(void)({ const Value t5770 = ({ const Value t5769[] = {element(C22_9306, i_9309), Value((0.3 + (0.7 * num(element(b_9305, i_9309)))))}; call(G.rgba_586, undefined, t5769, uint32_t(2)); }); set(c2_9275, NM(49), t5770, SITE(3927)); t5770; });
(void)({ const Value t5771 = c2_9275; ({ const Value t5772[] = {Value((num(X_9310) - ((l_9307 * 0.46) * k_9308))), Value((num(h4_9304) - 0.02)), Value(((l_9307 * 0.92) * k_9308)), Value(0.11)}; invoke(t5771, NM(235), SITE(3928), t5772, uint32_t(4)); }); });
if (less(element(b_9305, i_9309), Value(0.05), 1)) {
{
(void)({ const Value t5774 = ({ const Value t5773[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.85 * num(element(b_9305, i_9309))))}; call(G.rgba_586, undefined, t5773, uint32_t(2)); }); set(c2_9275, NM(49), t5774, SITE(3929)); t5774; });
(void)({ const Value t5775 = c2_9275; ({ const Value t5776[] = {Value((num(X_9310) - (l_9307 * 0.25))), add(h4_9304, Value(0.01)), Value((l_9307 * 0.5)), Value(0.05)}; invoke(t5775, NM(235), SITE(3930), t5776, uint32_t(4)); }); });
double R3_9311 = ({ double t5777 = (0.5 + (1.1 * num(dark4_9281))); (t5777 * (0.6 + (0.4 * num(element(b_9305, i_9309))))); }); Value g_9312 = ({ const Value t5778 = c2_9275; ({ const Value t5779[] = {X_9310, add(h4_9304, Value(0.04)), Value(0.0), X_9310, add(h4_9304, Value(0.04)), Value(R3_9311)}; invoke(t5778, NM(236), SITE(3931), t5779, uint32_t(6)); }); });
(void)({ const Value t5780 = g_9312; ({ const Value t5781[] = {Value(0.0), ({ const Value t5782[] = {element(C22_9306, i_9309), Value(({ double t5783 = (0.35 + (0.35 * num(dark4_9281))); (t5783 * num(element(b_9305, i_9309))); }))}; call(G.rgba_586, undefined, t5782, uint32_t(2)); })}; invoke(t5780, NM(226), SITE(3932), t5781, uint32_t(2)); }); });
(void)({ const Value t5784 = g_9312; ({ const Value t5785[] = {Value(1.0), ({ const Value t5786[] = {element(C22_9306, i_9309), Value(0.0)}; call(G.rgba_586, undefined, t5786, uint32_t(2)); })}; invoke(t5784, NM(226), SITE(3933), t5785, uint32_t(2)); }); });
(void)({ const Value t5787 = g_9312; set(c2_9275, NM(49), t5787, SITE(3934)); t5787; });
(void)({ const Value t5788 = c2_9275; ({ const Value t5789[] = {Value((num(X_9310) - R3_9311)), Value((num(h4_9304) - R3_9311)), Value((R3_9311 * 2.0)), Value((R3_9311 * 2.0))}; invoke(t5788, NM(235), SITE(3935), t5789, uint32_t(4)); }); });
}
}
}
} }
if (truthy(({ const Value t5791 = ({ const bool t5790 = (equal(get(o_9276, NM(26), SITE(3936)), TX(282)) && !truthy(get(o_9276, NM(497), SITE(3937)))); !t5790 ? Value(t5790) : get(q2_9286, NM(217), SITE(3938)); }); !truthy(t5791) ? t5791 : Value(less(element(b_9305, 0.0), Value(0.5), 1)); }))) {
{
(void)({ const Value t5792 = TX(252); set(c2_9275, NM(49), t5792, SITE(3939)); t5792; });
(void)({ const Value t5793 = c2_9275; ({ const Value t5794[] = {Value((num(element(get(q2_9286, NM(217), SITE(3940)), 0.0)) - (2.0 * w_9288))), Value((num(element(get(q2_9286, NM(217), SITE(3941)), 1.0)) - (2.0 * w_9288))), Value((4.0 * w_9288)), Value((4.0 * w_9288))}; invoke(t5793, NM(235), SITE(3942), t5794, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t5795 = get(o_9276, NM(58), SITE(3943)); !truthy(t5795) ? t5795 : Value((Jmod(num(time_9282), 0.8) < 0.4)); }))) {
{
const Value t5796 = listOf((truthy(art2_9283) ? listed({listed({get(art2_9283, NM(509), SITE(3944)), get(get(art2_9283, NM(553), SITE(3945)), NM(33), SITE(3946))}), listed({Value((num(get(art2_9283, NM(507), SITE(3947))) - 0.06)), get(get(art2_9283, NM(554), SITE(3948)), NM(33), SITE(3949))})}) : listed({get(q2_9286, NM(509), SITE(3950)), get(q2_9286, NM(217), SITE(3951))}))); Value e0_9313 = element(t5796, 0.0); Value e1_9314 = element(t5796, 1.0);
(void)({ const Value t5797 = TX(286); set(c2_9275, NM(49), t5797, SITE(3952)); t5797; });
for (Walk t5798(listed({e0_9313, e1_9314})); t5798.next();) { const Value t5799 = listOf(t5798.now()); Value X_9315 = element(t5799, 0.0); Value Y_9316 = element(t5799, 1.0);
(void)({ const Value t5800 = c2_9275; ({ const Value t5801[] = {Value((num(X_9315) - (1.4 * w_9288))), Value(((num(Y_9316) - (1.4 * w_9288)) - 0.06)), Value((2.8 * w_9288)), Value((2.8 * w_9288))}; invoke(t5800, NM(235), SITE(3953), t5801, uint32_t(4)); }); });
}
}
}
if (truthy(get(o_9276, NM(551), SITE(3954)))) {
(void)({ Value t5802 = add(get(seat3_9289, NM(0), SITE(3955)), Value(0.62)); Value t5803 = get(seat3_9289, NM(33), SITE(3956)); f442(c2_9275, t5802, t5803, w_9288, line8_9284, tone3_9285, get(o_9276, NM(551), SITE(3957)), time_9282); });
}
(void)({ const Value t5804 = c2_9275; invoke(t5804, NM(61), SITE(3958), nullptr, uint32_t(0)); });
return undefined;
}
// function 21964
Value w481(const Call& c) { (void)c;   const Value c2_9590 = c.fn->held_()[0];  Value q2_9684 = c[0]; Value i_9685 = c[1]; 
return ({ const Value t6679 = c2_9590; const Value t6680 = element(t6679, (truthy(i_9685) ? TX(87) : TX(88))); ({ const Value t6681[] = {element(q2_9684, 0.0), element(q2_9684, 1.0)}; call(t6680, t6679, t6681, uint32_t(2)); }); });
}
// person 25622
Value f676(Value c2_10692, Value x_10693, Value y_10694, Value m3_10695, Value o_10696) { Globals& G = *now_; if (missing(o_10696)) o_10696 = Value(object()); 
Value n3_10697 = ({ const Value t10890 = get(o_10696, NM(815), SITE(6989)); !t10890.none() ? t10890 : ({ const Value t10889[] = {o_10696}; call(G.own2_785, undefined, t10889, uint32_t(1)); }); }); bool going2_10698 = ({ Value t10891 = get(o_10696, NM(79), SITE(6990)); !equal(t10891, ({ 0.0; undefined; })); }); Value has8_10699 = (({ Value t10894 = get(o_10696, NM(10), SITE(6993)); isIn(t10894, G.HAS_784); }) ? ({ Value t10892 = G.HAS_784; element(t10892, get(o_10696, NM(10), SITE(6991))); }) : ({ const Value t10893 = get(o_10696, NM(10), SITE(6992)); truthy(t10893) ? t10893 : ({ 0.0; undefined; }); })); Value q2_10700 = ({ Obj* t10895 = object(4); copyInto(t10895, o_10696); t10895->put(NM(10), has8_10699); t10895->put(NM(119), ((equal(get(o_10696, NM(10), SITE(6995)), TX(60)) || equal(get(o_10696, NM(10), SITE(6996)), TX(602))) ? ({ const Value t10896 = get(o_10696, NM(119), SITE(6994)); truthy(t10896) ? t10896 : TX(601); }) : ({ 0.0; undefined; }))); t10895->put(NM(94), ({ Value t10898 = ({ const Value t10897 = get(o_10696, NM(94), SITE(6997)); truthy(t10897) ? t10897 : Value(0.0); }); add(t10898, Value((num(n3_10697) * 0.37))); })); Value{t10895}; });
if ((equal(get(o_10696, NM(84), SITE(6998)), TX(49)) || going2_10698)) {
(void)({ const Value t10899 = TX(48); set(q2_10700, NM(84), t10899, SITE(6999)); t10899; });
} else {
if ((!truthy(get(o_10696, NM(84), SITE(7000))) || equal(get(o_10696, NM(84), SITE(7001)), TX(48)))) {
(void)({ const Value t10902 = (equal(get(o_10696, NM(10), SITE(7007)), TX(607)) ? TX(603) : (equal(get(o_10696, NM(10), SITE(7006)), TX(606)) ? TX(604) : (equal(get(o_10696, NM(10), SITE(7005)), TX(302)) ? TX(605) : (truthy(({ const Value t10901 = get(o_10696, NM(10), SITE(7003)); truthy(t10901) ? t10901 : get(o_10696, NM(120), SITE(7004)); })) ? TX(48) : ({ Value t10900 = G.IDLE_783; element(t10900, Jmod(num(n3_10697), num(lengthOf(G.IDLE_783, SITE(7002))))); }))))); set(q2_10700, NM(84), t10902, SITE(7008)); t10902; });
} else {
if ((equal(get(o_10696, NM(84), SITE(7009)), TX(608)) && equal(get(o_10696, NM(10), SITE(7010)), TX(609)))) {
(void)({ const Value t10903 = TX(610); set(q2_10700, NM(84), t10903, SITE(7011)); t10903; });
}
}
}
if (truthy(get(o_10696, NM(816), SITE(7012)))) {
(void)({ const Value t10905 = ({ const Value t10904 = listed({Value(0.08), Value(0.37)}); set(q2_10700, NM(612), t10904, SITE(7013)); t10904; }); set(q2_10700, NM(611), t10905, SITE(7014)); t10905; });
} else {
if (truthy(get(o_10696, NM(120), SITE(7015)))) {
(void)({ const Value t10906 = listed({Value(0.2), Value((-0.15))}); set(q2_10700, NM(611), t10906, SITE(7016)); t10906; });
} else {
if (truthy(get(o_10696, NM(174), SITE(7017)))) {
(void)({ const Value t10907 = listed({Value(0.48), Value((-0.12))}); set(q2_10700, NM(611), t10907, SITE(7018)); t10907; });
} else {
if (equal(get(o_10696, NM(10), SITE(7019)), TX(611))) {
(void)({ const Value t10908 = listed({Value(0.28), Value(0.2)}); set(q2_10700, NM(611), t10908, SITE(7020)); t10908; });
} else {
if ((equal(get(o_10696, NM(10), SITE(7021)), TX(302)) && going2_10698)) {
(void)({ const Value t10909 = listed({Value(0.3), Value(0.14)}); set(q2_10700, NM(611), t10909, SITE(7022)); t10909; });
}
}
}
}
}
(void)f465(c2_10692, x_10693, y_10694, m3_10695, q2_10700);
return undefined;
}
Value w676(const Call& c) { (void)c;  return Value(f676(c[0], c[1], c[2], c[3], c[4])); }
// P14 27414
Value f764(double X2_11271, double h4_11272, Value zz_11273, Value K_11252, Value i_11253) { 
return listed({({ const Value t12233 = K_11252; ({ const Value t12234[] = {add(get(i_11253, NM(81), SITE(7872)), Value(X2_11271)), zz_11273}; invoke(t12233, NM(260), SITE(7873), t12234, uint32_t(2)); }); }), ({ const Value t12235 = K_11252; ({ const Value t12236[] = {add(({ const Value t12237 = get(K_11252, NM(90), SITE(7874)); ({ const Value t12238[] = {add(get(i_11253, NM(81), SITE(7875)), Value(X2_11271))}; invoke(t12237, NM(338), SITE(7876), t12238, uint32_t(1)); }); }), Value(h4_11272)), zz_11273}; invoke(t12235, NM(261), SITE(7877), t12236, uint32_t(2)); }); })});
}
// restBack 27457
Value f766(Value K_11276, Value i_11277) { Globals& G = *now_; 
const Value t12250 = K_11276; needObject(t12250); Value c2_11278 = get(t12250, NM(99), SITE(7889)); Value world_11279 = get(t12250, NM(90), SITE(7890)); Value css11_11280 = get(t12250, NM(188), SITE(7891)); Value mixc12_11281 = get(t12250, NM(189), SITE(7892)); Value L2_11282 = get(t12250, NM(190), SITE(7893)); Value PX_11283 = get(t12250, NM(260), SITE(7894)); Value PY_11284 = get(t12250, NM(261), SITE(7895)); Value X02_11285 = get(t12250, NM(88), SITE(7896)); Value X12_11286 = get(t12250, NM(89), SITE(7897)); Value white2_11287 = get(t12250, NM(300), SITE(7898)); double a2_11288 = Jmax((({ Value t12251 = get(i_11277, NM(81), SITE(7899)); (num(t12251) - num(get(G.STOP_527, NM(127), SITE(7900)))); }) - 30.0), num(X02_11285)); double b_11289 = Jmin(num(add(({ Value t12252 = get(i_11277, NM(81), SITE(7901)); add(t12252, get(G.STOP_527, NM(127), SITE(7902))); }), Value(30.0))), num(X12_11286));
if ((b_11289 <= a2_11288)) {
return undefined;
}
Value XS_11290 = ({ const Value t12253 = K_11276; ({ const Value t12254[] = {Value(a2_11288), Value(b_11289), Value(3.0)}; invoke(t12253, NM(339), SITE(7903), t12254, uint32_t(3)); }); }); double n3_11291 = (num(lengthOf(XS_11290, SITE(7904))) - 1.0);
Value near11_11292 = Value(function(w767, "near11", 1, {i_11277}, 2)); Value far6_11293 = Value(function(w768, "far6", 1, {i_11277}, 2));
(void)f680(K_11276, i_11277, XS_11290);
Value tar5_11296 = ({ const Value t12255[] = {({ const Value t12256 = L2_11282; ({ const Value t12257[] = {({ const Value t12261 = ({ Value t12259; t12259 = ({ const Value t12260 = get(get(world_11279, NM(62), SITE(7905)), NM(496), SITE(7906)); if (t12260.none()) goto L12258; get(t12260, NM(336), SITE(7907)); }); L12258: t12259; }); truthy(t12261) ? t12261 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t12256, NM(229), SITE(7908), t12257, uint32_t(1)); }); }), get(L2_11282, NM(195), SITE(7909)), Value(0.08)}; call(mixc12_11281, undefined, t12255, uint32_t(3)); });
(void)({ const Value t12262 = c2_11278; invoke(t12262, NM(132), SITE(7910), nullptr, uint32_t(0)); });
(void)f770(near11_11292, undefined, n3_11291, XS_11290, c2_11278, PX_11283, PY_11284, world_11279);
(void)f770(far6_11293, Value(true), n3_11291, XS_11290, c2_11278, PX_11283, PY_11284, world_11279);
(void)({ const Value t12263 = c2_11278; invoke(t12263, NM(137), SITE(7911), nullptr, uint32_t(0)); });
(void)({ const Value t12268 = ({ const Value t12264[] = {(less(white2_11287, Value(0.3), 1) ? ({ const Value t12265[] = {tar5_11296, ({ const Value t12266 = L2_11282; ({ const Value t12267[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t12266, NM(229), SITE(7912), t12267, uint32_t(1)); }); }), Value((0.25 * num(white2_11287)))}; call(mixc12_11281, undefined, t12265, uint32_t(3)); }) : tar5_11296)}; call(css11_11280, undefined, t12264, uint32_t(1)); }); set(c2_11278, NM(49), t12268, SITE(7913)); t12268; });
(void)({ const Value t12269[] = {Value(function(w771, "", 0, {c2_11278}, 2))}; call(G.plain_308, undefined, t12269, uint32_t(1)); });
if (less(get(get(K_11276, NM(91), SITE(7914)), NM(463), SITE(7915)), Value(0.05), 1)) {
{
(void)({ const Value t12272 = ({ const Value t12270[] = {({ const Value t12271[] = {get(L2_11282, NM(238), SITE(7916)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc12_11281, undefined, t12271, uint32_t(3)); }), Value((0.24 * num(get(get(K_11276, NM(91), SITE(7917)), NM(463), SITE(7918)))))}; call(css11_11280, undefined, t12270, uint32_t(2)); }); set(c2_11278, NM(49), t12272, SITE(7919)); t12272; });
(void)({ const Value t12273 = c2_11278; invoke(t12273, NM(134), SITE(7920), nullptr, uint32_t(0)); });
}
}
Value mark_11297 = ({ const Value t12274[] = {get(L2_11282, NM(195), SITE(7921)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc12_11281, undefined, t12274, uint32_t(3)); }); Value P14_11298 = ({ const Value t12275[] = {K_11276}; call(G.paintOf_907, undefined, t12275, uint32_t(1)); }); Value slab2_11299 = Value(function(w772, "slab2", 5, {X02_11285, X12_11286, c2_11278, css11_11280, PX_11283, PY_11284, world_11279}, 2));

(void)f774(Value(function(w775, "", 1, {near11_11292, i_11277}, 2)), 0.7, 1.4, c2_11278, n3_11291, XS_11290, css11_11280, mark_11297, PX_11283, PY_11284, world_11279);
Value own8_11301 = ({ const Value t12276[] = {world_11279, i_11277}; call(G.lookOf2_904, undefined, t12276, uint32_t(2)); }); Value lawn_11302 = (equal(get(own8_11301, NM(854), SITE(7930)), Value(false)) ? null : (truthy(get(own8_11301, NM(854), SITE(7929))) ? ({ const Value t12277[] = {get(own8_11301, NM(854), SITE(7922))}; call(P14_11298, undefined, t12277, uint32_t(1)); }) : (truthy(get(K_11276, NM(336), SITE(7928))) ? ({ const Value t12278[] = {get(K_11276, NM(336), SITE(7923)), ({ const Value t12279 = L2_11282; ({ const Value t12280[] = {({ const Value t12281 = get(get(get(K_11276, NM(62), SITE(7924)), NM(841), SITE(7925)), NM(855), SITE(7926)); truthy(t12281) ? t12281 : listed({Value(96.0), Value(118.0), Value(72.0)}); })}; invoke(t12279, NM(229), SITE(7927), t12280, uint32_t(1)); }); }), Value((0.22 * (1.0 - Jmin(1.0, (num(white2_11287) * 1.4)))))}; call(mixc12_11281, undefined, t12278, uint32_t(3)); }) : null)));
if (truthy(lawn_11302)) {
(void)({ double t12282 = (num(get(i_11277, NM(81), SITE(7931))) - 40.0); Value t12283 = add(get(i_11277, NM(81), SITE(7932)), Value(40.0)); f772(Value(t12282), t12283, Value((G.KERB2_906 + 0.1)), Value(27.9), lawn_11302, Value(0.85), X02_11285, X12_11286, c2_11278, css11_11280, PX_11283, PY_11284, world_11279); });
}
(void)({ double t12286 = (num(get(i_11277, NM(81), SITE(7933))) - 22.0); Value t12287 = add(get(i_11277, NM(81), SITE(7934)), Value(16.0)); double t12288 = G.KERB2_906; double t12289 = (G.KERB2_906 + 0.95); f772(Value(t12286), t12287, Value(t12288), Value(t12289), ({ const Value t12284[] = {({ const Value t12285[] = {listed({Value(168.0), Value(166.0), Value(160.0)}), listed({Value(200.0), Value(204.0), Value(208.0)}), Value((num(white2_11287) * 0.6))}; call(G.mix32_908, undefined, t12285, uint32_t(3)); })}; call(P14_11298, undefined, t12284, uint32_t(1)); }), undefined, X02_11285, X12_11286, c2_11278, css11_11280, PX_11283, PY_11284, world_11279); });
(void)({ double t12294 = (num(({ Value t12290 = get(i_11277, NM(81), SITE(7935)); add(t12290, get(G.WC_898, NM(100), SITE(7936))); })) - 0.4); Value t12295 = add(({ Value t12291 = get(i_11277, NM(81), SITE(7937)); add(t12291, get(G.WC_898, NM(169), SITE(7938))); }), Value(0.4)); double t12296 = G.KERB2_906; Value t12297 = add(get(G.WC_898, NM(74), SITE(7939)), Value(0.1)); f772(Value(t12294), t12295, Value(t12296), t12297, ({ const Value t12292[] = {({ const Value t12293[] = {listed({Value(176.0), Value(174.0), Value(168.0)}), listed({Value(204.0), Value(208.0), Value(212.0)}), Value((num(white2_11287) * 0.6))}; call(G.mix32_908, undefined, t12293, uint32_t(3)); })}; call(P14_11298, undefined, t12292, uint32_t(1)); }), undefined, X02_11285, X12_11286, c2_11278, css11_11280, PX_11283, PY_11284, world_11279); });
for (Walk t12298(G.TABLES_895); t12298.next();) { Value x_11324 = t12298.now();
(void)({ double t12301 = (num(add(get(i_11277, NM(81), SITE(7940)), x_11324)) - 1.9); Value t12302 = add(add(get(i_11277, NM(81), SITE(7941)), x_11324), Value(1.9)); double t12303 = (G.TZ_897 - 0.75); double t12304 = (G.TZ_897 + 0.75); f772(Value(t12301), t12302, Value(t12303), Value(t12304), ({ const Value t12299[] = {({ const Value t12300[] = {listed({Value(150.0), Value(138.0), Value(118.0)}), listed({Value(196.0), Value(200.0), Value(204.0)}), Value((num(white2_11287) * 0.7))}; call(G.mix32_908, undefined, t12300, uint32_t(3)); })}; call(P14_11298, undefined, t12299, uint32_t(1)); }), Value(0.8), X02_11285, X12_11286, c2_11278, css11_11280, PX_11283, PY_11284, world_11279); });
}
(void)({ double t12306 = (num(get(i_11277, NM(81), SITE(7942))) - 40.0); Value t12307 = add(get(i_11277, NM(81), SITE(7943)), Value(40.0)); double t12308 = (G.KERB2_906 - 0.14); double t12309 = G.KERB2_906; f772(Value(t12306), t12307, Value(t12308), Value(t12309), ({ const Value t12305[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(P14_11298, undefined, t12305, uint32_t(1)); }), undefined, X02_11285, X12_11286, c2_11278, css11_11280, PX_11283, PY_11284, world_11279); });
{ double q2_11325 = (-3.0);
for (; (q2_11325 <= 3.0); (q2_11325 = (q2_11325 + 1.0))) {
{
Value X_11326 = ({ Value t12311 = get(i_11277, NM(81), SITE(7944)); add(t12311, Value((q2_11325 * 6.6))); });
(void)({ double t12312 = (num(X_11326) - 0.06); f772(Value(t12312), add(X_11326, Value(0.06)), Value(14.5), Value(17.2), mark_11297, Value(0.5), X02_11285, X12_11286, c2_11278, css11_11280, PX_11283, PY_11284, world_11279); });
(void)({ double t12313 = (num(X_11326) - 0.06); f772(Value(t12313), add(X_11326, Value(0.06)), Value(19.8), Value(22.1), mark_11297, Value(0.4), X02_11285, X12_11286, c2_11278, css11_11280, PX_11283, PY_11284, world_11279); });
}
} }
(void)({ Value t12314 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(17.2), Value(0.8)}), listed({Value(19.8), Value(0.8)})}); f732(K_11276, i_11277, slab2_11299, mark_11297, t12314, listed({Value(12.9), Value(18.45)}), 24.0); });
if (less(get(L2_11282, NM(179), SITE(7945)), Value(0.01), 1)) {
for (Walk t12315(G.LAMPS_899); t12315.next();) { Value x_11327 = t12315.now();
{
const Value t12316 = listOf(f769(add(get(i_11277, NM(81), SITE(7946)), x_11327), Value(24.2), PX_11283, PY_11284, world_11279)); Value X_11328 = element(t12316, 0.0); Value Y_11329 = element(t12316, 1.0); double m3_11330 = ({ Value t12317 = get(K_11276, NM(154), SITE(7947)); (num(t12317) / num(add(Value(24.2), get(K_11276, NM(249), SITE(7948))))); }); Value g_11331 = ({ const Value t12318 = c2_11278; ({ const Value t12319[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t12318, NM(236), SITE(7949), t12319, uint32_t(6)); }); });
(void)({ const Value t12320 = g_11331; ({ const Value t12321[] = {Value(0.0), ({ const Value t12322[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.3 * num(get(L2_11282, NM(179), SITE(7950)))))}; call(css11_11280, undefined, t12322, uint32_t(2)); })}; invoke(t12320, NM(226), SITE(7951), t12321, uint32_t(2)); }); });
(void)({ const Value t12323 = g_11331; ({ const Value t12324[] = {Value(1.0), ({ const Value t12325[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css11_11280, undefined, t12325, uint32_t(2)); })}; invoke(t12323, NM(226), SITE(7952), t12324, uint32_t(2)); }); });
(void)({ const Value t12326 = c2_11278; invoke(t12326, NM(54), SITE(7953), nullptr, uint32_t(0)); });
(void)({ const Value t12327 = c2_11278; ({ const Value t12328[] = {X_11328, Y_11329}; invoke(t12327, NM(153), SITE(7954), t12328, uint32_t(2)); }); });
(void)({ const Value t12329 = c2_11278; ({ const Value t12330[] = {Value((7.5 * m3_11330)), Value((1.9 * m3_11330))}; invoke(t12329, NM(128), SITE(7955), t12330, uint32_t(2)); }); });
(void)({ const Value t12331 = g_11331; set(c2_11278, NM(49), t12331, SITE(7956)); t12331; });
(void)({ const Value t12332 = c2_11278; ({ const Value t12333[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t12332, NM(235), SITE(7957), t12333, uint32_t(4)); }); });
(void)({ const Value t12334 = c2_11278; invoke(t12334, NM(61), SITE(7958), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
Value w766(const Call& c) { (void)c;  return Value(f766(c[0], c[1])); }
// near11 27461
Value f767(Value X_11303, Value i_11277) { Globals& G = *now_; 
return ({ const Value t12335[] = {Value((num(X_11303) - num(get(i_11277, NM(81), SITE(7959)))))}; call(G.tarmac_823, undefined, t12335, uint32_t(1)); });
}
Value w767(const Call& c) { (void)c; const Value i_11277 = c.fn->held_()[0]; return Value(f767(c[0], i_11277)); }
// function 28503
static Sleeper g909(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11729 = c[0]; 
Value s2_11730 = ({ const Value t14127 = S37_11729; ({ const Value t14128[] = {TX(35), TX(32)}; invoke(t14127, NM(887), SITE(9001), t14128, uint32_t(2)); }); }); Value a2_11731 = ({ const Value t14129 = S37_11729; ({ const Value t14130[] = {TX(699), s2_11730}; invoke(t14129, NM(888), SITE(9002), t14130, uint32_t(2)); }); }); Value b_11732 = ({ const Value t14131 = S37_11729; ({ const Value t14132[] = {TX(984), get(a2_11731, NM(0), SITE(9003)), Value((num(get(S37_11729, NM(74), SITE(9004))) - 0.02))}; invoke(t14131, NM(895), SITE(9005), t14132, uint32_t(3)); }); }); double d_11733 = (equal(s2_11730, TX(35)) ? 1.0 : (-1.0));
(void)({ const Value t14134 = ({ const Value t14133 = TX(985); set(a2_11731, NM(433), t14133, SITE(9006)); t14133; }); set(a2_11731, NM(84), t14134, SITE(9007)); t14134; });
(void)({ const double t14135 = 0.12; set(a2_11731, NM(603), Value(t14135), SITE(9008)); t14135; });
(void)({ const Value t14136 = S37_11729; ({ const Value t14137[] = {TX(985), Value((-20.0)), a2_11731}; invoke(t14136, NM(870), SITE(9009), t14137, uint32_t(3)); }); });
Value roll4_11734 = Value(function(w910, "roll4", 1, {a2_11731, Value(d_11733), S37_11729, b_11732}, 0));
(void)(co_await Each{({ const Value t14138[] = {get(S37_11729, NM(0), SITE(9010))}; call(roll4_11734, undefined, t14138, uint32_t(1)); })});
double t_11735 = 0.0;
Value good_11736 = ({ const Value t14139 = S37_11729; ({ const Value t14140[] = {Value(0.65)}; invoke(t14139, NM(571), SITE(9011), t14140, uint32_t(1)); }); });
while ((t_11735 < 1.0)) {
{
(void)(t_11735 = ({ double t14141 = t_11735; (t14141 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t14142 = a2_11731; const Value t14144 = get(t14142, NM(0), SITE(9012)); const Value t14145 = add(t14144, Value((d_11733 * 0.035))); set(t14142, NM(0), t14145, SITE(9013)); t14145; });
(void)({ const Value t14146 = get(a2_11731, NM(0), SITE(9014)); set(b_11732, NM(0), t14146, SITE(9015)); t14146; });
(void)({ const double t14148 = (0.12 + ({ double t14147 = (2.2 * t_11735); (t14147 * (1.0 - t_11735)); })); set(a2_11731, NM(603), Value(t14148), SITE(9016)); t14148; });
(void)({ const double t14150 = Jmax(0.0, ({ double t14149 = (1.9 * t_11735); (t14149 * (1.0 - t_11735)); })); set(b_11732, NM(603), Value(t14150), SITE(9017)); t14150; });
}
}
(void)({ const double t14151 = 0.0; set(b_11732, NM(603), Value(t14151), SITE(9018)); t14151; });
(void)({ const double t14152 = 0.12; set(a2_11731, NM(603), Value(t14152), SITE(9019)); t14152; });
if (!truthy(good_11736)) {
{
(void)({ const double t14153 = 0.0; set(a2_11731, NM(603), Value(t14153), SITE(9020)); t14153; });
(void)({ const double t14154 = 0.0; set(a2_11731, NM(433), Value(t14154), SITE(9021)); t14154; });
(void)({ const Value t14155 = S37_11729; ({ const Value t14156[] = {TX(948), Value((-14.0)), a2_11731}; invoke(t14155, NM(870), SITE(9022), t14156, uint32_t(3)); }); });
(void)({ const Value t14157 = b_11732; const Value t14159 = get(t14157, NM(0), SITE(9023)); const Value t14160 = add(t14159, Value((d_11733 * 1.5))); set(t14157, NM(0), t14160, SITE(9024)); t14160; });
(void)(co_await Each{({ const Value t14161 = a2_11731; ({ const Value t14162[] = {TX(986), Value(2.2)}; invoke(t14161, NM(890), SITE(9025), t14162, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14163 = a2_11731; ({ const Value t14164[] = {TX(667), Value(2.0)}; invoke(t14163, NM(890), SITE(9026), t14164, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14165 = a2_11731; ({ const Value t14166[] = {get(b_11732, NM(0), SITE(9027)), get(S37_11729, NM(74), SITE(9028))}; invoke(t14165, NM(886), SITE(9029), t14166, uint32_t(2)); }); })});
(void)({ const double t14167 = 0.12; set(a2_11731, NM(603), Value(t14167), SITE(9030)); t14167; });
(void)({ const Value t14169 = ({ const Value t14168 = TX(985); set(a2_11731, NM(433), t14168, SITE(9031)); t14168; }); set(a2_11731, NM(84), t14169, SITE(9032)); t14169; });
}
} else {
if (truthy(({ const Value t14170 = S37_11729; ({ const Value t14171[] = {Value(0.4)}; invoke(t14170, NM(571), SITE(9033), t14171, uint32_t(1)); }); }))) {
(void)({ const Value t14172 = S37_11729; ({ const Value t14173[] = {TX(772), Value((-22.0)), a2_11731}; invoke(t14172, NM(870), SITE(9034), t14173, uint32_t(3)); }); });
}
}
(void)({ const Value t14174 = S37_11729; ({ const Value t14175[] = {TX(985), Value((-20.0)), a2_11731}; invoke(t14174, NM(870), SITE(9035), t14175, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14176[] = {((d_11733 > 0.0) ? add(element(get(S37_11729, NM(288), SITE(9036)), 1.0), Value(2.0)) : Value((num(element(get(S37_11729, NM(288), SITE(9037)), 0.0)) - 2.0)))}; call(roll4_11734, undefined, t14176, uint32_t(1)); })});
co_return undefined;
}
Value w909(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g909(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28867
Value w970(const Call& c) { (void)c;     Value S38_11859 = c[0]; 
return ({ Obj* t14929 = object(4); copyInto(t14929, ({ const Value t14930 = S38_11859; ({ const Value t14931[] = {({ const Value t14932 = S38_11859; ({ const Value t14933[] = {TX(867), TX(653), TX(867)}; invoke(t14932, NM(887), SITE(9575), t14933, uint32_t(3)); }); })}; invoke(t14930, NM(877), SITE(9576), t14931, uint32_t(1)); }); })); t14929->put(NM(102), TX(412)); t14929->put(NM(110), Value(1.0)); t14929->put(NM(103), TX(818)); Value{t14929}; });
}
// function 29554
Value w1066(const Call& c) { (void)c;   const Value S37_12068 = c.fn->held_()[0];  Value a2_12077 = c[0]; 
return ({ const Value t16482 = a2_12077; ({ const Value t16483[] = {Value((-1.0)), made(SHAPE(179), {({ const Value t16484 = S37_12068; ({ const Value t16485[] = {Value(0.5)}; invoke(t16484, NM(571), SITE(10578), t16485, uint32_t(1)); }); })})}; invoke(t16482, NM(892), SITE(10579), t16483, uint32_t(2)); }); });
}
// function 30691
Value w1195(const Call& c) { (void)c;   const Value S37_12364 = c.fn->held_()[0];  Value a2_12373 = c[0]; Value k_12374 = c[1]; 
return ({ const Value t18725 = a2_12373; ({ const Value t18726[] = {({ const Value t18727 = S37_12364; ({ const Value t18728[] = {TX(663), TX(452), TX(743), TX(906)}; invoke(t18727, NM(887), SITE(12112), t18728, uint32_t(4)); }); }), ({ const Value t18729 = S37_12364; ({ const Value t18730[] = {Value(3.0), Value(6.0)}; invoke(t18729, NM(86), SITE(12113), t18730, uint32_t(2)); }); }), made(SHAPE(92), {(truthy(k_12374) ? ({ 0.0; undefined; }) : ({ const Value t18731 = S37_12364; ({ const Value t18732[] = {({ 0.0; undefined; }), TX(1194)}; invoke(t18731, NM(887), SITE(12114), t18732, uint32_t(2)); }); }))})}; invoke(t18725, NM(890), SITE(12115), t18726, uint32_t(3)); }); });
}
// function 30755
Value w1208(const Call& c) { (void)c;   const Value at11_12402 = c.fn->held_()[0]; const Value S37_12398 = c.fn->held_()[1];  Value a2_12403 = c[0]; Value i_12404 = c[1]; 
return ({ const Value t18927 = a2_12403; ({ const Value t18928[] = {add(at11_12402, Value(((num(i_12404) - 1.0) * 0.9))), ({ Value t18929 = get(S37_12398, NM(74), SITE(12232)); add(t18929, Value(((num(i_12404) - 1.0) * 0.14))); }), made(SHAPE(179), {Value(true)})}; invoke(t18927, NM(886), SITE(12233), t18928, uint32_t(3)); }); });
}
// function 30843
static Sleeper g1217(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_12428 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_12426 = c.fn->held_()[1]; const Value b_12427 = c.fn->held_()[2];  
while (truthy(on13_12428->v)) {
{
(void)({ const Value t19120 = l_12426; ({ const Value t19121[] = {Value(function(w1218, "", 2, {b_12427}, 2))}; invoke(t19120, NM(12), SITE(12359), t19121, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1217(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1217(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30915
static Sleeper g1226(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12455 = c[0]; 
Value a2_12456 = ({ const Value t19247 = S37_12455; ({ const Value t19248[] = {({ const Value t19249 = S37_12455; ({ const Value t19250[] = {TX(16), TX(652), TX(867)}; invoke(t19249, NM(887), SITE(12448), t19250, uint32_t(3)); }); }), ({ const Value t19251 = S37_12455; ({ const Value t19252[] = {TX(35), TX(32)}; invoke(t19251, NM(887), SITE(12449), t19252, uint32_t(2)); }); })}; invoke(t19247, NM(888), SITE(12450), t19248, uint32_t(2)); }); });
(void)({ const Value t19253 = ({ 0.0; undefined; }); set(a2_12456, NM(10), t19253, SITE(12451)); t19253; });
(void)({ const Value t19254 = TX(1211); set(a2_12456, NM(624), t19254, SITE(12452)); t19254; });
(void)(co_await Each{({ const Value t19255 = a2_12456; ({ const Value t19256[] = {get(S37_12455, NM(0), SITE(12453)), get(S37_12455, NM(74), SITE(12454))}; invoke(t19255, NM(886), SITE(12455), t19256, uint32_t(2)); }); })});
Value e_12457 = ({ const Value t19257 = S37_12455; ({ const Value t19258[] = {TX(1212), add(get(S37_12455, NM(0), SITE(12456)), Value(0.75)), Value((num(get(S37_12455, NM(74), SITE(12457))) - 0.04)), made(SHAPE(246), {TX(26)})}; invoke(t19257, NM(895), SITE(12458), t19258, uint32_t(4)); }); }); Value s2_12458 = ({ const Value t19259 = S37_12455; ({ const Value t19260[] = {TX(1025), get(S37_12455, NM(0), SITE(12459)), add(get(S37_12455, NM(74), SITE(12460)), Value(0.03))}; invoke(t19259, NM(895), SITE(12461), t19260, uint32_t(3)); }); });
(void)({ const double t19261 = 1.0; set(a2_12456, NM(85), Value(t19261), SITE(12462)); t19261; });
(void)({ const Value t19262 = TX(847); set(a2_12456, NM(433), t19262, SITE(12463)); t19262; });
Value o_12459 = (truthy(({ const Value t19265 = S37_12455; ({ const Value t19266[] = {Value(0.6)}; invoke(t19265, NM(571), SITE(12465), t19266, uint32_t(1)); }); })) ? ({ const Value t19263 = S37_12455; ({ const Value t19264[] = {TX(665), TX(35)}; invoke(t19263, NM(888), SITE(12464), t19264, uint32_t(2)); }); }) : null);
if (truthy(o_12459)) {
(void)({ const Value t19267 = S37_12455; ({ const Value t19268[] = {({ const Value t19269 = Value(function(w1227, "", 0, {S37_12455, o_12459}, 0)); call(t19269, undefined, nullptr, uint32_t(0)); })}; invoke(t19267, NM(283), SITE(12466), t19268, uint32_t(1)); }); });
}
{ double i_12460 = 0.0;
for (; (i_12460 < 6.0); (i_12460 = (i_12460 + 1.0))) {
{
(void)(co_await Each{({ const Value t19271 = a2_12456; ({ const Value t19272[] = {TX(991), ({ const Value t19273 = S37_12455; ({ const Value t19274[] = {Value(5.0), Value(8.0)}; invoke(t19273, NM(86), SITE(12467), t19274, uint32_t(2)); }); }), made(SHAPE(92), {TX(915)})}; invoke(t19271, NM(890), SITE(12468), t19272, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19275 = a2_12456; ({ const Value t19276[] = {TX(847), ({ const Value t19277 = S37_12455; ({ const Value t19278[] = {Value(2.0), Value(4.0)}; invoke(t19277, NM(86), SITE(12469), t19278, uint32_t(2)); }); })}; invoke(t19275, NM(890), SITE(12470), t19276, uint32_t(2)); }); })});
}
} }
(void)({ const double t19279 = 0.0; set(a2_12456, NM(433), Value(t19279), SITE(12471)); t19279; });
(void)(co_await Each{({ const Value t19280 = a2_12456; ({ const Value t19281[] = {TX(743), Value(3.0)}; invoke(t19280, NM(890), SITE(12472), t19281, uint32_t(2)); }); })});
(void)({ const bool t19283 = ({ const bool t19282 = true; set(s2_12458, NM(896), Value(t19282), SITE(12473)); t19282; }); set(e_12457, NM(896), Value(t19283), SITE(12474)); t19283; });
(void)(co_await Each{({ const Value t19284 = a2_12456; invoke(t19284, NM(892), SITE(12475), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1226(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1226(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36090
Value w1438(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_13193 = c.fn->held_()[0]; const Value C3_13196 = c.fn->held_()[1]; const Value c2_13187 = c.fn->held_()[2]; const Value o_13192 = c.fn->held_()[3]; const bool big3_13198 = truthy(c.fn->held_()[4]); const Value name_13188 = c.fn->held_()[5];   
if (truthy(get(q2_13193, NM(966), SITE(15130)))) {
{
(void)({ const Value t23072 = get(C3_13196, NM(154), SITE(15131)); set(c2_13187, NM(49), t23072, SITE(15132)); t23072; });
(void)({ const Value t23073 = c2_13187; ({ const Value t23074[] = {get(q2_13193, NM(169), SITE(15133))}; invoke(t23073, NM(134), SITE(15134), t23074, uint32_t(1)); }); });
}
}
(void)f1435(TX(555), q2_13193, big3_13198, name_13188, c2_13187, C3_13196);
if (truthy(get(o_13192, NM(981), SITE(15135)))) {
{
(void)({ const Value t23075 = c2_13187; invoke(t23075, NM(54), SITE(15136), nullptr, uint32_t(0)); });
(void)({ const Value t23076 = c2_13187; ({ const Value t23077[] = {get(q2_13193, NM(169), SITE(15137))}; invoke(t23076, NM(254), SITE(15138), t23077, uint32_t(1)); }); });
(void)({ const Value t23078 = get(C3_13196, NM(156), SITE(15139)); set(c2_13187, NM(49), t23078, SITE(15140)); t23078; });
(void)({ const Value t23079 = c2_13187; ({ const Value t23080[] = {({ Value t23082 = G.PATCH_1018; element(t23082, ({ Value t23081 = get(o_13192, NM(981), SITE(15141)); Jmod(num(t23081), num(lengthOf(G.PATCH_1018, SITE(15142)))); })); })}; invoke(t23079, NM(134), SITE(15143), t23080, uint32_t(1)); }); });
(void)({ const Value t23083 = c2_13187; invoke(t23083, NM(61), SITE(15144), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t23084 = get(q2_13193, NM(982), SITE(15145)); !truthy(t23084) ? t23084 : Value(big3_13198); }))) {
{
(void)({ const Value t23085 = get(C3_13196, NM(755), SITE(15146)); set(c2_13187, NM(131), t23085, SITE(15147)); t23085; });
(void)({ const double t23086 = 0.06; set(c2_13187, NM(135), Value(t23086), SITE(15148)); t23086; });
(void)({ const Value t23087 = c2_13187; ({ const Value t23088[] = {get(q2_13193, NM(982), SITE(15149))}; invoke(t23087, NM(136), SITE(15150), t23088, uint32_t(1)); }); });
}
}
return undefined;
}
// function 41206
Value w1552(const Call& c) { (void)c;   const Value k_14239 = c.fn->held_()[0];  Value f3_14240 = c[0]; 
return Value(equal(get(f3_14240, NM(9), SITE(16387)), k_14239));
}
// function 42424
Value w1617(const Call& c) { (void)c;     Value t_14625 = c[0]; 
return ({ const Value t26539[] = {element(({ const Value t26540 = t_14625; ({ const Value t26541[] = {TX(25)}; invoke(t26540, NM(45), SITE(17620), t26541, uint32_t(1)); }); }), 1.0)}; call(global(NM(1045), SITE(17619)), undefined, t26539, uint32_t(1)); });
}
// function 43681
Value w1679(const Call& c) { (void)c;     Value v_15119 = c[0]; 
return Value(Jround((num(v_15119) * 24.0)));
}
// function 43805
Value w1698(const Call& c) { (void)c;   const Value z_15231 = c.fn->held_()[0];  Value X_15233 = c[0]; 
return add(z_15231, Value(0.16));
}
// go4 43994
Value f1748(Value b_15425, Box* a2_15423, Value R3_15249, Value zw_15394, Value at11_15275, Value Q_15262, Value X02_15264, Value dX_15266, Value M6_15263) { Globals& G = *now_; 
if ((!equal(a2_15423->v, null) && ((num(b_15425) - num(a2_15423->v)) > 2.0))) {
{ double k2_15426 = std::floor((num(a2_15423->v) / 24.0));
for (; less(Value((k2_15426 * 24.0)), b_15425, 0); (k2_15426 = (k2_15426 + 1.0))) {
(void)({ const Value t27776 = R3_15249; ({ const Value t27777[] = {Value(({ Value t27778 = a2_15423->v; Jmax(num(t27778), (k2_15426 * 24.0)); })), Value(Jmin(num(b_15425), ((k2_15426 * 24.0) + 24.2))), Value(f1747(f1703(({ const Value t27779[] = {Value(((k2_15426 * 24.0) + 12.0)), a2_15423->v, b_15425}; call(G.clamp8_1173, undefined, t27779, uint32_t(3)); }), Q_15262, X02_15264, dX_15266, M6_15263))), Value(0.78), Value(1.0)}; invoke(t27776, NM(480), SITE(18383), t27777, uint32_t(5)); }); });
} }
}
(void)(a2_15423->v = null);
return undefined;
}
// h4 45824
Value f1799(double q2_16333, Value H5_16202, Value r_16296, double I2_16312) { Globals& G = *now_; 
return ({ const Value t29330[] = {get(H5_16202, NM(72), SITE(19151)), Value(((3200.0 + (num(get(r_16296, NM(1192), SITE(19152))) * 16.0)) + q2_16333)), Value(I2_16312)}; call(G.hash_29, undefined, t29330, uint32_t(3)); });
}
// function 48814
Value w1854(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_16621 = c.fn->held_()[0];  Value r_16845 = c[0]; 
return Value(({ Value t30276 = ({ const Value t30271 = L2_16621; ({ const Value t30272[] = {r_16845, Value((-1.2)), Value((-4.0)), Value(0.8)}; invoke(t30271, NM(171), SITE(19536), t30272, uint32_t(4)); }); }); (num(t30276) * (1.0 - ({ double t30275 = (0.75 * num(({ const Value t30273[] = {get(L2_16621, NM(68), SITE(19537)), Value((0.5 + (num(r_16845) * 0.3))), Value((0.6 + (num(r_16845) * 0.3)))}; call(G.ease_28, undefined, t30273, uint32_t(3)); }))); (t30275 * (1.0 - num(({ const Value t30274[] = {get(L2_16621, NM(68), SITE(19538)), Value(4.9), Value(5.0)}; call(G.ease_28, undefined, t30274, uint32_t(3)); })))); }))); }));
}
// herd 52221
Value f2000(Value q2_18373, Value name_18374, Value more7_18375, Box* L2_17146, Box* c2_17093, Box* WX_17147, Box* here3_17117, Box* time_17108, Box* s2_17116, Box* v_17103, Box* land_17111, Box* animal_17289, Box* lampK_17156, Box* glare_17161, Box* PX_17125, Box* PY_17126, Box* f3_17114, Box* dz_17106, Box* note2_17191, Value box10_17094, Box* right_17124, Value world_17095, Box* tone3_17186, Box* airy2_17184, Box* line8_17182, Box* carX_17120, Box* yh_17122, Box* H0_17119, Value st4_17096, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Box* vel_17102, Box* k_17113, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* pale2_17181, Box* white2_17140, Box* sky2_17128, Box* lamps3_17159, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193) { Globals& G = *now_; if (missing(more7_18375)) more7_18375 = Value(object()); 
const Value t34860 = q2_18373; needObject(t34860); Value r_18376 = get(t34860, NM(97), SITE(22472)); Value z_18377 = get(t34860, NM(74), SITE(22473)); double up__18378 = ((equal(name_18374, TX(1675)) || equal(name_18374, TX(1676))) ? 1.0 : (1.0 - num(({ const Value t34861[] = {get(L2_17146->v, NM(321), SITE(22474)), ({ const Value t34862[] = {Value(12.0)}; call(r_18376, undefined, t34862, uint32_t(1)); }), Value((-1.5)), Value((-5.5)), Value(1.3)}; call(G.lampAt_1348, undefined, t34861, uint32_t(5)); }))));
if ((up__18378 <= 0.0)) {
return undefined;
}
(void)({ const double t34863 = up__18378; set(c2_17093->v, NM(151), Value(t34863), SITE(22475)); t34863; });
Value k2_18379 = ({ const Value t34864 = element(G.HERD_1425, name_18374); truthy(t34864) ? t34864 : name_18374; }); bool few_18380 = (((equal(name_18374, TX(1675)) || equal(name_18374, TX(1677))) || equal(name_18374, TX(461))) || equal(name_18374, TX(1676))); Value n3_18381 = ({ const Value t34869 = get(more7_18375, NM(86), SITE(22476)); truthy(t34869) ? t34869 : Value((few_18380 ? double(i32((2.0 + (num(({ const Value t34865[] = {Value(1.0)}; call(r_18376, undefined, t34865, uint32_t(1)); })) * 4.0))) | i32(0.0)) : (equal(name_18374, TX(958)) ? double(i32((1.0 + (num(({ const Value t34866[] = {Value(1.0)}; call(r_18376, undefined, t34866, uint32_t(1)); })) * 3.0))) | i32(0.0)) : (equal(name_18374, TX(1678)) ? double(i32((5.0 + (num(({ const Value t34867[] = {Value(1.0)}; call(r_18376, undefined, t34867, uint32_t(1)); })) * 6.0))) | i32(0.0)) : double(i32((4.0 + (num(({ const Value t34868[] = {Value(1.0)}; call(r_18376, undefined, t34868, uint32_t(1)); })) * 7.0))) | i32(0.0)))))); }); Value hide_18382 = ({ const Value t34871 = ({ const Value t34870 = get(more7_18375, NM(1417), SITE(22477)); truthy(t34870) ? t34870 : element(G.HIDE_1426, name_18374); }); truthy(t34871) ? t34871 : get(G.HIDE_1426, NM(1418), SITE(22478)); }); Value wide3_18383 = ({ const Value t34872 = get(more7_18375, NM(263), SITE(22479)); truthy(t34872) ? t34872 : Value((few_18380 ? 14.0 : (equal(name_18374, TX(1678)) ? 5.0 : ((equal(name_18374, TX(1679)) || equal(name_18374, TX(1680))) ? 9.0 : 24.0)))); }); Value one7_18384 = element(hide_18382, double(i32(({ Value t34874 = ({ const Value t34873[] = {Value(2.0)}; call(r_18376, undefined, t34873, uint32_t(1)); }); (num(t34874) * num(lengthOf(hide_18382, SITE(22480)))); })) | i32(0.0))); Value base9_18385 = get(element(G.BEASTS_772, k2_18379), NM(401), SITE(22481)); Value HD_18386 = ({ const Value t34877 = WX_17147->v; !truthy(t34877) ? t34877 : ({ const Value t34875 = WX_17147->v; ({ const Value t34876[] = {here3_17117->v}; invoke(t34875, NM(1419), SITE(22482), t34876, uint32_t(1)); }); }); });
{ Box* j_18387 = box(Value(0.0));
for (bool t34878 = false;; t34878 = true) { if (t34878) { j_18387 = box(j_18387->v); (j_18387->v = Value((num(j_18387->v) + 1.0)));
 } if (!less(j_18387->v, n3_18381, 0)) break;
{
double T5_18389 = (26.0 + (30.0 * num(f2001(4.0, j_18387, q2_18373)))); double u_18390 = Jmod(({ double t34879 = (num(time_17108->v) / T5_18389); (t34879 + (num(f2001(5.0, j_18387, q2_18373)) * 2.0)); }), 2.0); double half5_18391 = Jmod(u_18390, 1.0); Value step3_18392 = ({ const Value t34880[] = {Value(half5_18391), Value(0.78), Value(0.97)}; call(G.ease_28, undefined, t34880, uint32_t(3)); }); double D__18393 = (1.1 * Jmax(0.5, num(base9_18385))); double to_18394 = ((u_18390 < 1.0) ? 1.0 : (-1.0)); double X13_18395 = (num(({ Value t34883 = ({ Value t34882 = get(q2_18373, NM(81), SITE(22483)); add(t34882, Value(({ double t34881 = (((num(f2001(0.0, j_18387, q2_18373)) - 0.5) * 2.0) * num(wide3_18383)); (t34881 * (truthy(HD_18386) ? (1.0 - (0.74 * num(get(HD_18386, NM(119), SITE(22484))))) : 1.0)); }))); }); add(t34883, Value(((num(((u_18390 < 1.0) ? step3_18392 : Value((1.0 - num(step3_18392))))) * D__18393) * 2.0))); })) - D__18393); bool walk4_18396 = ((half5_18391 > 0.78) && (half5_18391 < 0.97)); bool wary_18397 = (((few_18380 && (std::fabs((X13_18395 - num(s2_17116->v))) < 90.0)) && less(v_17103->v, Value(8.0), 1)) || ((({ double t34885 = (num(time_17108->v) - num(({ const Value t34884 = get(land_17111->v, NM(1297), SITE(22485)); !t34884.none() ? t34884 : Value((-99.0)); }))); (t34885 > (0.3 * num(f2001(0.0, j_18387, q2_18373)))); }) && ({ double t34887 = (num(time_17108->v) - num(({ const Value t34886 = get(land_17111->v, NM(1297), SITE(22486)); !t34886.none() ? t34886 : Value((-99.0)); }))); (t34887 < (4.0 + (4.0 * num(f2001(3.0, j_18387, q2_18373))))); })) && (std::fabs((X13_18395 - num(s2_17116->v))) < 130.0))); Value col_18398 = (less(f2001(6.0, j_18387, q2_18373), Value(0.65), 0) ? one7_18384 : element(hide_18382, double(i32(({ Value t34888 = f2001(7.0, j_18387, q2_18373); (num(t34888) * num(lengthOf(hide_18382, SITE(22487)))); })) | i32(0.0))));
(void)({ Value t34902 = (truthy(({ const Value t34891 = ({ const Value t34890 = j_18387->v; !truthy(t34890) ? t34890 : Value(equal(k2_18379, TX(433))); }); !truthy(t34891) ? t34891 : Value(less(f2001(8.0, j_18387, q2_18373), Value(0.16), 0)); })) ? TX(1681) : (truthy(({ const bool t34889 = equal(k2_18379, TX(1683)); !t34889 ? Value(t34889) : j_18387->v; })) ? TX(1682) : k2_18379)); f1996(t34902, Value(X13_18395), z_18377, made(SHAPE(384), {(truthy(({ const Value t34894 = ({ const Value t34893 = HD_18386; !truthy(t34893) ? t34893 : Value(({ Value t34892 = get(HD_18386, NM(119), SITE(22489)); less(t34892, Value((0.35 + (0.3 * num(f2001(12.0, j_18387, q2_18373))))), 1); })); }); !truthy(t34894) ? t34894 : Value(!walk4_18396); })) ? get(HD_18386, NM(1420), SITE(22488)) : Value((to_18394 * ((less(f2001(1.0, j_18387, q2_18373), Value(0.5), 0) && !walk4_18396) ? (-1.0) : 1.0)))), (walk4_18396 ? Value((({ double t34895 = ((num(step3_18392) * D__18393) * 2.0); (t34895 / (num(base9_18385) * 0.8)); }) * M_PI)) : ({ 0.0; undefined; })), Value(((walk4_18396 || wary_18397) ? 0.0 : ({ double t34899 = (truthy(HD_18386) ? (0.42 * num(get(HD_18386, NM(119), SITE(22490)))) : 0.0); Jmax(t34899, ({ double t34898 = (truthy(HD_18386) ? (1.0 - num(get(HD_18386, NM(119), SITE(22491)))) : 1.0); (t34898 * num(({ const Value t34896[] = {Value(std::sin(({ double t34897 = (num(time_17108->v) * (0.1 + (0.08 * num(f2001(9.0, j_18387, q2_18373))))); (t34897 + (num(f2001(3.0, j_18387, q2_18373)) * 6.0)); }))), Value((-0.35)), Value(0.1)}; call(G.ease_28, undefined, t34896, uint32_t(3)); }))); })); }))), element(col_18398, 0.0), element(col_18398, 1.0), ({ double t34900 = (num(time_17108->v) * num(add(Value(1.0), f2001(2.0, j_18387, q2_18373)))); add(Value(t34900), j_18387->v); }), ({ const Value t34901 = get(more7_18375, NM(751), SITE(22492)); !truthy(t34901) ? t34901 : Value(less(f2001(10.0, j_18387, q2_18373), Value(0.6), 0)); })}), note2_17191, c2_17093, PX_17125, box10_17094, right_17124, f3_17114, dz_17106, PY_17126, world_17095, land_17111, tone3_17186, L2_17146, airy2_17184, time_17108, line8_17182, WX_17147, here3_17117, carX_17120, s2_17116, yh_17122, H0_17119, st4_17096, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, v_17103, vel_17102, k_17113, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); });
if ((equal(name_18374, TX(1675)) && ((num(lampK_17156->v) * num(glare_17161->v)) > 0.02))) {
{
const Value t34905 = listOf(listed({f2094(Value(X13_18395), z_18377, carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(({ const Value t34903 = land_17111->v; ({ const Value t34904[] = {Value(X13_18395), z_18377}; invoke(t34903, NM(6), SITE(22493), t34904, uint32_t(2)); }); }), z_18377, yh_17122, H0_17119, f3_17114, dz_17106))})); Value x12_18400 = element(t34905, 0.0); Value y12_18401 = element(t34905, 1.0); double m3_18402 = (num(f3_17114->v) / num(add(z_18377, dz_17106->v)));
(void)({ Value t34908 = c2_17093->v; ({ const Value t34907 = ({ const Value t34906[] = {listed({Value(190.0), Value(230.0), Value(170.0)}), Value(((0.9 * num(lampK_17156->v)) * num(glare_17161->v)))}; call(G.css_1312, undefined, t34906, uint32_t(2)); }); set(t34908, NM(49), t34907, SITE(22494)); t34907; }); });
(void)({ const Value t34909 = c2_17093->v; ({ const Value t34910[] = {add(x12_18400, Value((0.8 * m3_18402))), Value((num(y12_18401) - (1.5 * m3_18402))), Value(1.3), Value(1.3)}; invoke(t34909, NM(235), SITE(22495), t34910, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
Value w2000(const Call& c) { (void)c; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* note2_17191 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value box10_17094 = c.fn->held_()[16]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value world_17095 = c.fn->held_()[18]; Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_17096 = c.fn->held_()[25]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2000(c[0], c[1], c[2], L2_17146, c2_17093, WX_17147, here3_17117, time_17108, s2_17116, v_17103, land_17111, animal_17289, lampK_17156, glare_17161, PX_17125, PY_17126, f3_17114, dz_17106, note2_17191, box10_17094, right_17124, world_17095, tone3_17186, airy2_17184, line8_17182, carX_17120, yh_17122, H0_17119, st4_17096, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, vel_17102, k_17113, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, sky2_17128, lamps3_17159, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193)); }
// paintOn 59779
Value f2394(Value q2_20806, double al_20807, bool whole2_20797, Value css11_20775, Value c2_20774, Value x02_20769, double a3_20790, Value SP_20771, double b_20791, Value on13_20782, double X02_20793, double X12_20794) { Globals& G = *now_; if (missing(al_20807)) al_20807 = 1.0; 
if (whole2_20797) {
return ({ const Value t39996[] = {q2_20806, Value(al_20807)}; call(css11_20775, undefined, t39996, uint32_t(2)); });
}
Value g_20808 = ({ const Value t39997 = c2_20774; ({ const Value t39998[] = {add(x02_20769, Value((a3_20790 * num(SP_20771)))), Value(0.0), add(add(x02_20769, Value((b_20791 * num(SP_20771)))), Value(1.0)), Value(0.0)}; invoke(t39997, NM(225), SITE(25618), t39998, uint32_t(4)); }); });
{ double e_20809 = 0.0;
for (; (e_20809 <= 8.0); (e_20809 = (e_20809 + 1.0))) {
(void)({ const Value t40000 = g_20808; ({ const Value t40001[] = {Value((e_20809 / 8.0)), ({ const Value t40002[] = {q2_20806, Value((al_20807 * num(({ const Value t40003[] = {({ const Value t40004[] = {({ const Value t40005[] = {Value(X02_20793), Value(X12_20794), Value((e_20809 / 8.0))}; call(G.mix_26, undefined, t40005, uint32_t(3)); })}; call(on13_20782, undefined, t40004, uint32_t(1)); })}; call(G.clamp_25, undefined, t40003, uint32_t(1)); }))))}; call(css11_20775, undefined, t40002, uint32_t(2)); })}; invoke(t40000, NM(226), SITE(25619), t40001, uint32_t(2)); }); });
} }
return g_20808;
}
// X 61613
Value f2405(Value l_20921, Value x_20915, double d_20917, double y_20916) { 
return ({ const Value t40168 = l_20921; ({ const Value t40169[] = {Value(function(w2406, "", 1, {x_20915, Value(d_20917), Value(y_20916)}, 2))}; invoke(t40168, NM(41), SITE(25735), t40169, uint32_t(1)); }); });
}
// function 63725
Value w2427(const Call& c) { (void)c;   const double W6_21064 = num(c.fn->held_()[0]); const double H5_21066 = num(c.fn->held_()[1]); const Value r_21062 = c.fn->held_()[2]; Box* g_21061 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_21039 = c.fn->held_()[4]; const Value sd_21042 = c.fn->held_()[5];  Value K2_21072 = c[0]; Value P14_21073 = c[1]; 
return ({ Value t40561 = ({ Value t40560 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t40560, double(i32((num(f2425(Value(4.0), sd_21042, zr_21039, g_21061)) * 5.0)) | i32(0.0))); }); f2343(K2_21072, P14_21073, Value(W6_21064), Value(H5_21066), t40561, double(i32(num(add(Value((num(g_21061->v) * 7.0)), zr_21039))) & i32(1023.0)), undefined); });
}
// function 68071
Value w2611(const Call& c) { (void)c;     Value q2_22398 = c[0]; 
return ({ const Value t43306 = get(q2_22398, NM(1520), SITE(27720)); truthy(t43306) ? t43306 : Value(0.0); });
}
// kind3 70015
double f2644(double X_22745, Value sd_22737) { Globals& G = *now_; 
return (less(({ const Value t44131[] = {sd_22737, Value(2320.0), Value((X_22745 / 1900.0))}; call(G.noise_30, undefined, t44131, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
}
// at11 77759
Value f2767(double n3_23938, Value f3_23939, Value K_23931, Value o_23932, Value z_23933, Value H5_23934) { 
return f2250(K_23931, o_23932, z_23933, H5_23934, n3_23938, Value(function(w2768, "", 4, {f3_23939}, 2)));
}
// deco 77802
bool f2774(double X_23978, Value world_23960) { 
return equal(get(({ const Value t46570 = world_23960; ({ const Value t46571[] = {Value(X_23978), Value(12.0)}; invoke(t46570, NM(6), SITE(29596), t46571, uint32_t(2)); }); }), NM(348), SITE(29597)), TX(1912));
}
// garage3 78471
Value f2817(double h4_24349, Value q2_24350, Value P14_24337, double w_24346, Value mat5_24339, Value K_24336, Value L2_24343) { Globals& G = *now_; 
(void)({ const Value t47448 = P14_24337; ({ const Value t47449[] = {Value(0.0), Value(0.0), Value(w_24346), Value(h4_24349), ({ const Value t47450[] = {q2_24350}; call(mat5_24339, undefined, t47450, uint32_t(1)); })}; invoke(t47448, NM(204), SITE(30017), t47449, uint32_t(5)); }); });
{ double y_24351 = 4.2;
for (; (y_24351 < (h4_24349 - 1.0)); (void)(y_24351 = (y_24351 + 2.9))) {
(void)({ const Value t47452 = P14_24337; ({ const Value t47453[] = {Value(0.5), Value(y_24351), Value((w_24346 - 1.0)), Value(1.3), ({ const Value t47454 = K_24336; ({ const Value t47455[] = {({ const Value t47456 = K_24336; ({ const Value t47457[] = {({ const Value t47458 = L2_24343; ({ const Value t47459[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t47458, NM(229), SITE(30018), t47459, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L2_24343, NM(179), SITE(30019)))))}; invoke(t47456, NM(189), SITE(30020), t47457, uint32_t(3)); }); })}; invoke(t47454, NM(188), SITE(30021), t47455, uint32_t(1)); }); }), Value(false)}; invoke(t47452, NM(204), SITE(30022), t47453, uint32_t(6)); }); });
} }
(void)({ const Value t47460 = P14_24337; ({ const Value t47461[] = {Value(1.0), Value(0.1), Value((w_24346 - 2.0)), Value(3.0), ({ const Value t47462[] = {K_24336, Value(0.3)}; call(G.glass_2225, undefined, t47462, uint32_t(2)); })}; invoke(t47460, NM(204), SITE(30023), t47461, uint32_t(5)); }); });
(void)({ const Value t47463 = P14_24337; ({ const Value t47464[] = {Value((w_24346 * 0.4)), Value(0.0), Value((w_24346 * 0.2)), Value(3.6), ({ const Value t47465[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_24339, undefined, t47465, uint32_t(1)); })}; invoke(t47463, NM(204), SITE(30024), t47464, uint32_t(5)); }); });
return undefined;
}
// band5 78686
Value f2833(double h0_24511, double h1_24512, Value q2_24513, Value st4_24514, Value c2_24505, Value go4_24504, Value PX_24487, double z_24495, double m3_24496, Value K_24485, Value PY_24488, Value world_24494) { 
(void)({ const Value t47820 = c2_24505; invoke(t47820, NM(132), SITE(30156), nullptr, uint32_t(0)); });
(void)({ const Value t47821 = go4_24504; ({ const Value t47822[] = {Value(function(w2834, "", 2, {c2_24505, PX_24487, Value(z_24495), Value(h1_24512), Value(m3_24496), PY_24488, world_24494}, 2))}; invoke(t47821, NM(12), SITE(30157), t47822, uint32_t(1)); }); });
for (Walk t47823(({ const Value t47825 = ({ const Value t47824 = go4_24504; invoke(t47824, NM(187), SITE(30158), nullptr, uint32_t(0)); }); invoke(t47825, NM(177), SITE(30159), nullptr, uint32_t(0)); })); t47823.next();) { Value X_24517 = t47823.now();
(void)({ const Value t47826 = c2_24505; ({ const Value t47827[] = {({ const Value t47828[] = {X_24517, Value(z_24495)}; call(PX_24487, undefined, t47828, uint32_t(2)); }), Value((num(f2832(X_24517, PY_24488, world_24494, z_24495)) - (h0_24511 * m3_24496)))}; invoke(t47826, NM(138), SITE(30160), t47827, uint32_t(2)); }); });
}
(void)({ const Value t47829 = c2_24505; invoke(t47829, NM(137), SITE(30161), nullptr, uint32_t(0)); });
(void)({ const Value t47830 = q2_24513; set(c2_24505, NM(49), t47830, SITE(30162)); t47830; });
(void)({ const Value t47831 = c2_24505; invoke(t47831, NM(134), SITE(30163), nullptr, uint32_t(0)); });
if (truthy(st4_24514)) {
{
(void)({ const Value t47834 = ({ const Value t47832 = K_24485; ({ const Value t47833[] = {get(K_24485, NM(195), SITE(30164)), Value(0.7)}; invoke(t47832, NM(188), SITE(30165), t47833, uint32_t(2)); }); }); set(c2_24505, NM(131), t47834, SITE(30166)); t47834; });
(void)({ const Value t47835 = c2_24505; invoke(t47835, NM(136), SITE(30167), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 83868
Value w2951(const Call& c) { (void)c;   const double X_25383 = num(c.fn->held_()[0]); const Value K_25295 = c.fn->held_()[1]; const Value Q_25296 = c.fn->held_()[2]; const double z_25385 = num(c.fn->held_()[3]); const Value r_25382 = c.fn->held_()[4]; const Value busy3_25302 = c.fn->held_()[5];   
{ double e_25393 = 0.0;
for (; (e_25393 < 2.0); (e_25393 = (e_25393 + 1.0))) {
{
double x_25394 = ((X_25383 + (e_25393 * 3.0)) - 1.5);
(void)f2970(K_25295, Q_25296, x_25394, z_25385, less(({ const Value t49892[] = {Value((5.0 + e_25393))}; call(r_25382, undefined, t49892, uint32_t(1)); }), busy3_25302, 0));
}
} }
return undefined;
}
// function 85890
Value w3132(const Call& c) { (void)c;   const Value K_26609 = c.fn->held_()[0]; const Value w_26618 = c.fn->held_()[1];   
return f3144(K_26609, w_26618);
}
// function 90156
Value w3361(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28313 = c.fn->held_()[0]; const Value P14_28314 = c.fn->held_()[1]; const Value G14_28317 = c.fn->held_()[2]; const double n3_28320 = num(c.fn->held_()[3]); const Value X_28318 = c.fn->held_()[4]; const Value r_28315 = c.fn->held_()[5];   
return ({ const Value t56653[] = {K_28313, P14_28314, Value((num(G14_28317) * 0.5)), Value((num(G14_28317) * 0.46)), Value((n3_28320 + 1.0)), X_28318, Value((6.0 + double(i32((num(({ const Value t56654[] = {Value(4.0)}; call(r_28315, undefined, t56654, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_2718, undefined, t56653, uint32_t(7)); });
}
// face4 96174
Value f3556(double s0_29860, Value s1_29861, double y02_29862, double y12_29863, Value c2_29864, double k_29865, double f3_29866, double P14_29811, Value e_29856, Value L2_29790, Value a2_29794) { if (missing(f3_29866)) f3_29866 = (P14_29811 + (num(e_29856) * 0.285)); 
return (less(e_29856, Value(0.0), 0) ? ({ const Value t60379 = L2_29790; ({ const Value t60380[] = {({ const Value t60381[] = {s1_29861, Value(f3_29866), Value(y02_29862)}; call(a2_29794, undefined, t60381, uint32_t(3)); }), ({ const Value t60382[] = {Value(s0_29860), Value(f3_29866), Value(y02_29862)}; call(a2_29794, undefined, t60382, uint32_t(3)); }), ({ const Value t60383[] = {Value(s0_29860), Value(f3_29866), Value(y12_29863)}; call(a2_29794, undefined, t60383, uint32_t(3)); }), ({ const Value t60384[] = {s1_29861, Value(f3_29866), Value(y12_29863)}; call(a2_29794, undefined, t60384, uint32_t(3)); }), c2_29864, Value(k_29865)}; invoke(t60379, NM(1588), SITE(37249), t60380, uint32_t(6)); }); }) : ({ const Value t60385 = L2_29790; ({ const Value t60386[] = {({ const Value t60387[] = {Value(s0_29860), Value(f3_29866), Value(y02_29862)}; call(a2_29794, undefined, t60387, uint32_t(3)); }), ({ const Value t60388[] = {s1_29861, Value(f3_29866), Value(y02_29862)}; call(a2_29794, undefined, t60388, uint32_t(3)); }), ({ const Value t60389[] = {s1_29861, Value(f3_29866), Value(y12_29863)}; call(a2_29794, undefined, t60389, uint32_t(3)); }), ({ const Value t60390[] = {Value(s0_29860), Value(f3_29866), Value(y12_29863)}; call(a2_29794, undefined, t60390, uint32_t(3)); }), c2_29864, Value(k_29865)}; invoke(t60385, NM(1588), SITE(37250), t60386, uint32_t(6)); }); }));
}
// function 98090
Value w3594(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_30085 = c.fn->held_()[0]; const Value b_30086 = c.fn->held_()[1]; const Value c2_30087 = c.fn->held_()[2];  Value q2_30089 = c[0]; 
return ({ const bool t61042 = ((!equal(q2_30089, a2_30085) && !equal(q2_30089, b_30086)) && !equal(q2_30089, c2_30087)); !t61042 ? Value(t61042) : ({ const Value t61041[] = {listed({a2_30085, b_30086, c2_30087}), element(q2_30089, 0.0), element(q2_30089, 1.0)}; call(G.inside6_2982, undefined, t61041, uint32_t(3)); }); });
}
// uv 98262
Value f3627(Value t_30258, double y2_30259, Value w2_30260, Value U2_30102, double xs_30234, Value tube7_30233, Value card2_30091, double W6_30100, double T4_30101) { 
double k_30261 = (std::fabs((Jmod((Jmod(((num(t_30258) / (M_PI / 2.0)) + 1.0), 4.0) + 4.0), 4.0) - 2.0)) - 1.0);
(void)(k_30261 = (-k_30261));
return f3600(Value((xs_30234 + (((truthy(tube7_30233) ? ((-0.04) + (0.15 * k_30261)) : ((0.97 * k_30261) * 0.5)) * 2.0) * num(w2_30260)))), Value(y2_30259), card2_30091, W6_30100, T4_30101);
}
// hold2 98427
Value f3663(Value f3_30427, Value lumps_30428, double near11_30429, double near24_30430) { Globals& G = *now_; 

Value all6_30434 = ({ Arr* t61470 = array(2); spread(t61470, ({ const Value t61471 = get(f3_30427, NM(156), SITE(38349)); ({ const Value t61472[] = {Value(function(w3668, "", 1, {}, 2))}; invoke(t61471, NM(41), SITE(38350), t61472, uint32_t(1)); }); })); spread(t61470, ({ const Value t61473 = lumps_30428; ({ const Value t61474[] = {Value(function(w3669, "", 1, {}, 2))}; invoke(t61473, NM(41), SITE(38351), t61474, uint32_t(1)); }); })); Value{t61470}; });



Value free4_30442 = ({ const Value t61475 = all6_30434; ({ const Value t61476[] = {Value(function(w3677, "", 1, {}, 2))}; invoke(t61475, NM(4), SITE(38352), t61476, uint32_t(1)); }); }); Value T4_30443 = construct(global(NM(369), SITE(38353)), nullptr, uint32_t(0));
for (Walk t61477(free4_30442); t61477.next();) { Value p_30470 = t61477.now();
(void)({ const Value t61478 = T4_30443; ({ const Value t61479[] = {p_30470, Value(array())}; invoke(t61478, NM(150), SITE(38354), t61479, uint32_t(2)); }); });
}
for (Walk t61480(free4_30442); t61480.next();) { Value p_30471 = t61480.now();
for (Walk t61481(all6_30434); t61481.next();) { Value q2_30472 = t61481.now();
if ((!equal(p_30471, q2_30472) && !truthy(({ const Value t61488 = ({ const Value t61482 = T4_30443; ({ const Value t61483[] = {q2_30472}; invoke(t61482, NM(10), SITE(38355), t61483, uint32_t(1)); }); }); !truthy(t61488) ? t61488 : ({ const Value t61486 = ({ const Value t61484 = T4_30443; ({ const Value t61485[] = {q2_30472}; invoke(t61484, NM(147), SITE(38356), t61485, uint32_t(1)); }); }); ({ const Value t61487[] = {Value(function(w3678, "", 1, {p_30471}, 2))}; invoke(t61486, NM(8), SITE(38357), t61487, uint32_t(1)); }); }); })))) {
{
double g_30474 = f3673(p_30471, q2_30472, near24_30430, near11_30429);
if ((g_30474 < 1000000000.0)) {
{
(void)({ const Value t61491 = ({ const Value t61489 = T4_30443; ({ const Value t61490[] = {p_30471}; invoke(t61489, NM(147), SITE(38358), t61490, uint32_t(1)); }); }); ({ const Value t61492[] = {listed({q2_30472, Value(g_30474)})}; invoke(t61491, NM(5), SITE(38359), t61492, uint32_t(1)); }); });
(void)({ Value t61494; t61494 = ({ const Value t61497 = ({ const Value t61495 = T4_30443; ({ const Value t61496[] = {q2_30472}; invoke(t61495, NM(147), SITE(38360), t61496, uint32_t(1)); }); }); if (t61497.none()) goto L61493; ({ const Value t61498[] = {listed({p_30471, Value(g_30474)})}; invoke(t61497, NM(5), SITE(38361), t61498, uint32_t(1)); }); }); L61493: t61494; });
}
}
}
}
}
}
for (Walk t61499(({ const Value t61500 = T4_30443; invoke(t61500, NM(1114), SITE(38362), nullptr, uint32_t(0)); })); t61499.next();) { Value l_30475 = t61499.now();
{
double g_30476 = num(add(({ const Value t61501 = global(NM(39), SITE(38363)); ({ Arr* t61502 = array(1); spread(t61502, ({ const Value t61503 = l_30475; ({ const Value t61504[] = {Value(function(w3679, "", 1, {}, 2))}; invoke(t61503, NM(41), SITE(38364), t61504, uint32_t(1)); }); })); const Value t61502r = invoke(t61501, NM(251), SITE(38365), t61502->a, uint32_t(t61502->n)); keep(t61502); t61502r; }); }), Value(0.8)));
for (Walk t61505(l_30475); t61505.next();) { Value e_30478 = t61505.now();
(void)({ const bool t61506 = less(element(e_30478, 1.0), Value(g_30476), 2); put(e_30478, Value(2.0), Value(t61506)); t61506; });
}
}
}

{ (void)f3680(free4_30442, T4_30443);
for (; ; ) {
{
Value best2_30483 = null;
for (Walk t61508(free4_30442); t61508.next();) { Value p2_30492 = t61508.now();
if (!truthy(get(p2_30492, NM(1220), SITE(38366)))) {
{
for (Walk t61509(({ const Value t61511 = T4_30443; ({ const Value t61512[] = {p2_30492}; invoke(t61511, NM(147), SITE(38367), t61512, uint32_t(1)); }); })); t61509.next();) { const Value t61510 = listOf(t61509.now()); Value q3_30493 = element(t61510, 0.0); Value g_30494 = element(t61510, 1.0);
if (truthy(get(q3_30493, NM(1220), SITE(38368)))) {
{
double k_30495 = ({ Value t61514 = add(g_30494, Value((f3676(p2_30492, q3_30493) * 0.002))); (num(t61514) - Jmin(0.05, (({ Value t61513 = element(get(q3_30493, NM(0), SITE(38369)), 2.0); (num(t61513) - num(element(get(q3_30493, NM(0), SITE(38370)), 0.0))); }) * 0.001))); });
if ((!truthy(best2_30483) || less(Value(k_30495), element(best2_30483, 0.0), 0))) {
(void)(best2_30483 = listed({Value(k_30495), p2_30492, q3_30493}));
}
}
}
}
}
}
}
if (!truthy(best2_30483)) {
break;
}
const Value t61515 = listOf(best2_30483); Value p_30484 = element(t61515, 1.0); Value q2_30485 = element(t61515, 2.0); Value D9_30486 = (truthy(get(p_30484, NM(81), SITE(38373))) ? get(get(p_30484, NM(81), SITE(38371)), NM(827), SITE(38372)) : Value(0.0)); double y_30487 = (num(({ Value t61516 = element(get(p_30484, NM(0), SITE(38374)), 1.0); add(t61516, element(get(p_30484, NM(0), SITE(38375)), 3.0)); })) / 2.0); Value s2_30488 = get(q2_30485, NM(81), SITE(38376));
Value to_30489 = undefined;
if (!truthy(s2_30488)) {
(void)(to_30489 = Value(({ Value t61517 = get(get(q2_30485, NM(191), SITE(38377)), NM(169), SITE(38378)); (num(t61517) - (num(D9_30486) / 2.0)); })));
} else {
if (((equal(get(s2_30488, NM(9), SITE(38379)), TX(1711)) || equal(get(s2_30488, NM(9), SITE(38380)), TX(2243))) || ({ Value t61518 = element(get(p_30484, NM(0), SITE(38381)), 1.0); less(t61518, Value((num(element(get(q2_30485, NM(0), SITE(38382)), 3.0)) - near11_30429)), 1); }))) {
(void)(to_30489 = ({ Value t61519 = get(s2_30488, NM(169), SITE(38383)); add(t61519, Value(((num(get(s2_30488, NM(827), SITE(38384))) - num(D9_30486)) / 2.0))); }));
} else {
{
Value face4_30496 = ({ const Value t61520[] = {s2_30488, ({ const Value t61521[] = {Value(y_30487), element(get(q2_30485, NM(0), SITE(38385)), 1.0), element(get(q2_30485, NM(0), SITE(38386)), 3.0)}; call(G.clamp_25, undefined, t61521, uint32_t(3)); })}; call(G.lean2_2992, undefined, t61520, uint32_t(2)); });
(void)(to_30489 = (truthy(({ const Value t61525 = D9_30486; !truthy(t61525) ? t61525 : Value(({ Value t61524 = ({ const Value t61522[] = {element(get(p_30484, NM(0), SITE(38387)), 0.0), element(get(p_30484, NM(0), SITE(38388)), 2.0), get(s2_30488, NM(297), SITE(38389)), get(s2_30488, NM(597), SITE(38390))}; call(G.cross2_2987, undefined, t61522, uint32_t(4)); }); less(t61524, Value((0.5 * ({ Value t61523 = element(get(p_30484, NM(0), SITE(38391)), 2.0); (num(t61523) - num(element(get(p_30484, NM(0), SITE(38392)), 0.0))); }))), 0); })); })) ? add(face4_30496, Value(0.07)) : Value((num(face4_30496) - (truthy(D9_30486) ? (num(D9_30486) - 0.02) : 0.1)))));
}
}
}
double by2_30490 = ({ Value t61526 = to_30489; (num(t61526) - num(f3671(p_30484))); }); Value group6_30491 = ({ const Value t61527[] = {listed({p_30484})}; construct(global(NM(428), SITE(38393)), t61527, uint32_t(1)); });
for (Walk t61528(group6_30491); t61528.next();) { Value e_30497 = t61528.now();
for (Walk t61529(({ const Value t61531 = T4_30443; ({ const Value t61532[] = {e_30497}; invoke(t61531, NM(147), SITE(38394), t61532, uint32_t(1)); }); })); t61529.next();) { const Value t61530 = listOf(t61529.now()); Value o_30498 = element(t61530, 0.0);
if ((!truthy(get(o_30498, NM(1220), SITE(38395))) && (f3676(e_30497, o_30498) < 0.7))) {
(void)({ const Value t61533 = group6_30491; ({ const Value t61534[] = {o_30498}; invoke(t61533, NM(432), SITE(38396), t61534, uint32_t(1)); }); });
}
}
}
for (Walk t61535(group6_30491); t61535.next();) { Value e_30499 = t61535.now();
{
(void)({ const bool t61536 = true; set(e_30499, NM(1220), Value(t61536), SITE(38397)); t61536; });
if (truthy(get(e_30499, NM(81), SITE(38398)))) {
{
(void)({ const Value t61537 = get(e_30499, NM(81), SITE(38399)); const Value t61539 = get(t61537, NM(169), SITE(38400)); const Value t61540 = add(t61539, Value(by2_30490)); set(t61537, NM(169), t61540, SITE(38401)); t61540; });
}
} else {
{
(void)({ const Value t61541 = get(e_30499, NM(191), SITE(38402)); const Value t61543 = get(t61541, NM(169), SITE(38403)); const Value t61544 = add(t61543, Value(by2_30490)); set(t61541, NM(169), t61544, SITE(38404)); t61544; });
for (Walk t61545(get(get(e_30499, NM(191), SITE(38405)), NM(156), SITE(38406))); t61545.next();) { Value l_30500 = t61545.now();
(void)({ const Value t61546 = l_30500; const Value t61547 = Value(4.0); const Value t61548 = element(t61546, t61547); const Value t61549 = add(t61548, Value(by2_30490)); put(t61546, t61547, t61549); t61549; });
}
}
}
}
}
(void)f3680(free4_30442, T4_30443);
}
} }
for (Walk t61550(all6_30434); t61550.next();) { Value p_30501 = t61550.now();
if (truthy(get(p_30501, NM(191), SITE(38407)))) {
{
for (Walk t61551(all6_30434); t61551.next();) { Value q2_30502 = t61551.now();
if (truthy(({ const Value t61554 = ({ const Value t61553 = get(q2_30502, NM(81), SITE(38408)); !truthy(t61553) ? t61553 : Value(less(({ const Value t61552[] = {get(p_30501, NM(0), SITE(38409)), get(q2_30502, NM(0), SITE(38410))}; call(G.apartX_3009, undefined, t61552, uint32_t(2)); }), Value(near11_30429), 0)); }); !truthy(t61554) ? t61554 : Value((f3676(p_30501, q2_30502) < 1.0)); }))) {
for (Walk t61555(get(get(p_30501, NM(191), SITE(38411)), NM(156), SITE(38412))); t61555.next();) { Value l_30503 = t61555.now();
for (Walk t61556(listed({get(get(q2_30502, NM(81), SITE(38413)), NM(571), SITE(38414)), ({ Value t61558; t61558 = ({ const Value t61559 = get(get(q2_30502, NM(81), SITE(38415)), NM(209), SITE(38416)); if (t61559.none()) goto L61557; get(t61559, NM(571), SITE(38417)); }); L61557: t61558; })})); t61556.next();) { Value e_30504 = t61556.now();
{
if (!truthy(e_30504)) {
continue;
}
Value g_30505 = ({ const bool t61562 = equal(element(l_30503, 5.0), null); !t61562 ? Value(t61562) : ({ const Value t61560[] = {e_30504, Value((num(({ Value t61561 = element(l_30503, 1.0); add(t61561, element(l_30503, 3.0)); })) / 2.0))}; call(G.span5_2980, undefined, t61560, uint32_t(2)); }); });
if (truthy(g_30505)) {
{
if ((({ Value t61563 = element(l_30503, 0.0); less(t61563, element(g_30505, 1.0), 3); }) && (({ Value t61564 = element(l_30503, 0.0); (num(t61564) - num(element(g_30505, 1.0))); }) < near11_30429))) {
(void)({ const double t61565 = (num(element(g_30505, 1.0)) - 0.03); put(l_30503, Value(0.0), Value(t61565)); t61565; });
} else {
if ((({ Value t61566 = element(l_30503, 2.0); less(t61566, element(g_30505, 0.0), 2); }) && (({ Value t61567 = element(g_30505, 0.0); (num(t61567) - num(element(l_30503, 2.0))); }) < near11_30429))) {
(void)({ const Value t61568 = add(element(g_30505, 0.0), Value(0.03)); put(l_30503, Value(2.0), t61568); t61568; });
}
}
}
}
Value h4_30506 = ({ const Value t61569[] = {e_30504, ({ const Value t61570[] = {Value((num(({ Value t61571 = element(l_30503, 0.0); add(t61571, element(l_30503, 2.0)); })) / 2.0)), add(element(get(q2_30502, NM(0), SITE(38418)), 0.0), Value(0.02)), Value((num(element(get(q2_30502, NM(0), SITE(38419)), 2.0)) - 0.02))}; call(G.clamp_25, undefined, t61570, uint32_t(3)); })}; call(G.span22_2981, undefined, t61569, uint32_t(2)); });
if (truthy(h4_30506)) {
{
if ((({ Value t61572 = element(l_30503, 1.0); less(t61572, element(h4_30506, 1.0), 3); }) && (({ Value t61573 = element(l_30503, 1.0); (num(t61573) - num(element(h4_30506, 1.0))); }) < near11_30429))) {
(void)({ const double t61574 = (num(element(h4_30506, 1.0)) - 0.05); put(l_30503, Value(1.0), Value(t61574)); t61574; });
} else {
if ((({ Value t61575 = element(l_30503, 3.0); less(t61575, element(h4_30506, 0.0), 2); }) && (({ Value t61576 = element(h4_30506, 0.0); (num(t61576) - num(element(l_30503, 3.0))); }) < near11_30429))) {
(void)({ const Value t61577 = add(element(h4_30506, 0.0), Value(0.05)); put(l_30503, Value(3.0), t61577); t61577; });
}
}
}
}
}
}
}
}
}
}
}
}
(void)({ const Value t61582 = ({ const Value t61578 = global(NM(39), SITE(38420)); ({ Arr* t61579 = array(2); t61579->push(Value(0.0)); spread(t61579, ({ const Value t61580 = get(f3_30427, NM(156), SITE(38421)); ({ const Value t61581[] = {Value(function(w3682, "", 1, {}, 2))}; invoke(t61580, NM(41), SITE(38422), t61581, uint32_t(1)); }); })); const Value t61579r = invoke(t61578, NM(251), SITE(38423), t61579->a, uint32_t(t61579->n)); keep(t61579); t61579r; }); }); set(f3_30427, NM(1641), t61582, SITE(38424)); t61582; });
(void)({ const Value t61587 = ({ const Value t61583 = global(NM(39), SITE(38425)); ({ Arr* t61584 = array(2); t61584->push(Value(0.0)); spread(t61584, ({ const Value t61585 = get(f3_30427, NM(156), SITE(38426)); ({ const Value t61586[] = {Value(function(w3683, "", 1, {}, 2))}; invoke(t61585, NM(41), SITE(38427), t61586, uint32_t(1)); }); })); const Value t61584r = invoke(t61583, NM(252), SITE(38428), t61584->a, uint32_t(t61584->n)); keep(t61584); t61584r; }); }); set(f3_30427, NM(1642), t61587, SITE(38429)); t61587; });
return undefined;
}
// root 98428
Value f3664(Value s2_30445) { 
while (truthy(get(s2_30445, NM(1108), SITE(38430)))) {
(void)(s2_30445 = get(s2_30445, NM(1108), SITE(38431)));
}
return s2_30445;
}
// at 98798
Value w3720(const Call& c) { (void)c;   const Value at11_30739 = c.fn->held_()[0]; const Value y02_30765 = c.fn->held_()[1]; const Value out7_30729 = c.fn->held_()[2]; const Value off3_30731 = c.fn->held_()[3]; const Value sg_30735 = c.fn->held_()[4]; const Value cols_30737 = c.fn->held_()[5]; const Value sc_30727 = c.fn->held_()[6]; const Value M6_30736 = c.fn->held_()[7];  Value x_30768 = c[0]; Value y_30769 = c[1]; Value b_30770 = c[2]; 
Value q2_30771 = f3715(x_30768, b_30770, off3_30731, sg_30735, cols_30737, sc_30727, M6_30736, out7_30729);
return listed({element(q2_30771, 0.0), add(Value((num(y02_30765) - num(get(out7_30729, NM(33), SITE(38825))))), y_30769), element(q2_30771, 1.0)});
}
// lanesEach 99613
Value w3770(const Call& c) { (void)c;      
return Value(2.0);
}
// function 101838
Value w3844(const Call& c) { (void)c;     Value v_31534 = c[0]; 
return v_31534;
}
// fade 101885
Value f3848(double t_31585, Value W22_31566) { 
return ((t_31585 <= 0.0) ? Value(0.5) : ((t_31585 >= 1.0) ? Value(0.0) : element(W22_31566, double(i32((t_31585 * 256.0)) | i32(0.0)))));
}
// Y 102118
double f3895(Value v_31823, double y_31815, double th_31771, double kE_31772) { 
return (((y_31815 + th_31771) - 2.0) - (num(v_31823) * kE_31772));
}
// slim2 102303
Value f3923(double x_32015, Value y_32016, Value z_32017, Value E2_31755) { Globals& G = *now_; 
Value g_32018 = get(E2_31755, NM(1691), SITE(40086));
if ((!truthy(g_32018) || less(z_32017, element(({ const Value t64231 = get(g_32018, NM(6), SITE(40087)); ({ const Value t64232[] = {Value((-1.0))}; invoke(t64231, NM(6), SITE(40088), t64232, uint32_t(1)); }); }), 0.0), 1))) {
return Value(x_32015);
}
double f3_32019 = ({ Value t64237 = ({ const Value t64233[] = {g_32018, y_32016}; call(G.round8_3151, undefined, t64233, uint32_t(2)); }); (num(t64237) * num(({ const Value t64234[] = {Value(((num(element(({ const Value t64235 = get(g_32018, NM(6), SITE(40089)); ({ const Value t64236[] = {Value((-1.0))}; invoke(t64235, NM(6), SITE(40090), t64236, uint32_t(1)); }); }), 0.0)) - num(z_32017)) / 14.0))}; call(G.clamp_25, undefined, t64234, uint32_t(1)); }))); });
return (truthy(f3_32019) ? ({ const Value t64238[] = {Value(x_32015), Value(Jmin(x_32015, num(({ const Value t64239[] = {get(g_32018, NM(6), SITE(40091)), z_32017}; call(G.line4_3155, undefined, t64239, uint32_t(2)); })))), Value(f3_32019)}; call(G.mix_26, undefined, t64238, uint32_t(3)); }) : Value(x_32015));
}
// N8 102497
Value f3979(double t_32238) { 
return listed({Value(0.0), Value(std::sin(t_32238)), Value(std::cos(t_32238))});
}
// function 102514
Value w3983(const Call& c) { (void)c;   const Value p_32243 = c.fn->held_()[0]; const Value a2_32251 = c.fn->held_()[1]; const double kS_31768 = num(c.fn->held_()[2]); const double S37_31760 = num(c.fn->held_()[3]); const double sideY_31769 = num(c.fn->held_()[4]); const double TT_31762 = num(c.fn->held_()[5]);  Value v_32270 = c[0]; 
return (truthy(get(p_32243, NM(603), SITE(40194))) ? ({ Value t64516 = add(a2_32251, Value(3.0)); f3915(t64516, element(v_32270, 1.0), kS_31768, S37_31760, sideY_31769, TT_31762); }) : listed({Value(0.0), Value(0.0)}));
}
// function 102785
Value w4032(const Call& c) { (void)c;   const Value r_32530 = c.fn->held_()[0];  Value p_32549 = c[0]; 
return ({ Arr* t64679 = array(2); spread(t64679, p_32549); t64679->push(r_32530); Value{t64679}; });
}
// function 105168
Value w4068(const Call& c) { Globals& G = *now_; (void)c;   const double o_32681 = num(c.fn->held_()[0]); const Value P14_32680 = c.fn->held_()[1];  const Value t65200 = listOf(c[0]); Value y_32683 = element(t65200, 0.0); Value r_32684 = element(t65200, 1.0); Value n3_32685 = element(t65200, 2.0); Value j_32686 = c[1]; 
{ double i_32687 = 0.0;
for (; less(Value(i_32687), n3_32685, 0); (i_32687 = (i_32687 + 1.0))) {
{
double h4_32688 = (Jmod((({ double t65202 = (i_32687 * 37.0); (t65202 + (num(j_32686) * 53.0)); }) + (o_32681 * 11.0)), 17.0) / 17.0); double w_32689 = (equal(n3_32685, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t65203[] = {P14_32680, add(({ const Value t65204[] = {Value((-w_32689)), Value(w_32689), Value(({ double t65205 = i_32687; (t65205 / (num(n3_32685) - 1.0)); }))}; call(G.I_3160, undefined, t65204, uint32_t(3)); }), Value((3.0 * (h4_32688 - 0.5)))), add(y_32683, Value((4.0 * (h4_32688 - 0.5)))), Value((num(r_32684) * (0.84 + (0.2 * h4_32688)))), Value((({ double t65206 = i_32687; (t65206 + (num(j_32686) * 3.0)); }) + o_32681))}; call(G.LOG_3245, undefined, t65203, uint32_t(5)); });
}
} }
return undefined;
}
// function 125426
Value w4122(const Call& c) { (void)c;     const Value t66010 = listOf(c[0]); Value x_33027 = element(t66010, 0.0); Value y_33028 = element(t66010, 1.0); Value n3_33029 = c[1]; 
return ({ Value t66016 = add(({ Value t66013 = (truthy(n3_33029) ? TX(1751) : TX(2295)); add(t66013, ({ const Value t66011 = x_33027; ({ const Value t66012[] = {Value(2.0)}; invoke(t66011, NM(145), SITE(40911), t66012, uint32_t(1)); }); })); }), TX(25)); add(t66016, ({ const Value t66014 = y_33028; ({ const Value t66015[] = {Value(2.0)}; invoke(t66014, NM(145), SITE(40912), t66015, uint32_t(1)); }); })); });
}
// dim6 125857
Value f4132(Value c2_33078, Value k_33079) { 
return ({ const Value t66218 = c2_33078; ({ const Value t66219[] = {Value(function(w4133, "", 1, {k_33079}, 2))}; invoke(t66218, NM(41), SITE(41045), t66219, uint32_t(1)); }); });
}
// fell 139326
Value f4257(Value s2_33944, Value c2_33945, Value where_33946, Box* stamp3_33836, Box* note2_33829) { Globals& G = *now_; 
Value D9_33947 = ({ Value t67878 = G.DOOMED_162; element(t67878, get(c2_33945, NM(1818), SITE(42091))); });
(void)({ const double t67879 = 0.0; put(c2_33945, get(D9_33947, NM(478), SITE(42092)), Value(t67879)); t67879; });
Value d_33948 = get(get(s2_33944, NM(1815), SITE(42093)), NM(1818), SITE(42094));
if (truthy(d_33948)) {
(void)({ const Value t67880 = global(NM(2), SITE(42095)); ({ const Value t67881[] = {d_33948, made(SHAPE(623), {TX(2573), add(({ const Value t67882[] = {s2_33944}; call(stamp3_33836->v, undefined, t67882, uint32_t(1)); }), Value(1.0))})}; invoke(t67880, NM(400), SITE(42096), t67881, uint32_t(2)); }); });
}
(void)({ const Value t67883[] = {s2_33944, ({ const Value t67884 = element(get(D9_33947, NM(1819), SITE(42097)), where_33946); truthy(t67884) ? t67884 : get(get(D9_33947, NM(1819), SITE(42098)), NM(385), SITE(42099)); }), TX(2574)}; call(note2_33829->v, undefined, t67883, uint32_t(3)); });
return get(D9_33947, NM(1820), SITE(42100));
}
Value w4257(const Call& c) { (void)c; Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_33829 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f4257(c[0], c[1], c[2], stamp3_33836, note2_33829)); }
// buildable 139144
Value f4318(Value s2_34114, Value c2_34115, Value k_34116, Value need3_33833, Box* stamp3_33836) { Globals& G = *now_; 
Value q2_34117 = element(G.KITS_161, k_34116);
(void)({ const Value t68351[] = {({ const Value t68352 = q2_34117; !truthy(t68352) ? t68352 : element(f4299(s2_34114), k_34116); }), TX(2732)}; call(need3_33833, undefined, t68351, uint32_t(2)); });
(void)({ const Value t68353[] = {({ const Value t68356 = ({ const Value t68355 = c2_34115; !truthy(t68355) ? t68355 : Value(({ Value t68354 = get(c2_34115, NM(78), SITE(42615)); equal(t68354, get(q2_34117, NM(31), SITE(42616))); })); }); !truthy(t68356) ? t68356 : Value(!truthy(get(c2_34115, NM(359), SITE(42617)))); }), TX(2733)}; call(need3_33833, undefined, t68353, uint32_t(2)); });
(void)({ const Value t68357[] = {f4296(s2_34114, c2_34115, stamp3_33836), TX(2631)}; call(need3_33833, undefined, t68357, uint32_t(2)); });
return q2_34117;
}
// willing 139362
Value f4351(Value s2_34204, Box* own8_33837, Box* stamp3_33836) { Globals& G = *now_; 
Value d_34205 = get(get(s2_34204, NM(1815), SITE(42856)), NM(1818), SITE(42857)); Value c2_34206 = ({ const Value t68654 = d_34205; !truthy(t68654) ? t68654 : ({ const Value t68653[] = {s2_34204, get(d_34205, NM(1), SITE(42858))}; call(own8_33837->v, undefined, t68653, uint32_t(2)); }); });
return ({ const Value t68665 = ({ const Value t68660 = ({ const Value t68659 = ({ const Value t68658 = ({ const bool t68655 = !!truthy(c2_34206); !t68655 ? Value(t68655) : f4296(s2_34204, c2_34206, stamp3_33836); }); !truthy(t68658) ? t68658 : Value(({ Value t68657 = get(c2_34206, NM(78), SITE(42859)); equal(t68657, get(({ Value t68656 = G.DOOMED_162; element(t68656, get(d_34205, NM(107), SITE(42860))); }), NM(31), SITE(42861))); })); }); !truthy(t68659) ? t68659 : Value(!truthy(get(c2_34206, NM(359), SITE(42862)))); }); !truthy(t68660) ? t68660 : Value(!truthy(get(c2_34206, NM(1850), SITE(42863)))); }); !truthy(t68665) ? t68665 : Value(({ Value t68664 = ({ Value t68662; t68662 = ({ const Value t68663 = get(s2_34204, NM(1851), SITE(42864)); if (t68663.none()) goto L68661; get(t68663, NM(171), SITE(42865)); }); L68661: t68662; }); !equal(t68664, get(c2_34206, NM(1), SITE(42866))); })); });
}
// function 139630
Value w4375(const Call& c) { (void)c;     Value c2_34253 = c[0]; 
return get(c2_34253, NM(78), SITE(43008));
}
// atThePump 140055
Value f4408(Value s2_34392, Value car3_34393) { Globals& G = *now_; 
Value now3_34394 = ({ const Value t69195[] = {s2_34392}; call(G.stamp2_4225, undefined, t69195, uint32_t(1)); }); Value about2_34395 = ({ const Value t69198 = ({ const Value t69196 = global(NM(2), SITE(43289)); ({ const Value t69197[] = {G.RIVALS_4186}; invoke(t69196, NM(415), SITE(43290), t69197, uint32_t(1)); }); }); ({ const Value t69199[] = {Value(function(w4409, "", 1, {s2_34392, now3_34394}, 2))}; invoke(t69198, NM(4), SITE(43291), t69199, uint32_t(1)); }); }); Value l_34396 = Value(array());
if ((((!truthy(get(car3_34393, NM(1842), SITE(43292))) && !truthy(get(s2_34392, NM(1888), SITE(43293)))) && !truthy(get(s2_34392, NM(1889), SITE(43294)))) && less(get(s2_34392, NM(1849), SITE(43295)), Value(0.0), 1))) {
{
Value id_34400 = ({ const Value t69200[] = {s2_34392, ({ const Value t69201 = about2_34395; ({ const Value t69202[] = {Value(function(w4410, "", 1, {s2_34392, now3_34394, car3_34393}, 2))}; invoke(t69201, NM(4), SITE(43296), t69202, uint32_t(1)); }); })}; call(G.pick4_4137, undefined, t69200, uint32_t(2)); });
if (truthy(id_34400)) {
(void)({ const Value t69203 = l_34396; ({ const Value t69204[] = {made(SHAPE(681), {TX(2812), id_34400, f4442(s2_34392, id_34400, car3_34393)})}; invoke(t69203, NM(5), SITE(43297), t69204, uint32_t(1)); }); });
}
}
}
{
Value id_34403 = ({ const Value t69205[] = {s2_34392, ({ const Value t69206 = about2_34395; ({ const Value t69207[] = {Value(function(w4412, "", 1, {s2_34392}, 2))}; invoke(t69206, NM(4), SITE(43298), t69207, uint32_t(1)); }); })}; call(G.pick4_4137, undefined, t69205, uint32_t(2)); });
if (truthy(id_34403)) {
(void)({ const Value t69208 = l_34396; ({ const Value t69209[] = {made(SHAPE(682), {TX(2813), id_34403})}; invoke(t69208, NM(5), SITE(43299), t69209, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(s2_34392, NM(385), SITE(43300)), SITE(43301)), Value(2.0), 0)) {
{
Value j_34405 = f4402(s2_34392, undefined);
if (truthy(j_34405)) {
(void)({ const Value t69210 = l_34396; ({ const Value t69211[] = {made(SHAPE(683), {TX(2814), j_34405})}; invoke(t69210, NM(5), SITE(43302), t69211, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(get(s2_34392, NM(1654), SITE(43303)), SITE(43304)), Value(7.0), 0)) {
{
Value i_34406 = ({ const Value t69212[] = {s2_34392, ({ const Value t69217 = ({ const Value t69215 = ({ const Value t69213 = global(NM(2), SITE(43305)); ({ const Value t69214[] = {G.CARS3_4143}; invoke(t69213, NM(415), SITE(43306), t69214, uint32_t(1)); }); }); ({ const Value t69216[] = {global(NM(1012), SITE(43307))}; invoke(t69215, NM(41), SITE(43308), t69216, uint32_t(1)); }); }); ({ const Value t69218[] = {Value(function(w4413, "", 1, {s2_34392}, 2))}; invoke(t69217, NM(4), SITE(43309), t69218, uint32_t(1)); }); })}; call(G.pick4_4137, undefined, t69212, uint32_t(2)); }); Value c2_34407 = f4429(s2_34392, i_34406, undefined);
(void)({ const Value t69221 = ({ const Value t69219[] = {Value(({ double t69220 = (f4383(get(c2_34407, NM(898), SITE(43310))) * 0.97); Jmax(t69220, (num(get(c2_34407, NM(492), SITE(43311))) * 0.9)); }))}; call(G.round52_4133, undefined, t69219, uint32_t(1)); }); set(c2_34407, NM(492), t69221, SITE(43312)); t69221; });
(void)({ const Value t69222 = TX(2815); set(c2_34407, NM(1909), t69222, SITE(43313)); t69222; });
(void)({ const Value t69223 = TX(2816); set(c2_34407, NM(127), t69223, SITE(43314)); t69223; });
(void)({ const Value t69224 = add(now3_34394, Value(1.0)); set(c2_34407, NM(837), t69224, SITE(43315)); t69224; });
(void)({ const Value t69225 = l_34396; ({ const Value t69226[] = {made(SHAPE(684), {TX(2817), c2_34407})}; invoke(t69225, NM(5), SITE(43316), t69226, uint32_t(1)); }); });
}
}
if (less(({ const Value t69227 = get(car3_34393, NM(1863), SITE(43317)); truthy(t69227) ? t69227 : Value(0.0); }), Value(45.0), 3)) {
(void)({ const Value t69228 = l_34396; ({ const Value t69229[] = {made(SHAPE(137), {TX(2818)})}; invoke(t69228, NM(5), SITE(43318), t69229, uint32_t(1)); }); });
}
if (truthy(({ const Value t69234 = ({ const Value t69232 = ({ const Value t69230[] = {car3_34393}; call(G.hornOf_4239, undefined, t69230, uint32_t(1)); }); !truthy(t69232) ? t69232 : Value(less(get(({ const Value t69231[] = {get(car3_34393, NM(753), SITE(43319))}; call(G.hornAt_4238, undefined, t69231, uint32_t(1)); }), NM(452), SITE(43320)), Value(60.0), 3)); }); !truthy(t69234) ? t69234 : Value(!truthy(({ Value t69233 = get(s2_34392, NM(1815), SITE(43321)); element(t69233, add(TX(302), get(s2_34392, NM(368), SITE(43322)))); }))); }))) {
(void)({ const Value t69235 = l_34396; ({ const Value t69236[] = {made(SHAPE(137), {TX(2819)}), made(SHAPE(137), {TX(2819)})}; invoke(t69235, NM(5), SITE(43323), t69236, uint32_t(2)); }); });
}
Value q2_34397 = ({ const Value t69237[] = {s2_34392, l_34396}; call(G.pick4_4137, undefined, t69237, uint32_t(2)); });
if (!truthy(q2_34397)) {
return undefined;
}
Value r_34398 = ({ Value t69238 = G.RIVALS_4186; element(t69238, get(q2_34397, NM(1), SITE(43324))); });
(void)({ const Value t69254 = ({ Obj* t69239 = object(6); copyInto(t69239, q2_34397); t69239->put(NM(1), ({ const Value t69240 = get(q2_34397, NM(1), SITE(43325)); truthy(t69240) ? t69240 : null; })); t69239->put(NM(1829), ({ Value t69244 = made(SHAPE(685), {glue({({ Value t69242; t69242 = ({ const Value t69243 = r_34398; if (t69243.none()) goto L69241; get(t69243, NM(86), SITE(43326)); }); L69241: t69242; }), TX(2820)}), TX(2821), TX(2822), TX(2823), TX(2824), TX(2825)}); element(t69244, get(q2_34397, NM(107), SITE(43327))); })); t69239->put(NM(60), ({ const Value t69245 = made(SHAPE(685), {Value(function(w4414, "prace", 0, {r_34398, q2_34397}, 2)), Value(function(w4415, "ptip", 0, {r_34398}, 2)), Value(function(w4416, "pjob", 0, {q2_34397}, 2)), Value(function(w4417, "pcar", 0, {q2_34397}, 2)), Value(function(w4418, "phood", 0, {}, 2)), Value(function(w4419, "phorn", 0, {car3_34393}, 2))}); const Value t69246 = element(t69245, get(q2_34397, NM(107), SITE(43328))); call(t69246, t69245, nullptr, uint32_t(0)); })); t69239->put(NM(100), ({ Value t69252 = made(SHAPE(685), {listed({TX(2826), TX(2827)}), listed({TX(2828), glue({TX(2829), ({ Value t69248; t69248 = element(({ const Value t69250 = ({ const Value t69249 = r_34398; if (t69249.none()) goto L69247; get(t69249, NM(86), SITE(43329)); }); ({ const Value t69251[] = {TX(183)}; invoke(t69250, NM(45), SITE(43330), t69251, uint32_t(1)); }); }), 0.0); L69247: t69248; }), TX(2830)})}), listed({TX(2831), TX(2832)}), listed({TX(2833), TX(2834)}), listed({TX(2835), TX(2836)}), listed({TX(2837), TX(2838)})}); element(t69252, get(q2_34397, NM(107), SITE(43331))); })); t69239->put(NM(169), ({ Value t69253 = made(SHAPE(685), {listed({TX(2839), TX(2840)}), listed({TX(2841), TX(2840)}), listed({TX(2842), TX(2840)}), listed({TX(2843), TX(2840)}), listed({TX(2843), TX(2844)}), listed({TX(2845), TX(2840)})}); element(t69253, get(q2_34397, NM(107), SITE(43332))); })); Value{t69239}; }); set(s2_34392, NM(735), t69254, SITE(43333)); t69254; });
return undefined;
}
// slow4 140109
Value f4425(Value part_34449, double v_34450, Value c2_34414) { 
(void)({ const double t69503 = ({ double t69502 = Jmin(num(element(c2_34414, part_34449)), 2.0); Jmax(t69502, (num(element(c2_34414, part_34449)) - v_34450)); }); put(c2_34414, part_34449, Value(t69503)); t69503; });
return undefined;
}
// function 143252
Value w4650(const Call& c) { (void)c;     Value p2_35229 = c[0]; 
(void)({ const Value t72198 = p2_35229; ({ const Value t72199[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t72198, NM(281), SITE(46081), t72199, uint32_t(3)); }); });
(void)({ const Value t72200 = p2_35229; ({ const Value t72201[] = {Value(0.32), Value(0.0), Value(function(w4651, "", 1, {}, 2))}; invoke(t72200, NM(404), SITE(46082), t72201, uint32_t(3)); }); });
return undefined;
}
// function 143318
Value w4669(const Call& c) { Globals& G = *now_; (void)c;   const Value b_35252 = c.fn->held_()[0]; const Value a2_35251 = c.fn->held_()[1];  Value p2_35275 = c[0]; 
double L2_35276 = (num(b_35252) - num(a2_35251)); double D9_35277 = G.DEEP4_4370;
(void)({ const Value t72298 = p2_35275; ({ const Value t72299[] = {Value((-0.12)), Value(((-D9_35277) - 0.12)), Value((L2_35276 + 0.24)), Value((D9_35277 + 0.12)), TX(3584)}; invoke(t72298, NM(97), SITE(46130), t72299, uint32_t(5)); }); });
(void)({ const Value t72300 = p2_35275; ({ const Value t72301[] = {Value(0.0), Value((-D9_35277)), Value(L2_35276), Value(D9_35277), ({ const Value t72302 = p2_35275; ({ const Value t72303[] = {Value(0.0), Value(0.0), Value(0.0), Value((-D9_35277)), listed({Value(0.0), TX(3585)}), listed({Value(0.5), TX(3586)}), listed({Value(1.0), TX(3587)})}; invoke(t72302, NM(192), SITE(46131), t72303, uint32_t(7)); }); })}; invoke(t72300, NM(97), SITE(46132), t72301, uint32_t(5)); }); });
{ double n3_35278 = 0.0;
for (; (n3_35278 < 5.0); (n3_35278 = (n3_35278 + 1.0))) {
(void)({ const Value t72305 = p2_35275; ({ const Value t72306[] = {listed({listed({Value(0.0), Value((((-0.3) * n3_35278) - 0.15))}), listed({Value(L2_35276), Value((((-0.3) * n3_35278) - 0.15))})}), TX(3588), Value(0.01)}; invoke(t72305, NM(156), SITE(46133), t72306, uint32_t(3)); }); });
} }
(void)({ const Value t72307 = p2_35275; ({ const Value t72308[] = {Value((L2_35276 * 0.72)), Value(((-D9_35277) + 0.012)), Value(0.42), Value(0.02), TX(3589), Value(0.0)}; invoke(t72307, NM(586), SITE(46134), t72308, uint32_t(6)); }); });
(void)({ const Value t72309 = p2_35275; ({ const Value t72310[] = {listed({listed({Value((L2_35276 * 0.62)), Value(((-D9_35277) + 0.016))}), listed({Value((L2_35276 * 0.74)), Value(((-D9_35277) + 0.016))})}), TX(3590), Value(0.006)}; invoke(t72309, NM(156), SITE(46135), t72310, uint32_t(3)); }); });
{ double n3_35279 = 0.0;
for (; (n3_35279 < 5.0); (n3_35279 = (n3_35279 + 1.0))) {
(void)({ const Value t72312 = p2_35275; ({ const Value t72313[] = {listed({listed({Value(0.06), Value(((-0.25) - (n3_35279 * 0.27)))}), listed({Value(0.06), Value(((-0.2) - (n3_35279 * 0.27)))}), listed({Value(0.3), Value(((-0.2) - (n3_35279 * 0.27)))}), listed({Value(0.3), Value(((-0.25) - (n3_35279 * 0.27)))})}), TX(3591), Value(0.022)}; invoke(t72312, NM(156), SITE(46136), t72313, uint32_t(3)); }); });
} }
(void)({ const Value t72314 = p2_35275; ({ const Value t72315[] = {TX(3592), Value((L2_35276 * 0.5)), Value((-0.36)), Value(0.1), TX(3593)}; invoke(t72314, NM(93), SITE(46137), t72315, uint32_t(5)); }); });
(void)({ const Value t72316 = p2_35275; ({ const Value t72317[] = {Value((L2_35276 * 0.28)), Value((-D9_35277)), Value(function(w4670, "", 1, {}, 2))}; invoke(t72316, NM(404), SITE(46138), t72317, uint32_t(3)); }); });
(void)({ const Value t72318 = p2_35275; ({ const Value t72319[] = {Value((L2_35276 - 0.5)), Value((-1.02)), Value(0.5), Value(0.03), TX(3544)}; invoke(t72318, NM(97), SITE(46139), t72319, uint32_t(5)); }); });
(void)({ const Value t72320 = p2_35275; ({ const Value t72321[] = {Value((L2_35276 - 0.42)), Value((-0.99)), Value(function(w4671, "", 1, {}, 2))}; invoke(t72320, NM(404), SITE(46140), t72321, uint32_t(3)); }); });
return undefined;
}
// function 144170
Value w4720(const Call& c) { Globals& G = *now_; (void)c;   const double X_35484 = num(c.fn->held_()[0]); const double fl_35488 = num(c.fn->held_()[1]); const Value t_35490 = c.fn->held_()[2]; const Value y_35494 = c.fn->held_()[3]; const Value f3_35491 = c.fn->held_()[4]; const Value HITS_35489 = c.fn->held_()[5];  Value p_35495 = c[0]; 
Value old2_35496 = ({ const Value t72726[] = {Value((X_35484 + 0.1)), Value(fl_35488), ({ const Value t72727[] = {t_35490, Value(1.15), Value(1.75)}; call(G.S16_4411, undefined, t72727, uint32_t(3)); })}; call(G.mix20_4408, undefined, t72726, uint32_t(3)); });
if (less(t_35490, Value(1.15), 0)) {
(void)({ const Value t72728 = p_35495; ({ const Value t72729[] = {old2_35496, y_35494, Value(function(w4721, "", 1, {}, 2)), Value((less(t_35490, Value(0.75), 1) ? ((-0.08) * num(f3_35491)) : ({ double t72734 = (0.03 * std::sin(((num(t_35490) - 0.16) * 60.0))); (t72734 * num(({ const Value t72730 = global(NM(39), SITE(46439)); ({ Arr* t72731 = array(1); spread(t72731, ({ const Value t72732 = HITS_35489; ({ const Value t72733[] = {Value(function(w4722, "", 1, {t_35490}, 2))}; invoke(t72732, NM(41), SITE(46440), t72733, uint32_t(1)); }); })); const Value t72731r = invoke(t72730, NM(252), SITE(46441), t72731->a, uint32_t(t72731->n)); keep(t72731); t72731r; }); }))); })))}; invoke(t72728, NM(404), SITE(46442), t72729, uint32_t(4)); }); });
} else {
(void)({ const Value t72735 = p_35495; ({ const Value t72736[] = {old2_35496, Value(0.02), Value(function(w4723, "", 1, {}, 2)), Value((-0.08))}; invoke(t72735, NM(404), SITE(46443), t72736, uint32_t(4)); }); });
}
if (less(t_35490, Value(1.7), 1)) {
(void)({ const Value t72737 = p_35495; ({ const Value t72738[] = {Value((X_35484 + 0.1)), y_35494, Value(function(w4724, "", 1, {}, 2))}; invoke(t72737, NM(404), SITE(46444), t72738, uint32_t(3)); }); });
}
return undefined;
}
// function 145518
Value w4841(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p2_35931 = c[0]; 
(void)({ const Value t73870 = p2_35931; ({ const Value t73871[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t73870, NM(281), SITE(47037), t73871, uint32_t(3)); }); });
for (Walk t73872(listed({Value(0.12), Value(0.66)})); t73872.next();) { Value a2_35932 = t73872.now();
(void)({ const Value t73873 = p2_35931; ({ const Value t73874[] = {a2_35932, Value(0.06), Value(0.055), TX(197)}; invoke(t73873, NM(80), SITE(47038), t73874, uint32_t(4)); }); });
}
(void)({ const Value t73875 = p2_35931; ({ const Value t73876[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t73877[] = {TX(2464)}; call(dim6_35845, undefined, t73877, uint32_t(1)); }), Value(0.02)}; invoke(t73875, NM(156), SITE(47039), t73876, uint32_t(3)); }); });
(void)({ const Value t73878 = p2_35931; ({ const Value t73879[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t73880[] = {TX(2464)}; call(dim6_35845, undefined, t73880, uint32_t(1)); }), Value(0.02)}; invoke(t73878, NM(156), SITE(47040), t73879, uint32_t(3)); }); });
(void)({ const Value t73881 = p2_35931; ({ const Value t73882[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t73883[] = {TX(2464)}; call(dim6_35845, undefined, t73883, uint32_t(1)); }), Value(0.016)}; invoke(t73881, NM(571), SITE(47041), t73882, uint32_t(4)); }); });
{ double n3_35933 = 1.0;
for (; (n3_35933 < 7.0); (n3_35933 = (n3_35933 + 1.0))) {
(void)({ const Value t73885 = p2_35931; ({ const Value t73886[] = {listed({listed({Value((0.04 + (n3_35933 * 0.1))), Value((0.91 - (n3_35933 * 0.017)))}), listed({Value((0.12 + (n3_35933 * 0.075))), Value(0.48)})}), ({ const Value t73887[] = {TX(2464)}; call(dim6_35845, undefined, t73887, uint32_t(1)); }), Value(0.007)}; invoke(t73885, NM(156), SITE(47042), t73886, uint32_t(3)); }); });
} }
(void)({ const Value t73888 = p2_35931; ({ const Value t73889[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t73890[] = {TX(3778)}; call(dim6_35845, undefined, t73890, uint32_t(1)); }), Value(0.026)}; invoke(t73888, NM(156), SITE(47043), t73889, uint32_t(3)); }); });
(void)({ const Value t73891 = p2_35931; ({ const Value t73892[] = {Value(0.3), Value(0.5), Value(function(w4842, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t73891, NM(404), SITE(47044), t73892, uint32_t(5)); }); });
return undefined;
}
// hang 146193
Value f4870(Value id_36044, Value f3_36045, Value p_36002, Value X_35997, Value B8_36001, Value k_35996, Value P14_35993) { 
Value q2_36046 = f4869(id_36044, P14_35993);
if (truthy(q2_36046)) {
(void)({ const Value t74354 = p_36002; ({ const Value t74355[] = {({ const Value t74356[] = {get(q2_36046, NM(0), SITE(47283))}; call(X_35997, undefined, t74356, uint32_t(1)); }), Value((num(B8_36001) - (num(get(q2_36046, NM(33), SITE(47284))) * num(k_35996)))), f3_36045}; invoke(t74354, NM(6), SITE(47285), t74355, uint32_t(3)); }); });
}
return undefined;
}
// function 146827
Value w4932(const Call& c) { Globals& G = *now_; (void)c;     Value i_36179 = c[0]; 
return listed({Value((std::cos(((num(i_36179) * num(G.TAU71_4562)) / 6.0)) * 0.016)), Value((std::sin(((num(i_36179) * num(G.TAU71_4562)) / 6.0)) * 0.016))});
}
// at 147686
Value w5039(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36493 = c.fn->held_()[0]; const Value P14_36492 = c.fn->held_()[1]; const double t0_36495 = num(c.fn->held_()[2]); const Value d_36491 = c.fn->held_()[3]; const double x02_36496 = num(c.fn->held_()[4]);  Value t_36503 = c[0]; 
double dx_36504 = f5036(t_36503); Value m3_36505 = ({ Value t75428 = listed({listed({Value(0.0), get(G14_36493, NM(99), SITE(47892)), TX(48), made(SHAPE(813), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G14_36493, NM(99), SITE(47893))) - 0.1)), TX(48), made(SHAPE(455), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G14_36493, NM(509), SITE(47894))) - 0.3)), TX(907), made(SHAPE(827), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G14_36493, NM(509), SITE(47895))) - 0.3)), TX(969), made(SHAPE(827), {Value(1.0), Value((-1.0))})})}); f4697(t_36503, TX(2701), t75428, Value(object())); }); Value h4_36506 = ({ Value t75429 = listed({listed({Value(0.0), add(get(P14_36492, NM(264), SITE(47896)), Value(0.5)), TX(48)}), listed({Value(4.6), add(get(P14_36492, NM(264), SITE(47897)), Value(0.5)), TX(48)}), listed({Value(7.6), add(get(G14_36493, NM(507), SITE(47898)), Value(0.5)), TX(743)})}); f4697(t_36503, TX(4050), t75429, made(SHAPE(171), {Value((-1.0))})); });
return made(SHAPE(828), {made(SHAPE(829), {Value(dx_36504), Value(less(t_36503, Value(5.0), 0)), Value((dx_36504 / num(get(get(G14_36493, NM(330), SITE(47899)), NM(97), SITE(47900))))), Value((dx_36504 / num(get(get(G14_36493, NM(330), SITE(47901)), NM(97), SITE(47902))))), Value(0.0), Value(true), ({ const Value t75430[] = {Value(0.035), Value(G.UP_4588), ({ const Value t75431[] = {t_36503, Value(t0_36495), Value((t0_36495 + 0.25))}; call(G.S19_4564, undefined, t75431, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75430, uint32_t(3)); }), Value((less(t_36503, Value(t0_36495), 0) ? (0.012 * std::sin((num(t_36503) * 40.0))) : 0.0))}), ({ const Value t75432 = listed({(truthy(get(m3_36505, NM(896), SITE(47903))) ? null : m3_36505), h4_36506}); ({ const Value t75433[] = {global(NM(476), SITE(47904))}; invoke(t75432, NM(4), SITE(47905), t75433, uint32_t(1)); }); }), (less(t_36503, Value(t0_36495), 0) ? listed({({ const Value t75434[] = {d_36491, G14_36493, Value(0.035), Value(dx_36504), Value(0.0), made(SHAPE(825), {Value(1.0), t_36503})}; call(G.ghost_4589, undefined, t75434, uint32_t(6)); })}) : listed({({ const Value t75435[] = {d_36491, G14_36493, Value(G.UP_4588), Value(dx_36504), Value(0.0), made(SHAPE(813), {Value(1.0)})}; call(G.ghost_4589, undefined, t75435, uint32_t(6)); })})), (less(t_36503, Value(t0_36495), 0) ? Value(array()) : listed({Value(function(w5040, "", 1, {t_36503, Value(t0_36495), Value(x02_36496), G14_36493}, 2))})), Value(function(w5042, "fx", 2, {t_36503, Value(t0_36495), Value(x02_36496), G14_36493}, 2))});
}
// function 147873
Value w5101(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36682 = c[0]; 
return ({ const Value t75781[] = {p2_36682, Value(0.6)}; call(G.sack2_3789, undefined, t75781, uint32_t(2)); });
}
// function 148284
Value w5178(const Call& c) { (void)c;   const Value h4_37013 = c.fn->held_()[0]; const Value i_37009 = c.fn->held_()[1]; const double swing3_37014 = num(c.fn->held_()[2]); const Value c2_37004 = c.fn->held_()[3];  Value p_37016 = c[0]; 
return ({ const Value t76399 = h4_37013; ({ const Value t76400[] = {p_37016, i_37009, made(SHAPE(784), {Value(swing3_37014), ({ const bool t76401 = equal(get(c2_37004, NM(877), SITE(48522)), TX(2705)); !t76401 ? Value(t76401) : Value(0.0); })})}; invoke(t76399, NM(271), SITE(48523), t76400, uint32_t(3)); }); });
}
// dx 150985
Value f5279(Value t_37472, Value G14_37460, Value go4_37468) { Globals& G = *now_; 
return ({ const Value t77180[] = {G14_37460, Value((num(t_37472) - num(go4_37468)))}; call(G.away_4724, undefined, t77180, uint32_t(2)); });
}
// metric 1538
Value w5608(const Call& c) { (void)c;     Value car3_38751 = c[0]; 
return listed({listed({TX(2716), listed({listed({TX(2529), TX(4656), TX(4351), Value(0.0), get(car3_38751, NM(2161), SITE(52879))}), listed({TX(4657), TX(4658), TX(4212), Value(0.0), get(car3_38751, NM(2162), SITE(52880)), Value(0.0), Value(0.0), Value(((-num(get(car3_38751, NM(2162), SITE(52881)))) * 0.3))}), listed({TX(4659), TX(4660), TX(4661), Value(1.0), Value((equal(get(car3_38751, NM(1884), SITE(52882)), TX(2798)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(4662), TX(4663), TX(4661), Value(0.0), get(car3_38751, NM(2163), SITE(52883))}), listed({TX(4664), TX(4665), TX(4424), Value(0.0), Value((equal(get(car3_38751, NM(1884), SITE(52884)), TX(2798)) ? 130.0 : 300.0))}), listed({TX(4666), TX(4667), TX(4668), Value(1.0), Value(40.0)}), listed({TX(4669), TX(4670), TX(4424), Value(1.0), Value(50.0)}), listed({TX(3953), TX(4671), TX(3953), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(4672), ({ Arr* t81073 = array(6); t81073->push((equal(get(car3_38751, NM(1884), SITE(52888)), TX(2798)) ? listed({TX(1194), TX(4673), TX(1194), Value(2.0), Value(1.1)}) : listed({TX(4501), TX(4674), TX(4501), Value(2.0), Value((num(get(car3_38751, NM(1803), SITE(52885))) * 1.8)), Value((num(get(car3_38751, NM(1803), SITE(52886))) * 1.12)), Value((num(get(car3_38751, NM(1803), SITE(52887))) * 1.35))}))); spread(t81073, (equal(get(car3_38751, NM(1884), SITE(52889)), TX(2546)) ? listed({listed({TX(4675), TX(4676), TX(4677), Value(0.0), Value(170.0)})}) : Value(array()))); t81073->push(listed({TX(2281), TX(4678), TX(4679), Value(0.0), Value((num(get(car3_38751, NM(2161), SITE(52890))) * 1.25))})); t81073->push(listed({TX(17), TX(4680), TX(4679), Value(1.0), Value((num(get(car3_38751, NM(2161), SITE(52891))) * 0.09))})); t81073->push(listed({TX(4681), TX(4682), TX(4683), Value(1.0), ({ const Value t81077 = ({ Value t81075; t81075 = ({ const Value t81076 = get(car3_38751, NM(1938), SITE(52892)); if (t81076.none()) goto L81074; get(t81076, NM(252), SITE(52893)); }); L81074: t81075; }); truthy(t81077) ? t81077 : Value(60.0); })})); spread(t81073, (less(({ Value t81079; t81079 = ({ const Value t81080 = get(car3_38751, NM(1983), SITE(52894)); if (t81080.none()) goto L81078; get(t81080, NM(1918), SITE(52895)); }); L81078: t81079; }), Value(0.0), 1) ? listed({listed({TX(795), TX(4684), TX(4424), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t81073}; })}), listed({TX(4685), ({ const Value t81081 = listed({listed({TX(4686), TX(4687), TX(4561), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(4688), TX(4689), TX(4561), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(4690), TX(4691), TX(4661), Value(1.0), Value(7.0)}), listed({TX(4692), TX(4693), TX(4561), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t81082[] = {Value(function(w5609, "", 1, {car3_38751}, 2))}; invoke(t81081, NM(4), SITE(52896), t81082, uint32_t(1)); }); })}), listed({TX(4694), listed({listed({TX(4695), TX(4696), TX(4697), Value(0.0), get(car3_38751, NM(2165), SITE(52897))}), listed({TX(2568), TX(4698), TX(4424), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(4699), TX(4458), TX(4561), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(4700), TX(4701), TX(4702), Value(0.0), get(car3_38751, NM(1749), SITE(52898))}), listed({TX(4703), TX(4704), TX(4705), Value(0.0), Value(900.0)})})}), listed({TX(4706), listed({listed({TX(1340), TX(4707), TX(1340), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(4708), TX(4709), TX(4561), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(4710), TX(4711), TX(4561), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(2863), TX(4712), TX(4424), Value(0.0), Value(100.0)})})})});
}
// plan 1579
Value w5616(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t81120 = get(self, NM(81), SITE(52921)); needObject(t81120); Value w_38769 = get(t81120, NM(32), SITE(52922)); Value h4_38770 = get(t81120, NM(155), SITE(52923)); double cols_38771 = Jmax(1.0, Jmin(4.0, std::floor((num(w_38769) / 158.0)))); Value items_38772 = ({ const Value t81121 = get(self, NM(192), SITE(52924)); ({ const Value t81122[] = {Value(function(w5617, "", 1, {}, 2))}; invoke(t81121, NM(447), SITE(52925), t81122, uint32_t(1)); }); });
Value total2_38773 = ({ const Value t81123 = items_38772; ({ const Value t81124[] = {Value(function(w5619, "", 2, {}, 2)), Value(0.0)}; invoke(t81123, NM(473), SITE(52926), t81124, uint32_t(2)); }); });
Box* row7_38774 = box(Value(Jmin(40.0, (num(h4_38770) / (num(total2_38773) / cols_38771))))); Value out7_38775 = undefined;
{ for (; less(row7_38774->v, Value(22.0), 1); (void)(row7_38774->v = Value((num(row7_38774->v) - 0.5)))) {
{
double fit3_38781 = (num(h4_38770) / num(row7_38774->v));
double col_38782 = 0.0; double y_38783 = 0.0;
(void)(out7_38775 = Value(array()));
for (Walk t81126(items_38772); t81126.next();) { Value it_38784 = t81126.now();
{
double k_38785 = (truthy(get(it_38784, NM(86), SITE(52927))) ? 0.72 : 1.0);
if ((({ double t81127 = (y_38783 + k_38785); (t81127 + (truthy(get(it_38784, NM(86), SITE(52928))) ? 1.0 : 0.0)); }) > (fit3_38781 + 0.02))) {
{
(col_38782 = (col_38782 + 1.0));
(void)(y_38783 = 0.0);
}
}
if ((col_38782 >= cols_38771)) {
break;
}
(void)({ const Value t81128 = out7_38775; ({ const Value t81129[] = {({ Obj* t81130 = object(3); copyInto(t81130, it_38784); t81130->put(NM(199), Value(col_38782)); t81130->put(NM(33), Value(({ double t81131 = y_38783; (t81131 * num(row7_38774->v)); }))); Value{t81130}; })}; invoke(t81128, NM(5), SITE(52929), t81129, uint32_t(1)); }); });
(void)(y_38783 = (y_38783 + k_38785));
}
}
if (({ Value t81132 = lengthOf(out7_38775, SITE(52930)); equal(t81132, lengthOf(items_38772, SITE(52931))); })) {
break;
}
}
} }
if (({ Value t81136 = ({ Value t81134; t81134 = ({ const Value t81135 = out7_38775; if (t81135.none()) goto L81133; lengthOf(t81135, SITE(52932)); }); L81133: t81134; }); !equal(t81136, lengthOf(items_38772, SITE(52933))); })) {
{
Value l_38786 = ({ const Value t81137 = items_38772; ({ const Value t81138[] = {Value(function(w5620, "", 1, {}, 2))}; invoke(t81137, NM(4), SITE(52934), t81138, uint32_t(1)); }); });
double n3_38787 = Jmax(1.0, std::floor((num(w_38769) / 112.0))); double room7_38788 = (n3_38787 * Jmax(1.0, std::floor((num(h4_38770) / 19.0))));
if (less(lengthOf(l_38786, SITE(52935)), Value(room7_38788), 1)) {
{
Value twice_38791 = ({ const Value t81141 = ({ const Value t81139 = l_38786; ({ const Value t81140[] = {Value(function(w5621, "", 1, {self}, 2))}; invoke(t81139, NM(4), SITE(52936), t81140, uint32_t(1)); }); }); ({ const Value t81142[] = {Value(0.0), Value((num(lengthOf(l_38786, SITE(52937))) - room7_38788))}; invoke(t81141, NM(187), SITE(52938), t81142, uint32_t(2)); }); });
(void)(l_38786 = ({ const Value t81145 = ({ const Value t81143 = l_38786; ({ const Value t81144[] = {Value(function(w5622, "", 1, {twice_38791}, 2))}; invoke(t81143, NM(4), SITE(52939), t81144, uint32_t(1)); }); }); ({ const Value t81146[] = {Value(0.0), Value(room7_38788)}; invoke(t81145, NM(187), SITE(52940), t81146, uint32_t(2)); }); }));
}
}
double rows2_38789 = std::ceil((num(lengthOf(l_38786, SITE(52941))) / n3_38787));
(void)(row7_38774->v = Value((num(h4_38770) / rows2_38789)));
return made(SHAPE(993), {Value(n3_38787), Value((num(w_38769) / n3_38787)), row7_38774->v, ({ const Value t81147 = l_38786; ({ const Value t81148[] = {Value(function(w5623, "", 2, {Value(rows2_38789), Value(reinterpret_cast<uint64_t>(row7_38774), 0)}, 2))}; invoke(t81147, NM(41), SITE(52942), t81148, uint32_t(1)); }); })});
}
}
return made(SHAPE(993), {Value(cols_38771), Value((num(w_38769) / cols_38771)), row7_38774->v, out7_38775});
}
// worry 1681
Value w5632(const Call& c) { Globals& G = *now_; (void)c;     Value k_38838 = c[0]; Value v_38839 = c[1]; Value warn_38840 = c[2]; Value alarm_38841 = c[3]; 
return (equal(k_38838, TX(2863)) ? (less(v_38839, Value(15.0), 2) ? get(G.C_113, NM(1067), SITE(53022)) : (less(v_38839, Value(35.0), 2) ? get(G.C_113, NM(58), SITE(53023)) : get(G.C_113, NM(59), SITE(53024)))) : (truthy(({ const Value t81234 = alarm_38841; !truthy(t81234) ? t81234 : Value(less(v_38839, alarm_38841, 3)); })) ? get(G.C_113, NM(1067), SITE(53025)) : (truthy(({ const Value t81233 = warn_38840; !truthy(t81233) ? t81233 : Value(less(v_38839, warn_38840, 3)); })) ? get(G.C_113, NM(58), SITE(53026)) : get(G.C_113, NM(59), SITE(53027)))));
}
// function 1971
Value w5683(const Call& c) { (void)c;   const Value ys_39052 = c.fn->held_()[0]; Box* m3_39053 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_39065 = c[0]; Value i_39066 = c[1]; 
if (less(v_39065, element(ys_39052, m3_39053->v), 1)) {
(void)(m3_39053->v = i_39066);
}
return undefined;
}
// back 2388
Value w5727(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_39122 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2]; const Value figured_39138 = c.fn->held_()[3]; const Value LEAN0_39129 = c.fn->held_()[4];  Value p_39313 = c[0]; Value S37_39314 = c[1]; Value D9_39315 = c[2]; 
Value W6_39316 = TX(4939);
(void)({ const Value t82310 = p_39313; ({ const Value t82311[] = {row({-162.0, 40.0, -150.0, -30.0, -96.0, -94.0, 96.0, -94.0, 150.0, -30.0, 162.0, 40.0, 152.0, 96.0, -152.0, 96.0}), listed({Value(30.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(30.0), Value(10.0), Value(10.0)}), TX(231), TX(4940), Value(1.4)}; invoke(t82310, NM(242), SITE(53801), t82311, uint32_t(5)); }); });
(void)({ const Value t82312 = p_39313; ({ const Value t82313[] = {row({-158.0, 40.0, -147.0, -26.0, -94.0, -86.0, 94.0, -86.0, 147.0, -26.0, 158.0, 40.0, 151.0, 62.0, -151.0, 62.0}), listed({Value(26.0), Value(30.0), Value(34.0), Value(34.0), Value(30.0), Value(26.0), Value(8.0), Value(8.0)}), TX(3849), TX(4804), Value(1.0)}; invoke(t82312, NM(242), SITE(53802), t82313, uint32_t(5)); }); });
for (Walk t82314(listed({Value((-60.0)), Value(60.0)})); t82314.next();) { Value x_39317 = t82314.now();
(void)({ const Value t82315 = p_39313; ({ const Value t82316[] = {x_39317, Value((-14.0)), Value(58.6), TX(4874), TX(4941)}; invoke(t82315, NM(650), SITE(53803), t82316, uint32_t(5)); }); });
}
for (Walk t82317(get(self, NM(76), SITE(53804))); t82317.next();) { Value x_39318 = t82317.now();
(void)({ const Value t82318 = p_39313; ({ const Value t82319[] = {x_39318, Value(26.0), Value(23.0), TX(4874), TX(4941)}; invoke(t82318, NM(650), SITE(53805), t82319, uint32_t(5)); }); });
}
(void)({ const Value t82320 = p_39313; ({ const Value t82321[] = {S37_39314, Value(56.0), made(SHAPE(1023), {listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W6_39316, W6_39316, W6_39316})})}; invoke(t82320, NM(2431), SITE(53806), t82321, uint32_t(3)); }); });
(void)({ const Value t82322 = p_39313; ({ const Value t82323[] = {S37_39314, get(S37_39314, NM(1067), SITE(53807)), get(S37_39314, NM(252), SITE(53808)), Value(53.5), Value(6.0), TX(4942)}; invoke(t82322, NM(869), SITE(53809), t82323, uint32_t(6)); }); });
(void)({ const Value t82324 = p_39313; ({ const Value t82325[] = {S37_39314, Value(39.0), Value(12.0), W6_39316, made(SHAPE(1034), {DIN3_39122})}; invoke(t82324, NM(2432), SITE(53810), t82325, uint32_t(5)); }); });
(void)({ const Value t82326 = p_39313; ({ const Value t82327[] = {add(TX(4843), get(S37_39314, NM(2433), SITE(53811))), Value(60.0), Value((-33.0)), Value(7.4), TX(4943)}; invoke(t82326, NM(565), SITE(53812), t82327, uint32_t(5)); }); });
(void)({ double t82328 = f5694(D9_39315); f5700(p_39313, (-60.0), (-14.0), 61.0, t82328, made(SHAPE(1035), {Value(1.0), W6_39316, Value((-128.0)), Value(128.0)}), figured_39138, LEAN0_39129, U2_39121); });
(void)({ const Value t82329 = p_39313; ({ const Value t82330[] = {get(U2_39121, NM(86), SITE(53813)), Value((-60.0)), Value((-33.0)), Value(8.0), TX(4943)}; invoke(t82329, NM(565), SITE(53814), t82330, uint32_t(5)); }); });
{ double i_39319 = 0.0;
for (; (i_39319 <= 10.0); (i_39319 = (i_39319 + 1.0))) {
{
Value a2_39320 = ({ const Value t82332[] = {Value((218.0 - (i_39319 * 7.6)))}; call(clk2_39110, undefined, t82332, uint32_t(1)); }); double c2_39321 = std::cos(num(a2_39320)); double s2_39322 = std::sin(num(a2_39320)); double l_39323 = (truthy(Jmod(i_39319, 5.0)) ? 5.0 : 8.0);
(void)({ const Value t82333 = p_39313; ({ const Value t82334[] = {W6_39316, Value((truthy(Jmod(i_39319, 5.0)) ? 1.0 : 2.0)), Value((60.0 + (c2_39321 * 56.0))), Value(((-14.0) + (s2_39322 * 56.0))), Value((60.0 + (c2_39321 * (56.0 - l_39323)))), Value(((-14.0) + (s2_39322 * (56.0 - l_39323))))}; invoke(t82333, NM(195), SITE(53815), t82334, uint32_t(6)); }); });
}
} }
(void)({ const Value t82335 = p_39313; ({ const Value t82336[] = {TX(4747), Value(60.0), Value(25.0), Value(6.6), TX(4943), made(SHAPE(96), {Value(5.4)})}; invoke(t82335, NM(565), SITE(53816), t82336, uint32_t(6)); }); });
for (Walk t82337(({ const Value t82339 = get(self, NM(76), SITE(53817)); invoke(t82339, NM(3), SITE(53818), nullptr, uint32_t(0)); })); t82337.next();) { const Value t82338 = listOf(t82337.now()); Value i_39324 = element(t82338, 0.0); Value x_39325 = element(t82338, 1.0);
{
{ double k_39326 = 0.0;
for (; (k_39326 <= 4.0); (k_39326 = (k_39326 + 1.0))) {
{
Value w_39327 = ({ const Value t82341[] = {Value(((-56.0) + (k_39326 * 28.0)))}; call(clk2_39110, undefined, t82341, uint32_t(1)); }); double c2_39328 = std::cos(num(w_39327)); double s2_39329 = std::sin(num(w_39327)); bool hot3_39330 = (truthy(i_39324) ? (k_39326 == 4.0) : (k_39326 == 0.0));
(void)({ const Value t82342 = p_39313; ({ const Value t82343[] = {(hot3_39330 ? TX(4942) : (truthy(({ const Value t82344 = i_39324; !truthy(t82344) ? t82344 : Value((k_39326 == 0.0)); })) ? TX(4944) : W6_39316)), Value((truthy(Jmod(k_39326, 4.0)) ? 1.2 : 3.0)), add(x_39325, Value((c2_39328 * 20.0))), Value((26.0 + (s2_39329 * 20.0))), add(x_39325, Value((c2_39328 * 14.5))), Value((26.0 + (s2_39329 * 14.5)))}; invoke(t82342, NM(195), SITE(53819), t82343, uint32_t(6)); }); });
}
} }
(void)({ const Value t82345 = p_39313; ({ const Value t82346[] = {(truthy(i_39324) ? TX(4754) : TX(4751)), x_39325, Value(41.0), Value(7.0), TX(4943), made(SHAPE(96), {Value(5.4)})}; invoke(t82345, NM(565), SITE(53820), t82346, uint32_t(6)); }); });
}
}
(void)({ const Value t82347 = p_39313; ({ const Value t82348[] = {Value((-146.0)), Value(67.0), Value(292.0), Value(22.0), Value(4.0), TX(4945), TX(4946)}; invoke(t82347, NM(204), SITE(53821), t82348, uint32_t(7)); }); });
{ double i_39331 = 0.0;
for (; (i_39331 < 6.0); (i_39331 = (i_39331 + 1.0))) {
(void)({ const Value t82350 = p_39313; ({ const Value t82351[] = {Value((44.0 + (i_39331 * 16.5))), Value(71.0), Value(13.0), Value(14.0), Value(1.5), TX(4947), TX(4948), Value(0.8)}; invoke(t82350, NM(204), SITE(53822), t82351, uint32_t(8)); }); });
} }
(void)({ const Value t82352 = p_39313; ({ const Value t82353[] = {Value((-86.0)), Value(7.0), Value(52.0), Value(20.0), Value(2.0), TX(4949), TX(4950)}; invoke(t82352, NM(204), SITE(53823), t82353, uint32_t(7)); }); });
return undefined;
}
// live 3777
Value w5837(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39116 = c.fn->held_()[0]; const Value water5_39115 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2]; const Value clamp50_39112 = c.fn->held_()[3]; const Value SANS3_39123 = c.fn->held_()[4]; const Value SOFT7_39127 = c.fn->held_()[5]; const Value U2_39121 = c.fn->held_()[6];  Value p_40145 = c[0]; Value S37_40146 = c[1]; Value D9_40147 = c[2]; Value v_40148 = c[3]; 
Value t_40149 = get(v_40148, NM(93), SITE(54989)); Value N8_40150 = TX(5318); Value hub2_40151 = TX(2477);
(void)({ const Value t84390 = listed({({ const Value t84388[] = {t_40149, D9_40147}; call(fuel2_39116, undefined, t84388, uint32_t(2)); }), ({ const Value t84389[] = {t_40149}; call(water5_39115, undefined, t84389, uint32_t(1)); })}); ({ const Value t84391[] = {Value(function(w5838, "", 2, {p_40145, clk2_39110, clamp50_39112, N8_40150, hub2_40151, self}, 2))}; invoke(t84390, NM(12), SITE(54990), t84391, uint32_t(1)); }); });
(void)({ const Value t84397 = listed({listed({TX(5092), ({ const Value t84392 = get(v_40148, NM(171), SITE(54991)); !truthy(t84392) ? t84392 : Value(!truthy(get(t_40149, NM(2178), SITE(54992)))); })}), listed({TX(5092), ({ const Value t84395 = ({ const Value t84393 = get(v_40148, NM(171), SITE(54993)); !truthy(t84393) ? t84393 : get(t_40149, NM(2178), SITE(54994)); }); !truthy(t84395) ? t84395 : Value(less(({ const Value t84394 = get(t_40149, NM(2419), SITE(54995)); truthy(t84394) ? t84394 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t84396 = get(v_40148, NM(171), SITE(54996)); !truthy(t84396) ? t84396 : Value(!!truthy(get(t_40149, NM(2445), SITE(54997)))); })}), listed({TX(5092), Value(!!truthy(get(t_40149, NM(522), SITE(54998))))})}); ({ const Value t84398[] = {Value(function(w5839, "", 2, {p_40145}, 2))}; invoke(t84397, NM(12), SITE(54999), t84398, uint32_t(1)); }); });
(void)f5693(p_40145, get(v_40148, NM(867), SITE(55000)), Value((-54.0)), Value(38.0), 11.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t84399 = p_40145; ({ const Value t84400[] = {get(v_40148, NM(57), SITE(55001)), Value(54.0), Value(38.0), Value(14.0), ({ const Value t84401 = v_40148; ({ const Value t84402[] = {TX(5303), TX(5103)}; invoke(t84401, NM(196), SITE(55002), t84402, uint32_t(2)); }); }), ({ Obj* t84403 = object(2); copyInto(t84403, SANS3_39123); t84403->put(NM(2400), Value(14.0)); Value{t84403}; })}; invoke(t84399, NM(2430), SITE(55003), t84400, uint32_t(6)); }); });
for (Walk t84404(listed({listed({Value((-54.0)), ({ const Value t84406[] = {Value(((-112.0) + (224.0 * num(f5698(v_40148, f5694(D9_40147), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t84406, uint32_t(1)); })}), listed({Value(54.0), ({ const Value t84407 = p_40145; ({ const Value t84408[] = {S37_40146, get(v_40148, NM(28), SITE(55004))}; invoke(t84407, NM(1353), SITE(55005), t84408, uint32_t(2)); }); })})})); t84404.next();) { const Value t84405 = listOf(t84404.now()); Value X_40160 = element(t84405, 0.0); Value w_40161 = element(t84405, 1.0);
{
(void)({ const Value t84409 = p_40145; ({ const Value t84410[] = {X_40160, Value(12.0), w_40161, TX(4826), Value(48.0), Value(3.0), N8_40150, Value(0.0)}; invoke(t84409, NM(522), SITE(55006), t84410, uint32_t(8)); }); });
(void)({ const Value t84411 = p_40145; ({ const Value t84412[] = {X_40160, Value(12.0), Value(10.0), hub2_40151}; invoke(t84411, NM(207), SITE(55007), t84412, uint32_t(4)); }); });
(void)({ const Value t84413 = p_40145; ({ const Value t84414[] = {X_40160, Value(12.0), Value(10.0), Value(0.8), TX(5319)}; invoke(t84413, NM(306), SITE(55008), t84414, uint32_t(5)); }); });
}
}
return undefined;
}
// max 4019
Value w5863(const Call& c) { (void)c;     Value r_40321 = c[0]; 
return Value((std::ceil(((num(r_40321) * 1.2) / 1000.0)) * 1000.0));
}
// back 4022
Value w5864(const Call& c) { (void)c; Value self = c.self;  const Value clk2_39110 = c.fn->held_()[0]; const Value figured_39138 = c.fn->held_()[1]; const Value U2_39121 = c.fn->held_()[2];  Value p_40322 = c[0]; Value S37_40323 = c[1]; Value D9_40324 = c[2]; 
Value W6_40325 = TX(5358); Value st4_40326 = made(SHAPE(995), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t84762 = p_40322; ({ const Value t84763[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t84764 = p_40322; ({ const Value t84765[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5164), TX(5359), TX(231)}; invoke(t84764, NM(1031), SITE(55211), t84765, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t84762, NM(242), SITE(55212), t84763, uint32_t(5)); }); });
(void)({ const Value t84766 = p_40322; ({ const Value t84767[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5033), TX(4778), Value(1.2)}; invoke(t84766, NM(242), SITE(55213), t84767, uint32_t(5)); }); });
Value top2_40327 = f5697(Value(240.0), U2_39121); double every_40328 = (less(top2_40327, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_40329 = 0.0;
for (; ({ double t84769 = k_40329; (t84769 <= (num(top2_40327) / 2.0)); }); (k_40329 = (k_40329 + 1.0))) {
if (truthy(Jmod(k_40329, 5.0))) {
{
Value a2_40330 = ({ const Value t84770[] = {Value(((-110.0) + ((440.0 * k_40329) / num(top2_40327))))}; call(clk2_39110, undefined, t84770, uint32_t(1)); }); double c2_40331 = std::cos(num(a2_40330)); double s2_40332 = std::sin(num(a2_40330));
(void)({ const Value t84771 = p_40322; ({ const Value t84772[] = {TX(5360), Value(0.7), Value(((-62.0) + (c2_40331 * 57.0))), Value((14.0 + (s2_40332 * 57.0))), Value(((-62.0) + (c2_40331 * 53.0))), Value((14.0 + (s2_40332 * 53.0)))}; invoke(t84771, NM(195), SITE(55214), t84772, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t84773[] = {p_40322, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1056), {Value((-110.0)), Value(110.0), Value(6.4), st4_40326, Value(every_40328), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_39138, undefined, t84773, uint32_t(6)); });
(void)({ const Value t84774 = p_40322; ({ const Value t84775[] = {get(U2_39121, NM(86), SITE(55215)), Value((-62.0)), Value((-7.0)), Value(6.4), W6_40325}; invoke(t84774, NM(565), SITE(55216), t84775, uint32_t(5)); }); });
{ double r_40333 = 0.0;
for (; ({ double t84777 = r_40333; less(Value(t84777), get(S37_40323, NM(252), SITE(55217)), 2); }); (void)(r_40333 = (r_40333 + 100.0))) {
if (truthy(Jmod(r_40333, 500.0))) {
{
Value a2_40334 = ({ const Value t84778 = p_40322; ({ const Value t84779[] = {S37_40323, Value(r_40333)}; invoke(t84778, NM(1353), SITE(55218), t84779, uint32_t(2)); }); }); double c2_40335 = std::cos(num(a2_40334)); double s2_40336 = std::sin(num(a2_40334));
(void)({ const Value t84780 = p_40322; ({ const Value t84781[] = {TX(5360), Value(0.7), Value((62.0 + (c2_40335 * 57.0))), Value((14.0 + (s2_40336 * 57.0))), Value((62.0 + (c2_40335 * 53.0))), Value((14.0 + (s2_40336 * 53.0)))}; invoke(t84780, NM(195), SITE(55219), t84781, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t84782 = p_40322; ({ const Value t84783[] = {S37_40323, Value(57.0), made(SHAPE(1023), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W6_40325, W6_40325, W6_40325})})}; invoke(t84782, NM(2431), SITE(55220), t84783, uint32_t(3)); }); });
(void)({ const Value t84784 = p_40322; ({ const Value t84785[] = {S37_40323, get(S37_40323, NM(1067), SITE(55221)), get(S37_40323, NM(252), SITE(55222)), Value(47.6), Value(2.2), TX(5361)}; invoke(t84784, NM(869), SITE(55223), t84785, uint32_t(6)); }); });
(void)({ const Value t84786 = p_40322; ({ const Value t84787[] = {S37_40323, Value(40.0), Value(8.4), W6_40325, made(SHAPE(1034), {st4_40326})}; invoke(t84786, NM(2432), SITE(55224), t84787, uint32_t(5)); }); });
(void)({ const Value t84788 = p_40322; ({ const Value t84789[] = {add(add(TX(4794), get(S37_40323, NM(2433), SITE(55225))), TX(4808)), Value(62.0), Value((-7.0)), Value(6.0), W6_40325, made(SHAPE(1024), {Value(46.0)})}; invoke(t84788, NM(565), SITE(55226), t84789, uint32_t(6)); }); });
(void)({ const Value t84790 = get(self, NM(1121), SITE(55227)); ({ const Value t84791[] = {Value(function(w5865, "", 2, {clk2_39110, p_40322, W6_40325, st4_40326}, 2))}; invoke(t84790, NM(12), SITE(55228), t84791, uint32_t(1)); }); });
return undefined;
}
// back 5582
Value w5964(const Call& c) { Globals& G = *now_; (void)c;     Value p_40948 = c[0]; Value S37_40949 = c[1]; 
(void)({ const Value t86226 = p_40948; ({ const Value t86227[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(5554), TX(5555), Value(1.4)}; invoke(t86226, NM(242), SITE(56143), t86227, uint32_t(5)); }); });
for (Walk t86228(listed({Value((-1.0)), Value(1.0)})); t86228.next();) { Value m3_40950 = t86228.now();
{
(void)({ const Value t86229 = p_40948; ({ const Value t86230[] = {Value((num(m3_40950) * 84.0)), Value(40.0), Value(50.0), ({ const Value t86231 = p_40948; ({ const Value t86232[] = {Value((num(m3_40950) * 84.0)), Value(40.0), Value(50.0)}; invoke(t86231, NM(1016), SITE(56144), t86232, uint32_t(3)); }); })}; invoke(t86229, NM(207), SITE(56145), t86230, uint32_t(4)); }); });
(void)({ const Value t86233 = p_40948; ({ const Value t86234[] = {Value((num(m3_40950) * 84.0)), Value(40.0), Value(46.0), TX(5556)}; invoke(t86233, NM(207), SITE(56146), t86234, uint32_t(4)); }); });
{ double i_40951 = 0.0;
for (; (i_40951 <= 8.0); (i_40951 = (i_40951 + 1.0))) {
{
Value a2_40952 = ({ const Value t86236[] = {Value((less(m3_40950, Value(0.0), 1) ? (28.0 + (i_40951 * 16.5)) : (332.0 - (i_40951 * 16.5))))}; call(G.clk_168, undefined, t86236, uint32_t(1)); }); double c2_40953 = std::cos(num(a2_40952)); double s2_40954 = std::sin(num(a2_40952));
(void)({ const Value t86237 = p_40948; ({ const Value t86238[] = {TX(5236), Value((truthy(Jmod(i_40951, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_40950) * 84.0) + (c2_40953 * 43.0))), Value((40.0 + (s2_40954 * 43.0))), Value(({ double t86239 = (num(m3_40950) * 84.0); (t86239 + (c2_40953 * (truthy(Jmod(i_40951, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_40954 * (truthy(Jmod(i_40951, 2.0)) ? 38.0 : 35.0))))}; invoke(t86237, NM(195), SITE(56147), t86238, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t86240 = p_40948; ({ const Value t86241[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t86242 = p_40948; ({ const Value t86243[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t86242, NM(1016), SITE(56148), t86243, uint32_t(3)); }); })}; invoke(t86240, NM(207), SITE(56149), t86241, uint32_t(4)); }); });
(void)({ const Value t86244 = p_40948; ({ const Value t86245[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(5557)}; invoke(t86244, NM(207), SITE(56150), t86245, uint32_t(4)); }); });
(void)({ const Value t86246 = p_40948; ({ const Value t86247[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(5558), TX(5556)}; invoke(t86246, NM(650), SITE(56151), t86247, uint32_t(5)); }); });
(void)({ const Value t86248 = p_40948; ({ const Value t86249[] = {S37_40949, get(S37_40949, NM(1067), SITE(56152)), get(S37_40949, NM(252), SITE(56153)), Value(80.0), Value(6.0), TX(5559)}; invoke(t86248, NM(869), SITE(56154), t86249, uint32_t(6)); }); });
(void)({ const Value t86250 = p_40948; ({ const Value t86251[] = {S37_40949, Value(83.0), made(SHAPE(1023), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(5560), TX(5560), TX(5561)})})}; invoke(t86250, NM(2431), SITE(56155), t86251, uint32_t(3)); }); });
(void)({ const Value t86252 = p_40948; ({ const Value t86253[] = {S37_40949, Value(58.0), Value(15.0), TX(5560), made(SHAPE(1021), {({ Obj* t86254 = object(3); copyInto(t86254, G.SANS_189); t86254->put(NM(93), Value(0.16)); t86254->put(NM(2423), Value(0.14)); Value{t86254}; }), TX(4849)})}; invoke(t86252, NM(2432), SITE(56156), t86253, uint32_t(5)); }); });
(void)({ const Value t86255 = p_40948; ({ const Value t86256[] = {add(add(TX(5514), get(S37_40949, NM(2433), SITE(56157))), TX(4702)), Value(0.0), Value(22.0), Value(8.0), TX(5562), made(SHAPE(956), {Value(1.0)})}; invoke(t86255, NM(565), SITE(56158), t86256, uint32_t(6)); }); });
(void)({ const Value t86257 = p_40948; ({ const Value t86258[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(5563), TX(5564)}; invoke(t86257, NM(204), SITE(56159), t86258, uint32_t(7)); }); });
return undefined;
}
// cell 6328
Value w6021(const Call& c) { (void)c; Value self = c.self;    Value p_41257 = c[0]; Value f3_41258 = c[1]; Value c2_41259 = c[2]; 
Value x_41260 = ({ const Value t87328 = self; ({ const Value t87329[] = {f3_41258}; invoke(t87328, NM(76), SITE(56833), t87329, uint32_t(1)); }); }); Value y_41261 = ({ const Value t87330 = self; ({ const Value t87331[] = {f3_41258}; invoke(t87330, NM(198), SITE(56834), t87331, uint32_t(1)); }); });
(void)({ const Value t87332 = p_41257; ({ const Value t87333[] = {listed({Value(((num(x_41260) - 2.6) + 4.0)), Value((num(y_41261) - 22.0)), add(add(x_41260, Value(2.4)), Value(4.0)), Value((num(y_41261) - 24.5)), Value((num(add(x_41260, Value(2.4))) - 4.0)), y_41261, Value(((num(x_41260) - 2.6) - 4.0)), add(y_41261, Value(2.5))})}; invoke(t87332, NM(202), SITE(56835), t87333, uint32_t(1)); }); });
(void)({ const Value t87334 = c2_41259; set(get(p_41257, NM(0), SITE(56836)), NM(49), t87334, SITE(56837)); t87334; });
(void)({ const Value t87335 = get(p_41257, NM(0), SITE(56838)); invoke(t87335, NM(134), SITE(56839), nullptr, uint32_t(0)); });
return undefined;
}
// pos 6631
Value w6060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41411 = c[0]; Value r_41412 = c[1]; 
Value f3_41413 = ({ const Value t87768[] = {Value((num(r_41412) / num(get(S37_41411, NM(252), SITE(57122)))))}; call(G.clamp3_167, undefined, t87768, uint32_t(1)); });
return listed({({ const Value t87769 = self; ({ const Value t87770[] = {f3_41413}; invoke(t87769, NM(76), SITE(57123), t87770, uint32_t(1)); }); }), Value(5.0), Value(0.0), Value(1.0)});
}
// constructor 7003
Value w6102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_41581 = c[0]; 
(void)({ const Value t88305 = ({ const Value t88304[] = {el2_41581}; construct(G.Surface_129, t88304, uint32_t(1)); }); set(self, NM(81), t88305, SITE(57491)); t88305; });
(void)({ const Value t88306 = construct(G.Calm_131, nullptr, uint32_t(0)); set(self, NM(726), t88306, SITE(57492)); t88306; });
(void)({ const Value t88307 = null; set(self, NM(534), t88307, SITE(57493)); t88307; });
(void)({ const double t88308 = 0.0; set(self, NM(349), Value(t88308), SITE(57494)); t88308; });
(void)({ const double t88316 = ({ const double t88315 = ({ const double t88314 = ({ const double t88313 = ({ const double t88312 = ({ const double t88311 = ({ const double t88310 = ({ const double t88309 = 0.0; set(self, NM(2457), Value(t88309), SITE(57495)); t88309; }); set(self, NM(1416), Value(t88310), SITE(57496)); t88310; }); set(self, NM(335), Value(t88311), SITE(57497)); t88311; }); set(self, NM(804), Value(t88312), SITE(57498)); t88312; }); set(self, NM(2458), Value(t88313), SITE(57499)); t88313; }); set(self, NM(393), Value(t88314), SITE(57500)); t88314; }); set(self, NM(2459), Value(t88315), SITE(57501)); t88315; }); set(self, NM(86), Value(t88316), SITE(57502)); t88316; });
return self;
}
// mirror 8547
Value w6163(const Call& c) { Globals& G = *now_; (void)c;     Value K_41895 = c[0]; Value P14_41896 = c[1]; Value a2_41897 = c[2]; Value b_41898 = c[3]; Value h4_41899 = c[4]; Value t88900 = c[5]; if (t88900.undef()) t88900 = Value(0.0); Value y_41900 = t88900; 
return ({ const Value t88901[] = {K_41895, Value(({ Value t88906 = ({ const Value t88902 = P14_41896; ({ const Value t88903[] = {a2_41897}; invoke(t88902, NM(76), SITE(58005), t88903, uint32_t(1)); }); }); Jmin(num(t88906), num(({ const Value t88904 = P14_41896; ({ const Value t88905[] = {b_41898}; invoke(t88904, NM(76), SITE(58006), t88905, uint32_t(1)); }); }))); })), Value(({ Value t88911 = ({ const Value t88907 = P14_41896; ({ const Value t88908[] = {a2_41897}; invoke(t88907, NM(76), SITE(58007), t88908, uint32_t(1)); }); }); Jmax(num(t88911), num(({ const Value t88909 = P14_41896; ({ const Value t88910[] = {b_41898}; invoke(t88909, NM(76), SITE(58008), t88910, uint32_t(1)); }); }))); })), ({ const Value t88912 = P14_41896; ({ const Value t88913[] = {y_41900}; invoke(t88912, NM(198), SITE(58009), t88913, uint32_t(1)); }); }), Value(Jmax(1.0, (num(h4_41899) * num(get(P14_41896, NM(191), SITE(58010)))))), get(P14_41896, NM(191), SITE(58011))}; call(G.mirrorPx_272, undefined, t88901, uint32_t(6)); });
}
// beginPath 8678
Value w6169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has_289 = (G.held2_290 = false));
(void)(G.x0_277 = (G.y0_278 = Value(1000000000.0)));
(void)(G.x1_279 = (G.y1_280 = Value((-1000000000.0))));
(void)({ const Value t88938 = get(G.P_274, NM(132), SITE(58029)); ({ const Value t88939[] = {self}; invoke(t88938, NM(272), SITE(58030), t88939, uint32_t(1)); }); });
return undefined;
}
// draw 10104
Value w6292(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42574 = c[0]; Value r_42575 = c[1]; Value s2_42576 = c[2]; 
(void)({ const Value t90450 = P14_42574; ({ const Value t90451[] = {Value(2.0), Value((-2.0)), Value(42.0), Value(17.0), G.CREAM_351}; invoke(t90450, NM(204), SITE(59090), t90451, uint32_t(5)); }); });
(void)({ const Value t90452 = P14_42574; ({ const Value t90453[] = {Value(1.4), Value(14.6), Value(43.2), Value(1.4), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t90452, NM(204), SITE(59091), t90453, uint32_t(5)); }); });
(void)({ const Value t90454 = P14_42574; ({ const Value t90455[] = {listed({listed({Value(1.4), Value(15.8)}), listed({Value(5.0), Value(20.0)}), listed({Value(41.0), Value(20.0)}), listed({Value(44.6), Value(15.8)})}), ({ const Value t90456 = P14_42574; ({ const Value t90457[] = {G.COPPER_354}; invoke(t90456, NM(209), SITE(59092), t90457, uint32_t(1)); }); })}; invoke(t90454, NM(203), SITE(59093), t90455, uint32_t(2)); }); });
(void)({ const Value t90458[] = {P14_42574, Value(5.0), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), s2_42576, Value(0.3)}; call(G.win_359, undefined, t90458, uint32_t(9)); });
(void)({ const Value t90459[] = {P14_42574, Value(31.6), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), add(s2_42576, Value(1.0)), Value(0.3)}; call(G.win_359, undefined, t90459, uint32_t(9)); });
(void)({ const Value t90460 = P14_42574; ({ const Value t90461[] = {Value(12.0), Value(17.0), Value(22.0), Value(13.0), G.CREAM_351}; invoke(t90460, NM(204), SITE(59094), t90461, uint32_t(5)); }); });
(void)({ const Value t90462[] = {P14_42574, Value(14.0), Value(20.0), Value(6.0), Value(3.3), Value(1.6), Value(6.0), add(s2_42576, Value(2.0)), Value(0.3)}; call(G.win_359, undefined, t90462, uint32_t(9)); });
(void)({ const Value t90463 = P14_42574; ({ const Value t90464[] = {Value(11.4), Value(28.6), Value(23.2), Value(1.2), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t90463, NM(204), SITE(59095), t90464, uint32_t(5)); }); });
Value l_42577 = Value(array());
{ double e_42578 = 0.0;
for (; (e_42578 <= 12.0); (e_42578 = (e_42578 + 1.0))) {
{
double t_42579 = (M_PI * (1.0 - (e_42578 / 12.0)));
(void)({ const Value t90466 = l_42577; ({ const Value t90467[] = {listed({Value((23.0 + (11.0 * std::cos(t_42579)))), Value((29.6 + (13.0 * std::sin(t_42579))))})}; invoke(t90466, NM(5), SITE(59096), t90467, uint32_t(1)); }); });
}
} }
(void)({ const Value t90468 = P14_42574; ({ const Value t90469[] = {l_42577, ({ const Value t90470 = P14_42574; ({ const Value t90471[] = {G.COPPER_354}; invoke(t90470, NM(209), SITE(59097), t90471, uint32_t(1)); }); })}; invoke(t90468, NM(203), SITE(59098), t90469, uint32_t(2)); }); });
for (Walk t90472(listed({Value((-5.6)), Value(0.0), Value(5.6)})); t90472.next();) { Value a2_42580 = t90472.now();
(void)({ const Value t90473 = P14_42574; ({ const Value t90474[] = {listed({listed({listed({Value((23.0 + (num(a2_42580) * 1.5))), Value(31.0)}), listed({Value((23.0 + (num(a2_42580) * 0.5))), Value(42.0)})})}), listed({Value(92.0), Value(122.0), Value(108.0)}), Value(1.0)}; invoke(t90473, NM(205), SITE(59099), t90474, uint32_t(3)); }); });
}
(void)({ const Value t90475 = P14_42574; ({ const Value t90476[] = {Value(20.6), Value(41.6), Value(4.8), Value(5.0), G.CREAM_351}; invoke(t90475, NM(204), SITE(59100), t90476, uint32_t(5)); }); });
(void)({ const Value t90477[] = {P14_42574, Value(22.0), Value(42.6), Value(1.0), Value(0.0), Value(2.0), Value(2.8), s2_42576, Value(0.4)}; call(G.win_359, undefined, t90477, uint32_t(9)); });
(void)({ const Value t90478[] = {P14_42574, Value(20.6), Value(46.4), Value(4.8), Value(4.6), G.COPPER_354, Value(0.3)}; call(G.tri_358, undefined, t90478, uint32_t(7)); });
(void)({ const Value t90479[] = {P14_42574, Value(23.0), Value(51.0)}; call(G.cross_360, undefined, t90479, uint32_t(3)); });
(void)({ const Value t90480 = P14_42574; ({ const Value t90481[] = {Value(14.0), Value((-2.0)), Value(18.0), Value(20.0), G.CREAM_351}; invoke(t90480, NM(204), SITE(59101), t90481, uint32_t(5)); }); });
(void)({ const Value t90482 = P14_42574; ({ const Value t90483[] = {listed({listed({Value(13.4), Value(17.8)}), listed({Value(23.0), Value(23.4)}), listed({Value(32.6), Value(17.8)})}), G.CREAM_351}; invoke(t90482, NM(203), SITE(59102), t90483, uint32_t(2)); }); });
for (Walk t90484(listed({Value(14.6), Value(19.0), Value(25.6), Value(30.0)})); t90484.next();) { Value a2_42581 = t90484.now();
(void)({ const Value t90485 = P14_42574; ({ const Value t90486[] = {a2_42581, Value(0.0), Value(1.4), Value(17.0), listed({Value(238.0), Value(228.0), Value(200.0)})}; invoke(t90485, NM(204), SITE(59103), t90486, uint32_t(5)); }); });
}
(void)({ const Value t90487 = P14_42574; ({ const Value t90488[] = {Value(21.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t90487, NM(204), SITE(59104), t90488, uint32_t(5)); }); });
(void)({ const Value t90489[] = {P14_42574, Value(21.6), Value(9.4), Value(1.0), Value(0.0), Value(2.8), Value(5.0), add(s2_42576, Value(3.0)), Value(0.3)}; call(G.win_359, undefined, t90489, uint32_t(9)); });
return undefined;
}
// regions 10871
Value w6359(const Call& c) { Globals& G = *now_; (void)c;     Value town2_42993 = c[0]; 
return made(SHAPE(1118), {made(SHAPE(1119), {TX(5991), Value(true), Value((G.LEVEL_378 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(4)}), Value(70.0), Value(18.0), TX(97), Value((G.LEVEL_378 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(961), {Value(G.LEVEL_378)}), G.bank_382, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(5992), Value(3.0)}), listed({TX(5993), Value(2.0)}), listed({TX(5994), Value(1.6)}), listed({TX(5995), Value(1.4)}), listed({TX(1680), Value(1.0)})}), Value(array()), listed({listed({TX(5996), Value(242.0), Value(246.0)}), listed({TX(5997), Value(130.0), Value(165.0)}), listed({TX(5998), Value(79.0), Value(80.0)}), listed({TX(5999), Value(120.0), Value(150.0)}), listed({TX(5997), Value(140.0), Value(170.0)}), listed({TX(5996), Value(242.0), Value(246.0)}), listed({TX(5998), Value(79.0), Value(80.0)}), listed({TX(6000), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape2_383, Value(0.0), Value(0.0), Value(0.0), Value(function(w6360, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(6001), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_400}), listed({TX(1666), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_400}), listed({TX(1669), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(603), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_400}), listed({TX(6002), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1664), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6003), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_400}), listed({TX(2365), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6004), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6005), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6006), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1050), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm_401}), listed({TX(6007), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_400}), listed({TX(2069), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm_401}), listed({TX(6008), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm_401})})}), ({ const Value t91573[] = {made(SHAPE(1120), {TX(6009), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(103), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(6010), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(5970), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(6011), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(5969), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(6010), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(1648), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(6002), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6005), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6004), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1664), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6006), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2365), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6003), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6012), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6013), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6007), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6014), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(6008), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1050), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1981), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2069), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(686), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_42993, undefined, t91573, uint32_t(1)); })});
}
// function 11298
Value w6385(const Call& c) { (void)c;   const Value c2_43100 = c.fn->held_()[0]; const Value X_43104 = c.fn->held_()[1]; const Value m3_43103 = c.fn->held_()[2]; const Value y_43105 = c.fn->held_()[3];  const Value t91862 = listOf(c[0]); Value a2_43117 = element(t91862, 0.0); Value b_43118 = element(t91862, 1.0); Value e_43119 = c[1]; 
return ({ const Value t91863 = c2_43100; const Value t91864 = element(t91863, (truthy(e_43119) ? TX(87) : TX(88))); ({ const Value t91865[] = {add(X_43104, Value((num(a2_43117) * num(m3_43103)))), Value((num(y_43105) - (num(b_43118) * num(m3_43103))))}; call(t91864, t91863, t91865, uint32_t(2)); }); });
}
// function 11997
Value w6437(const Call& c) { (void)c;   const Value T4_43455 = c.fn->held_()[0];  Value a2_43457 = c[0]; 
return ({ const Value t92761 = T4_43455; ({ const Value t92762[] = {a2_43457}; invoke(t92761, NM(134), SITE(60655), t92762, uint32_t(1)); }); });
}
// mower 12026
Value w6439(const Call& c) { Globals& G = *now_; (void)c;     Value K_43469 = c[0]; Value q2_43470 = c[1]; Value T4_43471 = c[2]; 
Value a2_43472 = ({ const Value t92811[] = {K_43469, Value(0.0), Value(26.0), Value(0.8), Value((num(({ const Value t92812 = T4_43471; ({ const Value t92813[] = {Value(1.0)}; invoke(t92812, NM(97), SITE(60691), t92813, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t92811, uint32_t(5)); }); Value X_43473 = ({ Value t92814 = get(q2_43470, NM(81), SITE(60692)); add(t92814, get(a2_43472, NM(0), SITE(60693))); }); const Value t92817 = listOf(({ const Value t92815 = T4_43471; ({ const Value t92816[] = {add(X_43473, Value((num(get(a2_43472, NM(85), SITE(60694))) * 1.6)))}; invoke(t92815, NM(6), SITE(60695), t92816, uint32_t(1)); }); })); Value x_43474 = element(t92817, 0.0); Value y_43475 = element(t92817, 1.0); const Value t92818 = K_43469; needObject(t92818); Value c2_43476 = get(t92818, NM(99), SITE(60696)); const Value t92819 = T4_43471; needObject(t92819); Value m3_43477 = get(t92819, NM(191), SITE(60697));
if (less(({ const Value t92820 = T4_43471; ({ const Value t92821[] = {Value(2.0)}; invoke(t92820, NM(97), SITE(60698), t92821, uint32_t(1)); }); }), Value(0.4), 0)) {
{
(void)({ const Value t92822 = K_43469; ({ const Value t92823[] = {X_43473, get(q2_43470, NM(74), SITE(60699)), ({ Obj* t92824 = object(6); copyInto(t92824, ({ const Value t92825 = K_43469; ({ const Value t92826[] = {get(q2_43470, NM(78), SITE(60700))}; invoke(t92825, NM(323), SITE(60701), t92826, uint32_t(1)); }); })); t92824->put(NM(84), TX(608)); t92824->put(NM(10), TX(915)); t92824->put(NM(115), Value(2.0)); t92824->put(NM(116), TX(6031)); t92824->put(NM(85), get(a2_43472, NM(85), SITE(60702))); Value{t92824}; })}; invoke(t92822, NM(96), SITE(60703), t92823, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t92827 = K_43469; ({ const Value t92828[] = {X_43473, get(q2_43470, NM(74), SITE(60704)), ({ Obj* t92829 = object(4); copyInto(t92829, ({ const Value t92830 = K_43469; ({ const Value t92831[] = {get(q2_43470, NM(78), SITE(60705))}; invoke(t92830, NM(323), SITE(60706), t92831, uint32_t(1)); }); })); t92829->put(NM(79), Value(((num(get(a2_43472, NM(1204), SITE(60707))) / 0.72) * M_PI))); t92829->put(NM(85), get(a2_43472, NM(85), SITE(60708))); t92829->put(NM(115), Value(1.0)); Value{t92829}; })}; invoke(t92827, NM(96), SITE(60709), t92828, uint32_t(3)); }); });
(void)({ const Value t92834 = ({ const Value t92832 = T4_43471; ({ const Value t92833[] = {listed({Value(178.0), Value(54.0), Value(42.0)})}; invoke(t92832, NM(134), SITE(60710), t92833, uint32_t(1)); }); }); set(c2_43476, NM(49), t92834, SITE(60711)); t92834; });
(void)({ const Value t92835 = get(T4_43471, NM(196), SITE(60712)); set(c2_43476, NM(131), t92835, SITE(60713)); t92835; });
(void)({ const double t92836 = 0.8; set(c2_43476, NM(135), Value(t92836), SITE(60714)); t92836; });
(void)({ const Value t92837 = c2_43476; invoke(t92837, NM(132), SITE(60715), nullptr, uint32_t(0)); });
(void)({ const Value t92838 = c2_43476; ({ const Value t92839[] = {Value((num(x_43474) - (0.4 * num(m3_43477)))), Value((num(y_43475) - (0.75 * num(m3_43477)))), Value((0.8 * num(m3_43477))), Value((0.45 * num(m3_43477)))}; invoke(t92838, NM(227), SITE(60716), t92839, uint32_t(4)); }); });
(void)({ const Value t92840 = c2_43476; invoke(t92840, NM(134), SITE(60717), nullptr, uint32_t(0)); });
(void)({ const Value t92841 = c2_43476; invoke(t92841, NM(136), SITE(60718), nullptr, uint32_t(0)); });
(void)({ const Value t92842 = c2_43476; invoke(t92842, NM(132), SITE(60719), nullptr, uint32_t(0)); });
(void)({ const Value t92843 = c2_43476; ({ const Value t92844[] = {x_43474, Value((num(y_43475) - (0.28 * num(m3_43477)))), Value((0.28 * num(m3_43477))), Value(0.0), Value(G.TAU10_407)}; invoke(t92843, NM(146), SITE(60720), t92844, uint32_t(5)); }); });
(void)({ const Value t92845 = TX(6032); set(c2_43476, NM(49), t92845, SITE(60721)); t92845; });
(void)({ const Value t92846 = c2_43476; invoke(t92846, NM(134), SITE(60722), nullptr, uint32_t(0)); });
(void)({ const Value t92847 = c2_43476; invoke(t92847, NM(136), SITE(60723), nullptr, uint32_t(0)); });
(void)({ const Value t92848 = c2_43476; invoke(t92848, NM(132), SITE(60724), nullptr, uint32_t(0)); });
(void)({ const Value t92849 = c2_43476; ({ const Value t92850[] = {Value((num(x_43474) - ((num(get(a2_43472, NM(85), SITE(60725))) * 0.4) * num(m3_43477)))), Value((num(y_43475) - (0.6 * num(m3_43477))))}; invoke(t92849, NM(139), SITE(60726), t92850, uint32_t(2)); }); });
(void)({ const Value t92851 = c2_43476; ({ const Value t92852[] = {Value((num(x_43474) - ((num(get(a2_43472, NM(85), SITE(60727))) * 1.25) * num(m3_43477)))), Value((num(y_43475) - (1.0 * num(m3_43477))))}; invoke(t92851, NM(138), SITE(60728), t92852, uint32_t(2)); }); });
(void)({ const Value t92853 = c2_43476; ({ const Value t92854[] = {add(x_43474, Value(((num(get(a2_43472, NM(85), SITE(60729))) * 0.4) * num(m3_43477)))), Value((num(y_43475) - (0.1 * num(m3_43477))))}; invoke(t92853, NM(139), SITE(60730), t92854, uint32_t(2)); }); });
(void)({ const Value t92855 = c2_43476; ({ const Value t92856[] = {add(x_43474, Value(((num(get(a2_43472, NM(85), SITE(60731))) * 1.1) * num(m3_43477)))), Value((num(y_43475) - (0.1 * num(m3_43477))))}; invoke(t92855, NM(138), SITE(60732), t92856, uint32_t(2)); }); });
(void)({ const Value t92857 = c2_43476; invoke(t92857, NM(136), SITE(60733), nullptr, uint32_t(0)); });
return undefined;
}
// tanks 14300
Value w6585(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44733 = c[0]; Value r_44734 = c[1]; Value s2_44735 = c[2]; 
double n3_44736 = (3.0 + double(i32((num(({ const Value t96755[] = {Value(2.0)}; call(r_44734, undefined, t96755, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_44737 = 0.0;
for (; (e_44737 < n3_44736); (e_44737 = (e_44737 + 1.0))) {
{
double w_44738 = (15.0 + (7.0 * num(({ const Value t96757[] = {s2_44735, Value(e_44737)}; call(G.hash_29, undefined, t96757, uint32_t(2)); })))); double a2_44739 = ((e_44737 - (n3_44736 / 2.0)) * 23.0); double h4_44740 = (11.0 + (5.0 * num(({ const Value t96758[] = {s2_44735, Value(e_44737), Value(1.0)}; call(G.hash_29, undefined, t96758, uint32_t(3)); }))));
(void)({ const Value t96759 = P14_44733; ({ const Value t96760[] = {Value(a2_44739), Value((-1.0)), Value(w_44738), Value((h4_44740 + 1.0)), ({ Value t96762 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t96762, double(i32((num(({ const Value t96761[] = {s2_44735, Value(e_44737), Value(2.0)}; call(G.hash_29, undefined, t96761, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t96759, NM(215), SITE(63246), t96760, uint32_t(5)); }); });
(void)({ const Value t96763 = P14_44733; ({ const Value t96764[] = {listed({listed({listed({Value(a2_44739), Value(h4_44740)}), listed({Value((a2_44739 + w_44738)), Value(h4_44740)})}), listed({listed({Value((a2_44739 + (w_44738 * 0.2))), Value(0.0)}), listed({Value((a2_44739 + (w_44738 * 0.7))), Value(h4_44740)})})}), get(P14_44733, NM(196), SITE(63247)), Value(0.7)}; invoke(t96763, NM(205), SITE(63248), t96764, uint32_t(3)); }); });
}
} }
(void)({ const Value t96765 = P14_44733; ({ const Value t96766[] = {listed({listed({listed({Value(((-n3_44736) * 11.5)), Value(2.0)}), listed({Value((n3_44736 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t96765, NM(205), SITE(63249), t96766, uint32_t(3)); }); });
return undefined;
}
// LEAFY 14884
Value w6639(const Call& c) { (void)c;     Value r_44978 = c[0]; 
return (less(r_44978, Value(0.55), 0) ? listed({TX(70), Value(8.0), Value(16.0)}) : (less(r_44978, Value(0.72), 0) ? listed({TX(6070), Value(8.0), Value(15.0)}) : (less(r_44978, Value(0.84), 0) ? listed({TX(1628), Value(14.0), Value(22.0)}) : listed({TX(77), Value(1.5), Value(4.0)}))));
}
// function 17669
Value w6782(const Call& c) { (void)c;     Value i_45610 = c[0]; 
return glue({TX(2295), Value(((-10.8) + (num(i_45610) * 0.61))), TX(6136)});
}
// side 18364
Value w6813(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_45688 = c[0]; 
Value T4_45689 = get(self, NM(798), SITE(64578));
if (({ Value t98920 = get(o_45688, NM(74), SITE(64579)); !equal(t98920, ({ 0.0; undefined; })); })) {
return ({ double t98921 = (num(get(o_45688, NM(74), SITE(64580))) - 30.0); add(Value(t98921), get(T4_45689, NM(200), SITE(64581))); });
}
return Value(({ Value t98927 = ({ double t98924 = (num(({ const Value t98922 = get(T4_45689, NM(32), SITE(64582)); ({ const Value t98923[] = {get(o_45688, NM(81), SITE(64583)), get(o_45688, NM(6), SITE(64584)), get(o_45688, NM(85), SITE(64585))}; invoke(t98922, NM(74), SITE(64586), t98923, uint32_t(3)); }); })) - 30.0); add(Value(t98924), get(T4_45689, NM(200), SITE(64587))); }); (num(t98927) - (less(get(T4_45689, NM(892), SITE(64591)), Value(0.0), 1) ? (3.7 * num(({ const Value t98925 = T4_45689; ({ const Value t98926[] = {get(T4_45689, NM(892), SITE(64588))}; invoke(t98925, NM(454), SITE(64589), t98926, uint32_t(1)); }); }))) : (2.4 * num(get(T4_45689, NM(892), SITE(64590)))))); }));
}
// fresh 18780
Value w6842(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t99257 = null; set(self, NM(2158), t99257, SITE(64967)); t99257; });
(void)({ const bool t99258 = false; set(self, NM(2529), Value(t99258), SITE(64968)); t99258; });
(void)({ const Value t99259 = null; set(self, NM(2528), t99259, SITE(64969)); t99259; });
(void)({ const Value t99260 = null; set(self, NM(2108), t99260, SITE(64970)); t99260; });
(void)({ const bool t99261 = false; set(self, NM(2530), Value(t99261), SITE(64971)); t99261; });
(void)({ const bool t99262 = false; set(self, NM(2242), Value(t99262), SITE(64972)); t99262; });
(void)({ const Value t99263 = null; set(self, NM(2531), t99263, SITE(64973)); t99263; });
(void)({ const double t99264 = 0.0; set(self, NM(2532), Value(t99264), SITE(64974)); t99264; });
return undefined;
}
// good 18830
Value w6849(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45814 = c[0]; Value v_45815 = c[1]; Value here3_45816 = c[2]; Value k_45817 = c[3]; 
if (truthy(({ const Value t99334 = ({ const Value t99333 = ({ const Value t99332 = ({ const Value t99331 = get(here3_45816, NM(66), SITE(65035)); truthy(t99331) ? t99331 : get(here3_45816, NM(427), SITE(65036)); }); truthy(t99332) ? t99332 : Value(equal(get(here3_45816, NM(385), SITE(65037)), TX(97))); }); truthy(t99333) ? t99333 : Value(((!equal(k_45817, TX(294)) && !equal(k_45817, TX(296))) && equal(get(here3_45816, NM(385), SITE(65038)), TX(162)))); }); truthy(t99334) ? t99334 : Value(((equal(k_45817, TX(294)) || equal(k_45817, TX(296))) && !truthy(get(get(self, NM(798), SITE(65039)), NM(1041), SITE(65040))))); }))) {
return Value(false);
}
for (Walk t99335(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t99335.next();) { Value a2_45818 = t99335.now();
{
Value c2_45819 = ({ const Value t99336 = get(get(self, NM(798), SITE(65041)), NM(1204), SITE(65042)); ({ const Value t99337[] = {add(s2_45814, a2_45818)}; invoke(t99336, NM(6), SITE(65043), t99337, uint32_t(1)); }); });
if (truthy(({ const Value t99340 = ({ const Value t99338 = get(c2_45819, NM(66), SITE(65044)); truthy(t99338) ? t99338 : Value((equal(get(c2_45819, NM(385), SITE(65045)), TX(162)) && equal(k_45817, TX(298)))); }); truthy(t99340) ? t99340 : ({ const Value t99339 = get(c2_45819, NM(427), SITE(65046)); !truthy(t99339) ? t99339 : Value(equal(k_45817, TX(298))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// function 19033
Value w6868(const Call& c) { (void)c;   const Value s2_45912 = c.fn->held_()[0];  Value o_45935 = c[0]; 
return Value(({ Value t99685 = get(o_45935, NM(81), SITE(65409)); less(t99685, add(s2_45912, Value(620.0)), 1); }));
}
// roomy 19313
Value w6902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_46095 = c[0]; Value b_46096 = c[1]; 
Value E2_46097 = get(get(self, NM(798), SITE(65850)), NM(253), SITE(65851));
if (truthy(E2_46097)) {
{
{ Value x_46098 = a2_46095;
for (; less(x_46098, b_46096, 0); (void)(x_46098 = add(x_46098, Value(20.0)))) {
if ((less(({ const Value t100085 = E2_46097; ({ const Value t100086[] = {x_46098, Value(1.0)}; invoke(t100085, NM(1109), SITE(65852), t100086, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t100087 = E2_46097; ({ const Value t100088[] = {x_46098, Value((-1.0))}; invoke(t100087, NM(1109), SITE(65853), t100088, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// oncoming 19347
Value w6907(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46118 = c[0]; Value v_46119 = c[1]; Value st4_46120 = c[2]; 
Value T4_46121 = get(self, NM(798), SITE(65904)); Value l_46122 = get(T4_46121, NM(156), SITE(65905)); double dv2_46123 = (5.0 + (3.0 * num(({ const Value t100140 = self; invoke(t100140, NM(1274), SITE(65906), nullptr, uint32_t(0)); })))); Value P14_46124 = ({ const Value t100141 = get(T4_46121, NM(1204), SITE(65907)); ({ const Value t100142[] = {add(s2_46118, Value(200.0))}; invoke(t100141, NM(6), SITE(65908), t100142, uint32_t(1)); }); }); double top2_46125 = (truthy(get(P14_46124, NM(443), SITE(65912))) ? ({ double t100143 = (num(get(P14_46124, NM(443), SITE(65909))) / 3.6); (t100143 * num(element(get(get(T4_46121, NM(798), SITE(65910)), NM(454), SITE(65911)), 0.0))); }) : 99.0); double u_46126 = Jmin((top2_46125 - dv2_46123), (num(({ const Value t100144 = T4_46121; ({ const Value t100145[] = {P14_46124}; invoke(t100144, NM(1834), SITE(65913), t100145, uint32_t(1)); }); })) * 0.8)); double tm_46127 = Jmax(3.4, ({ double t100146 = (G.FAR_625 + 25.0); (t100146 / num(add(v_46119, Value(u_46126)))); })); Value x_46128 = add(add(s2_46118, Value((tm_46127 * num(add(v_46119, Value(u_46126)))))), Value(6.0));
if ((((u_46126 < 11.0) || !truthy(({ const Value t100147 = self; ({ const Value t100148[] = {s2_46118, add(add(x_46128, Value((dv2_46123 * tm_46127))), Value(60.0)), get(P14_46124, NM(443), SITE(65914))}; invoke(t100147, NM(1506), SITE(65915), t100148, uint32_t(3)); }); }))) || !truthy(({ const Value t100149 = self; ({ const Value t100150[] = {s2_46118, add(add(x_46128, Value((dv2_46123 * tm_46127))), Value(60.0))}; invoke(t100149, NM(2557), SITE(65916), t100150, uint32_t(2)); }); })))) {
return undefined;
}
for (Walk t100151(listed({Value(60.0), Value(200.0), Value(400.0)})); t100151.next();) { Value a3_46132 = t100151.now();
{
Value p_46133 = ({ const Value t100152 = get(T4_46121, NM(1204), SITE(65917)); ({ const Value t100153[] = {add(s2_46118, a3_46132)}; invoke(t100152, NM(6), SITE(65918), t100153, uint32_t(1)); }); });
if (truthy(({ const Value t100157 = ({ const Value t100156 = ({ const Value t100155 = ({ const bool t100154 = less(get(p_46133, NM(456), SITE(65919)), Value((1.0 / 380.0)), 1); t100154 ? Value(t100154) : get(p_46133, NM(427), SITE(65920)); }); truthy(t100155) ? t100155 : get(p_46133, NM(66), SITE(65921)); }); truthy(t100156) ? t100156 : Value(less(get(p_46133, NM(86), SITE(65922)), Value(1.0), 1)); }); truthy(t100157) ? t100157 : Value(less(get(p_46133, NM(2515), SITE(65923)), Value(1.0), 1)); }))) {
return undefined;
}
}
}
if (truthy(({ const Value t100164 = ({ const Value t100158 = l_46122; ({ const Value t100159[] = {Value(function(w6908, "", 1, {s2_46118, x_46128}, 2))}; invoke(t100158, NM(8), SITE(65924), t100159, uint32_t(1)); }); }); truthy(t100164) ? t100164 : ({ const Value t100162 = ({ const Value t100160 = get(T4_46121, NM(32), SITE(65925)); ({ const Value t100161[] = {s2_46118, add(x_46128, Value(60.0))}; invoke(t100160, NM(83), SITE(65926), t100161, uint32_t(2)); }); }); ({ const Value t100163[] = {Value(function(w6909, "", 1, {}, 2))}; invoke(t100162, NM(8), SITE(65927), t100163, uint32_t(1)); }); }); }))) {
return undefined;
}
Value calm2_46129 = Value(function(w6910, "calm2", 1, {Value(u_46126), Value(dv2_46123)}, 2)); Value a2_46130 = ({ const Value t100165 = T4_46121; ({ const Value t100166[] = {x_46128, Value((-1.0)), ({ const Value t100167 = get(T4_46121, NM(32), SITE(65928)); ({ const Value t100168[] = {x_46128, Value(0.0)}; invoke(t100167, NM(6), SITE(65929), t100168, uint32_t(2)); }); }), Value(0.0), get(st4_46120, NM(1365), SITE(65930)), null, calm2_46129}; invoke(t100165, NM(432), SITE(65931), t100166, uint32_t(7)); }); });
if (!truthy(a2_46130)) {
return undefined;
}
if (truthy(({ const Value t100169 = regex(TX(6158), ""); ({ const Value t100170[] = {get(a2_46130, NM(107), SITE(65932))}; invoke(t100169, NM(186), SITE(65933), t100170, uint32_t(1)); }); }))) {
{
(void)({ const Value t100171 = l_46122; ({ const Value t100172[] = {({ const Value t100173 = l_46122; ({ const Value t100174[] = {a2_46130}; invoke(t100173, NM(328), SITE(65934), t100174, uint32_t(1)); }); }), Value(1.0)}; invoke(t100171, NM(284), SITE(65935), t100172, uint32_t(2)); }); });
return undefined;
}
}
Value b_46131 = ({ const Value t100175 = T4_46121; ({ const Value t100176[] = {add(x_46128, Value((dv2_46123 * tm_46127))), Value((-1.0)), ({ const Value t100177 = get(T4_46121, NM(32), SITE(65936)); ({ const Value t100178[] = {x_46128, Value(0.0)}; invoke(t100177, NM(6), SITE(65937), t100178, uint32_t(2)); }); }), Value(0.0), get(st4_46120, NM(1365), SITE(65938)), null, calm2_46129}; invoke(t100175, NM(432), SITE(65939), t100176, uint32_t(7)); }); });
if (truthy(({ const bool t100179 = !truthy(b_46131); t100179 ? Value(t100179) : get(b_46131, NM(562), SITE(65940)); }))) {
{
for (Walk t100180(listed({a2_46130, b_46131})); t100180.next();) { Value o_46137 = t100180.now();
if (truthy(o_46137)) {
(void)({ const Value t100181 = l_46122; ({ const Value t100182[] = {({ const Value t100183 = l_46122; ({ const Value t100184[] = {o_46137}; invoke(t100183, NM(328), SITE(65941), t100184, uint32_t(1)); }); }), Value(1.0)}; invoke(t100181, NM(284), SITE(65942), t100182, uint32_t(2)); }); });
}
}
return undefined;
}
}
(void)({ const double t100185 = u_46126; set(a2_46130, NM(141), Value(t100185), SITE(65943)); t100185; });
(void)({ const double t100186 = (u_46126 + dv2_46123); set(b_46131, NM(141), Value(t100186), SITE(65944)); t100186; });
(void)({ const double t100187 = 1.0; set(b_46131, NM(493), Value(t100187), SITE(65945)); t100187; });
(void)({ const double t100188 = (1.0 - num(get(get(b_46131, NM(524), SITE(65946)), NM(191), SITE(65947)))); set(b_46131, NM(6), Value(t100188), SITE(65948)); t100188; });
(void)({ const double t100189 = 1.0; set(b_46131, NM(2554), Value(t100189), SITE(65949)); t100189; });
(void)({ const Value t100190 = made(SHAPE(1202), {a2_46130, b_46131, Value(dv2_46123), null, add(get(T4_46121, NM(94), SITE(65950)), Value(tm_46127)), Value(u_46126), Value((top2_46125 - dv2_46123))}); set(self, NM(1153), t100190, SITE(65951)); t100190; });
({ const Value t100191 = get(self, NM(2147), SITE(65952)); const Value t100193 = get(t100191, NM(63), SITE(65953)); const double t100194 = (num(t100193) + 1.0); set(t100191, NM(63), Value(t100194), SITE(65954)); t100194; });
(void)({ const Value t100197 = ({ const Value t100195 = self; ({ const Value t100196[] = {st4_46120, Value(2.2)}; invoke(t100195, NM(268), SITE(65955), t100196, uint32_t(2)); }); }); set(self, NM(1403), t100197, SITE(65956)); t100197; });
return undefined;
}
// step 19581
Value w6928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_46223 = c[0]; Value s2_46224 = c[1]; Value v_46225 = c[2]; Value R3_46226 = c[3]; Value back4_46227 = c[4]; 
Value T4_46228 = get(self, NM(798), SITE(66200)); Value l_46229 = get(self, NM(156), SITE(66201));
if (!truthy(lengthOf(l_46229, SITE(66202)))) {
return undefined;
}
{ double i_46230 = (num(lengthOf(l_46229, SITE(66203))) - 1.0);
for (; (i_46230 >= 0.0); (i_46230 = (i_46230 - 1.0))) {
{
Value o_46231 = element(l_46229, i_46230);
if ((({ const Value t100404 = o_46231; const Value t100406 = get(t100404, NM(2270), SITE(66204)); const double t100407 = (num(t100406) - num(dt_46223)); set(t100404, NM(2270), Value(t100407), SITE(66205)); t100407; }) <= 0.0)) {
{
(void)({ const double t100408 = 0.4; set(o_46231, NM(2270), Value(t100408), SITE(66206)); t100408; });
(void)({ const Value t100411 = ({ const Value t100409 = T4_46228; ({ const Value t100410[] = {o_46231, get(o_46231, NM(81), SITE(66207))}; invoke(t100409, NM(2565), SITE(66208), t100410, uint32_t(2)); }); }); set(o_46231, NM(2169), t100411, SITE(66209)); t100411; });
}
}
(void)({ const Value t100412 = o_46231; const Value t100414 = get(t100412, NM(141), SITE(66210)); const Value t100415 = add(t100414, ({ const Value t100416[] = {Value(({ Value t100417 = get(o_46231, NM(2169), SITE(66211)); (num(t100417) - num(get(o_46231, NM(141), SITE(66212)))); })), Value(((-2.4) * num(dt_46223))), Value((0.9 * num(dt_46223)))}; call(G.clamp_25, undefined, t100416, uint32_t(3)); })); set(t100412, NM(141), t100415, SITE(66213)); t100415; });
(void)({ const Value t100418 = o_46231; const Value t100420 = get(t100418, NM(81), SITE(66214)); const Value t100421 = add(t100420, Value((num(get(o_46231, NM(141), SITE(66215))) * num(dt_46223)))); set(t100418, NM(81), t100421, SITE(66216)); t100421; });
(void)({ const Value t100422 = o_46231; const Value t100424 = get(t100422, NM(516), SITE(66217)); const Value t100425 = add(t100424, Value((num(get(o_46231, NM(141), SITE(66218))) * num(dt_46223)))); set(t100422, NM(516), t100425, SITE(66219)); t100425; });
(void)({ const Value t100426 = o_46231; const Value t100428 = get(t100426, NM(1143), SITE(66220)); const Value t100429 = add(t100428, dt_46223); set(t100426, NM(1143), t100429, SITE(66221)); t100429; });
double d_46232 = (num(get(o_46231, NM(81), SITE(66222))) - num(s2_46224));
if ((std::fabs(d_46232) > G.REACH_631)) {
{
(void)({ const Value t100430 = l_46229; ({ const Value t100431[] = {Value(i_46230), Value(1.0)}; invoke(t100430, NM(284), SITE(66223), t100431, uint32_t(2)); }); });
continue;
}
}
double dv2_46233 = (num(get(o_46231, NM(141), SITE(66224))) - num(v_46225)); bool ahead2_46234 = (d_46232 > 0.0); double edge5_46235 = (ahead2_46234 ? ({ Value t100433 = add(R3_46226, Value(20.0)); Jmax(num(t100433), (num(({ const Value t100432 = get(o_46231, NM(305), SITE(66225)); truthy(t100432) ? t100432 : Value(0.0); })) - 30.0)); }) : (-Jmax((num(back4_46227) - 6.0), ((dv2_46233 > 14.0) ? (40.0 + (dv2_46233 * 9.0)) : 0.0))));
if ((ahead2_46234 ? (d_46232 > edge5_46235) : (d_46232 < edge5_46235))) {
continue;
}
Value q2_46236 = ({ const Value t100434 = get(T4_46228, NM(32), SITE(66226)); ({ const Value t100435[] = {get(o_46231, NM(81), SITE(66227))}; invoke(t100434, NM(87), SITE(66228), t100435, uint32_t(1)); }); });
(void)({ const Value t100436 = q2_46236; set(o_46231, NM(524), t100436, SITE(66229)); t100436; });
(void)({ const Value t100438 = ({ const Value t100437[] = {q2_46236, Value(1.0)}; call(G.lanesOf_44, undefined, t100437, uint32_t(2)); }); set(o_46231, NM(2566), t100438, SITE(66230)); t100438; });
(void)({ const double t100439 = 0.0; set(o_46231, NM(493), Value(t100439), SITE(66231)); t100439; });
(void)({ const Value t100443 = ({ const Value t100442 = ({ const Value t100440 = T4_46228; ({ const Value t100441[] = {o_46231, Value(0.0), q2_46236}; invoke(t100440, NM(420), SITE(66232), t100441, uint32_t(3)); }); }); set(o_46231, NM(479), t100442, SITE(66233)); t100442; }); set(o_46231, NM(6), t100443, SITE(66234)); t100443; });
(void)({ const Value t100446 = ({ const Value t100444 = T4_46228; ({ const Value t100445[] = {o_46231, get(o_46231, NM(81), SITE(66235))}; invoke(t100444, NM(2565), SITE(66236), t100445, uint32_t(2)); }); }); set(o_46231, NM(2169), t100446, SITE(66237)); t100446; });
(void)({ const double t100448 = ({ Value t100447 = get(o_46231, NM(141), SITE(66238)); Jmin(num(t100447), num(get(o_46231, NM(2169), SITE(66239)))); }); set(o_46231, NM(141), Value(t100448), SITE(66240)); t100448; });
if (!truthy(({ const Value t100449 = T4_46228; ({ const Value t100450[] = {o_46231}; invoke(t100449, NM(2567), SITE(66241), t100450, uint32_t(1)); }); }))) {
{
(void)({ const double t100451 = 1.0; set(o_46231, NM(493), Value(t100451), SITE(66242)); t100451; });
if ((less(get(o_46231, NM(2566), SITE(66243)), Value(2.0), 0) || ({ ({ const Value t100455 = ({ const Value t100454 = ({ const Value t100452 = T4_46228; ({ const Value t100453[] = {o_46231, Value(1.0), q2_46236}; invoke(t100452, NM(420), SITE(66244), t100453, uint32_t(3)); }); }); set(o_46231, NM(479), t100454, SITE(66245)); t100454; }); set(o_46231, NM(6), t100455, SITE(66246)); t100455; }); (!truthy(({ const Value t100456 = T4_46228; ({ const Value t100457[] = {o_46231}; invoke(t100456, NM(2567), SITE(66247), t100457, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t100458 = add(add(s2_46224, Value(edge5_46235)), Value((ahead2_46234 ? 1.0 : (-1.0)))); set(o_46231, NM(81), t100458, SITE(66248)); t100458; });
continue;
}
}
}
}
if ((!ahead2_46234 && (dv2_46233 > 14.0))) {
(void)({ const double t100460 = Jmax(num(({ const Value t100459 = get(o_46231, NM(305), SITE(66249)); truthy(t100459) ? t100459 : Value(0.0); })), (90.0 + (dv2_46233 * 9.0))); set(o_46231, NM(305), Value(t100460), SITE(66250)); t100460; });
}
(void)({ const Value t100461 = global(NM(2), SITE(66251)); ({ const Value t100462[] = {o_46231, made(SHAPE(1208), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), Value(false), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(0.0), Value(false), Value(1000000000.0), Value(0.0), Value(9.0), Value(0.0), Value(0.0), Value(false), Value((num(get(o_46231, NM(2566), SITE(66252))) - 1.0)), Value(false)})}; invoke(t100461, NM(400), SITE(66253), t100462, uint32_t(2)); }); });
(void)({ const Value t100463 = l_46229; ({ const Value t100464[] = {Value(i_46230), Value(1.0)}; invoke(t100463, NM(284), SITE(66254), t100464, uint32_t(2)); }); });
(void)({ const Value t100465 = get(T4_46228, NM(156), SITE(66255)); ({ const Value t100466[] = {o_46231}; invoke(t100465, NM(5), SITE(66256), t100466, uint32_t(1)); }); });
(void)({ Value t100468 = get(self, NM(2564), SITE(66258)); ({ const double t100467 = Jmin(6.0, num(add(element(get(self, NM(2564), SITE(66257)), (ahead2_46234 ? 0.0 : 1.0)), Value(1.0)))); put(t100468, Value((ahead2_46234 ? 0.0 : 1.0)), Value(t100467)); t100467; }); });
({ const Value t100469 = self; const Value t100471 = get(t100469, NM(508), SITE(66259)); const double t100472 = (num(t100471) + 1.0); set(t100469, NM(508), Value(t100472), SITE(66260)); t100472; });
}
} }
return undefined;
}
// at11 19722
Value w6942(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value lo_46305 = c.fn->held_()[0]; const double hi_46306 = num(c.fn->held_()[1]); const Value o_46297 = c.fn->held_()[2]; const Value z0_46304 = c.fn->held_()[3]; const Value h4_46303 = c.fn->held_()[4]; const Value list4_46301 = c.fn->held_()[5]; const Value gap3_46307 = c.fn->held_()[6]; const Value E2_46302 = c.fn->held_()[7]; const Value me_46299 = c.fn->held_()[8]; Box* best2_46308 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value z_46310 = c[0]; Value k_46311 = c[1]; 
if ((less(z_46310, Value((num(lo_46305) - 0.000001)), 0) || less(z_46310, Value((hi_46306 + 0.000001)), 1))) {
return undefined;
}
Value slack_46312 = ({ const Value t100595 = self; ({ const Value t100596[] = {o_46297, z0_46304, z_46310, h4_46303, list4_46301, gap3_46307}; invoke(t100595, NM(186), SITE(66367), t100596, uint32_t(6)); }); });
if (equal(slack_46312, null)) {
return undefined;
}
bool wrong_46313 = (less(get(o_46297, NM(85), SITE(66370)), Value(0.0), 1) ? less(z_46310, get(E2_46302, NM(523), SITE(66368)), 1) : less(z_46310, get(E2_46302, NM(523), SITE(66369)), 0)); Value u_46314 = ({ Value t100605 = ({ Value t100602 = add(add(({ const Value t100597 = self; ({ const Value t100598[] = {o_46297, Value((num(z_46310) - num(z0_46304)))}; invoke(t100597, NM(2444), SITE(66371), t100598, uint32_t(2)); }); }), Value((wrong_46313 ? 0.9 : 0.0))), k_46311); add(t100602, Value(((({ double t100601 = (num(z_46310) - (num(({ Value t100599 = get(me_46299, NM(100), SITE(66372)); add(t100599, get(me_46299, NM(169), SITE(66373))); })) / 2.0)); (t100601 * (num(z0_46304) - (num(({ Value t100600 = get(me_46299, NM(100), SITE(66374)); add(t100600, get(me_46299, NM(169), SITE(66375))); })) / 2.0))); }) < 0.0) ? 0.3 : 0.0))); }); add(t100605, Value((0.4 * Jmax(0.0, (1.0 - ({ double t100604 = ({ double t100603 = (num(z_46310) - num(h4_46303)); (t100603 - num(get(me_46299, NM(169), SITE(66376)))); }); Jmax(t100604, ((num(get(me_46299, NM(100), SITE(66377))) - num(z_46310)) - num(h4_46303))); })))))); });
if ((!truthy(best2_46308->v) || less(u_46314, get(best2_46308->v, NM(818), SITE(66378)), 0))) {
(void)(best2_46308->v = made(SHAPE(1211), {z_46310, slack_46312, u_46314, Value(wrong_46313), Value(false), get(self, NM(431), SITE(66379))}));
}
return undefined;
}
// function 20463
Value w7000(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t101664 = self; invoke(t101664, NM(1274), SITE(67453), nullptr, uint32_t(0)); });
}
// wave 21643
Value w7056(const Call& c) { Globals& G = *now_; (void)c;     Value t_47073 = c[0]; 
return made(SHAPE(73), {listed({Value((0.2 + (0.1 * num(({ const Value t102960[] = {Value((num(t_47073) * 9.0))}; call(G.sin2_668, undefined, t102960, uint32_t(1)); }))))), Value(0.46)}), G.E_682});
}
// shiver 21819
Value w7150(const Call& c) { Globals& G = *now_; (void)c;     Value t_47190 = c[0]; 
return made(SHAPE(1266), {listed({Value((0.18 + (0.012 * num(({ const Value t103156[] = {Value((num(t_47190) * 40.0))}; call(G.sin2_668, undefined, t103156, uint32_t(1)); }))))), Value((-0.18))}), listed({Value((0.2 + (0.012 * num(({ const Value t103157[] = {Value((num(t_47190) * 37.0))}; call(G.sin2_668, undefined, t103157, uint32_t(1)); }))))), Value((-0.24))}), Value((0.01 * num(({ const Value t103158[] = {Value((num(t_47190) * 43.0))}; call(G.sin2_668, undefined, t103158, uint32_t(1)); })))), Value((0.025 * num(({ const Value t103159[] = {({ const Value t103160[] = {Value((num(t_47190) * 5.0))}; call(G.sin2_668, undefined, t103160, uint32_t(1)); })}; call(G.abs_670, undefined, t103159, uint32_t(1)); })))), Value(0.14)});
}
// fall 21828
Value w7156(const Call& c) { Globals& G = *now_; (void)c;     Value t_47197 = c[0]; 
Value u_47198 = ({ const Value t103173[] = {t_47197, Value(0.0), Value(0.45)}; call(G.ease2_678, undefined, t103173, uint32_t(3)); });
return made(SHAPE(1269), {Value(((-1.35) * num(u_47198))), ({ const Value t103174[] = {Value(0.9), Value(0.16), Value((num(u_47198) * num(u_47198)))}; call(G.mix3_677, undefined, t103174, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t103175[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_47198}; call(G.mid2_680, undefined, t103175, uint32_t(3)); }), ({ const Value t103176[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_47198}; call(G.mid2_680, undefined, t103176, uint32_t(3)); })}), Value(1.0)});
}
// offer 21846
Value w7167(const Call& c) { (void)c;     Value t_47210 = c[0]; 
return made(SHAPE(1270), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// function 25768
Value w7244(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_47551 = c.fn->held_()[0]; const Value side7_47552 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(32), SITE(69434)), NM(63), SITE(69435)))) {
return Value(array());
}
double m3_47553 = ({ double t103767 = G.CELL4_788; (t103767 / G.STEP3_789); }); double N8_47554 = (m3_47553 + (2.0 * G.PAD_790));
Value v_47556 = ({ const Value t103768 = global(NM(126), SITE(69436)); ({ const Value t103769[] = {made(SHAPE(9), {Value(N8_47554)}), Value(function(w7246, "", 2, {side7_47552, n3_47551, Value(m3_47553), self}, 2))}; invoke(t103768, NM(127), SITE(69437), t103769, uint32_t(2)); }); });

(void)(v_47556 = ({ Value t103771 = ({ Value t103770 = v_47556; f7247(t103770, G.HOLE_791, true); }); f7247(t103771, G.HOLE_791, false); }));
(void)(v_47556 = ({ Value t103773 = ({ Value t103772 = v_47556; f7247(t103772, G.LONG2_792, false); }); f7247(t103773, G.LONG2_792, true); }));
Value cut3_47558 = ({ const Value t103774 = v_47556; ({ const Value t103775[] = {Value(function(w7249, "", 2, {side7_47552, n3_47551, Value(m3_47553), self}, 2))}; invoke(t103774, NM(41), SITE(69438), t103775, uint32_t(1)); }); });
return ({ const Value t103776 = cut3_47558; ({ const Value t103777[] = {Value(G.PAD_790), Value((N8_47554 - G.PAD_790))}; invoke(t103776, NM(187), SITE(69439), t103777, uint32_t(2)); }); });
}
// lookOf2 27450
Value w7408(const Call& c) { Globals& G = *now_; (void)c;     Value world_48149 = c[0]; Value i_48150 = c[1]; 
return ({ const Value t105704 = ({ const Value t105703 = ({ Value t105698; t105698 = ({ const Value t105699 = get(world_48149, NM(62), SITE(71110)); const Value t105700 = get(t105699, NM(2245), SITE(71111)); if (t105700.none()) goto L105697; ({ const Value t105701[] = {world_48149, i_48150}; call(t105700, t105699, t105701, uint32_t(2)); }); }); L105697: t105698; }); truthy(t105703) ? t105703 : ({ Value t105702 = G.LOOK4_903; element(t105702, get(get(world_48149, NM(62), SITE(71112)), NM(1), SITE(71113))); }); }); truthy(t105704) ? t105704 : get(G.LOOK4_903, NM(511), SITE(71114)); });
}
// beastBy 27776
Value w7418(const Call& c) { (void)c;     Value kind3_48192 = c[0]; Value t105791 = c[1]; if (t105791.undef()) t105791 = Value(object()); Value o_48193 = t105791; 
return Value(function(w7419, "", 1, {o_48193, kind3_48192}, 0));
}
// function 27960
Value w7445(const Call& c) { (void)c;   const Value S37_48257 = c.fn->held_()[0]; const Value o_48256 = c.fn->held_()[1];  Value a2_48271 = c[0]; 
const Value t106264 = listOf(({ const Value t106261 = S37_48257; ({ const Value t106262[] = {({ const Value t106263 = get(o_48256, NM(931), SITE(71524)); truthy(t106263) ? t106263 : listed({listed({TX(1149), TX(657)}), listed({TX(990), TX(606)}), listed({TX(991), ({ 0.0; undefined; })}), listed({TX(847), ({ 0.0; undefined; })}), listed({TX(1149), TX(657)})}); })}; invoke(t106261, NM(887), SITE(71525), t106262, uint32_t(1)); }); })); Value p_48272 = element(t106264, 0.0); Value h4_48273 = element(t106264, 1.0);
return ({ const Value t106265 = a2_48271; ({ const Value t106266[] = {p_48272, ({ const Value t106267 = S37_48257; ({ const Value t106268[] = {Value(4.0), Value(9.0)}; invoke(t106267, NM(86), SITE(71526), t106268, uint32_t(2)); }); }), made(SHAPE(95), {h4_48273, (equal(h4_48273, TX(657)) ? TX(1150) : ({ 0.0; undefined; }))})}; invoke(t106265, NM(890), SITE(71527), t106266, uint32_t(3)); }); });
}
// function 31897
static Sleeper g7479(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48352 = c[0]; 
Value a2_48353 = ({ const Value t106507 = S37_48352; ({ const Value t106508[] = {TX(665), ({ const Value t106509 = S37_48352; ({ const Value t106510[] = {TX(35), TX(32)}; invoke(t106509, NM(887), SITE(71708), t106510, uint32_t(2)); }); })}; invoke(t106507, NM(888), SITE(71709), t106508, uint32_t(2)); }); });
if (truthy(({ const Value t106511 = S37_48352; ({ const Value t106512[] = {Value(0.5)}; invoke(t106511, NM(571), SITE(71710), t106512, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t106513 = a2_48353; ({ const Value t106514[] = {get(S37_48352, NM(0), SITE(71711))}; invoke(t106513, NM(886), SITE(71712), t106514, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t106515[] = {S37_48352, a2_48353, ({ const Value t106516 = S37_48352; ({ const Value t106517[] = {Value(3.0), Value(9.0)}; invoke(t106516, NM(86), SITE(71713), t106517, uint32_t(2)); }); })}; call(G.idle_5347, undefined, t106515, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t106518 = a2_48353; ({ const Value t106519[] = {Value((equal(get(a2_48353, NM(127), SITE(71714)), TX(35)) ? 1.0 : (-1.0)))}; invoke(t106518, NM(892), SITE(71715), t106519, uint32_t(1)); }); })});
co_return undefined;
}
Value w7479(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7479(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 32475
Value w7523(const Call& c) { (void)c;     Value N8_48487 = c[0]; Value P14_48488 = c[1]; 
return Value(true);
}
// function 33604
Value w7586(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_48674 = c[0]; 
return Value((((((!equal(b_48674, self) && !truthy(get(b_48674, NM(904), SITE(73282)))) && !truthy(get(b_48674, NM(896), SITE(73283)))) && !equal(get(b_48674, NM(924), SITE(73284)), self)) && less(({ const Value t108700[] = {Value(({ Value t108701 = get(b_48674, NM(0), SITE(73285)); (num(t108701) - num(get(self, NM(0), SITE(73286)))); }))}; call(G.abs7_975, undefined, t108700, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t108702[] = {Value(({ Value t108703 = get(b_48674, NM(74), SITE(73287)); (num(t108703) - num(get(self, NM(74), SITE(73288)))); }))}; call(G.abs7_975, undefined, t108702, uint32_t(1)); }), Value(0.3), 0)));
}
// follow 34109
Value w7647(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_48861 = c[0]; Value dt_48862 = c[1]; 
Value o_48863 = get(a2_48861, NM(924), SITE(73797)); Value L2_48864 = get(self, NM(839), SITE(73798));
if (truthy(get(o_48863, NM(896), SITE(73799)))) {
{
(void)({ const bool t109301 = true; set(a2_48861, NM(896), Value(t109301), SITE(73800)); t109301; });
return undefined;
}
}
(void)({ const Value t109302 = get(o_48863, NM(919), SITE(73801)); set(a2_48861, NM(919), t109302, SITE(73802)); t109302; });
(void)({ const Value t109303 = get(o_48863, NM(404), SITE(73803)); set(a2_48861, NM(404), t109303, SITE(73804)); t109303; });
if (truthy(get(o_48863, NM(919), SITE(73805)))) {
{
(void)({ const Value t109304 = get(o_48863, NM(0), SITE(73806)); set(a2_48861, NM(0), t109304, SITE(73807)); t109304; });
(void)({ const Value t109305 = get(o_48863, NM(74), SITE(73808)); set(a2_48861, NM(74), t109305, SITE(73809)); t109305; });
return undefined;
}
}
if (truthy(get(a2_48861, NM(891), SITE(73810)))) {
return undefined;
}
const Value t109307 = listOf(({ const Value t109306 = f1387(a2_48861); truthy(t109306) ? t109306 : listed({Value(0.3), Value(0.1)}); })); Value w_48865 = element(t109307, 0.0); Value h4_48866 = element(t109307, 1.0); double far6_48867 = ({ double t109312 = Jsign(num(({ const Value t109308 = get(a2_48861, NM(906), SITE(73811)); truthy(t109308) ? t109308 : Value(1.0); }))); (t109312 * num(({ const Value t109309[] = {({ const Value t109310[] = {({ const Value t109311 = get(a2_48861, NM(906), SITE(73812)); truthy(t109311) ? t109311 : Value(1.0); })}; call(G.abs7_975, undefined, t109310, uint32_t(1)); }), add(w_48865, Value(0.32))}; call(G.max8_974, undefined, t109309, uint32_t(2)); }))); });
Value X_48868 = ({ Value t109313 = get(o_48863, NM(0), SITE(73813)); add(t109313, Value((num((truthy(get(a2_48861, NM(925), SITE(73816))) ? Value((-num(get(o_48863, NM(85), SITE(73814))))) : get(o_48863, NM(85), SITE(73815)))) * far6_48867))); }); Value Z5_48869 = ({ const Value t109314[] = {({ const Value t109315[] = {Value(9.9), get(o_48863, NM(74), SITE(73817))}; call(G.min8_973, undefined, t109315, uint32_t(2)); }), Value(((num(get(o_48863, NM(74), SITE(73818))) - 0.24) - num(h4_48866)))}; call(G.max8_974, undefined, t109314, uint32_t(2)); });

if (truthy(({ const bool t109317 = (!truthy(get(L2_48864, NM(376), SITE(73819))) && !truthy(get(o_48863, NM(404), SITE(73820)))); !t109317 ? Value(t109317) : ({ Value t109316 = X_48868; f7648(t109316, Z5_48869, L2_48864, a2_48861, w_48865, h4_48866); }); }))) {
{
for (Walk t109318(listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value((-0.75))}), listed({Value(((-2.0) * ({ Value t109320 = X_48868; (num(t109320) - num(get(o_48863, NM(0), SITE(73821)))); }))), Value((-0.1))}), listed({Value(((-2.0) * ({ Value t109321 = X_48868; (num(t109321) - num(get(o_48863, NM(0), SITE(73822)))); }))), Value((-0.5))}), listed({Value(0.0), Value(0.5)})})); t109318.next();) { const Value t109319 = listOf(t109318.now()); Value u_48877 = element(t109319, 0.0); Value v_48878 = element(t109319, 1.0);
if ((less(add(Z5_48869, v_48878), Value(9.7), 1) && !truthy(({ Value t109322 = add(X_48868, u_48877); f7648(t109322, add(Z5_48869, v_48878), L2_48864, a2_48861, w_48865, h4_48866); })))) {
{
(void)(X_48868 = add(X_48868, u_48877));
(void)(Z5_48869 = add(Z5_48869, v_48878));
break;
}
}
}
}
}
double d_48871 = ({ Value t109323 = X_48868; (num(t109323) - num(get(a2_48861, NM(0), SITE(73823)))); }); double dz_48872 = ({ Value t109324 = Z5_48869; (num(t109324) - num(get(a2_48861, NM(74), SITE(73824)))); }); Value D9_48873 = ({ const Value t109325[] = {Value(d_48871), Value(dz_48872)}; call(G.hypot5_976, undefined, t109325, uint32_t(2)); });
Value D02_48874 = D9_48873;
if (((less(D9_48873, Value(1.3), 1) && !truthy(get(o_48863, NM(404), SITE(73825)))) && !truthy(get(L2_48864, NM(376), SITE(73826))))) {
{
Value W6_48879 = ({ const Value t109326 = L2_48864; ({ const Value t109327[] = {get(a2_48861, NM(0), SITE(73827)), get(a2_48861, NM(74), SITE(73828)), X_48868, Z5_48869, a2_48861}; invoke(t109326, NM(1204), SITE(73829), t109327, uint32_t(5)); }); }); Value q2_48880 = ({ const Value t109332 = ({ const bool t109331 = less(({ const Value t109328[] = {Value(({ Value t109329 = element(element(W6_48879, 0.0), 0.0); (num(t109329) - num(get(a2_48861, NM(0), SITE(73830)))); })), Value(({ Value t109330 = element(element(W6_48879, 0.0), 1.0); (num(t109330) - num(get(a2_48861, NM(74), SITE(73831)))); }))}; call(G.hypot5_976, undefined, t109328, uint32_t(2)); }), Value(0.15), 0); !t109331 ? Value(t109331) : element(W6_48879, 1.0); }); truthy(t109332) ? t109332 : element(W6_48879, 0.0); });
(void)(d_48871 = ({ Value t109333 = element(q2_48880, 0.0); (num(t109333) - num(get(a2_48861, NM(0), SITE(73832)))); }));
(void)(dz_48872 = ({ Value t109334 = element(q2_48880, 1.0); (num(t109334) - num(get(a2_48861, NM(74), SITE(73833)))); }));
(void)(D9_48873 = ({ const Value t109336 = ({ const Value t109335[] = {Value(d_48871), Value(dz_48872)}; call(G.hypot5_976, undefined, t109335, uint32_t(2)); }); truthy(t109336) ? t109336 : Value(0.01); }));
}
}
if ((less(D9_48873, Value(0.12), 1) || (({ Value t109337 = get(o_48863, NM(79), SITE(73834)); !equal(t109337, ({ 0.0; undefined; })); }) && less(D9_48873, Value(0.02), 1)))) {
{
Value v_48881 = ({ const Value t109338[] = {Value((num(D02_48874) * 2.2)), Value(0.5), Value((truthy(get(o_48863, NM(304), SITE(73835))) ? 4.4 : 2.0))}; call(G.clamp5_979, undefined, t109338, uint32_t(3)); }); Value q2_48882 = ({ const Value t109339[] = {D9_48873, Value((num(v_48881) * num(dt_48862)))}; call(G.min8_973, undefined, t109339, uint32_t(2)); }); Value to_48883 = (truthy(({ const Value t109349 = ({ const Value t109348 = get(L2_48864, NM(376), SITE(73840)); truthy(t109348) ? t109348 : get(o_48863, NM(404), SITE(73841)); }); truthy(t109349) ? t109349 : Value(less(D02_48874, Value(9.0), 1)); })) ? listed({Value(({ double t109340 = d_48871; (t109340 / num(D9_48873)); })), Value(({ double t109341 = dz_48872; (t109341 / num(D9_48873)); }))}) : ({ const Value t109347 = ({ const Value t109342[] = {L2_48864, a2_48861, ({ Value t109343 = get(a2_48861, NM(0), SITE(73836)); add(t109343, Value(d_48871)); }), ({ Value t109344 = get(a2_48861, NM(74), SITE(73837)); add(t109344, Value(dz_48872)); }), made(SHAPE(55), {v_48881}), made(SHAPE(1307), {Value((less(get(a2_48861, NM(356), SITE(73838)), Value(6.0), 1) ? 0.5 : 1.0))})}; call(G.ahead_5363, undefined, t109342, uint32_t(6)); }); truthy(t109347) ? t109347 : ((less(D02_48874, Value(2.6), 1) && less(get(a2_48861, NM(356), SITE(73839)), Value(9.0), 1)) ? listed({Value(({ double t109345 = d_48871; (t109345 / num(D9_48873)); })), Value(({ double t109346 = dz_48872; (t109346 / num(D9_48873)); }))}) : null); }));
(void)({ const Value t109354 = (truthy(to_48883) ? ({ const Value t109350[] = {Value(0.0), Value(({ Value t109352 = ({ const Value t109351 = get(a2_48861, NM(356), SITE(73842)); truthy(t109351) ? t109351 : Value(0.0); }); (num(t109352) - (num(dt_48862) * 0.5)); }))}; call(G.max8_974, undefined, t109350, uint32_t(2)); }) : add(({ const Value t109353 = get(a2_48861, NM(356), SITE(73843)); truthy(t109353) ? t109353 : Value(0.0); }), dt_48862)); set(a2_48861, NM(356), t109354, SITE(73844)); t109354; });
if (truthy(({ const bool t109362 = !truthy(to_48883); t109362 ? Value(t109362) : ({ const bool t109361 = (!truthy(get(a2_48861, NM(404), SITE(73845))) && less(D02_48874, Value(5.0), 0)); !t109361 ? Value(t109361) : ({ const Value t109355 = L2_48864; ({ const Value t109356[] = {({ Value t109358 = get(a2_48861, NM(0), SITE(73846)); add(t109358, Value(({ Value t109357 = element(to_48883, 0.0); (num(t109357) * num(add(q2_48882, Value(0.1)))); }))); }), ({ Value t109360 = get(a2_48861, NM(74), SITE(73847)); add(t109360, Value(({ Value t109359 = element(to_48883, 1.0); (num(t109359) * num(add(q2_48882, Value(0.1)))); }))); }), get(a2_48861, NM(0), SITE(73848)), get(a2_48861, NM(74), SITE(73849))}; invoke(t109355, NM(909), SITE(73850), t109356, uint32_t(4)); }); }); }); }))) {
{
(void)({ const Value t109363 = a2_48861; invoke(t109363, NM(497), SITE(73851), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t109364 = a2_48861; const Value t109366 = get(t109364, NM(0), SITE(73852)); const Value t109367 = add(t109366, Value((num(element(to_48883, 0.0)) * num(q2_48882)))); set(t109364, NM(0), t109367, SITE(73853)); t109367; });
(void)({ const Value t109368 = a2_48861; const Value t109370 = get(t109368, NM(74), SITE(73854)); const Value t109371 = add(t109370, Value((num(element(to_48883, 1.0)) * num(q2_48882)))); set(t109368, NM(74), t109371, SITE(73855)); t109371; });
if ((less(({ const Value t109372[] = {Value(d_48871)}; call(G.abs7_975, undefined, t109372, uint32_t(1)); }), Value(0.06), 1) && less(({ const Value t109373[] = {element(to_48883, 0.0)}; call(G.abs7_975, undefined, t109373, uint32_t(1)); }), Value(0.3), 1))) {
(void)({ const double t109374 = (less(element(to_48883, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); set(a2_48861, NM(85), Value(t109374), SITE(73856)); t109374; });
}
(void)({ const Value t109375 = listed({Value((num(element(to_48883, 0.0)) * num(v_48881))), Value((num(element(to_48883, 1.0)) * num(v_48881)))}); set(a2_48861, NM(951), t109375, SITE(73857)); t109375; });
(void)({ const Value t109376 = a2_48861; ({ const Value t109377[] = {q2_48882, v_48881}; invoke(t109376, NM(1647), SITE(73858), t109377, uint32_t(2)); }); });
(void)({ const double t109378 = 0.0; set(a2_48861, NM(727), Value(t109378), SITE(73859)); t109378; });
}
} else {
{
(void)({ const Value t109379 = a2_48861; invoke(t109379, NM(497), SITE(73860), nullptr, uint32_t(0)); });
if (({ Value t109380 = get(o_48863, NM(79), SITE(73861)); !equal(t109380, ({ 0.0; undefined; })); })) {
(void)({ const Value t109381 = get(o_48863, NM(85), SITE(73862)); set(a2_48861, NM(85), t109381, SITE(73863)); t109381; });
}
}
}
return undefined;
}
// table 34280
Value w7662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48930 = c[0]; Value t109563 = c[1]; if (t109563.undef()) t109563 = Value(0.0); Value x_48931 = t109563; 
Value F6_48932 = ({ const Value t109565 = ({ const Value t109564 = get(self, NM(1508), SITE(74066)); truthy(t109564) ? t109564 : Value(array()); }); ({ const Value t109566[] = {Value(function(w7663, "", 1, {}, 2))}; invoke(t109565, NM(4), SITE(74067), t109566, uint32_t(1)); }); });
if ((!truthy(lengthOf(F6_48932, SITE(74068))) || ((!truthy(get(get(S37_48930, NM(857), SITE(74069)), NM(1115), SITE(74070))) && less(lengthOf(F6_48932, SITE(74071)), Value(2.0), 0)) && !truthy(get(self, NM(1661), SITE(74072)))))) {
return null;
}
Value t_48933 = element(({ const Value t109567 = F6_48932; ({ const Value t109568[] = {Value(function(w7664, "", 2, {x_48931}, 2))}; invoke(t109567, NM(21), SITE(74073), t109568, uint32_t(1)); }); }), 0.0);
(void)({ const Value t109569 = S37_48930; set(t_48933, NM(1752), t109569, SITE(74074)); t109569; });
return t_48933;
}
// all 34300
Value w7666(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_48942 = Value(array());
for (Walk t109595(get(self, NM(2645), SITE(74102))); t109595.next();) { Value S37_48943 = t109595.now();
(void)({ const Value t109596 = l_48942; ({ Arr* t109597 = array(1); spread(t109597, get(S37_48943, NM(156), SITE(74103))); const Value t109597r = invoke(t109596, NM(5), SITE(74104), t109597->a, uint32_t(t109597->n)); keep(t109597); t109597r; }); });
}
if (truthy(get(self, NM(2648), SITE(74105)))) {
(void)({ const Value t109598 = l_48942; ({ Arr* t109599 = array(1); spread(t109599, get(get(self, NM(2648), SITE(74106)), NM(156), SITE(74107))); const Value t109599r = invoke(t109598, NM(5), SITE(74108), t109599->a, uint32_t(t109599->n)); keep(t109599); t109599r; }); });
}
return l_48942;
}
// function 34407
Value w7688(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value r_48990 = c.fn->held_()[0]; const Value only2_48991 = c.fn->held_()[1];  Value p_49002 = c[0]; 
return ({ const Value t109804 = ({ const Value t109801 = ({ const bool t109798 = equal(get(p_49002, NM(97), SITE(74290)), r_48990); !t109798 ? Value(t109798) : ({ const bool t109797 = !truthy(only2_48991); t109797 ? Value(t109797) : ({ const Value t109795 = only2_48991; ({ const Value t109796[] = {get(p_49002, NM(1), SITE(74291))}; invoke(t109795, NM(10), SITE(74292), t109796, uint32_t(1)); }); }); }); }); !truthy(t109801) ? t109801 : ({ const Value t109799 = self; ({ const Value t109800[] = {p_49002}; invoke(t109799, NM(2567), SITE(74293), t109800, uint32_t(1)); }); }); }); !truthy(t109804) ? t109804 : Value(!truthy(({ const Value t109802 = get(self, NM(2645), SITE(74294)); ({ const Value t109803[] = {Value(function(w7689, "", 1, {p_49002}, 2))}; invoke(t109802, NM(8), SITE(74295), t109803, uint32_t(1)); }); }))); });
}
// tyre 34894
Value w7792(const Call& c) { Globals& G = *now_; (void)c;     Value K_49536 = c[0]; Value a2_49537 = c[1]; Value x_49538 = c[2]; Value y_49539 = c[3]; Value m3_49540 = c[4]; Value t_49541 = c[5]; Value line8_49542 = c[6]; 
Value P14_49543 = ({ const Value t110593[] = {K_49536, a2_49537, x_49538, y_49539, m3_49540, line8_49542}; call(G.pen2_997, undefined, t110593, uint32_t(6)); });
(void)({ const Value t110594 = P14_49543; ({ const Value t110595[] = {Value(0.0), Value(0.31), Value(0.31), ({ const Value t110596[] = {TX(418)}; call(t_49541, undefined, t110596, uint32_t(1)); })}; invoke(t110594, NM(207), SITE(74823), t110595, uint32_t(4)); }); });
(void)({ const Value t110597 = P14_49543; ({ const Value t110598[] = {Value(0.0), Value(0.31), Value(0.16), ({ const Value t110599[] = {TX(69)}; call(t_49541, undefined, t110599, uint32_t(1)); }), Value(false)}; invoke(t110597, NM(207), SITE(74824), t110598, uint32_t(5)); }); });
return undefined;
}
// P8 35540
Value w7836(const Call& c) { Globals& G = *now_; (void)c;     Value t_49842 = c[0]; 
return (truthy(({ const Value t111549 = t_49842; !truthy(t111549) ? t111549 : Value(G.DOM6_1008); })) ? ({ const Value t111548[] = {t_49842}; construct(global(NM(342), SITE(75509)), t111548, uint32_t(1)); }) : t_49842);
}
// clamp6 37427
Value w7888(const Call& c) { (void)c;     Value v_50090 = c[0]; Value t112019 = c[1]; if (t112019.undef()) t112019 = Value(0.0); Value a2_50091 = t112019; Value t112020 = c[2]; if (t112020.undef()) t112020 = Value(1.0); Value b_50092 = t112020; 
return (less(v_50090, a2_50091, 0) ? a2_50091 : (less(v_50090, b_50092, 1) ? b_50092 : v_50090));
}
// function 43279
Value w8038(const Call& c) { (void)c;   const Value o_50712 = c.fn->held_()[0]; const Value u_50719 = c.fn->held_()[1];   
return Value((num(add(o_50712, u_50719)) - 0.2));
}
// function 43280
Value w8040(const Call& c) { (void)c;   const Value o_50712 = c.fn->held_()[0];   
return Value((num(o_50712) - 0.3));
}
// gaps 43558
Value w8091(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_51022 = c[0]; Value k_51023 = c[1]; 
return ({ const Value t113843 = self; ({ const Value t113844[] = {get(self, NM(601), SITE(76897)), add(Value((num(j_51022) * 16.0)), k_51023), Value(function(w8092, "", 0, {j_51022, k_51023, self}, 2)), Value(700.0)}; invoke(t113843, NM(606), SITE(76898), t113844, uint32_t(4)); }); });
}
// tileRow 44225
Value w8115(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.G4_1189)) {
(void)({ const Value t113989 = ({ Value t113988 = G.going_1193; if (!truthy(t113988)) { t113988 = call(G.tiles_5406, undefined, nullptr, uint32_t(0)); G.going_1193 = t113988; } t113988; }); invoke(t113989, NM(469), SITE(76974), nullptr, uint32_t(0)); });
}
return undefined;
}
// make6 45428
Value w8194(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value kind3_51791 = c.fn->held_()[0]; const Value cw_51792 = c.fn->held_()[1]; const Value ch2_51793 = c.fn->held_()[2]; const Value seed2_51794 = c.fn->held_()[3]; const Value p_51795 = c.fn->held_()[4];  Value key8_51802 = c[0]; Value ph_51803 = c[1]; 
Value q3_51804 = made(SHAPE(1404), {key8_51802, kind3_51791, cw_51792, ch2_51793, seed2_51794, p_51795, null, null, ph_51803, Value(0.0), null, Value((-1.0)), Value(0.0), Value(0.0), Value(0.0), null, null, ({ Value t114936 = G.LOOK5_1247; element(t114936, element(G.KIN2_1248, kind3_51791)); })});
(void)({ const Value t114937 = get(self, NM(413), SITE(77213)); ({ const Value t114938[] = {key8_51802, q3_51804}; invoke(t114937, NM(150), SITE(77214), t114938, uint32_t(2)); }); });
return q3_51804;
}
// ask 45463
Value w8195(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51807 = c[0]; Value seen2_51808 = c[1]; Value light4_51809 = c[2]; Value order3_51810 = c[3]; 
(void)({ const Value t114939 = get(self, NM(86), SITE(77215)); set(q2_51807, NM(2676), t114939, SITE(77216)); t114939; });
(void)({ const Value t114940 = light4_51809; set(q2_51807, NM(233), t114940, SITE(77217)); t114940; });
(void)({ const Value t114941 = seen2_51808; set(q2_51807, NM(1336), t114941, SITE(77218)); t114941; });
if (!truthy(get(q2_51807, NM(100), SITE(77219)))) {
{
double v_51813 = ((num(seen2_51808) * num(({ const Value t114942 = order3_51810; !t114942.none() ? t114942 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(1804), SITE(77220))) && less(Value(v_51813), get(self, NM(2169), SITE(77221)), 1))) {
{
(void)({ const double t114943 = v_51813; set(self, NM(2169), Value(t114943), SITE(77222)); t114943; });
(void)({ const Value t114944 = q2_51807; set(self, NM(2670), t114944, SITE(77223)); t114944; });
}
}
return null;
}
}
double wait_51811 = ({ Value t114945 = get(self, NM(86), SITE(77224)); (num(t114945) - num(get(q2_51807, NM(6), SITE(77225)))); }); Value due2_51812 = (truthy(get(q2_51807, NM(642), SITE(77232))) ? Value(({ double t114949 = (({ Value t114946 = get(q2_51807, NM(86), SITE(77226)); !equal(t114946, get(get(light4_51809, NM(190), SITE(77227)), NM(86), SITE(77228))); }) ? (wait_51811 / 14.0) : 0.0); (t114949 + ({ double t114948 = (({ Value t114947 = get(self, NM(94), SITE(77229)); (num(t114947) - num(get(q2_51807, NM(2677), SITE(77230)))); }) / 2.2); (t114948 * (truthy(get(q2_51807, NM(169), SITE(77231))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen2_51808));
if (((less(due2_51812, Value(1.0), 1) && less(due2_51812, get(self, NM(1143), SITE(77233)), 1)) && !equal(({ Value t114951; t114951 = ({ const Value t114952 = get(self, NM(2669), SITE(77234)); if (t114952.none()) goto L114950; get(t114952, NM(524), SITE(77235)); }); L114950: t114951; }), q2_51807))) {
{
(void)({ const Value t114953 = due2_51812; set(self, NM(1143), t114953, SITE(77236)); t114953; });
(void)({ const Value t114954 = q2_51807; set(self, NM(359), t114954, SITE(77237)); t114954; });
}
}
return (truthy(({ const Value t114955 = get(q2_51807, NM(642), SITE(77238)); !truthy(t114955) ? t114955 : Value(!truthy(get(q2_51807, NM(1313), SITE(77239)))); })) ? q2_51807 : null);
}
// kind 46067
Value w8214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t115315 = ({ Value t115312; t115312 = ({ const Value t115314 = ({ Value t115313 = G.KINDS__1265; element(t115313, get(get(self, NM(1115), SITE(77656)), NM(287), SITE(77657))); }); if (t115314.none()) goto L115311; element(t115314, 0.0); }); L115311: t115312; }); truthy(t115315) ? t115315 : TX(26); });
}
// flood 47929
Value w8364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52842 = c[0]; Value R3_52843 = c[1]; 
const Value t118083 = K_52842; needObject(t118083); Value c2_52844 = get(t118083, NM(99), SITE(79979)); Value css11_52845 = get(t118083, NM(188), SITE(79980)); Value mixc12_52846 = get(t118083, NM(189), SITE(79981)); Value L2_52847 = get(t118083, NM(190), SITE(79982)); Value PX_52848 = get(t118083, NM(260), SITE(79983)); Value PY_52849 = get(t118083, NM(261), SITE(79984)); Value world_52850 = get(t118083, NM(90), SITE(79985)); Value f3_52851 = get(t118083, NM(154), SITE(79986)); Value dz_52852 = get(t118083, NM(249), SITE(79987)); Value WHITE30_52853 = get(t118083, NM(992), SITE(79988)); Value time_52854 = get(t118083, NM(94), SITE(79989)); Value l_52855 = ({ const Value t118086 = ({ const Value t118084 = get(self, NM(736), SITE(79990)); ({ const Value t118085[] = {Value((num(get(K_52842, NM(88), SITE(79991))) - 90.0)), add(get(K_52842, NM(89), SITE(79992)), Value(90.0))}; invoke(t118084, NM(2704), SITE(79993), t118085, uint32_t(2)); }); }); set(self, NM(2367), t118086, SITE(79994)); t118086; });
if (!truthy(lengthOf(l_52855, SITE(79995)))) {
return undefined;
}
for (Walk t118087(l_52855); t118087.next();) { Value q2_52856 = t118087.now();
{
if ((({ Value t118088 = get(q2_52856, NM(479), SITE(79996)); less(t118088, get(K_52842, NM(88), SITE(79997)), 0); }) || ({ Value t118089 = get(q2_52856, NM(127), SITE(79998)); less(t118089, get(K_52842, NM(89), SITE(79999)), 1); }))) {
continue;
}
Value back4_52857 = add(get(R3_52843, NM(1359), SITE(80000)), Value(9.0)); double low9_52858 = 23.0; Value y02_52859 = ({ const Value t118090[] = {get(q2_52856, NM(38), SITE(80001)), back4_52857}; call(PY_52849, undefined, t118090, uint32_t(2)); }); Value y12_52860 = ({ const Value t118091[] = {get(q2_52856, NM(38), SITE(80002)), Value(low9_52858)}; call(PY_52849, undefined, t118091, uint32_t(2)); }); Value g_52861 = ({ const Value t118092 = c2_52844; ({ const Value t118093[] = {Value(0.0), y02_52859, Value(0.0), y12_52860}; invoke(t118092, NM(225), SITE(80003), t118093, uint32_t(4)); }); }); Value mud_52862 = ({ const Value t118094[] = {({ const Value t118095 = L2_52847; ({ const Value t118096[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t118095, NM(229), SITE(80004), t118096, uint32_t(1)); }); }), get(L2_52847, NM(238), SITE(80005)), Value(0.3)}; call(mixc12_52846, undefined, t118094, uint32_t(3)); });
(void)({ const Value t118097 = g_52861; ({ const Value t118098[] = {Value(0.0), ({ const Value t118099[] = {({ const Value t118100[] = {get(L2_52847, NM(238), SITE(80006)), WHITE30_52853, Value((0.12 * num(get(L2_52847, NM(223), SITE(80007)))))}; call(mixc12_52846, undefined, t118100, uint32_t(3)); }), Value(0.95)}; call(css11_52845, undefined, t118099, uint32_t(2)); })}; invoke(t118097, NM(226), SITE(80008), t118098, uint32_t(2)); }); });
(void)({ const Value t118101 = g_52861; ({ const Value t118102[] = {Value(0.45), ({ const Value t118103[] = {({ const Value t118104[] = {mud_52862, get(L2_52847, NM(238), SITE(80009)), Value(0.45)}; call(mixc12_52846, undefined, t118104, uint32_t(3)); }), Value(0.94)}; call(css11_52845, undefined, t118103, uint32_t(2)); })}; invoke(t118101, NM(226), SITE(80010), t118102, uint32_t(2)); }); });
(void)({ const Value t118105 = g_52861; ({ const Value t118106[] = {Value(0.66), ({ const Value t118107[] = {mud_52862, Value(0.88)}; call(css11_52845, undefined, t118107, uint32_t(2)); })}; invoke(t118105, NM(226), SITE(80011), t118106, uint32_t(2)); }); });
(void)({ const Value t118108 = g_52861; ({ const Value t118109[] = {Value(1.0), ({ const Value t118110[] = {mud_52862, Value(0.0)}; call(css11_52845, undefined, t118110, uint32_t(2)); })}; invoke(t118108, NM(226), SITE(80012), t118109, uint32_t(2)); }); });
Value a2_52863 = get(q2_52856, NM(127), SITE(80013)); Value b_52864 = get(q2_52856, NM(479), SITE(80014)); double e_52865 = 5.0;
(void)({ const Value t118111 = c2_52844; invoke(t118111, NM(132), SITE(80015), nullptr, uint32_t(0)); });
(void)({ const Value t118112 = c2_52844; ({ const Value t118113[] = {({ const Value t118114[] = {a2_52863, Value(32.0)}; call(PX_52848, undefined, t118114, uint32_t(2)); }), ({ const Value t118115[] = {get(q2_52856, NM(38), SITE(80016)), Value(32.0)}; call(PY_52849, undefined, t118115, uint32_t(2)); })}; invoke(t118112, NM(139), SITE(80017), t118113, uint32_t(2)); }); });
(void)({ const Value t118116 = c2_52844; ({ const Value t118117[] = {({ const Value t118118[] = {add(a2_52863, Value(e_52865)), back4_52857}; call(PX_52848, undefined, t118118, uint32_t(2)); }), y02_52859, ({ const Value t118119[] = {add(a2_52863, Value((e_52865 * 3.0))), back4_52857}; call(PX_52848, undefined, t118119, uint32_t(2)); }), y02_52859}; invoke(t118116, NM(322), SITE(80018), t118117, uint32_t(4)); }); });
(void)({ const Value t118120 = c2_52844; ({ const Value t118121[] = {({ const Value t118122[] = {Value((num(b_52864) - (e_52865 * 3.0))), back4_52857}; call(PX_52848, undefined, t118122, uint32_t(2)); }), y02_52859}; invoke(t118120, NM(138), SITE(80019), t118121, uint32_t(2)); }); });
(void)({ const Value t118123 = c2_52844; ({ const Value t118124[] = {({ const Value t118125[] = {Value((num(b_52864) - e_52865)), back4_52857}; call(PX_52848, undefined, t118125, uint32_t(2)); }), y02_52859, ({ const Value t118126[] = {b_52864, Value(32.0)}; call(PX_52848, undefined, t118126, uint32_t(2)); }), ({ const Value t118127[] = {get(q2_52856, NM(38), SITE(80020)), Value(32.0)}; call(PY_52849, undefined, t118127, uint32_t(2)); })}; invoke(t118123, NM(322), SITE(80021), t118124, uint32_t(4)); }); });
(void)({ const Value t118128 = c2_52844; ({ const Value t118129[] = {({ const Value t118130[] = {Value((num(b_52864) - e_52865)), Value(low9_52858)}; call(PX_52848, undefined, t118130, uint32_t(2)); }), y12_52860, ({ const Value t118131[] = {Value((num(b_52864) - (e_52865 * 3.0))), Value(low9_52858)}; call(PX_52848, undefined, t118131, uint32_t(2)); }), y12_52860}; invoke(t118128, NM(322), SITE(80022), t118129, uint32_t(4)); }); });
(void)({ const Value t118132 = c2_52844; ({ const Value t118133[] = {({ const Value t118134[] = {add(a2_52863, Value((e_52865 * 3.0))), Value(low9_52858)}; call(PX_52848, undefined, t118134, uint32_t(2)); }), y12_52860}; invoke(t118132, NM(138), SITE(80023), t118133, uint32_t(2)); }); });
(void)({ const Value t118135 = c2_52844; ({ const Value t118136[] = {({ const Value t118137[] = {add(a2_52863, Value(e_52865)), Value(low9_52858)}; call(PX_52848, undefined, t118137, uint32_t(2)); }), y12_52860, ({ const Value t118138[] = {a2_52863, Value(32.0)}; call(PX_52848, undefined, t118138, uint32_t(2)); }), ({ const Value t118139[] = {get(q2_52856, NM(38), SITE(80024)), Value(32.0)}; call(PY_52849, undefined, t118139, uint32_t(2)); })}; invoke(t118135, NM(322), SITE(80025), t118136, uint32_t(4)); }); });
(void)({ const Value t118140 = g_52861; set(c2_52844, NM(49), t118140, SITE(80026)); t118140; });
(void)({ const Value t118141 = c2_52844; invoke(t118141, NM(134), SITE(80027), nullptr, uint32_t(0)); });
(void)({ const Value t118142 = c2_52844; invoke(t118142, NM(132), SITE(80028), nullptr, uint32_t(0)); });
{ double i_52866 = 0.0;
for (; (i_52866 < 26.0); (i_52866 = (i_52866 + 1.0))) {
{
Value z_52867 = ({ const Value t118144[] = {Value((low9_52858 + 1.0)), Value((num(back4_52857) - 1.0)), ({ const Value t118145[] = {Value(5.0), Value(i_52866)}; call(G.hash_29, undefined, t118145, uint32_t(2)); })}; call(G.mix_26, undefined, t118144, uint32_t(3)); }); Value X_52868 = ({ Value t118149 = ({ const Value t118146[] = {add(a2_52863, Value(6.0)), Value((num(b_52864) - 6.0)), ({ const Value t118147[] = {Value(6.0), Value(i_52866)}; call(G.hash_29, undefined, t118147, uint32_t(2)); })}; call(G.mix_26, undefined, t118146, uint32_t(3)); }); add(t118149, Value((std::sin(({ double t118148 = (num(time_52854) * 0.7); (t118148 + i_52866); })) * 0.8))); }); double w_52869 = ({ double t118151 = ((0.5 + (1.4 * num(({ const Value t118150[] = {Value(7.0), Value(i_52866)}; call(G.hash_29, undefined, t118150, uint32_t(2)); })))) * num(f3_52851)); (t118151 / num(add(z_52867, dz_52852))); }); Value x_52870 = ({ const Value t118152[] = {X_52868, z_52867}; call(PX_52848, undefined, t118152, uint32_t(2)); }); Value y_52871 = ({ const Value t118153[] = {get(q2_52856, NM(38), SITE(80029)), z_52867}; call(PY_52849, undefined, t118153, uint32_t(2)); });
(void)({ const Value t118154 = c2_52844; ({ const Value t118155[] = {Value((num(x_52870) - w_52869)), y_52871}; invoke(t118154, NM(139), SITE(80030), t118155, uint32_t(2)); }); });
(void)({ const Value t118156 = c2_52844; ({ const Value t118157[] = {x_52870, Value((num(y_52871) - 0.9)), add(x_52870, Value(w_52869)), y_52871}; invoke(t118156, NM(322), SITE(80031), t118157, uint32_t(4)); }); });
}
} }
(void)({ const Value t118160 = ({ const Value t118158[] = {({ const Value t118159[] = {get(L2_52847, NM(238), SITE(80032)), WHITE30_52853, Value(0.5)}; call(mixc12_52846, undefined, t118159, uint32_t(3)); }), Value(0.4)}; call(css11_52845, undefined, t118158, uint32_t(2)); }); set(c2_52844, NM(131), t118160, SITE(80033)); t118160; });
(void)({ const double t118161 = 0.8; set(c2_52844, NM(135), Value(t118161), SITE(80034)); t118161; });
(void)({ const Value t118162 = c2_52844; invoke(t118162, NM(136), SITE(80035), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 49094
Value w8441(const Call& c) { (void)c;   const Value turn4_53578 = c.fn->held_()[0]; const Value X_53580 = c.fn->held_()[1]; const Value paint4_53579 = c.fn->held_()[2];   
return ({ const Value t119391[] = {X_53580, paint4_53579}; call(turn4_53578, undefined, t119391, uint32_t(2)); });
}
// function 54865
Value w8605(const Call& c) { (void)c;     Value e_54643 = c[0]; 
return listed({listed({Value(((-20.0) + (num(e_54643) * 5.2))), Value((0.4 + (num(e_54643) * 0.42)))}), listed({Value(((-20.0) + (num(e_54643) * 5.2))), Value((1.4 + (num(e_54643) * 0.42)))})});
}
// single 55086
Value w8640(const Call& c) { (void)c;     Value f3_54810 = c[0]; 
return Value(function(w8641, "", 3, {f3_54810}, 2));
}
// warm4 55384
Value w8671(const Call& c) { (void)c;     Value e_54959 = c[0]; 
return Value(less(get(e_54959, NM(300), SITE(82985)), Value(0.25), 0));
}
// set3 56657
Value w8802(const Call& c) { (void)c;     Value n3_55470 = c[0]; Value f3_55471 = c[1]; 
return ({ const Value t123755 = global(NM(126), SITE(83656)); ({ const Value t123756[] = {made(SHAPE(9), {n3_55470}), Value(function(w8803, "", 2, {f3_55471}, 2))}; invoke(t123755, NM(127), SITE(83657), t123756, uint32_t(2)); }); });
}
// motel 57184
Value w8838(const Call& c) { Globals& G = *now_; (void)c;     Value K_55616 = c[0]; Value i_55617 = c[1]; Value T4_55618 = c[2]; 
const Value t123925 = T4_55618; needObject(t123925); Value r_55619 = get(t123925, NM(97), SITE(83713)); Value P14_55620 = ({ const Value t123926[] = {K_55616, get(T4_55618, NM(76), SITE(83714)), add(get(T4_55618, NM(33), SITE(83715)), Value(1.0)), get(T4_55618, NM(191), SITE(83716)), get(T4_55618, NM(195), SITE(83717))}; call(G.pen3_1569, undefined, t123926, uint32_t(5)); }); Value mat5_55621 = ({ const Value t123927[] = {K_55616}; call(G.near5_1567, undefined, t123927, uint32_t(1)); }); double n3_55622 = 7.0; Value wall4_55623 = ({ const Value t123928[] = {({ Value t123930 = listed({listed({Value(226.0), Value(206.0), Value(176.0)}), listed({Value(206.0), Value(188.0), Value(166.0)}), listed({Value(214.0), Value(158.0), Value(132.0)}), listed({Value(176.0), Value(196.0), Value(190.0)})}); element(t123930, double(i32((num(({ const Value t123929[] = {Value(1.0)}; call(r_55619, undefined, t123929, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_55621, undefined, t123928, uint32_t(1)); }); Value door4_55624 = ({ const Value t123931[] = {({ Value t123933 = listed({listed({Value(62.0), Value(138.0), Value(142.0)}), listed({Value(178.0), Value(72.0), Value(58.0)}), listed({Value(202.0), Value(146.0), Value(62.0)}), listed({Value(84.0), Value(108.0), Value(152.0)})}); element(t123933, double(i32((num(({ const Value t123932[] = {Value(2.0)}; call(r_55619, undefined, t123932, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_55621, undefined, t123931, uint32_t(1)); }); Value roof4_55625 = ({ const Value t123934[] = {listed({Value(122.0), Value(92.0), Value(78.0)})}; call(mat5_55621, undefined, t123934, uint32_t(1)); }); const Value t123935 = K_55616; needObject(t123935); Value c2_55626 = get(t123935, NM(99), SITE(83718));
(void)({ const double t123936 = 0.9; set(c2_55626, NM(135), Value(t123936), SITE(83719)); t123936; });
(void)({ const Value t123937 = P14_55620; ({ const Value t123938[] = {Value(4.0), Value(0.0), Value((n3_55622 * 4.3)), Value(2.9), wall4_55623}; invoke(t123937, NM(204), SITE(83720), t123938, uint32_t(5)); }); });
{ double e_55628 = 0.0;
for (; (e_55628 < n3_55622); (e_55628 = (e_55628 + 1.0))) {
{
double a2_55629 = (4.0 + (e_55628 * 4.3));
(void)({ const Value t123940 = P14_55620; ({ const Value t123941[] = {Value((a2_55629 + 0.5)), Value(0.0), Value(0.95), Value(2.05), door4_55624}; invoke(t123940, NM(204), SITE(83721), t123941, uint32_t(5)); }); });
(void)({ const Value t123942 = P14_55620; ({ const Value t123943[] = {Value((a2_55629 + 1.8)), Value(0.85), Value(1.8), Value(1.1), ({ const Value t123944[] = {K_55616, ({ const Value t123945[] = {Value((20.0 + e_55628))}; call(r_55619, undefined, t123945, uint32_t(1)); })}; call(G.pane2_1568, undefined, t123944, uint32_t(2)); }), Value(true)}; invoke(t123942, NM(204), SITE(83722), t123943, uint32_t(6)); }); });
(void)({ const Value t123946 = P14_55620; ({ const Value t123947[] = {Value((a2_55629 + 2.0)), Value(0.2), Value(1.1), Value(0.5), ({ const Value t123948[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(mat5_55621, undefined, t123948, uint32_t(1)); }), Value(false)}; invoke(t123946, NM(204), SITE(83723), t123947, uint32_t(6)); }); });
if (less(get(get(K_55616, NM(190), SITE(83724)), NM(179), SITE(83725)), Value(0.01), 1)) {
{
(void)({ const Value t123951 = ({ const Value t123949 = K_55616; ({ const Value t123950[] = {G.WARM8_1563, get(get(K_55616, NM(190), SITE(83726)), NM(179), SITE(83727))}; invoke(t123949, NM(188), SITE(83728), t123950, uint32_t(2)); }); }); set(c2_55626, NM(49), t123951, SITE(83729)); t123951; });
(void)({ const Value t123952 = c2_55626; ({ const Value t123953[] = {Value((num(({ const Value t123954 = P14_55620; ({ const Value t123955[] = {Value((a2_55629 + 1.62))}; invoke(t123954, NM(76), SITE(83730), t123955, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t123956 = P14_55620; ({ const Value t123957[] = {Value(2.2)}; invoke(t123956, NM(198), SITE(83731), t123957, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t123952, NM(235), SITE(83732), t123953, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t123958 = P14_55620; ({ const Value t123959[] = {listed({listed({Value(3.2), Value(2.8)}), listed({Value(3.2), Value(3.15)}), listed({Value((5.0 + (n3_55622 * 4.3))), Value(3.15)}), listed({Value((5.0 + (n3_55622 * 4.3))), Value(2.8)})}), roof4_55625}; invoke(t123958, NM(203), SITE(83733), t123959, uint32_t(2)); }); });
if (less(get(get(K_55616, NM(190), SITE(83734)), NM(179), SITE(83735)), Value(0.01), 1)) {
(void)({ const Value t123960[] = {K_55616, P14_55620, listed({listed({listed({Value(3.2), Value(3.3)}), listed({Value((5.0 + (n3_55622 * 4.3))), Value(3.3)})})}), ({ Value t123962 = G.NEON2_1566; element(t123962, ({ Value t123961 = G.COLS2_1598; element(t123961, Jmod(num(get(i_55617, NM(72), SITE(83736))), 6.0)); })); }), Value(1.0)}; call(G.tube3_1571, undefined, t123960, uint32_t(5)); });
}
(void)({ const Value t123963 = P14_55620; ({ const Value t123964[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.4)}), listed({Value(3.4), Value(5.0)}), listed({Value(3.4), Value(0.0)})}), wall4_55623}; invoke(t123963, NM(203), SITE(83737), t123964, uint32_t(2)); }); });
(void)({ const Value t123965 = P14_55620; ({ const Value t123966[] = {listed({listed({Value((-10.4)), Value(3.1)}), listed({Value((-10.4)), Value(3.55)}), listed({Value(4.6), Value(5.5)}), listed({Value(4.6), Value(5.05)})}), roof4_55625}; invoke(t123965, NM(203), SITE(83738), t123966, uint32_t(2)); }); });
(void)({ const Value t123967 = P14_55620; ({ const Value t123968[] = {listed({listed({Value((-8.2)), Value(0.5)}), listed({Value((-8.2)), Value(3.0)}), listed({Value((-2.2)), Value(3.7)}), listed({Value((-2.2)), Value(0.5)})}), ({ const Value t123969 = K_55616; ({ const Value t123970[] = {({ const Value t123971 = K_55616; ({ const Value t123972[] = {({ const Value t123973 = get(K_55616, NM(190), SITE(83739)); ({ const Value t123974[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; invoke(t123973, NM(229), SITE(83740), t123974, uint32_t(1)); }); }), G.WARM8_1563, Value((0.75 * num(get(get(K_55616, NM(190), SITE(83741)), NM(179), SITE(83742)))))}; invoke(t123971, NM(189), SITE(83743), t123972, uint32_t(3)); }); })}; invoke(t123969, NM(188), SITE(83744), t123970, uint32_t(1)); }); })}; invoke(t123967, NM(203), SITE(83745), t123968, uint32_t(2)); }); });
(void)({ const Value t123975 = P14_55620; ({ const Value t123976[] = {listed({listed({listed({Value((-6.2)), Value(0.5)}), listed({Value((-6.2)), Value(3.2)})}), listed({listed({Value((-4.2)), Value(0.5)}), listed({Value((-4.2)), Value(3.45)})})})}; invoke(t123975, NM(205), SITE(83746), t123976, uint32_t(1)); }); });
(void)({ const Value t123977 = P14_55620; ({ const Value t123978[] = {Value((-1.2)), Value(0.0), Value(1.2), Value(2.2), door4_55624}; invoke(t123977, NM(204), SITE(83747), t123978, uint32_t(5)); }); });
(void)({ const Value t123979 = P14_55620; ({ const Value t123980[] = {TX(6629), Value((0.1 + 1.6)), Value(2.5), Value(0.62), ({ const Value t123981 = K_55616; ({ const Value t123982[] = {G.WHITE9_1562, Value(0.8)}; invoke(t123981, NM(188), SITE(83748), t123982, uint32_t(2)); }); })}; invoke(t123979, NM(60), SITE(83749), t123980, uint32_t(5)); }); });
if (less(({ const Value t123983[] = {Value(3.0)}; call(r_55619, undefined, t123983, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t123984 = P14_55620; ({ const Value t123985[] = {listed({listed({listed({Value(37.5), Value(0.0)}), listed({Value(37.2), Value(8.2)})})}), ({ const Value t123986[] = {listed({Value(120.0), Value(98.0), Value(76.0)})}; call(mat5_55621, undefined, t123986, uint32_t(1)); }), Value(Jmax(1.4, (0.34 * num(get(T4_55618, NM(191), SITE(83750))))))}; invoke(t123984, NM(205), SITE(83751), t123985, uint32_t(3)); }); });
Value l2_55630 = Value(array());
{ double e_55631 = 0.0;
for (; (e_55631 < 11.0); (e_55631 = (e_55631 + 1.0))) {
{
double t_55632 = ((-0.35) + ((e_55631 / 10.0) * 3.85));
(void)({ const Value t123988 = l2_55630; ({ const Value t123989[] = {listed({listed({Value(37.2), Value(8.2)}), listed({Value((37.2 + (std::cos(t_55632) * 1.4))), Value((8.3 + (std::sin(t_55632) * 1.2)))}), listed({Value((37.2 + (std::cos(t_55632) * 2.3))), Value((7.9 + (std::sin(t_55632) * 1.0)))})})}; invoke(t123988, NM(5), SITE(83752), t123989, uint32_t(1)); }); });
}
} }
(void)({ const Value t123990 = P14_55620; ({ const Value t123991[] = {l2_55630, ({ const Value t123992[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; call(mat5_55621, undefined, t123992, uint32_t(1)); }), Value(1.5)}; invoke(t123990, NM(205), SITE(83753), t123991, uint32_t(3)); }); });
}
}
(void)f2292(K_55616, P14_55620, (-17.0), made(SHAPE(1468), {get(i_55617, NM(72), SITE(83754)), ({ Value t123993 = get(G.NAMES4_1597, NM(2771), SITE(83755)); element(t123993, Jmod(num(get(i_55617, NM(72), SITE(83756))), 6.0)); })}));
Value l_55627 = Value(array());
{ double e_55633 = 0.0;
for (; (e_55633 < 4.0); (e_55633 = (e_55633 + 1.0))) {
if (less(({ const Value t123995[] = {Value((40.0 + e_55633))}; call(r_55619, undefined, t123995, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ const Value t123996 = l_55627; ({ const Value t123997[] = {listed({Value((7.0 + (e_55633 * 8.2))), ({ Value t123999 = listed({TX(1267), TX(1816), TX(1913), TX(6048), TX(299)}); element(t123999, double(i32((num(({ const Value t123998[] = {Value((44.0 + e_55633))}; call(r_55619, undefined, t123998, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), ({ Value t124001 = listed({TX(1820), TX(1817), TX(344), TX(6630), TX(6631)}); element(t124001, double(i32((num(({ const Value t124000[] = {Value((48.0 + e_55633))}; call(r_55619, undefined, t124000, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value((less(({ const Value t124002[] = {Value((52.0 + e_55633))}; call(r_55619, undefined, t124002, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; invoke(t123996, NM(5), SITE(83757), t123997, uint32_t(1)); }); });
}
} }
(void)({ const Value t124003[] = {K_55616, i_55617, Value((num(get(i_55617, NM(74), SITE(83758))) - 6.0)), l_55627}; call(G.cars_1599, undefined, t124003, uint32_t(4)); });
if (less(({ const Value t124004[] = {Value(6.0)}; call(r_55619, undefined, t124004, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t124005[] = {K_55616, Value((1.0 - num(({ const Value t124006[] = {K_55616, ({ const Value t124007[] = {Value(61.0)}; call(r_55619, undefined, t124007, uint32_t(1)); }), Value((-2.0)), Value((-8.0))}; call(G.night__1600, undefined, t124006, uint32_t(4)); })))), Value(function(w8839, "", 0, {K_55616, i_55617, r_55619}, 2))}; call(G.shown_1601, undefined, t124005, uint32_t(3)); });
}
return undefined;
}
// function 57549
Value w8858(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55791 = c.fn->held_()[0]; const Value i_55792 = c.fn->held_()[1];   
return ({ const Value t124749[] = {K_55791, i_55792, Value((-7.8)), Value((num(get(i_55792, NM(74), SITE(84191))) - 1.0)), Value((31.0 + Jmod(num(get(i_55792, NM(72), SITE(84192))), 60.0))), made(SHAPE(1163), {TX(847), TX(1833)})}; call(G.people2_1602, undefined, t124749, uint32_t(6)); });
}
// devil 57998
Value w8921(const Call& c) { Globals& G = *now_; (void)c;     Value K_56154 = c[0]; Value q2_56155 = c[1]; Value T4_56156 = c[2]; 
const Value t125832 = K_56154; needObject(t125832); Value c2_56157 = get(t125832, NM(99), SITE(84966)); double u_56158 = Jmod(num(({ double t125835 = (num(get(K_56154, NM(94), SITE(84967))) * 0.035); add(Value(t125835), ({ const Value t125833 = T4_56156; ({ const Value t125834[] = {Value(1.0)}; invoke(t125833, NM(97), SITE(84968), t125834, uint32_t(1)); }); })); })), 1.0); Value X_56159 = add(get(q2_56155, NM(81), SITE(84969)), Value(((u_56158 - 0.5) * 260.0))); const Value t125838 = listOf(({ const Value t125836 = T4_56156; ({ const Value t125837[] = {X_56159}; invoke(t125836, NM(6), SITE(84970), t125837, uint32_t(1)); }); })); Value x_56160 = element(t125838, 0.0); Value y_56161 = element(t125838, 1.0); double life_56162 = ({ Value t125841 = ({ const Value t125839[] = {Value(u_56158), Value(0.0), Value(0.15)}; call(G.ease_28, undefined, t125839, uint32_t(3)); }); (num(t125841) * (1.0 - num(({ const Value t125840[] = {Value(u_56158), Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t125840, uint32_t(3)); })))); }); double H5_56163 = ({ double t125844 = (26.0 + (40.0 * num(({ const Value t125842 = T4_56156; ({ const Value t125843[] = {Value(2.0)}; invoke(t125842, NM(97), SITE(84971), t125843, uint32_t(1)); }); })))); (t125844 * num(get(T4_56156, NM(191), SITE(84972)))); }); Value dust2_56164 = ({ const Value t125845 = K_56154; ({ const Value t125846[] = {({ const Value t125847 = K_56154; ({ const Value t125848[] = {get(q2_56155, NM(74), SITE(84973)), ({ const Value t125849 = get(K_56154, NM(190), SITE(84974)); ({ const Value t125850[] = {listed({Value(206.0), Value(172.0), Value(130.0)})}; invoke(t125849, NM(229), SITE(84975), t125850, uint32_t(1)); }); })}; invoke(t125847, NM(248), SITE(84976), t125848, uint32_t(2)); }); }), get(get(K_56154, NM(190), SITE(84977)), NM(238), SITE(84978)), Value(0.22)}; invoke(t125845, NM(189), SITE(84979), t125846, uint32_t(3)); }); }); double n3_56165 = 26.0;
{ double j_56166 = 0.0;
for (; (j_56166 < n3_56165); (j_56166 = (j_56166 + 1.0))) {
{
double v_56167 = (j_56166 / n3_56165); double w_56168 = ({ double t125853 = ((1.6 + ((9.0 * v_56167) * v_56167)) + (1.2 * std::sin(({ double t125852 = (j_56166 * 1.7); (t125852 + (num(get(K_56154, NM(94), SITE(84980))) * 3.0)); })))); (t125853 * num(get(T4_56156, NM(191), SITE(84981)))); }); double sway_56169 = ({ double t125855 = (({ double t125854 = (std::sin(((num(get(K_56154, NM(94), SITE(84982))) * 0.7) + (v_56167 * 3.2))) * 5.0); (t125854 * num(get(T4_56156, NM(191), SITE(84983)))); }) * v_56167); (t125855 + (((v_56167 * v_56167) * 9.0) * num(get(T4_56156, NM(191), SITE(84984))))); }); double a2_56170 = ({ double t125856 = (num(get(K_56154, NM(94), SITE(84985))) * 6.0); (t125856 - (j_56166 * 0.8)); });
(void)({ const Value t125859 = ({ const Value t125857 = K_56154; ({ const Value t125858[] = {dust2_56164, Value(((0.3 * life_56162) * (1.0 - (v_56167 * 0.72))))}; invoke(t125857, NM(188), SITE(84986), t125858, uint32_t(2)); }); }); set(c2_56157, NM(49), t125859, SITE(84987)); t125859; });
(void)({ const Value t125860 = c2_56157; invoke(t125860, NM(132), SITE(84988), nullptr, uint32_t(0)); });
(void)({ const Value t125861 = c2_56157; ({ const Value t125862[] = {add(add(x_56160, Value(sway_56169)), Value(((std::cos(a2_56170) * w_56168) * 0.28))), Value((num(y_56161) - (v_56167 * H5_56163))), Value(w_56168), Value(Jmax(1.4, ((H5_56163 / n3_56165) * 1.2))), Value((0.1 * std::sin(a2_56170))), Value(0.0), Value(G.TAU31_1561)}; invoke(t125861, NM(133), SITE(84989), t125862, uint32_t(7)); }); });
(void)({ const Value t125863 = c2_56157; invoke(t125863, NM(134), SITE(84990), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t125866 = ({ const Value t125864 = K_56154; ({ const Value t125865[] = {dust2_56164, Value((0.3 * life_56162))}; invoke(t125864, NM(188), SITE(84991), t125865, uint32_t(2)); }); }); set(c2_56157, NM(49), t125866, SITE(84992)); t125866; });
(void)({ const Value t125867 = c2_56157; invoke(t125867, NM(132), SITE(84993), nullptr, uint32_t(0)); });
(void)({ const Value t125868 = c2_56157; ({ const Value t125869[] = {x_56160, y_56161, Value((7.0 * num(get(T4_56156, NM(191), SITE(84994))))), Value((1.7 * num(get(T4_56156, NM(191), SITE(84995))))), Value(0.0), Value(0.0), Value(G.TAU31_1561)}; invoke(t125868, NM(133), SITE(84996), t125869, uint32_t(7)); }); });
(void)({ const Value t125870 = c2_56157; invoke(t125870, NM(134), SITE(84997), nullptr, uint32_t(0)); });
return undefined;
}
// cutColor 58274
Value w8934(const Call& c) { (void)c;     Value col_56253 = c[0]; 
Value q2_56254 = ({ const Value t126085 = col_56253; ({ const Value t126086[] = {regex(TX(6731), "g")}; invoke(t126085, NM(1014), SITE(85134), t126086, uint32_t(1)); }); });
return ({ const Value t126089 = q2_56254; !truthy(t126089) ? t126089 : Value((({ double t126088 = ({ double t126087 = num(element(q2_56254, 0.0)); (t126087 + num(element(q2_56254, 1.0))); }); (t126088 + num(element(q2_56254, 2.0))); }) > 330.0)); });
}
// typeOf 58981
Value w9006(const Call& c) { (void)c;     Value K_56545 = c[0]; Value t_56546 = c[1]; 
return get(({ const Value t126553 = get(K_56545, NM(90), SITE(85368)); ({ const Value t126554[] = {Value((num(({ Value t126555 = get(t_56546, NM(81), SITE(85369)); add(t126555, get(t_56546, NM(82), SITE(85370))); })) / 2.0))}; invoke(t126553, NM(64), SITE(85371), t126554, uint32_t(1)); }); }), NM(67), SITE(85372));
}
// rise 60143
double f9070(Value d_56711, double L2_56703, double R3_56704) { 
double a2_56712 = Jmin(1.0, Jmax(0.0, ((std::fabs(num(d_56711)) - 105.0) / ((L2_56703 + R3_56704) - 105.0))));
return (5.0 + (((30.0 * a2_56712) * a2_56712) * (3.0 - (2.0 * a2_56712))));
}
// function 60306
Value w9097(const Call& c) { (void)c;   const double x_56851 = num(c.fn->held_()[0]); const double d_56850 = num(c.fn->held_()[1]);  const Value t127075 = listOf(c[0]); Value a2_56859 = element(t127075, 0.0); Value b_56860 = element(t127075, 1.0); 
return listed({Value((x_56851 + (num(a2_56859) * d_56850))), Value((num(b_56860) - 0.4))});
}
// stampmill 60407
Value w9106(const Call& c) { Globals& G = *now_; (void)c;     Value K_56928 = c[0]; Value i_56929 = c[1]; Value T4_56930 = c[2]; 
Value P14_56931 = ({ const Value t127239[] = {K_56928, T4_56930, made(SHAPE(171), {Value((less(({ const Value t127240 = T4_56930; ({ const Value t127241[] = {Value(1.0)}; invoke(t127240, NM(97), SITE(85760), t127241, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t127239, uint32_t(3)); });
(void)({ const Value t127242 = P14_56931; ({ const Value t127243[] = {listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value((-34.0)), Value(0.0)}), listed({Value((-22.0)), Value(4.0)}), listed({Value((-10.0)), Value(11.0)}), listed({Value(0.0), Value(17.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), ({ const Value t127244 = K_56928; ({ const Value t127245[] = {listed({Value(170.0), Value(132.0), Value(100.0)}), Value(0.7)}; invoke(t127244, NM(245), SITE(85761), t127245, uint32_t(2)); }); })}; invoke(t127242, NM(203), SITE(85762), t127243, uint32_t(2)); }); });
(void)({ const Value t127246[] = {K_56928, P14_56931, listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(60.0), Value(26.0)}), listed({Value(110.0), Value((-8.0))}), listed({Value(44.0), Value((-8.0))}), listed({Value(40.0), Value(6.0)})}), Value(0.12)}; call(G.shade3_1730, undefined, t127246, uint32_t(5)); });
{ double e_56932 = 0.0;
for (; (e_56932 < 4.0); (e_56932 = (e_56932 + 1.0))) {
{
double a2_56933 = ((-20.0) + (e_56932 * 9.0)); double b_56934 = (1.0 + (e_56932 * 5.0));
(void)({ const Value t127248 = P14_56931; ({ const Value t127249[] = {Value(a2_56933), Value((b_56934 - 2.0)), Value(10.0), Value(8.0), ({ Value t127250 = listed({listed({Value(142.0), Value(104.0), Value(78.0)}), listed({Value(128.0), Value(92.0), Value(70.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(134.0), Value(100.0), Value(76.0)})}); element(t127250, e_56932); })}; invoke(t127248, NM(204), SITE(85763), t127249, uint32_t(5)); }); });
(void)({ const Value t127251 = P14_56931; ({ const Value t127252[] = {listed({listed({Value((a2_56933 - 0.8)), Value((b_56934 + 5.0))}), listed({Value((a2_56933 - 0.8)), Value((b_56934 + 5.4))}), listed({Value((a2_56933 + 10.6)), Value((b_56934 + 8.8))}), listed({Value((a2_56933 + 10.6)), Value((b_56934 + 8.2))})}), listed({Value(156.0), Value(100.0), Value(76.0)})}; invoke(t127251, NM(203), SITE(85764), t127252, uint32_t(2)); }); });
if (less(get(P14_56931, NM(191), SITE(85765)), Value(1.6), 1)) {
(void)({ const Value t127253 = P14_56931; ({ const Value t127254[] = {({ const Value t127255 = global(NM(126), SITE(85766)); ({ const Value t127256[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w9107, "", 2, {Value(a2_56933), Value(b_56934)}, 2))}; invoke(t127255, NM(127), SITE(85767), t127256, uint32_t(2)); }); }), ({ const Value t127257 = K_56928; ({ const Value t127258[] = {G.BLACK2_263, Value(0.2)}; invoke(t127257, NM(188), SITE(85768), t127258, uint32_t(2)); }); }), Value(0.6)}; invoke(t127253, NM(205), SITE(85769), t127254, uint32_t(3)); }); });
}
(void)({ const Value t127259 = P14_56931; ({ const Value t127260[] = {Value((a2_56933 + 2.0)), Value((b_56934 + 1.0)), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.7), Value(2.0), ({ Value t127261 = get(i_56929, NM(72), SITE(85770)); add(t127261, Value(e_56932)); }), made(SHAPE(1153), {Value(1.0), Value(0.0), listed({Value(50.0), Value(46.0), Value(44.0)})})}; invoke(t127259, NM(214), SITE(85771), t127260, uint32_t(10)); }); });
}
} }
(void)({ const Value t127262 = P14_56931; ({ const Value t127263[] = {listed({listed({Value((-46.0)), Value((-4.0))}), listed({Value((-36.0)), Value(5.0)}), listed({Value((-28.0)), Value(6.0)}), listed({Value((-19.0)), Value((-4.0))})}), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t127262, NM(203), SITE(85772), t127263, uint32_t(2)); }); });
(void)({ const Value t127264 = P14_56931; ({ const Value t127265[] = {listed({listed({listed({Value(16.0), Value(23.4)}), listed({Value(22.0), Value(36.0)}), listed({Value(28.0), Value(24.0)})}), listed({listed({Value(22.0), Value(36.0)}), listed({Value(22.0), Value(24.0)})}), listed({listed({Value(18.9), Value(29.4)}), listed({Value(25.2), Value(29.4)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.4)}; invoke(t127264, NM(205), SITE(85773), t127265, uint32_t(3)); }); });
(void)({ const Value t127266 = P14_56931; ({ const Value t127267[] = {Value(22.0), Value(35.4), Value(1.2), null}; invoke(t127266, NM(207), SITE(85774), t127267, uint32_t(4)); }); });
(void)({ const Value t127268 = P14_56931; ({ const Value t127269[] = {Value(30.0), Value(0.0), Value(5.0), Value(2.6), G.RUST_1721}; invoke(t127268, NM(204), SITE(85775), t127269, uint32_t(5)); }); });
return undefined;
}
// umbrella3 61698
Value w9232(const Call& c) { (void)c;     Value P14_57726 = c[0]; Value a2_57727 = c[1]; Value h4_57728 = c[2]; Value w_57729 = c[3]; Value q2_57730 = c[4]; 
(void)({ const Value t129536 = P14_57726; ({ const Value t129537[] = {listed({listed({listed({a2_57727, Value(0.0)}), listed({a2_57727, h4_57728})})}), get(P14_57726, NM(196), SITE(87190)), Value(1.0)}; invoke(t129536, NM(205), SITE(87191), t129537, uint32_t(3)); }); });
(void)({ const Value t129538 = P14_57726; ({ const Value t129539[] = {listed({listed({Value((num(a2_57727) - num(w_57729))), Value((num(h4_57728) - 0.5))}), listed({Value((num(a2_57727) - (num(w_57729) * 0.5))), Value((num(h4_57728) - 0.05))}), listed({a2_57727, add(h4_57728, Value(0.15))}), listed({add(a2_57727, Value((num(w_57729) * 0.5))), Value((num(h4_57728) - 0.05))}), listed({add(a2_57727, w_57729), Value((num(h4_57728) - 0.5))})}), q2_57730}; invoke(t129538, NM(203), SITE(87192), t129539, uint32_t(2)); }); });
return undefined;
}
// shades 62268
Value w9296(const Call& c) { Globals& G = *now_; (void)c;     Value K_58081 = c[0]; Value q2_58082 = c[1]; Value T4_58083 = c[2]; 
if (!truthy(({ const Value t130387[] = {K_58081, q2_58082}; call(G.byWater_1738, undefined, t130387, uint32_t(2)); }))) {
return undefined;
}
Value P14_58084 = f89(K_58081, T4_58083, undefined);
if ((less(get(get(K_58081, NM(91), SITE(87730)), NM(69), SITE(87731)), Value(0.3), 1) || !truthy(({ const Value t130388[] = {K_58081}; call(G.day7_1742, undefined, t130388, uint32_t(1)); })))) {
return undefined;
}
{ double e_58085 = 0.0;
for (; (e_58085 < 3.0); (e_58085 = (e_58085 + 1.0))) {
{
(void)({ const Value t130390[] = {P14_58084, Value(((-5.0) + (e_58085 * 4.6))), Value(2.3), Value(1.4), ({ Value t130392 = listed({listed({Value(214.0), Value(90.0), Value(70.0)}), listed({Value(70.0), Value(130.0), Value(160.0)}), listed({Value(236.0), Value(196.0), Value(90.0)})}); element(t130392, Jmod(double(i32(num(({ double t130391 = e_58085; add(Value(t130391), get(q2_58082, NM(78), SITE(87732))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella3_1750, undefined, t130390, uint32_t(5)); });
(void)({ const Value t130393[] = {K_58081, q2_58082, Value(((-5.6) + (e_58085 * 4.6))), made(SHAPE(1180), {TX(847), Value(1.0), TX(7048)}), Value(e_58085)}; call(G.one4_1743, undefined, t130393, uint32_t(5)); });
(void)({ const Value t130394 = P14_58084; ({ const Value t130395[] = {Value(((-4.2) + (e_58085 * 4.6))), Value(0.0), Value(0.6), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t130394, NM(204), SITE(87733), t130395, uint32_t(5)); }); });
}
} }
(void)({ const Value t130396 = K_58081; ({ const Value t130397[] = {add(get(q2_58082, NM(81), SITE(87734)), Value(7.0)), get(q2_58082, NM(74), SITE(87735)), ({ const Value t130398[] = {K_58081, get(q2_58082, NM(78), SITE(87736)), made(SHAPE(1161), {Value((-1.0)), TX(608)})}; call(G.kids_271, undefined, t130398, uint32_t(3)); })}; invoke(t130396, NM(96), SITE(87737), t130397, uint32_t(3)); }); });
return undefined;
}
// function 63358
Value w9411(const Call& c) { (void)c;   const Value K_58771 = c.fn->held_()[0]; const Value i_58772 = c.fn->held_()[1];  Value X_58783 = c[0]; 
return Value((num(({ const Value t132246 = get(K_58771, NM(62), SITE(88858)); ({ const Value t132247[] = {X_58783, get(i_58772, NM(74), SITE(88859))}; invoke(t132246, NM(6), SITE(88860), t132247, uint32_t(2)); }); })) - 2.4));
}
// thorn 64264
Value w9464(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59053 = c[0]; 
Value L2_59055 = Value(array()); Value W6_59056 = Value(array()); double n3_59057 = (3.0 + double(i32((num(f9465(1.0, s2_59053)) * 2.0)) | i32(0.0)));
{ double i_59059 = 0.0;
for (; (i_59059 < n3_59057); (i_59059 = (i_59059 + 1.0))) {
{
double a2_59060 = ({ double t132734 = ((i_59059 - ((n3_59057 - 1.0) / 2.0)) * 0.5); (t132734 + (0.3 * (num(f9465((2.0 + i_59059), s2_59053)) - 0.5))); }); double l_59061 = (0.62 + (0.22 * num(f9465((8.0 + i_59059), s2_59053)))); double x_59062 = ((std::sin(a2_59060) * l_59061) * 0.8); double y_59063 = (std::cos(a2_59060) * l_59061);
(void)({ const Value t132735 = W6_59056; ({ const Value t132736[] = {({ const Value t132737[] = {Value(0.0), Value(0.0), Value((x_59062 * 0.5)), Value((y_59063 * 0.62)), Value(0.024), Value(0.015)}; call(G.stick2_1794, undefined, t132737, uint32_t(6)); }), ({ const Value t132738[] = {Value((x_59062 * 0.5)), Value((y_59063 * 0.62)), Value(x_59062), Value(y_59063), Value(0.015), Value(0.006)}; call(G.stick2_1794, undefined, t132738, uint32_t(6)); })}; invoke(t132735, NM(5), SITE(89141), t132736, uint32_t(2)); }); });
{ double e_59064 = 0.0;
for (; (e_59064 < 2.0); (e_59064 = (e_59064 + 1.0))) {
(void)({ const Value t132740 = L2_59055; ({ const Value t132741[] = {({ const Value t132742[] = {Value(({ double t132744 = ({ double t132743 = (num(s2_59053) * 5.0); (t132743 + (i_59059 * 3.0)); }); (t132744 + e_59064); })), Value((x_59062 + (0.16 * (num(f9465(({ double t132745 = (20.0 + (i_59059 * 2.0)); (t132745 + e_59064); }), s2_59053)) - 0.5)))), Value(((y_59063 + 0.06) + (0.12 * (num(f9465(({ double t132746 = (40.0 + (i_59059 * 2.0)); (t132746 + e_59064); }), s2_59053)) - 0.3)))), Value((0.2 + (0.07 * num(f9465((60.0 + i_59059), s2_59053))))), Value((0.1 + (0.05 * num(f9465((70.0 + i_59059), s2_59053))))), Value(11.0), Value(0.22)}; call(G.lobe_1795, undefined, t132742, uint32_t(7)); })}; invoke(t132740, NM(5), SITE(89142), t132741, uint32_t(1)); }); });
} }
}
} }
return ({ const Value t132747[] = {({ const Value t132748[] = {L2_59055, W6_59056}; call(G.many2_1793, undefined, t132748, uint32_t(2)); }), G.ball_1799}; call(G.far3_1797, undefined, t132747, uint32_t(2)); });
}
// function 64404
Value w9494(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59196 = c[0]; 
return ({ const Value t132910[] = {add(s2_59196, Value(20.0)), made(SHAPE(1560), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round6_1801, undefined, t132910, uint32_t(2)); });
}
// piles 64737
Value w9539(const Call& c) { Globals& G = *now_; (void)c;     Value T4_59333 = c[0]; Value P14_59334 = c[1]; Value x_59335 = c[2]; Value y_59336 = c[3]; Value w_59337 = c[4]; Value n3_59338 = c[5]; Value t133116 = c[6]; if (t133116.undef()) t133116 = Value(0.075); Value k_59339 = t133116; 
double s2_59340 = (num(w_59337) / num(n3_59338));
{ double e_59341 = 0.0;
for (; less(Value(e_59341), n3_59338, 0); (e_59341 = (e_59341 + 1.0))) {
{
Value col_59342 = ({ const Value t133118 = T4_59333; ({ const Value t133119[] = {({ Value t133122 = G.FRUIT2_1848; element(t133122, double(i32((num(({ const Value t133120 = T4_59333; ({ const Value t133121[] = {Value((70.0 + e_59341))}; invoke(t133120, NM(97), SITE(89269), t133121, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t133118, NM(134), SITE(89270), t133119, uint32_t(1)); }); }); Value a2_59343 = add(x_59335, Value((s2_59340 * (e_59341 + 0.5))));
for (Walk t133123(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-0.5)), Value(0.9)}), listed({Value(0.5), Value(0.9)}), listed({Value(0.0), Value(1.8)})})); t133123.next();) { const Value t133124 = listOf(t133123.now()); Value u_59344 = element(t133124, 0.0); Value v_59345 = element(t133124, 1.0);
(void)({ const Value t133125 = P14_59334; ({ const Value t133126[] = {add(a2_59343, Value(((num(u_59344) * num(k_59339)) * 1.7))), ({ Value t133127 = add(y_59336, k_59339); add(t133127, Value(((num(v_59345) * num(k_59339)) * 1.6))); }), k_59339, col_59342, Value(less(get(P14_59334, NM(191), SITE(89271)), Value(9.0), 1))}; invoke(t133125, NM(207), SITE(89272), t133126, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 65991
Value w9709(const Call& c) { (void)c;   const Value K_60226 = c.fn->held_()[0]; const Value i_60227 = c.fn->held_()[1];   
(void)({ const Value t135769 = K_60226; ({ const Value t135770[] = {TX(7181), add(get(i_60227, NM(81), SITE(91033)), Value(4.0)), Value((num(get(i_60227, NM(74), SITE(91034))) - 2.0)), made(SHAPE(1580), {Value((-1.0)), get(K_60226, NM(94), SITE(91035))})}; invoke(t135769, NM(914), SITE(91036), t135770, uint32_t(4)); }); });
return undefined;
}
// function 66719
Value w9762(const Call& c) { (void)c;   const Value S37_60451 = c.fn->held_()[0]; const Value x_60452 = c.fn->held_()[1]; const Value e_60453 = c.fn->held_()[2];   
const Value t136353 = S37_60451; needObject(t136353); Value K_60454 = get(t136353, NM(956), SITE(91409)); Value r_60455 = get(t136353, NM(97), SITE(91410));
if (less(({ const Value t136354[] = {Value(70.0)}; call(r_60455, undefined, t136354, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t136357 = add(get(S37_60451, NM(76), SITE(91411)), x_60452); Value t136358 = add(get(S37_60451, NM(74), SITE(91412)), Value(0.4)); Value t136359 = add(get(S37_60451, NM(78), SITE(91413)), e_60453); f2462(K_60454, t136357, t136358, t136359, made(SHAPE(2), {(less(({ const Value t136355[] = {Value(71.0)}; call(r_60455, undefined, t136355, uint32_t(1)); }), Value(0.3), 0) ? TX(608) : TX(48)), Value((less(({ const Value t136356[] = {Value(72.0)}; call(r_60455, undefined, t136356, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t136360 = S37_60451; ({ const Value t136361[] = {x_60452, made(SHAPE(1611), {Value((-0.4)), Value((less(({ const Value t136362[] = {Value(72.0)}; call(r_60455, undefined, t136362, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t136363[] = {Value(71.0)}; call(r_60455, undefined, t136363, uint32_t(1)); }), Value(0.4), 0) ? TX(608) : TX(48))}), e_60453}; invoke(t136360, NM(96), SITE(91414), t136361, uint32_t(3)); }); });
}
return undefined;
}
// fish 66967
Value w9803(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60580 = c[0]; 
const Value t136770 = S37_60580; needObject(t136770); Value P14_60581 = get(t136770, NM(601), SITE(91654)); Value mat5_60582 = get(t136770, NM(197), SITE(91655)); Value K_60583 = get(t136770, NM(956), SITE(91656));
(void)({ const Value t136771[] = {S37_60580, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp_5524, undefined, t136771, uint32_t(5)); });
(void)({ const Value t136772[] = {S37_60580, Value(0.0), Value(3.4), Value(0.7)}; call(G.board5_1884, undefined, t136772, uint32_t(4)); });
(void)({ const Value t136773 = S37_60580; ({ const Value t136774[] = {Value(function(w9804, "", 0, {P14_60581, mat5_60582, S37_60580}, 2))}; invoke(t136773, NM(1003), SITE(91657), t136774, uint32_t(1)); }); });
(void)({ const Value t136775[] = {S37_60580, Value(0.3)}; call(G.seller_1893, undefined, t136775, uint32_t(2)); });
(void)({ const Value t136776[] = {S37_60580, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_1894, undefined, t136776, uint32_t(2)); });
(void)({ const Value t136777 = S37_60580; ({ const Value t136778[] = {Value(0.0), Value(1.95)}; invoke(t136777, NM(1509), SITE(91658), t136778, uint32_t(2)); }); });
(void)get(K_60583, NM(91), SITE(91659));
return undefined;
}
// curve 67270
Value w9841(const Call& c) { (void)c;   const Value c2_60684 = c.fn->held_()[0]; const Value X_60685 = c.fn->held_()[1]; const Value Y_60686 = c.fn->held_()[2]; const Value ink_60682 = c.fn->held_()[3]; const Value x_60679 = c.fn->held_()[4]; const Value m3_60681 = c.fn->held_()[5]; const Value dir_60683 = c.fn->held_()[6]; const Value y_60680 = c.fn->held_()[7];  Value l_60699 = c[0]; Value f3_60700 = c[1]; Value t137129 = c[2]; if (t137129.undef()) t137129 = Value(true); Value s2_60701 = t137129; 
(void)({ const Value t137130 = c2_60684; invoke(t137130, NM(132), SITE(91871), nullptr, uint32_t(0)); });
(void)({ const Value t137131 = c2_60684; ({ const Value t137132[] = {f9837(element(element(l_60699, 0.0), 0.0), x_60679, m3_60681, dir_60683), Value(f9838(element(element(l_60699, 0.0), 1.0), y_60680, m3_60681))}; invoke(t137131, NM(139), SITE(91872), t137132, uint32_t(2)); }); });
{ double i_60702 = 1.0;
for (; ({ double t137134 = i_60702; less(Value(t137134), lengthOf(l_60699, SITE(91873)), 0); }); (i_60702 = (i_60702 + 1.0))) {
{
Value q2_60703 = element(l_60699, i_60702);
if (less(lengthOf(q2_60703, SITE(91874)), Value(2.0), 1)) { (void)({ const Value t137135 = c2_60684; ({ const Value t137136[] = {f9837(element(q2_60703, 0.0), x_60679, m3_60681, dir_60683), Value(f9838(element(q2_60703, 1.0), y_60680, m3_60681)), f9837(element(q2_60703, 2.0), x_60679, m3_60681, dir_60683), Value(f9838(element(q2_60703, 3.0), y_60680, m3_60681))}; invoke(t137135, NM(322), SITE(91875), t137136, uint32_t(4)); }); });
 } else { (void)({ const Value t137137 = c2_60684; ({ const Value t137138[] = {f9837(element(q2_60703, 0.0), x_60679, m3_60681, dir_60683), Value(f9838(element(q2_60703, 1.0), y_60680, m3_60681))}; invoke(t137137, NM(138), SITE(91876), t137138, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_60700)) {
{
(void)({ const Value t137139 = c2_60684; invoke(t137139, NM(137), SITE(91877), nullptr, uint32_t(0)); });
(void)({ const Value t137140 = f3_60700; set(c2_60684, NM(49), t137140, SITE(91878)); t137140; });
(void)({ const Value t137141 = c2_60684; invoke(t137141, NM(134), SITE(91879), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_60701)) {
{
(void)({ const Value t137142 = (equal(s2_60701, Value(true)) ? ink_60682 : s2_60701); set(c2_60684, NM(131), t137142, SITE(91880)); t137142; });
(void)({ const Value t137143 = c2_60684; invoke(t137143, NM(136), SITE(91881), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// areca 67525
Value w9873(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137462[] = {Value(4.0), ({ const Value t137463[] = {G.areca_1933}; call(G.mid3_1941, undefined, t137463, uint32_t(1)); })}; call(G.set6_1924, undefined, t137462, uint32_t(2)); });
}
// function 68280
Value w9899(const Call& c) { (void)c;   const Value r_61008 = c.fn->held_()[0];  Value q2_61032 = c[0]; Value e_61033 = c[1]; 
return add(q2_61032, Value((2.0 * (num(({ const Value t137783[] = {add(Value(5.0), e_61033)}; call(r_61008, undefined, t137783, uint32_t(1)); })) - 0.5))));
}
// tinhouses 68539
Value w9913(const Call& c) { Globals& G = *now_; (void)c;     Value K_61194 = c[0]; Value i_61195 = c[1]; Value T4_61196 = c[2]; 
const Value t138333 = T4_61196; needObject(t138333); Value r_61197 = get(t138333, NM(97), SITE(92566)); Value sea_61198 = get(({ Value t138336 = get(K_61194, NM(344), SITE(92567)); element(t138336, get(({ const Value t138334 = get(K_61194, NM(90), SITE(92568)); ({ const Value t138335[] = {get(i_61195, NM(81), SITE(92569)), Value(12.0)}; invoke(t138334, NM(6), SITE(92570), t138335, uint32_t(2)); }); }), NM(348), SITE(92571))); }), NM(434), SITE(92572)); Value lev_61199 = (less(({ Value t138338; t138338 = ({ const Value t138342 = get(({ Value t138341 = get(K_61194, NM(344), SITE(92573)); element(t138341, get(({ const Value t138339 = get(K_61194, NM(90), SITE(92574)); ({ const Value t138340[] = {get(i_61195, NM(81), SITE(92575)), Value(12.0)}; invoke(t138339, NM(6), SITE(92576), t138340, uint32_t(2)); }); }), NM(348), SITE(92577))); }), NM(394), SITE(92578)); if (t138342.none()) goto L138337; get(t138342, NM(395), SITE(92579)); }); L138337: t138338; }), Value(1.0), 1) ? Value(3.0) : null); Value B8_61200 = (truthy(({ const Value t138344 = lev_61199; !truthy(t138344) ? t138344 : Value(less(get(i_61195, NM(74), SITE(92583)), Value(150.0), 1)); })) ? Value((num(({ const Value t138343[] = {get(K_61194, NM(90), SITE(92580)), get(i_61195, NM(81), SITE(92581))}; call(G.far2_345, undefined, t138343, uint32_t(2)); })) - 5.0)) : get(i_61195, NM(74), SITE(92582))); Value y_61201 = (!equal(B8_61200, get(i_61195, NM(74), SITE(92586))) ? ({ const Value t138345 = K_61194; ({ const Value t138346[] = {lev_61199, B8_61200}; invoke(t138345, NM(261), SITE(92584), t138346, uint32_t(2)); }); }) : get(T4_61196, NM(33), SITE(92585))); Value P14_61202 = ({ const Value t138347[] = {K_61194, (!equal(B8_61200, get(i_61195, NM(74), SITE(92590))) ? ({ const Value t138348 = K_61194; ({ const Value t138349[] = {get(i_61195, NM(81), SITE(92587)), B8_61200}; invoke(t138348, NM(260), SITE(92588), t138349, uint32_t(2)); }); }) : get(T4_61196, NM(76), SITE(92589))), y_61201, Value(({ Value t138350 = get(K_61194, NM(154), SITE(92591)); (num(t138350) / num(add(B8_61200, get(K_61194, NM(249), SITE(92592))))); })), get(T4_61196, NM(195), SITE(92593))}; call(G.pen4_1916, undefined, t138347, uint32_t(5)); }); double n3_61203 = (5.0 + double(i32((num(({ const Value t138351[] = {Value(1.0)}; call(r_61197, undefined, t138351, uint32_t(1)); })) * 3.0)) | i32(0.0))); const Value t138352 = K_61194; needObject(t138352); Value c2_61204 = get(t138352, NM(99), SITE(92594));
(void)({ const double t138353 = 0.9; set(c2_61204, NM(135), Value(t138353), SITE(92595)); t138353; });
double a2_61205 = ((-n3_61203) * 4.6);
(void)({ const Value t138354[] = {K_61194, P14_61202, Value((a2_61205 - 3.0)), Value(12.0), Value(4.0), ({ const Value t138355 = T4_61196; ({ const Value t138356[] = {listed({Value(74.0), Value(106.0), Value(56.0)})}; invoke(t138355, NM(197), SITE(92596), t138356, uint32_t(1)); }); })}; call(G.plant2_1960, undefined, t138354, uint32_t(6)); });
(void)({ const Value t138357[] = {K_61194, P14_61202, Value((a2_61205 + (n3_61203 * 5.0))), Value(14.0), Value(6.0), ({ const Value t138358 = T4_61196; ({ const Value t138359[] = {listed({Value(80.0), Value(112.0), Value(58.0)})}; invoke(t138358, NM(197), SITE(92597), t138359, uint32_t(1)); }); })}; call(G.plant2_1960, undefined, t138357, uint32_t(6)); });
{ Box* j_61206 = box(Value(0.0));
for (bool t138360 = false;; t138360 = true) { if (t138360) { j_61206 = box(j_61206->v); (j_61206->v = Value((num(j_61206->v) + 1.0)));
 } if (!less(j_61206->v, Value(n3_61203), 0)) break;
{
double w_61207 = (5.4 + (2.6 * num(({ const Value t138361[] = {add(Value(10.0), j_61206->v)}; call(r_61197, undefined, t138361, uint32_t(1)); })))); double up6_61208 = (2.5 + (0.5 * num(({ const Value t138362[] = {add(Value(16.0), j_61206->v)}; call(r_61197, undefined, t138362, uint32_t(1)); }))));
if (less(({ const Value t138363[] = {add(Value(80.0), j_61206->v)}; call(r_61197, undefined, t138363, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t138364[] = {K_61194, P14_61202, Value((a2_61205 + (w_61207 * 0.5))), Value((11.0 + (4.0 * num(({ const Value t138365[] = {add(Value(84.0), j_61206->v)}; call(r_61197, undefined, t138365, uint32_t(1)); }))))), add(Value(2.0), j_61206->v), ({ const Value t138366 = T4_61196; ({ const Value t138367[] = {listed({Value(72.0), Value(104.0), Value(54.0)})}; invoke(t138366, NM(197), SITE(92598), t138367, uint32_t(1)); }); })}; call(G.plant2_1960, undefined, t138364, uint32_t(6)); });
}
(void)({ double t138370 = a2_61205; Value t138371 = ({ const Value t138368 = Value(function(w9914, "", 1, {Value(reinterpret_cast<uint64_t>(j_61206), 0)}, 2)); ({ const Value t138369[] = {r_61197}; call(t138368, undefined, t138369, uint32_t(1)); }); }); Value t138372 = get(T4_61196, NM(197), SITE(92599)); f2614(K_61194, P14_61202, t138370, w_61207, up6_61208, t138371, 30.0, t138372, made(SHAPE(533), {Value(0.6)})); });
if (truthy(({ const Value t138374 = lev_61199; !truthy(t138374) ? t138374 : Value(less(({ const Value t138373[] = {add(Value(60.0), j_61206->v)}; call(r_61197, undefined, t138373, uint32_t(1)); }), Value(0.5), 0)); }))) {
(void)({ const Value t138375[] = {K_61194, P14_61202, Value((a2_61205 + (w_61207 * 0.5))), Value(4.4), ({ const Value t138376 = T4_61196; ({ const Value t138377[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t138376, NM(197), SITE(92600), t138377, uint32_t(1)); }); })}; call(G.boat_1962, undefined, t138375, uint32_t(5)); });
}
(void)(a2_61205 = ({ double t138379 = a2_61205; (t138379 + ((w_61207 + 1.0) + (1.6 * num(({ const Value t138378[] = {add(Value(70.0), j_61206->v)}; call(r_61197, undefined, t138378, uint32_t(1)); }))))); }));
}
} }
if (truthy(lev_61199)) {
(void)({ const Value t138380[] = {K_61194, ({ const Value t138381 = P14_61202; ({ const Value t138382[] = {Value((((-n3_61203) * 4.6) + (n3_61203 * 4.0)))}; invoke(t138381, NM(76), SITE(92601), t138382, uint32_t(1)); }); }), add(y_61201, Value(1.0)), Value(((n3_61203 * 8.4) * num(get(P14_61202, NM(191), SITE(92602))))), Value((2.0 * num(get(P14_61202, NM(191), SITE(92603))))), Value(0.22)}; call(G.mirrorOf_1963, undefined, t138380, uint32_t(6)); });
}
if (less(get(get(K_61194, NM(190), SITE(92604)), NM(179), SITE(92605)), Value(0.01), 1)) {
{
Value l_61212 = Value(array());
{ double j_61213 = 0.0;
for (; (j_61213 < n3_61203); (j_61213 = (j_61213 + 1.0))) {
(void)({ const Value t138384 = l_61212; ({ const Value t138385[] = {listed({Value(((((-n3_61203) * 4.6) + 3.0) + (j_61213 * 8.0))), Value(4.2)})}; invoke(t138384, NM(5), SITE(92606), t138385, uint32_t(1)); }); });
} }
(void)({ const Value t138386[] = {K_61194, P14_61202, l_61212, G.KEROSENE_1953, Value(0.9), Value(2.6)}; call(G.lampRow_1966, undefined, t138386, uint32_t(6)); });
(void)({ const Value t138389 = ({ const Value t138387 = K_61194; ({ const Value t138388[] = {G.KEROSENE_1953, Value((0.2 * num(get(get(K_61194, NM(190), SITE(92607)), NM(179), SITE(92608)))))}; invoke(t138387, NM(188), SITE(92609), t138388, uint32_t(2)); }); }); set(c2_61204, NM(49), t138389, SITE(92610)); t138389; });
for (Walk t138390(l_61212); t138390.next();) { const Value t138391 = listOf(t138390.now()); Value x_61214 = element(t138391, 0.0);
(void)({ const Value t138392 = c2_61204; ({ const Value t138393[] = {Value((num(({ const Value t138394 = P14_61202; ({ const Value t138395[] = {x_61214}; invoke(t138394, NM(76), SITE(92611), t138395, uint32_t(1)); }); })) - 0.6)), add(y_61201, Value(2.0)), Value(1.2), Value(7.0)}; invoke(t138392, NM(235), SITE(92612), t138393, uint32_t(4)); }); });
}
}
}
(void)({ sea_61198; undefined; });
return undefined;
}
// ricedry 69208
Value w9965(const Call& c) { Globals& G = *now_; (void)c;     Value K_61704 = c[0]; Value q2_61705 = c[1]; Value T4_61706 = c[2]; 
double z_61707 = (num(get(K_61704, NM(1359), SITE(93609))) - 0.2); const Value t139894 = K_61704; needObject(t139894); Value c2_61708 = get(t139894, NM(99), SITE(93610)); Value css11_61709 = get(t139894, NM(188), SITE(93611)); double w_61710 = (7.0 + (5.0 * num(({ const Value t139895 = T4_61706; ({ const Value t139896[] = {Value(1.0)}; invoke(t139895, NM(97), SITE(93612), t139896, uint32_t(1)); }); })))); double a2_61711 = (num(get(q2_61705, NM(81), SITE(93613))) - w_61710); Value b_61712 = add(get(q2_61705, NM(81), SITE(93614)), Value(w_61710));
(void)({ const Value t139897 = c2_61708; invoke(t139897, NM(132), SITE(93615), nullptr, uint32_t(0)); });
{ double e_61715 = 0.0;
for (; (e_61715 <= 10.0); (e_61715 = (e_61715 + 1.0))) {
{
Value X_61716 = ({ const Value t139899[] = {Value(a2_61711), b_61712, Value((e_61715 / 10.0))}; call(G.mix_26, undefined, t139899, uint32_t(3)); });
(void)({ const Value t139900 = c2_61708; ({ const Value t139901[] = {({ const Value t139902 = K_61704; ({ const Value t139903[] = {X_61716, Value((z_61707 + 2.2))}; invoke(t139902, NM(260), SITE(93616), t139903, uint32_t(2)); }); }), ({ const Value t139904 = K_61704; ({ const Value t139905[] = {f9966(X_61716, K_61704), Value((z_61707 + 2.2))}; invoke(t139904, NM(261), SITE(93617), t139905, uint32_t(2)); }); })}; invoke(t139900, NM(138), SITE(93618), t139901, uint32_t(2)); }); });
}
} }
{ double e_61717 = 10.0;
for (; (e_61717 >= 0.0); (e_61717 = (e_61717 - 1.0))) {
{
Value X_61718 = ({ const Value t139907[] = {Value(a2_61711), b_61712, Value((e_61717 / 10.0))}; call(G.mix_26, undefined, t139907, uint32_t(3)); });
(void)({ const Value t139908 = c2_61708; ({ const Value t139909[] = {({ const Value t139910 = K_61704; ({ const Value t139911[] = {X_61718, Value(z_61707)}; invoke(t139910, NM(260), SITE(93619), t139911, uint32_t(2)); }); }), ({ const Value t139912 = K_61704; ({ const Value t139913[] = {f9966(X_61718, K_61704), Value(z_61707)}; invoke(t139912, NM(261), SITE(93620), t139913, uint32_t(2)); }); })}; invoke(t139908, NM(138), SITE(93621), t139909, uint32_t(2)); }); });
}
} }
(void)({ const Value t139914 = c2_61708; invoke(t139914, NM(137), SITE(93622), nullptr, uint32_t(0)); });
(void)({ const Value t139920 = ({ const Value t139915[] = {({ const Value t139916 = K_61704; ({ const Value t139917[] = {({ const Value t139918 = get(K_61704, NM(190), SITE(93623)); ({ const Value t139919[] = {listed({Value(222.0), Value(188.0), Value(104.0)})}; invoke(t139918, NM(229), SITE(93624), t139919, uint32_t(1)); }); }), get(get(K_61704, NM(190), SITE(93625)), NM(62), SITE(93626)), Value(0.08)}; invoke(t139916, NM(189), SITE(93627), t139917, uint32_t(3)); }); })}; call(css11_61709, undefined, t139915, uint32_t(1)); }); set(c2_61708, NM(49), t139920, SITE(93628)); t139920; });
(void)({ const Value t139921 = c2_61708; invoke(t139921, NM(134), SITE(93629), nullptr, uint32_t(0)); });
(void)({ const Value t139923 = ({ const Value t139922[] = {get(K_61704, NM(195), SITE(93630)), Value(0.4)}; call(css11_61709, undefined, t139922, uint32_t(2)); }); set(c2_61708, NM(131), t139923, SITE(93631)); t139923; });
(void)({ const double t139924 = 0.8; set(c2_61708, NM(135), Value(t139924), SITE(93632)); t139924; });
(void)({ const Value t139925 = c2_61708; invoke(t139925, NM(136), SITE(93633), nullptr, uint32_t(0)); });
(void)({ const Value t139926 = c2_61708; invoke(t139926, NM(132), SITE(93634), nullptr, uint32_t(0)); });
{ double e_61719 = 1.0;
for (; (e_61719 < 6.0); (e_61719 = (e_61719 + 1.0))) {
{
double zz_61720 = (z_61707 + ((2.2 * e_61719) / 6.0));
(void)({ const Value t139928 = c2_61708; ({ const Value t139929[] = {({ const Value t139930 = K_61704; ({ const Value t139931[] = {Value((a2_61711 + 0.4)), Value(zz_61720)}; invoke(t139930, NM(260), SITE(93635), t139931, uint32_t(2)); }); }), ({ const Value t139932 = K_61704; ({ const Value t139933[] = {f9966(Value(a2_61711), K_61704), Value(zz_61720)}; invoke(t139932, NM(261), SITE(93636), t139933, uint32_t(2)); }); })}; invoke(t139928, NM(139), SITE(93637), t139929, uint32_t(2)); }); });
(void)({ const Value t139934 = c2_61708; ({ const Value t139935[] = {({ const Value t139936 = K_61704; ({ const Value t139937[] = {Value((num(b_61712) - 0.4)), Value(zz_61720)}; invoke(t139936, NM(260), SITE(93638), t139937, uint32_t(2)); }); }), ({ const Value t139938 = K_61704; ({ const Value t139939[] = {f9966(b_61712, K_61704), Value(zz_61720)}; invoke(t139938, NM(261), SITE(93639), t139939, uint32_t(2)); }); })}; invoke(t139934, NM(138), SITE(93640), t139935, uint32_t(2)); }); });
}
} }
(void)({ const Value t139943 = ({ const Value t139940[] = {({ const Value t139941 = get(K_61704, NM(190), SITE(93641)); ({ const Value t139942[] = {listed({Value(176.0), Value(138.0), Value(66.0)})}; invoke(t139941, NM(229), SITE(93642), t139942, uint32_t(1)); }); }), Value(0.5)}; call(css11_61709, undefined, t139940, uint32_t(2)); }); set(c2_61708, NM(131), t139943, SITE(93643)); t139943; });
(void)({ const double t139944 = 0.7; set(c2_61708, NM(135), Value(t139944), SITE(93644)); t139944; });
(void)({ const Value t139945 = c2_61708; invoke(t139945, NM(136), SITE(93645), nullptr, uint32_t(0)); });
(void)({ const Value t139946[] = {K_61704, ({ Value t139947 = get(q2_61705, NM(81), SITE(93646)); add(t139947, Value(((w_61710 - 1.0) * std::sin((num(get(K_61704, NM(94), SITE(93647))) * 0.08))))); }), Value((z_61707 + 1.4)), get(q2_61705, NM(78), SITE(93648)), made(SHAPE(1628), {Value((num(get(K_61704, NM(94), SITE(93649))) * 1.8)), Value(((std::cos((num(get(K_61704, NM(94), SITE(93650))) * 0.08)) > 0.0) ? 1.0 : (-1.0))), TX(609)})}; call(G.farmer_1959, undefined, t139946, uint32_t(5)); });
return undefined;
}
// basketboats 69374
Value w9978(const Call& c) { Globals& G = *now_; (void)c;     Value K_61829 = c[0]; Value q2_61830 = c[1]; Value T4_61831 = c[2]; 
Value P14_61832 = ({ const Value t140238[] = {K_61829, get(T4_61831, NM(0), SITE(93885)), get(T4_61831, NM(33), SITE(93886)), get(T4_61831, NM(191), SITE(93887)), get(T4_61831, NM(196), SITE(93888))}; call(G.pen4_1916, undefined, t140238, uint32_t(5)); }); Value f3_61833 = get(T4_61831, NM(134), SITE(93889)); double n3_61834 = (3.0 + double(i32((num(({ const Value t140239 = T4_61831; ({ const Value t140240[] = {Value(1.0)}; invoke(t140239, NM(97), SITE(93890), t140240, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const double t140241 = 0.9; set(get(K_61829, NM(99), SITE(93891)), NM(135), Value(t140241), SITE(93892)); t140241; });
{ double j_61835 = 0.0;
for (; (j_61835 < n3_61834); (j_61835 = (j_61835 + 1.0))) {
{
double a2_61836 = ((j_61835 - (n3_61834 / 2.0)) * 2.6);
(void)({ const Value t140243 = P14_61832; ({ const Value t140244[] = {listed({listed({Value((a2_61836 - 1.05)), Value(0.0)}), listed({Value((a2_61836 - 1.0)), Value(0.82), Value(a2_61836), Value(0.85)}), listed({Value((a2_61836 + 1.0)), Value(0.82), Value((a2_61836 + 1.05)), Value(0.0)})}), ({ const Value t140245[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; call(f3_61833, undefined, t140245, uint32_t(1)); })}; invoke(t140243, NM(456), SITE(93893), t140244, uint32_t(2)); }); });
if (less(get(T4_61831, NM(191), SITE(93894)), Value(3.4), 1)) {
for (Walk t140246(listed({Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6)})); t140246.next();) { Value u_61837 = t140246.now();
(void)({ const Value t140247 = P14_61832; ({ const Value t140248[] = {listed({listed({add(Value(a2_61836), u_61837), Value(0.02)}), listed({Value((a2_61836 + (num(u_61837) * 0.7))), Value(0.5), Value((a2_61836 + (num(u_61837) * 0.3))), Value(0.82)})}), null, ({ const Value t140249 = K_61829; ({ const Value t140250[] = {G.BLACK10_1908, Value(0.2)}; invoke(t140249, NM(188), SITE(93895), t140250, uint32_t(2)); }); })}; invoke(t140247, NM(456), SITE(93896), t140248, uint32_t(3)); }); });
}
}
}
} }
{
Value X_61838 = ({ Value t140251 = add(get(q2_61830, NM(81), SITE(93897)), Value(7.0)); add(t140251, Value((3.0 * std::sin((num(get(K_61829, NM(94), SITE(93898))) * 0.1))))); }); const Value t140253 = listOf(({ const Value t140252[] = {K_61829, X_61838, get(q2_61830, NM(74), SITE(93899))}; call(G.foot4_1958, undefined, t140252, uint32_t(3)); })); Value x_61839 = element(t140253, 0.0); Value y_61840 = element(t140253, 1.0); Value m3_61841 = element(t140253, 2.0); Value Q_61842 = ({ const Value t140254[] = {K_61829, x_61839, y_61840, m3_61841, get(T4_61831, NM(196), SITE(93900))}; call(G.pen4_1916, undefined, t140254, uint32_t(5)); });
(void)({ const Value t140255 = K_61829; ({ const Value t140256[] = {X_61838, get(q2_61830, NM(74), SITE(93901)), ({ Obj* t140257 = object(3); copyInto(t140257, ({ const Value t140258 = K_61829; ({ const Value t140259[] = {get(q2_61830, NM(78), SITE(93902))}; invoke(t140258, NM(323), SITE(93903), t140259, uint32_t(1)); }); })); t140257->put(NM(79), Value((num(get(K_61829, NM(94), SITE(93904))) * 2.4))); t140257->put(NM(85), Value(((std::cos((num(get(K_61829, NM(94), SITE(93905))) * 0.1)) > 0.0) ? 1.0 : (-1.0)))); Value{t140257}; })}; invoke(t140255, NM(96), SITE(93906), t140256, uint32_t(3)); }); });
(void)({ const Value t140260 = Q_61842; ({ const Value t140261[] = {listed({listed({Value((-1.05)), Value(1.3)}), listed({Value((-1.0)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(1.0), Value(2.2), Value(1.05), Value(1.3)})}), ({ const Value t140262[] = {listed({Value(180.0), Value(144.0), Value(98.0)})}; call(f3_61833, undefined, t140262, uint32_t(1)); })}; invoke(t140260, NM(456), SITE(93907), t140261, uint32_t(2)); }); });
}
return undefined;
}
// dry 73720
Value w10284(const Call& c) { Globals& G = *now_; (void)c;     Value d_63839 = c[0]; 
return Value(((0.22 * num(({ const Value t145738[] = {d_63839}; call(G.capeGreen_2078, undefined, t145738, uint32_t(1)); }))) - 0.06));
}
// helmets 74510
Value w10332(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63940 = c[0]; 
const Value t146036 = S37_63940; needObject(t146036); Value P14_63941 = get(t146036, NM(601), SITE(97330)); Value mat5_63942 = get(t146036, NM(197), SITE(97331));
(void)({ const Value t146037 = P14_63941; ({ const Value t146038[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.7)), Value(2.0)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.7), Value(2.0)})})}), ({ const Value t146039[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_63942, undefined, t146039, uint32_t(1)); }), get(S37_63940, NM(781), SITE(97332))}; invoke(t146037, NM(205), SITE(97333), t146038, uint32_t(3)); }); });
{ double k_63943 = 0.0;
for (; (k_63943 < 3.0); (k_63943 = (k_63943 + 1.0))) {
(void)({ const Value t146041 = P14_63941; ({ const Value t146042[] = {listed({listed({listed({Value((-1.85)), Value((0.5 + (k_63943 * 0.6)))}), listed({Value(1.85), Value((0.5 + (k_63943 * 0.6)))})})}), ({ const Value t146043[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_63942, undefined, t146043, uint32_t(1)); }), get(S37_63940, NM(781), SITE(97334))}; invoke(t146041, NM(205), SITE(97335), t146042, uint32_t(3)); }); });
} }
(void)({ const Value t146044 = S37_63940; ({ const Value t146045[] = {Value(function(w10333, "", 0, {S37_63940, P14_63941, mat5_63942}, 2))}; invoke(t146044, NM(1003), SITE(97336), t146045, uint32_t(1)); }); });
(void)({ const Value t146046[] = {S37_63940, Value(2.5)}; call(G.seller2_2092, undefined, t146046, uint32_t(2)); });
(void)({ const Value t146047[] = {S37_63940, listed({Value(0.4)})}; call(G.buyers2_2093, undefined, t146047, uint32_t(2)); });
if (less(({ const Value t146048 = S37_63940; ({ const Value t146049[] = {Value(3.0)}; invoke(t146048, NM(97), SITE(97337), t146049, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t146050[] = {S37_63940, Value(0.0), Value(4.0), Value(2.3), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_5524, undefined, t146050, uint32_t(5)); });
}
return undefined;
}
// flowers 74526
Value w10334(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63949 = c[0]; 
const Value t146063 = S37_63949; needObject(t146063); Value P14_63950 = get(t146063, NM(601), SITE(97343)); Value mat5_63951 = get(t146063, NM(197), SITE(97344)); Value r_63952 = get(t146063, NM(97), SITE(97345));
(void)({ const Value t146064 = S37_63949; ({ const Value t146065[] = {Value(function(w10335, "", 0, {S37_63949, P14_63950, mat5_63951, r_63952}, 2))}; invoke(t146064, NM(1003), SITE(97346), t146065, uint32_t(1)); }); });
(void)({ const Value t146066[] = {S37_63949, Value(0.4)}; call(G.seller2_2092, undefined, t146066, uint32_t(2)); });
(void)({ const Value t146067[] = {S37_63949, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_2093, undefined, t146067, uint32_t(2)); });
if (less(({ const Value t146068[] = {Value(2.0)}; call(r_63952, undefined, t146068, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t146069[] = {S37_63949, Value((-0.6)), ({ const Value t146070 = S37_63949; ({ const Value t146071[] = {G.CLOTHS_1879, Value(3.0)}; invoke(t146070, NM(887), SITE(97347), t146071, uint32_t(2)); }); }), made(SHAPE(203), {Value(2.5)})}; call(G.sunshade_5525, undefined, t146069, uint32_t(4)); });
}
return undefined;
}
// function 74646
Value w10350(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63995 = c.fn->held_()[0];  Value i_63997 = c[0]; Value X_63998 = c[1]; Value m3_63999 = c[2]; 

if (((!equal(({ const Value t146179[] = {K_63995, X_63998}; call(G.kind2_2100, undefined, t146179, uint32_t(2)); }), TX(1838)) || !truthy(({ const Value t146180[] = {K_63995, X_63998, Value(80.0)}; call(G.isTown_2099, undefined, t146180, uint32_t(3)); }))) || less(f10351(0.0, K_63995, i_63997), Value(0.8), 1))) {
return undefined;
}
Value P14_64001 = ({ const Value t146181[] = {K_63995, ({ const Value t146182 = K_63995; ({ const Value t146183[] = {X_63998, Value(84.0)}; invoke(t146182, NM(260), SITE(97435), t146183, uint32_t(2)); }); }), add(({ const Value t146184 = K_63995; ({ const Value t146185[] = {({ const Value t146186 = get(K_63995, NM(62), SITE(97436)); ({ const Value t146187[] = {X_63998, Value(84.0)}; invoke(t146186, NM(6), SITE(97437), t146187, uint32_t(2)); }); }), Value(84.0)}; invoke(t146184, NM(261), SITE(97438), t146185, uint32_t(2)); }); }), Value(1.0)), m3_63999, ({ const Value t146188 = K_63995; ({ const Value t146189[] = {({ const Value t146190 = K_63995; ({ const Value t146191[] = {get(K_63995, NM(195), SITE(97439)), get(get(K_63995, NM(190), SITE(97440)), NM(238), SITE(97441)), Value(0.15)}; invoke(t146190, NM(189), SITE(97442), t146191, uint32_t(3)); }); }), Value(0.6)}; invoke(t146188, NM(188), SITE(97443), t146189, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t146181, uint32_t(5)); }); double fl_64002 = (4.0 + double(i32((Jpow(num(f10351(1.0, K_63995, i_63997)), 1.6) * 7.0)) | i32(0.0))); double H5_64003 = ((fl_64002 * 3.1) + 1.0); double w_64004 = (4.4 + (1.8 * num(f10351(2.0, K_63995, i_63997)))); Value mat5_64005 = ({ const Value t146192[] = {K_63995}; call(G.near6_1913, undefined, t146192, uint32_t(1)); }); Value wall4_64006 = ({ const Value t146193[] = {({ Value t146194 = G.WASH_1956; element(t146194, double(i32((num(f10351(3.0, K_63995, i_63997)) * 8.0)) | i32(0.0))); })}; call(mat5_64005, undefined, t146193, uint32_t(1)); });
(void)({ const Value t146195 = P14_64001; ({ const Value t146196[] = {Value(0.0), Value(0.0), Value(w_64004), Value(H5_64003), wall4_64006}; invoke(t146195, NM(204), SITE(97444), t146196, uint32_t(5)); }); });
(void)({ const Value t146197 = P14_64001; ({ const Value t146198[] = {Value((-0.1)), Value((H5_64003 - 0.1)), Value((w_64004 + 0.2)), Value(0.5), ({ const Value t146199[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_64005, undefined, t146199, uint32_t(1)); })}; invoke(t146197, NM(204), SITE(97445), t146198, uint32_t(5)); }); });
{ double f3_64008 = 3.0;
for (; (f3_64008 < fl_64002); (f3_64008 = (f3_64008 + 1.0))) {
{
double n3_64009 = ((w_64004 > 5.2) ? 3.0 : 2.0); double g_64010 = ((w_64004 - 1.0) / n3_64009);
{ double e_64011 = 0.0;
for (; (e_64011 < n3_64009); (e_64011 = (e_64011 + 1.0))) {
(void)({ const Value t146202 = P14_64001; ({ const Value t146203[] = {Value((0.6 + (e_64011 * g_64010))), Value(((f3_64008 * 3.1) + 0.5)), Value((g_64010 - 0.22)), Value(1.7), ({ const Value t146204[] = {K_63995, ({ const Value t146205[] = {i_63997, Value(({ double t146206 = (f3_64008 * 5.0); (t146206 + e_64011); })), Value(11.0)}; call(G.hash_29, undefined, t146205, uint32_t(3)); })}; call(G.pane3_1915, undefined, t146204, uint32_t(2)); }), Value(false)}; invoke(t146202, NM(204), SITE(97446), t146203, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t146207 = P14_64001; ({ const Value t146208[] = {({ const Value t146209 = global(NM(126), SITE(97447)); ({ const Value t146210[] = {made(SHAPE(9), {Value(Jmax(0.0, (fl_64002 - 3.0)))}), Value(function(w10352, "", 2, {Value(w_64004)}, 2))}; invoke(t146209, NM(127), SITE(97448), t146210, uint32_t(2)); }); }), ({ const Value t146211[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_64005, undefined, t146211, uint32_t(1)); }), Value((0.22 * num(m3_63999)))}; invoke(t146207, NM(205), SITE(97449), t146208, uint32_t(3)); }); });
if (less(f10351(4.0, K_63995, i_63997), Value(0.6), 0)) {
{
(void)({ const Value t146212 = P14_64001; ({ const Value t146213[] = {Value((w_64004 * 0.5)), Value((H5_64003 + 0.4)), Value(1.6), Value(1.1), ({ const Value t146214[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_64005, undefined, t146214, uint32_t(1)); })}; invoke(t146212, NM(204), SITE(97450), t146213, uint32_t(5)); }); });
}
} else {
(void)({ const Value t146215 = P14_64001; ({ const Value t146216[] = {listed({listed({listed({Value(1.0), Value(H5_64003)}), listed({Value(1.0), Value((H5_64003 + 3.6))})}), listed({listed({Value(0.4), Value((H5_64003 + 3.2))}), listed({Value(1.6), Value((H5_64003 + 3.2))})})}), get(P14_64001, NM(196), SITE(97451)), Value(1.0)}; invoke(t146215, NM(205), SITE(97452), t146216, uint32_t(3)); }); });
}
if (less(f10351(5.0, K_63995, i_63997), Value(0.3), 0)) {
{
(void)({ const Value t146217 = P14_64001; ({ const Value t146218[] = {listed({listed({Value(0.0), Value((H5_64003 + 0.4))}), listed({Value(0.0), Value((H5_64003 + 2.3))}), listed({Value(w_64004), Value((H5_64003 + 2.6))}), listed({Value(w_64004), Value((H5_64003 + 0.4))})}), ({ const Value t146219[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_64005, undefined, t146219, uint32_t(1)); })}; invoke(t146217, NM(203), SITE(97453), t146218, uint32_t(2)); }); });
(void)({ const Value t146220 = P14_64001; ({ const Value t146221[] = {listed({listed({Value((-0.3)), Value((H5_64003 + 2.2))}), listed({Value((-0.3)), Value((H5_64003 + 2.5))}), listed({Value((w_64004 + 0.3)), Value((H5_64003 + 2.9))}), listed({Value((w_64004 + 0.3)), Value((H5_64003 + 2.6))})}), ({ const Value t146222[] = {({ Value t146223 = G.TIN2_1954; element(t146223, double(i32((num(f10351(6.0, K_63995, i_63997)) * 5.0)) | i32(0.0))); })}; call(mat5_64005, undefined, t146222, uint32_t(1)); })}; invoke(t146220, NM(203), SITE(97454), t146221, uint32_t(2)); }); });
}
}
return undefined;
}
// species 75279
Value w10410(const Call& c) { (void)c;     Value r_64221 = c[0]; 
return (less(r_64221, Value(0.4), 0) ? listed({TX(6739), Value(7.0), Value(13.0)}) : (less(r_64221, Value(0.7), 0) ? listed({TX(1017), Value(2.6), Value(4.4)}) : listed({TX(7380), Value(7.0), Value(13.0)})));
}
// blimp 76792
Value w10514(const Call& c) { Globals& G = *now_; (void)c;     Value K_64812 = c[0]; Value i_64813 = c[1]; Value T4_64814 = c[2]; 
const Value t148249 = K_64812; needObject(t148249); Value c2_64815 = get(t148249, NM(99), SITE(98577)); Value css11_64816 = get(t148249, NM(188), SITE(98578)); Value L2_64817 = get(t148249, NM(190), SITE(98579)); Value time_64818 = get(t148249, NM(94), SITE(98580)); Value z_64819 = get(i_64813, NM(74), SITE(98581)); const Value t148253 = listOf(({ const Value t148250[] = {add(time_64818, Value((num(({ const Value t148251 = T4_64814; ({ const Value t148252[] = {Value(2.0)}; invoke(t148251, NM(97), SITE(98582), t148252, uint32_t(1)); }); })) * 200.0))), Value(9.0), Value(420.0), Value(70.0)}; call(G.lap_1712, undefined, t148250, uint32_t(4)); })); Value u_64820 = element(t148253, 0.0); Value off3_64821 = element(t148253, 1.0); Value h4_64822 = element(t148253, 2.0); double dir_64823 = (less(h4_64822, Value(0.0), 0) ? (-1.0) : 1.0); double m3_64824 = ({ Value t148255 = get(K_64812, NM(154), SITE(98583)); (num(t148255) / num(({ Value t148254 = add(z_64819, off3_64821); add(t148254, get(K_64812, NM(249), SITE(98584))); }))); }); Value x_64825 = ({ const Value t148256 = K_64812; ({ const Value t148257[] = {add(get(i_64813, NM(81), SITE(98585)), u_64820), add(z_64819, off3_64821)}; invoke(t148256, NM(260), SITE(98586), t148257, uint32_t(2)); }); }); double calm2_64826 = (1.0 - num(({ const Value t148258[] = {get(get(K_64812, NM(91), SITE(98587)), NM(285), SITE(98588)), Value(13.0), Value(15.0)}; call(G.ease_28, undefined, t148258, uint32_t(3)); }))); double y_64827 = ({ Value t148264 = add(get(get(K_64812, NM(204), SITE(98589)), NM(33), SITE(98590)), Value(104.0)); Jmax(num(t148264), ({ Value t148263 = ({ const Value t148259 = K_64812; ({ const Value t148260[] = {add(({ const Value t148261 = get(K_64812, NM(90), SITE(98591)); ({ const Value t148262[] = {get(i_64813, NM(81), SITE(98592))}; invoke(t148261, NM(338), SITE(98593), t148262, uint32_t(1)); }); }), Value(10.0)), z_64819}; invoke(t148259, NM(261), SITE(98594), t148260, uint32_t(2)); }); }); (num(t148263) - ((0.062 * num(z_64819)) * m3_64824)); })); }); Value P14_64828 = ({ const Value t148265[] = {K_64812, Value(0.0), Value(0.0), Value(Jmax((m3_64824 * 1.5), 1.0)), get(T4_64814, NM(195), SITE(98595)), Value(dir_64823)}; call(G.pen4_1916, undefined, t148265, uint32_t(6)); });
if (((less(x_64825, Value(({ Value t148266 = get(get(K_64812, NM(204), SITE(98596)), NM(0), SITE(98597)); (num(t148266) - (40.0 * num(get(P14_64828, NM(191), SITE(98598))))); })), 0) || less(x_64825, ({ Value t148267 = get(K_64812, NM(264), SITE(98599)); add(t148267, Value((40.0 * num(get(P14_64828, NM(191), SITE(98600)))))); }), 1)) || (calm2_64826 < 0.02))) {
return undefined;
}
(void)({ const Value t148268 = c2_64815; invoke(t148268, NM(54), SITE(98601), nullptr, uint32_t(0)); });
(void)({ const Value t148269 = c2_64815; ({ const Value t148270[] = {x_64825, Value((y_64827 + (2.0 * std::sin((num(time_64818) * 0.3)))))}; invoke(t148269, NM(153), SITE(98602), t148270, uint32_t(2)); }); });
(void)({ const Value t148271 = c2_64815; ({ const Value t148272[] = {Value(Jmax(0.3, std::fabs(num(h4_64822)))), Value(1.0)}; invoke(t148271, NM(128), SITE(98603), t148272, uint32_t(2)); }); });
(void)({ const double t148273 = calm2_64826; set(c2_64815, NM(151), Value(t148273), SITE(98604)); t148273; });
(void)({ const double t148274 = 0.9; set(c2_64815, NM(135), Value(t148274), SITE(98605)); t148274; });
for (Walk t148275(listed({Value((-1.0)), Value(1.0)})); t148275.next();) { Value d_64830 = t148275.now();
(void)({ const Value t148276 = P14_64828; ({ const Value t148277[] = {listed({listed({Value((-15.0)), Value((6.0 * num(d_64830)))}), listed({Value((-27.0)), Value((10.6 * num(d_64830)))}), listed({Value((-33.0)), Value((10.6 * num(d_64830)))}), listed({Value((-30.5)), Value((2.0 * num(d_64830)))}), listed({Value((-22.0)), Value((2.0 * num(d_64830)))})}), ({ const Value t148278 = T4_64814; ({ const Value t148279[] = {listed({Value(196.0), Value(92.0), Value(76.0)})}; invoke(t148278, NM(197), SITE(98606), t148279, uint32_t(1)); }); })}; invoke(t148276, NM(203), SITE(98607), t148277, uint32_t(2)); }); });
}
(void)({ const Value t148280 = c2_64815; invoke(t148280, NM(132), SITE(98608), nullptr, uint32_t(0)); });
(void)({ const Value t148281 = c2_64815; ({ const Value t148282[] = {({ const Value t148283 = P14_64828; ({ const Value t148284[] = {Value(0.0)}; invoke(t148283, NM(76), SITE(98609), t148284, uint32_t(1)); }); }), ({ const Value t148285 = P14_64828; ({ const Value t148286[] = {Value(0.0)}; invoke(t148285, NM(198), SITE(98610), t148286, uint32_t(1)); }); }), Value((30.0 * num(get(P14_64828, NM(191), SITE(98611))))), Value((8.4 * num(get(P14_64828, NM(191), SITE(98612))))), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t148281, NM(133), SITE(98613), t148282, uint32_t(7)); }); });
Value g_64829 = ({ const Value t148287 = c2_64815; ({ const Value t148288[] = {Value(0.0), ({ const Value t148289 = P14_64828; ({ const Value t148290[] = {Value(8.0)}; invoke(t148289, NM(198), SITE(98614), t148290, uint32_t(1)); }); }), Value(0.0), ({ const Value t148291 = P14_64828; ({ const Value t148292[] = {Value((-8.0))}; invoke(t148291, NM(198), SITE(98615), t148292, uint32_t(1)); }); })}; invoke(t148287, NM(225), SITE(98616), t148288, uint32_t(4)); }); });
(void)({ const Value t148293 = g_64829; ({ const Value t148294[] = {Value(0.0), ({ const Value t148295 = T4_64814; ({ const Value t148296[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t148295, NM(197), SITE(98617), t148296, uint32_t(1)); }); })}; invoke(t148293, NM(226), SITE(98618), t148294, uint32_t(2)); }); });
(void)({ const Value t148297 = g_64829; ({ const Value t148298[] = {Value(1.0), ({ const Value t148299[] = {({ const Value t148300 = K_64812; ({ const Value t148301[] = {({ const Value t148302 = L2_64817; ({ const Value t148303[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t148302, NM(229), SITE(98619), t148303, uint32_t(1)); }); }), get(L2_64817, NM(62), SITE(98620)), Value(0.25)}; invoke(t148300, NM(189), SITE(98621), t148301, uint32_t(3)); }); })}; call(css11_64816, undefined, t148299, uint32_t(1)); })}; invoke(t148297, NM(226), SITE(98622), t148298, uint32_t(2)); }); });
(void)({ const Value t148304 = g_64829; set(c2_64815, NM(49), t148304, SITE(98623)); t148304; });
(void)({ const Value t148305 = c2_64815; invoke(t148305, NM(134), SITE(98624), nullptr, uint32_t(0)); });
(void)({ const Value t148306 = get(P14_64828, NM(196), SITE(98625)); set(c2_64815, NM(131), t148306, SITE(98626)); t148306; });
(void)({ const Value t148307 = c2_64815; invoke(t148307, NM(136), SITE(98627), nullptr, uint32_t(0)); });
(void)({ const Value t148308 = P14_64828; ({ const Value t148309[] = {Value((-5.0)), Value((-11.0)), Value(11.0), Value(3.0), ({ const Value t148310 = T4_64814; ({ const Value t148311[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t148310, NM(197), SITE(98628), t148311, uint32_t(1)); }); })}; invoke(t148308, NM(204), SITE(98629), t148309, uint32_t(5)); }); });
(void)({ const Value t148312 = P14_64828; ({ const Value t148313[] = {listed({listed({listed({Value((-28.0)), Value(2.6)}), listed({Value(0.0), Value(3.4)}), listed({Value(28.0), Value(2.0)})}), listed({listed({Value((-28.0)), Value((-2.6))}), listed({Value(0.0), Value((-3.4))}), listed({Value(28.0), Value((-2.0))})})}), ({ const Value t148314[] = {get(K_64812, NM(195), SITE(98630)), Value(0.25)}; call(css11_64816, undefined, t148314, uint32_t(2)); }), Value(0.7)}; invoke(t148312, NM(205), SITE(98631), t148313, uint32_t(3)); }); });
if (less(get(L2_64817, NM(179), SITE(98632)), Value(0.1), 1)) {
(void)({ const Value t148315[] = {K_64812, P14_64828, ({ Value t148317 = listed({TX(7473), TX(7474), TX(7475)}); element(t148317, Jmod(std::floor(num(({ double t148316 = (num(time_64818) / 6.0); add(Value(t148316), get(i_64813, NM(72), SITE(98633))); }))), 3.0)); }), Value(0.0), Value((-1.6)), Value(4.4), get(G.NEON3_1911, NM(864), SITE(98634))}; call(G.neonText2_1919, undefined, t148315, uint32_t(7)); });
}
(void)({ const Value t148318[] = {K_64812, P14_64828, listed({listed({Value((-33.0)), Value(9.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_1966, undefined, t148318, uint32_t(4)); });
(void)({ const Value t148319 = c2_64815; invoke(t148319, NM(61), SITE(98635), nullptr, uint32_t(0)); });
return undefined;
}
// turtlenest 77278
Value w10550(const Call& c) { Globals& G = *now_; (void)c;     Value K_65138 = c[0]; Value q2_65139 = c[1]; Value T4_65140 = c[2]; 
Value P14_65141 = ({ const Value t149333[] = {K_65138, T4_65140}; call(G.small5_2154, undefined, t149333, uint32_t(2)); });
for (Walk t149334(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t149334.next();) { Value a2_65142 = t149334.now();
(void)({ const Value t149335 = P14_65141; ({ const Value t149336[] = {listed({listed({listed({a2_65142, Value(0.0)}), listed({a2_65142, Value(1.1)})})}), ({ const Value t149337 = T4_65140; ({ const Value t149338[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t149337, NM(134), SITE(99229), t149338, uint32_t(1)); }); }), Value(1.4)}; invoke(t149335, NM(205), SITE(99230), t149336, uint32_t(3)); }); });
}
(void)({ const Value t149339 = P14_65141; ({ const Value t149340[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t149341 = T4_65140; ({ const Value t149342[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t149341, NM(134), SITE(99231), t149342, uint32_t(1)); }); }), Value(1.2)}; invoke(t149339, NM(205), SITE(99232), t149340, uint32_t(3)); }); });
(void)({ const Value t149343 = P14_65141; ({ const Value t149344[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t149345 = T4_65140; ({ const Value t149346[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t149345, NM(134), SITE(99233), t149346, uint32_t(1)); }); })}; invoke(t149343, NM(204), SITE(99234), t149344, uint32_t(5)); }); });
(void)({ const Value t149347 = P14_65141; ({ const Value t149348[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t149349 = T4_65140; ({ const Value t149350[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t149349, NM(134), SITE(99235), t149350, uint32_t(1)); }); }), Value(false)}; invoke(t149347, NM(207), SITE(99236), t149348, uint32_t(5)); }); });
(void)({ const Value t149351 = P14_65141; ({ const Value t149352[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t149353 = T4_65140; ({ const Value t149354[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t149353, NM(134), SITE(99237), t149354, uint32_t(1)); }); }), Value(false)}; invoke(t149351, NM(207), SITE(99238), t149352, uint32_t(5)); }); });
(void)({ const Value t149355 = P14_65141; ({ const Value t149356[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t149357 = T4_65140; ({ const Value t149358[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t149357, NM(134), SITE(99239), t149358, uint32_t(1)); }); }), Value(1.2)}; invoke(t149355, NM(205), SITE(99240), t149356, uint32_t(3)); }); });
return undefined;
}
// buildsite 78911
Value w10664(const Call& c) { Globals& G = *now_; (void)c;     Value K_65837 = c[0]; Value i_65838 = c[1]; Value T4_65839 = c[2]; 
Value P14_65840 = ({ const Value t151208[] = {K_65837, i_65838, T4_65839}; call(G.PT3_2218, undefined, t151208, uint32_t(3)); }); const Value t151209 = T4_65839; needObject(t151209); Value mat5_65841 = get(t151209, NM(197), SITE(100446)); Value r_65842 = get(t151209, NM(97), SITE(100447)); Value con_65843 = ({ const Value t151210[] = {listed({Value(190.0), Value(186.0), Value(178.0)})}; call(mat5_65841, undefined, t151210, uint32_t(1)); }); double done2_65844 = (11.0 + double(i32((num(({ const Value t151211[] = {Value(1.0)}; call(r_65842, undefined, t151211, uint32_t(1)); })) * 6.0)) | i32(0.0))); double n3_65845 = 24.0;
(void)({ const Value t151212 = P14_65840; ({ const Value t151213[] = {Value((-28.0)), Value(0.0), Value(24.0), Value((n3_65845 * 3.4)), ({ const Value t151214[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(mat5_65841, undefined, t151214, uint32_t(1)); })}; invoke(t151212, NM(204), SITE(100448), t151213, uint32_t(5)); }); });
(void)({ const Value t151215[] = {K_65837, P14_65840, Value((-27.4)), Value(6.0), Value(22.8), Value(((n3_65845 * 3.4) - 7.0)), Value(7.0), Value((n3_65845 - 2.0)), listed({Value(86.0), Value(122.0), Value(138.0)}), Value(double(i32(num(get(i_65838, NM(72), SITE(100449)))) & i32(1023.0))), Value(0.84), Value(0.66)}; call(G.grid_2226, undefined, t151215, uint32_t(12)); });
(void)({ const Value t151216 = P14_65840; ({ const Value t151217[] = {({ const Value t151218 = global(NM(126), SITE(100450)); ({ const Value t151219[] = {made(SHAPE(9), {Value((n3_65845 - 2.0))}), Value(function(w10665, "", 2, {}, 2))}; invoke(t151218, NM(127), SITE(100451), t151219, uint32_t(2)); }); }), ({ const Value t151220[] = {G.CREAM3_2216}; call(mat5_65841, undefined, t151220, uint32_t(1)); }), Value(Jmax(1.1, (0.5 * num(get(P14_65840, NM(191), SITE(100452))))))}; invoke(t151216, NM(205), SITE(100453), t151217, uint32_t(3)); }); });
{ double e_65853 = 0.0;
for (; (e_65853 < done2_65844); (e_65853 = (e_65853 + 1.0))) {
{
double y_65854 = (e_65853 * 3.4);
(void)({ const Value t151222 = P14_65840; ({ const Value t151223[] = {Value(6.0), Value((y_65854 + 3.0)), Value(24.0), Value(0.45), con_65843}; invoke(t151222, NM(204), SITE(100454), t151223, uint32_t(5)); }); });
(void)({ const Value t151224 = P14_65840; ({ const Value t151225[] = {({ const Value t151226 = listed({Value(7.0), Value(12.5), Value(18.0), Value(23.5), Value(29.0)}); ({ const Value t151227[] = {Value(function(w10666, "", 1, {Value(y_65854)}, 2))}; invoke(t151226, NM(41), SITE(100455), t151227, uint32_t(1)); }); }), con_65843, Value(Jmax(1.2, (0.7 * num(get(P14_65840, NM(191), SITE(100456))))))}; invoke(t151224, NM(205), SITE(100457), t151225, uint32_t(3)); }); });
if ((e_65853 < (done2_65844 - 5.0))) {
(void)({ const Value t151228 = P14_65840; ({ const Value t151229[] = {Value(6.4), Value((y_65854 + 0.1)), Value(23.2), Value(2.9), ({ const Value t151230 = K_65837; ({ const Value t151231[] = {({ const Value t151232 = K_65837; ({ const Value t151233[] = {({ const Value t151234 = get(K_65837, NM(190), SITE(100458)); ({ const Value t151235[] = {listed({Value(98.0), Value(134.0), Value(150.0)})}; invoke(t151234, NM(229), SITE(100459), t151235, uint32_t(1)); }); }), get(get(K_65837, NM(190), SITE(100460)), NM(238), SITE(100461)), Value(0.2)}; invoke(t151232, NM(189), SITE(100462), t151233, uint32_t(3)); }); })}; invoke(t151230, NM(188), SITE(100463), t151231, uint32_t(1)); }); }), Value(false)}; invoke(t151228, NM(204), SITE(100464), t151229, uint32_t(6)); }); });
} else {
if ((e_65853 < (done2_65844 - 2.0))) {
(void)({ const Value t151236 = P14_65840; ({ const Value t151237[] = {Value(6.2), Value((y_65854 + 0.1)), Value(11.0), Value(2.8), ({ const Value t151238[] = {listed({Value(206.0), Value(124.0), Value(70.0)})}; call(mat5_65841, undefined, t151238, uint32_t(1)); }), Value(false)}; invoke(t151236, NM(204), SITE(100465), t151237, uint32_t(6)); }); });
}
}
}
} }
double X_65846 = 34.0; double H5_65847 = ((done2_65844 * 3.4) + 24.0); Value crane2_65848 = ({ const Value t151239[] = {listed({Value(226.0), Value(176.0), Value(64.0)})}; call(mat5_65841, undefined, t151239, uint32_t(1)); });
(void)({ const Value t151240 = P14_65840; ({ const Value t151241[] = {({ Arr* t151242 = array(3); t151242->push(listed({listed({Value((X_65846 - 0.9)), Value(0.0)}), listed({Value((X_65846 - 0.9)), Value(H5_65847)})})); t151242->push(listed({listed({Value((X_65846 + 0.9)), Value(0.0)}), listed({Value((X_65846 + 0.9)), Value(H5_65847)})})); spread(t151242, ({ const Value t151243 = global(NM(126), SITE(100466)); ({ const Value t151244[] = {made(SHAPE(9), {Value(double(i32((H5_65847 / 3.0)) | i32(0.0)))}), Value(function(w10667, "", 2, {Value(X_65846)}, 2))}; invoke(t151243, NM(127), SITE(100467), t151244, uint32_t(2)); }); })); Value{t151242}; }), crane2_65848, Value(1.0)}; invoke(t151240, NM(205), SITE(100468), t151241, uint32_t(3)); }); });
double g_65849 = (1.0 + (0.16 * std::sin(num(({ double t151245 = (num(get(K_65837, NM(94), SITE(100469))) * 0.05); add(Value(t151245), get(i_65838, NM(72), SITE(100470))); }))))); double a2_65850 = (X_65846 - (44.0 * g_65849));
(void)({ const Value t151246 = P14_65840; ({ const Value t151247[] = {listed({listed({listed({Value(a2_65850), Value(H5_65847)}), listed({Value((X_65846 + 13.0)), Value(H5_65847)})}), listed({listed({Value(a2_65850), Value(H5_65847)}), listed({Value(X_65846), Value((H5_65847 + 7.0))})}), listed({listed({Value((X_65846 + 13.0)), Value(H5_65847)}), listed({Value(X_65846), Value((H5_65847 + 7.0))})}), listed({listed({Value(X_65846), Value(H5_65847)}), listed({Value(X_65846), Value((H5_65847 + 7.0))})}), listed({listed({Value(a2_65850), Value((H5_65847 + 1.4))}), listed({Value(X_65846), Value((H5_65847 + 1.4))})})}), crane2_65848, Value(1.4)}; invoke(t151246, NM(205), SITE(100471), t151247, uint32_t(3)); }); });
(void)({ const Value t151248 = P14_65840; ({ const Value t151249[] = {Value((X_65846 + 9.0)), Value((H5_65847 - 3.0)), Value(4.0), Value(3.0), con_65843}; invoke(t151248, NM(204), SITE(100472), t151249, uint32_t(5)); }); });
(void)({ const Value t151250 = P14_65840; ({ const Value t151251[] = {listed({listed({listed({Value((a2_65850 + 14.0)), Value(H5_65847)}), listed({Value((a2_65850 + 14.0)), Value(((H5_65847 - 16.0) - (6.0 * std::sin((num(get(K_65837, NM(94), SITE(100473))) * 0.1)))))})})}), ({ const Value t151252[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_65841, undefined, t151252, uint32_t(1)); }), Value(0.8)}; invoke(t151250, NM(205), SITE(100474), t151251, uint32_t(3)); }); });
(void)({ const Value t151253 = P14_65840; ({ const Value t151254[] = {Value((-32.0)), Value(0.0), Value(72.0), Value(2.4), ({ const Value t151255[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_65841, undefined, t151255, uint32_t(1)); })}; invoke(t151253, NM(204), SITE(100475), t151254, uint32_t(5)); }); });
(void)({ const Value t151256 = P14_65840; ({ const Value t151257[] = {TX(7568), Value(4.0), Value(0.8), Value(1.2), ({ const Value t151258 = K_65837; ({ const Value t151259[] = {G.WHITE16_2209, Value(0.95)}; invoke(t151258, NM(188), SITE(100476), t151259, uint32_t(2)); }); })}; invoke(t151256, NM(60), SITE(100477), t151257, uint32_t(5)); }); });
(void)({ const Value t151260[] = {K_65837, P14_65840, listed({listed({Value(X_65846), Value((H5_65847 + 7.0))}), listed({Value(a2_65850), Value(H5_65847)}), listed({Value((X_65846 + 13.0)), Value(H5_65847)})}), G.RED10_2212}; call(G.lampRow_1966, undefined, t151260, uint32_t(4)); });
(void)({ const Value t151261[] = {K_65837, P14_65840, ({ const Value t151262 = global(NM(126), SITE(100478)); ({ const Value t151263[] = {made(SHAPE(9), {Value(done2_65844)}), Value(function(w10668, "", 2, {}, 2))}; invoke(t151262, NM(127), SITE(100479), t151263, uint32_t(2)); }); }), listed({Value(255.0), Value(232.0), Value(200.0)})}; call(G.lampRow_1966, undefined, t151261, uint32_t(4)); });
return undefined;
}
// function 80047
Value w10781(const Call& c) { Globals& G = *now_; (void)c;   const double cx_66657 = num(c.fn->held_()[0]); const double h4_66655 = num(c.fn->held_()[1]); const double r_66654 = num(c.fn->held_()[2]); const double d_66646 = num(c.fn->held_()[3]);  Value __66662 = c[0]; Value e_66663 = c[1]; 
double a2_66664 = ({ double t153885 = (num(e_66663) / 9.0); (t153885 * G.TAU40_2208); });
return listed({listed({Value(f10779(cx_66657, d_66646)), Value((h4_66655 + 0.3))}), listed({Value(f10779((cx_66657 + (std::cos(a2_66664) * r_66654)), d_66646)), Value((h4_66655 + ((std::sin(a2_66664) * r_66654) * 0.4)))})});
}
// function 80142
Value w10790(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66715 = c.fn->held_()[0]; const Value q2_66716 = c.fn->held_()[1]; const double dir_66718 = num(c.fn->held_()[2]); const Value u_66719 = c.fn->held_()[3]; const Value T4_66717 = c.fn->held_()[4];   
{ double e_66725 = 0.0;
for (; (e_66725 < 6.0); (e_66725 = (e_66725 + 1.0))) {
(void)({ const Value t154093 = K_66715; ({ const Value t154094[] = {({ Value t154096 = get(q2_66716, NM(81), SITE(101977)); add(t154096, Value((dir_66718 * ({ double t154095 = (num(u_66719) - (truthy(e_66725) ? 1.6 : 0.0)); (t154095 - (e_66725 * 0.8)); })))); }), ({ Value t154097 = get(q2_66716, NM(74), SITE(101978)); add(t154097, Value((Jmod(e_66725, 3.0) * 0.4))); }), ({ Obj* t154098 = object(4); copyInto(t154098, ({ const Value t154099 = K_66715; ({ const Value t154100[] = {({ Value t154101 = get(q2_66716, NM(78), SITE(101979)); add(t154101, Value(e_66725)); })}; invoke(t154099, NM(323), SITE(101980), t154100, uint32_t(1)); }); })); t154098->put(NM(85), Value(dir_66718)); t154098->put(NM(79), Value(({ double t154102 = (num(u_66719) * 4.0); (t154102 + e_66725); }))); copyInto(t154098, (truthy(e_66725) ? Value(object()) : made(SHAPE(153), {TX(7599), TX(7599)}))); Value{t154098}; })}; invoke(t154093, NM(96), SITE(101981), t154094, uint32_t(3)); }); });
} }
const Value t154105 = listOf(({ const Value t154103[] = {K_66715, ({ Value t154104 = get(q2_66716, NM(81), SITE(101982)); add(t154104, Value((dir_66718 * num(add(u_66719, Value(0.5)))))); }), get(q2_66716, NM(74), SITE(101983))}; call(G.foot4_1958, undefined, t154103, uint32_t(3)); })); Value x_66721 = element(t154105, 0.0); Value y_66722 = element(t154105, 1.0); Value m3_66723 = element(t154105, 2.0); Value P14_66724 = ({ const Value t154106[] = {K_66715, x_66721, y_66722, m3_66723, get(T4_66717, NM(196), SITE(101984)), Value(dir_66718)}; call(G.pen4_1916, undefined, t154106, uint32_t(6)); });
(void)({ const Value t154107 = P14_66724; ({ const Value t154108[] = {Value((-0.12)), Value(0.66), Value(0.24), Value(0.34), ({ const Value t154109 = K_66715; ({ const Value t154110[] = {listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t154109, NM(188), SITE(101985), t154110, uint32_t(1)); }); })}; invoke(t154107, NM(204), SITE(101986), t154108, uint32_t(5)); }); });
(void)({ const Value t154111 = P14_66724; ({ const Value t154112[] = {listed({listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.16)}), listed({Value((-0.3)), Value(1.2)})})}), ({ const Value t154113 = T4_66717; ({ const Value t154114[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; invoke(t154113, NM(134), SITE(101987), t154114, uint32_t(1)); }); }), Value(1.0)}; invoke(t154111, NM(205), SITE(101988), t154112, uint32_t(3)); }); });
(void)({ const Value t154115[] = {K_66715, ({ const Value t154116 = P14_66724; ({ const Value t154117[] = {Value(0.0)}; invoke(t154116, NM(76), SITE(101989), t154117, uint32_t(1)); }); }), ({ const Value t154118 = P14_66724; ({ const Value t154119[] = {Value(0.83)}; invoke(t154118, NM(198), SITE(101990), t154119, uint32_t(1)); }); }), Value((6.0 * num(m3_66723))), G.WARM15_2210, Value(0.6)}; call(G.glow2_1917, undefined, t154115, uint32_t(6)); });
return undefined;
}
// at 80407
Value w10819(const Call& c) { (void)c;   const Value K_66841 = c.fn->held_()[0]; const Value z_66844 = c.fn->held_()[1];  Value Q_66852 = c[0]; 
return listed({({ const Value t154398 = K_66841; ({ const Value t154399[] = {Q_66852, z_66844}; invoke(t154398, NM(260), SITE(102157), t154399, uint32_t(2)); }); }), ({ const Value t154400 = K_66841; ({ const Value t154401[] = {({ const Value t154402 = get(K_66841, NM(62), SITE(102158)); ({ const Value t154403[] = {Q_66852, z_66844}; invoke(t154402, NM(6), SITE(102159), t154403, uint32_t(2)); }); }), z_66844}; invoke(t154400, NM(261), SITE(102160), t154401, uint32_t(2)); }); })});
}
// stall 82698
Value w11029(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67693 = c[0]; Value w_67694 = c[1]; Value h4_67695 = c[2]; Value sd_67696 = c[3]; 
Value A3_67697 = ({ Value t155940 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t155940, Jmod(num(sd_67696), 5.0)); });
for (Walk t155941(listed({Value((-1.55)), Value(1.5)})); t155941.next();) { Value x_67698 = t155941.now();
(void)({ const Value t155942 = B8_67693; ({ const Value t155943[] = {x_67698, Value(0.0), Value(0.07), Value(2.6), G.POST_2397}; invoke(t155942, NM(204), SITE(102996), t155943, uint32_t(5)); }); });
}
(void)({ const Value t155944 = B8_67693; ({ const Value t155945[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t155944, NM(204), SITE(102997), t155945, uint32_t(5)); }); });
{ double r_67699 = 0.0;
for (; (r_67699 < 2.0); (r_67699 = (r_67699 + 1.0))) {
{ double i_67700 = 0.0;
for (; (i_67700 < 12.0); (i_67700 = (i_67700 + 1.0))) {
(void)({ const Value t155948 = B8_67693; ({ const Value t155949[] = {Value(({ double t155950 = ((-1.5) + (i_67700 * 0.27)); (t155950 + (r_67699 * 0.1)); })), Value((1.13 + (r_67699 * 0.15))), Value(0.13), ({ const Value t155951[] = {B8_67693, ((Jmod(num(sd_67696), 5.0) == 3.0) ? ({ Value t155952 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t155952, double(i32(i_67700) & i32(3.0))); }) : ({ Value t155954 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t155954, double(i32(num(add(Value(({ double t155953 = std::floor((i_67700 / 3.0)); (t155953 + r_67699); })), sd_67696))) & i32(3.0))); })), Value(0.8)}; call(G.dim_2383, undefined, t155951, uint32_t(3)); })}; invoke(t155948, NM(207), SITE(102998), t155949, uint32_t(4)); }); });
} }
} }
{ double e_67701 = 0.0;
for (; (e_67701 < 8.0); (e_67701 = (e_67701 + 1.0))) {
(void)({ const Value t155956 = B8_67693; ({ const Value t155957[] = {listed({listed({Value(((-1.6) + (e_67701 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_67701 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_67701 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_67701 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_67701) & i32(1.0))) ? A3_67697 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t155956, NM(203), SITE(102999), t155957, uint32_t(3)); }); });
} }
if (truthy(get(B8_67693, NM(86), SITE(103000)))) {
{
(void)({ const Value t155958 = B8_67693; ({ const Value t155959[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM17_2357}; invoke(t155958, NM(207), SITE(103001), t155959, uint32_t(4)); }); });
(void)({ const Value t155960 = B8_67693; ({ const Value t155961[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM17_2357, Value(0.6)}; invoke(t155960, NM(280), SITE(103002), t155961, uint32_t(5)); }); });
}
}
return undefined;
}
// swing 82715
Value w11031(const Call& c) { (void)c;     Value B8_67705 = c[0]; 
for (Walk t155972(listed({Value((-1.0)), Value(1.0)})); t155972.next();) { Value s2_67706 = t155972.now();
{
(void)({ const Value t155973 = B8_67705; ({ const Value t155974[] = {listed({listed({Value(((num(s2_67706) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_67706) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t155973, NM(195), SITE(103007), t155974, uint32_t(3)); }); });
(void)({ const Value t155975 = B8_67705; ({ const Value t155976[] = {listed({listed({Value(((num(s2_67706) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_67706) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t155975, NM(195), SITE(103008), t155976, uint32_t(3)); }); });
}
}
(void)({ const Value t155977 = B8_67705; ({ const Value t155978[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t155977, NM(195), SITE(103009), t155978, uint32_t(3)); }); });
return undefined;
}
// catch 82898
Value w11059(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67810 = c[0]; 
if ((!truthy(get(E2_67810, NM(223), SITE(103158))) || less(get(E2_67810, NM(891), SITE(103159)), Value(0.3), 0))) {
return undefined;
}
double T4_67811 = 2.6; Value b_67812 = ({ const Value t156253[] = {({ Value t156256 = get(E2_67810, NM(93), SITE(103160)); add(t156256, Value((num(({ const Value t156254 = E2_67810; ({ const Value t156255[] = {Value(5.0)}; invoke(t156254, NM(97), SITE(103161), t156255, uint32_t(1)); }); })) * 9.0))); }), Value(T4_67811)}; call(G.flight2_2399, undefined, t156253, uint32_t(2)); }); double left_67813 = double(i32(num(get(b_67812, NM(86), SITE(103162)))) & i32(1.0)); Value u_67814 = (truthy(left_67813) ? Value((1.0 - num(get(b_67812, NM(818), SITE(103163))))) : get(b_67812, NM(818), SITE(103164)));
(void)({ const Value t156257[] = {E2_67810, Value(1.0), Value((-2.6)), made(SHAPE(2), {(truthy(left_67813) ? TX(771) : TX(916)), Value(1.0)})}; call(G.kid2_2403, undefined, t156257, uint32_t(4)); });
(void)({ const Value t156258[] = {E2_67810, Value(2.0), Value(2.6), made(SHAPE(2), {(truthy(left_67813) ? TX(916) : TX(771)), Value((-1.0))})}; call(G.kid2_2403, undefined, t156258, uint32_t(4)); });
(void)({ const Value t156259[] = {E2_67810, ({ const Value t156260[] = {Value((-2.3)), Value(2.3), u_67814}; call(G.mix_26, undefined, t156260, uint32_t(3)); }), add(Value(1.2), get(b_67812, NM(155), SITE(103165))), listed({Value(230.0), Value(90.0), Value(60.0)}), Value(0.13)}; call(G.ball2_2402, undefined, t156259, uint32_t(5)); });
return undefined;
}
// leap2 87106
Value w11298(const Call& c) { Globals& G = *now_; (void)c;     Value K_68819 = c[0]; Value X_68820 = c[1]; Value seed2_68821 = c[2]; 
double g_68822 = 1.62; double T4_68823 = 1.5; double q2_68824 = ({ double t158804 = (num(get(K_68819, NM(94), SITE(104738))) / T4_68823); (t158804 + (num(seed2_68821) * 7.1)); }); double u_68825 = Jmod(q2_68824, 1.0); Value air_68826 = ({ const Value t158805[] = {Value((u_68825 / 0.82))}; call(G.clamp_25, undefined, t158805, uint32_t(1)); });
return made(SHAPE(1736), {Value(({ double t158806 = (((g_68822 / 2.0) * Jpow((T4_68823 * 0.82), 2.0)) * num(air_68826)); (t158806 * (1.0 - num(air_68826))); })), Value(((((truthy(double(i32(std::floor(q2_68824)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_68825 * M_PI))) + (truthy(double(i32(std::floor(q2_68824)) & i32(1.0))) ? M_PI : 0.0)))});
}
// add6 87271
Value w11302(const Call& c) { Globals& G = *now_; (void)c;     Value name_68830 = c[0]; Value q2_68831 = c[1]; Value can5_68832 = c[2]; 
for (Walk t158808(listed({TX(555), TX(6138), TX(1340), TX(6139), TX(2069), TX(6140), TX(6141)})); t158808.next();) { Value k_68833 = t158808.now();
if (equal(Value(kindOf(element(q2_68831, k_68833))), TX(86))) {
(void)({ const Value t158810 = ({ const Value t158809[] = {element(q2_68831, k_68833)}; call(G.P22_1556, undefined, t158809, uint32_t(1)); }); put(q2_68831, k_68833, t158810); t158810; });
}
}
(void)({ const Value t158812 = G.CARS_574; const Value t158813 = name_68830; Value t158811 = element(t158812, t158813); if (!truthy(t158811)) { t158811 = q2_68831; put(t158812, t158813, t158811); } t158811; });
(void)({ const Value t158815 = G.CAN_606; const Value t158816 = name_68830; Value t158814 = element(t158815, t158816); if (!truthy(t158814)) { t158814 = can5_68832; put(t158815, t158816, t158814); } t158814; });
return undefined;
}
// matOf 87373
Value w11303(const Call& c) { (void)c;     Value K_68834 = c[0]; Value T4_68835 = c[1]; 
Value f3_68836 = Value(function(w11304, "f3", 1, {T4_68835}, 2));
(void)({ const Value t158817 = Value(function(w11305, "", 1, {K_68834}, 2)); set(f3_68836, NM(1593), t158817, SITE(104739)); t158817; });
return f3_68836;
}
// deepdish 87437
Value w11310(const Call& c) { Globals& G = *now_; (void)c;     Value K_68864 = c[0]; Value i_68865 = c[1]; Value T4_68866 = c[2]; 
Value P14_68867 = ({ const Value t158890[] = {K_68864, i_68865, T4_68866}; call(G.begin2_2574, undefined, t158890, uint32_t(3)); }); Value mat5_68868 = ({ const Value t158891[] = {K_68864, T4_68866}; call(G.matOf_2591, undefined, t158891, uint32_t(2)); }); double R3_68869 = 95.0; const Value t158892 = K_68864; needObject(t158892); Value c2_68870 = get(t158892, NM(99), SITE(104787)); Value L2_68871 = get(t158892, NM(190), SITE(104788));
(void)({ const Value t158893 = c2_68870; invoke(t158893, NM(132), SITE(104789), nullptr, uint32_t(0)); });
(void)({ const Value t158894 = c2_68870; ({ const Value t158895[] = {({ const Value t158896 = P14_68867; ({ const Value t158897[] = {Value(0.0)}; invoke(t158896, NM(76), SITE(104790), t158897, uint32_t(1)); }); }), ({ const Value t158898 = P14_68867; ({ const Value t158899[] = {Value(6.0)}; invoke(t158898, NM(198), SITE(104791), t158899, uint32_t(1)); }); }), Value(((R3_68869 * 1.12) * num(get(P14_68867, NM(191), SITE(104792))))), Value((14.0 * num(get(P14_68867, NM(191), SITE(104793))))), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t158894, NM(133), SITE(104794), t158895, uint32_t(7)); }); });
(void)({ const Value t158901 = ({ const Value t158900[] = {listed({Value(176.0), Value(174.0), Value(168.0)})}; call(mat5_68868, undefined, t158900, uint32_t(1)); }); set(c2_68870, NM(49), t158901, SITE(104795)); t158901; });
(void)({ const Value t158902 = c2_68870; invoke(t158902, NM(134), SITE(104796), nullptr, uint32_t(0)); });
(void)({ const Value t158903 = c2_68870; invoke(t158903, NM(136), SITE(104797), nullptr, uint32_t(0)); });
(void)({ const Value t158904 = c2_68870; invoke(t158904, NM(132), SITE(104798), nullptr, uint32_t(0)); });
(void)({ const Value t158905 = c2_68870; ({ const Value t158906[] = {({ const Value t158907 = P14_68867; ({ const Value t158908[] = {Value(0.0)}; invoke(t158907, NM(76), SITE(104799), t158908, uint32_t(1)); }); }), ({ const Value t158909 = P14_68867; ({ const Value t158910[] = {Value(7.0)}; invoke(t158909, NM(198), SITE(104800), t158910, uint32_t(1)); }); }), Value((R3_68869 * num(get(P14_68867, NM(191), SITE(104801))))), Value((10.5 * num(get(P14_68867, NM(191), SITE(104802))))), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t158905, NM(133), SITE(104803), t158906, uint32_t(7)); }); });
(void)({ const Value t158912 = ({ const Value t158911[] = {listed({Value(126.0), Value(130.0), Value(138.0)})}; call(mat5_68868, undefined, t158911, uint32_t(1)); }); set(c2_68870, NM(49), t158912, SITE(104804)); t158912; });
(void)({ const Value t158913 = c2_68870; invoke(t158913, NM(134), SITE(104805), nullptr, uint32_t(0)); });
(void)({ const Value t158914 = c2_68870; invoke(t158914, NM(136), SITE(104806), nullptr, uint32_t(0)); });
(void)({ const Value t158915 = c2_68870; invoke(t158915, NM(54), SITE(104807), nullptr, uint32_t(0)); });
(void)({ const Value t158916 = c2_68870; invoke(t158916, NM(254), SITE(104808), nullptr, uint32_t(0)); });
(void)({ const Value t158917 = c2_68870; const Value t158919 = get(t158917, NM(151), SITE(104809)); const double t158920 = (num(t158919) * 0.5); set(t158917, NM(151), Value(t158920), SITE(104810)); t158920; });
{ double e_68872 = 1.0;
for (; (e_68872 < 6.0); (e_68872 = (e_68872 + 1.0))) {
{
(void)({ const Value t158922 = c2_68870; invoke(t158922, NM(132), SITE(104811), nullptr, uint32_t(0)); });
(void)({ const Value t158923 = c2_68870; ({ const Value t158924[] = {({ const Value t158925 = P14_68867; ({ const Value t158926[] = {Value(0.0)}; invoke(t158925, NM(76), SITE(104812), t158926, uint32_t(1)); }); }), ({ const Value t158927 = P14_68867; ({ const Value t158928[] = {Value((7.0 - (e_68872 * 1.1)))}; invoke(t158927, NM(198), SITE(104813), t158928, uint32_t(1)); }); }), Value(({ double t158929 = (R3_68869 * num(get(P14_68867, NM(191), SITE(104814)))); (t158929 * (1.0 - (e_68872 * 0.17))); })), Value(({ double t158930 = (10.5 * num(get(P14_68867, NM(191), SITE(104815)))); (t158930 * (1.0 - (e_68872 * 0.17))); })), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t158923, NM(133), SITE(104816), t158924, uint32_t(7)); }); });
(void)({ const Value t158931 = c2_68870; invoke(t158931, NM(136), SITE(104817), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t158932 = P14_68867; ({ const Value t158933[] = {({ const Value t158934 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t158935[] = {Value(function(w11311, "", 1, {Value(R3_68869)}, 2))}; invoke(t158934, NM(41), SITE(104818), t158935, uint32_t(1)); }); }), null, Value(0.6)}; invoke(t158932, NM(205), SITE(104819), t158933, uint32_t(3)); }); });
(void)({ const Value t158936 = c2_68870; invoke(t158936, NM(61), SITE(104820), nullptr, uint32_t(0)); });
for (Walk t158937(listed({Value(((-R3_68869) * 1.1)), Value((R3_68869 * 1.1)), Value(14.0)})); t158937.next();) { Value x_68874 = t158937.now();
(void)({ const Value t158938 = P14_68867; ({ const Value t158939[] = {f3202(P14_68867, x_68874, 3.0, 1.2, Value((equal(x_68874, Value(14.0)) ? 52.0 : 46.0)), 5.0), null, Value(0.9)}; invoke(t158938, NM(205), SITE(104821), t158939, uint32_t(3)); }); });
}
(void)({ const Value t158940 = P14_68867; ({ const Value t158941[] = {listed({listed({listed({Value(((-R3_68869) * 1.1)), Value(46.0)}), listed({Value((-3.0)), Value(34.0)}), listed({Value(14.0), Value(52.0)})}), listed({listed({Value((R3_68869 * 1.1)), Value(46.0)}), listed({Value(3.0), Value(34.0)})})}), null, Value(0.8)}; invoke(t158940, NM(205), SITE(104822), t158941, uint32_t(3)); }); });
(void)({ const Value t158942 = P14_68867; ({ const Value t158943[] = {listed({listed({Value((-6.0)), Value(34.0)}), listed({Value(6.0), Value(34.0)}), listed({Value(3.0), Value(30.0)}), listed({Value((-3.0)), Value(30.0)})}), ({ const Value t158944[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_68868, undefined, t158944, uint32_t(1)); })}; invoke(t158942, NM(203), SITE(104823), t158943, uint32_t(2)); }); });
for (Walk t158945(listed({Value(((-R3_68869) * 1.1)), Value(14.0), Value((R3_68869 * 1.1))})); t158945.next();) { Value x_68875 = t158945.now();
(void)({ const Value t158946[] = {K_68864, P14_68867, x_68875, Value((equal(x_68875, Value(14.0)) ? 53.0 : 47.0)), ({ 0.0; undefined; }), Value(3.0), x_68875}; call(G.blinker_2592, undefined, t158946, uint32_t(7)); });
}
(void)({ L2_68871; undefined; });
return undefined;
}
// drillhole 87676
Value w11332(const Call& c) { Globals& G = *now_; (void)c;     Value K_69044 = c[0]; Value i_69045 = c[1]; Value T4_69046 = c[2]; 
Value P14_69047 = ({ const Value t159392[] = {K_69044, i_69045, T4_69046}; call(G.begin2_2574, undefined, t159392, uint32_t(3)); }); Value mat5_69048 = ({ const Value t159393[] = {K_69044, T4_69046}; call(G.matOf_2591, undefined, t159393, uint32_t(2)); }); const Value t159394 = K_69044; needObject(t159394); Value c2_69049 = get(t159394, NM(99), SITE(105058)); Value L2_69050 = get(t159394, NM(190), SITE(105059)); Value time_69051 = get(t159394, NM(94), SITE(105060));
(void)({ const Value t159395 = P14_69047; ({ const Value t159396[] = {f3202(P14_69047, Value(0.0), 6.0, 1.6, Value(26.0), 6.0), null, Value(1.1)}; invoke(t159395, NM(205), SITE(105061), t159396, uint32_t(3)); }); });
(void)({ const Value t159397 = P14_69047; ({ const Value t159398[] = {Value((-3.0)), Value(25.0), Value(6.0), Value(2.0), ({ const Value t159399[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_69048, undefined, t159399, uint32_t(1)); })}; invoke(t159397, NM(204), SITE(105062), t159398, uint32_t(5)); }); });
(void)({ const Value t159404 = ({ const Value t159400 = K_69044; ({ const Value t159401[] = {({ const Value t159402 = K_69044; ({ const Value t159403[] = {listed({Value(18.0), Value(74.0), Value(104.0)}), listed({Value(90.0), Value(200.0), Value(230.0)}), Value((0.5 * num(get(L2_69050, NM(179), SITE(105063)))))}; invoke(t159402, NM(189), SITE(105064), t159403, uint32_t(3)); }); })}; invoke(t159400, NM(188), SITE(105065), t159401, uint32_t(1)); }); }); set(c2_69049, NM(49), t159404, SITE(105066)); t159404; });
(void)({ const Value t159405 = c2_69049; invoke(t159405, NM(132), SITE(105067), nullptr, uint32_t(0)); });
(void)({ const Value t159406 = c2_69049; ({ const Value t159407[] = {({ const Value t159408 = P14_69047; ({ const Value t159409[] = {Value(0.0)}; invoke(t159408, NM(76), SITE(105068), t159409, uint32_t(1)); }); }), ({ const Value t159410 = P14_69047; ({ const Value t159411[] = {Value((-0.1))}; invoke(t159410, NM(198), SITE(105069), t159411, uint32_t(1)); }); }), Value((5.0 * num(get(P14_69047, NM(191), SITE(105070))))), Value((0.9 * num(get(P14_69047, NM(191), SITE(105071))))), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t159406, NM(133), SITE(105072), t159407, uint32_t(7)); }); });
(void)({ const Value t159412 = c2_69049; invoke(t159412, NM(134), SITE(105073), nullptr, uint32_t(0)); });
(void)({ const Value t159413 = c2_69049; invoke(t159413, NM(136), SITE(105074), nullptr, uint32_t(0)); });
const Value t159415 = listOf(({ const Value t159414[] = {add(time_69051, Value(Jmod(num(get(i_69045, NM(72), SITE(105075))), 40.0))), Value(0.8), Value(5.0)}; call(G.turn2_2577, undefined, t159414, uint32_t(3)); })); Value y_69052 = element(t159415, 0.0); Value b_69053 = add(Value(9.0), y_69052);
(void)({ const Value t159416 = P14_69047; ({ const Value t159417[] = {listed({listed({listed({Value(0.0), Value(25.0)}), listed({Value(0.0), add(b_69053, Value(2.0))})})}), null, Value(1.0)}; invoke(t159416, NM(205), SITE(105076), t159417, uint32_t(3)); }); });
(void)({ const Value t159418 = P14_69047; ({ const Value t159419[] = {listed({listed({Value((-1.4)), Value((num(b_69053) - 2.6))}), listed({Value((-1.6)), add(b_69053, Value(1.0))}), listed({Value((-1.4)), add(b_69053, Value(2.2)), Value(0.0), add(b_69053, Value(2.2))}), listed({Value(1.4), add(b_69053, Value(2.2)), Value(1.6), add(b_69053, Value(1.0))}), listed({Value(1.4), Value((num(b_69053) - 2.6))})}), ({ const Value t159420[] = {listed({Value(222.0), Value(178.0), Value(74.0)})}; call(mat5_69048, undefined, t159420, uint32_t(1)); })}; invoke(t159418, NM(456), SITE(105077), t159419, uint32_t(2)); }); });
(void)({ const Value t159421 = P14_69047; ({ const Value t159422[] = {Value(0.0), add(b_69053, Value(0.4)), Value(0.7), ({ const Value t159423[] = {K_69044, Value(0.3), G.CYAN2_2566}; call(G.pane3_1915, undefined, t159423, uint32_t(3)); }), Value(true)}; invoke(t159421, NM(207), SITE(105078), t159422, uint32_t(5)); }); });
(void)({ const Value t159424 = P14_69047; ({ const Value t159425[] = {Value(11.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t159426[] = {element(G.HULL4_2571, 1.0)}; call(mat5_69048, undefined, t159426, uint32_t(1)); })}; invoke(t159424, NM(204), SITE(105079), t159425, uint32_t(5)); }); });
(void)({ const Value t159427 = P14_69047; ({ const Value t159428[] = {Value(13.0), Value(2.0), Value(3.0), Value(1.8), ({ const Value t159429[] = {K_69044, Value(0.5)}; call(G.pane3_1915, undefined, t159429, uint32_t(2)); })}; invoke(t159427, NM(204), SITE(105080), t159428, uint32_t(5)); }); });
(void)({ const Value t159430 = P14_69047; ({ const Value t159431[] = {Value(18.0), Value(0.0), Value(2.2), Value(3.0), ({ const Value t159432[] = {K_69044, Value(0.6)}; call(G.pane3_1915, undefined, t159432, uint32_t(2)); })}; invoke(t159430, NM(204), SITE(105081), t159431, uint32_t(5)); }); });
(void)({ Value t159435 = ({ const Value t159433[] = {listed({Value(210.0), Value(214.0), Value(214.0)})}; call(mat5_69048, undefined, t159433, uint32_t(1)); }); f3200(K_69044, P14_69047, 28.0, Value(5.0), Value(2.4), Value(0.8), t159435, ({ const Value t159434[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_69048, undefined, t159434, uint32_t(1)); })); });
(void)({ const Value t159436[] = {K_69044, Value((num(get(i_69045, NM(81), SITE(105082))) - 9.0)), Value((num(get(i_69045, NM(74), SITE(105083))) - 2.0)), made(SHAPE(1161), {Value(1.0), TX(608)})}; call(G.who_2584, undefined, t159436, uint32_t(4)); });
return undefined;
}
// season3 88671
Value w11449(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_69639 = c[0]; Value d_69640 = c[1]; 
double k_69641 = Jround((num(d_69640) * 2.0));
if ((!equal(get(G.season3_2679, NM(107), SITE(105654)), Value(k_69641)) || !equal(get(G.season3_2679, NM(156), SITE(105655)), leaf4_69639))) {
{
(void)({ const double t160535 = k_69641; set(G.season3_2679, NM(107), Value(t160535), SITE(105656)); t160535; });
(void)({ const Value t160536 = leaf4_69639; set(G.season3_2679, NM(156), t160536, SITE(105657)); t160536; });
Value l2_69643 = ({ Value t160539 = G.season3_2679; ({ const Value t160538 = ({ Obj* t160537 = object(1); copyInto(t160537, leaf4_69639); Value{t160537}; }); set(t160539, NM(141), t160538, SITE(105658)); t160538; }); }); Value spring2_69645 = ({ const Value t160540[] = {d_69640, Value(90.0), Value(106.0), Value(122.0), Value(146.0)}; call(G.span4_2631, undefined, t160540, uint32_t(5)); });
for (Walk t160541(listed({TX(2150), TX(2117), TX(2103), TX(2213), TX(7775), TX(2170)})); t160541.next();) { Value n3_69649 = t160541.now();
(void)({ Value t160542 = listed({Value(148.0), Value(176.0), Value(84.0)}); f11450(n3_69649, t160542, Value((0.5 * num(spring2_69645))), l2_69643); });
}
(void)({ Value t160544 = listed({Value(156.0), Value(160.0), Value(78.0)}); f11450(TX(7776), t160544, Value((0.4 * num(({ const Value t160543[] = {d_69640, Value(110.0), Value(125.0), Value(140.0), Value(160.0)}; call(G.span4_2631, undefined, t160543, uint32_t(5)); })))), l2_69643); });
(void)({ Value t160546 = listed({Value(150.0), Value(160.0), Value(78.0)}); f11450(TX(2118), t160546, Value((0.45 * num(({ const Value t160545[] = {d_69640, Value(96.0), Value(112.0), Value(122.0), Value(138.0)}; call(G.span4_2631, undefined, t160545, uint32_t(5)); })))), l2_69643); });
(void)({ Value t160548 = listed({Value(186.0), Value(96.0), Value(60.0)}); f11450(TX(2170), t160548, Value((0.8 * num(({ const Value t160547[] = {d_69640, Value(290.0), Value(314.0), Value(330.0), Value(345.0)}; call(G.span4_2631, undefined, t160547, uint32_t(5)); })))), l2_69643); });
(void)({ Value t160551 = listed({Value(238.0), Value(206.0), Value(212.0)}); f11450(TX(2170), t160551, ({ const Value t160549 = G.WHEN_2632; ({ const Value t160550[] = {d_69640}; invoke(t160549, NM(2845), SITE(105659), t160550, uint32_t(1)); }); }), l2_69643); });
(void)({ Value t160554 = listed({Value(204.0), Value(62.0), Value(38.0)}); f11450(TX(2150), t160554, Value((0.94 * num(({ const Value t160552 = G.WHEN_2632; ({ const Value t160553[] = {d_69640}; invoke(t160552, NM(2846), SITE(105660), t160553, uint32_t(1)); }); })))), l2_69643); });
(void)({ Value t160557 = listed({Value(186.0), Value(112.0), Value(56.0)}); f11450(TX(2117), t160557, ({ const Value t160555 = G.WHEN_2632; ({ const Value t160556[] = {d_69640}; invoke(t160555, NM(583), SITE(105661), t160556, uint32_t(1)); }); }), l2_69643); });
(void)({ Value t160560 = listed({Value(180.0), Value(122.0), Value(58.0)}); f11450(TX(7775), t160560, Value((0.9 * num(({ const Value t160558 = G.WHEN_2632; ({ const Value t160559[] = {d_69640}; invoke(t160558, NM(583), SITE(105662), t160559, uint32_t(1)); }); })))), l2_69643); });
(void)({ Value t160563 = listed({Value(230.0), Value(186.0), Value(52.0)}); f11450(TX(2103), t160563, ({ const Value t160561 = G.WHEN_2632; ({ const Value t160562[] = {d_69640}; invoke(t160561, NM(2847), SITE(105663), t160562, uint32_t(1)); }); }), l2_69643); });
(void)({ Value t160565 = listed({Value(196.0), Value(104.0), Value(50.0)}); f11450(TX(2213), t160565, Value((0.8 * num(({ const Value t160564[] = {d_69640, Value(292.0), Value(308.0), Value(326.0), Value(336.0)}; call(G.span4_2631, undefined, t160564, uint32_t(5)); })))), l2_69643); });
(void)({ Value t160568 = listed({Value(212.0), Value(196.0), Value(154.0)}); f11450(TX(7777), t160568, ({ const Value t160566 = G.WHEN_2632; ({ const Value t160567[] = {d_69640}; invoke(t160566, NM(2848), SITE(105664), t160567, uint32_t(1)); }); }), l2_69643); });
(void)({ Value t160571 = listed({Value(176.0), Value(158.0), Value(112.0)}); f11450(TX(7777), t160571, ({ const Value t160569 = G.WHEN_2632; ({ const Value t160570[] = {d_69640}; invoke(t160569, NM(240), SITE(105665), t160570, uint32_t(1)); }); }), l2_69643); });
(void)({ Value t160573 = listed({Value(136.0), Value(172.0), Value(74.0)}); f11450(TX(80), t160573, Value((0.8 * num(({ const Value t160572[] = {d_69640, Value(104.0), Value(114.0), Value(124.0), Value(134.0)}; call(G.span4_2631, undefined, t160572, uint32_t(5)); })))), l2_69643); });
(void)({ Value t160576 = listed({Value(206.0), Value(44.0), Value(40.0)}); f11450(TX(7778), t160576, ({ const Value t160574 = G.WHEN_2632; ({ const Value t160575[] = {d_69640}; invoke(t160574, NM(2849), SITE(105666), t160575, uint32_t(1)); }); }), l2_69643); });
(void)({ Value t160579 = listed({Value(112.0), Value(128.0), Value(190.0)}); f11450(TX(7779), t160579, Value((0.8 * num(({ const Value t160577 = G.WHEN_2632; ({ const Value t160578[] = {d_69640}; invoke(t160577, NM(2850), SITE(105667), t160578, uint32_t(1)); }); })))), l2_69643); });
for (Keys t160580(G.HELD_2672); t160580.next();) { Value n3_69650 = t160580.now();
{
bool off3_69651 = (equal(n3_69650, TX(2170)) ? (less(d_69640, Value(80.0), 0) || less(d_69640, Value(344.0), 1)) : (equal(n3_69650, TX(2150)) ? (less(d_69640, Value(90.0), 0) || less(d_69640, Value(353.0), 1)) : (equal(n3_69650, TX(2103)) ? (less(d_69640, Value(96.0), 0) || less(d_69640, Value(346.0), 1)) : (less(d_69640, Value(94.0), 0) || less(d_69640, Value(341.0), 1)))));
if (off3_69651) {
(void)({ const Value t160581 = G.BARE_2678; put(l2_69643, n3_69650, t160581); t160581; });
}
}
}
}
}
Value l_69642 = get(G.season3_2679, NM(141), SITE(105668));
if (truthy(G.POOL3_2673)) {
for (Keys t160582(G.HELD_2672); t160582.next();) { Value n3_69652 = t160582.now();
(void)({ Value t160586 = G.POOL3_2673; ({ const Value t160585 = ({ Value t160584 = element(G.HELD_2672, n3_69652); element(t160584, (({ Value t160583 = element(l_69642, n3_69652); equal(t160583, G.BARE_2678); }) ? 1.0 : 0.0)); }); put(t160586, n3_69652, t160585); t160585; }); });
}
}
return l_69642;
}
// function 90416
Value w11518(const Call& c) { (void)c;   const double a2_70004 = num(c.fn->held_()[0]); const double W6_70002 = num(c.fn->held_()[1]); const Value b_69994 = c.fn->held_()[2]; const Value h4_69995 = c.fn->held_()[3];  Value __70006 = c[0]; Value i_70007 = c[1]; 
return listed({listed({Value(((a2_70004 + 0.2) + ((num(i_70007) * (W6_70002 - 0.4)) / 4.0))), add(b_69994, Value((num(h4_69995) * 0.36)))}), listed({Value(((a2_70004 + 0.2) + ((num(i_70007) * (W6_70002 - 0.4)) / 4.0))), add(b_69994, Value((num(h4_69995) * 0.7)))})});
}
// line3 91388
Value w11540(const Call& c) { Globals& G = *now_; (void)c;     Value K_70148 = c[0]; Value i_70149 = c[1]; Value T4_70150 = c[2]; Value low9_70151 = c[3]; 
Value P14_70152 = ({ const Value t161383[] = {K_70148, T4_70150}; call(G.at6_2743, undefined, t161383, uint32_t(2)); }); Value m3_70153 = get(T4_70150, NM(191), SITE(106074)); const Value t161384 = K_70148; needObject(t161384); Value c2_70154 = get(t161384, NM(99), SITE(106075)); Value L2_70155 = get(t161384, NM(190), SITE(106076)); double H5_70156 = 9.5; double A3_70157 = 1500.0; Value f3_70158 = get(T4_70150, NM(197), SITE(106077)); double P05_70159 = Jmax((-A3_70157), (truthy(get(P14_70152, NM(2864), SITE(106081))) ? 0.0 : ((({ Value t161385 = get(get(K_70148, NM(204), SITE(106078)), NM(0), SITE(106079)); (num(t161385) - num(get(T4_70150, NM(76), SITE(106080)))); }) / num(m3_70153)) - 30.0))); double P1_70160 = Jmin(A3_70157, ((({ Value t161386 = get(K_70148, NM(264), SITE(106082)); (num(t161386) - num(get(T4_70150, NM(76), SITE(106083)))); }) / num(m3_70153)) + 30.0));
if ((P1_70160 > P05_70159)) {
{
(void)({ const Value t161387 = c2_70154; invoke(t161387, NM(132), SITE(106084), nullptr, uint32_t(0)); });
{ double e_70163 = std::floor((P05_70159 / 25.0));
for (; (e_70163 <= (P1_70160 / 25.0)); (e_70163 = (e_70163 + 1.0))) {
(void)({ const Value t161389 = c2_70154; ({ const Value t161390[] = {({ const Value t161391 = P14_70152; ({ const Value t161392[] = {Value(((e_70163 * 25.0) - 1.6))}; invoke(t161391, NM(76), SITE(106085), t161392, uint32_t(1)); }); }), ({ const Value t161393 = P14_70152; ({ const Value t161394[] = {Value((H5_70156 - 1.8))}; invoke(t161393, NM(198), SITE(106086), t161394, uint32_t(1)); }); }), Value((3.2 * num(m3_70153))), Value((((H5_70156 - 1.8) - num(({ const Value t161395[] = {Value((e_70163 * 25.0))}; call(low9_70151, undefined, t161395, uint32_t(1)); }))) * num(m3_70153)))}; invoke(t161389, NM(227), SITE(106087), t161390, uint32_t(4)); }); });
} }
(void)({ const Value t161397 = ({ const Value t161396[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(f3_70158, undefined, t161396, uint32_t(1)); }); set(c2_70154, NM(49), t161397, SITE(106088)); t161397; });
(void)({ const Value t161398 = c2_70154; invoke(t161398, NM(134), SITE(106089), nullptr, uint32_t(0)); });
(void)({ const Value t161399 = P14_70152; ({ const Value t161400[] = {Value(P05_70159), Value((H5_70156 - 1.9)), Value((P1_70160 - P05_70159)), Value(1.9), ({ const Value t161401[] = {listed({Value(184.0), Value(182.0), Value(174.0)})}; call(f3_70158, undefined, t161401, uint32_t(1)); }), Value(false)}; invoke(t161399, NM(204), SITE(106090), t161400, uint32_t(6)); }); });
(void)({ const Value t161402 = P14_70152; ({ const Value t161403[] = {Value(P05_70159), Value(H5_70156), Value((P1_70160 - P05_70159)), Value(1.1), ({ const Value t161404[] = {listed({Value(200.0), Value(198.0), Value(190.0)})}; call(f3_70158, undefined, t161404, uint32_t(1)); }), Value(false)}; invoke(t161402, NM(204), SITE(106091), t161403, uint32_t(6)); }); });
(void)({ const Value t161405 = P14_70152; ({ const Value t161406[] = {listed({listed({listed({Value(P05_70159), Value((H5_70156 + 1.1))}), listed({Value(P1_70160), Value((H5_70156 + 1.1))})}), listed({listed({Value(P05_70159), Value((H5_70156 - 1.9))}), listed({Value(P1_70160), Value((H5_70156 - 1.9))})})}), get(T4_70150, NM(195), SITE(106092)), Value(0.8)}; invoke(t161405, NM(205), SITE(106093), t161406, uint32_t(3)); }); });
Value po_70161 = Value(array());
{ double e_70164 = std::floor((P05_70159 / 50.0));
for (; (e_70164 <= (P1_70160 / 50.0)); (e_70164 = (e_70164 + 1.0))) {
(void)({ const Value t161408 = po_70161; ({ const Value t161409[] = {listed({listed({Value((e_70164 * 50.0)), Value((H5_70156 + 1.0))}), listed({Value((e_70164 * 50.0)), Value((H5_70156 + 7.6))}), listed({Value(((e_70164 * 50.0) + 3.0)), Value((H5_70156 + 7.4))})})}; invoke(t161408, NM(5), SITE(106094), t161409, uint32_t(1)); }); });
} }
(void)({ const Value t161410 = P14_70152; ({ const Value t161411[] = {po_70161, ({ const Value t161412[] = {listed({Value(140.0), Value(144.0), Value(146.0)})}; call(f3_70158, undefined, t161412, uint32_t(1)); }), Value(1.0)}; invoke(t161410, NM(205), SITE(106095), t161411, uint32_t(3)); }); });
(void)({ const Value t161413 = P14_70152; ({ const Value t161414[] = {listed({listed({listed({Value(P05_70159), Value((H5_70156 + 6.6))}), listed({Value(P1_70160), Value((H5_70156 + 6.6))})}), listed({listed({Value(P05_70159), Value((H5_70156 + 7.6))}), listed({Value(P1_70160), Value((H5_70156 + 7.6))})})}), get(T4_70150, NM(195), SITE(106096)), Value(0.5)}; invoke(t161413, NM(205), SITE(106097), t161414, uint32_t(3)); }); });
Value t_70162 = f50(i_70149, get(K_70148, NM(94), SITE(106098)));
if (truthy(t_70162)) {
{
Value d_70165 = get(t_70162, NM(85), SITE(106099)); double x_70166 = ({ Value t161415 = get(t_70162, NM(0), SITE(106100)); (num(t161415) - num(get(i_70149, NM(81), SITE(106101)))); }); Value L__70167 = get(t_70162, NM(11), SITE(106102)); double a2_70168 = (less(d_70165, Value(0.0), 1) ? (x_70166 - num(L__70167)) : x_70166); Value b_70169 = (less(d_70165, Value(0.0), 1) ? Value(x_70166) : add(Value(x_70166), L__70167)); double a1_70170 = Jmax(a2_70168, P05_70159); double b1_70171 = Jmin(num(b_70169), P1_70160);
if ((b1_70171 > a1_70170)) {
{
double N8_70172 = 13.0; Value w_70173 = ({ const Value t161416[] = {listed({Value(240.0), Value(242.0), Value(242.0)})}; call(f3_70158, undefined, t161416, uint32_t(1)); }); Value body3_70174 = listed({listed({Value((a2_70168 + (less(d_70165, Value(0.0), 1) ? 0.0 : N8_70172))), Value((H5_70156 + 4.4))}), listed({Value((num(b_70169) - (less(d_70165, Value(0.0), 1) ? N8_70172 : 0.0))), Value((H5_70156 + 4.4))})});
(void)({ const Value t161417 = c2_70154; invoke(t161417, NM(54), SITE(106103), nullptr, uint32_t(0)); });
(void)({ const Value t161418 = c2_70154; invoke(t161418, NM(132), SITE(106104), nullptr, uint32_t(0)); });
(void)({ const Value t161419 = c2_70154; ({ const Value t161420[] = {({ const Value t161421 = P14_70152; ({ const Value t161422[] = {Value(P05_70159)}; invoke(t161421, NM(76), SITE(106105), t161422, uint32_t(1)); }); }), Value(0.0), Value(((P1_70160 - P05_70159) * num(m3_70153))), Value(9999.0)}; invoke(t161419, NM(227), SITE(106106), t161420, uint32_t(4)); }); });
(void)({ const Value t161423 = c2_70154; invoke(t161423, NM(254), SITE(106107), nullptr, uint32_t(0)); });

(void)({ const Value t161424 = P14_70152; ({ const Value t161425[] = {element(element(body3_70174, 0.0), 0.0), Value((H5_70156 + 0.9)), Value(({ Value t161426 = element(element(body3_70174, 1.0), 0.0); (num(t161426) - num(element(element(body3_70174, 0.0), 0.0))); })), Value(3.5), w_70173, Value(false)}; invoke(t161424, NM(204), SITE(106108), t161425, uint32_t(6)); }); });
(void)f11541((num(b_70169) - N8_70172), 1.0, P14_70152, H5_70156, N8_70172, w_70173);
(void)f11541((a2_70168 + N8_70172), (-1.0), P14_70152, H5_70156, N8_70172, w_70173);
(void)({ const Value t161427 = P14_70152; ({ const Value t161428[] = {Value((a2_70168 + 3.0)), Value((H5_70156 + 1.5)), Value((num(L__70167) - 6.0)), Value(0.5), ({ const Value t161429[] = {listed({Value(32.0), Value(72.0), Value(160.0)})}; call(f3_70158, undefined, t161429, uint32_t(1)); }), Value(false)}; invoke(t161427, NM(204), SITE(106109), t161428, uint32_t(6)); }); });
(void)({ const Value t161430 = c2_70154; invoke(t161430, NM(132), SITE(106110), nullptr, uint32_t(0)); });
{ double q2_70179 = std::floor((a1_70170 / 1.3));
for (; (q2_70179 <= (b1_70171 / 1.3)); (q2_70179 = (q2_70179 + 1.0))) {
{
double X_70180 = (q2_70179 * 1.3);
if ((((X_70180 > (a2_70168 + (N8_70172 * 0.8))) && (X_70180 < (num(b_70169) - (N8_70172 * 0.8)))) && (std::fabs(Jmod((X_70180 - a2_70168), 25.0)) > 2.4))) {
(void)({ const Value t161432 = c2_70154; ({ const Value t161433[] = {({ const Value t161434 = P14_70152; ({ const Value t161435[] = {Value(X_70180)}; invoke(t161434, NM(76), SITE(106111), t161435, uint32_t(1)); }); }), ({ const Value t161436 = P14_70152; ({ const Value t161437[] = {Value((H5_70156 + 3.5))}; invoke(t161436, NM(198), SITE(106112), t161437, uint32_t(1)); }); }), Value((0.75 * num(m3_70153))), Value(Jmax(1.0, (0.75 * num(m3_70153))))}; invoke(t161432, NM(227), SITE(106113), t161433, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t161445 = ({ const Value t161438 = K_70148; ({ const Value t161439[] = {({ const Value t161440 = K_70148; ({ const Value t161441[] = {({ const Value t161442 = L2_70155; ({ const Value t161443[] = {listed({Value(62.0), Value(74.0), Value(88.0)})}; invoke(t161442, NM(229), SITE(106114), t161443, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(216.0)}), ({ const Value t161444[] = {K_70148}; call(G.eve3_2639, undefined, t161444, uint32_t(1)); })}; invoke(t161440, NM(189), SITE(106115), t161441, uint32_t(3)); }); })}; invoke(t161438, NM(188), SITE(106116), t161439, uint32_t(1)); }); }); set(c2_70154, NM(49), t161445, SITE(106117)); t161445; });
(void)({ const Value t161446 = c2_70154; invoke(t161446, NM(134), SITE(106118), nullptr, uint32_t(0)); });
double hx7_70176 = (less(d_70165, Value(0.0), 1) ? (num(b_70169) - 2.0) : (a2_70168 + 2.0));
if (less(({ const Value t161447[] = {K_70148}; call(G.eve3_2639, undefined, t161447, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t161448[] = {K_70148, ({ const Value t161449 = P14_70152; ({ const Value t161450[] = {Value(hx7_70176)}; invoke(t161449, NM(76), SITE(106119), t161450, uint32_t(1)); }); }), ({ const Value t161451 = P14_70152; ({ const Value t161452[] = {Value((H5_70156 + 1.7))}; invoke(t161451, NM(198), SITE(106120), t161452, uint32_t(1)); }); }), Value((9.0 * num(m3_70153))), listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.5 * num(({ const Value t161453[] = {K_70148}; call(G.eve3_2639, undefined, t161453, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t161448, uint32_t(6)); });
}
(void)({ const Value t161454 = c2_70154; invoke(t161454, NM(61), SITE(106121), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Walk t161455(listed({Value((-1.0)), Value(1.0)})); t161455.next();) { Value e_70181 = t161455.now();
if ((({ Value t161459 = ({ const Value t161456 = P14_70152; ({ const Value t161457[] = {Value((num(e_70181) * A3_70157))}; invoke(t161456, NM(76), SITE(106122), t161457, uint32_t(1)); }); }); less(t161459, Value(({ Value t161458 = get(get(K_70148, NM(204), SITE(106123)), NM(0), SITE(106124)); (num(t161458) - (90.0 * num(m3_70153))); })), 1); }) && ({ Value t161463 = ({ const Value t161460 = P14_70152; ({ const Value t161461[] = {Value((num(e_70181) * A3_70157))}; invoke(t161460, NM(76), SITE(106125), t161461, uint32_t(1)); }); }); less(t161463, ({ Value t161462 = get(K_70148, NM(264), SITE(106126)); add(t161462, Value((90.0 * num(m3_70153)))); }), 0); }))) {
{
double y02_70182 = ({ Value t161466 = ({ const Value t161464[] = {Value(((num(e_70181) * A3_70157) - 60.0))}; call(low9_70151, undefined, t161464, uint32_t(1)); }); Jmin(Jmin((-14.0), num(t161466)), num(({ const Value t161465[] = {Value(((num(e_70181) * A3_70157) + 60.0))}; call(low9_70151, undefined, t161465, uint32_t(1)); }))); });
(void)({ const Value t161467 = P14_70152; ({ const Value t161468[] = {listed({listed({Value(((num(e_70181) * A3_70157) - 60.0)), Value(y02_70182)}), listed({Value(((num(e_70181) * A3_70157) - 46.0)), Value(14.0), Value(((num(e_70181) * A3_70157) - 20.0)), Value(22.0)}), listed({Value((num(e_70181) * A3_70157)), Value(30.0), Value(((num(e_70181) * A3_70157) + 24.0)), Value(21.0)}), listed({Value(((num(e_70181) * A3_70157) + 50.0)), Value(14.0), Value(((num(e_70181) * A3_70157) + 62.0)), Value(y02_70182)})}), ({ const Value t161469[] = {listed({Value(62.0), Value(92.0), Value(54.0)})}; call(f3_70158, undefined, t161469, uint32_t(1)); })}; invoke(t161467, NM(456), SITE(106127), t161468, uint32_t(2)); }); });
(void)({ const Value t161470 = P14_70152; ({ const Value t161471[] = {listed({listed({Value((({ double t161472 = (num(e_70181) * A3_70157); (t161472 - (num(e_70181) * 34.0)); }) - 5.0)), Value((H5_70156 - 0.5))}), listed({Value((({ double t161473 = (num(e_70181) * A3_70157); (t161473 - (num(e_70181) * 34.0)); }) - 5.0)), Value((H5_70156 + 5.0))}), listed({Value(({ double t161474 = (num(e_70181) * A3_70157); (t161474 - (num(e_70181) * 34.0)); })), Value((H5_70156 + 7.4))}), listed({Value((({ double t161475 = (num(e_70181) * A3_70157); (t161475 - (num(e_70181) * 34.0)); }) + 5.0)), Value((H5_70156 + 5.0))}), listed({Value((({ double t161476 = (num(e_70181) * A3_70157); (t161476 - (num(e_70181) * 34.0)); }) + 5.0)), Value((H5_70156 - 0.5))})}), ({ const Value t161477[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(f3_70158, undefined, t161477, uint32_t(1)); })}; invoke(t161470, NM(203), SITE(106128), t161471, uint32_t(2)); }); });
{ double k_70183 = 0.0;
for (; (k_70183 < 16.0); (k_70183 = (k_70183 + 1.0))) {
(void)({ const Value t161479[] = {K_70148, P14_70152, Value(({ double t161480 = ((num(e_70181) * A3_70157) - 54.0); (t161480 + (k_70183 * 7.2)); })), Value((15.0 + (7.0 * num(({ const Value t161481 = T4_70150; ({ const Value t161482[] = {Value((50.0 + k_70183))}; invoke(t161481, NM(97), SITE(106129), t161482, uint32_t(1)); }); }))))), (truthy(Jmod(k_70183, 3.0)) ? TX(2187) : TX(7775)), ({ const Value t161483[] = {({ Value t161484 = get(i_70149, NM(72), SITE(106130)); add(t161484, Value(k_70183)); }), Value(6.0)}; call(G.mod2_2693, undefined, t161483, uint32_t(2)); }), null, Value((2.0 + (16.0 * std::sin((((k_70183 + 0.5) / 16.0) * M_PI)))))}; call(G.grow2_2680, undefined, t161479, uint32_t(8)); });
} }
}
}
}
return undefined;
}
// monkeybath 92161
Value w11612(const Call& c) { Globals& G = *now_; (void)c;     Value K_70717 = c[0]; Value i_70718 = c[1]; Value T4_70719 = c[2]; 
Value P14_70720 = ({ const Value t163138[] = {K_70717, T4_70719}; call(G.at6_2743, undefined, t163138, uint32_t(2)); }); Value f3_70721 = ({ const Value t163139[] = {K_70717}; call(G.near6_1913, undefined, t163139, uint32_t(1)); }); Value s2_70722 = get(i_70718, NM(72), SITE(107005));
{ double e_70723 = 0.0;
for (; (e_70723 < 9.0); (e_70723 = (e_70723 + 1.0))) {
(void)({ const Value t163141 = P14_70720; ({ const Value t163142[] = {({ const Value t163143[] = {add(s2_70722, Value(e_70723)), Value(((-6.0) + (e_70723 * 1.5))), Value((0.3 + (0.3 * Jpow(std::sin((e_70723 * 1.4)), 2.0)))), Value(1.0), Value(0.7), Value(8.0), Value(0.3)}; call(G.blob2_1930, undefined, t163143, uint32_t(7)); }), ({ const Value t163144[] = {(truthy(({ const bool t163145 = less(get(K_70717, NM(300), SITE(107006)), Value(0.4), 1); !t163145 ? Value(t163145) : Value(double(i32(e_70723) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : listed({Value(120.0), Value(118.0), Value(112.0)}))}; call(f3_70721, undefined, t163144, uint32_t(1)); })}; invoke(t163141, NM(203), SITE(107007), t163142, uint32_t(2)); }); });
} }
(void)({ const Value t163146 = P14_70720; ({ const Value t163147[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-4.0)), Value(0.4)}), listed({Value(5.0), Value(0.4)}), listed({Value(6.0), Value((-0.1))}), listed({Value(5.0), Value((-0.7))}), listed({Value((-4.0)), Value((-0.7))})}), ({ const Value t163148 = K_70717; ({ const Value t163149[] = {({ const Value t163150 = K_70717; ({ const Value t163151[] = {get(get(K_70717, NM(190), SITE(107008)), NM(238), SITE(107009)), ({ const Value t163152 = get(K_70717, NM(190), SITE(107010)); ({ const Value t163153[] = {listed({Value(130.0), Value(160.0), Value(158.0)})}; invoke(t163152, NM(229), SITE(107011), t163153, uint32_t(1)); }); }), Value(0.5)}; invoke(t163150, NM(189), SITE(107012), t163151, uint32_t(3)); }); })}; invoke(t163148, NM(188), SITE(107013), t163149, uint32_t(1)); }); }), Value(false)}; invoke(t163146, NM(203), SITE(107014), t163147, uint32_t(3)); }); });
{ double e_70724 = 0.0;
for (; (e_70724 < 6.0); (e_70724 = (e_70724 + 1.0))) {
{
double a2_70725 = ((-4.0) + (e_70724 * 1.7));
if ((Jmod(e_70724, 3.0) < 2.0)) {
{
(void)({ const Value t163155 = P14_70720; ({ const Value t163156[] = {Value(a2_70725), Value(0.5), Value(0.26), ({ const Value t163157[] = {listed({Value(134.0), Value(116.0), Value(98.0)})}; call(f3_70721, undefined, t163157, uint32_t(1)); })}; invoke(t163155, NM(207), SITE(107015), t163156, uint32_t(4)); }); });
(void)({ const Value t163158 = P14_70720; ({ const Value t163159[] = {Value((a2_70725 + 0.06)), Value(0.5), Value(0.15), ({ const Value t163160[] = {listed({Value(206.0), Value(120.0), Value(104.0)})}; call(f3_70721, undefined, t163160, uint32_t(1)); }), Value(false)}; invoke(t163158, NM(207), SITE(107016), t163159, uint32_t(5)); }); });
}
} else {
(void)({ const Value t163161 = K_70717; ({ const Value t163162[] = {TX(563), add(get(i_70718, NM(81), SITE(107017)), Value(a2_70725)), get(i_70718, NM(74), SITE(107018)), made(SHAPE(1768), {Value((truthy(double(i32(e_70724) & i32(1.0))) ? 1.0 : (-1.0))), TX(7842), TX(7843)})}; invoke(t163161, NM(914), SITE(107019), t163162, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t163163[] = {K_70717, P14_70720, Value((-5.2)), Value(6.2), Value((-0.62)), s2_70722, Value(9.0)}; call(G.rim_2766, undefined, t163163, uint32_t(7)); });
{ double e_70726 = 0.0;
for (; (e_70726 < 3.0); (e_70726 = (e_70726 + 1.0))) {
(void)({ const Value t163165[] = {K_70717, P14_70720, Value(((-3.0) + (e_70726 * 3.4))), Value(0.3), Value(1.5), Value(6.0), Value(0.9), add(s2_70722, Value(e_70726))}; call(G.steam_2688, undefined, t163165, uint32_t(8)); });
} }
(void)({ const Value t163166[] = {K_70717, P14_70720, listed({listed({Value((-9.0)), Value(9.0), TX(2150)}), listed({Value(9.0), Value(13.0), TX(2187)}), listed({Value(12.0), Value(11.0), TX(2187)})}), s2_70722}; call(G.trees_2748, undefined, t163166, uint32_t(4)); });
return undefined;
}
// catsharbour 93315
Value w11731(const Call& c) { Globals& G = *now_; (void)c;     Value K_71493 = c[0]; Value q2_71494 = c[1]; Value T4_71495 = c[2]; 
(void)({ const Value t165335 = G.littles12_2802; ({ const Value t165336[] = {K_71493, q2_71494, T4_71495}; invoke(t165335, NM(2867), SITE(108264), t165336, uint32_t(3)); }); });
Value P14_71496 = ({ const Value t165337[] = {K_71493, T4_71495}; call(G.at7_2782, undefined, t165337, uint32_t(2)); }); Value f3_71497 = ({ const Value t165338[] = {K_71493}; call(G.near6_1913, undefined, t165338, uint32_t(1)); });
(void)({ const Value t165339 = P14_71496; ({ const Value t165340[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t165341[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_71497, undefined, t165341, uint32_t(1)); })}; invoke(t165339, NM(204), SITE(108265), t165340, uint32_t(5)); }); });
(void)({ const Value t165342 = P14_71496; ({ const Value t165343[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t165344[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_71497, undefined, t165344, uint32_t(1)); }), Value(1.6)}; invoke(t165342, NM(205), SITE(108266), t165343, uint32_t(3)); }); });
{ double e_71498 = 0.0;
for (; (e_71498 < 2.0); (e_71498 = (e_71498 + 1.0))) {
(void)({ const Value t165346 = K_71493; ({ const Value t165347[] = {TX(1253), ({ Value t165348 = add(get(q2_71494, NM(81), SITE(108267)), Value(2.9)); add(t165348, Value((e_71498 * 0.6))); }), get(q2_71494, NM(74), SITE(108268)), made(SHAPE(1474), {Value((-1.0)), ({ Value t165349 = listed({TX(68), TX(7853)}); element(t165349, e_71498); })})}; invoke(t165346, NM(914), SITE(108269), t165347, uint32_t(4)); }); });
} }
return undefined;
}
// function 93686
Value w11767(const Call& c) { Globals& G = *now_; (void)c;   const Value at11_71705 = c.fn->held_()[0]; const double low9_71709 = num(c.fn->held_()[1]); const Value P14_71706 = c.fn->held_()[2]; const double y_71707 = num(c.fn->held_()[3]); const double sw_71708 = num(c.fn->held_()[4]); const Value K_71699 = c.fn->held_()[5]; const Value T4_71702 = c.fn->held_()[6];  Value q2_71710 = c[0]; Value e_71711 = c[1]; 
double a2_71712 = ((-0.4) + (num(e_71711) * 0.4)); double d_71713 = (truthy(({ const bool t165898 = equal(e_71711, Value(1.0)); !t165898 ? Value(t165898) : at11_71705; })) ? low9_71709 : (2.0 + (0.12 * num(e_71711))));
(void)({ const Value t165899 = P14_71706; ({ const Value t165900[] = {listed({listed({Value(a2_71712), Value((y_71707 - 0.42))}), listed({Value((a2_71712 + (sw_71708 * 2.0))), ({ const Value t165901[] = {Value(y_71707), Value(d_71713), Value(0.5)}; call(G.mix_26, undefined, t165901, uint32_t(3)); }), Value((a2_71712 + sw_71708)), Value((d_71713 + 0.3))})}), null, ({ const Value t165902 = K_71699; ({ const Value t165903[] = {({ const Value t165904 = T4_71702; ({ const Value t165905[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t165904, NM(601), SITE(108543), t165905, uint32_t(1)); }); })}; invoke(t165902, NM(188), SITE(108544), t165903, uint32_t(1)); }); })}; invoke(t165899, NM(456), SITE(108545), t165900, uint32_t(3)); }); });
(void)({ const Value t165906 = P14_71706; ({ const Value t165907[] = {Value(((a2_71712 - 0.06) + sw_71708)), Value(d_71713), Value(0.12), Value(0.32), ({ const Value t165908 = K_71699; ({ const Value t165909[] = {({ const Value t165910 = T4_71702; ({ const Value t165911[] = {q2_71710}; invoke(t165910, NM(601), SITE(108546), t165911, uint32_t(1)); }); })}; invoke(t165908, NM(188), SITE(108547), t165909, uint32_t(1)); }); })}; invoke(t165906, NM(204), SITE(108548), t165907, uint32_t(5)); }); });
(void)({ const Value t165912 = P14_71706; ({ const Value t165913[] = {listed({listed({listed({Value((a2_71712 + sw_71708)), Value(d_71713)}), listed({Value(((a2_71712 + 0.13) + sw_71708)), Value((d_71713 - 0.16))})})}), ({ const Value t165914 = K_71699; ({ const Value t165915[] = {({ const Value t165916 = T4_71702; ({ const Value t165917[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t165916, NM(601), SITE(108549), t165917, uint32_t(1)); }); })}; invoke(t165914, NM(188), SITE(108550), t165915, uint32_t(1)); }); }), Value(1.4)}; invoke(t165912, NM(205), SITE(108551), t165913, uint32_t(3)); }); });
return undefined;
}
// hills3 94000
Value w11804(const Call& c) { Globals& G = *now_; (void)c;     Value X_71841 = c[0]; Value z_71842 = c[1]; Value base9_71843 = c[2]; Value k_71844 = c[3]; Value sd_71845 = c[4]; Value w_71846 = c[5]; 
Value n3_71847 = ({ const Value t166143[] = {sd_71845, k_71844, X_71841, Value(((num(z_71842) * 0.4) + 180.0)), Value(((num(z_71842) * 0.15) + 60.0)), Value(((num(z_71842) * 0.05) + 20.0))}; call(G.N34_2830, undefined, t166143, uint32_t(6)); }); double off3_71848 = Jmax(0.0, (num(z_71842) - 42.0)); Value r_71849 = ({ const Value t166144[] = {sd_71845, add(k_71844, Value(100.0)), X_71841, Value(((num(z_71842) * 0.24) + 190.0))}; call(G.ribs2_2832, undefined, t166144, uint32_t(4)); }); Value view10_71850 = ({ const Value t166145[] = {w_71846, X_71841}; call(G.open6_2838, undefined, t166145, uint32_t(2)); }); double side7_71851 = ({ Value t166148 = ({ const Value t166146[] = {({ const Value t166147[] = {sd_71845, Value(610.0), Value((num(X_71841) / 900.0))}; call(G.noise_30, undefined, t166147, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_28, undefined, t166146, uint32_t(3)); }); (num(t166148) * (1.0 - (0.95 * num(view10_71850)))); });
if (less(z_71842, Value(60.0), 0)) {
return add(base9_71843, Value(((off3_71848 * 0.06) * side7_71851)));
}
return ({ Value t166152 = ({ Value t166151 = add(base9_71843, Value((((side7_71851 * Jmin(off3_71848, 420.0)) * 0.42) * (0.35 + (0.9 * num(r_71849)))))); add(t166151, Value(({ double t166150 = (less(z_71842, Value(420.0), 1) ? ({ double t166149 = (60.0 + ((Jmin(num(z_71842), 6000.0) * 0.052) * num(r_71849))); (t166149 + (less(z_71842, Value(8000.0), 1) ? (500.0 * num(r_71849)) : 0.0)); }) : 0.0); (t166150 * (1.0 - (0.9 * num(view10_71850)))); }))); }); add(t166152, Value(((Jmin(off3_71848, 300.0) * 0.04) * num(n3_71847)))); });
}
// function 95160
Value w11874(const Call& c) { (void)c;      
return undefined;
}
// box10 95744
Value f11933(double u0_72416, double u1_72417, double y02_72418, double y12_72419, double w2_72420, Value c3_72421, Value roof4_72422, double back4_72384, Value L2_72375, double near11_72383, Value m3_72380, Value U2_72378, Value V3_72379) { if (missing(roof4_72422)) roof4_72422 = f11930(c3_72421, 1.12); 
(void)f11932(u0_72416, Value(u1_72417), y02_72418, y12_72419, w2_72420, c3_72421, MISSING, MISSING, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
double u_72423 = ((back4_72384 > 0.0) ? u1_72417 : u0_72416);
(void)({ const Value t167103 = L2_72375; ({ const Value t167104[] = {f11929(Value(u_72423), Value(y02_72418), (-w2_72420), m3_72380, U2_72378, V3_72379), f11929(Value(u_72423), Value(y02_72418), w2_72420, m3_72380, U2_72378, V3_72379), f11929(Value(u_72423), Value(y12_72419), w2_72420, m3_72380, U2_72378, V3_72379), f11929(Value(u_72423), Value(y12_72419), (-w2_72420), m3_72380, U2_72378, V3_72379), f11930(c3_72421, 0.8), Value(3.0)}; invoke(t167103, NM(1588), SITE(109372), t167104, uint32_t(6)); }); });
(void)({ const Value t167105 = L2_72375; ({ const Value t167106[] = {f11929(Value(u0_72416), Value(y12_72419), (-w2_72420), m3_72380, U2_72378, V3_72379), f11929(Value(u1_72417), Value(y12_72419), (-w2_72420), m3_72380, U2_72378, V3_72379), f11929(Value(u1_72417), Value(y12_72419), w2_72420, m3_72380, U2_72378, V3_72379), f11929(Value(u0_72416), Value(y12_72419), w2_72420, m3_72380, U2_72378, V3_72379), roof4_72422, Value(3.0)}; invoke(t167105, NM(1588), SITE(109373), t167106, uint32_t(6)); }); });
return undefined;
}
// tar4 96043
Value w11949(const Call& c) { Globals& G = *now_; (void)c;     Value i_72528 = c[0]; Value s2_72529 = c[1]; 
double d_72530 = (num(s2_72529) - num(get(i_72528, NM(81), SITE(109457))));
return Value(({ double t167216 = (30.0 - num(({ const Value t167214[] = {Value(d_72530)}; call(G.verge_824, undefined, t167214, uint32_t(1)); }))); (t167216 + (equal(get(i_72528, NM(9), SITE(109458)), TX(17)) ? (5.4 * num(({ const Value t167215[] = {Value(d_72530)}; call(G.bay3_2934, undefined, t167215, uint32_t(1)); }))) : 0.0)); }));
}
// tram 97182
Value w12187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73645 = c[0]; Value h4_73646 = c[1]; Value Q_73647 = c[2]; Value l_73648 = c[3]; const Value t168878 = c[4]; needObject(t168878); Value z_73649 = get(t168878, NM(74), SITE(110497)); 
if (less(get(Q_73647, NM(77), SITE(110498)), Value(0.0), 1)) {
return undefined;
}
const Value t168879 = k_73645; needObject(t168879); Value band5_73650 = get(t168879, NM(537), SITE(110499)); Value fine_73651 = get(t168879, NM(801), SITE(110500)); Value m3_73652 = ({ const Value t168880 = l_73648; ({ const Value t168881[] = {Value(function(w12188, "", 1, {h4_73646}, 2))}; invoke(t168880, NM(4), SITE(110501), t168881, uint32_t(1)); }); });
if (less(lengthOf(m3_73652, SITE(110502)), Value(2.0), 0)) {
return undefined;
}
for (Walk t168882(listed({Value((-G.TRACK2_2973)), Value(G.TRACK2_2973)})); t168882.next();) { Value e_73654 = t168882.now();
{
Value o_73655 = Value(function(w12189, "o", 1, {Q_73647, z_73649, e_73654, self}, 2));
if (!truthy(fine_73651)) {
{
(void)({ const Value t168883[] = {m3_73652, Value(function(w12190, "", 1, {o_73655}, 2)), Value(0.14), Value(function(w12191, "", 1, {o_73655}, 2)), Value(0.14), listed({Value(116.0), Value(116.0), Value(114.0)}), get(self, NM(2911), SITE(110503))}; call(band5_73650, undefined, t168883, uint32_t(7)); });
continue;
}
}
(void)({ const Value t168884[] = {m3_73652, Value(function(w12192, "", 1, {o_73655}, 2)), Value(0.13), Value(function(w12193, "", 1, {o_73655}, 2)), Value(0.13), listed({Value(112.0), Value(110.0), Value(106.0)}), get(self, NM(2911), SITE(110504))}; call(band5_73650, undefined, t168884, uint32_t(7)); });
for (Walk t168885(listed({Value((-0.72)), Value(0.72)})); t168885.next();) { Value x_73661 = t168885.now();
(void)({ const Value t168886[] = {m3_73652, Value(function(w12194, "", 1, {o_73655, x_73661}, 2)), Value(0.15), Value(function(w12195, "", 1, {o_73655, x_73661}, 2)), Value(0.15), listed({Value(178.0), Value(186.0), Value(190.0)}), get(self, NM(2911), SITE(110505))}; call(band5_73650, undefined, t168886, uint32_t(7)); });
}
}
}
return undefined;
}
// add9 97609
Value f12255(Value key7_74005, double w_74006, double lo_74007, double hi_74008, double want_74009, Value paint4_74010, Value sun_74011, Value D9_74001) { if (missing(sun_74011)) sun_74011 = Value(false); 
if (!truthy(({ const Value t169447 = D9_74001; ({ const Value t169448[] = {key7_74005}; invoke(t169447, NM(10), SITE(111066), t169448, uint32_t(1)); }); }))) {
(void)({ const Value t169449 = D9_74001; ({ const Value t169450[] = {key7_74005, made(SHAPE(1814), {key7_74005, Value(w_74006), Value(lo_74007), Value(hi_74008), Value(30.0), Value(want_74009), paint4_74010, TX(144), sun_74011})}; invoke(t169449, NM(150), SITE(111067), t169450, uint32_t(2)); }); });
}
return undefined;
}
// function 100328
Value w12426(const Call& c) { (void)c;     Value v_74720 = c[0]; 
return Value((num(v_74720) * 1.04));
}
// dim6 100429
Value f12453(Value c2_74809, double k_74810) { 
return listed({Value((num(element(c2_74809, 0.0)) * k_74810)), Value((num(element(c2_74809, 1.0)) * k_74810)), Value((num(element(c2_74809, 2.0)) * k_74810))});
}
// function 100760
Value w12509(const Call& c) { (void)c;     Value i_75160 = c[0]; 
return Value(equal(get(i_75160, NM(9), SITE(112930)), TX(41)));
}
// cut3 102710
Value f12656(Value o_75958, Value q2_75953) { Globals& G = *now_; 
double l_75959 = ({ const double t173449 = ({ double t173448 = ({ Value t173446 = element(o_75958, 0.0); (num(t173446) - num(element(q2_75953, 0.0))); }); Jhypot(t173448, ({ Value t173447 = element(o_75958, 1.0); (num(t173447) - num(element(q2_75953, 1.0))); })); }); truthy(t173449) ? t173449 : 1.0; }); double k_75960 = (Jmin(num(({ const Value t173450 = element(q2_75953, 2.0); truthy(t173450) ? t173450 : Value(0.0); })), (l_75959 / 2.0)) / l_75959);
return glue({({ const Value t173451[] = {({ Value t173453 = element(q2_75953, 0.0); add(t173453, Value((({ Value t173452 = element(o_75958, 0.0); (num(t173452) - num(element(q2_75953, 0.0))); }) * k_75960))); })}; call(G.N4_3159, undefined, t173451, uint32_t(1)); }), TX(25), ({ const Value t173454[] = {({ Value t173456 = element(q2_75953, 1.0); add(t173456, Value((({ Value t173455 = element(o_75958, 1.0); (num(t173455) - num(element(q2_75953, 1.0))); }) * k_75960))); })}; call(G.N4_3159, undefined, t173454, uint32_t(1)); })});
}
// nose 103761
Value w12738(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76198 = c[0]; 
Value roof4_76199 = ({ const Value t174385[] = {Value(208.0), Value(90.0), Value(264.0), Value(100.0), Value(20.0), Value(0.0), Value(3.0)}; call(G.pan_3164, undefined, t174385, uint32_t(7)); });
(void)({ const Value t174386 = P14_76198; ({ const Value t174387[] = {roof4_76199, Value(208.0), Value(268.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t174386, NM(192), SITE(114937), t174387, uint32_t(4)); }); });
(void)({ const Value t174388[] = {P14_76198, ({ const Value t174389[] = {Value(226.0), Value(40.0), Value(246.0), Value(44.0), Value(7.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t174389, uint32_t(7)); }), Value(226.0), Value(248.0), Value(2.0)}; call(G.one5_3205, undefined, t174388, uint32_t(5)); });
Value c2_76200 = ({ const Value t174390[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(138.0), Value(10.0)}), listed({Value(87.0), Value(206.0), Value(10.0)}), listed({Value((-87.0)), Value(206.0), Value(10.0)}), listed({Value((-98.0)), Value(138.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3161, undefined, t174390, uint32_t(8)); });
(void)({ const Value t174391 = P14_76198; ({ const Value t174392[] = {TX(8081), Value(1.4), TX(1408), Value(0.35)}; invoke(t174391, NM(1709), SITE(114938), t174392, uint32_t(4)); }); });
(void)({ const Value t174393 = P14_76198; ({ const Value t174394[] = {c2_76200, Value(40.0), Value(206.0), listed({listed({Value(0.0), G.SH_3170, Value(0.45)}), listed({Value(0.3), G.SH_3170, Value(0.0)})})}; invoke(t174393, NM(192), SITE(114939), t174394, uint32_t(4)); }); });
(void)({ Value t174395 = listed({Value(138.0), Value(86.0), Value(204.0), Value(78.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4056(P14_76198, t174395, TX(35), made(SHAPE(1863), {Value(174.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t174396 = P14_76198; ({ const Value t174397[] = {({ const Value t174398[] = {Value(100.0), Value(62.0), Value(135.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_3164, undefined, t174398, uint32_t(7)); }), Value(100.0), Value(135.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t174396, NM(192), SITE(114940), t174397, uint32_t(4)); }); });
(void)({ const Value t174399[] = {P14_76198, TX(8082), TX(8083)}; call(G.line5_3185, undefined, t174399, uint32_t(3)); });
(void)({ const Value t174400[] = {P14_76198, Value(90.0)}; call(G.vanface_3215, undefined, t174400, uint32_t(2)); });
(void)({ const Value t174401[] = {P14_76198, ({ const Value t174402[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174402, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3187, undefined, t174401, uint32_t(4)); });
(void)({ const Value t174403[] = {P14_76198, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2336), Value(0.7), Value(1.2)}; call(G.slats_3186, undefined, t174403, uint32_t(9)); });
(void)({ const Value t174404[] = {P14_76198, Value(38.0), Value(70.0), TX(2304), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_5881, undefined, t174404, uint32_t(7)); });
(void)({ const Value t174405[] = {P14_76198, Value(56.0), TX(1685)}; call(G.plate3_5882, undefined, t174405, uint32_t(3)); });
return undefined;
}
// back 104158
Value w12764(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76264 = c[0]; 
(void)({ const Value t174884[] = {P14_76264, ({ const Value t174885[] = {Value(130.0), Value(68.0), Value(186.0), Value(60.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan_3164, undefined, t174885, uint32_t(7)); }), Value(function(w12765, "", 0, {P14_76264}, 2))}; call(G.inside7_3169, undefined, t174884, uint32_t(3)); });
(void)({ const Value t174886[] = {P14_76264, TX(8106)}; call(G.line5_3185, undefined, t174886, uint32_t(2)); });
(void)({ const Value t174887[] = {P14_76264, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(8107), Value(true), Value(1.6)}; call(G.lam_5878, undefined, t174887, uint32_t(5)); });
(void)({ const Value t174888 = P14_76264; ({ const Value t174889[] = {({ const Value t174890[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx_3162, undefined, t174890, uint32_t(5)); }), TX(2304)}; invoke(t174888, NM(154), SITE(115070), t174889, uint32_t(2)); }); });
(void)({ const Value t174891 = P14_76264; ({ const Value t174892[] = {TX(1405), ({ const Value t174893[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx_3162, undefined, t174893, uint32_t(5)); })}; invoke(t174891, NM(217), SITE(115071), t174892, uint32_t(2)); }); });
return undefined;
}
// back 104200
Value w12767(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76268 = c[0]; 
(void)({ const Value t174906[] = {P14_76268, ({ const Value t174907[] = {Value(142.0), Value(78.0), Value(204.0), Value(70.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan_3164, undefined, t174907, uint32_t(7)); }), Value(function(w12768, "", 0, {P14_76268}, 2))}; call(G.inside7_3169, undefined, t174906, uint32_t(3)); });
(void)({ const Value t174908[] = {P14_76268, TX(8108)}; call(G.line5_3185, undefined, t174908, uint32_t(2)); });
(void)({ const Value t174909[] = {P14_76268, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(8109), Value(true), Value(2.0), TX(8024)}; call(G.lam_5878, undefined, t174909, uint32_t(6)); });
(void)({ const Value t174910 = P14_76268; ({ const Value t174911[] = {({ const Value t174912[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx_3162, undefined, t174912, uint32_t(5)); }), TX(1407)}; invoke(t174910, NM(154), SITE(115074), t174911, uint32_t(2)); }); });
(void)({ const Value t174913 = P14_76268; ({ const Value t174914[] = {TX(1405), ({ const Value t174915[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx_3162, undefined, t174915, uint32_t(5)); })}; invoke(t174913, NM(217), SITE(115075), t174914, uint32_t(2)); }); });
(void)({ const Value t174916 = P14_76268; ({ const Value t174917[] = {({ const Value t174918[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx_3162, undefined, t174918, uint32_t(5)); }), TX(8024)}; invoke(t174916, NM(169), SITE(115076), t174917, uint32_t(2)); }); });
return undefined;
}
// function 104633
Value w12808(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76347 = c.fn->held_()[0];   
(void)({ const Value t175500 = P14_76347; ({ const Value t175501[] = {({ const Value t175502[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3162, undefined, t175502, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t175500, NM(154), SITE(115243), t175501, uint32_t(2)); }); });
(void)({ const Value t175503 = P14_76347; ({ const Value t175504[] = {({ const Value t175505[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3162, undefined, t175505, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.3), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175503, NM(192), SITE(115244), t175504, uint32_t(4)); }); });
return undefined;
}
// function 104771
Value w12819(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76362 = c.fn->held_()[0];   
(void)({ const Value t175644[] = {P14_76362, Value(26.0), Value(116.0), Value(0.9), Value(0.4)}; call(G.seat_3173, undefined, t175644, uint32_t(5)); });
(void)f4025(P14_76362, Value(26.0), Value(138.0), Value(0.7), 0.5);
return undefined;
}
// nose 106298
Value w12934(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76649 = c[0]; 
(void)({ const Value t177141 = P14_76649; ({ const Value t177142[] = {({ const Value t177143[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3162, undefined, t177143, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t177141, NM(154), SITE(115743), t177142, uint32_t(2)); }); });
(void)({ const Value t177144 = P14_76649; ({ const Value t177145[] = {({ const Value t177146[] = {listed({Value((-3.0)), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(2.0), Value(178.0)}), listed({Value((-2.0)), Value(178.0)})}; call(G.pp_3161, undefined, t177146, uint32_t(4)); }), TX(1339), Value(0.9)}; invoke(t177144, NM(154), SITE(115744), t177145, uint32_t(3)); }); });
(void)({ const Value t177147 = P14_76649; ({ const Value t177148[] = {({ const Value t177149[] = {listed({Value(2.0), Value(52.0)}), listed({Value(60.0), Value(84.0)}), listed({Value(116.0), Value(140.0)}), listed({Value(118.0), Value(174.0)}), listed({Value(2.0), Value(176.0)})}; call(G.pp_3161, undefined, t177149, uint32_t(5)); }), Value(52.0), Value(176.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t177147, NM(1710), SITE(115745), t177148, uint32_t(4)); }); });
(void)({ const Value t177150 = P14_76649; ({ const Value t177151[] = {({ const Value t177152[] = {Value((-5.0)), Value(38.0), Value(5.0), Value(128.0), Value(2.0)}; call(G.bx_3162, undefined, t177152, uint32_t(5)); }), TX(2336)}; invoke(t177150, NM(154), SITE(115746), t177151, uint32_t(2)); }); });
(void)({ const Value t177153 = P14_76649; ({ const Value t177154[] = {({ const Value t177155[] = {Value((-8.0)), Value(118.0), Value(8.0), Value(130.0), Value(3.0)}; call(G.bx_3162, undefined, t177155, uint32_t(5)); }), TX(2304)}; invoke(t177153, NM(154), SITE(115747), t177154, uint32_t(2)); }); });
(void)({ const Value t177156 = P14_76649; ({ const Value t177157[] = {TX(8235), Value(2.2), TX(2336), Value(1.0)}; invoke(t177156, NM(156), SITE(115748), t177157, uint32_t(4)); }); });
(void)({ const Value t177158 = P14_76649; ({ const Value t177159[] = {({ const Value t177160[] = {Value(100.0), Value(82.0), Value(108.0), Value(85.0), Value(1.0)}; call(G.bx_3162, undefined, t177160, uint32_t(5)); }), TX(1410)}; invoke(t177158, NM(169), SITE(115749), t177159, uint32_t(2)); }); });
(void)({ const Value t177161[] = {P14_76649, Value(46.0), Value(40.0)}; call(G.drawbar_3258, undefined, t177161, uint32_t(3)); });
return undefined;
}
// moonrig 107174
Value w12987(const Call& c) { Globals& G = *now_; (void)c;     Value q2_76810 = c[0]; 
return f4050(({ Obj* t178222 = object(5); t178222->put(NM(107), Value(0.35)); t178222->put(NM(418), G.BOX5_3184); t178222->put(NM(77), TX(35)); copyInto(t178222, q2_76810); t178222->put(NM(1577), ({ Obj* t178223 = object(2); t178223->put(NM(1003), listed({TX(7210), TX(8301)})); copyInto(t178223, ({ const Value t178224 = get(q2_76810, NM(1577), SITE(116112)); truthy(t178224) ? t178224 : Value(object()); })); Value{t178223}; })); Value{t178222}; }));
}
// regolith 107200
Value w12992(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76830 = c[0]; Value w_76831 = c[1]; Value y_76832 = c[2]; Value h4_76833 = c[3]; 
Value d_76834 = glue({TX(2295), Value((-num(w_76831))), TX(25), y_76832, TX(2312), Value(((-num(w_76831)) * 0.8)), TX(25), add(y_76832, Value((num(h4_76833) * 0.62))), TX(183), Value(((-num(w_76831)) * 0.42)), TX(25), add(y_76832, Value((num(h4_76833) * 0.8))), TX(183), Value(((-num(w_76831)) * 0.12)), TX(25), add(y_76832, h4_76833), TX(2312), Value((num(w_76831) * 0.2)), TX(25), add(y_76832, Value((num(h4_76833) * 1.02))), TX(183), Value((num(w_76831) * 0.52)), TX(25), add(y_76832, Value((num(h4_76833) * 0.78))), TX(183), Value((num(w_76831) * 0.7)), TX(25), add(y_76832, Value((num(h4_76833) * 0.52))), TX(2312), Value((num(w_76831) * 0.84)), TX(25), add(y_76832, Value((num(h4_76833) * 0.36))), TX(183), Value((num(w_76831) * 0.94)), TX(25), add(y_76832, Value((num(h4_76833) * 0.2))), TX(183), w_76831, TX(25), y_76832, TX(2297)});
(void)({ const Value t178262 = P14_76830; ({ const Value t178263[] = {d_76834, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t178262, NM(154), SITE(116123), t178263, uint32_t(2)); }); });
(void)({ const Value t178264[] = {P14_76830, d_76834, Value(function(w12993, "", 0, {w_76831, y_76832, h4_76833, P14_76830}, 2))}; call(G.inside7_3169, undefined, t178264, uint32_t(3)); });
(void)({ const Value t178265 = P14_76830; ({ const Value t178266[] = {d_76834, y_76832, add(y_76832, h4_76833), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.08)})})}; invoke(t178265, NM(192), SITE(116124), t178266, uint32_t(4)); }); });
return undefined;
}
// lid 107544
Value w13023(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76896 = c[0]; 
(void)({ const Value t178643 = P14_76896; ({ const Value t178644[] = {({ const Value t178645[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3162, undefined, t178645, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178643, NM(154), SITE(116233), t178644, uint32_t(3)); }); });
return undefined;
}
// function 107742
Value w13048(const Call& c) { (void)c;     Value v_76936 = c[0]; 
return Value((std::fabs(num(get(v_76936, NM(0), SITE(116288)))) > 0.01));
}
// ring5 111672
Value f13211(Value x_77936, double y_77937, double r_77938, Value a2_77939, Value P14_77928) { Globals& G = *now_; 
(void)({ const Value t187013 = P14_77928; ({ const Value t187014[] = {({ const Value t187015[] = {x_77936, Value(y_77937), Value(r_77938)}; call(G.ov2_3320, undefined, t187015, uint32_t(3)); }), TX(1407)}; invoke(t187013, NM(154), SITE(119067), t187014, uint32_t(2)); }); });
(void)({ const Value t187016 = P14_77928; ({ const Value t187017[] = {({ const Value t187018[] = {x_77936, Value(y_77937), Value(r_77938)}; call(G.ov2_3320, undefined, t187018, uint32_t(3)); }), Value((y_77937 - r_77938)), Value((y_77937 + r_77938)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.7)})})}; invoke(t187016, NM(192), SITE(119068), t187017, uint32_t(4)); }); });
(void)({ const Value t187019 = P14_77928; ({ const Value t187020[] = {({ const Value t187021[] = {x_77936, Value(y_77937), Value((r_77938 * 0.82))}; call(G.ov2_3320, undefined, t187021, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t187019, NM(154), SITE(119069), t187020, uint32_t(2)); }); });
return undefined;
}
// bonnet 116999
Value w13428(const Call& c) { (void)c;     Value P14_79306 = c[0]; 
(void)({ const Value t196223 = P14_79306; ({ const Value t196224[] = {TX(11229), TX(1408)}; invoke(t196223, NM(154), SITE(122610), t196224, uint32_t(2)); }); });
Value N8_79307 = TX(11779);
(void)({ const Value t196225 = P14_79306; ({ const Value t196226[] = {N8_79307, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.5), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t196225, NM(192), SITE(122611), t196226, uint32_t(4)); }); });
(void)({ const Value t196227 = P14_79306; ({ const Value t196228[] = {TX(11780), Value(0.4), TX(2299), Value(0.55)}; invoke(t196227, NM(156), SITE(122612), t196228, uint32_t(4)); }); });
(void)({ const Value t196229 = P14_79306; ({ const Value t196230[] = {TX(11781), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1408), Value(0.9)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; invoke(t196229, NM(192), SITE(122613), t196230, uint32_t(4)); }); });
(void)({ const Value t196231 = P14_79306; ({ const Value t196232[] = {TX(11782), TX(1408)}; invoke(t196231, NM(154), SITE(122614), t196232, uint32_t(2)); }); });
(void)({ const Value t196233 = P14_79306; ({ const Value t196234[] = {TX(11783), Value(1.6), TX(1408), Value(1.0)}; invoke(t196233, NM(156), SITE(122615), t196234, uint32_t(4)); }); });
(void)({ const Value t196235 = P14_79306; ({ const Value t196236[] = {TX(11784), Value(0.4), TX(2318), Value(0.6)}; invoke(t196235, NM(156), SITE(122616), t196236, uint32_t(4)); }); });
return undefined;
}
// function 119610
Value w13559(const Call& c) { Globals& G = *now_; (void)c;   const Value X_80123 = c.fn->held_()[0]; const Value L2_80122 = c.fn->held_()[1];  const Value t201208 = listOf(c[0]); Value x_80128 = element(t201208, 0.0); Value d_80129 = element(t201208, 1.0); 
return glue({({ const Value t201209[] = {Value(Jmin(num(x_80128), (num(({ const Value t201210[] = {Value((num(L2_80122) - num(d_80129)))}; call(X_80123, undefined, t201210, uint32_t(1)); })) * 0.97)))}; call(G.N5_3479, undefined, t201209, uint32_t(1)); }), TX(25), ({ const Value t201211[] = {Value((num(L2_80122) - num(d_80129)))}; call(G.N5_3479, undefined, t201211, uint32_t(1)); })});
}
// draw 119643
Value w13563(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80146 = c[0]; Value L2_80147 = c[1]; Value X_80148 = c[2]; 
const Value t201233 = listOf(({ const Value t201232[] = {P14_80146, L2_80147, X_80148, made(SHAPE(1895), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap2_3483, undefined, t201232, uint32_t(4)); })); Value x_80149 = element(t201233, 0.0); Value y_80150 = element(t201233, 1.0);
(void)({ const Value t201234[] = {P14_80146, ({ const Value t201235[] = {Value((num(x_80149) * 0.66)), Value(0.0), Value((num(x_80149) * 0.7)), Value((num(y_80150) - 3.0)), Value(3.0)}; call(G.between4_3493, undefined, t201235, uint32_t(5)); }), Value(0.0), y_80150, Value(0.08)}; call(G.raise_3486, undefined, t201234, uint32_t(5)); });
(void)({ const Value t201236[] = {P14_80146, ({ const Value t201237[] = {Value((num(x_80149) * 0.66)), Value(0.0), Value((num(x_80149) * 0.7)), Value((num(y_80150) - 3.0)), Value(3.0)}; call(G.two5_3491, undefined, t201237, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3485, undefined, t201236, uint32_t(4)); });
(void)({ const Value t201238[] = {P14_80146, Value((num(({ const Value t201239[] = {Value(4.0)}; call(X_80148, undefined, t201239, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t201240[] = {Value((num(L2_80147) - 30.0))}; call(X_80148, undefined, t201240, uint32_t(1)); })) * 0.84)), Value(0.0), add(L2_80147, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t201238, uint32_t(8)); });
for (Walk t201241(listed({Value(29.0)})); t201241.next();) { Value m3_80152 = t201241.now();
{
(void)({ const Value t201242 = P14_80146; ({ const Value t201243[] = {glue({TX(2295), Value((num(m3_80152) - 5.4)), TX(25), ({ const Value t201244[] = {Value((num(L2_80147) * 0.34))}; call(G.N5_3479, undefined, t201244, uint32_t(1)); }), TX(2296), add(m3_80152, Value(5.4)), TX(25), ({ const Value t201245[] = {Value((num(L2_80147) * 0.34))}; call(G.N5_3479, undefined, t201245, uint32_t(1)); }), TX(8002), add(m3_80152, Value(1.0)), TX(25), ({ const Value t201246[] = {Value((num(L2_80147) * 0.39))}; call(G.N5_3479, undefined, t201246, uint32_t(1)); }), TX(183), m3_80152, TX(25), ({ const Value t201247[] = {Value((num(L2_80147) * 0.46))}; call(G.N5_3479, undefined, t201247, uint32_t(1)); }), TX(8002), Value((num(m3_80152) - 1.0)), TX(25), ({ const Value t201248[] = {Value((num(L2_80147) * 0.39))}; call(G.N5_3479, undefined, t201248, uint32_t(1)); }), TX(183), Value((num(m3_80152) - 5.4)), TX(25), ({ const Value t201249[] = {Value((num(L2_80147) * 0.34))}; call(G.N5_3479, undefined, t201249, uint32_t(1)); }), TX(2297)}), TX(1408), Value(0.9)}; invoke(t201242, NM(169), SITE(124228), t201243, uint32_t(3)); }); });
}
}
Value q2_80151 = ({ const Value t201250[] = {Value((num(L2_80147) - 36.0))}; call(X_80148, undefined, t201250, uint32_t(1)); });
(void)({ const Value t201251[] = {P14_80146, Value((num(q2_80151) * 0.66)), Value((num(q2_80151) * 0.94)), Value((num(L2_80147) - 64.0)), Value((num(L2_80147) - 38.0))}; call(G.lid4_3489, undefined, t201251, uint32_t(5)); });
return undefined;
}
// warm11 120105
Value w13614(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
if (((!truthy(G.spare2_3507) && !equal(Value(kindOf(globalOr(NM(3010)))), TX(24))) && !equal(Value(kindOf(globalOr(NM(2286)))), TX(24)))) {
(void)(G.spare2_3507 = call(G.born_3506, undefined, nullptr, uint32_t(0)));
}
if (truthy(({ const Value t201744 = G.spare2_3507; !truthy(t201744) ? t201744 : Value(!truthy(G.spare22_3508)); }))) {
(void)(G.spare22_3508 = call(G.born_3506, undefined, nullptr, uint32_t(0)));
}
}
 catch (Thrown& t201743) { (void)t201743; 
(void)(G.spare22_3508 = null);
} }
return undefined;
}
// function 120489
Value w13658(const Call& c) { Globals& G = *now_; (void)c;     Value q2_80475 = c[0]; 
return Value((!truthy(get(q2_80475, NM(93), SITE(125110))) || (!truthy(get(q2_80475, NM(497), SITE(125111))) && ({ Value t202263 = get(q2_80475, NM(1143), SITE(125112)); less(t202263, ({ const Value t202262[] = {q2_80475}; call(G.beat_3526, undefined, t202262, uint32_t(1)); }), 3); }))));
}
// gates 120792
Value w13697(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_80704 = get(self, NM(1353), SITE(125438)); Value gl_80705 = get(self, NM(278), SITE(125439)); Value s2_80706 = get(A3_80704, NM(1205), SITE(125440)); Value w_80707 = get(self, NM(32), SITE(125441)); Value l_80708 = ({ const Value t202654 = ({ const Value t202652 = ({ const Value t202651[] = {w_80707, Value((num(s2_80706) - 40.0)), add(s2_80706, Value(1500.0))}; call(G.locksNear_2323, undefined, t202651, uint32_t(3)); }); ({ const Value t202653[] = {Value(function(w13698, "", 2, {}, 2))}; invoke(t202652, NM(21), SITE(125442), t202653, uint32_t(1)); }); }); set(self, NM(83), t202654, SITE(125443)); t202654; });
if (!truthy(lengthOf(l_80708, SITE(125444)))) {
return undefined;
}
Value t_80709 = ({ const Value t202655 = self; invoke(t202655, NM(1172), SITE(125445), nullptr, uint32_t(0)); }); Value v_80710 = get(self, NM(951), SITE(125446));
Box* n3_80711 = box(Value(0.0));

double paints_80713 = 0.0;
for (Walk t202656(l_80708); t202656.next();) { Value q2_80728 = t202656.now();
{
Value S37_80729 = ({ const Value t202657[] = {w_80707, q2_80728}; call(G.lockState_2330, undefined, t202657, uint32_t(2)); }); double jr_80730 = ((30.0 - num(({ const Value t202658[] = {({ const Value t202659 = w_80707; ({ const Value t202660[] = {get(q2_80728, NM(100), SITE(125447))}; invoke(t202659, NM(87), SITE(125448), t202660, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t202658, uint32_t(1)); }))) + 0.7); double jl_80731 = (-7.7); double T4_80732 = 0.27; bool first3_80733 = equal(q2_80728, ({ const Value t202661 = l_80708; ({ const Value t202662[] = {Value((-1.0))}; invoke(t202661, NM(6), SITE(125449), t202662, uint32_t(1)); }); }));
if ((first3_80733 && ((num(get(q2_80728, NM(100), SITE(125450))) - num(s2_80706)) < 500.0))) {
{
if (({ Value t202663 = get(self, NM(266), SITE(125451)); !equal(t202663, get(q2_80728, NM(1), SITE(125452))); })) {
{
(void)({ const Value t202664 = get(q2_80728, NM(1), SITE(125453)); set(self, NM(266), t202664, SITE(125454)); t202664; });
(void)({ const Value t202665 = get(self, NM(1625), SITE(125455)); invoke(t202665, NM(149), SITE(125456), nullptr, uint32_t(0)); });
}
}
Value all6_80734 = ({ const Value t202667 = self; Value t202666 = get(t202667, NM(1408), SITE(125457)); if (!truthy(t202666)) { t202666 = construct(global(NM(369), SITE(125459)), nullptr, uint32_t(0)); set(t202667, NM(1408), t202666, SITE(125458)); } t202666; });
Value list4_80735 = ({ const Value t202668 = all6_80734; ({ const Value t202669[] = {get(q2_80728, NM(1), SITE(125460))}; invoke(t202668, NM(147), SITE(125461), t202669, uint32_t(1)); }); });
if (!truthy(list4_80735)) {
{
(void)({ const Value t202670 = all6_80734; invoke(t202670, NM(149), SITE(125462), nullptr, uint32_t(0)); });
(void)({ const Value t202671 = all6_80734; ({ const Value t202672[] = {get(q2_80728, NM(1), SITE(125463)), (list4_80735 = ({ const Value t202673 = f3148(q2_80728); ({ const Value t202674[] = {Value(function(w13700, "", 1, {}, 2))}; invoke(t202673, NM(4), SITE(125464), t202674, uint32_t(1)); }); }))}; invoke(t202671, NM(150), SITE(125465), t202672, uint32_t(2)); }); });
}
}
for (Walk t202675(list4_80735); t202675.next();) { Value e_80737 = t202675.now();
{
if (({ Value t202676 = get(e_80737, NM(76), SITE(125466)); less(t202676, Value((num(s2_80706) - 30.0)), 0); })) {
continue;
}
double col_80738 = (equal(get(e_80737, NM(107), SITE(125467)), TX(2025)) ? 0.0 : 1.0); Value box10_80739 = ({ Value t202677 = G.BOARD2_2515; element(t202677, get(e_80737, NM(107), SITE(125468))); }); double W6_80740 = 512.0; double H5_80741 = 176.0; Value word3_80742 = ({ const Value t202678[] = {q2_80728, S37_80729, get(e_80737, NM(78), SITE(125469)), get(e_80737, NM(107), SITE(125470)), get(A3_80704, NM(1276), SITE(125471))}; call(G.boardWord_2516, undefined, t202678, uint32_t(5)); }); Value id_80743 = ({ Value t202679 = get(e_80737, NM(107), SITE(125472)); add(t202679, get(e_80737, NM(78), SITE(125473))); }); double d_80744 = std::fabs((num(get(e_80737, NM(76), SITE(125474))) - num(s2_80706)));
if ((!equal(({ const Value t202680 = get(self, NM(1625), SITE(125475)); ({ const Value t202681[] = {id_80743}; invoke(t202680, NM(147), SITE(125476), t202681, uint32_t(1)); }); }), word3_80742) && (!truthy(({ const Value t202682 = get(self, NM(1625), SITE(125477)); ({ const Value t202683[] = {id_80743}; invoke(t202682, NM(10), SITE(125478), t202683, uint32_t(1)); }); })) || (((paints_80713 < 2.0) && (d_80744 < 160.0)) && ({ double t202684 = Jmod(num(get(A3_80704, NM(86), SITE(125479))), 4.0); (t202684 == double(i32(num(get(e_80737, NM(78), SITE(125480)))) & i32(3.0))); }))))) {
{
(void)({ const Value t202685 = get(self, NM(1625), SITE(125481)); ({ const Value t202686[] = {id_80743, word3_80742}; invoke(t202685, NM(150), SITE(125482), t202686, uint32_t(2)); }); });
(paints_80713 = (paints_80713 + 1.0));
Value c2_80754 = get(self, NM(99), SITE(125483));
(void)({ const double t202687 = W6_80740; set(get(c2_80754, NM(1461), SITE(125484)), NM(51), Value(t202687), SITE(125485)); t202687; });
(void)({ const double t202688 = H5_80741; set(get(c2_80754, NM(1461), SITE(125486)), NM(338), Value(t202688), SITE(125487)); t202688; });
(void)({ const Value t202689 = c2_80754; ({ const Value t202690[] = {Value((W6_80740 / ({ Value t202691 = element(box10_80739, 2.0); (num(t202691) - num(element(box10_80739, 0.0))); }))), Value(0.0), Value(0.0), Value(((-H5_80741) / ({ Value t202692 = element(box10_80739, 3.0); (num(t202692) - num(element(box10_80739, 1.0))); }))), Value(({ double t202694 = ((-num(element(box10_80739, 0.0))) * W6_80740); (t202694 / ({ Value t202693 = element(box10_80739, 2.0); (num(t202693) - num(element(box10_80739, 0.0))); })); })), Value(({ double t202696 = (num(element(box10_80739, 3.0)) * H5_80741); (t202696 / ({ Value t202695 = element(box10_80739, 3.0); (num(t202695) - num(element(box10_80739, 1.0))); })); }))}; invoke(t202689, NM(1008), SITE(125488), t202690, uint32_t(6)); }); });
(void)({ Value t202698 = ({ const Value t202697[] = {c2_80754, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2367, t202697, uint32_t(3)); }); Value t202699 = get(e_80737, NM(78), SITE(125489)); Value t202700 = get(e_80737, NM(107), SITE(125490)); f3155(t202698, w_80707, q2_80728, S37_80729, t202699, t202700, get(A3_80704, NM(1276), SITE(125491))); });
(void)({ const Value t202701 = gl_80705; ({ const Value t202702[] = {t_80709, get(c2_80754, NM(1461), SITE(125492)), Value((col_80738 * 512.0)), Value((num(get(e_80737, NM(78), SITE(125493))) * 184.0)), Value(false)}; invoke(t202701, NM(134), SITE(125494), t202702, uint32_t(5)); }); });
(void)({ const bool t202703 = true; set(self, NM(2228), Value(t202703), SITE(125495)); t202703; });
}
}
double u0_80745 = (((col_80738 * 512.0) + 1.0) / 1024.0); double u1_80746 = (((col_80738 * 512.0) + 511.0) / 1024.0); double v0_80747 = (((num(get(e_80737, NM(78), SITE(125496))) * 184.0) + 175.0) / 1024.0); double v1_80748 = (((num(get(e_80737, NM(78), SITE(125497))) * 184.0) + 1.0) / 1024.0); double k_80749 = (num(get(e_80737, NM(736), SITE(125498))) / 12.0); Value a2_80750 = ({ Value t202704 = get(e_80737, NM(76), SITE(125499)); add(t202704, Value((num(element(box10_80739, 0.0)) * k_80749))); }); Value b_80751 = ({ Value t202705 = get(e_80737, NM(76), SITE(125500)); add(t202705, Value((num(element(box10_80739, 2.0)) * k_80749))); });
(void)({ Value t202714 = ({ const Value t202706 = self; ({ const Value t202707[] = {a2_80750, Value((jl_80731 - 0.46)), element(box10_80739, 1.0)}; invoke(t202706, NM(6), SITE(125501), t202707, uint32_t(3)); }); }); Value t202715 = ({ const Value t202708 = self; ({ const Value t202709[] = {b_80751, Value((jl_80731 - 0.46)), element(box10_80739, 1.0)}; invoke(t202708, NM(6), SITE(125502), t202709, uint32_t(3)); }); }); Value t202716 = ({ const Value t202710 = self; ({ const Value t202711[] = {b_80751, Value((jl_80731 - 0.46)), element(box10_80739, 3.0)}; invoke(t202710, NM(6), SITE(125503), t202711, uint32_t(3)); }); }); f13699(t202714, t202715, t202716, ({ const Value t202712 = self; ({ const Value t202713[] = {a2_80750, Value((jl_80731 - 0.46)), element(box10_80739, 3.0)}; invoke(t202712, NM(6), SITE(125504), t202713, uint32_t(3)); }); }), u0_80745, v0_80747, u1_80746, v1_80748, 0.96, n3_80711, v_80710); });
double a22_80752 = ({ Value t202717 = get(e_80737, NM(76), SITE(125505)); (num(t202717) - (num(element(box10_80739, 2.0)) * k_80749)); }); double b2_80753 = ({ Value t202718 = get(e_80737, NM(76), SITE(125506)); (num(t202718) - (num(element(box10_80739, 0.0)) * k_80749)); });
(void)({ Value t202727 = ({ const Value t202719 = self; ({ const Value t202720[] = {Value(b2_80753), Value((jr_80730 + 0.46)), element(box10_80739, 1.0)}; invoke(t202719, NM(6), SITE(125507), t202720, uint32_t(3)); }); }); Value t202728 = ({ const Value t202721 = self; ({ const Value t202722[] = {Value(a22_80752), Value((jr_80730 + 0.46)), element(box10_80739, 1.0)}; invoke(t202721, NM(6), SITE(125508), t202722, uint32_t(3)); }); }); Value t202729 = ({ const Value t202723 = self; ({ const Value t202724[] = {Value(a22_80752), Value((jr_80730 + 0.46)), element(box10_80739, 3.0)}; invoke(t202723, NM(6), SITE(125509), t202724, uint32_t(3)); }); }); f13699(t202727, t202728, t202729, ({ const Value t202725 = self; ({ const Value t202726[] = {Value(b2_80753), Value((jr_80730 + 0.46)), element(box10_80739, 3.0)}; invoke(t202725, NM(6), SITE(125510), t202726, uint32_t(3)); }); }), u0_80745, v0_80747, u1_80746, v1_80748, 0.96, n3_80711, v_80710); });
}
}
}
}
{ Value k_80755 = lengthOf(get(q2_80728, NM(1547), SITE(125511)), SITE(125512));
for (; truthy(({ const double t202731 = num(k_80755); k_80755 = Value((t202731 - 1.0)); t202731; })); ) {
{
Value g_80756 = ({ Value t202732 = get(q2_80728, NM(1547), SITE(125513)); element(t202732, k_80755); }); Value o_80757 = ({ Value t202733 = get(S37_80729, NM(80), SITE(125514)); element(t202733, k_80755); }); double up6_80758 = (2.8 * num(o_80757));
if ((less(o_80757, Value(0.999), 1) || less(g_80756, Value((num(s2_80706) - 30.0)), 0))) {
continue;
}
double inner2_80759 = (truthy(({ const Value t202736 = get(q2_80728, NM(77), SITE(125515)); !truthy(t202736) ? t202736 : Value(equal(({ const Value t202734[] = {q2_80728, Value(({ double t202735 = (num(get(q2_80728, NM(1548), SITE(125516))) - 1.0); Jmin(t202735, num(k_80755)); }))}; call(G.role_2492, undefined, t202734, uint32_t(2)); }), Value(3.0))); })) ? 1.0 : 0.0); double U0_80760 = (((inner2_80759 * 512.0) + 1.0) / 1024.0); double U1_80761 = (((inner2_80759 * 512.0) + 511.0) / 1024.0);
for (Walk t202737((less(g_80756, s2_80706, 1) ? listed({Value(T4_80732), Value((-T4_80732))}) : listed({Value((-T4_80732)), Value(T4_80732)}))); t202737.next();) { Value d_80764 = t202737.now();
for (Walk t202738(listed({listed({Value(up6_80758), Value(2.8), Value((-up6_80758))}), listed({Value(2.8), Value((5.6 - up6_80758)), Value(up6_80758)})})); t202738.next();) { const Value t202739 = listOf(t202738.now()); Value y02_80765 = element(t202739, 0.0); Value y12_80766 = element(t202739, 1.0); Value dy_80767 = element(t202739, 2.0);
if (((num(y12_80766) - num(y02_80765)) > 0.01)) {
(void)({ Value t202748 = ({ const Value t202740 = self; ({ const Value t202741[] = {add(g_80756, d_80764), Value(jl_80731), add(y02_80765, dy_80767)}; invoke(t202740, NM(6), SITE(125517), t202741, uint32_t(3)); }); }); Value t202749 = ({ const Value t202742 = self; ({ const Value t202743[] = {add(g_80756, d_80764), Value(jr_80730), add(y02_80765, dy_80767)}; invoke(t202742, NM(6), SITE(125518), t202743, uint32_t(3)); }); }); Value t202750 = ({ const Value t202744 = self; ({ const Value t202745[] = {add(g_80756, d_80764), Value(jr_80730), add(y12_80766, dy_80767)}; invoke(t202744, NM(6), SITE(125519), t202745, uint32_t(3)); }); }); Value t202751 = ({ const Value t202746 = self; ({ const Value t202747[] = {add(g_80756, d_80764), Value(jl_80731), add(y12_80766, dy_80767)}; invoke(t202746, NM(6), SITE(125520), t202747, uint32_t(3)); }); }); double t202752 = f13701(y02_80765); double t202753 = f13701(y12_80766); f13699(t202748, t202749, t202750, t202751, U0_80760, t202752, U1_80761, t202753, (less(d_80764, Value(0.0), 0) ? 0.95 : 0.82), n3_80711, v_80710); });
}
}
}
for (Walk t202754(listed({Value((2.8 - up6_80758)), Value((2.8 + up6_80758))})); t202754.next();) { Value y_80768 = t202754.now();
if (less(o_80757, Value(0.004), 1)) {
(void)({ Value t202763 = ({ const Value t202755 = self; ({ const Value t202756[] = {Value((num(g_80756) - T4_80732)), Value(jl_80731), y_80768}; invoke(t202755, NM(6), SITE(125521), t202756, uint32_t(3)); }); }); Value t202764 = ({ const Value t202757 = self; ({ const Value t202758[] = {Value((num(g_80756) - T4_80732)), Value(jr_80730), y_80768}; invoke(t202757, NM(6), SITE(125522), t202758, uint32_t(3)); }); }); Value t202765 = ({ const Value t202759 = self; ({ const Value t202760[] = {add(g_80756, Value(T4_80732)), Value(jr_80730), y_80768}; invoke(t202759, NM(6), SITE(125523), t202760, uint32_t(3)); }); }); Value t202766 = ({ const Value t202761 = self; ({ const Value t202762[] = {add(g_80756, Value(T4_80732)), Value(jl_80731), y_80768}; invoke(t202761, NM(6), SITE(125524), t202762, uint32_t(3)); }); }); double t202767 = f13701(Value(2.72)); f13699(t202763, t202764, t202765, t202766, (U0_80760 + 0.01), t202767, (U0_80760 + 0.012), f13701(Value(2.7)), 0.9, n3_80711, v_80710); });
}
}
}
} }
}
}
if (truthy(({ const Value t202768 = get(self, NM(2228), SITE(125525)); !truthy(t202768) ? t202768 : Value((Jmod(num(get(A3_80704, NM(86), SITE(125526))), 4.0) == 0.0)); }))) {
{
(void)({ const Value t202769 = gl_80705; ({ const Value t202770[] = {t_80709}; invoke(t202769, NM(2878), SITE(125527), t202770, uint32_t(1)); }); });
(void)({ const bool t202771 = false; set(self, NM(2228), Value(t202771), SITE(125528)); t202771; });
}
}
if (truthy(n3_80711->v)) {
{
(void)({ const Value t202772 = gl_80705; ({ const Value t202773[] = {t_80709}; invoke(t202772, NM(887), SITE(125529), t202773, uint32_t(1)); }); });
(void)({ const Value t202774 = gl_80705; ({ const Value t202775[] = {TX(2292), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t202774, NM(150), SITE(125530), t202775, uint32_t(2)); }); });
(void)({ const Value t202776 = gl_80705; ({ const Value t202777[] = {TX(7730), v_80710, n3_80711->v}; invoke(t202776, NM(757), SITE(125531), t202777, uint32_t(3)); }); });
}
}
return undefined;
}
// function 121719
Value w13752(const Call& c) { Globals& G = *now_; (void)c;   const Value o_81174 = c.fn->held_()[0]; const Value H5_81151 = c.fn->held_()[1];   
return ({ const Value t204053[] = {({ Obj* t204054 = object(2); copyInto(t204054, o_81174); t204054->put(NM(85), Value(1.0)); Value{t204054}; }), H5_81151}; call(G.stands2_3575, undefined, t204053, uint32_t(2)); });
}
// function 122480
Value w13836(const Call& c) { (void)c;     Value i_81667 = c[0]; 
return ({ Value t205445; t205445 = ({ const Value t205446 = i_81667; if (t205446.none()) goto L205444; get(t205446, NM(417), SITE(127859)); }); L205444: t205445; });
}
// farSpot 122710
Value w13856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_81829 = c[0]; Value e_81830 = c[1]; 
Value T4_81831 = get(self, NM(1405), SITE(128269));
if ((!equal(get(q2_81829, NM(171), SITE(128270)), T4_81831) || ({ Value t205859 = get(q2_81829, NM(324), SITE(128271)); !equal(t205859, get(T4_81831, NM(324), SITE(128272))); }))) {
{
Value p_81832 = ({ const Value t205860 = T4_81831; ({ const Value t205861[] = {get(q2_81829, NM(76), SITE(128273)), Value(object())}; invoke(t205860, NM(6), SITE(128274), t205861, uint32_t(2)); }); }); Value l_81833 = ({ const Value t205862[] = {({ const Value t205863 = T4_81831; ({ const Value t205864[] = {get(q2_81829, NM(76), SITE(128275)), Value(object())}; invoke(t205863, NM(949), SITE(128276), t205864, uint32_t(2)); }); }), Value((30.0 - num(get(q2_81829, NM(74), SITE(128277)))))}; call(G.bow2_2864, undefined, t205862, uint32_t(2)); });
(void)({ const Value t205865 = T4_81831; set(q2_81829, NM(171), t205865, SITE(128278)); t205865; });
(void)({ const Value t205866 = get(T4_81831, NM(324), SITE(128279)); set(q2_81829, NM(324), t205866, SITE(128280)); t205866; });
(void)({ const Value t205867 = get(p_81832, NM(100), SITE(128281)); set(q2_81829, NM(100), t205867, SITE(128282)); t205867; });
(void)({ const Value t205869 = ({ Value t205868 = get(p_81832, NM(0), SITE(128283)); add(t205868, Value((std::cos(num(get(p_81832, NM(100), SITE(128284)))) * num(l_81833)))); }); set(q2_81829, NM(0), t205869, SITE(128285)); t205869; });
(void)({ const Value t205871 = ({ Value t205870 = get(p_81832, NM(74), SITE(128286)); add(t205870, Value((std::sin(num(get(p_81832, NM(100), SITE(128287)))) * num(l_81833)))); }); set(q2_81829, NM(1105), t205871, SITE(128288)); t205871; });
if (truthy(get(q2_81829, NM(605), SITE(128289)))) {
{
double R3_81834 = Jmax(400.0, (({ Value t205872 = get(q2_81829, NM(597), SITE(128290)); (num(t205872) - num(get(q2_81829, NM(297), SITE(128291)))); }) * 0.4)); Value A3_81835 = ({ const Value t205873 = T4_81831; ({ const Value t205874[] = {Value((num(get(q2_81829, NM(76), SITE(128292))) - R3_81834)), Value(object())}; invoke(t205873, NM(6), SITE(128293), t205874, uint32_t(2)); }); }); Value B8_81836 = ({ const Value t205875 = T4_81831; ({ const Value t205876[] = {add(get(q2_81829, NM(76), SITE(128294)), Value(R3_81834)), Value(object())}; invoke(t205875, NM(6), SITE(128295), t205876, uint32_t(2)); }); }); double a2_81837 = ({ const double t205880 = ({ double t205879 = ({ Value t205877 = get(B8_81836, NM(0), SITE(128296)); (num(t205877) - num(get(A3_81835, NM(0), SITE(128297)))); }); std::atan2(t205879, ({ Value t205878 = get(A3_81835, NM(74), SITE(128298)); (num(t205878) - num(get(B8_81836, NM(74), SITE(128299)))); })); }); set(q2_81829, NM(100), Value(t205880), SITE(128300)); t205880; });
double far6_81838 = 0.0;
{ double e2_81840 = (-1.0);
for (; (e2_81840 <= 1.0); (void)(e2_81840 = (e2_81840 + 0.1))) {
{
Value w_81841 = ({ const Value t205882 = T4_81831; ({ const Value t205883[] = {({ Value t205884 = get(q2_81829, NM(76), SITE(128301)); add(t205884, Value((e2_81840 * R3_81834))); }), Value(object())}; invoke(t205882, NM(6), SITE(128302), t205883, uint32_t(2)); }); });
(void)(far6_81838 = ({ double t205888 = far6_81838; Jmin(t205888, ({ double t205887 = (({ Value t205885 = get(w_81841, NM(0), SITE(128303)); (num(t205885) - num(get(p_81832, NM(0), SITE(128304)))); }) * std::cos(a2_81837)); (t205887 + (({ Value t205886 = get(w_81841, NM(74), SITE(128305)); (num(t205886) - num(get(p_81832, NM(74), SITE(128306)))); }) * std::sin(a2_81837))); })); }));
}
} }
double o_81839 = ({ double t205889 = (30.0 - num(get(q2_81829, NM(74), SITE(128307)))); Jmin(t205889, (far6_81838 - 300.0)); });
(void)({ const Value t205890 = add(get(p_81832, NM(0), SITE(128308)), Value((std::cos(a2_81837) * o_81839))); set(q2_81829, NM(0), t205890, SITE(128309)); t205890; });
(void)({ const Value t205891 = add(get(p_81832, NM(74), SITE(128310)), Value((std::sin(a2_81837) * o_81839))); set(q2_81829, NM(1105), t205891, SITE(128311)); t205891; });
}
}
}
}
return listed({Value(({ Value t205892 = get(q2_81829, NM(0), SITE(128312)); (num(t205892) - num(element(e_81830, 0.0))); })), Value(({ Value t205893 = get(q2_81829, NM(176), SITE(128313)); (num(t205893) - num(element(e_81830, 1.0))); })), Value(({ Value t205894 = get(q2_81829, NM(1105), SITE(128314)); (num(t205894) - num(element(e_81830, 2.0))); }))});
}
// on 122928
Value w13892(const Call& c) { Globals& G = *now_; (void)c;     Value p_81978 = c[0]; Value v_81979 = c[1]; 
(void)f4117(p_81978, 0.0, 0.0, 5.0, ({ Value t206065 = get(v_81979, NM(867), SITE(128437)); (num(t206065) / num(get(v_81979, NM(2924), SITE(128438)))); }), TX(252), TX(12671));
(void)({ const Value t206066 = p_81978; ({ const Value t206067[] = {get(v_81979, NM(867), SITE(128439)), Value(0.0), Value(0.1), Value(2.2), TX(252)}; invoke(t206066, NM(2380), SITE(128440), t206067, uint32_t(5)); }); });
(void)({ const Value t206068 = p_81978; ({ const Value t206069[] = {get(G.U_107, NM(86), SITE(128441)), Value(0.0), Value(2.7), Value(1.05), TX(5474)}; invoke(t206068, NM(3037), SITE(128442), t206069, uint32_t(5)); }); });
return undefined;
}
// function 123252
Value w13919(const Call& c) { (void)c;     Value c2_82088 = c[0]; 
return Value(({ Value t206274 = get(c2_82088, NM(0), SITE(128613)); (num(t206274) - num(f13918(c2_82088))); }));
}
// function 123869
Value w13996(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t207266 = listOf(c[0]); Value u_82554 = element(t207266, 0.0); Value v_82555 = element(t207266, 1.0); Value c2_82556 = element(t207266, 2.0); 
return listed({Value((num(u_82554) * num(get(self, NM(81), SITE(129486))))), v_82555, c2_82556});
}
// door 124476
Value w14051(const Call& c) { (void)c;     Value D9_82763 = c[0]; 
Value I2_82764 = TX(12829);
(void)({ const Value t208099 = D9_82763; ({ const Value t208100[] = {I2_82764, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t208099, NM(154), SITE(129910), t208100, uint32_t(2)); }); });
(void)({ const Value t208101 = D9_82763; ({ const Value t208102[] = {I2_82764, listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t208101, NM(192), SITE(129911), t208102, uint32_t(2)); }); });
(void)({ const Value t208103 = D9_82763; ({ const Value t208104[] = {I2_82764, Value(0.45), TX(1408), Value(0.8)}; invoke(t208103, NM(306), SITE(129912), t208104, uint32_t(4)); }); });
(void)({ const Value t208105 = D9_82763; ({ const Value t208106[] = {TX(12830), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t208105, NM(154), SITE(129913), t208106, uint32_t(2)); }); });
for (Walk t208107(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t208107.next();) { const Value t208108 = listOf(t208107.now()); Value b_82765 = element(t208108, 0.0); Value h4_82766 = element(t208108, 1.0);
{
(void)({ const Value t208109 = D9_82763; ({ const Value t208110[] = {({ const Value t208111 = D9_82763; ({ const Value t208112[] = {b_82765, h4_82766, add(b_82765, Value(2.6)), add(h4_82766, Value(3.0)), Value(0.5)}; invoke(t208111, NM(204), SITE(129914), t208112, uint32_t(5)); }); }), TX(1408)}; invoke(t208109, NM(154), SITE(129915), t208110, uint32_t(2)); }); });
(void)({ const Value t208113 = D9_82763; ({ const Value t208114[] = {({ const Value t208115 = D9_82763; ({ const Value t208116[] = {b_82765, h4_82766, add(b_82765, Value(2.6)), add(h4_82766, Value(3.0)), Value(0.5)}; invoke(t208115, NM(204), SITE(129916), t208116, uint32_t(5)); }); }), Value(0.25), TX(2318), Value(0.6)}; invoke(t208113, NM(306), SITE(129917), t208114, uint32_t(4)); }); });
}
}
(void)({ const Value t208117 = D9_82763; ({ const Value t208118[] = {({ const Value t208119 = D9_82763; ({ const Value t208120[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t208119, NM(204), SITE(129918), t208120, uint32_t(5)); }); }), TX(2336)}; invoke(t208117, NM(154), SITE(129919), t208118, uint32_t(2)); }); });
(void)({ const Value t208121 = D9_82763; ({ const Value t208122[] = {({ const Value t208123 = D9_82763; ({ const Value t208124[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t208123, NM(204), SITE(129920), t208124, uint32_t(5)); }); }), TX(1408)}; invoke(t208121, NM(154), SITE(129921), t208122, uint32_t(2)); }); });
(void)({ const Value t208125 = D9_82763; ({ const Value t208126[] = {({ const Value t208127 = D9_82763; ({ const Value t208128[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t208127, NM(204), SITE(129922), t208128, uint32_t(5)); }); }), TX(1407), Value(0.85), Value(1.0)}; invoke(t208125, NM(154), SITE(129923), t208126, uint32_t(4)); }); });
(void)({ const Value t208129 = D9_82763; ({ const Value t208130[] = {TX(12831), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t208129, NM(156), SITE(129924), t208130, uint32_t(5)); }); });
(void)({ const Value t208131 = D9_82763; ({ const Value t208132[] = {TX(12832), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t208131, NM(154), SITE(129925), t208132, uint32_t(4)); }); });
return undefined;
}
// function 125462
Value w14111(const Call& c) { (void)c;   const Value q2_82951 = c.fn->held_()[0];  Value i_82952 = c[0]; 
return ({ const Value t209307[] = {({ const Value t209308 = element(q2_82951, 1.0); ({ const Value t209309[] = {i_82952, add(i_82952, Value(2.0))}; invoke(t209308, NM(187), SITE(130497), t209309, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(130496)), undefined, t209307, uint32_t(2)); });
}
// function 125702
Value w14147(const Call& c) { Globals& G = *now_; (void)c;     Value v_83098 = c[0]; 
return ({ const Value t209639[] = {Value(Jround(num(v_83098))), Value(0.0), Value(255.0)}; call(G.clamp13_3681, undefined, t209639, uint32_t(3)); });
}
// outside 126006
Value w14171(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside3_3785;
}
// ease8 127369
Value w14393(const Call& c) { Globals& G = *now_; (void)c;     Value x_83700 = c[0]; Value a2_83701 = c[1]; Value b_83702 = c[2]; 
(void)(x_83700 = ({ const Value t211176[] = {Value(({ double t211177 = (num(x_83700) - num(a2_83701)); (t211177 / (num(b_83702) - num(a2_83701))); }))}; call(G.clamp17_3795, undefined, t211176, uint32_t(1)); }));
return Value(({ double t211179 = ({ Value t211178 = x_83700; (num(t211178) * num(x_83700)); }); (t211179 * (3.0 - (2.0 * num(x_83700)))); }));
}
// leafOf 127576
Value w14408(const Call& c) { Globals& G = *now_; (void)c;     Value i_83820 = c[0]; 
if (({ Value t211343 = element(G.LEAF6_3815, i_83820); !equal(t211343, ({ 0.0; undefined; })); })) {
return element(G.LEAF6_3815, i_83820);
}
Value d_83821 = element(G.DOORS_3793, i_83820);
if (!truthy(d_83821)) {
return ({ const Value t211344 = null; put(G.LEAF6_3815, i_83820, t211344); t211344; });
}
Value l_83823 = f14409(get(d_83821, NM(156), SITE(131897))); Value r_83824 = f14409(get(d_83821, NM(97), SITE(131898))); double belt2_83825 = (num(get(d_83821, NM(625), SITE(131899))) / 100.0); Value low9_83826 = ({ const Value t211345 = r_83824; ({ const Value t211346[] = {Value(function(w14412, "", 1, {Value(belt2_83825)}, 2))}; invoke(t211345, NM(4), SITE(131900), t211346, uint32_t(1)); }); });
return ({ Value t211365 = G.LEAF6_3815; ({ const Value t211364 = made(SHAPE(1987), {l_83823, r_83824, Value(belt2_83825), get(d_83821, NM(603), SITE(131901)), get(d_83821, NM(507), SITE(131902)), get(d_83821, NM(509), SITE(131903)), f14409(get(d_83821, NM(1696), SITE(131904))), f14409(get(d_83821, NM(742), SITE(131905))), Value(({ Value t211347 = element(element(l_83823, 0.0), 1.0); Jmin(num(t211347), num(element(element(r_83824, 0.0), 1.0))); })), Value(({ Value t211352 = element(({ const Value t211348 = l_83823; ({ const Value t211349[] = {Value((-1.0))}; invoke(t211348, NM(6), SITE(131906), t211349, uint32_t(1)); }); }), 1.0); Jmax(num(t211352), num(element(({ const Value t211350 = r_83824; ({ const Value t211351[] = {Value((-1.0))}; invoke(t211350, NM(6), SITE(131907), t211351, uint32_t(1)); }); }), 1.0))); })), ({ const Value t211353 = global(NM(39), SITE(131908)); ({ Arr* t211354 = array(1); spread(t211354, ({ const Value t211355 = l_83823; ({ const Value t211356[] = {Value(function(w14413, "", 1, {}, 2))}; invoke(t211355, NM(41), SITE(131909), t211356, uint32_t(1)); }); })); const Value t211354r = invoke(t211353, NM(251), SITE(131910), t211354->a, uint32_t(t211354->n)); keep(t211354); t211354r; }); }), ({ const Value t211357 = global(NM(39), SITE(131911)); ({ Arr* t211358 = array(1); spread(t211358, ({ const Value t211359 = r_83824; ({ const Value t211360[] = {Value(function(w14414, "", 1, {}, 2))}; invoke(t211359, NM(41), SITE(131912), t211360, uint32_t(1)); }); })); const Value t211358r = invoke(t211357, NM(252), SITE(131913), t211358->a, uint32_t(t211358->n)); keep(t211358); t211358r; }); }), Value(({ Value t211363 = ({ const Value t211361 = low9_83826; ({ const Value t211362[] = {Value(function(w14415, "", 2, {}, 2)), Value(0.0)}; invoke(t211361, NM(473), SITE(131914), t211362, uint32_t(2)); }); }); (num(t211363) / num(lengthOf(low9_83826, SITE(131915)))); }))}); put(t211365, i_83820, t211364); t211364; }); });
}
// fetchCap 128810
Value w14516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84260 = c[0]; 
Value i_84261 = (truthy(get(self, NM(2003), SITE(132803))) ? get(get(self, NM(2003), SITE(132801)), NM(565), SITE(132802)) : Value((-1.0))); Value x_84262 = (less(i_84261, Value(0.0), 3) ? element(get(self, NM(766), SITE(132804)), i_84261) : Value(NAN)); Value more7_84263 = ((std::fabs((num(x_84262) - num(get(s2_84260, NM(0), SITE(132806))))) < 14.0) ? listed({({ const Value t212736[] = {add(x_84262, Value((less(x_84262, get(s2_84260, NM(0), SITE(132805)), 1) ? (-0.3) : 0.3)))}; call(G.walk2_3863, undefined, t212736, uint32_t(1)); }), ({ const Value t212737[] = {TX(1267), Value(1.2)}; call(G.act_3867, undefined, t212737, uint32_t(2)); }), ({ const Value t212738[] = {Value(function(w14517, "", 1, {i_84261, self}, 2))}; call(G.call2_3868, undefined, t212738, uint32_t(1)); }), ({ const Value t212739[] = {Value(90.0), Value(0.4)}; call(G.turn3_3866, undefined, t212739, uint32_t(2)); }), ({ const Value t212740[] = {TX(1278), Value(1.2)}; call(G.act_3867, undefined, t212740, uint32_t(2)); }), ({ const Value t212741[] = {Value(180.0), Value(0.4)}; call(G.turn3_3866, undefined, t212741, uint32_t(2)); })}) : listed({({ const Value t212742[] = {Value(90.0), Value(0.4)}; call(G.turn3_3866, undefined, t212742, uint32_t(2)); }), ({ const Value t212743[] = {TX(773), Value(1.4)}; call(G.act_3867, undefined, t212743, uint32_t(2)); }), ({ const Value t212744[] = {Value(180.0), Value(0.4)}; call(G.turn3_3866, undefined, t212744, uint32_t(2)); })}));
(void)({ const Value t212745 = get(s2_84260, NM(524), SITE(132807)); ({ Arr* t212746 = array(3); t212746->push(add(get(s2_84260, NM(107), SITE(132808)), Value(1.0))); t212746->push(Value(0.0)); spread(t212746, more7_84263); const Value t212746r = invoke(t212745, NM(284), SITE(132809), t212746->a, uint32_t(t212746->n)); keep(t212746); t212746r; }); });
return undefined;
}
// brigade 128817
Value w14518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84265 = c[0]; Value spare4_84266 = c[1]; 
if (truthy(get(self, NM(838), SITE(132812)))) {
return undefined;
}
double near11_84267 = ({ Value t212750 = add(X_84265, get(get(self, NM(99), SITE(132813)), NM(1805), SITE(132814))); (num(t212750) - (truthy(get(self, NM(2003), SITE(132815))) ? 1.55 : 1.9)); }); Value a2_84268 = ({ const Value t212751 = self; ({ const Value t212752[] = {Value((near11_84267 - (truthy(spare4_84266) ? 15.0 : 13.0)))}; invoke(t212751, NM(3226), SITE(132816), t212752, uint32_t(1)); }); });
(void)({ const Value t212753 = TX(2521); set(a2_84268, NM(10), t212753, SITE(132817)); t212753; });
(void)({ const Value t212754 = a2_84268; ({ const Value t212755[] = {(truthy(spare4_84266) ? listed({({ const Value t212756[] = {TX(48), Value(1.6)}; call(G.act_3867, undefined, t212756, uint32_t(2)); }), ({ const Value t212757[] = {Value((near11_84267 - 0.8)), made(SHAPE(2012), {Value(1.35)})}; call(G.walk2_3863, undefined, t212757, uint32_t(2)); }), ({ const Value t212758[] = {TX(48), Value(2.5)}; call(G.act_3867, undefined, t212758, uint32_t(2)); }), ({ const Value t212759[] = {TX(1278), Value(3.0)}; call(G.act_3867, undefined, t212759, uint32_t(2)); }), ({ const Value t212760[] = {Value(180.0), Value(0.4)}; call(G.turn3_3866, undefined, t212760, uint32_t(2)); }), ({ const Value t212761[] = {Value((near11_84267 - 40.0))}; call(G.walk2_3863, undefined, t212761, uint32_t(1)); })}) : listed({({ const Value t212762[] = {TX(48), Value(0.8)}; call(G.act_3867, undefined, t212762, uint32_t(2)); }), ({ const Value t212763[] = {Value(near11_84267), Value(4.2)}; call(G.run5_3865, undefined, t212763, uint32_t(2)); }), ({ const Value t212764[] = {TX(747), Value(9.0)}; call(G.act_3867, undefined, t212764, uint32_t(2)); }), ({ const Value t212765[] = {TX(48), Value(1.5)}; call(G.act_3867, undefined, t212765, uint32_t(2)); }), ({ const Value t212766[] = {TX(1278), Value(3.0)}; call(G.act_3867, undefined, t212766, uint32_t(2)); }), ({ const Value t212767[] = {Value(180.0), Value(0.4)}; call(G.turn3_3866, undefined, t212767, uint32_t(2)); }), ({ const Value t212768[] = {Value((near11_84267 - 40.0))}; call(G.walk2_3863, undefined, t212768, uint32_t(1)); })}))}; invoke(t212754, NM(3214), SITE(132818), t212755, uint32_t(1)); }); });
if (!truthy(spare4_84266)) {
(void)({ const Value t212769 = a2_84268; set(self, NM(664), t212769, SITE(132819)); t212769; });
}
return undefined;
}
// stuck 128917
Value w14520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84286 = c[0]; 
return Value((((!!truthy(get(self, NM(2003), SITE(132985))) && less(get(get(self, NM(2003), SITE(132986)), NM(1838), SITE(132987)), Value(0.0), 1)) || less(get(t_84286, NM(1780), SITE(132988)), Value(0.0), 2)) || less(get(t_84286, NM(1800), SITE(132989)), Value(0.0), 2)));
}
// behind 129184
Value w14532(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84415 = c[0]; Value v_84416 = c[1]; 
if ((!truthy(get(self, NM(395), SITE(133479))) || !truthy(get(self, NM(2927), SITE(133480))))) {
return undefined;
}
Value y_84417 = get(v_84416, NM(33), SITE(133481)); Value X_84418 = get(v_84416, NM(76), SITE(133482)); Value M6_84419 = get(self, NM(1122), SITE(133483));
(void)({ const Value t213476 = x_84415; invoke(t213476, NM(54), SITE(133484), nullptr, uint32_t(0)); });
(void)({ const Value t213477 = TX(647); set(x_84415, NM(130), t213477, SITE(133485)); t213477; });
(void)({ const Value t213478 = TX(70); set(x_84415, NM(129), t213478, SITE(133486)); t213478; });
{ double i_84420 = 0.0;
for (; ({ double t213480 = i_84420; (t213480 < (G.NM3_3058 * 4.0)); }); (void)(i_84420 = (i_84420 + 4.0))) {
if (truthy(element(M6_84419, (i_84420 + 3.0)))) {
{
Value a2_84421 = ({ const Value t213481[] = {element(M6_84419, i_84420)}; call(X_84418, undefined, t213481, uint32_t(1)); }); Value b_84422 = ({ const Value t213482[] = {element(M6_84419, (i_84420 + 1.0))}; call(X_84418, undefined, t213482, uint32_t(1)); });
if ((less(b_84422, Value(0.0), 0) || less(a2_84421, get(v_84416, NM(32), SITE(133487)), 1))) {
continue;
}
bool oil3_84423 = equal(element(M6_84419, (i_84420 + 3.0)), Value(2.0));
(void)({ const Value t213483 = element(M6_84419, (i_84420 + 2.0)); set(x_84415, NM(151), t213483, SITE(133488)); t213483; });
(void)({ const Value t213488 = (truthy(get(self, NM(248), SITE(133490))) ? ({ const Value t213484 = self; ({ const Value t213485[] = {({ Value t213486 = G.MARKR_3884; element(t213486, (num(element(M6_84419, (i_84420 + 3.0))) - 1.0)); })}; invoke(t213484, NM(248), SITE(133489), t213485, uint32_t(1)); }); }) : ({ Value t213487 = G.MARK2_3883; element(t213487, (num(element(M6_84419, (i_84420 + 3.0))) - 1.0)); })); set(x_84415, NM(49), t213488, SITE(133491)); t213488; });
(void)({ const Value t213489 = x_84415; ({ const Value t213490[] = {a2_84421, add(y_84417, Value((oil3_84423 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_84422) - num(a2_84421)))), Value((oil3_84423 ? 1.5 : 2.0))}; invoke(t213489, NM(235), SITE(133492), t213490, uint32_t(4)); }); });
}
}
} }
(void)({ const double t213491 = 1.0; set(x_84415, NM(151), Value(t213491), SITE(133493)); t213491; });
if (truthy(get(self, NM(82), SITE(133494)))) {
{
Value p_84424 = ({ const Value t213492[] = {get(self, NM(82), SITE(133495))}; call(X_84418, undefined, t213492, uint32_t(1)); });
if ((less(p_84424, add(get(v_84416, NM(32), SITE(133496)), Value(20.0)), 0) && less(p_84424, Value((-400.0)), 1))) {
(void)({ const Value t213493 = self; ({ const Value t213494[] = {x_84415, v_84416, p_84424}; invoke(t213493, NM(310), SITE(133497), t213494, uint32_t(3)); }); });
}
if ((less(get(self, NM(507), SITE(133498)), Value(25.0), 0) && less(get(get(self, NM(907), SITE(133499)), NM(1681), SITE(133500)), Value(3.0), 0))) {
(void)({ const Value t213495 = self; ({ const Value t213496[] = {x_84415, v_84416}; invoke(t213495, NM(206), SITE(133501), t213496, uint32_t(2)); }); });
}
}
}
(void)({ const Value t213497 = self; ({ const Value t213498[] = {x_84415, v_84416}; invoke(t213497, NM(3147), SITE(133502), t213498, uint32_t(2)); }); });
(void)({ const Value t213499 = self; ({ const Value t213500[] = {x_84415, v_84416}; invoke(t213499, NM(2100), SITE(133503), t213500, uint32_t(2)); }); });
(void)({ const Value t213501 = self; ({ const Value t213502[] = {x_84415, v_84416, Value(0.0)}; invoke(t213501, NM(2654), SITE(133504), t213502, uint32_t(3)); }); });
{ double i_84425 = 0.0;
for (; ({ double t213504 = i_84425; less(Value(t213504), lengthOf(get(self, NM(101), SITE(133505)), SITE(133506)), 0); }); (i_84425 = (i_84425 + 1.0))) {
if (!truthy(get(({ Value t213505 = get(self, NM(101), SITE(133507)); element(t213505, i_84425); }), NM(2408), SITE(133508)))) {
(void)({ const Value t213506 = self; ({ const Value t213507[] = {x_84415, v_84416, ({ Value t213508 = get(self, NM(101), SITE(133509)); element(t213508, i_84425); })}; invoke(t213506, NM(817), SITE(133510), t213507, uint32_t(3)); }); });
}
} }
(void)({ const Value t213509 = x_84415; invoke(t213509, NM(61), SITE(133511), nullptr, uint32_t(0)); });
return undefined;
}
// face4 129281
double f14537(double i_84477, Value X02_84446, Value k_84437, double bend3_84464) { Globals& G = *now_; 
return ({ double t213655 = (num(X02_84446) - (0.02 * num(k_84437))); (t213655 - ((bend3_84464 * (1.0 - num(element(G.RAILS_3878, (i_84477 + 1.0))))) * 0.6)); });
}
// speed 130282
Value w14600(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_84939 = get(self, NM(191), SITE(134854));
return Value((truthy(m3_84939) ? ({ Value t214958 = get(m3_84939, NM(2365), SITE(134855)); Jhypot(num(t214958), num(get(m3_84939, NM(3250), SITE(134856)))); }) : 0.0));
}
// function 131515
Value w14696(const Call& c) { (void)c;     Value c2_85646 = c[0]; 
return Value(equal(get(get(c2_85646, NM(1175), SITE(136707)), NM(3288), SITE(136708)), Value(6.0)));
}
// function 131517
Value w14700(const Call& c) { (void)c;     Value h4_85650 = c[0]; 
return element(h4_85650, 0.0);
}
// function 131846
Value w14752(const Call& c) { (void)c;   Box* id_85711 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value end_85728 = c.fn->held_()[1];  Value e_85751 = c[0]; 
if (({ Value t217121 = get(e_85751, NM(2220), SITE(136983)); equal(t217121, id_85711->v); })) {
(void)({ const Value t217122[] = {Value(false)}; call(end_85728, undefined, t217122, uint32_t(1)); });
}
return undefined;
}
// function 132896
Value w14858(const Call& c) { (void)c;   const Value out7_86059 = c.fn->held_()[0];  Value v3_86071 = c[0]; 
return Value(!truthy(({ const Value t218568 = out7_86059; ({ const Value t218569[] = {Value(function(w14859, "", 1, {v3_86071}, 2))}; invoke(t218568, NM(8), SITE(138427), t218569, uint32_t(1)); }); })));
}
// function 132896
Value w14859(const Call& c) { (void)c;   const Value v3_86071 = c.fn->held_()[0];  Value o_86072 = c[0]; 
return Value(equal(element(o_86072, 0.0), v3_86071));
}
// function 133070
Value w14884(const Call& c) { (void)c;      
return null;
}
// function 133344
Value w14997(const Call& c) { (void)c;     Value e_86304 = c[0]; 
return Value(({ Value t219743 = ({ Value t219739 = ({ const Value t219735 = e_86304; ({ const Value t219736[] = {TX(13171), TX(44)}; invoke(t219735, NM(6), SITE(139245), t219736, uint32_t(2)); }); }); add(t219739, Value((0.4 * num(({ const Value t219737 = e_86304; ({ const Value t219738[] = {TX(168)}; invoke(t219737, NM(6), SITE(139246), t219738, uint32_t(1)); }); }))))); }); (num(t219743) * num(({ Value t219742 = ({ Value t219741 = ({ Value t219740 = get(e_86304, NM(3414), SITE(139247)); add(t219740, get(e_86304, NM(3415), SITE(139248))); }); add(t219741, Value((0.35 * num(get(e_86304, NM(292), SITE(139249)))))); }); add(t219742, Value((0.15 * num(get(e_86304, NM(223), SITE(139250)))))); }))); }));
}
// function 133349
Value w15002(const Call& c) { (void)c;     Value e_86309 = c[0]; 
return Value((({ Value t219774 = ({ const Value t219771 = e_86309; ({ const Value t219772[] = {TX(7380), TX(168), TX(13171), TX(1708)}; invoke(t219771, NM(6), SITE(139262), t219772, uint32_t(4)); }); }); (num(t219774) * num(({ Value t219773 = get(e_86309, NM(292), SITE(139263)); add(t219773, Value((0.3 * num(get(e_86309, NM(3415), SITE(139264)))))); }))); }) * 0.8));
}
// function 133428
Value w15075(const Call& c) { (void)c;     Value e_86382 = c[0]; 
return Value((equal(get(e_86382, NM(392), SITE(139523)), TX(1964)) ? 1.0 : (equal(get(e_86382, NM(392), SITE(139522)), TX(167)) ? 0.7 : 0.0)));
}
// function 133489
Value w15123(const Call& c) { Globals& G = *now_; (void)c;     Value e_86433 = c[0]; 
return ({ const Value t220502 = ({ const Value t220501[] = {Value(18.0), Value(21.5)}; call(G.run6_3992, undefined, t220501, uint32_t(2)); }); ({ const Value t220503[] = {e_86433}; call(t220502, undefined, t220503, uint32_t(1)); }); });
}
// function 133554
Value w15143(const Call& c) { (void)c;     Value e_86458 = c[0]; 
return Value(({ Value t220648 = ({ const Value t220644 = e_86458; ({ const Value t220645[] = {TX(137)}; invoke(t220644, NM(6), SITE(139658), t220645, uint32_t(1)); }); }); (num(t220648) * num(add(({ const Value t220646 = e_86458; ({ const Value t220647[] = {Value((-8.0)), Value(0.0)}; invoke(t220646, NM(350), SITE(139659), t220647, uint32_t(2)); }); }), Value(0.25)))); }));
}
// function 133656
Value w15238(const Call& c) { (void)c;     Value e_86553 = c[0]; 
return Value((({ double t221300 = ({ Value t221297 = ({ Value t221294 = get(e_86553, NM(292), SITE(140020)); add(t221294, Value((0.6 * num(get(e_86553, NM(3415), SITE(140021)))))); }); (num(t221297) * num(({ const Value t221295 = e_86553; ({ const Value t221296[] = {TX(1904), TX(13503)}; invoke(t221295, NM(6), SITE(140022), t221296, uint32_t(2)); }); }))); }); (t221300 * num(({ const Value t221298 = e_86553; ({ const Value t221299[] = {Value(70.0), Value(215.0)}; invoke(t221298, NM(368), SITE(140023), t221299, uint32_t(2)); }); }))); }) * 1.2));
}
// function 135536
Value w15474(const Call& c) { (void)c;   const Value m3_87413 = c.fn->held_()[0];  const Value t224565 = listOf(c[0]); Value style_87417 = element(t224565, 0.0); Value l_87418 = element(t224565, 1.0); 
return ({ const Value t224570 = ({ const Value t224568 = ({ const Value t224566 = global(NM(2), SITE(143044)); ({ const Value t224567[] = {l_87418}; invoke(t224566, NM(415), SITE(143045), t224567, uint32_t(1)); }); }); ({ const Value t224569[] = {Value(function(w15475, "", 1, {m3_87413}, 2))}; invoke(t224568, NM(4), SITE(143046), t224569, uint32_t(1)); }); }); ({ const Value t224571[] = {Value(function(w15476, "", 1, {style_87417, m3_87413}, 2))}; invoke(t224570, NM(41), SITE(143047), t224571, uint32_t(1)); }); });
}
// setCar 135985
Value w15555(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_87648 = c[0]; Value car3_87649 = c[1]; 
if (!equal(i_87648, get(self, NM(78), SITE(143547)))) {
{
(void)({ const Value t225149 = Value(array()); set(self, NM(2054), t225149, SITE(143548)); t225149; });
(void)({ const Value t225150 = Value(array()); set(self, NM(1276), t225150, SITE(143549)); t225150; });
(void)({ const double t225151 = 0.0; set(self, NM(280), Value(t225151), SITE(143550)); t225151; });
(void)({ const Value t225152 = get(self, NM(726), SITE(143551)); invoke(t225152, NM(149), SITE(143552), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t225153 = i_87648; set(self, NM(78), t225153, SITE(143553)); t225153; });
(void)({ const Value t225154 = car3_87649; set(self, NM(898), t225154, SITE(143554)); t225154; });
(void)({ const Value t225162 = ({ const Value t225161 = ({ Value t225156; t225156 = ({ const Value t225157 = car3_87649; if (t225157.none()) goto L225155; get(t225157, NM(2167), SITE(143555)); }); L225155: t225156; }); truthy(t225161) ? t225161 : ({ Value t225159; t225159 = ({ const Value t225160 = car3_87649; if (t225160.none()) goto L225158; get(t225160, NM(1812), SITE(143556)); }); L225158: t225159; }); }); set(self, NM(1965), t225162, SITE(143557)); t225162; });
(void)({ const Value t225163 = get(self, NM(2108), SITE(143558)); ({ const Value t225164[] = {i_87648, ({ Obj* t225165 = object(2); copyInto(t225165, car3_87649); t225165->put(NM(1405), null); Value{t225165}; })}; invoke(t225163, NM(2170), SITE(143559), t225164, uint32_t(2)); }); });
if (truthy(get(self, NM(81), SITE(143560)))) {
(void)({ const bool t225166 = true; set(get(self, NM(81), SITE(143561)), NM(2228), Value(t225166), SITE(143562)); t225166; });
}
Value d_87650 = get(self, NM(1965), SITE(143563));
if (truthy(d_87650)) {
{
(void)({ const Value t225169 = ({ const Value t225167 = get(d_87650, NM(29), SITE(143564)); ({ const Value t225168[] = {Value(function(w15556, "", 2, {d_87650}, 2))}; invoke(t225167, NM(41), SITE(143565), t225168, uint32_t(1)); }); }); set(self, NM(1741), t225169, SITE(143566)); t225169; });
(void)({ const Value t225174 = listed({Value((num(({ const Value t225170 = global(NM(39), SITE(143567)); ({ Arr* t225171 = array(1); spread(t225171, get(self, NM(1741), SITE(143568))); const Value t225171r = invoke(t225170, NM(252), SITE(143569), t225171->a, uint32_t(t225171->n)); keep(t225171); t225171r; }); })) * 1.12)), Value((num(({ const Value t225172 = global(NM(39), SITE(143570)); ({ Arr* t225173 = array(1); spread(t225173, get(d_87650, NM(29), SITE(143571))); const Value t225173r = invoke(t225172, NM(252), SITE(143572), t225173->a, uint32_t(t225173->n)); keep(t225173); t225173r; }); })) * 1.12))}); set(self, NM(38), t225174, SITE(143573)); t225174; });
}
}
return undefined;
}
// plan 136222
Value w15579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_87750 = c[0]; Value h4_87751 = c[1]; 
Value A3_87752 = ({ Value t225467 = G.ART_1119; element(t225467, get(self, NM(78), SITE(143953))); }); Value v_87753 = get(self, NM(141), SITE(143954)); Value len_87754 = lengthOf(A3_87752, SITE(143955)); double k_87755 = ({ double t225470 = (num(w_87750) / num(({ Value t225468 = add(len_87754, Value(G.LEFT2_4048)); add(t225468, Value(G.RIGHT2_4049)); }))); double t225471 = ({ double t225469 = (num(h4_87751) * 0.43); (t225469 / num(get(A3_87752, NM(338), SITE(143956)))); }); Jmin(Jmin(t225470, t225471), (num(h4_87751) * 0.3)); }); double g_87756 = Jround((num(h4_87751) - num(({ const Value t225472[] = {Value((0.96 * k_87755)), Value((num(h4_87751) * 0.15)), Value((num(h4_87751) * 0.27))}; call(G.clamp22_4044, undefined, t225472, uint32_t(3)); })))); double rest5_87757 = (num(w_87750) - (k_87755 * num(({ Value t225473 = add(len_87754, Value(G.LEFT2_4048)); add(t225473, Value(G.RIGHT2_4049)); }))));
(void)({ const double t225474 = k_87755; set(v_87753, NM(107), Value(t225474), SITE(143957)); t225474; });
(void)({ const double t225475 = g_87756; set(v_87753, NM(33), Value(t225475), SITE(143958)); t225475; });
(void)({ const Value t225476 = w_87750; set(v_87753, NM(32), t225476, SITE(143959)); t225476; });
(void)({ const Value t225477 = h4_87751; set(v_87753, NM(155), t225477, SITE(143960)); t225477; });
(void)({ const double t225479 = ({ double t225478 = ((G.LEFT2_4048 * k_87755) + (rest5_87757 * 0.47)); (t225478 - (num(get(A3_87752, NM(509), SITE(143961))) * k_87755)); }); set(self, NM(1027), Value(t225479), SITE(143962)); t225479; });
(void)({ const double t225480 = (rest5_87757 / k_87755); set(self, NM(3517), Value(t225480), SITE(143963)); t225480; });
(void)({ const double t225481 = (g_87756 - (0.3 * k_87755)); set(self, NM(508), Value(t225481), SITE(143964)); t225481; });
(void)({ const double t225482 = (g_87756 - (0.2 * k_87755)); set(self, NM(799), Value(t225482), SITE(143965)); t225482; });
Value sw_87758 = ({ const Value t225483[] = {Value((num(w_87750) * 0.42)), Value(130.0), Value(290.0)}; call(G.clamp22_4044, undefined, t225483, uint32_t(3)); });
double y02_87759 = Jmax(15.0, (num(h4_87751) * 0.1)); Value sh2_87760 = ({ const Value t225484[] = {Value((((g_87756 - (num(get(A3_87752, NM(338), SITE(143966))) * k_87755)) - 7.0) - y02_87759)), Value(38.0), Value((num(sw_87758) * 0.46))}; call(G.clamp22_4044, undefined, t225484, uint32_t(3)); });
Value E2_87761 = ({ Value t225486; t225486 = ({ const Value t225487 = get(A3_87752, NM(1018), SITE(143967)); if (t225487.none()) goto L225485; element(t225487, 0.0); }); L225485: t225486; }); double hose2_87762 = (truthy(({ const Value t225494 = ({ const Value t225492 = ({ const Value t225491 = E2_87761; !truthy(t225491) ? t225491 : Value(!equal(get(get(self, NM(2108), SITE(143972)), NM(9), SITE(143973)), TX(7982))); }); !truthy(t225492) ? t225492 : Value(less(get(E2_87761, NM(33), SITE(143974)), Value(1.6), 2)); }); !truthy(t225494) ? t225494 : Value(({ Value t225493 = get(E2_87761, NM(0), SITE(143975)); less(t225493, add(get(A3_87752, NM(509), SITE(143976)), Value(0.5)), 2); })); })) ? (num(({ const Value t225488 = get(self, NM(141), SITE(143968)); ({ const Value t225489[] = {Value(({ Value t225490 = get(E2_87761, NM(0), SITE(143969)); Jmin(num(t225490), num(get(A3_87752, NM(509), SITE(143970)))); }))}; invoke(t225488, NM(76), SITE(143971), t225489, uint32_t(1)); }); })) - (0.7 * k_87755)) : 0.0);
if (truthy(hose2_87762)) {
(void)(sw_87758 = ({ const Value t225495[] = {Value((num(add(({ const Value t225496 = get(self, NM(141), SITE(143977)); ({ const Value t225497[] = {get(A3_87752, NM(507), SITE(143978))}; invoke(t225496, NM(76), SITE(143979), t225497, uint32_t(1)); }); }), Value((1.95 * k_87755)))) - hose2_87762)), Value(Jmin(130.0, num(sw_87758))), sw_87758}; call(G.clamp22_4044, undefined, t225495, uint32_t(3)); }));
}
(void)({ const Value t225503 = listed({({ const Value t225498[] = {Value(Jmax(({ Value t225502 = ({ const Value t225499 = get(self, NM(141), SITE(143980)); ({ const Value t225500[] = {Value((num(({ Value t225501 = get(A3_87752, NM(509), SITE(143981)); add(t225501, get(A3_87752, NM(507), SITE(143982))); })) / 2.0))}; invoke(t225499, NM(76), SITE(143983), t225500, uint32_t(1)); }); }); (num(t225502) - (num(sw_87758) / 2.0)); }), hose2_87762)), Value(8.0), Value(((num(w_87750) - num(sw_87758)) - 8.0))}; call(G.clamp22_4044, undefined, t225498, uint32_t(3)); }), Value(y02_87759), sw_87758, sh2_87760}); set(self, NM(310), t225503, SITE(143984)); t225503; });
return undefined;
}
// function 136468
Value w15585(const Call& c) { (void)c;   const Value X_87767 = c.fn->held_()[0];  Value a2_87849 = c[0]; 
return ({ const Value t225832[] = {get(a2_87849, NM(0), SITE(144163))}; call(X_87767, undefined, t225832, uint32_t(1)); });
}
// P14 136533
Value w15589(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_87876 = c.fn->held_()[0]; const Value w_87868 = c.fn->held_()[1]; const double max13_87874 = num(c.fn->held_()[2]); const double y12_87877 = num(c.fn->held_()[3]); const double H5_87878 = num(c.fn->held_()[4]); const Value tops2_87873 = c.fn->held_()[5];  Value r_87889 = c[0]; Value v_87890 = c[1]; Value n3_87891 = c[2]; 
return listed({add(x02_87876, Value(({ double t225946 = (num(w_87868) - 12.0); (t225946 * num(({ const Value t225945[] = {Value((num(r_87889) / max13_87874))}; call(G.clamp22_4044, undefined, t225945, uint32_t(1)); }))); }))), Value((y12_87877 - (H5_87878 * num(({ const Value t225947[] = {Value(({ Value t225950 = ({ const Value t225948 = G.U_107; ({ const Value t225949[] = {(truthy(n3_87891) ? TX(4212) : TX(4351)), v_87890}; invoke(t225948, NM(266), SITE(144256), t225949, uint32_t(2)); }); }); (num(t225950) / num(element(tops2_87873, n3_87891))); }))}; call(G.clamp22_4044, undefined, t225947, uint32_t(1)); })))))});
}
// pts3 136560
Value f15592(Value l_87904) { Globals& G = *now_; 
return ({ const Value t225966 = ({ const Value t225964 = ({ const Value t225963[] = {l_87904}; call(G.evened_130, undefined, t225963, uint32_t(1)); }); ({ const Value t225965[] = {Value(function(w15593, "", 2, {}, 2))}; invoke(t225964, NM(41), SITE(144264), t225965, uint32_t(1)); }); }); ({ const Value t225967[] = {Value(function(w15594, "", 1, {}, 2))}; invoke(t225966, NM(4), SITE(144265), t225967, uint32_t(1)); }); });
}
// drums 136610
Value w15600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87925 = c[0]; 
const Value t226004 = get(self, NM(141), SITE(144293)); needObject(t226004); Value k_87926 = get(t226004, NM(107), SITE(144294)); Value X_87927 = get(t226004, NM(76), SITE(144295)); Value g_87928 = get(get(self, NM(141), SITE(144296)), NM(33), SITE(144297)); double R3_87929 = (G.DRUM_4046 * num(k_87926)); Value blur3_87930 = ({ const Value t226005[] = {Value(((num(get(self, NM(867), SITE(144298))) - 2.0) / 5.0))}; call(G.clamp22_4044, undefined, t226005, uint32_t(1)); }); double a0_87931 = ({ double t226006 = (-num(get(self, NM(1204), SITE(144299)))); (t226006 / G.DRUM_4046); });
for (Walk t226007(get(self, NM(1173), SITE(144300))); t226007.next();) { Value a2_87932 = t226007.now();
{
Value c2_87933 = ({ const Value t226008[] = {get(a2_87932, NM(0), SITE(144301))}; call(X_87927, undefined, t226008, uint32_t(1)); }); Value y_87934 = add(add(g_87928, Value(R3_87929)), Value(0.6));
(void)({ const Value t226009 = x_87925; invoke(t226009, NM(54), SITE(144302), nullptr, uint32_t(0)); });
(void)({ const Value t226010 = x_87925; invoke(t226010, NM(132), SITE(144303), nullptr, uint32_t(0)); });
(void)({ const Value t226011 = x_87925; ({ const Value t226012[] = {c2_87933, y_87934, Value(R3_87929), Value(0.0), Value(G.TAU63_4045)}; invoke(t226011, NM(146), SITE(144304), t226012, uint32_t(5)); }); });
Value G14_87935 = ({ const Value t226013 = x_87925; ({ const Value t226014[] = {Value((num(c2_87933) - R3_87929)), Value((num(y_87934) - R3_87929)), add(c2_87933, Value(R3_87929)), add(y_87934, Value(R3_87929))}; invoke(t226013, NM(225), SITE(144305), t226014, uint32_t(4)); }); });
(void)({ const Value t226015 = G14_87935; ({ const Value t226016[] = {Value(0.0), TX(13083)}; invoke(t226015, NM(226), SITE(144306), t226016, uint32_t(2)); }); });
(void)({ const Value t226017 = G14_87935; ({ const Value t226018[] = {Value(0.5), TX(3721)}; invoke(t226017, NM(226), SITE(144307), t226018, uint32_t(2)); }); });
(void)({ const Value t226019 = G14_87935; ({ const Value t226020[] = {Value(1.0), TX(3600)}; invoke(t226019, NM(226), SITE(144308), t226020, uint32_t(2)); }); });
(void)({ const Value t226021 = G14_87935; set(x_87925, NM(49), t226021, SITE(144309)); t226021; });
(void)({ const Value t226022 = x_87925; invoke(t226022, NM(134), SITE(144310), nullptr, uint32_t(0)); });
(void)({ const Value t226023 = G.INK8_4047; set(x_87925, NM(131), t226023, SITE(144311)); t226023; });
(void)({ const double t226024 = 1.0; set(x_87925, NM(135), Value(t226024), SITE(144312)); t226024; });
(void)({ const Value t226025 = x_87925; invoke(t226025, NM(136), SITE(144313), nullptr, uint32_t(0)); });
(void)({ const Value t226026 = x_87925; invoke(t226026, NM(132), SITE(144314), nullptr, uint32_t(0)); });
(void)({ const Value t226027 = x_87925; ({ const Value t226028[] = {c2_87933, y_87934, Value((R3_87929 * 0.86)), Value(0.0), Value(G.TAU63_4045)}; invoke(t226027, NM(146), SITE(144315), t226028, uint32_t(5)); }); });
(void)({ const Value t226029 = TX(2368); set(x_87925, NM(49), t226029, SITE(144316)); t226029; });
(void)({ const Value t226030 = x_87925; invoke(t226030, NM(134), SITE(144317), nullptr, uint32_t(0)); });
(void)({ const Value t226031 = glue({TX(13655), Value((0.75 * (1.0 - num(blur3_87930)))), TX(74)}); set(x_87925, NM(49), t226031, SITE(144318)); t226031; });
{ double n3_87936 = 0.0;
for (; (n3_87936 < 5.0); (n3_87936 = (n3_87936 + 1.0))) {
{
double u_87937 = (a0_87931 + (({ double t226033 = n3_87936; (t226033 * G.TAU63_4045); }) / 5.0));
(void)({ const Value t226034 = x_87925; invoke(t226034, NM(132), SITE(144319), nullptr, uint32_t(0)); });
(void)({ const Value t226035 = x_87925; ({ const Value t226036[] = {c2_87933, y_87934, Value((R3_87929 * 0.84)), Value(u_87937), Value((u_87937 + 0.42))}; invoke(t226035, NM(146), SITE(144320), t226036, uint32_t(5)); }); });
(void)({ const Value t226037 = x_87925; ({ const Value t226038[] = {c2_87933, y_87934, Value((R3_87929 * 0.5)), Value((u_87937 + 0.36)), Value((u_87937 + 0.06)), Value(true)}; invoke(t226037, NM(146), SITE(144321), t226038, uint32_t(6)); }); });
(void)({ const Value t226039 = x_87925; invoke(t226039, NM(137), SITE(144322), nullptr, uint32_t(0)); });
(void)({ const Value t226040 = x_87925; invoke(t226040, NM(134), SITE(144323), nullptr, uint32_t(0)); });
}
} }
if (truthy(blur3_87930)) {
{
(void)({ const Value t226041 = x_87925; invoke(t226041, NM(132), SITE(144324), nullptr, uint32_t(0)); });
(void)({ const Value t226042 = x_87925; ({ const Value t226043[] = {c2_87933, y_87934, Value((R3_87929 * 0.84)), Value(0.0), Value(G.TAU63_4045)}; invoke(t226042, NM(146), SITE(144325), t226043, uint32_t(5)); }); });
(void)({ const Value t226044 = glue({TX(13655), Value((0.3 * num(blur3_87930))), TX(74)}); set(x_87925, NM(49), t226044, SITE(144326)); t226044; });
(void)({ const Value t226045 = x_87925; invoke(t226045, NM(134), SITE(144327), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t226046 = glue({TX(13656), Value((1.0 - (0.8 * num(blur3_87930)))), TX(74)}); set(x_87925, NM(131), t226046, SITE(144328)); t226046; });
(void)({ const double t226047 = Jmax(1.4, (0.035 * num(k_87926))); set(x_87925, NM(135), Value(t226047), SITE(144329)); t226047; });
(void)({ const Value t226048 = x_87925; invoke(t226048, NM(132), SITE(144330), nullptr, uint32_t(0)); });
(void)({ const Value t226049 = x_87925; ({ const Value t226050[] = {c2_87933, y_87934, Value((R3_87929 * 0.93)), Value((a0_87931 - 0.13)), Value((a0_87931 + 0.13))}; invoke(t226049, NM(146), SITE(144331), t226050, uint32_t(5)); }); });
(void)({ const Value t226051 = x_87925; invoke(t226051, NM(136), SITE(144332), nullptr, uint32_t(0)); });
(void)({ const Value t226052 = x_87925; invoke(t226052, NM(132), SITE(144333), nullptr, uint32_t(0)); });
(void)({ const Value t226053 = x_87925; ({ const Value t226054[] = {c2_87933, y_87934, Value((R3_87929 * 0.5)), Value(0.0), Value(G.TAU63_4045)}; invoke(t226053, NM(146), SITE(144334), t226054, uint32_t(5)); }); });
(void)({ const Value t226055 = TX(2519); set(x_87925, NM(49), t226055, SITE(144335)); t226055; });
(void)({ const Value t226056 = x_87925; invoke(t226056, NM(134), SITE(144336), nullptr, uint32_t(0)); });
if (less(get(self, NM(280), SITE(144337)), Value(0.04), 1)) {
{
(void)({ const Value t226057 = glue({TX(73), Value(double(i32((200.0 + (55.0 * num(get(self, NM(280), SITE(144338)))))) | i32(0.0))), TX(25), Value(double(i32((40.0 + (90.0 * num(get(self, NM(280), SITE(144339)))))) | i32(0.0))), TX(13657), Value((0.85 * num(get(self, NM(280), SITE(144340))))), TX(74)}); set(x_87925, NM(49), t226057, SITE(144341)); t226057; });
(void)({ const Value t226058 = x_87925; invoke(t226058, NM(132), SITE(144342), nullptr, uint32_t(0)); });
(void)({ const Value t226059 = x_87925; ({ const Value t226060[] = {c2_87933, y_87934, Value((R3_87929 * 0.46)), Value(0.0), Value(G.TAU63_4045)}; invoke(t226059, NM(146), SITE(144343), t226060, uint32_t(5)); }); });
(void)({ const Value t226061 = x_87925; invoke(t226061, NM(134), SITE(144344), nullptr, uint32_t(0)); });
}
}
{ double n3_87938 = 0.0;
for (; (n3_87938 < 8.0); (n3_87938 = (n3_87938 + 1.0))) {
{
double u_87939 = (({ double t226063 = n3_87938; (t226063 * G.TAU63_4045); }) / 8.0);
(void)({ const Value t226064 = TX(13658); set(x_87925, NM(49), t226064, SITE(144345)); t226064; });
(void)({ const Value t226065 = x_87925; invoke(t226065, NM(132), SITE(144346), nullptr, uint32_t(0)); });
(void)({ const Value t226066 = x_87925; ({ const Value t226067[] = {add(c2_87933, Value(((std::cos(u_87939) * R3_87929) * 0.34))), add(y_87934, Value(((std::sin(u_87939) * R3_87929) * 0.34))), Value((R3_87929 * 0.09)), Value(0.0), Value(G.TAU63_4045)}; invoke(t226066, NM(146), SITE(144347), t226067, uint32_t(5)); }); });
(void)({ const Value t226068 = x_87925; invoke(t226068, NM(134), SITE(144348), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t226069 = x_87925; invoke(t226069, NM(132), SITE(144349), nullptr, uint32_t(0)); });
(void)({ const Value t226070 = x_87925; ({ const Value t226071[] = {c2_87933, y_87934, Value((R3_87929 * 0.13)), Value(0.0), Value(G.TAU63_4045)}; invoke(t226070, NM(146), SITE(144350), t226071, uint32_t(5)); }); });
(void)({ const Value t226072 = TX(2517); set(x_87925, NM(49), t226072, SITE(144351)); t226072; });
(void)({ const Value t226073 = x_87925; invoke(t226073, NM(134), SITE(144352), nullptr, uint32_t(0)); });
(void)({ const Value t226074 = G.INK8_4047; set(x_87925, NM(131), t226074, SITE(144353)); t226074; });
(void)({ const double t226075 = 0.8; set(x_87925, NM(135), Value(t226075), SITE(144354)); t226075; });
(void)({ const Value t226076 = x_87925; invoke(t226076, NM(136), SITE(144355), nullptr, uint32_t(0)); });
(void)({ const Value t226077 = x_87925; invoke(t226077, NM(61), SITE(144356), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tube7 136726
Value f15604(Value way2_87990, double r4_87991, Value x_87974, Value k_87976) { Globals& G = *now_; 
(void)({ const Value t226163 = TX(70); set(x_87974, NM(130), t226163, SITE(144446)); t226163; });
(void)({ const Value t226164 = TX(70); set(x_87974, NM(129), t226164, SITE(144447)); t226164; });
for (Walk t226165(listed({listed({G.INK8_4047, Value(r4_87991)}), listed({TX(13663), Value((r4_87991 - 1.8))}), listed({TX(13664), Value((r4_87991 * 0.3))})})); t226165.next();) { const Value t226166 = listOf(t226165.now()); Value c2_87992 = element(t226166, 0.0); Value l_87993 = element(t226166, 1.0);
{
(void)({ const Value t226167 = c2_87992; set(x_87974, NM(131), t226167, SITE(144448)); t226167; });
(void)({ const Value t226168 = l_87993; set(x_87974, NM(135), t226168, SITE(144449)); t226168; });
(void)call(way2_87990, undefined, nullptr, uint32_t(0));
(void)({ const Value t226169 = x_87974; invoke(t226169, NM(136), SITE(144450), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t226170 = TX(647); set(x_87974, NM(130), t226170, SITE(144451)); t226170; });
(void)({ const Value t226171 = TX(13665); set(x_87974, NM(131), t226171, SITE(144452)); t226171; });
(void)({ const double t226172 = (r4_87991 - 2.0); set(x_87974, NM(135), Value(t226172), SITE(144453)); t226172; });
(void)({ const Value t226173 = x_87974; ({ const Value t226174[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_87976))))})}; invoke(t226173, NM(1093), SITE(144454), t226174, uint32_t(1)); }); });
(void)call(way2_87990, undefined, nullptr, uint32_t(0));
(void)({ const Value t226175 = x_87974; invoke(t226175, NM(136), SITE(144455), nullptr, uint32_t(0)); });
(void)({ const Value t226176 = x_87974; ({ const Value t226177[] = {Value(array())}; invoke(t226176, NM(1093), SITE(144456), t226177, uint32_t(1)); }); });
return undefined;
}
// function 137075
Value w15620(const Call& c) { (void)c;   const Value h4_88113 = c.fn->held_()[0];  Value i_88114 = c[0]; 
return ({ const Value t226603[] = {({ const Value t226604 = h4_88113; ({ const Value t226605[] = {i_88114, add(i_88114, Value(2.0))}; invoke(t226604, NM(187), SITE(144793), t226605, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(144792)), undefined, t226603, uint32_t(2)); });
}
// function 137411
Value w15659(const Call& c) { (void)c;     Value p_88382 = c[0]; Value q2_88383 = c[1]; 
return Value(({ Value t227268 = get(p_88382, NM(81), SITE(145445)); (num(t227268) - num(get(q2_88383, NM(81), SITE(145446)))); }));
}
// sitPay 140368
Value w15960(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89189 = c[0]; 
if (equal(get(get(s2_89189, NM(735), SITE(147892)), NM(107), SITE(147893)), TX(2589))) {
return ({ const Value t229592 = G.W5_4348; ({ const Value t229593[] = {s2_89189}; invoke(t229592, NM(452), SITE(147894), t229593, uint32_t(1)); }); });
}
if (!equal(get(get(s2_89189, NM(735), SITE(147895)), NM(107), SITE(147896)), TX(2782))) {
return ({ const Value t229595 = ({ Value t229594 = G.SITPAY_4279; element(t229594, get(get(s2_89189, NM(735), SITE(147897)), NM(107), SITE(147898))); }); truthy(t229595) ? t229595 : Value(0.0); });
}
Value c2_89190 = ({ const Value t229596 = get(s2_89189, NM(1363), SITE(147899)); ({ const Value t229597[] = {Value(function(w15961, "", 1, {s2_89189}, 2))}; invoke(t229596, NM(326), SITE(147900), t229597, uint32_t(1)); }); });
return (truthy(c2_89190) ? ({ const Value t229598[] = {Value(f4383(c2_89190))}; call(G.round52_4133, undefined, t229598, uint32_t(1)); }) : Value(0.0));
}
// function 141011
Value w16105(const Call& c) { (void)c;   const Value c2_89442 = c.fn->held_()[0];  Value x_89445 = c[0]; 
return Value(!equal(x_89445, c2_89442));
}
// southern 142122
Value w16169(const Call& c) { (void)c;     Value s2_89588 = c[0]; 
return made(SHAPE(2247), {Value(Jpow(({ Value t230943 = add(get(get(s2_89588, NM(1802), SITE(148952)), NM(1905), SITE(148953)), Value(2.0)); (num(t230943) / num(add(get(get(s2_89588, NM(1802), SITE(148954)), NM(930), SITE(148955)), Value(5.0)))); }), 1.5)), ({ Value t230945 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t230945, ({ const Value t230944 = get(get(s2_89588, NM(1815), SITE(148956)), NM(1988), SITE(148957)); truthy(t230944) ? t230944 : Value(0.0); })); })});
}
// function 142399
Value w16226(const Call& c) { (void)c;     Value x_89726 = c[0]; 
return element(get(x_89726, NM(1843), SITE(149611)), 0.0);
}
// slip 142407
Value w16237(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89738 = c[0]; 
Value p_89739 = get(s2_89738, NM(1900), SITE(149625));
if (truthy(get(p_89739, NM(385), SITE(149626)))) {
return made(SHAPE(2280), {TX(2568), get(p_89739, NM(18), SITE(149627)), ({ const Value t231542 = ({ const Value t231540 = ({ Arr* t231536 = array(2); t231536->push(({ Value t231538; t231538 = ({ const Value t231539 = get(p_89739, NM(1947), SITE(149628)); if (t231539.none()) goto L231537; get(t231539, NM(93), SITE(149629)); }); L231537: t231538; })); spread(t231536, get(p_89739, NM(205), SITE(149630))); Value{t231536}; }); ({ const Value t231541[] = {global(NM(476), SITE(149631))}; invoke(t231540, NM(4), SITE(149632), t231541, uint32_t(1)); }); }); ({ const Value t231543[] = {TX(183)}; invoke(t231542, NM(42), SITE(149633), t231543, uint32_t(1)); }); }), (looseEqual(get(p_89739, NM(1863), SITE(149636)), null) ? null : made(SHAPE(2281), {get(p_89739, NM(1863), SITE(149634)), get(p_89739, NM(1946), SITE(149635))})), ({ Arr* t231544 = array(4); t231544->push(listed({TX(14292), ({ const Value t231545[] = {get(p_89739, NM(305), SITE(149637))}; call(G.kms_4339, undefined, t231545, uint32_t(1)); })})); t231544->push(listed({TX(14293), ({ const Value t231546[] = {get(p_89739, NM(1204), SITE(149638))}; call(G.kms_4339, undefined, t231546, uint32_t(1)); })})); spread(t231544, ({ const Value t231548 = ({ const Value t231547 = get(p_89739, NM(1914), SITE(149639)); truthy(t231547) ? t231547 : Value(array()); }); ({ const Value t231549[] = {Value(function(w16238, "", 1, {}, 2))}; invoke(t231548, NM(41), SITE(149640), t231549, uint32_t(1)); }); })); spread(t231544, (truthy(({ const Value t231552 = get(p_89739, NM(1822), SITE(149644)); !truthy(t231552) ? t231552 : Value(!looseEqual(get(p_89739, NM(1863), SITE(149645)), null)); })) ? listed({listed({TX(14287), ({ const Value t231550[] = {get(p_89739, NM(1822), SITE(149641))}; call(G.kms_4339, undefined, t231550, uint32_t(1)); })}), listed({TX(14294), (truthy(get(p_89739, NM(1091), SITE(149643))) ? add(TX(4406), ({ const Value t231551[] = {get(p_89739, NM(1091), SITE(149642))}; call(G.money_4132, undefined, t231551, uint32_t(1)); })) : TX(14295))})}) : Value(array()))); Value{t231544}; }), get(p_89739, NM(1223), SITE(149646)), ({ const Value t231553 = G.ROADDO_4252; ({ const Value t231554[] = {Value(function(w16239, "", 1, {p_89739}, 2))}; invoke(t231553, NM(41), SITE(149647), t231554, uint32_t(1)); }); }), listed({made(SHAPE(634), {TX(26), TX(26), listed({({ const Value t231555[] = {(truthy(get(p_89739, NM(1949), SITE(149648))) ? TX(14296) : TX(14297)), listed({TX(2241)}), made(SHAPE(2272), {Value(true)})}; call(G.ch_4341, undefined, t231555, uint32_t(3)); })})})})});
}
return made(SHAPE(2282), {TX(2568), (truthy(get(p_89739, NM(1989), SITE(149650))) ? TX(14298) : get(p_89739, NM(18), SITE(149649))), ({ const Value t231559 = ({ const Value t231557 = ({ Arr* t231556 = array(2); t231556->push(get(p_89739, NM(1994), SITE(149651))); spread(t231556, get(p_89739, NM(1948), SITE(149652))); Value{t231556}; }); ({ const Value t231558[] = {global(NM(476), SITE(149653))}; invoke(t231557, NM(4), SITE(149654), t231558, uint32_t(1)); }); }); ({ const Value t231560[] = {TX(183)}; invoke(t231559, NM(42), SITE(149655), t231560, uint32_t(1)); }); }), ({ Arr* t231561 = array(2); spread(t231561, ({ const Value t231563 = ({ const Value t231562 = get(p_89739, NM(1914), SITE(149656)); truthy(t231562) ? t231562 : Value(array()); }); ({ const Value t231564[] = {Value(function(w16240, "", 1, {}, 2))}; invoke(t231563, NM(41), SITE(149657), t231564, uint32_t(1)); }); })); spread(t231561, (less(({ Value t231570; t231570 = ({ const Value t231571 = get(p_89739, NM(1914), SITE(149660)); if (t231571.none()) goto L231569; lengthOf(t231571, SITE(149661)); }); L231569: t231570; }), Value(1.0), 1) ? listed({listed({TX(14299), ({ const Value t231565[] = {({ const Value t231566[] = {({ const Value t231567 = get(p_89739, NM(1914), SITE(149658)); ({ const Value t231568[] = {Value(function(w16241, "", 1, {}, 2))}; invoke(t231567, NM(41), SITE(149659), t231568, uint32_t(1)); }); })}; call(G.sum3_4131, undefined, t231566, uint32_t(1)); })}; call(G.plus_4201, undefined, t231565, uint32_t(1)); })})}) : Value(array()))); Value{t231561}; }), get(p_89739, NM(1802), SITE(149662)), listed({made(SHAPE(634), {TX(26), ({ const Value t231577 = ({ Value t231573; t231573 = ({ const Value t231576 = ({ const Value t231574 = get(s2_89738, NM(1901), SITE(149663)); ({ const Value t231575[] = {Value((-1.0))}; invoke(t231574, NM(6), SITE(149664), t231575, uint32_t(1)); }); }); if (t231576.none()) goto L231572; get(t231576, NM(93), SITE(149665)); }); L231572: t231573; }); truthy(t231577) ? t231577 : TX(26); }), listed({({ const Value t231578[] = {TX(14297), listed({TX(2241)}), made(SHAPE(2272), {Value(true)})}; call(G.ch_4341, undefined, t231578, uint32_t(3)); })})})})});
}
// function 142413
Value w16244(const Call& c) { (void)c;     Value x_89752 = c[0]; Value y_89753 = c[1]; 
return Value(({ Value t231623 = element(y_89753, 1.0); (num(t231623) - num(element(x_89752, 1.0))); }));
}
// function 142541
Value w16333(const Call& c) { (void)c;   const Value S37_89901 = c.fn->held_()[0];  Value k_89905 = c[0]; 
return listed({k_89905, element(get(S37_89901, NM(2184), SITE(150379)), k_89905)});
}
// Hall 143463
Value w16434(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_4390;
}
// function 143658
Value w16457(const Call& c) { (void)c;     Value p_90234 = c[0]; 
return ({ const Value t233200 = ({ const Value t233198 = p_90234; ({ const Value t233199[] = {Value(function(w16458, "", 1, {}, 2))}; invoke(t233198, NM(41), SITE(151470), t233199, uint32_t(1)); }); }); ({ const Value t233201[] = {TX(183)}; invoke(t233200, NM(42), SITE(151471), t233201, uint32_t(1)); }); });
}
// covered 144358
Value w16571(const Call& c) { Globals& G = *now_; (void)c;     Value p_90445 = c[0]; Value t233659 = c[1]; if (t233659.undef()) t233659 = Value(object()); Value s2_90446 = t233659; 
(void)({ const Value t233660 = p_90445; ({ const Value t233661[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t233660, NM(281), SITE(151843), t233661, uint32_t(3)); }); });
for (Walk t233662(listed({Value(0.24), Value(0.92)})); t233662.next();) { Value a2_90447 = t233662.now();
{
(void)({ const Value t233663 = p_90445; ({ const Value t233664[] = {listed({listed({a2_90447, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(3778), Value(0.05)}; invoke(t233663, NM(215), SITE(151844), t233664, uint32_t(3)); }); });
(void)({ const Value t233665 = p_90445; ({ const Value t233666[] = {a2_90447, Value(0.04), Value(0.04), G.IRON_4441}; invoke(t233665, NM(80), SITE(151845), t233666, uint32_t(4)); }); });
}
}
if (truthy(get(s2_90446, NM(240), SITE(151846)))) {
{
(void)({ const Value t233667 = p_90445; ({ const Value t233668[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(3778), Value(0.07)}; invoke(t233667, NM(215), SITE(151847), t233668, uint32_t(3)); }); });
(void)({ const Value t233669 = p_90445; ({ const Value t233670[] = {Value(0.58), Value(0.92), Value(function(w16572, "", 1, {}, 2))}; invoke(t233669, NM(404), SITE(151848), t233670, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t233671 = p_90445; ({ const Value t233672[] = {TX(14628), ({ const Value t233673 = p_90445; ({ const Value t233674[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(14629)}), listed({Value(0.5), G.SHEET2_4440}), listed({Value(1.0), TX(5737)})}; invoke(t233673, NM(192), SITE(151849), t233674, uint32_t(7)); }); })}; invoke(t233671, NM(755), SITE(151850), t233672, uint32_t(2)); }); });
(void)({ const Value t233675[] = {p_90445, listed({TX(14630), TX(14631), TX(14632), TX(14633), TX(14634)})}; call(G.folds_4450, undefined, t233675, uint32_t(2)); });
(void)({ const Value t233676 = p_90445; ({ const Value t233677[] = {Value(0.58), Value(0.9), Value(function(w16573, "", 1, {}, 2)), Value(0.03)}; invoke(t233676, NM(404), SITE(151851), t233677, uint32_t(4)); }); });
return undefined;
}
// cat2 144390
Value w16576(const Call& c) { (void)c;     Value p_90455 = c[0]; Value t_90456 = c[1]; Value t233707 = c[2]; if (t233707.undef()) t233707 = Value(object()); Value s2_90457 = t233707; 
Value f3_90458 = TX(14643); Value d_90459 = TX(14644); double br_90460 = (std::sin((num(t_90456) * 1.7)) * 0.006); double ear_90461 = ((Jmod(num(t_90456), 7.0) < 0.3) ? 0.03 : 0.0);
if (truthy(get(s2_90457, NM(735), SITE(151867)))) {
{
(void)({ const Value t233708 = p_90455; ({ const Value t233709[] = {glue({TX(14645), Value((0.06 + (0.03 * std::sin((num(t_90456) * 1.6)))))}), Value(0.0), f3_90458, Value(0.035)}; invoke(t233708, NM(755), SITE(151868), t233709, uint32_t(4)); }); });
(void)({ const Value t233710 = p_90455; ({ const Value t233711[] = {TX(14646), f3_90458}; invoke(t233710, NM(755), SITE(151869), t233711, uint32_t(2)); }); });
(void)({ const Value t233712 = p_90455; ({ const Value t233713[] = {Value((-0.03)), Value(0.34), Value(function(w16577, "", 1, {t_90456, f3_90458, d_90459, Value(ear_90461)}, 2))}; invoke(t233712, NM(404), SITE(151870), t233713, uint32_t(3)); }); });
(void)({ const Value t233714 = p_90455; ({ const Value t233715[] = {Value((-0.09)), Value(0.0), Value(0.05), Value(0.03), TX(14647), Value(0.0)}; invoke(t233714, NM(97), SITE(151871), t233715, uint32_t(6)); }); });
return undefined;
}
}
(void)({ const Value t233716 = p_90455; ({ const Value t233717[] = {glue({TX(14648), Value((0.2 + br_90460)), TX(3442), Value((0.25 + br_90460)), TX(14649)}), f3_90458}; invoke(t233716, NM(755), SITE(151872), t233717, uint32_t(2)); }); });
for (Walk t233718(listed({listed({Value((-0.12)), Value(0.17)}), listed({Value((-0.04)), Value(0.2)}), listed({Value(0.04), Value(0.205)})})); t233718.next();) { const Value t233719 = listOf(t233718.now()); Value a2_90463 = element(t233719, 0.0); Value b_90464 = element(t233719, 1.0);
(void)({ const Value t233720 = p_90455; ({ const Value t233721[] = {listed({listed({a2_90463, add(b_90464, Value(br_90460))}), listed({add(a2_90463, Value(0.015)), Value((num(b_90464) - 0.07))})}), d_90459, Value(0.014)}; invoke(t233720, NM(156), SITE(151873), t233721, uint32_t(3)); }); });
}
(void)({ const Value t233722 = p_90455; ({ const Value t233723[] = {glue({TX(14650), Value(((-0.02) + (truthy(get(s2_90457, NM(2075), SITE(151874))) ? (0.02 * std::sin((num(t_90456) * 9.0))) : 0.0))), TX(14651)}), Value(0.0), f3_90458, Value(0.045)}; invoke(t233722, NM(755), SITE(151875), t233723, uint32_t(4)); }); });
(void)({ const Value t233724 = p_90455; ({ const Value t233725[] = {TX(14652), Value(0.0), TX(14647), Value(0.045)}; invoke(t233724, NM(755), SITE(151876), t233725, uint32_t(4)); }); });
(void)({ const Value t233726 = p_90455; ({ const Value t233727[] = {Value((-0.17)), Value((0.1 + (truthy(get(s2_90457, NM(603), SITE(151877))) ? 0.07 : 0.0))), Value(function(w16578, "", 1, {t_90456, f3_90458, d_90459, s2_90457, Value(ear_90461)}, 2))}; invoke(t233726, NM(404), SITE(151878), t233727, uint32_t(3)); }); });
return undefined;
}
// parked 144665
Value w16585(const Call& c) { (void)c;     Value p_90490 = c[0]; Value V3_90491 = c[1]; Value P14_90492 = c[2]; 
return ({ const Value t233790 = p_90490; ({ const Value t233791[] = {({ const Value t233792 = V3_90491; ({ const Value t233793[] = {get(P14_90492, NM(99), SITE(151914))}; invoke(t233792, NM(76), SITE(151915), t233793, uint32_t(1)); }); }), Value(({ Value t233794 = get(V3_90491, NM(33), SITE(151916)); (num(t233794) - (0.32 * num(get(V3_90491, NM(107), SITE(151917))))); })), Value(function(w16586, "", 1, {P14_90492}, 2))}; invoke(t233790, NM(6), SITE(151918), t233791, uint32_t(3)); }); });
}
// function 145048
Value w16651(const Call& c) { Globals& G = *now_; (void)c;   const Value i_90684 = c.fn->held_()[0]; const Value h4_90693 = c.fn->held_()[1]; const Value t_90688 = c.fn->held_()[2]; const Value pull2_90689 = c.fn->held_()[3]; const Value d_90691 = c.fn->held_()[4];  Value p2_90695 = c[0]; 
return ({ const Value t234247[] = {p2_90695, (equal(i_90684, ({ 0.0; undefined; })) ? Value(({ double t234248 = (G.BEAM2_4435 - 0.7); Jmin(t234248, num(add(h4_90693, Value(0.3)))); })) : h4_90693), Value(0.0), t_90688, pull2_90689, d_90691}; call(G.blockAt_4469, undefined, t234247, uint32_t(6)); });
}
// state 145279
Value w16732(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_4549;
}
// function 145718
Value w16772(const Call& c) { (void)c;     Value c2_90855 = c[0]; 
if (!equal(get(get(c2_90855, NM(601), SITE(152649)), NM(897), SITE(152650)), TX(3061))) {
return undefined;
}
const Value t234730 = get(c2_90855, NM(2067), SITE(152651)); needObject(t234730); Value k_90856 = get(t234730, NM(107), SITE(152652)); Value B8_90857 = get(t234730, NM(799), SITE(152653)); Value w_90858 = get(t234730, NM(32), SITE(152654)); double L2_90859 = (num(w_90858) / num(k_90856)); double S03_90860 = (L2_90859 * 0.1); double T03_90861 = (L2_90859 * 0.56); Value u_90862 = ({ const Value t234731 = get(get(c2_90855, NM(81), SITE(152655)), NM(2149), SITE(152656)); truthy(t234731) ? t234731 : Value(0.0); });
if (truthy(u_90862)) {
(void)({ const Value t234732 = get(c2_90855, NM(571), SITE(152657)); ({ const Value t234733[] = {Value(0.0), B8_90857, Value(function(w16773, "", 1, {Value(S03_90860), u_90862, c2_90855}, 2))}; invoke(t234732, NM(6), SITE(152658), t234733, uint32_t(3)); }); });
}
if (({ Value t234734 = get(get(c2_90855, NM(81), SITE(152659)), NM(1638), SITE(152660)); !equal(t234734, ({ 0.0; undefined; })); })) {
(void)({ const Value t234735 = get(c2_90855, NM(571), SITE(152661)); ({ const Value t234736[] = {Value(((T03_90861 + 0.1) * num(k_90856))), Value((num(B8_90857) - (2.4 * num(k_90856)))), Value(function(w16774, "", 1, {c2_90855}, 2))}; invoke(t234735, NM(6), SITE(152662), t234736, uint32_t(3)); }); });
}
return undefined;
}
// weeks2 146522
Value w16870(const Call& c) { (void)c;     Value q2_91114 = c[0]; Value s2_91115 = c[1]; Value L2_91116 = c[2]; 
return made(SHAPE(2357), {Value(Jmod((std::floor((((num(({ const Value t235472 = get(q2_91114, NM(1789), SITE(153204)); truthy(t235472) ? t235472 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_91115), 4.0)), Value(!(Jmod(num(s2_91115), 3.0) == 1.0))});
}
// function 146704
Value w16896(const Call& c) { (void)c;   const Value P14_91183 = c.fn->held_()[0];  Value p_91186 = c[0]; 
return ({ const Value t235690 = p_91186; ({ const Value t235691[] = {add(get(P14_91183, NM(420), SITE(153357)), Value(0.52)), Value(1.5), Value(function(w16897, "", 1, {}, 2))}; invoke(t235690, NM(404), SITE(153358), t235691, uint32_t(3)); }); });
}
// function 146979
Value w16949(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_91276 = c.fn->held_()[0]; const bool truck3_91288 = truthy(c.fn->held_()[1]);  Value p3_91310 = c[0]; 
(void)({ const Value t236078 = p3_91310; ({ const Value t236079[] = {Value(0.0), Value(0.06), Value(0.012), TX(2464)}; invoke(t236078, NM(80), SITE(153584), t236079, uint32_t(4)); }); });
Value D9_91311 = get(get(shop2_91276, NM(524), SITE(153585)), NM(1818), SITE(153586));
if (truck3_91288) {
{
(void)({ const Value t236080 = p3_91310; ({ const Value t236081[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(3532), G.INK14_4563, Value(0.01)}; invoke(t236080, NM(97), SITE(153587), t236081, uint32_t(7)); }); });
(void)({ const Value t236082 = p3_91310; ({ const Value t236083[] = {TX(14922), Value(0.0), Value((-0.07)), Value(0.045), TX(14923)}; invoke(t236082, NM(93), SITE(153588), t236083, uint32_t(5)); }); });
}
} else {
if (equal(D9_91311, TX(4092))) {
{
(void)({ const Value t236084 = p3_91310; ({ const Value t236085[] = {TX(14924), TX(14925), G.INK14_4563, Value(0.008)}; invoke(t236084, NM(755), SITE(153589), t236085, uint32_t(4)); }); });
(void)({ const Value t236086 = p3_91310; ({ const Value t236087[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(2491), G.INK14_4563, Value(0.02)}; invoke(t236086, NM(97), SITE(153590), t236087, uint32_t(7)); }); });
(void)({ const Value t236088 = p3_91310; ({ const Value t236089[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(2491), G.INK14_4563, Value(0.02)}; invoke(t236088, NM(97), SITE(153591), t236089, uint32_t(7)); }); });
}
} else {
if (equal(D9_91311, TX(4106))) {
{
(void)({ const Value t236090 = p3_91310; ({ const Value t236091[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(2428), Value(0.014)}; invoke(t236090, NM(156), SITE(153592), t236091, uint32_t(3)); }); });
(void)({ const Value t236092 = p3_91310; ({ const Value t236093[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(14926), G.INK14_4563, Value(0.012)}; invoke(t236092, NM(97), SITE(153593), t236093, uint32_t(7)); }); });
(void)({ const Value t236094 = p3_91310; ({ const Value t236095[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(2501), G.INK14_4563, Value(0.004)}; invoke(t236094, NM(97), SITE(153594), t236095, uint32_t(7)); }); });
(void)({ const Value t236096 = p3_91310; ({ const Value t236097[] = {TX(14927), Value(0.0), Value((-0.238)), Value(0.045), TX(2477)}; invoke(t236096, NM(93), SITE(153595), t236097, uint32_t(5)); }); });
}
} else {
(void)({ const Value t236098[] = {p3_91310}; call(G.shadesOn_4571, undefined, t236098, uint32_t(1)); });
}
}
}
return undefined;
}
// function 147004
Value w16952(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_91288 = truthy(c.fn->held_()[0]); const Value shop2_91276 = c.fn->held_()[1];  Value p3_91316 = c[0]; 
(void)({ const Value t236118 = p3_91316; ({ const Value t236119[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t236118, NM(281), SITE(153607), t236119, uint32_t(3)); }); });
(void)({ const Value t236120 = p3_91316; ({ const Value t236121[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(14929), G.INK14_4563, Value(0.03)}; invoke(t236120, NM(97), SITE(153608), t236121, uint32_t(7)); }); });
(void)({ const Value t236122 = p3_91316; ({ const Value t236123[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(3813), Value(0.0)}; invoke(t236122, NM(97), SITE(153609), t236123, uint32_t(6)); }); });
(void)({ const Value t236124 = p3_91316; ({ const Value t236125[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(2404), Value(0.0)}; invoke(t236124, NM(97), SITE(153610), t236125, uint32_t(6)); }); });
(void)({ const Value t236126 = p3_91316; ({ const Value t236127[] = {TX(7685), Value(0.5), Value(0.4), Value(0.13), TX(2398), TX(34), Value(600.0)}; invoke(t236126, NM(93), SITE(153611), t236127, uint32_t(7)); }); });
(void)({ const Value t236128 = p3_91316; ({ const Value t236129[] = {TX(14930), Value(0.5), Value(0.3), Value(0.055), TX(3532)}; invoke(t236128, NM(93), SITE(153612), t236129, uint32_t(5)); }); });
(void)({ const Value t236130 = p3_91316; ({ const Value t236131[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(14931), G.INK14_4563, Value(0.004)}; invoke(t236130, NM(97), SITE(153613), t236131, uint32_t(7)); }); });
(void)({ const Value t236132 = p3_91316; ({ const Value t236133[] = {Value(0.3), Value(0.855), Value(function(w16953, "", 1, {}, 2))}; invoke(t236132, NM(404), SITE(153614), t236133, uint32_t(3)); }); });
if (truck3_91288) {
{
(void)({ const Value t236134 = p3_91316; ({ const Value t236135[] = {TX(14932), TX(14933)}; invoke(t236134, NM(755), SITE(153615), t236135, uint32_t(2)); }); });
(void)({ const Value t236136 = p3_91316; ({ const Value t236137[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(3778), Value(0.02)}; invoke(t236136, NM(156), SITE(153616), t236137, uint32_t(3)); }); });
(void)({ const Value t236138 = p3_91316; ({ const Value t236139[] = {TX(14934), TX(4167), Value(0.0)}; invoke(t236138, NM(755), SITE(153617), t236139, uint32_t(3)); }); });
}
} else {
(void)({ const Value t236140 = p3_91316; ({ const Value t236141[] = {Value(0.82), Value(0.82), Value(function(w16954, "", 1, {}, 2))}; invoke(t236140, NM(404), SITE(153618), t236141, uint32_t(3)); }); });
}
(void)({ const Value t236142 = p3_91316; ({ const Value t236143[] = {({ const Value t236145 = ({ Value t236144 = made(SHAPE(2369), {TX(14935), TX(14936), TX(14937)}); element(t236144, get(get(shop2_91276, NM(524), SITE(153619)), NM(1818), SITE(153620))); }); truthy(t236145) ? t236145 : TX(14938); }), Value(0.27), Value(0.828), Value(0.026), TX(14939)}; invoke(t236142, NM(93), SITE(153621), t236143, uint32_t(5)); }); });
return undefined;
}
// play 147321
Value w17011(const Call& c) { Globals& G = *now_; (void)c;   const Value d_91497 = c.fn->held_()[0];  Value c2_91498 = c[0]; 
const Value t236596 = c2_91498; needObject(t236596); Value P14_91499 = get(t236596, NM(601), SITE(153891)); Value G14_91500 = get(t236596, NM(398), SITE(153892)); Value v_91501 = ({ const Value t236597[] = {d_91497}; call(G.kin2_4568, undefined, t236597, uint32_t(1)); }); Value who4_91502 = (truthy(v_91501) ? TX(2615) : TX(2596)); double a2_91503 = ({ Value t236598 = add(get(P14_91499, NM(97), SITE(153893)), Value(0.35)); Jmin(num(t236598), (num(get(P14_91499, NM(264), SITE(153894))) - 2.0)); }); Value y_91504 = ({ const Value t236599[] = {TX(2701), Value((a2_91503 + 0.9))}; construct(G.Way2_4405, t236599, uint32_t(2)); }); Value z_91505 = ({ const Value t236600[] = {who4_91502, add(get(P14_91499, NM(264), SITE(153895)), Value(0.5))}; construct(G.Way2_4405, t236600, uint32_t(2)); });
(void)({ const Value t236601 = y_91504; ({ const Value t236602[] = {Value((-1.0))}; invoke(t236601, NM(613), SITE(153896), t236602, uint32_t(1)); }); });
Value L2_91506 = (truthy(v_91501) ? listed({TX(4076), TX(4079), TX(4084)}) : listed({TX(4081)}));
(void)({ const Value t236613 = ({ const Value t236611 = ({ const Value t236609 = ({ const Value t236607 = ({ const Value t236605 = ({ const Value t236603 = z_91505; ({ const Value t236604[] = {Value((a2_91503 + 1.5)), Value(1.6)}; invoke(t236603, NM(886), SITE(153897), t236604, uint32_t(2)); }); }); ({ const Value t236606[] = {Value((-1.0))}; invoke(t236605, NM(613), SITE(153898), t236606, uint32_t(1)); }); }); ({ const Value t236608[] = {TX(45), Value((truthy(v_91501) ? 3.4 : 4.2))}; invoke(t236607, NM(890), SITE(153899), t236608, uint32_t(2)); }); }); ({ const Value t236610[] = {(truthy(v_91501) ? TX(773) : TX(452)), Value(3.0)}; invoke(t236609, NM(890), SITE(153900), t236610, uint32_t(2)); }); }); ({ const Value t236612[] = {TX(797), Value(3.4)}; invoke(t236611, NM(890), SITE(153901), t236612, uint32_t(2)); }); }); invoke(t236613, NM(82), SITE(153902), nullptr, uint32_t(0)); });
Value out7_91507 = ({ const Value t236614[] = {TX(2701), Value((a2_91503 + 0.45))}; construct(G.Way2_4405, t236614, uint32_t(2)); });
(void)({ const Value t236623 = ({ const Value t236621 = ({ const Value t236619 = ({ const Value t236617 = ({ const Value t236615 = out7_91507; ({ const Value t236616[] = {Value(1.0)}; invoke(t236615, NM(613), SITE(153903), t236616, uint32_t(1)); }); }); ({ const Value t236618[] = {TX(743), Value(4.4)}; invoke(t236617, NM(890), SITE(153904), t236618, uint32_t(2)); }); }); ({ const Value t236620[] = {TX(969), Value(3.0)}; invoke(t236619, NM(890), SITE(153905), t236620, uint32_t(2)); }); }); ({ const Value t236622[] = {TX(922), Value(5.0)}; invoke(t236621, NM(890), SITE(153906), t236622, uint32_t(2)); }); }); invoke(t236623, NM(82), SITE(153907), nullptr, uint32_t(0)); });
double len_91508 = (truthy(v_91501) ? 11.6 : 7.2);
return made(SHAPE(830), {Value(len_91508), Value(function(w17012, "view", 1, {Value(a2_91503)}, 2)), ({ const Value t236624 = L2_91506; ({ const Value t236625[] = {Value(function(w17013, "", 2, {who4_91502}, 2))}; invoke(t236624, NM(41), SITE(153908), t236625, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4111), Value(0.0), Value(0.5), Value(len_91508)})}), Value(function(w17014, "at", 1, {out7_91507, z_91505}, 2))});
}
// eased 147698
Value w17057(const Call& c) { (void)c;     Value d_91607 = c[0]; 
return Value((equal(get(d_91607, NM(107), SITE(154008)), TX(1268)) || equal(get(d_91607, NM(107), SITE(154009)), TX(4106))));
}
// function 148887
Value w17117(const Call& c) { (void)c;   const double a2_91763 = num(c.fn->held_()[0]);  Value p_91775 = c[0]; 
return ({ const Value t237060 = p_91775; ({ const Value t237061[] = {Value((a2_91763 - 0.7)), Value(0.0), Value(function(w17118, "", 1, {}, 2))}; invoke(t237060, NM(404), SITE(154200), t237061, uint32_t(3)); }); });
}
// function 148970
Value w17150(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91854 = c[0]; 
const Value t237241 = c2_91854; needObject(t237241); Value P14_91855 = get(t237241, NM(601), SITE(154358)); double x_91856 = (num(element(get(P14_91855, NM(218), SITE(154359)), 0.0)) - 0.25); Value w_91857 = ({ const Value t237242[] = {TX(2705), get(P14_91855, NM(420), SITE(154360)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t237242, uint32_t(3)); });
(void)({ const Value t237245 = ({ const Value t237243 = w_91857; ({ const Value t237244[] = {Value(x_91856), Value(1.15), made(SHAPE(92), {TX(609)})}; invoke(t237243, NM(886), SITE(154361), t237244, uint32_t(3)); }); }); ({ const Value t237246[] = {Value(1.0)}; invoke(t237245, NM(613), SITE(154362), t237246, uint32_t(1)); }); });
Value t0_91858 = get(w_91857, NM(93), SITE(154363));
(void)({ const Value t237253 = ({ const Value t237251 = ({ const Value t237249 = ({ const Value t237247 = w_91857; ({ const Value t237248[] = {TX(771), Value(1.8), made(SHAPE(2396), {Value(1.0)})}; invoke(t237247, NM(890), SITE(154364), t237248, uint32_t(3)); }); }); ({ const Value t237250[] = {TX(743), Value(2.6), made(SHAPE(92), {TX(609)})}; invoke(t237249, NM(890), SITE(154365), t237250, uint32_t(3)); }); }); ({ const Value t237252[] = {get(P14_91855, NM(420), SITE(154366)), Value(1.15), made(SHAPE(92), {TX(609)})}; invoke(t237251, NM(886), SITE(154367), t237252, uint32_t(3)); }); }); invoke(t237253, NM(82), SITE(154368), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91857, NM(93), SITE(154369)), listed({listed({add(t0_91858, Value(2.2)), TX(2705), TX(15038)})}), ({ const Value t237254 = listed({Value(0.462), Value(1.386)}); ({ const Value t237255[] = {Value(function(w17151, "", 1, {t0_91858}, 2))}; invoke(t237254, NM(41), SITE(154370), t237255, uint32_t(1)); }); }), Value(function(w17152, "at", 1, {w_91857, t0_91858, Value(x_91856)}, 2))});
}
// function 148975
Value w17151(const Call& c) { (void)c;   const Value t0_91858 = c.fn->held_()[0];  Value q2_91859 = c[0]; 
return listed({add(t0_91858, q2_91859), TX(3647), Value((-9.0)), Value(0.3)});
}
// wetOf 149209
Value w17230(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_92047 = c[0]; Value w_92048 = c[1]; 
double r_92049 = Jmod(std::fabs((std::sin(((num(stamp3_92047) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_92050 = ({ const Value t237722[] = {w_92048}; call(G.season4_4657, undefined, t237722, uint32_t(1)); });
return Value((equal(z_92050, TX(3772)) ? ((r_92049 < 0.3) ? 2.0 : ((r_92049 < 0.45) ? 1.0 : ((r_92049 < 0.55) ? 3.0 : 0.0))) : (equal(z_92050, TX(3774)) ? ((r_92049 < 0.14) ? 1.0 : 0.0) : ((r_92049 < 0.34) ? 1.0 : ((r_92049 < 0.44) ? 3.0 : 0.0)))));
}
// function 149690
Value w17281(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_92158 = c.fn->held_()[0];  Value k_92185 = c[0]; 
return Value(!truthy(lengthOf(({ const Value t238177[] = {I2_92158, k_92185}; call(G.takes_4685, undefined, t238177, uint32_t(2)); }), SITE(155143))));
}
// drift 149810
Value w17296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_92250 = c[0]; 
return Value(({ double t238369 = ({ Value t238367 = ({ Value t238366 = ({ double t238363 = ({ Value t238362 = get(v_92250, NM(127), SITE(155298)); (num(t238362) - num(get(v_92250, NM(820), SITE(155299)))); }); add(Value(t238363), get(get(v_92250, NM(524), SITE(155300)), NM(155), SITE(155301))); }); add(t238366, ({ const Value t238365 = ({ const Value t238364 = get(get(v_92250, NM(3375), SITE(155302)), NM(3705), SITE(155303)); truthy(t238364) ? t238364 : get(get(v_92250, NM(3375), SITE(155304)), NM(3706), SITE(155305)); }); truthy(t238365) ? t238365 : Value(0.0); })); }); (num(t238367) - num(get(get(v_92250, NM(3375), SITE(155306)), NM(3376), SITE(155307)))); }); (t238369 - num(({ const Value t238368 = v_92250; invoke(t238368, NM(2524), SITE(155308), nullptr, uint32_t(0)); }))); }));
}
// view 150154
Value w17338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_92352 = get(self, NM(304), SITE(155876));
return (equal(Value(kindOf(get(r_92352, NM(288), SITE(155880)))), TX(96)) ? ({ const Value t238901 = r_92352; ({ const Value t238902[] = {get(r_92352, NM(818), SITE(155877))}; invoke(t238901, NM(288), SITE(155878), t238902, uint32_t(1)); }); }) : get(r_92352, NM(288), SITE(155879)));
}
// floor9 150323
Value f17370(Value f3_92464, Value p_92447, Value X_92448, Value V3_92427) { 
return ({ const Value t239483 = p_92447; ({ const Value t239484[] = {({ const Value t239485[] = {Value(0.0)}; call(X_92448, undefined, t239485, uint32_t(1)); }), get(V3_92427, NM(33), SITE(156438)), f3_92464}; invoke(t239483, NM(6), SITE(156439), t239484, uint32_t(3)); }); });
}
Value w17370(const Call& c) { (void)c; const Value p_92447 = c.fn->held_()[0]; const Value X_92448 = c.fn->held_()[1]; const Value V3_92427 = c.fn->held_()[2]; return Value(f17370(c[0], p_92447, X_92448, V3_92427)); }
// function 150546
Value w17411(const Call& c) { (void)c;     Value p2_92604 = c[0]; 
(void)({ const Value t239722 = p2_92604; ({ const Value t239723[] = {TX(15110), Value(0.0), TX(15111), Value(0.01)}; invoke(t239722, NM(755), SITE(156700), t239723, uint32_t(4)); }); });
(void)({ const Value t239724 = p2_92604; ({ const Value t239725[] = {TX(15112), Value(0.0), Value((-0.015)), Value(0.06), TX(15113)}; invoke(t239724, NM(93), SITE(156701), t239725, uint32_t(5)); }); });
return undefined;
}
// cam 151559
Value w17591(const Call& c) { (void)c;      
return made(SHAPE(185), {Value(0.0), Value(1.0)});
}
// cam 151691
Value w17603(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93127 = c[0]; 
return made(SHAPE(185), {Value((0.62 + (0.1 * std::sin((num(get(c2_93127, NM(798), SITE(157653))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t240966[] = {get(c2_93127, NM(93), SITE(157654)), Value(4.2), Value(9.0)}; call(G.st_4762, undefined, t240966, uint32_t(3)); })))))});
}
// function 151886
Value w17629(const Call& c) { Globals& G = *now_; (void)c;   const Value l_93257 = c.fn->held_()[0]; const Value c2_93256 = c.fn->held_()[1];  Value a2_93263 = c[0]; Value n3_93264 = c[1]; 
return add(a2_93263, (truthy(n3_93264) ? Value(({ double t241276 = ({ Value t241274 = get(element(l_93257, n3_93264), NM(191), SITE(157805)); (num(t241274) - num(get(element(l_93257, (num(n3_93264) - 1.0)), NM(191), SITE(157806)))); }); (t241276 * num(({ const Value t241275[] = {get(c2_93256, NM(93), SITE(157807)), Value((num(element(G.LOTS3_4796, n3_93264)) - 0.75)), add(element(G.LOTS3_4796, n3_93264), Value(0.35))}; call(G.st_4762, undefined, t241275, uint32_t(3)); }))); })) : get(element(l_93257, 0.0), NM(191), SITE(157808))));
}
// function 151961
Value w17645(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_93305 = c.fn->held_()[0];  Value v_93320 = c[0]; Value i_93321 = c[1]; 
return Value(double(i32(num(({ const Value t241459[] = {Value((num(v_93320) * num(element(listed({Value(0.2), Value(0.22), Value(0.3)}), i_93321)))), v_93320, G14_93305}; call(G.mix31_4760, undefined, t241459, uint32_t(3)); }))) | i32(0.0)));
}
// function 151988
Value w17648(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93303 = c.fn->held_()[0]; const Value p_93302 = c.fn->held_()[1];  Value q2_93333 = c[0]; Value n3_93334 = c[1]; 
Value o_93335 = ({ const Value t241473 = G.lot3_4799; ({ const Value t241474[] = {c2_93303, n3_93334}; invoke(t241473, NM(171), SITE(157921), t241474, uint32_t(2)); }); }); double g_93336 = (0.16 + (0.84 * num(o_93335)));
if (less(get(get(q2_93333, NM(1353), SITE(157922)), NM(338), SITE(157923)), Value(1.3), 0)) {
return undefined;
}
(void)({ const Value t241475 = p_93302; ({ const Value t241476[] = {Value((num(({ Value t241481 = get(q2_93333, NM(0), SITE(157924)); add(t241481, ({ const Value t241480 = ({ Value t241478; t241478 = ({ const Value t241479 = get(get(q2_93333, NM(1353), SITE(157925)), NM(512), SITE(157926)); if (t241479.none()) goto L241477; get(t241479, NM(0), SITE(157927)); }); L241477: t241478; }); !t241480.none() ? t241480 : Value(1.0); })); })) - 0.1)), get(get(q2_93333, NM(1353), SITE(157928)), NM(338), SITE(157929)), Value(function(w17649, "", 1, {Value(g_93336), q2_93333}, 2))}; invoke(t241475, NM(404), SITE(157930), t241476, uint32_t(3)); }); });
return undefined;
}
// function 153823
Value w17880(const Call& c) { (void)c;     Value p3_94312 = c[0]; 
(void)({ const Value t244183 = p3_94312; ({ const Value t244184[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(15237), Value(0.0)}; invoke(t244183, NM(586), SITE(160044), t244184, uint32_t(6)); }); });
(void)({ const Value t244185 = p3_94312; ({ const Value t244186[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t244185, NM(280), SITE(160045), t244186, uint32_t(5)); }); });
(void)({ const Value t244187 = p3_94312; ({ const Value t244188[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t244187, NM(280), SITE(160046), t244188, uint32_t(6)); }); });
return undefined;
}
// function 154379
Value w17953(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94635 = c[0]; 
return ({ const Value t244915[] = {p3_94635, Value(0.0), Value(0.0), Value(function(w17954, "", 0, {}, 2))}; call(G.px2_4769, undefined, t244915, uint32_t(4)); });
}
// function 155772
Value w18197(const Call& c) { (void)c;     Value o_95192 = c[0]; const Value t246761 = listOf(c[1]); Value k_95193 = element(t246761, 0.0); Value v_95194 = element(t246761, 1.0); 
return ({ ({ const Value t246763 = add(({ const Value t246762 = element(o_95192, k_95193); truthy(t246762) ? t246762 : Value(0.0); }), v_95194); put(o_95192, k_95193, t246763); t246763; }); (o_95192); });
}
// function 155839
Value w18230(const Call& c) { (void)c;     Value c2_95263 = c[0]; 
return ({ const Value t247010 = get(c2_95263, NM(1852), SITE(161892)); !truthy(t247010) ? t247010 : Value(!truthy(get(c2_95263, NM(820), SITE(161893)))); });
}
// function 155949
Value w18286(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_95391 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_95392 = c[0]; 
return glue({(truthy(({ const bool t247318 = ({ Value t247317 = get(l_95392, NM(33), SITE(162218)); !equal(t247317, y_95391->v); }); !t247318 ? Value(t247318) : (y_95391->v = get(l_95392, NM(33), SITE(162219))); })) ? glue({TX(16103), get(l_95392, NM(33), SITE(162217)), TX(4392)}) : TX(26)), TX(16104), get(l_95392, NM(107), SITE(162220)), TX(16105), get(l_95392, NM(32), SITE(162221)), TX(16106), ({ const Value t247319[] = {get(l_95392, NM(93), SITE(162222))}; call(G.h3_4931, undefined, t247319, uint32_t(1)); }), ({ const Value t247323 = ({ const Value t247321 = ({ const Value t247320[] = {get(get(self, NM(3283), SITE(162223)), NM(1479), SITE(162224)), get(self, NM(81), SITE(162225)), l_95392}; call(G.kept13_4756, undefined, t247320, uint32_t(3)); }); ({ const Value t247322[] = {Value(function(w18287, "", 1, {self}, 2))}; invoke(t247321, NM(41), SITE(162226), t247322, uint32_t(1)); }); }); ({ const Value t247324[] = {TX(26)}; invoke(t247323, NM(42), SITE(162227), t247324, uint32_t(1)); }); }), TX(16004)});
}
// upUp 156731
Value w18360(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.pro_5011, undefined, nullptr, uint32_t(0)))) {
{
(void)({ const Value t247915 = G.host3_4947; ({ const Value t247916[] = {TX(4526), made(SHAPE(55), {Value(1.0)})}; invoke(t247915, NM(2174), SITE(162772), t247916, uint32_t(2)); }); });
(void)({ const double t247917 = 0.0; set(G.S36_4966, NM(1808), Value(t247917), SITE(162773)); t247917; });
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 158607
Value w18680(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t249348 = get(G.S36_4966, NM(898), SITE(164129)); !truthy(t249348) ? t249348 : Value(!truthy(get(global(NM(30), SITE(164130)), NM(919), SITE(164131)))); }))) {
(void)({ const Value t249349 = G.pad_5152; ({ const Value t249350[] = {Value(0.008)}; invoke(t249349, NM(3800), SITE(164132), t249350, uint32_t(1)); }); });
}
return undefined;
}
void endOf22() {}
extern const Place PLACES22[] = {{(const void*)w76, "leafwork.js:18 function"},
{(const void*)w173, "germanyview.js:122 function"},
{(const void*)f225, "germanyland.js:80 X"}, {(const void*)w225, "germanyland.js:80 X"},
{(const void*)f230, "germanyland.js:109 townhouse"},
{(const void*)w308, "road.js:161 function"},
{(const void*)f380, "road.js:197 inside9"},
{(const void*)f407, "roadfine.js:35 mirror3"},
{(const void*)f440, "roadcars.js:143 over4"},
{(const void*)w481, "figure.js:154 function"},
{(const void*)f676, "roadbeasts.js:62 person"}, {(const void*)w676, "roadbeasts.js:62 person"},
{(const void*)f764, "roadstop.js:189 P14"},
{(const void*)f766, "restplace.js:18 restBack"}, {(const void*)w766, "restplace.js:18 restBack"},
{(const void*)f767, "restplace.js:20 near11"}, {(const void*)w767, "restplace.js:20 near11"},
{(const void*)g909, "stationlocal.js:108 function"}, {(const void*)w909, "stationlocal.js:108 function"},
{(const void*)w970, "stationlocal.js:137 function"},
{(const void*)w1066, "stationwild.js:30 function"},
{(const void*)w1195, "stationrest.js:54 function"},
{(const void*)w1208, "stationrest.js:59 function"},
{(const void*)g1217, "stationrest.js:63 function"}, {(const void*)w1217, "stationrest.js:63 function"},
{(const void*)g1226, "stationrest.js:66 function"}, {(const void*)w1226, "stationrest.js:66 function"},
{(const void*)w1438, "africabeasts.js:107 function"},
{(const void*)w1552, "carart.js:1300 function"},
{(const void*)w1617, "carart.js:1463 function"},
{(const void*)w1679, "roadpaint.js:27 function"},
{(const void*)w1698, "roadpaint.js:48 function"},
{(const void*)f1748, "roadpaint.js:85 go4"},
{(const void*)f1799, "clouds.js:212 h4"},
{(const void*)w1854, "light.js:134 function"},
{(const void*)f2000, "roadview.js:491 herd"}, {(const void*)w2000, "roadview.js:491 herd"},
{(const void*)f2394, "nevadacanyon.js:37 paintOn"},
{(const void*)f2405, "nevadasights.js:168 X"},
{(const void*)w2427, "nevadacity.js:154 function"},
{(const void*)w2611, "asiaview.js:167 function"},
{(const void*)f2644, "asiaplaces.js:58 kind3"},
{(const void*)f2767, "floridaview.js:302 at11"},
{(const void*)f2774, "floridaview.js:313 deco"},
{(const void*)f2817, "floridaplaces.js:92 garage3"},
{(const void*)f2833, "floridaplaces.js:128 band5"},
{(const void*)w2951, "mooncity.js:108 function"},
{(const void*)w3132, "moonlockview.js:90 function"},
{(const void*)w3361, "japantokyo.js:201 function"},
{(const void*)f3556, "stop.js:39 face4"},
{(const void*)w3594, "form3.js:83 function"},
{(const void*)f3627, "form3.js:138 uv"},
{(const void*)f3663, "form3.js:150 hold2"},
{(const void*)f3664, "form3.js:151 root"},
{(const void*)w3720, "houses.js:34 at"},
{(const void*)w3770, "meet.js:9 lanesEach"},
{(const void*)w3844, "skin.js:24 function"},
{(const void*)f3848, "skin.js:28 fade"},
{(const void*)f3895, "solid.js:34 Y"},
{(const void*)f3923, "solid.js:58 slim2"},
{(const void*)f3979, "solid.js:82 N8"},
{(const void*)w3983, "solid.js:86 function"},
{(const void*)w4032, "traffic.js:28 function"},
{(const void*)w4068, "traffic.js:376 function"},
{(const void*)w4122, "sides.js:10 function"},
{(const void*)f4132, "fork.js:14 dim6"},
{(const void*)f4257, "builder.js:62 fell"}, {(const void*)w4257, "builder.js:62 fell"},
{(const void*)f4318, "builder.js:35 buildable"},
{(const void*)f4351, "builder.js:71 willing"},
{(const void*)w4375, "career.js:74 function"},
{(const void*)f4408, "career.js:333 atThePump"},
{(const void*)f4425, "career.js:351 slow4"},
{(const void*)w4650, "shoprudy.js:39 function"},
{(const void*)w4669, "shoprudy.js:53 function"},
{(const void*)w4720, "shopunder.js:39 function"},
{(const void*)w4841, "shopdrive.js:41 function"},
{(const void*)f4870, "shophome.js:53 hang"},
{(const void*)w4932, "shopshed.js:17 function"},
{(const void*)w5039, "shopshed.js:238 at"},
{(const void*)w5101, "shopshed.js:296 function"},
{(const void*)w5178, "shopacts.js:67 function"},
{(const void*)f5279, "shopdeal.js:87 dx"},
{(const void*)w5608, "draw.js:95 metric"},
{(const void*)w5616, "draw.js:109 plan"},
{(const void*)w5632, "draw.js:156 worry"},
{(const void*)w5683, "draw.js:236 function"},
{(const void*)w5727, "dials2.js:75 back"},
{(const void*)w5837, "dials2.js:367 live"},
{(const void*)w5863, "dials2.js:422 max"},
{(const void*)w5864, "dials2.js:423 back"},
{(const void*)w5964, "dials.js:208 back"},
{(const void*)w6021, "dials.js:334 cell"},
{(const void*)w6060, "dials.js:374 pos"},
{(const void*)w6102, "dials.js:427 constructor"},
{(const void*)w6163, "germanykit.js:69 mirror"},
{(const void*)w6169, "form.js:37 beginPath"},
{(const void*)w6292, "germanchurches.js:29 draw"},
{(const void*)w6359, "germanydom.js:102 regions"},
{(const void*)w6385, "alpsview.js:44 function"},
{(const void*)w6437, "alpsview.js:130 function"},
{(const void*)w6439, "alpsview.js:132 mower"},
{(const void*)w6585, "germanyland.js:39 tanks"},
{(const void*)w6639, "germanyregions.js:5 LEAFY"},
{(const void*)w6782, "roadcars.js:18 function"},
{(const void*)w6813, "roadhorn.js:18 side"},
{(const void*)w6842, "roadfast.js:10 fresh"},
{(const void*)w6849, "roadfast.js:23 good"},
{(const void*)w6868, "roadfast.js:62 function"},
{(const void*)w6902, "roadclose.js:44 roomy"},
{(const void*)w6907, "roadclose.js:52 oncoming"},
{(const void*)w6928, "roadknown.js:12 step"},
{(const void*)w6942, "roadroom.js:35 at11"},
{(const void*)w7000, "traffic.js:15 function"},
{(const void*)w7056, "figure.js:19 wave"},
{(const void*)w7150, "figure.js:114 shiver"},
{(const void*)w7156, "figure.js:120 fall"},
{(const void*)w7167, "figure.js:132 offer"},
{(const void*)w7244, "roadside.js:47 function"},
{(const void*)w7408, "restplace.js:13 lookOf2"},
{(const void*)w7418, "stationlocal.js:7 beastBy"},
{(const void*)w7445, "stationlocal.js:36 function"},
{(const void*)g7479, "stationplays.js:68 function"}, {(const void*)w7479, "stationplays.js:68 function"},
{(const void*)w7523, "stationplays.js:99 when"},
{(const void*)w7586, "stationlife.js:31 function"},
{(const void*)w7647, "stationlife.js:113 follow"},
{(const void*)w7662, "stationlife.js:142 table"},
{(const void*)w7666, "stationlife.js:145 all"},
{(const void*)w7688, "stationlife.js:174 function"},
{(const void*)w7792, "stationlife.js:256 tyre"},
{(const void*)w7836, "africabeasts.js:5 P8"},
{(const void*)w7888, "bodylight.js:5 clamp6"},
{(const void*)w8038, "roadage.js:81 function"},
{(const void*)w8040, "roadage.js:81 function"},
{(const void*)w8091, "roadage.js:154 gaps"},
{(const void*)w8115, "cloudpaint.js:16 tileRow"},
{(const void*)w8194, "clouds.js:130 make6"},
{(const void*)w8195, "clouds.js:136 ask"},
{(const void*)w8214, "weather.js:54 kind"},
{(const void*)w8364, "weatherview.js:96 flood"},
{(const void*)w8441, "stills.js:32 function"},
{(const void*)w8605, "alpsvillage.js:53 function"},
{(const void*)w8640, "alpsland.js:18 single"},
{(const void*)w8671, "alpsregions.js:5 warm4"},
{(const void*)w8802, "nevadaview.js:24 set3"},
{(const void*)w8838, "nevadaview.js:151 motel"},
{(const void*)w8858, "nevadaview.js:210 function"},
{(const void*)w8921, "nevadaview.js:287 devil"},
{(const void*)w8934, "nevadaview.js:334 cutColor"},
{(const void*)w9006, "nevadaland.js:140 typeOf"},
{(const void*)f9070, "lap.js:12 rise"},
{(const void*)w9097, "nevadasights.js:29 function"},
{(const void*)w9106, "nevadasights.js:42 stampmill"},
{(const void*)w9232, "nevadalittles.js:21 umbrella3"},
{(const void*)w9296, "nevadalittles.js:105 shades"},
{(const void*)w9411, "nevadacity.js:84 function"},
{(const void*)w9464, "africaplants.js:16 thorn"},
{(const void*)w9494, "africaplants.js:32 function"},
{(const void*)w9539, "africalittles.js:26 piles"},
{(const void*)w9709, "africaview.js:72 function"},
{(const void*)w9762, "africamarket.js:5 function"},
{(const void*)w9803, "africamarket.js:37 fish"},
{(const void*)w9841, "asiaview.js:14 curve"},
{(const void*)w9873, "asiaview.js:53 areca"},
{(const void*)w9899, "asiaview.js:207 function"},
{(const void*)w9913, "asiaview.js:249 tinhouses"},
{(const void*)w9965, "asiaview.js:336 ricedry"},
{(const void*)w9978, "asiaview.js:358 basketboats"},
{(const void*)w10284, "africa.js:111 dry"},
{(const void*)w10332, "asiabazaar.js:28 helmets"},
{(const void*)w10334, "asiabazaar.js:30 flowers"},
{(const void*)w10350, "asiabazaar.js:52 function"},
{(const void*)w10410, "asia.js:71 species"},
{(const void*)w10514, "floridaview.js:188 blimp"},
{(const void*)w10550, "floridaview.js:233 turtlenest"},
{(const void*)w10664, "floridaplaces.js:158 buildsite"},
{(const void*)w10781, "floridaplaces.js:272 function"},
{(const void*)w10790, "floridaplaces.js:282 function"},
{(const void*)w10819, "floridacity.js:25 at"},
{(const void*)w11029, "moontown.js:53 stall"},
{(const void*)w11031, "moontown.js:55 swing"},
{(const void*)w11059, "moontown.js:86 catch"},
{(const void*)w11298, "dreamview.js:25 leap2"},
{(const void*)w11302, "dreamview.js:61 add6"},
{(const void*)w11303, "dreamview.js:93 matOf"},
{(const void*)w11310, "dreamview.js:105 deepdish"},
{(const void*)w11332, "dreamview.js:126 drillhole"},
{(const void*)w11449, "japankit.js:110 season3"},
{(const void*)w11518, "japantowns.js:12 function"},
{(const void*)w11540, "japanplaces.js:12 line3"},
{(const void*)w11612, "japanplaces.js:83 monkeybath"},
{(const void*)w11731, "japanlittles.js:123 catsharbour"},
{(const void*)w11767, "japancars.js:34 function"},
{(const void*)w11804, "japan.js:19 hills3"},
{(const void*)w11874, "stamps.js:37 function"},
{(const void*)f11933, "rails.js:70 box10"},
{(const void*)w11949, "stop.js:8 tar4"},
{(const void*)w12187, "moon.js:149 tram"},
{(const void*)f12255, "moon.js:222 add9"},
{(const void*)w12426, "scene.js:82 function"},
{(const void*)f12453, "scene.js:99 dim6"},
{(const void*)w12509, "scene.js:166 function"},
{(const void*)f12656, "traffic.js:8 cut3"},
{(const void*)w12738, "traffic.js:192 nose"},
{(const void*)w12764, "traffic.js:249 back"},
{(const void*)w12767, "traffic.js:253 back"},
{(const void*)w12808, "traffic.js:294 function"},
{(const void*)w12819, "traffic.js:316 function"},
{(const void*)w12934, "traffic.js:517 nose"},
{(const void*)w12987, "traffic.js:626 moonrig"},
{(const void*)w12992, "traffic.js:632 regolith"},
{(const void*)w13023, "traffic.js:666 lid"},
{(const void*)w13048, "eight.js:13 function"},
{(const void*)f13211, "young.js:596 ring5"},
{(const void*)w13428, "cars3.js:377 bonnet"},
{(const void*)w13559, "hoods.js:80 function"},
{(const void*)w13563, "hoods.js:86 draw"},
{(const void*)w13614, "mirror.js:7 warm11"},
{(const void*)w13658, "herd.js:23 function"},
{(const void*)w13697, "moonview.js:71 gates"},
{(const void*)w13752, "others.js:44 function"},
{(const void*)w13836, "view.js:83 function"},
{(const void*)w13856, "view.js:122 farSpot"},
{(const void*)w13892, "clocks.js:72 on"},
{(const void*)w13919, "clocks.js:210 function"},
{(const void*)w13996, "room.js:39 function"},
{(const void*)w14051, "eight.js:9 door"},
{(const void*)w14111, "cab.js:5 function"},
{(const void*)w14147, "glass.js:3 function"},
{(const void*)w14171, "shopwrecks.js:1 outside"},
{(const void*)w14393, "heat.js:3 ease8"},
{(const void*)w14408, "scene.js:87 leafOf"},
{(const void*)w14516, "scene.js:402 fetchCap"},
{(const void*)w14518, "scene.js:403 brigade"},
{(const void*)w14520, "scene.js:420 stuck"},
{(const void*)w14532, "scene.js:509 behind"},
{(const void*)f14537, "scene.js:528 face4"},
{(const void*)w14600, "crash.js:43 speed"},
{(const void*)w14696, "order.js:4 function"},
{(const void*)w14700, "order.js:5 function"},
{(const void*)w14752, "garage.js:43 function"},
{(const void*)w14858, "crowd.js:244 function"},
{(const void*)w14859, "crowd.js:244 function"},
{(const void*)w14884, "crowd.js:278 function"},
{(const void*)w14997, "surroundlife.js:108 function"},
{(const void*)w15002, "surroundlife.js:113 function"},
{(const void*)w15075, "surroundlife.js:191 function"},
{(const void*)w15123, "surroundlife.js:212 function"},
{(const void*)w15143, "surround.js:51 function"},
{(const void*)w15238, "surround.js:151 function"},
{(const void*)w15474, "radio.js:34 function"},
{(const void*)w15555, "stage.js:24 setCar"},
{(const void*)w15579, "stage.js:75 plan"},
{(const void*)w15585, "stage.js:105 function"},
{(const void*)w15589, "stage.js:115 P14"},
{(const void*)f15592, "stage.js:117 pts3"},
{(const void*)w15600, "stage.js:124 drums"},
{(const void*)f15604, "stage.js:141 tube7"},
{(const void*)w15620, "venue.js:7 function"},
{(const void*)w15659, "roaddock.js:21 function"},
{(const void*)w15960, "career.js:443 sitPay"},
{(const void*)w16105, "career.js:560 function"},
{(const void*)w16169, "career.js:813 southern"},
{(const void*)w16226, "career.js:909 function"},
{(const void*)w16237, "career.js:915 slip"},
{(const void*)w16244, "career.js:916 function"},
{(const void*)w16333, "careerrun.js:26 function"},
{(const void*)w16434, "shopmarta.js:1 Hall"},
{(const void*)w16457, "shopcar.js:40 function"},
{(const void*)w16571, "shopollie.js:35 covered"},
{(const void*)w16576, "shopollie.js:41 cat2"},
{(const void*)w16585, "shopollie.js:81 parked"},
{(const void*)w16651, "shopollie.js:148 function"},
{(const void*)w16732, "shophome.js:1 state"},
{(const void*)w16772, "shopdrive.js:61 function"},
{(const void*)w16870, "shophome.js:102 weeks2"},
{(const void*)w16896, "shophome.js:134 function"},
{(const void*)w16949, "shopshed.js:50 function"},
{(const void*)w16952, "shopshed.js:52 function"},
{(const void*)w17011, "shopshed.js:107 play"},
{(const void*)w17057, "shopshed.js:244 eased"},
{(const void*)w17117, "shoplife.js:23 function"},
{(const void*)w17150, "shoplife.js:32 function"},
{(const void*)w17151, "shoplife.js:32 function"},
{(const void*)w17230, "shoplife.js:68 wetOf"},
{(const void*)w17281, "shopsound.js:33 function"},
{(const void*)w17296, "shopsound.js:54 drift"},
{(const void*)w17338, "shop.js:54 view"},
{(const void*)f17370, "shop.js:84 floor9"}, {(const void*)w17370, "shop.js:84 floor9"},
{(const void*)w17411, "shop.js:116 function"},
{(const void*)w17591, "firstplaces.js:29 cam"},
{(const void*)w17603, "firstplaces.js:61 cam"},
{(const void*)w17629, "firstplaces.js:106 function"},
{(const void*)w17645, "firstplaces.js:122 function"},
{(const void*)w17648, "firstplaces.js:126 function"},
{(const void*)w17880, "lastweek.js:69 function"},
{(const void*)w17953, "weekcard.js:92 function"},
{(const void*)w18197, "careerview.js:144 function"},
{(const void*)w18230, "careerview.js:182 function"},
{(const void*)w18286, "careerview.js:239 function"},
{(const void*)w18360, "main.js:207 upUp"},
{(const void*)w18680, "main.js:567 function"},
{(const void*)endOf22, nullptr}};
extern const size_t PLACED22 = sizeof PLACES22 / sizeof(Place);
