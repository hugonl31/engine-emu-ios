#include "game.hpp"
// Y 8150
double f91(Value b_6884, double y_6872, double m3_6869) { 
return (y_6872 - (num(b_6884) * m3_6869));
}
Value w91(const Call& c) { (void)c; const double y_6872 = num(c.fn->held_()[0]); const double m3_6869 = num(c.fn->held_()[1]); return Value(f91(c[0], y_6872, m3_6869)); }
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
// function 16919
Value w295(const Call& c) { (void)c;   const Value high4_8349 = c.fn->held_()[0]; const double y_8565 = num(c.fn->held_()[1]); const Value humps_8347 = c.fn->held_()[2]; const double m3_8338 = num(c.fn->held_()[3]); const Value X_8336 = c.fn->held_()[4]; const Value E2_8344 = c.fn->held_()[5]; const Value H5_8342 = c.fn->held_()[6]; const Value G14_8343 = c.fn->held_()[7];  Value u_8567 = c[0]; 
return Value(std::fabs(num(element(f266(add(Value(y_8565), u_8567), humps_8347, m3_8338, X_8336, E2_8344, H5_8342, G14_8343), 1.0))));
}
// function 16947
Value w298(const Call& c) { (void)c;     Value i_8577 = c[0]; 
return Value(equal(get(i_8577, NM(9), SITE(2809)), TX(42)));
}
// z 17193
Value w390(const Call& c) { Globals& G = *now_; (void)c;   const Value across2_8297 = c.fn->held_()[0]; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_8252 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_8864 = c[0]; Value at12_8865 = c[1]; Value t4781 = c[2]; if (t4781.undef()) t4781 = Value(1.0); Value dir_8866 = t4781; 
return ({ const Value t4782[] = {f359(s2_8864, find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286, land_8252, REG_8253), at12_8865, dir_8866}; call(G.zOf_40, undefined, t4782, uint32_t(3)); });
}
// heading 17196
Value w394(const Call& c) { Globals& G = *now_; (void)c;   Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_8872 = c[0]; 
Value c2_8873 = f353(s2_8872, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); double u_8874 = ({ double t4787 = (num(s2_8872) - num(get(c2_8873, NM(324), SITE(3145)))); (t4787 / num(get(c2_8873, NM(190), SITE(3146)))); });
return ({ const Value t4788[] = {Value(f351(c2_8873, seed2_8250)), Value(f351(f323(c2_8873, journeys9_8260, JOURNEYS_8254, seed2_8250), seed2_8250)), ({ const Value t4789[] = {Value(u_8874)}; call(G.S_27, undefined, t4789, uint32_t(1)); })}; call(G.mix_26, undefined, t4788, uint32_t(3)); });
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
// balls 22626
Value w587(const Call& c) { (void)c;   const Value time_9749 = c.fn->held_()[0]; const Value disc_9746 = c.fn->held_()[1]; const Value S37_9747 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3];   
{ double i_9805 = 0.0;
for (; (i_9805 < 3.0); (i_9805 = (i_9805 + 1.0))) {
{
double u_9806 = Jmod(({ double t7383 = (num(time_9749) * 1.25); (t7383 + (i_9805 / 3.0)); }), 1.0);
(void)({ const Value t7384[] = {add(add(element(S37_9747, 0.0), Value(0.14)), Value((0.2 * u_9806))), Value(((num(element(S37_9747, 1.0)) - 0.1) + (((4.0 * u_9806) * (1.0 - u_9806)) * 0.75))), Value(0.045), ({ const Value t7385[] = {({ Value t7386 = listed({TX(370), TX(371), TX(422)}); element(t7386, i_9805); })}; call(tint4_9742, undefined, t7385, uint32_t(1)); }), Value(false)}; call(disc_9746, undefined, t7384, uint32_t(5)); });
}
} }
return undefined;
}
// at11 23056
Value f599(double t_9994, Value l_9987) { 
double u_9995 = (1.0 - t_9994);
if (equal(lengthOf(l_9987, SITE(5175)), Value(3.0))) {
return listed({Value(({ double t7979 = ({ double t7978 = ((u_9995 * u_9995) * num(element(element(l_9987, 0.0), 0.0))); (t7978 + (((2.0 * u_9995) * t_9994) * num(element(element(l_9987, 1.0), 0.0)))); }); (t7979 + ((t_9994 * t_9994) * num(element(element(l_9987, 2.0), 0.0)))); })), Value(({ double t7981 = ({ double t7980 = ((u_9995 * u_9995) * num(element(element(l_9987, 0.0), 1.0))); (t7980 + (((2.0 * u_9995) * t_9994) * num(element(element(l_9987, 1.0), 1.0)))); }); (t7981 + ((t_9994 * t_9994) * num(element(element(l_9987, 2.0), 1.0)))); }))});
}
return listed({Value(({ double t7984 = ({ double t7983 = ({ double t7982 = (((u_9995 * u_9995) * u_9995) * num(element(element(l_9987, 0.0), 0.0))); (t7982 + ((((3.0 * u_9995) * u_9995) * t_9994) * num(element(element(l_9987, 1.0), 0.0)))); }); (t7983 + ((((3.0 * u_9995) * t_9994) * t_9994) * num(element(element(l_9987, 2.0), 0.0)))); }); (t7984 + (((t_9994 * t_9994) * t_9994) * num(element(element(l_9987, 3.0), 0.0)))); })), Value(({ double t7987 = ({ double t7986 = ({ double t7985 = (((u_9995 * u_9995) * u_9995) * num(element(element(l_9987, 0.0), 1.0))); (t7985 + ((((3.0 * u_9995) * u_9995) * t_9994) * num(element(element(l_9987, 1.0), 1.0)))); }); (t7986 + ((((3.0 * u_9995) * t_9994) * t_9994) * num(element(element(l_9987, 2.0), 1.0)))); }); (t7987 + (((t_9994 * t_9994) * t_9994) * num(element(element(l_9987, 3.0), 1.0)))); }))});
}
// nk 24257
Value f638(Value q2_10190, Value eat_10229, Value fly3_10203, Value N1_10260, Value ends4_10262, Value H5_10193, Value c2_10184, Value a2_10218, Value b_10219, Value bx2_10216, Value ct_10225, Value st4_10226, double by2_10223) { Globals& G = *now_; 
double e_10323 = (truthy(({ const Value t9661 = get(q2_10190, NM(790), SITE(6247)); !truthy(t9661) ? t9661 : Value(less(eat_10229, Value(0.5), 0)); })) ? (1.0 - num(fly3_10203)) : 0.0); Value mxx_10324 = ({ const Value t9662[] = {element(N1_10260, 0.0), element(ends4_10262, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9662, uint32_t(3)); }); Value myy_10325 = ({ const Value t9663[] = {element(N1_10260, 1.0), element(ends4_10262, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9663, uint32_t(3)); }); Value p_10326 = (truthy(({ const Value t9670 = get(q2_10190, NM(790), SITE(6248)); !truthy(t9670) ? t9670 : Value(less(eat_10229, Value(0.5), 0)); })) ? listed({N1_10260, listed({({ Value t9664 = element(N1_10260, 0.0); add(t9664, Value(((((0.13 * e_10323) + (0.06 * num(fly3_10203))) * num(H5_10193)) * 0.9))); }), ({ const Value t9665[] = {element(N1_10260, 1.0), element(ends4_10262, 1.0), ({ const Value t9666[] = {Value((-0.12)), Value(0.22), Value(e_10323)}; call(G.mix_26, undefined, t9666, uint32_t(3)); })}; call(G.mix_26, undefined, t9665, uint32_t(3)); })}), listed({Value(({ double t9667 = (num(mxx_10324) - ((0.05 * num(H5_10193)) * e_10323)); (t9667 - ((0.02 * num(fly3_10203)) * num(H5_10193))); })), ({ const Value t9668[] = {element(N1_10260, 1.0), element(ends4_10262, 1.0), Value(0.62)}; call(G.mix_26, undefined, t9668, uint32_t(3)); })}), ends4_10262}) : listed({N1_10260, listed({add(mxx_10324, Value(({ double t9669 = (0.035 * num(H5_10193)); (t9669 * (1.0 - num(fly3_10203))); }))), myy_10325}), ends4_10262}));
(void)({ Value t9678 = ({ Arr* t9671 = array(2); t9671->push(f632(Value((num(a2_10218) * 0.2)), Value(0.0), bx2_10216, ct_10225, st4_10226, by2_10223)); spread(t9671, p_10326); Value{t9671}; }); f588(c2_10184, t9678, ({ Arr* t9672 = array(4); t9672->push(Value((num(b_10219) * 0.8))); t9672->push(({ const Value t9673[] = {Value((num(get(q2_10190, NM(86), SITE(6249))) * 1.7)), Value((num(b_10219) * 0.5))}; call(G.max3_691, undefined, t9673, uint32_t(2)); })); spread(t9672, ({ const Value t9676 = ({ const Value t9674 = p_10326; ({ const Value t9675[] = {Value(2.0)}; invoke(t9674, NM(187), SITE(6250), t9675, uint32_t(1)); }); }); ({ const Value t9677[] = {Value(function(w639, "", 0, {q2_10190}, 2))}; invoke(t9676, NM(41), SITE(6251), t9677, uint32_t(1)); }); })); t9672->push(Value((num(get(q2_10190, NM(86), SITE(6252))) * 0.95))); Value{t9672}; })); });
return undefined;
}
// function 26471
Value w702(const Call& c) { (void)c;   const Value c2_10877 = c.fn->held_()[0];  const Value t11705 = listOf(c[0]); Value V3_10935 = element(t11705, 0.0); Value x_10936 = element(t11705, 1.0); Value y_10937 = element(t11705, 2.0); Value e_10938 = c[1]; 
return ({ const Value t11706 = c2_10877; const Value t11707 = element(t11706, (truthy(e_10938) ? TX(87) : TX(88))); ({ const Value t11708[] = {({ const Value t11709 = V3_10935; ({ const Value t11710[] = {x_10936}; invoke(t11709, NM(76), SITE(7501), t11710, uint32_t(1)); }); }), ({ const Value t11711 = V3_10935; ({ const Value t11712[] = {y_10937, x_10936}; invoke(t11711, NM(198), SITE(7502), t11712, uint32_t(2)); }); })}; call(t11707, t11706, t11708, uint32_t(2)); }); });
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
// function 27503
Value w775(const Call& c) { (void)c;   const Value near11_11292 = c.fn->held_()[0]; const Value i_11277 = c.fn->held_()[1];  Value X_11323 = c[0]; 
return add(f767(X_11323, i_11277), Value(0.25));
}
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
// function 28956
Value w988(const Call& c) { (void)c;     Value a2_11891 = c[0]; 
return ({ const Value t15112 = a2_11891; ({ const Value t15113[] = {Value(1.0)}; invoke(t15112, NM(892), SITE(9706), t15113, uint32_t(1)); }); });
}
// function 29069
Value w1004(const Call& c) { (void)c;   const Value S37_11923 = c.fn->held_()[0];  Value a2_11932 = c[0]; 
return ({ const Value t15383 = a2_11932; ({ const Value t15384[] = {({ const Value t15385 = S37_11923; ({ const Value t15386[] = {Value((-1.0)), Value(1.0)}; invoke(t15385, NM(887), SITE(9873), t15386, uint32_t(2)); }); })}; invoke(t15383, NM(892), SITE(9874), t15384, uint32_t(1)); }); });
}
// function 29107
static Sleeper g1014(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value moonhop_11545 = c.fn->held_()[0]; Value S37_11948 = c[0]; 
Value a2_11949 = ({ const Value t15499 = S37_11948; ({ const Value t15500[] = {TX(653), TX(35)}; invoke(t15499, NM(888), SITE(9940), t15500, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15501[] = {S37_11948, a2_11949, get(S37_11948, NM(0), SITE(9941))}; call(moonhop_11545, undefined, t15501, uint32_t(3)); })});
(void)(co_await Each{({ const Value t15502 = a2_11949; ({ const Value t15503[] = {TX(940), Value(3.0)}; invoke(t15502, NM(890), SITE(9942), t15503, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15504[] = {S37_11948, a2_11949, add(element(get(S37_11948, NM(288), SITE(9943)), 1.0), Value(2.0))}; call(moonhop_11545, undefined, t15504, uint32_t(3)); })});
(void)({ const bool t15505 = true; set(a2_11949, NM(896), Value(t15505), SITE(9944)); t15505; });
co_return undefined;
}
Value w1014(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1014(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29200
Value w1023(const Call& c) { (void)c;   const Value S37_11971 = c.fn->held_()[0]; const Value v_11974 = c.fn->held_()[1];  Value r_11975 = c[0]; Value i_11976 = c[1]; 
return ({ const Value t15635 = Value(function(w1024, "", 0, {S37_11971, i_11976, r_11975, v_11974}, 0)); call(t15635, undefined, nullptr, uint32_t(0)); });
}
// function 29716
Value w1096(const Call& c) { (void)c;     Value a2_12134 = c[0]; 
(void)({ const double t16861 = 1.0; set(a2_12134, NM(85), Value(t16861), SITE(10858)); t16861; });
(void)({ const Value t16863 = ({ const Value t16862 = TX(771); set(a2_12134, NM(433), t16862, SITE(10859)); t16862; }); set(a2_12134, NM(84), t16863, SITE(10860)); t16863; });
(void)({ const Value t16864 = ({ 0.0; undefined; }); set(a2_12134, NM(10), t16864, SITE(10861)); t16864; });
return undefined;
}
// function 30102
static Sleeper g1123(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12206 = c[0]; 
(void)({ const bool t17612 = true; set(S37_12206, NM(263), Value(t17612), SITE(11385)); t17612; });
Value e_12207 = ({ const Value t17613 = S37_12206; ({ const Value t17614[] = {TX(1022), null, made(SHAPE(230), {Value((num(element(get(S37_12206, NM(288), SITE(11386)), 0.0)) - 5.0)), get(S37_12206, NM(74), SITE(11387)), Value(5.0)})}; invoke(t17613, NM(889), SITE(11388), t17614, uint32_t(3)); }); }); Value k_12208 = ({ const Value t17615 = S37_12206; ({ const Value t17616[] = {TX(1134), null, made(SHAPE(230), {Value((num(element(get(S37_12206, NM(288), SITE(11389)), 0.0)) - 8.0)), Value((num(get(S37_12206, NM(74), SITE(11390))) - 0.3)), Value(3.0)})}; invoke(t17615, NM(889), SITE(11391), t17616, uint32_t(3)); }); }); Value l_12209 = ({ const Value t17617[] = {S37_12206, TX(665), Value(3.0), TX(32)}; call(G.group2_923, undefined, t17617, uint32_t(4)); });
(void)({ const Value t17618 = S37_12206; ({ const Value t17619[] = {({ const Value t17620 = S37_12206; ({ Arr* t17621 = array(1); spread(t17621, ({ const Value t17622 = l_12209; ({ const Value t17623[] = {Value(function(w1124, "", 2, {S37_12206}, 2))}; invoke(t17622, NM(41), SITE(11392), t17623, uint32_t(1)); }); })); const Value t17621r = invoke(t17620, NM(232), SITE(11393), t17621->a, uint32_t(t17621->n)); keep(t17621); t17621r; }); })}; invoke(t17618, NM(283), SITE(11394), t17619, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17624 = S37_12206; ({ const Value t17625[] = {({ const Value t17626 = e_12207; ({ const Value t17627[] = {Value((num(get(S37_12206, NM(0), SITE(11395))) - 1.0)), get(S37_12206, NM(74), SITE(11396)), made(SHAPE(169), {Value(1.1)})}; invoke(t17626, NM(886), SITE(11397), t17627, uint32_t(3)); }); }), ({ const Value t17628 = k_12208; ({ const Value t17629[] = {Value((num(get(S37_12206, NM(0), SITE(11398))) - 4.4)), Value((num(get(S37_12206, NM(74), SITE(11399))) - 0.3)), made(SHAPE(169), {Value(1.1)})}; invoke(t17628, NM(886), SITE(11400), t17629, uint32_t(3)); }); })}; invoke(t17624, NM(232), SITE(11401), t17625, uint32_t(2)); }); })});
(void)({ const Value t17630 = S37_12206; ({ const Value t17631[] = {TX(1022), Value((-6.0)), e_12207}; invoke(t17630, NM(870), SITE(11402), t17631, uint32_t(3)); }); });
(void)({ const double t17632 = 0.7; set(e_12207, NM(727), Value(t17632), SITE(11403)); t17632; });
(void)({ const Value t17633 = S37_12206; ({ const Value t17634[] = {TX(964), Value((-16.0)), e_12207}; invoke(t17633, NM(870), SITE(11404), t17634, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17635 = S37_12206; ({ const Value t17636[] = {Value(6.0)}; invoke(t17635, NM(822), SITE(11405), t17636, uint32_t(1)); }); })});
(void)({ const double t17637 = 0.8; set(k_12208, NM(727), Value(t17637), SITE(11406)); t17637; });
(void)(co_await Each{({ const Value t17638 = S37_12206; ({ const Value t17639[] = {Value(5.0)}; invoke(t17638, NM(822), SITE(11407), t17639, uint32_t(1)); }); })});
(void)({ const double t17641 = ({ const double t17640 = 0.0; set(k_12208, NM(727), Value(t17640), SITE(11408)); t17640; }); set(e_12207, NM(727), Value(t17641), SITE(11409)); t17641; });
(void)({ const Value t17642 = S37_12206; ({ const Value t17643[] = {TX(1022), Value((-8.0)), e_12207}; invoke(t17642, NM(870), SITE(11410), t17643, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17644 = S37_12206; ({ Arr* t17645 = array(3); t17645->push(({ const Value t17646 = Value(function(w1126, "", 0, {e_12207, S37_12206}, 0)); call(t17646, undefined, nullptr, uint32_t(0)); })); t17645->push(({ const Value t17647 = Value(function(w1127, "", 0, {k_12208, S37_12206}, 0)); call(t17647, undefined, nullptr, uint32_t(0)); })); spread(t17645, ({ const Value t17648 = l_12209; ({ const Value t17649[] = {Value(function(w1128, "", 1, {S37_12206}, 2))}; invoke(t17648, NM(41), SITE(11411), t17649, uint32_t(1)); }); })); const Value t17645r = invoke(t17644, NM(232), SITE(11412), t17645->a, uint32_t(t17645->n)); keep(t17645); t17645r; }); })});
co_return undefined;
}
Value w1123(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1123(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// function 31095
static Sleeper g1241(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12496 = c.fn->held_()[0]; const Value g_12500 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19627 = S37_12496; ({ const Value t19628[] = {Value(0.8)}; invoke(t19627, NM(822), SITE(12713), t19628, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19629 = g_12500; ({ const Value t19630[] = {Value((-1.0)), made(SHAPE(169), {Value(0.95)})}; invoke(t19629, NM(892), SITE(12714), t19630, uint32_t(2)); }); })});
co_return undefined;
}
Value w1241(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1241(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32999
Value w1328(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12816 = c.fn->held_()[0];  Value a2_12821 = c[0]; Value i_12822 = c[1]; 
return ({ const Value t21535 = a2_12821; ({ const Value t21536[] = {Value(({ double t21537 = (num(get(S37_12816, NM(0), SITE(13910))) - 2.4); (t21537 + (num(i_12822) * 0.6)); })), get(S37_12816, NM(74), SITE(13911)), G.slow2_948}; invoke(t21535, NM(886), SITE(13912), t21536, uint32_t(3)); }); });
}
// function 33123
Value w1351(const Call& c) { (void)c;     Value a2_12863 = c[0]; Value i_12864 = c[1]; 
return ({ const Value t21807 = a2_12863; ({ const Value t21808[] = {Value((truthy(double(i32(num(i_12864)) & i32(1.0))) ? 1.0 : (-1.0)))}; invoke(t21807, NM(892), SITE(14094), t21808, uint32_t(1)); }); });
}
// function 33271
Value w1375(const Call& c) { (void)c;   const Value S37_12922 = c.fn->held_()[0];  Value a2_12930 = c[0]; 
return ({ const Value t22177 = a2_12930; ({ const Value t22178[] = {({ const Value t22179 = S37_12922; ({ const Value t22180[] = {TX(667), TX(712), TX(711)}; invoke(t22179, NM(887), SITE(14346), t22180, uint32_t(3)); }); }), Value(2.6)}; invoke(t22177, NM(890), SITE(14347), t22178, uint32_t(2)); }); });
}
// put5 33359
Value f1389(Value name_12956, Value x_12957, Value z_12958, double w_12959, double d_12960, Value o_12961, Value l_12954) { 
return ({ const Value t22301 = l_12954; ({ const Value t22302[] = {({ Obj* t22303 = object(6); t22303->put(NM(18), name_12956); t22303->put(NM(0), x_12957); t22303->put(NM(74), z_12958); t22303->put(NM(32), Value(w_12959)); t22303->put(NM(755), Value(d_12960)); copyInto(t22303, o_12961); Value{t22303}; })}; invoke(t22301, NM(5), SITE(14437), t22302, uint32_t(1)); }); });
}
// tone 34625
Value w1415(const Call& c) { (void)c;   const Value tint4_13121 = c.fn->held_()[0];  Value v_13128 = c[0]; 
return ({ const Value t22668[] = {add(TX(1325), ({ const Value t22671 = ({ const Value t22669 = v_13128; ({ const Value t22670[] = {Value(function(w1416, "", 1, {}, 2))}; invoke(t22669, NM(41), SITE(14734), t22670, uint32_t(1)); }); }); ({ const Value t22672[] = {TX(26)}; invoke(t22671, NM(42), SITE(14735), t22672, uint32_t(1)); }); }))}; call(tint4_13121, undefined, t22668, uint32_t(1)); });
}
// function 38247
Value w1483(const Call& c) { (void)c;     Value q2_13783 = c[0]; 
return element(q2_13783, 1.0);
}
// tip 38274
Value f1488(Value c2_13796, Value q2_13797, Value A3_13798, Value tone3_13799, bool fine_13800) { Globals& G = *now_; 
Value g_13801 = ({ const Value t24134 = c2_13796; ({ const Value t24135[] = {({ Value t24137 = get(q2_13797, NM(1019), SITE(15821)); add(t24137, Value(({ Value t24136 = get(q2_13797, NM(1021), SITE(15822)); (num(t24136) * num(get(q2_13797, NM(587), SITE(15823)))); }))); }), ({ Value t24139 = get(q2_13797, NM(1020), SITE(15824)); add(t24139, Value(({ Value t24138 = get(q2_13797, NM(1022), SITE(15825)); (num(t24138) * num(get(q2_13797, NM(587), SITE(15826)))); }))); }), ({ Value t24141 = get(q2_13797, NM(1019), SITE(15827)); add(t24141, Value(({ Value t24140 = get(q2_13797, NM(1021), SITE(15828)); (num(t24140) * num(get(q2_13797, NM(1023), SITE(15829)))); }))); }), ({ Value t24143 = get(q2_13797, NM(1020), SITE(15830)); add(t24143, Value(({ Value t24142 = get(q2_13797, NM(1022), SITE(15831)); (num(t24142) * num(get(q2_13797, NM(1023), SITE(15832)))); }))); })}; invoke(t24134, NM(225), SITE(15833), t24135, uint32_t(4)); }); }); double w_13802 = ({ Value t24144 = get(q2_13797, NM(597), SITE(15834)); (num(t24144) - num(get(q2_13797, NM(297), SITE(15835)))); });
(void)({ const Value t24145 = c2_13796; invoke(t24145, NM(54), SITE(15836), nullptr, uint32_t(0)); });
(void)({ const Value t24146 = A3_13798; set(c2_13796, NM(151), t24146, SITE(15837)); t24146; });
(void)({ const Value t24148 = ({ const Value t24147[] = {g_13801, get(G.METAL_1089, NM(1024), SITE(15838)), tone3_13799}; call(G.round4_1090, undefined, t24147, uint32_t(3)); }); set(c2_13796, NM(49), t24148, SITE(15839)); t24148; });
(void)({ const Value t24149 = c2_13796; ({ const Value t24150[] = {get(q2_13797, NM(571), SITE(15840))}; invoke(t24149, NM(134), SITE(15841), t24150, uint32_t(1)); }); });
(void)({ const Value t24151 = c2_13796; ({ const Value t24152[] = {get(q2_13797, NM(571), SITE(15842))}; invoke(t24151, NM(254), SITE(15843), t24152, uint32_t(1)); }); });
Value s2_13803 = ({ const Value t24153 = c2_13796; ({ const Value t24154[] = {get(q2_13797, NM(297), SITE(15844)), Value(0.0), get(q2_13797, NM(597), SITE(15845)), Value(0.0)}; invoke(t24153, NM(225), SITE(15846), t24154, uint32_t(4)); }); });
(void)({ const Value t24155 = s2_13803; ({ const Value t24156[] = {Value(0.0), TX(1359)}; invoke(t24155, NM(226), SITE(15847), t24156, uint32_t(2)); }); });
(void)({ const Value t24157 = s2_13803; ({ const Value t24158[] = {Value(0.45), TX(1360)}; invoke(t24157, NM(226), SITE(15848), t24158, uint32_t(2)); }); });
(void)({ const Value t24159 = s2_13803; ({ const Value t24160[] = {Value(1.0), TX(1361)}; invoke(t24159, NM(226), SITE(15849), t24160, uint32_t(2)); }); });
(void)({ const Value t24161 = s2_13803; set(c2_13796, NM(49), t24161, SITE(15850)); t24161; });
(void)({ const Value t24162 = c2_13796; ({ const Value t24163[] = {Value((num(get(q2_13797, NM(297), SITE(15851))) - 1.0)), Value((num(get(q2_13797, NM(1020), SITE(15852))) - 20.0)), Value((w_13802 + 2.0)), Value(40.0)}; invoke(t24162, NM(235), SITE(15853), t24163, uint32_t(4)); }); });
if (fine_13800) {
{
double h4_13804 = ({ Value t24164 = get(q2_13797, NM(587), SITE(15854)); (num(t24164) - num(get(q2_13797, NM(1023), SITE(15855)))); }); double e_13805 = Jmin(1.5, (w_13802 * 0.16)); Value y_13806 = ({ Value t24168 = get(q2_13797, NM(1020), SITE(15856)); add(t24168, Value(({ double t24167 = ({ Value t24165 = get(q2_13797, NM(297), SITE(15857)); (num(t24165) - num(get(q2_13797, NM(1019), SITE(15858)))); }); (t24167 * ({ double t24166 = (-num(get(q2_13797, NM(1021), SITE(15859)))); (t24166 / num(get(q2_13797, NM(1022), SITE(15860)))); })); }))); });
(void)({ const Value t24170 = ({ const Value t24169[] = {TX(1362)}; call(tone3_13799, undefined, t24169, uint32_t(1)); }); set(c2_13796, NM(49), t24170, SITE(15861)); t24170; });
(void)({ const Value t24171 = c2_13796; invoke(t24171, NM(132), SITE(15862), nullptr, uint32_t(0)); });
(void)({ const Value t24172 = c2_13796; ({ const Value t24173[] = {add(get(q2_13797, NM(297), SITE(15863)), Value((e_13805 * 0.45))), y_13806, Value((e_13805 * 0.62)), Value((h4_13804 * 0.36)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t24172, NM(133), SITE(15864), t24173, uint32_t(7)); }); });
(void)({ const Value t24174 = c2_13796; invoke(t24174, NM(134), SITE(15865), nullptr, uint32_t(0)); });
(void)({ const Value t24175 = TX(1363); set(c2_13796, NM(49), t24175, SITE(15866)); t24175; });
(void)({ const Value t24176 = c2_13796; ({ const Value t24177[] = {add(get(q2_13797, NM(297), SITE(15867)), Value((e_13805 * 1.35))), Value((num(y_13806) - h4_13804)), Value(0.35), Value((2.0 * h4_13804))}; invoke(t24176, NM(235), SITE(15868), t24177, uint32_t(4)); }); });
}
}
(void)({ const Value t24178 = c2_13796; invoke(t24178, NM(61), SITE(15869), nullptr, uint32_t(0)); });
return undefined;
}
// function 41179
Value w1546(const Call& c) { (void)c;     Value e_14223 = c[0]; 
return element(e_14223, 1.0);
}
// function 42378
Value w1612(const Call& c) { (void)c;   const Value ctx_14255 = c.fn->held_()[0]; const Value rgb8_14293 = c.fn->held_()[1]; const Value base9_14283 = c.fn->held_()[2]; const double fin2_14270 = num(c.fn->held_()[3]); const double u_14281 = num(c.fn->held_()[4]);  Value q2_14612 = c[0]; 
return f1580(q2_14612, 1.0, ctx_14255, rgb8_14293, base9_14283, fin2_14270, u_14281);
}
// halo2 49166
Value f1862(Value K_17009, Value x_17010, double y_17011, double r_17012, Value col_17013, double a2_17014) { 
(void)(a2_17014 = ({ double t30494 = a2_17014; (t30494 * num(get(K_17009, NM(968), SITE(19700)))); }));
if (((a2_17014 < 0.012) || (r_17012 < 2.0))) {
return undefined;
}
const Value t30495 = K_17009; needObject(t30495); Value c2_17015 = get(t30495, NM(99), SITE(19701)); Value css11_17016 = get(t30495, NM(188), SITE(19702)); Value g_17017 = ({ const Value t30496 = c2_17015; ({ const Value t30497[] = {x_17010, Value(y_17011), Value(0.0), x_17010, Value(y_17011), Value(r_17012)}; invoke(t30496, NM(236), SITE(19703), t30497, uint32_t(6)); }); });
(void)({ const Value t30498 = g_17017; ({ const Value t30499[] = {Value(0.0), ({ const Value t30500[] = {col_17013, Value(a2_17014)}; call(css11_17016, undefined, t30500, uint32_t(2)); })}; invoke(t30498, NM(226), SITE(19704), t30499, uint32_t(2)); }); });
(void)({ const Value t30501 = g_17017; ({ const Value t30502[] = {Value(0.16), ({ const Value t30503[] = {col_17013, Value((a2_17014 * 0.52))}; call(css11_17016, undefined, t30503, uint32_t(2)); })}; invoke(t30501, NM(226), SITE(19705), t30502, uint32_t(2)); }); });
(void)({ const Value t30504 = g_17017; ({ const Value t30505[] = {Value(0.45), ({ const Value t30506[] = {col_17013, Value((a2_17014 * 0.16))}; call(css11_17016, undefined, t30506, uint32_t(2)); })}; invoke(t30504, NM(226), SITE(19706), t30505, uint32_t(2)); }); });
(void)({ const Value t30507 = g_17017; ({ const Value t30508[] = {Value(1.0), ({ const Value t30509[] = {col_17013, Value(0.0)}; call(css11_17016, undefined, t30509, uint32_t(2)); })}; invoke(t30507, NM(226), SITE(19707), t30508, uint32_t(2)); }); });
(void)({ const Value t30510 = g_17017; set(c2_17015, NM(49), t30510, SITE(19708)); t30510; });
(void)({ const Value t30511 = c2_17015; ({ const Value t30512[] = {Value((num(x_17010) - r_17012)), Value((y_17011 - r_17012)), Value((r_17012 * 2.0)), Value((r_17012 * 2.0))}; invoke(t30511, NM(235), SITE(19709), t30512, uint32_t(4)); }); });
return undefined;
}
// function 50883
Value w1912(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t32751 = c2_17093->v; invoke(t32751, NM(134), SITE(21225), nullptr, uint32_t(0)); });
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
// along3 52249
Value f2004(Value a2_18420, Value b_18421, Value d_18422) { 
Value l_18423 = listed({a2_18420});
{ double i_18424 = (std::floor((num(a2_18420) / num(d_18422))) + 1.0);
for (; ({ double t34938 = (i_18424 * num(d_18422)); (t34938 < (num(b_18421) - 0.01)); }); (i_18424 = (i_18424 + 1.0))) {
if (({ double t34939 = (i_18424 * num(d_18422)); less(Value(t34939), add(a2_18420, Value(0.01)), 1); })) {
(void)({ const Value t34940 = l_18423; ({ const Value t34941[] = {Value((i_18424 * num(d_18422)))}; invoke(t34940, NM(5), SITE(22499), t34941, uint32_t(1)); }); });
}
} }
(void)({ const Value t34942 = l_18423; ({ const Value t34943[] = {b_18421}; invoke(t34942, NM(5), SITE(22500), t34943, uint32_t(1)); }); });
return l_18423;
}
Value w2004(const Call& c) { (void)c;  return Value(f2004(c[0], c[1], c[2])); }
// function 55312
Value w2236(const Call& c) { (void)c;     Value l_19746 = c[0]; 
return Value(equal(l_19746, TX(1733)));
}
// function 58628
Value w2328(const Call& c) { (void)c;   const Value d_20420 = c.fn->held_()[0];  Value i_20424 = c[0]; 
return Value(less(element(d_20420, i_20424), Value(0.03), 1));
}
// function 59039
Value w2372(const Call& c) { (void)c;   const double w_20678 = num(c.fn->held_()[0]); const double h4_20677 = num(c.fn->held_()[1]); const Value K3_20681 = c.fn->held_()[2];  Value e_20683 = c[0]; 
return listed({Value((((10.0 - (w_20678 / 2.0)) + 0.5) + (num(e_20683) * 1.07))), Value((h4_20677 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K3_20681, NM(94), SITE(25447))) * 2.0) - num(e_20683))))))});
}
// haul 61612
Value f2404(Value P14_20914, Value x_20915, double y_20916, double d_20917, bool full_20918) { 
Value q2_20919 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_20918) {
(void)({ const Value t40149 = P14_20914; ({ const Value t40150[] = {f2405(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_20915, d_20917, y_20916), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t40149, NM(203), SITE(25726), t40150, uint32_t(2)); }); });
}
(void)({ const Value t40151 = P14_20914; ({ const Value t40152[] = {f2405(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_20915, d_20917, y_20916), q2_20919}; invoke(t40151, NM(203), SITE(25727), t40152, uint32_t(2)); }); });
(void)({ const Value t40153 = P14_20914; ({ const Value t40154[] = {f2405(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_20915, d_20917, y_20916), q2_20919}; invoke(t40153, NM(203), SITE(25728), t40154, uint32_t(2)); }); });
(void)({ const Value t40155 = P14_20914; ({ const Value t40156[] = {f2405(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_20915, d_20917, y_20916), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t40155, NM(203), SITE(25729), t40156, uint32_t(2)); }); });
(void)({ const Value t40157 = P14_20914; ({ const Value t40158[] = {f2405(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_20915, d_20917, y_20916), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t40157, NM(203), SITE(25730), t40158, uint32_t(3)); }); });
for (Walk t40159(listed({Value((-3.6)), Value(3.8)})); t40159.next();) { Value a2_20924 = t40159.now();
{
(void)({ const Value t40160 = P14_20914; ({ const Value t40161[] = {add(x_20915, Value((num(a2_20924) * d_20917))), Value((y_20916 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t40160, NM(207), SITE(25731), t40161, uint32_t(4)); }); });
(void)({ const Value t40162 = P14_20914; ({ const Value t40163[] = {add(x_20915, Value((num(a2_20924) * d_20917))), Value((y_20916 + 1.75)), Value(0.8), q2_20919}; invoke(t40162, NM(207), SITE(25732), t40163, uint32_t(4)); }); });
}
}
(void)({ const Value t40164 = P14_20914; ({ const Value t40165[] = {add(x_20915, Value((6.4 * d_20917))), Value((y_20916 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t40164, NM(217), SITE(25733), t40165, uint32_t(4)); }); });
(void)({ const Value t40166 = P14_20914; ({ const Value t40167[] = {add(x_20915, Value((7.4 * d_20917))), Value((y_20916 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t40166, NM(219), SITE(25734), t40167, uint32_t(5)); }); });
return undefined;
}
// function 66189
Value w2497(const Call& c) { (void)c;   const Value c2_21441 = c.fn->held_()[0];  const Value t41479 = listOf(c[0]); Value x_21477 = element(t41479, 0.0); Value y_21478 = element(t41479, 1.0); Value e_21479 = c[1]; 
return ({ const Value t41480 = c2_21441; const Value t41481 = element(t41480, (truthy(e_21479) ? TX(87) : TX(88))); ({ const Value t41482[] = {x_21477, y_21478}; call(t41481, t41480, t41482, uint32_t(2)); }); });
}
// strip4 67798
Value f2576(Value l_22135, double a2_22136, double b_22137, Value c2_22084) { 
(void)({ const Value t42679 = c2_22084; invoke(t42679, NM(132), SITE(27323), nullptr, uint32_t(0)); });
for (Walk t42680(l_22135); t42680.next();) { Value q2_22138 = t42680.now();
{
(void)({ const Value t42681 = q2_22138; ({ const Value t42682[] = {Value(function(w2577, "", 2, {c2_22084, q2_22138, Value(a2_22136)}, 2))}; invoke(t42681, NM(12), SITE(27324), t42682, uint32_t(1)); }); });
{ double i_22141 = (num(lengthOf(q2_22138, SITE(27325))) - 1.0);
for (; (i_22141 >= 0.0); (i_22141 = (i_22141 - 1.0))) {
(void)({ const Value t42684 = c2_22084; ({ const Value t42685[] = {element(element(q2_22138, i_22141), 0.0), ({ Value t42689 = element(element(q2_22138, i_22141), 1.0); add(t42689, Value(({ double t42688 = Jmin(num(element(element(q2_22138, i_22141), 3.0)), 11.0); (t42688 * (truthy(({ const double t42687 = i_22141; !truthy(t42687) ? Value(t42687) : Value(({ double t42686 = i_22141; (t42686 < (num(lengthOf(q2_22138, SITE(27326))) - 1.0)); })); })) ? b_22137 : 0.0)); }))); })}; invoke(t42684, NM(138), SITE(27327), t42685, uint32_t(2)); }); });
} }
(void)({ const Value t42690 = c2_22084; invoke(t42690, NM(137), SITE(27328), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mist2 67961
Value f2594(Value K_22266, Value n3_22267, Value z_22268, Value i0_22269, Value N8_22270, Value x02_22271, Value dx_22272, Value SP_22273, Value Y_22274, bool high4_22275) { Globals& G = *now_; 
const Value t42979 = K_22266; needObject(t42979); Value c2_22276 = get(t42979, NM(99), SITE(27510)); Value L2_22277 = get(t42979, NM(190), SITE(27511)); Value css11_22278 = get(t42979, NM(188), SITE(27512)); Value mixc12_22279 = get(t42979, NM(189), SITE(27513)); Value here3_22280 = get(t42979, NM(91), SITE(27514)); double t_22281 = Jmod((Jmod(num(get(get(K_22266, NM(92), SITE(27515)), NM(93), SITE(27516))), 24.0) + 24.0), 24.0); double dawn_22282 = ({ Value t42982 = ({ const Value t42980[] = {Value(t_22281), Value(3.5), Value(5.6)}; call(G.ease_28, undefined, t42980, uint32_t(3)); }); (num(t42982) * (1.0 - num(({ const Value t42981[] = {Value(t_22281), Value(7.4), Value(10.0)}; call(G.ease_28, undefined, t42981, uint32_t(3)); })))); }); Value sd_22283 = get(get(K_22266, NM(90), SITE(27517)), NM(72), SITE(27518)); double G14_22284 = (num(z_22268) * (high4_22275 ? 0.75 : 0.55)); double T4_22285 = (num(get(K_22266, NM(94), SITE(27519))) * (high4_22275 ? 3.0 : 0.8)); Value col_22286 = ({ const Value t42983[] = {({ const Value t42984[] = {get(L2_22277, NM(238), SITE(27520)), ({ const Value t42985[] = {get(L2_22277, NM(195), SITE(27521)), G.WHITE12_1906, Value((0.8 * num(get(L2_22277, NM(223), SITE(27522)))))}; call(mixc12_22279, undefined, t42985, uint32_t(3)); }), Value((0.28 + (0.22 * num(get(L2_22277, NM(223), SITE(27523))))))}; call(mixc12_22279, undefined, t42984, uint32_t(3)); }), Value(1.0)}; call(css11_22278, undefined, t42983, uint32_t(2)); });
(void)({ const Value t42986 = col_22286; set(c2_22276, NM(49), t42986, SITE(27524)); t42986; });
(void)({ const Value t42987 = c2_22276; invoke(t42987, NM(54), SITE(27525), nullptr, uint32_t(0)); });
{ Box* i_22287 = box(Value((std::floor((((num(i0_22269) * num(dx_22272)) - T4_22285) / G14_22284)) - 1.0)));
for (bool t42988 = false;; t42988 = true) { if (t42988) { i_22287 = box(i_22287->v); (i_22287->v = Value((num(i_22287->v) + 1.0)));
 } if (!({ Value t42989 = i_22287->v; less(t42989, Value((std::ceil((((num(add(i0_22269, N8_22270)) * num(dx_22272)) - T4_22285) / G14_22284)) + 1.0)), 2); })) break;
{
double X_22289 = ((num(({ Value t42990 = i_22287->v; add(t42990, f2595(1.0, sd_22283, n3_22267, i_22287)); })) * G14_22284) + T4_22285); double a2_22290 = ({ double t42997 = ({ double t42996 = ({ Value t42994 = ({ const Value t42991 = get(K_22266, NM(90), SITE(27526)); ({ const Value t42992[] = {Value(X_22289), Value(function(w2596, "", 1, {}, 2))}; invoke(t42991, NM(266), SITE(27527), t42992, uint32_t(2)); }); }); (num(t42994) * ({ double t42993 = (((high4_22275 ? 0.3 : 0.08) + (0.62 * dawn_22282)) + (0.34 * num(get(here3_22280, NM(463), SITE(27528))))); (t42993 + (0.24 * num(get(here3_22280, NM(159), SITE(27529))))); })); }); (t42996 * ({ double t42995 = (0.4 + (0.6 * num(get(L2_22277, NM(223), SITE(27530))))); (t42995 + (0.2 * num(get(L2_22277, NM(291), SITE(27531))))); })); }); (t42997 - (num(f2595(0.0, sd_22283, n3_22267, i_22287)) * 0.55)); });
if ((a2_22290 < 0.04)) {
continue;
}
Value x_22291 = ({ const Value t42998 = K_22266; ({ const Value t42999[] = {Value(X_22289), z_22268}; invoke(t42998, NM(260), SITE(27532), t42999, uint32_t(2)); }); }); Value j_22292 = ({ const Value t43000[] = {Value(Jround(((num(x_22291) - num(x02_22271)) / num(SP_22273)))), Value(0.0), Value((num(N8_22270) - 1.0))}; call(G.clamp_25, undefined, t43000, uint32_t(3)); }); double foot7_22293 = ({ Value t43005 = get(K_22266, NM(258), SITE(27533)); Jmin(num(t43005), num(({ const Value t43001 = K_22266; ({ const Value t43002[] = {Value((num(({ const Value t43003 = get(K_22266, NM(90), SITE(27534)); ({ const Value t43004[] = {Value(X_22289)}; invoke(t43003, NM(338), SITE(27535), t43004, uint32_t(1)); }); })) - 1.0)), z_22268}; invoke(t43001, NM(261), SITE(27536), t43002, uint32_t(2)); }); }))); }); Value y_22294 = (high4_22275 ? ({ const Value t43006[] = {element(Y_22274, j_22292), Value(foot7_22293), Value((0.12 + (0.4 * num(f2595(2.0, sd_22283, n3_22267, i_22287)))))}; call(G.mix_26, undefined, t43006, uint32_t(3)); }) : ({ const Value t43007[] = {Value(foot7_22293), element(Y_22274, j_22292), Value((0.12 + (0.2 * num(f2595(2.0, sd_22283, n3_22267, i_22287)))))}; call(G.mix_26, undefined, t43007, uint32_t(3)); })); double w_22295 = ((46.0 + (90.0 * num(f2595(3.0, sd_22283, n3_22267, i_22287)))) * (high4_22275 ? 0.8 : 1.0)); double h4_22296 = ((high4_22275 ? 5.0 : 3.0) + (5.0 * num(f2595(4.0, sd_22283, n3_22267, i_22287))));
if (((less(x_22291, Value((num(get(get(K_22266, NM(204), SITE(27537)), NM(0), SITE(27538))) - w_22295)), 0) || less(x_22291, add(get(K_22266, NM(264), SITE(27539)), Value(w_22295)), 1)) || (high4_22275 && ((foot7_22293 - num(element(Y_22274, j_22292))) < 16.0)))) {
continue;
}
double A3_22297 = Jmin(0.5, a2_22290);
for (Walk t43008(listed({Value(1.0), Value(0.72), Value(0.46)})); t43008.next();) { Value q2_22300 = t43008.now();
{
(void)({ const double t43009 = (A3_22297 * 0.42); set(c2_22276, NM(151), Value(t43009), SITE(27540)); t43009; });
(void)({ const Value t43010 = c2_22276; invoke(t43010, NM(132), SITE(27541), nullptr, uint32_t(0)); });
(void)({ const Value t43011 = c2_22276; ({ const Value t43012[] = {Value((num(x_22291) - (w_22295 * num(q2_22300)))), y_22294}; invoke(t43011, NM(139), SITE(27542), t43012, uint32_t(2)); }); });
(void)({ const Value t43013 = c2_22276; ({ const Value t43014[] = {Value((num(x_22291) - ((w_22295 * 0.5) * num(q2_22300)))), Value((num(y_22294) - ({ double t43015 = (h4_22296 * num(q2_22300)); (t43015 * (1.1 + (0.5 * num(f2595(5.0, sd_22283, n3_22267, i_22287))))); }))), add(x_22291, Value(((w_22295 * 0.1) * num(q2_22300)))), Value((num(y_22294) - ({ double t43016 = (h4_22296 * num(q2_22300)); (t43016 * (0.7 + (0.7 * num(f2595(6.0, sd_22283, n3_22267, i_22287))))); }))), add(x_22291, Value((w_22295 * num(q2_22300)))), add(y_22294, Value((h4_22296 * 0.15)))}; invoke(t43013, NM(334), SITE(27543), t43014, uint32_t(6)); }); });
(void)({ const Value t43017 = c2_22276; ({ const Value t43018[] = {add(x_22291, Value(((w_22295 * 0.4) * num(q2_22300)))), add(y_22294, Value(((h4_22296 * 0.7) * num(q2_22300)))), Value((num(x_22291) - ((w_22295 * 0.5) * num(q2_22300)))), add(y_22294, Value(((h4_22296 * 0.6) * num(q2_22300)))), Value((num(x_22291) - (w_22295 * num(q2_22300)))), y_22294}; invoke(t43017, NM(334), SITE(27544), t43018, uint32_t(6)); }); });
(void)({ const Value t43019 = c2_22276; invoke(t43019, NM(134), SITE(27545), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t43020 = c2_22276; invoke(t43020, NM(61), SITE(27546), nullptr, uint32_t(0)); });
return undefined;
}
// ring5 68094
Value f2613(double k_22411, double dy_22412, double more7_22413, Value c2_22373, Value holes2_22395, Value f3_22383, Value dz_22384, Value PX_22378, Value PY_22379, double sm_22391, Value world_22377) { Globals& G = *now_; if (missing(more7_22413)) more7_22413 = 0.0; 
(void)({ const Value t43309 = c2_22373; invoke(t43309, NM(132), SITE(27722), nullptr, uint32_t(0)); });
for (Walk t43310(holes2_22395); t43310.next();) { const Value t43311 = listOf(t43310.now()); Value X_22414 = element(t43311, 0.0); Value z_22415 = element(t43311, 1.0); Value r_22416 = element(t43311, 2.0);
{
double m3_22417 = (num(f3_22383) / num(add(z_22415, dz_22384))); Value x_22418 = ({ const Value t43312[] = {X_22414, z_22415}; call(PX_22378, undefined, t43312, uint32_t(2)); }); Value y_22419 = add(({ const Value t43313[] = {f2612(X_22414, world_22377), z_22415}; call(PY_22379, undefined, t43313, uint32_t(2)); }), Value(dy_22412)); double R3_22420 = ((num(r_22416) * (1.0 + more7_22413)) * m3_22417);
(void)({ const Value t43314 = c2_22373; ({ const Value t43315[] = {add(add(x_22418, Value(R3_22420)), Value(((sm_22391 * m3_22417) * 0.5))), y_22419}; invoke(t43314, NM(139), SITE(27723), t43315, uint32_t(2)); }); });
(void)({ const Value t43316 = c2_22373; ({ const Value t43317[] = {x_22418, y_22419, Value(((R3_22420 * k_22411) + ((sm_22391 * m3_22417) * 0.5))), Value(Jmax(1.0, ((R3_22420 * k_22411) * 0.19))), Value(0.0), Value(0.0), Value(G.TAU36_1905)}; invoke(t43316, NM(133), SITE(27724), t43317, uint32_t(7)); }); });
}
}
return undefined;
}
// r 74586
Value f2736(double n3_23546, Value sd_23527, Value i_23524) { Globals& G = *now_; 
return ({ const Value t45843[] = {sd_23527, Value((3320.0 + n3_23546)), i_23524}; call(G.hash_29, undefined, t45843, uint32_t(3)); });
}
// r 76115
Value f2754(double e_23775, Value world_23761, Value n3_23748, Box* i_23768) { Globals& G = *now_; 
return ({ const Value t46229[] = {get(world_23761, NM(72), SITE(29346)), Value(((1700.0 + e_23775) + (num(n3_23748) * 11.0))), i_23768->v}; call(G.hash_29, undefined, t46229, uint32_t(3)); });
}
// function 77926
Value w2795(const Call& c) { (void)c;   const double y_24101 = num(c.fn->held_()[0]); const double w_24082 = num(c.fn->held_()[1]);  Value x_24105 = c[0]; 
return listed({listed({listed({x_24105, Value((y_24101 + 2.3))}), listed({add(x_24105, Value(0.5)), Value((y_24101 + 2.8))})}), listed({listed({add(x_24105, Value(((w_24082 + 1.0) / 4.0))), Value((y_24101 + 2.3))}), listed({Value((num(add(x_24105, Value(((w_24082 + 1.0) / 4.0)))) - 0.5)), Value((y_24101 + 2.8))})})});
}
// scene 83154
Value f2876(Value K_24872, Value Q_24873, Value U2_24874, Value what_24875, double X_24876, double z_24877, Value r_24878, Value i_24879, Value kiosk_24880) { Globals& G = *now_; 
double m3_24881 = ({ Value t48738 = get(K_24872, NM(154), SITE(30784)); (num(t48738) / num(add(Value(z_24877), get(K_24872, NM(249), SITE(30785))))); }); Value P14_24882 = ({ const Value t48739[] = {K_24872, ({ const Value t48740 = K_24872; ({ const Value t48741[] = {Value(X_24876), Value(z_24877)}; invoke(t48740, NM(260), SITE(30786), t48741, uint32_t(2)); }); }), ({ const Value t48742 = K_24872; ({ const Value t48743[] = {add(({ const Value t48744 = Q_24873; ({ const Value t48745[] = {Value(X_24876)}; invoke(t48744, NM(336), SITE(30787), t48745, uint32_t(1)); }); }), Value(0.3)), Value(z_24877)}; invoke(t48742, NM(261), SITE(30788), t48743, uint32_t(2)); }); }), Value(m3_24881), ({ const Value t48746 = K_24872; ({ const Value t48747[] = {({ const Value t48748 = K_24872; ({ const Value t48749[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_24872, NM(190), SITE(30789)), NM(179), SITE(30790))}; invoke(t48748, NM(189), SITE(30791), t48749, uint32_t(3)); }); }), Value(0.6)}; invoke(t48746, NM(188), SITE(30792), t48747, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t48739, uint32_t(5)); });
(void)({ const double t48750 = 0.8; set(get(K_24872, NM(99), SITE(30793)), NM(135), Value(t48750), SITE(30794)); t48750; });
Value col_24884 = Value(function(w2878, "col", 1, {K_24872}, 2));
Value E2_24885 = made(SHAPE(443), {K_24872, Q_24873, U2_24874, Value(X_24876), Value(z_24877), r_24878, i_24879, get(K_24872, NM(94), SITE(30795)), get(U2_24874, NM(891), SITE(30796)), Value((less(get(K_24872, NM(68), SITE(30797)), Value(6.8), 1) && less(get(K_24872, NM(68), SITE(30798)), Value(21.2), 0))), Value(m3_24881), P14_24882, col_24884, Value(function(w2880, "who", 2, {K_24872, Value(X_24876), Value(z_24877), Q_24873, i_24879}, 2)), Value(function(w2881, "fig", 3, {K_24872, Value(z_24877), Q_24873, i_24879}, 2)), Value(function(w2882, "put", 5, {U2_24874, Value(X_24876), Value(z_24877)}, 2)), Value(function(w2884, "tree", 5, {U2_24874, Value(X_24876), Value(z_24877)}, 2)), Value(function(w2885, "kiosk", 1, {U2_24874, Value(X_24876), Value(z_24877), kiosk_24880}, 2))});
(void)({ const Value t48751 = G.ITEMS_2404; const Value t48752 = element(t48751, what_24875); ({ const Value t48753[] = {E2_24885}; call(t48752, t48751, t48753, uint32_t(1)); }); });
return undefined;
}
// function 83757
Value w2936(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_25296 = c.fn->held_()[0]; const Value z_25317 = c.fn->held_()[1]; Box* i_25322 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_25323 = c[0]; 
return ({ const Value t49749[] = {get(Q_25296, NM(72), SITE(31480)), ({ Value t49750 = add(Value(7400.0), n3_25323); add(t49750, Value((double(i32(num(z_25317)) | i32(0.0)) * 3.0))); }), i_25322->v}; call(G.hash_29, undefined, t49749, uint32_t(3)); });
}
// rockAt 84205
Value f3001(double u_25636, Value mixc12_25619, Value day17_25626) { 
return ({ const Value t50608[] = {({ const Value t50609[] = {listed({Value(44.0), Value(42.0), Value(46.0)}), listed({Value(96.0), Value(94.0), Value(98.0)}), Value(u_25636)}; call(mixc12_25619, undefined, t50609, uint32_t(3)); }), listed({Value(20.0), Value(24.0), Value(36.0)}), Value((0.5 * (1.0 - num(day17_25626))))}; call(mixc12_25619, undefined, t50608, uint32_t(3)); });
}
// garden 84325
Value f3009(Value K_25665, Value Q_25666, double z_25667, double share6_25668) { Globals& G = *now_; 
double G14_25669 = (9.0 + (z_25667 * 0.02)); const Value t50621 = listOf(({ const Value t50620[] = {K_25665, Value(z_25667), Value(10.0)}; call(G.span3_2414, undefined, t50620, uint32_t(3)); })); Value x02_25670 = element(t50621, 0.0); Value x12_25671 = element(t50621, 1.0);
{ Box* i_25672 = box(Value(std::floor((num(x02_25670) / G14_25669))));
for (bool t50622 = false;; t50622 = true) { if (t50622) { i_25672 = box(i_25672->v); (i_25672->v = Value((num(i_25672->v) + 1.0)));
 } if (!({ Value t50623 = i_25672->v; less(t50623, Value(std::ceil((num(x12_25671) / G14_25669))), 2); })) break;
{

if (less(f3010(0.0, Q_25666, z_25667, i_25672), Value(share6_25668), 1)) {
continue;
}
double X_25674 = (num(({ Value t50624 = i_25672->v; add(t50624, f3010(1.0, Q_25666, z_25667, i_25672)); })) * G14_25669); double sd_25675 = double(i32((num(f3010(2.0, Q_25666, z_25667, i_25672)) * 9.0)) | i32(0.0)); double w_25676 = (6.0 + Jmod(sd_25675, 4.0)); double h4_25677 = (8.0 + Jmod(sd_25675, 5.0));
if ((less(Value(X_25674), add(({ const Value t50625 = Q_25666; ({ const Value t50626[] = {Value(z_25667)}; invoke(t50625, NM(100), SITE(31930), t50626, uint32_t(1)); }); }), Value(8.0)), 0) || (X_25674 > (num(({ const Value t50627 = Q_25666; ({ const Value t50628[] = {Value(z_25667)}; invoke(t50627, NM(169), SITE(31931), t50628, uint32_t(1)); }); })) - 8.0)))) {
continue;
}
(void)({ const Value t50629[] = {K_25665, glue({TX(2005), Value(w_25676), TX(470), Value(h4_25677), TX(470), Value(sd_25675)}), Value((w_25676 * 1.5)), Value((-0.3)), Value(((h4_25677 * 1.25) + 1.0)), ({ const Value t50630 = K_25665; ({ const Value t50631[] = {Value(X_25674), Value(z_25667)}; invoke(t50630, NM(260), SITE(31932), t50631, uint32_t(2)); }); }), ({ const Value t50632 = K_25665; ({ const Value t50633[] = {({ const Value t50634 = Q_25666; ({ const Value t50635[] = {Value(X_25674)}; invoke(t50634, NM(336), SITE(31933), t50635, uint32_t(1)); }); }), Value(z_25667)}; invoke(t50632, NM(261), SITE(31934), t50633, uint32_t(2)); }); }), Value(({ Value t50636 = get(K_25665, NM(154), SITE(31935)); (num(t50636) / num(add(Value(z_25667), get(K_25665, NM(249), SITE(31936))))); })), Value(function(w3011, "", 1, {Value(w_25676), Value(h4_25677), Value(sd_25675)}, 2))}; call(G.lay_5622, undefined, t50629, uint32_t(9)); });
}
} }
return undefined;
}
// y 84556
Value f3030(Value X_25857, Value K_25843, Value Q_25844, double z_25845) { 
return ({ const Value t51174 = K_25843; ({ const Value t51175[] = {add(({ const Value t51176 = Q_25844; ({ const Value t51177[] = {X_25857}; invoke(t51176, NM(336), SITE(32257), t51177, uint32_t(1)); }); }), Value(0.4)), Value(z_25845)}; invoke(t51174, NM(261), SITE(32258), t51175, uint32_t(2)); }); });
}
// bent 84954
Value f3084(double v_26157, double d_26158, double g_26159) { Globals& G = *now_; if (missing(g_26159)) g_26159 = 0.0; 
Value sun_26160 = ({ const Value t51759[] = {Value((-5.2)), ({ const Value t51760[] = {Value(2.4), Value(17.0), Value(g_26159)}; call(G.mix_26, undefined, t51760, uint32_t(3)); }), Value(d_26158)}; call(G.mix_26, undefined, t51759, uint32_t(3)); });
return made(SHAPE(477), {Value(function(w3085, "before", 1, {sun_26160, Value(v_26157)}, 2)), Value(function(w3086, "after", 2, {Value(v_26157), Value(d_26158)}, 0))});
}
// paint 86065
Value w3149(const Call& c) { Globals& G = *now_; (void)c;   const Value k_26753 = c.fn->held_()[0]; const double sd_26755 = num(c.fn->held_()[1]); const Value q2_26745 = c.fn->held_()[2]; Box* i_26747 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B8_26756 = c[0]; 
(void)({ const Value t53032 = G.PANEL_2501; const Value t53033 = element(t53032, k_26753); ({ const Value t53034[] = {B8_26756, Value(12.0), Value(G.H3_2482), Value(sd_26755)}; call(t53033, t53032, t53034, uint32_t(4)); }); });
if ((equal(k_26753, TX(2044)) || equal(k_26753, TX(2043)))) {
(void)({ const Value t53035[] = {B8_26756, Value(function(w3150, "", 1, {q2_26745, Value(reinterpret_cast<uint64_t>(i_26747), 0), k_26753}, 2))}; call(G.onto3_2511, undefined, t53035, uint32_t(2)); });
}
return undefined;
}
// hi 87112
Value f3178(double X_26951, Value Y_26925, Value N8_26921, Value dx_26923, Value i0_26920) { Globals& G = *now_; 
Value j_26952 = f3177(X_26951, dx_26923, i0_26920, N8_26921); double a2_26953 = double(i32(num(j_26952)) | i32(0.0));
return ({ const Value t53625[] = {element(Y_26925, a2_26953), element(Y_26925, Jmin((num(N8_26921) - 1.0), (a2_26953 + 1.0))), Value((num(j_26952) - a2_26953))}; call(G.mix_26, undefined, t53625, uint32_t(3)); });
}
// r 87221
Value f3186(double n3_27041, Value world_27025, Box* e_27031, Box* i_27037) { Globals& G = *now_; 
return ({ const Value t53697[] = {get(world_27025, NM(72), SITE(33858)), add(add(Value(3400.0), e_27031->v), Value((n3_27041 * 9.0))), i_27037->v}; call(G.hash_29, undefined, t53697, uint32_t(3)); });
}
// function 90067
Value w3356(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28229 = c.fn->held_()[0];  Value X_28265 = c[0]; 
return ({ const Value t56543[] = {K_28229, X_28265}; call(G.lookAt2_2696, undefined, t56543, uint32_t(2)); });
}
// ledwall 91305
Value f3447(Value K_29048, Value i_29049, Value T4_29050) { Globals& G = *now_; 
Value P14_29051 = ({ const Value t58796[] = {K_29048, T4_29050}; call(G.at6_2743, undefined, t58796, uint32_t(2)); }); Value f3_29052 = ({ const Value t58797[] = {K_29048}; call(G.near6_1913, undefined, t58797, uint32_t(1)); }); Value s2_29053 = get(i_29049, NM(72), SITE(36480));
(void)({ const Value t58798 = P14_29051; ({ const Value t58799[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(40.0), ({ const Value t58800[] = {listed({Value(110.0), Value(116.0), Value(122.0)})}; call(f3_29052, undefined, t58800, uint32_t(1)); })}; invoke(t58798, NM(204), SITE(36481), t58799, uint32_t(5)); }); });
(void)({ const Value t58801[] = {K_29048, P14_29051, Value((-12.4)), Value(1.0), Value(24.8), Value(38.0), Value(9.0), Value(11.0), s2_29053, made(SHAPE(512), {Value(0.84), Value(0.6), Value(0.9)})}; call(G.panes4_2646, undefined, t58801, uint32_t(10)); });
(void)({ const Value t58802[] = {K_29048, P14_29051, Value((-11.0)), Value(21.0), Value(22.0), Value(13.0), Value(0.0), s2_29053}; call(G.face2_2752, undefined, t58802, uint32_t(8)); });
(void)({ const Value t58803[] = {K_29048, P14_29051, Value((-12.0)), Value(40.6), Value(24.0), Value(4.6), ({ const Value t58804[] = {get(G.WORD_2636, NM(1605), SITE(36482)), ({ const Value t58805 = T4_29050; ({ const Value t58806[] = {Value(1.0)}; invoke(t58805, NM(97), SITE(36483), t58806, uint32_t(1)); }); })}; call(G.pickOf2_2694, undefined, t58804, uint32_t(2)); }), ({ Value t58808 = G.BAND_2626; element(t58808, ({ const Value t58807[] = {s2_29053, Value(8.0)}; call(G.mod2_2693, undefined, t58807, uint32_t(2)); })); }), Value(object())}; call(G.plate2_2645, undefined, t58803, uint32_t(9)); });
return undefined;
}
Value w3447(const Call& c) { (void)c;  return Value(f3447(c[0], c[1], c[2])); }
// fillRect 94933
Value w3504(const Call& c) { (void)c; Value self = c.self;  const Value own8_29342 = c.fn->held_()[0]; Box* M6_29343 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_29338 = c.fn->held_()[2]; const Value Y_29339 = c.fn->held_()[3]; const Value out7_29341 = c.fn->held_()[4]; Box* n3_29347 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value x_29430 = c[0]; Value y_29431 = c[1]; Value w_29432 = c[2]; Value h4_29433 = c[3]; 
(void)({ const Value t59657 = get(own8_29342, NM(235), SITE(36956)); ({ const Value t59658[] = {self, x_29430, y_29431, w_29432, h4_29433}; invoke(t59657, NM(272), SITE(36957), t59658, uint32_t(5)); }); });
(void)f3490(listed({f3488(self, x_29430, y_29431, M6_29343), f3488(self, add(x_29430, w_29432), y_29431, M6_29343), ({ Value t59659 = add(x_29430, w_29432); f3488(self, t59659, add(y_29431, h4_29433), M6_29343); }), f3488(self, x_29430, add(y_29431, h4_29433), M6_29343)}), self, X_29338, Y_29339, out7_29341, n3_29347);
return undefined;
}
// join2 95958
Value f3542(double k_29697, Value N8_29672, Box* i_29689, Value n3_29692, Value X_29673) { 
Value m3_29698 = (((k_29697 > 0.0) && (k_29697 < (num(N8_29672) - 1.0))) ? (equal(Value(k_29697), i_29689->v) ? f3541(k_29697, (k_29697 + 1.0), X_29673) : f3541((k_29697 - 1.0), k_29697, X_29673)) : null);
if ((!truthy(m3_29698) || (({ double t60027 = ({ Value t60025 = element(m3_29698, 0.0); (num(t60025) * num(element(n3_29692, 0.0))); }); (t60027 + ({ Value t60026 = element(m3_29698, 1.0); (num(t60026) * num(element(n3_29692, 1.0))); })); }) < 0.3))) {
return n3_29692;
}
Value x_29699 = ({ Value t60028 = element(n3_29692, 0.0); add(t60028, element(m3_29698, 0.0)); }); Value z_29700 = ({ Value t60029 = element(n3_29692, 1.0); add(t60029, element(m3_29698, 1.0)); }); double q3_29701 = (2.0 / ({ double t60030 = (num(x_29699) * num(x_29699)); (t60030 + (num(z_29700) * num(z_29700))); }));
return listed({Value((num(x_29699) * q3_29701)), Value((num(z_29700) * q3_29701))});
}
// function 97758
Value w3567(const Call& c) { (void)c;   const Value r_29941 = c.fn->held_()[0];  Value q2_29955 = c[0]; 
return Value(((((((!equal(q2_29955, r_29941) && ({ Value t60693 = get(q2_29955, NM(297), SITE(37602)); less(t60693, get(r_29941, NM(297), SITE(37603)), 1); })) && ({ Value t60694 = get(q2_29955, NM(597), SITE(37604)); less(t60694, get(r_29941, NM(597), SITE(37605)), 0); })) && ({ Value t60695 = get(q2_29955, NM(598), SITE(37606)); less(t60695, add(get(r_29941, NM(598), SITE(37607)), Value(0.3)), 1); })) && ({ Value t60696 = get(q2_29955, NM(599), SITE(37608)); less(t60696, get(r_29941, NM(599), SITE(37609)), 0); })) && less(get(q2_29955, NM(32), SITE(37610)), Value(3.0), 0)) && less(get(q2_29955, NM(155), SITE(37611)), Value(0.5), 1)));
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
// height 99601
Value f3765(Value X_31073, Value H0_31068, Value w_31065, Value m3_31066) { Globals& G = *now_; 
Value u_31074 = f3764(X_31073, m3_31066);
return (less(u_31074, Value(0.0), 2) ? H0_31068 : ({ const Value t62492[] = {H0_31068, ({ const Value t62493 = w_31065; ({ const Value t62494[] = {X_31073}; invoke(t62493, NM(338), SITE(39135), t62494, uint32_t(1)); }); }), u_31074}; call(G.mix_26, undefined, t62492, uint32_t(3)); }));
}
Value w3765(const Call& c) { (void)c; const Value H0_31068 = c.fn->held_()[0]; const Value w_31065 = c.fn->held_()[1]; const Value m3_31066 = c.fn->held_()[2]; return Value(f3765(c[0], H0_31068, w_31065, m3_31066)); }
// dim6 99644
Value f3782(Value c2_31133, double f3_31134) { 
return listed({Value((num(element(c2_31133, 0.0)) * f3_31134)), Value((num(element(c2_31133, 1.0)) * f3_31134)), Value((num(element(c2_31133, 2.0)) * f3_31134))});
}
// front 101767
Value w3819(const Call& c) { (void)c;   const Value front5_31394 = c.fn->held_()[0]; const Value base9_31383 = c.fn->held_()[1]; const double N8_31387 = num(c.fn->held_()[2]);  Value y_31416 = c[0]; 
return f3812(front5_31394, y_31416, base9_31383, N8_31387);
}
// function 101940
Value w3855(const Call& c) { (void)c;   const Value q2_31640 = c.fn->held_()[0];  Value x_31643 = c[0]; 
return Value((Jround((num(x_31643) - num(element(get(q2_31640, NM(0), SITE(39567)), 0.0)))) * 4.0));
}
// X 102372
Value f3942(Value a2_32089, Value b_32090, Value W6_31971, Value E2_31755, Value len_31766) { Globals& G = *now_; 
return f3923(({ Value t64379 = f3920(a2_32089, E2_31755); (num(t64379) * num(({ const Value t64377[] = {get(E2_31755, NM(418), SITE(40138)), ({ const Value t64378[] = {Value((num(b_32090) / num(len_31766)))}; call(G.clamp_25, undefined, t64378, uint32_t(1)); })}; call(G.line4_3155, undefined, t64377, uint32_t(2)); }))); }), a2_32089, b_32090, E2_31755);
}
// function 102444
Value w3961(const Call& c) { (void)c;   const Value base9_31972 = c.fn->held_()[0];  Value __32158 = c[0]; Value i_32159 = c[1]; 
return add(base9_31972, i_32159);
}
// function 102640
Value w4007(const Call& c) { (void)c;   const Value m4_32439 = c.fn->held_()[0]; const Value rim4_32428 = c.fn->held_()[1]; const Value L2_32440 = c.fn->held_()[2]; const Value s2_32438 = c.fn->held_()[3];  const Value t64565 = listOf(c[0]); Value a2_32452 = element(t64565, 0.0); Value b_32453 = element(t64565, 1.0); 
return f4005(({ Arr* t64566 = array(2); spread(t64566, element(L2_32440, b_32453)); t64566->push(a2_32452); const Value t64566r = call(rim4_32428, undefined, t64566->a, uint32_t(t64566->n)); keep(t64566); t64566r; }), s2_32438);
}
// function 131522
Value w4197(const Call& c) { (void)c;   const Value k_33585 = c.fn->held_()[0];  Value a2_33586 = c[0]; Value b_33587 = c[1]; 
return Value(({ const double t67337 = ({ Value t67335 = element(a2_33586, k_33585); (num(t67335) - num(element(b_33587, k_33585))); }); truthy(t67337) ? t67337 : ({ Value t67336 = get(a2_33586, NM(1741), SITE(41613)); (num(t67336) - num(get(b_33587, NM(1741), SITE(41614)))); }); }));
}
// function 131523
Value w4198(const Call& c) { (void)c;     Value g_33588 = c[0]; 
return lengthOf(get(g_33588, NM(1363), SITE(41615)), SITE(41616));
}
// function 131705
Value w4211(const Call& c) { Globals& G = *now_; (void)c;   const Value out7_33630 = c.fn->held_()[0]; const Value a2_33636 = c.fn->held_()[1];  Value p_33646 = c[0]; 
return ({ const Value t67461 = get(G.WRECKS2_3942, NM(1747), SITE(41718)); const Value t67462 = element(t67461, element(out7_33630, 0.0)); ({ const Value t67463[] = {p_33646, made(SHAPE(610), {get(a2_33636, NM(507), SITE(41719)), get(a2_33636, NM(509), SITE(41720)), get(element(get(a2_33636, NM(552), SITE(41721)), 0.0), NM(97), SITE(41722))}), Value(0.0), Value(0.0), made(SHAPE(611), {Value(false), Value(0.0), Value(1.0)})}; call(t67462, t67461, t67463, uint32_t(5)); }); });
}
// function 139448
Value w4356(const Call& c) { (void)c;   const Value keep4_34215 = c.fn->held_()[0]; Box* money2_33856 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_34213 = c.fn->held_()[2]; const Value at11_34214 = c.fn->held_()[3];  Value x_34216 = c[0]; 
return made(SHAPE(658), {(truthy(({ const bool t68673 = equal(get(x_34216, NM(1), SITE(42880)), TX(235)); !t68673 ? Value(t68673) : keep4_34215; })) ? get(get(x_34216, NM(606), SITE(42877)), NM(18), SITE(42878)) : get(x_34216, NM(18), SITE(42879))), get(x_34216, NM(60), SITE(42881)), (truthy(({ const Value t68683 = ({ const bool t68682 = equal(get(x_34216, NM(1), SITE(42894)), TX(235)); !t68682 ? Value(t68682) : keep4_34215; }); !truthy(t68683) ? t68683 : Value(!truthy(get(get(x_34216, NM(606), SITE(42895)), NM(1849), SITE(42896)))); })) ? TX(26) : ({ const Value t68680 = ({ const Value t68678 = listed({(truthy(get((truthy(({ const bool t68676 = equal(get(x_34216, NM(1), SITE(42886)), TX(235)); !t68676 ? Value(t68676) : keep4_34215; })) ? get(x_34216, NM(606), SITE(42885)) : x_34216), NM(452), SITE(42887))) ? ({ const Value t68674[] = {get((truthy(({ const bool t68675 = equal(get(x_34216, NM(1), SITE(42883)), TX(235)); !t68675 ? Value(t68675) : keep4_34215; })) ? get(x_34216, NM(606), SITE(42882)) : x_34216), NM(452), SITE(42884))}; call(money2_33856->v, undefined, t68674, uint32_t(1)); }) : TX(26)), f4354(get((truthy(({ const bool t68677 = equal(get(x_34216, NM(1), SITE(42889)), TX(235)); !t68677 ? Value(t68677) : keep4_34215; })) ? get(x_34216, NM(606), SITE(42888)) : x_34216), NM(1849), SITE(42890)))}); ({ const Value t68679[] = {global(NM(476), SITE(42891))}; invoke(t68678, NM(4), SITE(42892), t68679, uint32_t(1)); }); }); ({ const Value t68681[] = {TX(2677)}; invoke(t68680, NM(42), SITE(42893), t68681, uint32_t(1)); }); })), ({ const Value t68684 = done2_34213; ({ const Value t68685[] = {get(x_34216, NM(1), SITE(42897))}; invoke(t68684, NM(241), SITE(42898), t68685, uint32_t(1)); }); }), Value(equal(get(x_34216, NM(1), SITE(42899)), at11_34214))});
}
// function 139514
Value w4362(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_33843 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap3_33854 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_33845 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_33857 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e2_34227 = c[0]; 
return ({ const Value t68713[] = {glue({TX(2777), get(({ Value t68714 = G.KITS_161; element(t68714, get(e2_34227, NM(107), SITE(42917))); }), NM(112), SITE(42918))}), listed({TX(2778), get(e2_34227, NM(1), SITE(42919))}), made(SHAPE(660), {f4311(e2_34227, round53_33857), glue({(truthy(get(e2_34227, NM(376), SITE(42921))) ? TX(2779) : ({ const Value t68715[] = {({ const Value t68716[] = {get(e2_34227, NM(1806), SITE(42920))}; call(cond2_33845->v, undefined, t68716, uint32_t(1)); })}; call(cap3_33854->v, undefined, t68715, uint32_t(1)); })), TX(2780)})})}; call(ch2_33843->v, undefined, t68713, uint32_t(3)); });
}
// function 140092
Value w4421(const Call& c) { (void)c;   const Value trip3_34411 = c.fn->held_()[0];  Value x_34442 = c[0]; 
return Value(({ Value t69498 = get(x_34442, NM(1), SITE(43578)); equal(t69498, Value(num(get(trip3_34411, NM(1804), SITE(43579))))); }));
}
// function 141473
Value w4486(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_34641 = c.fn->held_()[0]; const Value s2_34636 = c.fn->held_()[1];  Value id_34660 = c[0]; 
return ({ const Value t70258 = ({ const Value t70254 = get(q2_34641, NM(1363), SITE(44269)); ({ const Value t70255[] = {get(element(G.RIVALS_4186, id_34660), NM(78), SITE(44270))}; invoke(t70254, NM(241), SITE(44271), t70255, uint32_t(1)); }); }); !truthy(t70258) ? t70258 : Value(({ Value t70257 = get(element(get(s2_34636, NM(1841), SITE(44272)), id_34660), NM(892), SITE(44273)); less(t70257, ({ const Value t70256[] = {s2_34636}; call(G.stamp2_4225, undefined, t70256, uint32_t(1)); }), 2); })); });
}
// function 143785
Value w4685(const Call& c) { (void)c;   const Value V3_35359 = c.fn->held_()[0]; const Value k_35363 = c.fn->held_()[1];  Value p2_35371 = c[0]; 
double D9_35372 = (({ Value t72491 = get(V3_35359, NM(155), SITE(46293)); (num(t72491) - num(get(V3_35359, NM(33), SITE(46294)))); }) / num(k_35363));
(void)({ const Value t72492 = p2_35371; ({ const Value t72493[] = {Value((-0.11)), Value((-D9_35372)), Value(0.22), Value(D9_35372), ({ const Value t72494 = p2_35371; ({ const Value t72495[] = {Value((-0.11)), Value(0.0), Value(0.11), Value(0.0), listed({Value(0.0), TX(2397)}), listed({Value(0.4), TX(3603)}), listed({Value(1.0), TX(2397)})}; invoke(t72494, NM(192), SITE(46295), t72495, uint32_t(7)); }); })}; invoke(t72492, NM(97), SITE(46296), t72493, uint32_t(5)); }); });
(void)({ const Value t72496 = p2_35371; ({ const Value t72497[] = {Value((-0.34)), Value((-0.05)), Value(0.68), Value(0.05), TX(2404)}; invoke(t72496, NM(97), SITE(46297), t72497, uint32_t(5)); }); });
return undefined;
}
// at 144147
Value w4715(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_35466 = num(c.fn->held_()[0]); const Value a2_35463 = c.fn->held_()[1]; const Value c2_35461 = c.fn->held_()[2]; const Value x_35469 = c.fn->held_()[3]; const double d_35468 = num(c.fn->held_()[4]); const Value ex_35467 = c.fn->held_()[5]; const Value y02_35470 = c.fn->held_()[6]; const Value up6_35465 = c.fn->held_()[7];  Value t_35474 = c[0]; 
if (less(t_35474, Value(cut3_35466), 3)) {
{
Value q2_35477 = ({ const Value t72686 = a2_35463; ({ const Value t72687[] = {t_35474}; invoke(t72686, NM(6), SITE(46421), t72687, uint32_t(1)); }); });
for (Walk t72688(get(q2_35477, NM(2050), SITE(46422))); t72688.next();) { Value m4_35478 = t72688.now();
(void)({ const Value t72689 = get(c2_35461, NM(877), SITE(46423)); set(m4_35478, NM(877), t72689, SITE(46424)); t72689; });
}
return q2_35477;
}
}
double run9_35475 = ({ Value t72692 = ({ const Value t72690[] = {t_35474, Value(0.6), Value(0.75)}; call(G.S16_4411, undefined, t72690, uint32_t(3)); }); (num(t72692) * (1.0 - (0.55 * num(({ const Value t72691[] = {t_35474, Value(1.5), Value(cut3_35466)}; call(G.S16_4411, undefined, t72691, uint32_t(3)); }))))); }); Value m3_35476 = ({ const Value t72693[] = {t_35474, get(c2_35461, NM(877), SITE(46425)), x_35469, Value(d_35468), made(SHAPE(92), {(less(t_35474, Value(0.7), 0) ? TX(3642) : ({ 0.0; undefined; }))})}; call(G.lies2_4418, undefined, t72693, uint32_t(5)); });
if (less(t_35474, Value(0.7), 0)) {
(void)({ const Value t72694[] = {m3_35476, add(ex_35467, Value((d_35468 * 0.12))), add(y02_35470, Value((0.03 * num(({ const Value t72695[] = {Value(Jmin(num(t_35474), 0.6)), Value(0.02)}; call(G.swing2_4399, undefined, t72695, uint32_t(2)); })))))}; call(G.reach4_4414, undefined, t72694, uint32_t(3)); });
} else {
(void)({ const Value t72696[] = {m3_35476, add(ex_35467, Value((d_35468 * 0.5))), Value((G.LIE_4413 + 0.34))}; call(G.reach4_4414, undefined, t72696, uint32_t(3)); });
}
return made(SHAPE(759), {made(SHAPE(235), {up6_35465}), listed({m3_35476}), listed({({ const Value t72697[] = {x_35469, Value(d_35468)}; call(G.board7_4415, undefined, t72697, uint32_t(2)); })}), listed({Value(function(w4716, "", 1, {ex_35467, t_35474, Value(run9_35475), y02_35470}, 2))})});
}
// bury 144510
Value f4743(Value m3_35599, double y_35600, Value f3_35601, double rot_35602, double sc_35603, Value p_35565, Value X_35560, Value g_35561, Value k_35559) { if (missing(rot_35602)) rot_35602 = 0.0; if (missing(sc_35603)) sc_35603 = 1.0; 
return ({ const Value t72962 = p_35565; ({ const Value t72963[] = {({ const Value t72964[] = {m3_35599}; call(X_35560, undefined, t72964, uint32_t(1)); }), add(g_35561, Value((y_35600 * num(k_35559)))), Value(function(w4744, "", 1, {f3_35601, Value(rot_35602), Value(sc_35603)}, 2))}; invoke(t72962, NM(6), SITE(46565), t72963, uint32_t(3)); }); });
}
// function 144744
Value w4776(const Call& c) { Globals& G = *now_; (void)c;   const double w_35666 = num(c.fn->held_()[0]); const double h4_35667 = num(c.fn->held_()[1]); const Value lo_35674 = c.fn->held_()[2]; const Value up6_35673 = c.fn->held_()[3]; const Value wet6_35671 = c.fn->held_()[4]; const Value z_35675 = c.fn->held_()[5]; const Value t_35669 = c.fn->held_()[6]; const Value s2_35668 = c.fn->held_()[7]; const Value d_35670 = c.fn->held_()[8];  Value p2_35680 = c[0]; 
(void)({ const Value t73195 = p2_35680; ({ const Value t73196[] = {Value(0.0), Value(0.0), Value(w_35666), Value(h4_35667), ({ const Value t73197 = p2_35680; ({ const Value t73198[] = {Value(0.0), Value((h4_35667 * 0.3)), Value(0.0), Value(h4_35667), listed({Value(0.0), ({ const Value t73199[] = {lo_35674}; call(G.css9_4466, undefined, t73199, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t73200[] = {up6_35673}; call(G.css9_4466, undefined, t73200, uint32_t(1)); })})}; invoke(t73197, NM(192), SITE(46670), t73198, uint32_t(6)); }); }), Value(0.0)}; invoke(t73195, NM(97), SITE(46671), t73196, uint32_t(6)); }); });
(void)({ const Value t73201 = p2_35680; ({ const Value t73202[] = {glue({TX(3768), Value((h4_35667 * 0.34)), TX(1501), Value((w_35666 * 0.4)), TX(183), Value((h4_35667 * 0.52)), TX(183), Value(w_35666), TX(183), Value((h4_35667 * 0.36)), TX(3769)}), f4772((equal(wet6_35671, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_35670), Value(0.0)}; invoke(t73201, NM(755), SITE(46672), t73202, uint32_t(3)); }); });
(void)({ const Value t73203 = p2_35680; ({ const Value t73204[] = {glue({TX(3768), Value((h4_35667 * 0.25)), TX(1501), Value((w_35666 * 0.6)), TX(183), Value((h4_35667 * 0.33)), TX(183), Value(w_35666), TX(183), Value((h4_35667 * 0.22)), TX(3769)}), f4772((equal(wet6_35671, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_35675, TX(3770)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_35670), Value(0.0)}; invoke(t73203, NM(755), SITE(46673), t73204, uint32_t(3)); }); });
(void)({ const Value t73205 = p2_35680; ({ const Value t73206[] = {Value((w_35666 * 0.72)), Value((h4_35667 * 0.2)), Value(function(w4777, "", 1, {z_35675, t_35669, d_35670}, 2))}; invoke(t73205, NM(404), SITE(46674), t73206, uint32_t(3)); }); });
(void)({ const Value t73207 = p2_35680; ({ const Value t73208[] = {listed({listed({Value(0.0), Value((h4_35667 * 0.47))}), listed({Value((w_35666 * 0.62)), Value((h4_35667 * 0.46))})}), f4772(listed({Value(200.0), Value(200.0), Value(196.0)}), d_35670), Value(0.006)}; invoke(t73207, NM(156), SITE(46675), t73208, uint32_t(3)); }); });
if (!truthy(wet6_35671)) {
(void)({ const Value t73209 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t73210[] = {Value(function(w4778, "", 2, {p2_35680, Value(h4_35667), t_35669, d_35670}, 2))}; invoke(t73209, NM(12), SITE(46676), t73210, uint32_t(1)); }); });
}
(void)({ const Value t73211 = p2_35680; ({ const Value t73212[] = {({ const Value t73213[] = {Value((w_35666 * 0.1)), Value((w_35666 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_35669) * 0.11)))))}; call(G.mix21_4423, undefined, t73213, uint32_t(3)); }), Value((h4_35667 * 0.1)), Value(function(w4780, "", 1, {t_35669, d_35670}, 2)), Value(0.0), Value(((std::cos((num(t_35669) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t73211, NM(404), SITE(46677), t73212, uint32_t(6)); }); });
if (({ Value t73214 = get(s2_35668, NM(2065), SITE(46678)); !equal(t73214, ({ 0.0; undefined; })); })) {
{
double u_35693 = (Jmod(num(t_35669), 26.0) / 9.0);
if ((u_35693 < 1.0)) {
(void)({ const Value t73215 = p2_35680; ({ const Value t73216[] = {({ const Value t73217[] = {Value((-0.2)), Value((w_35666 + 0.2)), Value(u_35693)}; call(G.mix21_4423, undefined, t73217, uint32_t(3)); }), Value(((h4_35667 * 0.8) + (0.03 * std::sin((num(t_35669) * 1.3))))), Value(function(w4781, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_35669) * 3.0))))}; invoke(t73215, NM(404), SITE(46679), t73216, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t73218 = get(s2_35668, NM(2066), SITE(46680)); !truthy(t73218) ? t73218 : Value(!equal(wet6_35671, Value(1.0))); }))) {
(void)({ const Value t73219 = p2_35680; ({ const Value t73220[] = {Value((w_35666 * 0.3)), Value((h4_35667 * 0.15)), Value(function(w4782, "", 1, {}, 2))}; invoke(t73219, NM(404), SITE(46681), t73220, uint32_t(3)); }); });
}
if ((less(d_35670, Value(0.35), 0) && !truthy(wet6_35671))) {
{ double n3_35698 = 0.0;
for (; (n3_35698 < 8.0); (n3_35698 = (n3_35698 + 1.0))) {
(void)({ const Value t73222 = p2_35680; ({ const Value t73223[] = {Value(((Jmod((n3_35698 * 37.0), 100.0) / 100.0) * w_35666)), Value((h4_35667 * (0.6 + (Jmod((n3_35698 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3481), Value(((0.35 - num(d_35670)) * 2.0)), TX(74)}), Value(0.0)}; invoke(t73222, NM(97), SITE(46682), t73223, uint32_t(6)); }); });
} }
}
if (equal(wet6_35671, Value(1.0))) {
{ double n3_35699 = 0.0;
for (; (n3_35699 < 30.0); (n3_35699 = (n3_35699 + 1.0))) {
{
double a2_35700 = ((Jmod((n3_35699 * 61.0), 100.0) / 100.0) * w_35666); double b_35701 = (h4_35667 - Jmod(({ double t73225 = ((Jmod((n3_35699 * 37.0), 100.0) / 100.0) * h4_35667); (t73225 + (num(t_35669) * 2.6)); }), h4_35667));
(void)({ const Value t73226 = p2_35680; ({ const Value t73227[] = {listed({listed({Value(a2_35700), Value(b_35701)}), listed({Value((a2_35700 - 0.008)), Value((b_35701 - 0.05))})}), TX(3483), Value(0.004)}; invoke(t73226, NM(156), SITE(46683), t73227, uint32_t(3)); }); });
}
} }
}
if (equal(wet6_35671, Value(2.0))) {
{ double n3_35702 = 0.0;
for (; (n3_35702 < 30.0); (n3_35702 = (n3_35702 + 1.0))) {
(void)({ const Value t73229 = p2_35680; ({ const Value t73230[] = {Value(Jmod(({ double t73232 = ((Jmod((n3_35702 * 61.0), 100.0) / 100.0) * w_35666); (t73232 + (0.03 * std::sin(({ double t73231 = (num(t_35669) * 0.8); (t73231 + n3_35702); })))); }), w_35666)), Value((h4_35667 - Jmod(({ double t73233 = ((Jmod((n3_35702 * 37.0), 100.0) / 100.0) * h4_35667); (t73233 + (num(t_35669) * 0.22)); }), h4_35667))), Value(0.012), Value(0.012), TX(3484), Value(0.0)}; invoke(t73229, NM(97), SITE(46684), t73230, uint32_t(6)); }); });
} }
}
if (equal(wet6_35671, Value(3.0))) {
(void)({ const Value t73234 = p2_35680; ({ const Value t73235[] = {Value(0.0), Value(0.0), Value(w_35666), Value(h4_35667), ({ const Value t73236[] = {({ const Value t73237[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_35670}; call(G.mixc10_4465, undefined, t73237, uint32_t(3)); }), Value(0.6)}; call(G.css9_4466, undefined, t73236, uint32_t(2)); }), Value(0.0)}; invoke(t73234, NM(97), SITE(46685), t73235, uint32_t(6)); }); });
}
return undefined;
}
// at11 145388
Value f4820(Value id_35875, Value P14_35833) { 
return element(get(P14_35833, NM(6), SITE(46925)), id_35875);
}
// function 145578
Value w4847(const Call& c) { (void)c;     Value p3_35951 = c[0]; 
(void)({ const Value t73999 = p3_35951; ({ const Value t74000[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.02), TX(3832)}; invoke(t73999, NM(97), SITE(47080), t74000, uint32_t(5)); }); });
(void)({ const Value t74001 = p3_35951; ({ const Value t74002[] = {Value((-0.16)), Value(0.02), Value(0.3), Value(0.2), TX(3832)}; invoke(t74001, NM(97), SITE(47081), t74002, uint32_t(5)); }); });
(void)({ const Value t74003 = p3_35951; ({ const Value t74004[] = {Value((-0.14)), Value(0.04), Value(0.26), Value(0.16), TX(3875), Value(0.0)}; invoke(t74003, NM(97), SITE(47082), t74004, uint32_t(6)); }); });
return undefined;
}
// function 146356
Value w4912(const Call& c) { (void)c;     Value p2_36111 = c[0]; 
return ({ const Value t74598 = p2_36111; ({ const Value t74599[] = {Value(0.0), Value(0.0), Value(function(w4913, "", 1, {}, 2))}; invoke(t74598, NM(404), SITE(47403), t74599, uint32_t(3)); }); });
}
// at 147407
Value w4968(const Call& c) { Globals& G = *now_; (void)c;   const Value r_36269 = c.fn->held_()[0]; const Value y_36270 = c.fn->held_()[1]; const Value X_36268 = c.fn->held_()[2];  Value t_36272 = c[0]; 
Value u_36273 = ({ const Value t75086[] = {t_36272, Value(3.0), Value(4.2)}; call(G.S19_4564, undefined, t75086, uint32_t(3)); }); Value M6_36274 = listed({({ const Value t75087 = r_36269; ({ const Value t75088[] = {t_36272}; invoke(t75087, NM(6), SITE(47642), t75088, uint32_t(1)); }); }), ({ const Value t75089 = y_36270; ({ const Value t75090[] = {t_36272}; invoke(t75089, NM(6), SITE(47643), t75090, uint32_t(1)); }); })});
if (truthy(({ const Value t75091[] = {t_36272, Value(3.0), Value(4.2)}; call(G.on6_4565, undefined, t75091, uint32_t(3)); }))) {
(void)({ Value t75094 = element(M6_36274, 0.0); Value t75095 = ({ const Value t75092[] = {add(X_36268, Value(0.55)), add(X_36268, Value(0.82)), u_36273}; call(G.mix24_4559, undefined, t75092, uint32_t(3)); }); Value t75096 = ({ const Value t75093[] = {Value(0.95), Value(0.92), u_36273}; call(G.mix24_4559, undefined, t75093, uint32_t(3)); }); f4698(t75094, t75095, t75096, made(SHAPE(766), {Value(1.0)})); });
}
if (truthy(({ const Value t75097[] = {t_36272, Value(4.2), Value(12.2)}; call(G.on6_4565, undefined, t75097, uint32_t(3)); }))) {
(void)({ Value t75098 = element(M6_36274, 0.0); Value t75099 = add(X_36268, Value(0.84)); f4698(t75098, t75099, Value(0.95), made(SHAPE(766), {Value(1.0)})); });
}
if (less(t_36272, Value(12.3), 1)) {
(void)({ const Value t75100 = TX(969); set(element(M6_36274, 1.0), NM(84), t75100, SITE(47644)); t75100; });
}
return made(SHAPE(796), {Value(1.0), M6_36274, listed({Value(function(w4969, "", 1, {X_36268}, 2))}), listed({Value(function(w4971, "", 1, {t_36272, X_36268, u_36273}, 2))})});
}
// function 147642
Value w5018(const Call& c) { (void)c;   const Value G14_36421 = c.fn->held_()[0];  Value p_36439 = c[0]; 
return ({ const Value t75353 = p_36439; ({ const Value t75354[] = {add(get(G14_36421, NM(507), SITE(47842)), Value(0.1)), Value(1.36), Value(function(w5019, "", 1, {}, 2))}; invoke(t75353, NM(404), SITE(47843), t75354, uint32_t(3)); }); });
}
// function 151047
Value w5294(const Call& c) { (void)c;   const Value s2_37516 = c.fn->held_()[0];  Value q3_37527 = c[0]; 
return ({ const Value t77330 = get(q3_37527, NM(1952), SITE(49166)); !truthy(t77330) ? t77330 : Value(!truthy(({ Value t77326; t77326 = ({ const Value t77329 = ({ const Value t77327 = get(s2_37516, NM(1654), SITE(49167)); ({ const Value t77328[] = {Value(function(w5295, "", 1, {q3_37527}, 2))}; invoke(t77327, NM(326), SITE(49168), t77328, uint32_t(1)); }); }); if (t77329.none()) goto L77325; get(t77329, NM(1952), SITE(49169)); }); L77325: t77326; }))); });
}
// function 156660
Value w5396(const Call& c) { (void)c;   Box* id_37888 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_37886 = c.fn->held_()[1]; const Value key7_37887 = c.fn->held_()[2]; const Value set7_37889 = c.fn->held_()[3];  Value e_37895 = c[0]; 
if (({ Value t78200 = get(e_37895, NM(2220), SITE(50045)); equal(t78200, id_37888->v); })) {
(void)f5394(e_37895, el2_37886, key7_37887, set7_37889);
}
return undefined;
}
// function 80
Value w5460(const Call& c) { (void)c;     Value q2_38051 = c[0]; 
return ({ const Value t79387 = ({ const Value t79384 = ({ Value t79379; t79379 = ({ const Value t79380 = q2_38051; if (t79380.none()) goto L79378; get(t79380, NM(1458), SITE(51368)); }); L79378: t79379; }); truthy(t79384) ? t79384 : ({ Value t79382; t79382 = ({ const Value t79383 = q2_38051; if (t79383.none()) goto L79381; get(t79383, NM(2312), SITE(51369)); }); L79381: t79382; }); }); truthy(t79387) ? t79387 : (equal(Value(kindOf(q2_38051)), TX(193)) ? ({ const Value t79385 = global(NM(2313), SITE(51370)); ({ const Value t79386[] = {q2_38051}; invoke(t79385, NM(2314), SITE(51371), t79386, uint32_t(1)); }); }) : Value(toStr(q2_38051))); });
}
// event 687
Value w5545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_38275 = c[0]; Value t79974 = c[1]; if (t79974.undef()) t79974 = Value(0.0); Value a2_38276 = t79974; 
Value t_38277 = ({ const Value t79975 = get(self, NM(93), SITE(51869)); truthy(t79975) ? t79975 : Value(object()); });
if ((equal(e_38275, Value(1.0)) && (less(get(t_38277, NM(2362), SITE(51870)), Value(0.5), 1) || less(get(t_38277, NM(192), SITE(51871)), Value(0.12), 1)))) {
(void)({ const Value t79976 = self; ({ const Value t79977[] = {({ const Value t79978[] = {Value((0.5 + (1.5 * std::fabs(num(({ const Value t79979 = get(t_38277, NM(192), SITE(51872)); truthy(t79979) ? t79979 : Value(0.0); })))))), Value(0.5), Value(2.2)}; call(G.clamp_25, undefined, t79978, uint32_t(3)); })}; invoke(t79976, NM(823), SITE(51873), t79977, uint32_t(1)); }); });
} else {
if (equal(e_38275, Value(24.0))) {
(void)({ const Value t79980 = self; ({ const Value t79981[] = {Value(3.4)}; invoke(t79980, NM(823), SITE(51874), t79981, uint32_t(1)); }); });
} else {
if ((equal(e_38275, Value(5.0)) || equal(e_38275, Value(6.0)))) {
(void)({ const Value t79982 = self; ({ const Value t79983[] = {Value(2.8)}; invoke(t79982, NM(823), SITE(51875), t79983, uint32_t(1)); }); });
} else {
if (equal(e_38275, Value(20.0))) {
(void)({ const Value t79984 = self; ({ const Value t79985[] = {Value(2.2)}; invoke(t79984, NM(823), SITE(51876), t79985, uint32_t(1)); }); });
} else {
if (equal(e_38275, Value(3.0))) {
(void)({ const Value t79986 = self; ({ const Value t79987[] = {Value(1.0)}; invoke(t79986, NM(823), SITE(51877), t79987, uint32_t(1)); }); });
}
}
}
}
}
(void)({ a2_38276; undefined; });
return undefined;
}
// function 1388
Value w5595(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t80913 = self; invoke(t80913, NM(2400), SITE(52696), nullptr, uint32_t(0)); });
}
// constructor 1683
Value w5633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_38842 = c[0]; 
(void)({ const Value t81236 = ({ const Value t81235[] = {el2_38842}; construct(G.Surface_129, t81235, uint32_t(1)); }); set(self, NM(81), t81236, SITE(53028)); t81236; });
(void)({ const Value t81237 = null; set(self, NM(2169), t81237, SITE(53029)); t81237; });
(void)({ const Value t81238 = construct(G.Calm_131, nullptr, uint32_t(0)); set(self, NM(726), t81238, SITE(53030)); t81238; });
return self;
}
// draw 1836
Value w5659(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_38963 = c[0]; 
Value x_38964 = ({ const Value t81488 = get(self, NM(81), SITE(53244)); invoke(t81488, NM(1193), SITE(53245), nullptr, uint32_t(0)); });
if ((!truthy(x_38964) || !truthy(get(self, NM(374), SITE(53246))))) {
return undefined;
}
const Value t81489 = get(self, NM(81), SITE(53247)); needObject(t81489); Value w_38965 = get(t81489, NM(32), SITE(53248)); Value h4_38966 = get(t81489, NM(155), SITE(53249)); double lh_38967 = (num(h4_38966) / num(lengthOf(get(self, NM(374), SITE(53250)), SITE(53251)))); double L2_38968 = 0.0; double R3_38969 = ((lh_38967 < 40.0) ? 84.0 : 62.0); double W6_38970 = (num(w_38965) - R3_38969);
(void)({ const Value t81490 = get(self, NM(81), SITE(53252)); ({ const Value t81491[] = {Value(function(w5660, "", 1, {Value(L2_38968), Value(lh_38967), w_38965, Value(R3_38969), Value(W6_38970), h4_38966, self}, 2))}; invoke(t81490, NM(2408), SITE(53253), t81491, uint32_t(1)); }); });
double cnt_38971 = ({ Value t81492 = get(self, NM(78), SITE(53254)); Jmin(num(t81492), num(get(self, NM(86), SITE(53255)))); }); double dx_38972 = (W6_38970 / (num(get(self, NM(86), SITE(53256))) - 1.0));
(void)({ const Value t81493 = get(self, NM(374), SITE(53257)); ({ const Value t81494[] = {Value(function(w5662, "", 2, {Value(lh_38967), x_38964, Value(cnt_38971), Value(W6_38970), Value(dx_38972), t_38963, w_38965, self}, 2))}; invoke(t81493, NM(12), SITE(53258), t81494, uint32_t(1)); }); });
return undefined;
}
// back 2305
Value w5721(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_39126 = c.fn->held_()[0];  Value p_39285 = c[0]; Value S37_39286 = c[1]; Value D9_39287 = c[2]; 
Value x_39288 = get(p_39285, NM(0), SITE(53722));
(void)({ const Value t82177 = p_39285; ({ const Value t82178[] = {row({-166.0, -70.0, -120.0, -94.0, 120.0, -94.0, 166.0, -70.0, 166.0, 88.0, -166.0, 88.0}), listed({Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(6.0), Value(6.0)}), TX(4857), TX(4897), Value(1.4)}; invoke(t82177, NM(242), SITE(53723), t82178, uint32_t(5)); }); });
(void)({ const Value t82179 = p_39285; ({ const Value t82180[] = {Value((-160.0)), Value((-72.0)), Value(320.0), Value(154.0), Value(5.0), ({ const Value t82181 = p_39285; ({ const Value t82182[] = {Value((-160.0)), Value(0.0), Value(160.0), Value(0.0), TX(4898), TX(4899), TX(4900), TX(4901), TX(4902)}; invoke(t82181, NM(1031), SITE(53724), t82182, uint32_t(9)); }); })}; invoke(t82179, NM(204), SITE(53725), t82180, uint32_t(6)); }); });
(void)({ const Value t82183 = x_39288; invoke(t82183, NM(54), SITE(53726), nullptr, uint32_t(0)); });
(void)({ const Value t82184 = x_39288; invoke(t82184, NM(254), SITE(53727), nullptr, uint32_t(0)); });
{ double i_39289 = 0.0;
for (; (i_39289 < 78.0); (i_39289 = (i_39289 + 1.0))) {
(void)({ const Value t82186 = p_39285; ({ const Value t82187[] = {(truthy(Jmod(i_39289, 3.0)) ? TX(4903) : TX(4904)), Value(0.7), Value((-160.0)), Value(((-72.0) + (i_39289 * 2.0))), Value(160.0), Value(((-72.0) + (i_39289 * 2.0)))}; invoke(t82186, NM(195), SITE(53728), t82187, uint32_t(6)); }); });
} }
(void)({ const Value t82188 = x_39288; invoke(t82188, NM(61), SITE(53729), nullptr, uint32_t(0)); });
(void)({ const Value t82189 = p_39285; ({ const Value t82190[] = {Value(0.0), Value((-8.0)), Value(82.0), TX(4804)}; invoke(t82189, NM(207), SITE(53730), t82190, uint32_t(4)); }); });
(void)({ const Value t82191 = p_39285; ({ const Value t82192[] = {Value(0.0), Value((-8.0)), Value(80.4), Value(2.4), TX(4905)}; invoke(t82191, NM(306), SITE(53731), t82192, uint32_t(5)); }); });
(void)({ const Value t82193 = p_39285; ({ const Value t82194[] = {Value(0.0), Value((-8.0)), Value(77.0), TX(4857), TX(4262)}; invoke(t82193, NM(650), SITE(53732), t82194, uint32_t(5)); }); });
(void)({ const Value t82195 = p_39285; ({ const Value t82196[] = {S37_39286, get(S37_39286, NM(1067), SITE(53733)), get(S37_39286, NM(252), SITE(53734)), Value(73.5), Value(3.4), TX(4906)}; invoke(t82195, NM(869), SITE(53735), t82196, uint32_t(6)); }); });
(void)({ const Value t82197 = p_39285; ({ const Value t82198[] = {S37_39286, Value(75.0), made(SHAPE(1023), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(4907), TX(4907), TX(4908)})})}; invoke(t82197, NM(2431), SITE(53736), t82198, uint32_t(3)); }); });
(void)({ const Value t82199 = p_39285; ({ const Value t82200[] = {S37_39286, Value(53.0), Value(13.5), TX(4907), made(SHAPE(1021), {ITAL_39126, TX(4909)})}; invoke(t82199, NM(2432), SITE(53737), t82200, uint32_t(5)); }); });
(void)({ const Value t82201 = p_39285; ({ const Value t82202[] = {add(TX(4910), get(S37_39286, NM(2433), SITE(53738))), Value(0.0), Value(18.0), Value(7.6), TX(4911)}; invoke(t82201, NM(565), SITE(53739), t82202, uint32_t(5)); }); });
(void)({ const Value t82203 = listed({TX(4867), TX(4869), TX(4912), TX(4866), TX(4749), TX(4870)}); ({ const Value t82204[] = {Value(function(w5722, "", 2, {p_39285, self}, 2))}; invoke(t82203, NM(12), SITE(53740), t82204, uint32_t(1)); }); });
(void)({ const Value t82205 = p_39285; ({ const Value t82206[] = {Value(87.0), Value((-6.0)), Value(70.0), Value(40.0), Value(3.0), TX(4804), TX(4913), Value(1.4)}; invoke(t82205, NM(204), SITE(53741), t82206, uint32_t(8)); }); });
{ double i_39292 = 0.0;
for (; (i_39292 < 9.0); (i_39292 = (i_39292 + 1.0))) {
if (((i_39292 < 3.0) || (i_39292 > 5.0))) {
{
double q2_39293 = ((-140.0) + (i_39292 * 35.0));
(void)({ const Value t82208 = p_39285; ({ const Value t82209[] = {Value(q2_39293), Value(64.0), Value(5.4), ({ const Value t82210 = p_39285; ({ const Value t82211[] = {Value(q2_39293), Value(64.0), Value(6.0)}; invoke(t82210, NM(2443), SITE(53742), t82211, uint32_t(3)); }); })}; invoke(t82208, NM(207), SITE(53743), t82209, uint32_t(4)); }); });
(void)({ const Value t82212 = p_39285; ({ const Value t82213[] = {TX(2541), Value(2.8), Value(q2_39293), Value(64.0), Value(q2_39293), Value((55.0 + (double(i32(i_39292) & i32(1.0)) * 18.0)))}; invoke(t82212, NM(195), SITE(53744), t82213, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// max 2848
Value w5756(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 3532
Value w5815(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_39981 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_39986 = c.fn->held_()[3]; const Value hub2_39987 = c.fn->held_()[4];  Value f3_39988 = c[0]; Value i_39989 = c[1]; 
const Value t84040 = listOf(element(get(self, NM(1121), SITE(54801)), i_39989)); Value X_39990 = element(t84040, 0.0); Value y_39991 = element(t84040, 1.0); Value r_39992 = element(t84040, 5.0); double q2_39993 = (num(r_39992) / 26.0);
(void)({ const Value t84041 = p_39981; ({ const Value t84042[] = {X_39990, y_39991, ({ const Value t84043[] = {Value(((-120.0) + (240.0 * num(({ const Value t84044[] = {f3_39988, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t84044, uint32_t(3)); })))))}; call(clk2_39110, undefined, t84043, uint32_t(1)); }), TX(4797), Value((22.0 * q2_39993)), Value(1.8), N8_39986, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84041, NM(522), SITE(54802), t84042, uint32_t(9)); }); });
(void)({ const Value t84045 = p_39981; ({ const Value t84046[] = {X_39990, y_39991, Value((5.0 * q2_39993)), hub2_39987}; invoke(t84045, NM(207), SITE(54803), t84046, uint32_t(4)); }); });
(void)({ const Value t84047 = p_39981; ({ const Value t84048[] = {X_39990, y_39991, Value((5.0 * q2_39993)), Value(0.7), TX(5274)}; invoke(t84047, NM(306), SITE(54804), t84048, uint32_t(5)); }); });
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
// every 5079
Value w5918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_40701 = c[0]; Value pitch_40702 = c[1]; Value h4_40703 = c[2]; Value t85438 = c[3]; if (t85438.undef()) t85438 = Value(1.0); Value wide3_40704 = t85438; 
Value far6_40705 = lengthOf(Value(toStr(Value(Jround(({ Value t85439 = get(S37_40701, NM(252), SITE(55651)); (num(t85439) / num(get(S37_40701, NM(2433), SITE(55652)))); }))))), SITE(55653)); double need3_40706 = (({ double t85440 = (num(far6_40705) * num(wide3_40704)); (t85440 * Jmax(num(h4_40703), (7.0 / num(get(self, NM(107), SITE(55654)))))); }) * 1.06);
return ({ const Value t85443 = ({ const Value t85441 = listed({Value(1.0), Value(2.0), Value(5.0)}); ({ const Value t85442[] = {Value(function(w5919, "", 1, {pitch_40702, Value(need3_40706)}, 2))}; invoke(t85441, NM(326), SITE(55655), t85442, uint32_t(1)); }); }); truthy(t85443) ? t85443 : Value(10.0); });
}
// T 6516
Value w6040(const Call& c) { Globals& G = *now_; (void)c;     Value f3_41339 = c[0]; 
return Value(({ double t87601 = ((-4.0) - (66.0 * Jpow(std::sin((({ double t87600 = Jmin(1.0, (num(f3_41339) * 1.12)); (t87600 * G.PI_165); }) / 2.0)), 1.6))); (t87601 + ((10.0 * Jmax(0.0, (num(f3_41339) - 0.86))) * 7.0)); }));
}
// pos 6685
Value w6068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41436 = c[0]; Value r_41437 = c[1]; 
Value f3_41438 = ({ const Value t87841[] = {Value((num(r_41437) / num(get(S37_41436, NM(252), SITE(57175)))))}; call(G.clamp3_167, undefined, t87841, uint32_t(1)); });
return listed({({ const Value t87842 = self; ({ const Value t87843[] = {f3_41438}; invoke(t87842, NM(76), SITE(57176), t87843, uint32_t(1)); }); }), Value((num(({ const Value t87844 = self; ({ const Value t87845[] = {f3_41438}; invoke(t87844, NM(798), SITE(57177), t87845, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// arc 6983
Value w6098(const Call& c) { (void)c;     Value p_41566 = c[0]; Value S37_41567 = c[1]; Value col_41568 = c[2]; 
{ double i_41569 = 0.0;
for (; (i_41569 < 48.0); (i_41569 = (i_41569 + 1.0))) {
{
Value c2_41570 = ({ const Value t88273[] = {Value(({ double t88274 = ((i_41569 + 0.5) / 48.0); (t88274 * num(get(S37_41567, NM(252), SITE(57471)))); }))}; call(col_41568, undefined, t88273, uint32_t(1)); });
if (truthy(c2_41570)) {
(void)({ const Value t88275 = p_41566; ({ const Value t88276[] = {Value(0.0), Value(62.0), Value(122.0), Value(16.0), c2_41570, add(({ const Value t88277 = p_41566; ({ const Value t88278[] = {S37_41567, Value(({ double t88279 = (i_41569 / 48.0); (t88279 * num(get(S37_41567, NM(252), SITE(57472)))); }))}; invoke(t88277, NM(1353), SITE(57473), t88278, uint32_t(2)); }); }), Value(0.007)), Value((num(({ const Value t88280 = p_41566; ({ const Value t88281[] = {S37_41567, Value(({ double t88282 = ((i_41569 + 1.0) / 48.0); (t88282 * num(get(S37_41567, NM(252), SITE(57474)))); }))}; invoke(t88280, NM(1353), SITE(57475), t88281, uint32_t(2)); }); })) - 0.009))}; invoke(t88275, NM(306), SITE(57476), t88276, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// resetTransform 8786
Value w6187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t88991 = get(G.P_274, NM(2464), SITE(58069)); ({ const Value t88992[] = {self}; invoke(t88991, NM(272), SITE(58070), t88992, uint32_t(1)); }); });
return undefined;
}
// wAt 9646
Value f6244(double b_42310, double H5_42307) { Globals& G = *now_; 
return ({ const Value t89920[] = {Value(4.2), Value(2.5), Value((b_42310 / H5_42307))}; call(G.mix_26, undefined, t89920, uint32_t(3)); });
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
// matAt 10268
Value w6306(const Call& c) { (void)c;     Value K_42644 = c[0]; Value z_42645 = c[1]; 
const Value t90665 = K_42644; needObject(t90665); Value css11_42646 = get(t90665, NM(188), SITE(59190)); Value mixc12_42647 = get(t90665, NM(189), SITE(59191)); Value L2_42648 = get(t90665, NM(190), SITE(59192)); double dark4_42649 = (0.5 * (1.0 - num(get(L2_42648, NM(223), SITE(59193))))); Value mat5_42650 = Value(function(w6307, "mat5", 1, {css11_42646, mixc12_42647, K_42644, z_42645, L2_42648, Value(dark4_42649)}, 2));
(void)({ const Value t90666 = Value(function(w6308, "", 1, {K_42644, mat5_42650, css11_42646, mixc12_42647, z_42645, L2_42648, Value(dark4_42649)}, 2)); set(mat5_42650, NM(222), t90666, SITE(59194)); t90666; });
return mat5_42650;
}
// cows 11855
Value w6428(const Call& c) { (void)c;     Value K_43398 = c[0]; Value q2_43399 = c[1]; 
(void)({ const Value t92568 = K_43398; ({ const Value t92569[] = {q2_43399, TX(6020), made(SHAPE(1124), {Value(true), listed({listed({TX(6021), null}), listed({TX(6022), null}), listed({TX(6023), null}), listed({TX(6024), TX(6025)}), listed({TX(6026), TX(6025)}), listed({TX(6027), null})})})}; invoke(t92568, NM(1419), SITE(60493), t92569, uint32_t(3)); }); });
return undefined;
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
// tw 13295
Value f6509(double a2_44097, double b_44098, double d_44099, double h4_44100, double c2_44101, Value P14_44093, Value w_44094, Value s2_44095) { 
(void)({ const Value t94904 = P14_44093; ({ const Value t94905[] = {Value(a2_44097), Value(b_44098), Value(d_44099), Value(h4_44100), w_44094}; invoke(t94904, NM(215), SITE(62162), t94905, uint32_t(5)); }); });
(void)({ const Value t94906 = P14_44093; ({ const Value t94907[] = {listed({listed({Value((a2_44097 - 0.7)), Value((b_44098 + h4_44100))}), listed({Value((a2_44097 + (d_44099 / 2.0))), Value(((b_44098 + h4_44100) + c2_44101))}), listed({Value(((a2_44097 + d_44099) + 0.7)), Value((b_44098 + h4_44100))})}), ({ const Value t94908 = P14_44093; ({ const Value t94909[] = {s2_44095}; invoke(t94908, NM(209), SITE(62163), t94909, uint32_t(1)); }); })}; invoke(t94906, NM(203), SITE(62164), t94907, uint32_t(2)); }); });
return undefined;
}
// function 13471
Value w6519(const Call& c) { (void)c;   const double W6_44208 = num(c.fn->held_()[0]);  Value __44210 = c[0]; Value q2_44211 = c[1]; 
return listed({listed({Value(((-W6_44208) + ((num(q2_44211) * W6_44208) / 11.0))), Value(0.0)}), listed({Value(((-W6_44208) + ((num(q2_44211) * W6_44208) / 11.0))), Value(1.5)})});
}
// pickWay 18340
Value w6809(const Call& c) { Globals& G = *now_; (void)c;     Value w_45683 = c[0]; Value r_45684 = c[1]; 
{ double i_45685 = 0.0;
for (; (i_45685 < 4.0); (i_45685 = (i_45685 + 1.0))) {
if (less((r_45684 = Value(({ Value t98902 = r_45684; (num(t98902) - num(element(w_45683, i_45685))); }))), Value(0.0), 0)) {
return Value(i_45685);
}
} }
return Value(G.SHORT_599);
}
// function 18977
Value w6861(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value P14_45879 = c.fn->held_()[0];  Value o_45908 = c[0]; 
(void)({ const Value t99597 = self; ({ const Value t99598[] = {o_45908}; invoke(t99597, NM(627), SITE(65300), t99598, uint32_t(1)); }); });
(void)({ const Value t99599 = TX(297); set(o_45908, NM(499), t99599, SITE(65301)); t99599; });
(void)({ const bool t99600 = true; set(o_45908, NM(547), Value(t99600), SITE(65302)); t99600; });
(void)({ const Value t99601 = get(P14_45879, NM(547), SITE(65303)); set(o_45908, NM(870), t99601, SITE(65304)); t99601; });
return undefined;
}
// constructor 19164
Value w6890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_46018 = c[0]; 
(void)({ const Value t99899 = T4_46018; set(self, NM(798), t99899, SITE(65605)); t99899; });
(void)({ const Value t99900 = made(SHAPE(1199), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2147), t99900, SITE(65606)); t99900; });
(void)({ const Value t99901 = self; invoke(t99901, NM(1313), SITE(65607), nullptr, uint32_t(0)); });
(void)({ const Value t99902 = null; set(self, NM(469), t99902, SITE(65608)); t99902; });
(void)({ const Value t99903 = null; set(self, NM(1403), t99903, SITE(65609)); t99903; });
return self;
}
// feel 19636
Value w6931(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_46239 = c[0]; Value white2_46240 = c[1]; Value made4_46241 = c[2]; 
(void)({ const double t100485 = Jmax(0.45, ({ double t100484 = ({ double t100483 = (1.0 - (0.32 * Jmin(1.0, ({ Value t100481 = ({ const Value t100479 = get(here3_46239, NM(69), SITE(66269)); truthy(t100479) ? t100479 : Value(0.0); }); Jmax(num(t100481), (num(({ const Value t100480 = get(here3_46239, NM(463), SITE(66270)); truthy(t100480) ? t100480 : Value(0.0); })) * 0.8)); })))); (t100483 - (0.5 * num(({ const Value t100482 = white2_46240; truthy(t100482) ? t100482 : Value(0.0); })))); }); (t100484 * (equal(made4_46241, TX(5)) ? 0.75 : 1.0)); })); set(self, NM(611), Value(t100485), SITE(66271)); t100485; });
return undefined;
}
// constructor 21313
Value w7038(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sd_47018 = c[0]; Value n3_47019 = c[1]; Value R3_47020 = c[2]; Value dx_47021 = c[3]; 
(void)({ const Value t102887 = sd_47018; set(self, NM(1561), t102887, SITE(69047)); t102887; });
(void)({ const Value t102888 = n3_47019; set(self, NM(86), t102888, SITE(69048)); t102888; });
(void)({ const Value t102889 = R3_47020; set(self, NM(65), t102889, SITE(69049)); t102889; });
(void)({ const Value t102890 = dx_47021; set(self, NM(193), t102890, SITE(69050)); t102890; });
(void)({ const Value t102894 = ({ const Value t102892 = ({ const Value t102891[] = {Value(1024.0)}; construct(global(NM(1104), SITE(69051)), t102891, uint32_t(1)); }); ({ const Value t102893[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t102892, NM(134), SITE(69052), t102893, uint32_t(1)); }); }); set(self, NM(78), t102894, SITE(69053)); t102894; });
(void)({ const Value t102896 = ({ const Value t102895[] = {Value(1024.0)}; construct(global(NM(485), SITE(69054)), t102895, uint32_t(1)); }); set(self, NM(155), t102896, SITE(69055)); t102896; });
(void)({ const Value t102897 = construct(global(NM(369), SITE(69056)), nullptr, uint32_t(0)); set(self, NM(2407), t102897, SITE(69057)); t102897; });
return self;
}
// phone 21638
Value w7051(const Call& c) { Globals& G = *now_; (void)c;     Value t_47068 = c[0]; 
return made(SHAPE(1233), {listed({Value(0.25), Value(((-0.14) + (0.01 * num(({ const Value t102944[] = {Value((num(t_47068) * 7.0))}; call(G.sin2_668, undefined, t102944, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.18))}), Value(0.4)});
}
// slap 21814
Value w7148(const Call& c) { Globals& G = *now_; (void)c;     Value t_47187 = c[0]; 
Value u_47188 = ({ const Value t103148[] = {t_47187, Value(1.9), Value(0.05), Value(0.1)}; call(G.tog_679, undefined, t103148, uint32_t(4)); });
return made(SHAPE(1233), {({ const Value t103149[] = {listed({Value(0.24), Value((-0.2))}), listed({Value((-0.02)), Value(0.06)}), u_47188}; call(G.mid2_680, undefined, t103149, uint32_t(3)); }), ({ const Value t103150[] = {G.E_682, listed({Value(0.1), Value((-0.3))}), Value((1.0 - num(u_47188)))}; call(G.mid2_680, undefined, t103150, uint32_t(3)); }), Value((0.1 * num(u_47188)))});
}
// function 24645
Value w7205(const Call& c) { (void)c;   const Value x_47396 = c.fn->held_()[0]; const Value k_47395 = c.fn->held_()[1]; const Value y_47397 = c.fn->held_()[2];  Value p_47398 = c[0]; 
return listed({add(x_47396, Value(((num(element(p_47398, 0.0)) - num(x_47396)) * num(k_47395)))), (less(element(p_47398, 1.0), Value(0.01), 0) ? element(p_47398, 1.0) : add(y_47397, Value(((num(element(p_47398, 1.0)) - num(y_47397)) * num(k_47395)))))});
}
// function 25771
Value w7246(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_47552 = c.fn->held_()[0]; const Value n3_47551 = c.fn->held_()[1]; const double m3_47553 = num(c.fn->held_()[2]);  Value __47560 = c[0]; Value i_47561 = c[1]; 
return ({ const Value t103780 = self; ({ const Value t103781[] = {Value(f7245(i_47561, n3_47551, m3_47553)), side7_47552}; invoke(t103780, NM(2169), SITE(69440), t103781, uint32_t(2)); }); });
}
// function 26227
Value w7322(const Call& c) { (void)c;     Value u_47815 = c[0]; 
return Value((!equal(get(u_47815, NM(107), SITE(69856)), TX(618)) && !equal(get(u_47815, NM(107), SITE(69857)), TX(623))));
}
// step 27070
Value w7364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_47961 = c[0]; 
(void)({ const Value t104989 = get(st4_47961, NM(907), SITE(70316)); set(self, NM(907), t104989, SITE(70317)); t104989; });
Value f3_47962 = get(st4_47961, NM(414), SITE(70318)); Value i_47963 = ({ Value t104991; t104991 = ({ const Value t104992 = f3_47962; if (t104992.none()) goto L104990; get(t104992, NM(496), SITE(70319)); }); L104990: t104991; }); Value dt_47964 = ({ const Value t104993[] = {Value(({ Value t104995 = get(st4_47961, NM(94), SITE(70320)); (num(t104995) - num(({ const Value t104994 = get(self, NM(94), SITE(70321)); !t104994.none() ? t104994 : get(st4_47961, NM(94), SITE(70322)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp_25, undefined, t104993, uint32_t(3)); });
(void)({ const Value t104996 = get(st4_47961, NM(94), SITE(70323)); set(self, NM(94), t104996, SITE(70324)); t104996; });
if ((!truthy(i_47963) || (std::fabs(({ Value t104997 = get(st4_47961, NM(81), SITE(70325)); (num(t104997) - num(get(i_47963, NM(81), SITE(70326)))); })) > 420.0))) {
{
(void)({ const double t104998 = 0.0; set(get(self, NM(156), SITE(70327)), NM(7), Value(t104998), SITE(70328)); t104998; });
(void)({ const Value t104999 = null; set(self, NM(78), t104999, SITE(70329)); t104999; });
(void)({ const double t105000 = 0.0; set(self, NM(171), Value(t105000), SITE(70330)); t105000; });
return undefined;
}
}
if (!equal(i_47963, get(self, NM(78), SITE(70331)))) {
{
(void)({ const Value t105001 = i_47963; set(self, NM(78), t105001, SITE(70332)); t105001; });
(void)({ const double t105002 = 0.0; set(get(self, NM(156), SITE(70333)), NM(7), Value(t105002), SITE(70334)); t105002; });
(void)({ const double t105003 = 0.0; set(self, NM(171), Value(t105003), SITE(70335)); t105003; });
(void)({ const double t105004 = 0.0; set(self, NM(469), Value(t105004), SITE(70336)); t105004; });
(void)({ const double t105005 = Jmod(std::floor(num(get(st4_47961, NM(94), SITE(70337)))), 9973.0); set(self, NM(86), Value(t105005), SITE(70338)); t105005; });
(void)({ const Value t105008 = ({ Value t105006 = get(i_47963, NM(9), SITE(70339)); Value t105007 = get(i_47963, NM(81), SITE(70340)); f687(t105006, t105007, get(get(get(self, NM(32), SITE(70341)), NM(62), SITE(70342)), NM(1), SITE(70343))); }); set(self, NM(722), t105008, SITE(70344)); t105008; });
if (equal(get(i_47963, NM(9), SITE(70345)), TX(18))) {
(void)({ const Value t105009 = self; invoke(t105009, NM(2265), SITE(70346), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t105011 = ({ const Value t105010 = get(f3_47962, NM(850), SITE(70347)); !t105010.none() ? t105010 : Value((-1.0)); }); set(self, NM(850), t105011, SITE(70348)); t105011; });
(void)({ const Value t105015 = (less(get(st4_47961, NM(820), SITE(70354)), Value(0.8), 1) ? made(SHAPE(1289), {get(st4_47961, NM(81), SITE(70349)), get(st4_47961, NM(820), SITE(70350)), ({ const Value t105012 = get(st4_47961, NM(11), SITE(70351)); truthy(t105012) ? t105012 : Value(4.5); }), Value(1.9), ({ const Value t105013 = get(st4_47961, NM(141), SITE(70352)); truthy(t105013) ? t105013 : Value(0.0); }), ({ const Value t105014 = get(st4_47961, NM(819), SITE(70353)); truthy(t105014) ? t105014 : Value(0.0); }), Value(true)}) : null); set(self, NM(815), t105015, SITE(70355)); t105015; });
if (truthy(get(self, NM(815), SITE(70356)))) {
(void)({ Value t105024 = get(self, NM(815), SITE(70368)); ({ const Value t105023 = ({ const Value t105016[] = {get(st4_47961, NM(81), SITE(70357)), get(st4_47961, NM(820), SITE(70358)), get(get(self, NM(815), SITE(70359)), NM(11), SITE(70360)), Value(1.9), ({ Value t105022 = get(get(self, NM(815), SITE(70361)), NM(819), SITE(70362)); add(t105022, ({ const Value t105017[] = {Value(({ Value t105018 = get(st4_47961, NM(81), SITE(70363)); (num(t105018) - num(get(i_47963, NM(81), SITE(70364)))); })), Value(({ Value t105021 = get(st4_47961, NM(820), SITE(70365)); (num(t105021) / Jmax(0.05, num(({ const Value t105019[] = {Value(({ Value t105020 = get(st4_47961, NM(81), SITE(70366)); (num(t105020) - num(get(i_47963, NM(81), SITE(70367)))); }))}; call(G.slip_528, undefined, t105019, uint32_t(1)); })))); }))}; call(G.slope_825, undefined, t105017, uint32_t(2)); })); })}; call(G.box3_828, undefined, t105016, uint32_t(5)); }); set(t105024, NM(204), t105023, SITE(70369)); t105023; }); });
}
if (truthy(get(st4_47961, NM(91), SITE(70370)))) {
{
(void)({ const Value t105025 = self; const Value t105027 = get(t105025, NM(171), SITE(70371)); const Value t105028 = add(t105027, dt_47964); set(t105025, NM(171), t105028, SITE(70372)); t105028; });
if (!truthy(get(self, NM(469), SITE(70373)))) {
(void)({ const double t105030 = (4.0 + (5.0 * num(({ const Value t105029 = self; invoke(t105029, NM(97), SITE(70374), nullptr, uint32_t(0)); })))); set(self, NM(469), Value(t105030), SITE(70375)); t105030; });
}
Value here3_47966 = lengthOf(({ const Value t105031 = get(self, NM(156), SITE(70376)); ({ const Value t105032[] = {Value(function(w7365, "", 1, {}, 2))}; invoke(t105031, NM(4), SITE(70377), t105032, uint32_t(1)); }); }), SITE(70378));
(void)({ const bool t105035 = (({ Value t105033 = get(self, NM(171), SITE(70379)); less(t105033, get(self, NM(469), SITE(70380)), 1); }) && less(here3_47966, ({ const Value t105034 = get(self, NM(929), SITE(70381)); truthy(t105034) ? t105034 : Value(5.0); }), 0)); set(self, NM(2524), Value(t105035), SITE(70382)); t105035; });
if (truthy(({ const Value t105036 = get(self, NM(2524), SITE(70383)); !truthy(t105036) ? t105036 : Value(!truthy(get(self, NM(2242), SITE(70384)))); }))) {
{
(void)({ const bool t105037 = false; set(self, NM(2524), Value(t105037), SITE(70385)); t105037; });
(void)({ const Value t105042 = ({ Value t105041 = get(self, NM(171), SITE(70386)); add(t105041, Value(({ double t105040 = (11.0 + (26.0 * Jpow(num(({ const Value t105038 = self; invoke(t105038, NM(97), SITE(70387), nullptr, uint32_t(0)); })), 2.0))); (t105040 * num(({ const Value t105039 = get(self, NM(498), SITE(70388)); truthy(t105039) ? t105039 : Value(1.0); }))); }))); }); set(self, NM(469), t105042, SITE(70389)); t105042; });
(void)({ const Value t105043 = self; invoke(t105043, NM(2619), SITE(70390), nullptr, uint32_t(0)); });
}
}
}
}
Value walkers4_47965 = ({ const Value t105049 = ({ const Value t105048 = ({ Value t105045; t105045 = ({ const Value t105046 = self; const Value t105047 = get(t105046, NM(96), SITE(70391)); if (t105047.none()) goto L105044; call(t105047, t105046, nullptr, uint32_t(0)); }); L105044: t105045; }); truthy(t105048) ? t105048 : Value(array()); }); ({ const Value t105050[] = {Value(function(w7366, "", 1, {}, 2))}; invoke(t105049, NM(41), SITE(70392), t105050, uint32_t(1)); }); });
for (Walk t105051(get(self, NM(156), SITE(70393))); t105051.next();) { Value g_47969 = t105051.now();
(void)({ const Value t105053 = ({ const Value t105052[] = {g_47969, get(i_47963, NM(81), SITE(70394))}; call(G.bodyOf2_841, undefined, t105052, uint32_t(2)); }); set(g_47969, NM(204), t105053, SITE(70395)); t105053; });
}
{ double q2_47970 = 0.0; double n3_47971 = Jmax(1.0, std::ceil((num(dt_47964) / 0.12)));
for (; (q2_47970 < n3_47971); (q2_47970 = (q2_47970 + 1.0))) {
{ double q3_47972 = (num(lengthOf(get(self, NM(156), SITE(70396)), SITE(70397))) - 1.0);
for (; (q3_47972 >= 0.0); (q3_47972 = (q3_47972 - 1.0))) {
(void)({ const Value t105056 = self; ({ const Value t105057[] = {({ Value t105058 = get(self, NM(156), SITE(70398)); element(t105058, q3_47972); }), i_47963, st4_47961, f3_47962, Value((num(dt_47964) / n3_47971)), Value(q3_47972), walkers4_47965}; invoke(t105056, NM(2425), SITE(70399), t105057, uint32_t(7)); }); });
} }
} }
return undefined;
}
// come 27112
Value w7369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value lane3_47974 = ((equal(get(get(self, NM(78), SITE(70408)), NM(9), SITE(70409)), TX(18)) || less(({ const Value t105062 = self; invoke(t105062, NM(97), SITE(70410), nullptr, uint32_t(0)); }), Value(0.62), 0)) ? TX(1089) : TX(6188)); Value land_47975 = get(get(get(self, NM(32), SITE(70411)), NM(62), SITE(70412)), NM(555), SITE(70413)); Value g_47976 = ({ const Value t105063 = self; ({ const Value t105064[] = {made(SHAPE(233), {lane3_47974, element(({ const Value t105065[] = {({ const Value t105074 = ({ const Value t105073 = ({ const Value t105072 = ({ const Value t105071 = ({ Value t105067; t105067 = ({ const Value t105068 = get(get(self, NM(32), SITE(70414)), NM(62), SITE(70415)); const Value t105069 = get(t105068, NM(853), SITE(70416)); if (t105069.none()) goto L105066; ({ const Value t105070[] = {get(self, NM(32), SITE(70417)), get(get(self, NM(78), SITE(70418)), NM(81), SITE(70419))}; call(t105069, t105068, t105070, uint32_t(2)); }); }); L105066: t105067; }); !truthy(t105071) ? t105071 : get(land_47975, NM(1632), SITE(70420)); }); truthy(t105072) ? t105072 : get(land_47975, NM(1370), SITE(70421)); }); truthy(t105073) ? t105073 : G.KINDS4_888; }); ({ const Value t105075[] = {Value(function(w7370, "", 1, {}, 2))}; invoke(t105074, NM(4), SITE(70422), t105075, uint32_t(1)); }); }), ({ const Value t105076 = self; invoke(t105076, NM(97), SITE(70423), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t105065, uint32_t(2)); }), 0.0)})}; invoke(t105063, NM(2621), SITE(70424), t105064, uint32_t(1)); }); });
if (truthy(g_47976)) {
(void)({ const bool t105078 = ({ const bool t105077 = true; set(g_47976, NM(474), Value(t105077), SITE(70425)); t105077; }); set(g_47976, NM(1313), Value(t105078), SITE(70426)); t105078; });
}
return g_47976;
}
// function 27396
Value w7406(const Call& c) { (void)c;   const Value K_48142 = c.fn->held_()[0]; const Value g_48144 = c.fn->held_()[1]; const Value z_48145 = c.fn->held_()[2]; const double k_48146 = num(c.fn->held_()[3]);   
Value X_48148 = ({ const Value t105683 = K_48142; ({ const Value t105684[] = {get(g_48144, NM(81), SITE(71096)), z_48145}; invoke(t105683, NM(260), SITE(71097), t105684, uint32_t(2)); }); });
(void)({ const Value t105685 = get(K_48142, NM(99), SITE(71098)); invoke(t105685, NM(54), SITE(71099), nullptr, uint32_t(0)); });
(void)({ const Value t105686 = get(K_48142, NM(99), SITE(71100)); ({ const Value t105687[] = {X_48148, Value(0.0)}; invoke(t105686, NM(153), SITE(71101), t105687, uint32_t(2)); }); });
(void)({ const Value t105688 = get(K_48142, NM(99), SITE(71102)); ({ const Value t105689[] = {Value(k_48146), Value(1.0)}; invoke(t105688, NM(128), SITE(71103), t105689, uint32_t(2)); }); });
(void)({ const Value t105690 = get(K_48142, NM(99), SITE(71104)); ({ const Value t105691[] = {Value((-num(X_48148))), Value(0.0)}; invoke(t105690, NM(153), SITE(71105), t105691, uint32_t(2)); }); });
(void)({ const Value t105692 = K_48142; ({ const Value t105693[] = {g_48144, z_48145}; invoke(t105692, NM(1441), SITE(71106), t105693, uint32_t(2)); }); });
(void)({ const Value t105694 = get(K_48142, NM(99), SITE(71107)); invoke(t105694, NM(61), SITE(71108), nullptr, uint32_t(0)); });
return undefined;
}
// roofBird 27826
Value w7426(const Call& c) { (void)c;     Value kind3_48213 = c[0]; Value t105888 = c[1]; if (t105888.undef()) t105888 = Value(object()); Value o_48214 = t105888; 
return Value(function(w7427, "", 1, {kind3_48213, o_48214}, 0));
}
// function 32000
static Sleeper g7489(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48378 = c[0]; 
Value a2_48379 = ({ const Value t106673 = S37_48378; ({ const Value t106674[] = {({ const Value t106675 = S37_48378; ({ const Value t106676[] = {TX(16), TX(653), TX(893), TX(652)}; invoke(t106675, NM(887), SITE(71831), t106676, uint32_t(4)); }); })}; invoke(t106673, NM(888), SITE(71832), t106674, uint32_t(1)); }); }); Value b_48380 = ({ const Value t106677 = S37_48378; ({ const Value t106678[] = {TX(1669), get(S37_48378, NM(0), SITE(71833)), add(get(S37_48378, NM(74), SITE(71834)), Value(0.1))}; invoke(t106677, NM(895), SITE(71835), t106678, uint32_t(3)); }); });
(void)({ const Value t106679 = TX(674); set(a2_48379, NM(10), t106679, SITE(71836)); t106679; });
(void)(co_await Each{({ const Value t106680 = a2_48379; ({ const Value t106681[] = {Value((num(get(S37_48378, NM(0), SITE(71837))) - 0.1)), get(S37_48378, NM(74), SITE(71838))}; invoke(t106680, NM(886), SITE(71839), t106681, uint32_t(2)); }); })});
(void)({ const double t106682 = 1.0; set(a2_48379, NM(85), Value(t106682), SITE(71840)); t106682; });
Value t_48381 = ({ const Value t106683 = S37_48378; ({ const Value t106684[] = {Value(25.0), Value(60.0)}; invoke(t106683, NM(86), SITE(71841), t106684, uint32_t(2)); }); });
(void)({ const Value t106685 = TX(847); set(a2_48379, NM(433), t106685, SITE(71842)); t106685; });
{ double u_48382 = 0.0;
for (; less(Value(u_48382), t_48381, 0); (void)(u_48382 = (u_48382 + 8.0))) {
{
(void)(co_await Each{({ const Value t106687 = a2_48379; ({ const Value t106688[] = {TX(991), Value(0.8), made(SHAPE(92), {TX(674)})}; invoke(t106687, NM(890), SITE(71843), t106688, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t106689 = a2_48379; ({ const Value t106690[] = {TX(847), Value(7.0), made(SHAPE(92), {TX(674)})}; invoke(t106689, NM(890), SITE(71844), t106690, uint32_t(3)); }); })});
}
} }
if (truthy(({ const Value t106691 = S37_48378; ({ const Value t106692[] = {Value(0.4)}; invoke(t106691, NM(571), SITE(71845), t106692, uint32_t(1)); }); }))) {
{
(void)({ const Value t106693 = a2_48379; ({ const Value t106694[] = {TX(988), Value((-26.0))}; invoke(t106693, NM(935), SITE(71846), t106694, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106695 = a2_48379; ({ const Value t106696[] = {TX(992), ({ const Value t106697 = S37_48378; ({ const Value t106698[] = {Value(8.0), Value(20.0)}; invoke(t106697, NM(86), SITE(71847), t106698, uint32_t(2)); }); })}; invoke(t106695, NM(890), SITE(71848), t106696, uint32_t(2)); }); })});
(void)({ const Value t106699 = S37_48378; ({ const Value t106700[] = {TX(967), Value((-28.0)), a2_48379}; invoke(t106699, NM(870), SITE(71849), t106700, uint32_t(3)); }); });
}
}
(void)({ const double t106701 = 0.0; set(a2_48379, NM(433), Value(t106701), SITE(71850)); t106701; });
(void)({ const Value t106702 = TX(48); set(a2_48379, NM(84), t106702, SITE(71851)); t106702; });
(void)(co_await Each{({ const Value t106703 = a2_48379; ({ const Value t106704[] = {TX(711), Value(3.0)}; invoke(t106703, NM(890), SITE(71852), t106704, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106705 = a2_48379; invoke(t106705, NM(892), SITE(71853), nullptr, uint32_t(0)); })});
(void)({ const bool t106706 = true; set(b_48380, NM(896), Value(t106706), SITE(71854)); t106706; });
co_return undefined;
}
Value w7489(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7489(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32385
Value w7515(const Call& c) { (void)c;     Value a2_48468 = c[0]; 
return ({ const Value t107459 = a2_48468; ({ const Value t107460[] = {Value(1.0)}; invoke(t107459, NM(892), SITE(72394), t107460, uint32_t(1)); }); });
}
// stop 32468
Value w7522(const Call& c) { (void)c;      
return Value(false);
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
// fits 34402
Value w7686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_48987 = c[0]; 
Value N8_48988 = get(self, NM(907), SITE(74226)); Value P14_48989 = get(self, NM(897), SITE(74227));
return ({ const Value t109749 = ({ const Value t109746 = ({ const Value t109742 = ({ const Value t109741 = ({ const Value t109740 = ({ const Value t109738 = ({ const Value t109735 = ({ const Value t109732 = ({ const Value t109729 = ({ const Value t109727 = ({ const bool t109724 = !truthy(get(p_48987, NM(868), SITE(74228))); t109724 ? Value(t109724) : ({ const Value t109722 = get(p_48987, NM(868), SITE(74229)); ({ const Value t109723[] = {get(N8_48988, NM(62), SITE(74230))}; invoke(t109722, NM(241), SITE(74231), t109723, uint32_t(1)); }); }); }); !truthy(t109727) ? t109727 : Value(((!truthy(get(p_48987, NM(917), SITE(74232))) || !truthy(({ const Value t109725 = get(p_48987, NM(917), SITE(74233)); ({ const Value t109726[] = {get(N8_48988, NM(62), SITE(74234))}; invoke(t109725, NM(241), SITE(74235), t109726, uint32_t(1)); }); }))) || equal(get(N8_48988, NM(62), SITE(74236)), TX(40)))); }); !truthy(t109729) ? t109729 : Value((!truthy(get(p_48987, NM(6), SITE(74237))) || ({ Value t109728 = get(p_48987, NM(6), SITE(74238)); equal(t109728, get(P14_48989, NM(9), SITE(74239))); }))); }); !truthy(t109732) ? t109732 : Value((({ Value t109730 = get(p_48987, NM(70), SITE(74240)); equal(t109730, ({ 0.0; undefined; })); }) || ({ Value t109731 = get(N8_48988, NM(70), SITE(74241)); less(t109731, get(p_48987, NM(70), SITE(74242)), 3); }))); }); !truthy(t109735) ? t109735 : Value((({ Value t109733 = get(p_48987, NM(874), SITE(74243)); equal(t109733, ({ 0.0; undefined; })); }) || ({ Value t109734 = get(N8_48988, NM(70), SITE(74244)); less(t109734, get(p_48987, NM(874), SITE(74245)), 2); }))); }); !truthy(t109738) ? t109738 : Value((({ Value t109736 = get(p_48987, NM(179), SITE(74246)); equal(t109736, ({ 0.0; undefined; })); }) || ({ bool t109737 = less(get(N8_48988, NM(179), SITE(74247)), Value(0.5), 1); equal(Value(t109737), get(p_48987, NM(179), SITE(74248))); }))); }); !truthy(t109740) ? t109740 : ({ const bool t109739 = (less(get(N8_48988, NM(69), SITE(74249)), Value(0.12), 0) && !truthy(get(N8_48988, NM(201), SITE(74250)))); t109739 ? Value(t109739) : get(p_48987, NM(463), SITE(74251)); }); }); !truthy(t109741) ? t109741 : Value((!equal(get(p_48987, NM(463), SITE(74252)), TX(808)) || less(get(N8_48988, NM(69), SITE(74253)), Value(0.12), 3))); }); !truthy(t109742) ? t109742 : Value(!(less(get(N8_48988, NM(1187), SITE(74254)), Value(0.3), 1) && !equal(get(p_48987, NM(97), SITE(74255)), Value(0.0)))); }); !truthy(t109746) ? t109746 : ({ const bool t109745 = !truthy(get(p_48987, NM(875), SITE(74256))); t109745 ? Value(t109745) : ({ const Value t109743 = p_48987; ({ const Value t109744[] = {N8_48988, P14_48989}; invoke(t109743, NM(875), SITE(74257), t109744, uint32_t(2)); }); }); }); }); !truthy(t109749) ? t109749 : ({ const bool t109748 = !equal(get(N8_48988, NM(62), SITE(74258)), TX(40)); t109748 ? Value(t109748) : ({ const Value t109747[] = {p_48987, N8_48988}; call(G.moonFits_947, undefined, t109747, uint32_t(2)); }); }); });
}
// function 34409
Value w7697(const Call& c) { (void)c;   const Value late_48998 = c.fn->held_()[0];  Value q2_49013 = c[0]; 
return Value(!truthy(({ const Value t109815 = late_48998; ({ const Value t109816[] = {q2_49013}; invoke(t109815, NM(10), SITE(74315), t109816, uint32_t(1)); }); })));
}
// knobs 41147
Value w7954(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50397 = c[0]; Value R3_50398 = c[1]; 
double n3_50399 = Jround(((G.TAU21_1091 * num(R3_50398)) / 4.6)); double b_50400 = (num(R3_50398) - 1.5);
Box* l_50401 = box(element(G.TREAD_1116, R3_50398));
if (!truthy(l_50401->v)) {
{
(void)(l_50401->v = ({ Value t112604 = G.TREAD_1116; ({ const Value t112603 = Value(array()); put(t112604, R3_50398, t112603); t112603; }); }));
{ double i_50402 = 0.0;
for (; (i_50402 < n3_50399); (i_50402 = (i_50402 + 1.0))) {
{
double t_50403 = (({ double t112606 = i_50402; (t112606 * G.TAU21_1091); }) / n3_50399);
(void)f7955(Value(b_50400), (-1.45), l_50401, t_50403, R3_50398);
(void)f7955(R3_50398, (-1.15), l_50401, t_50403, R3_50398);
(void)f7955(R3_50398, 1.15, l_50401, t_50403, R3_50398);
(void)f7955(Value(b_50400), 1.45, l_50401, t_50403, R3_50398);
}
} }
}
}
(void)({ const Value t112607 = l_50401->v; ({ const Value t112608[] = {Value(function(w7956, "", 2, {c2_50397}, 2))}; invoke(t112607, NM(12), SITE(76203), t112608, uint32_t(1)); }); });
(void)({ const Value t112609 = c2_50397; invoke(t112609, NM(137), SITE(76204), nullptr, uint32_t(0)); });
return undefined;
}
// function 43458
Value w8075(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_50899 = c.fn->held_()[0]; const Value someLane_50904 = c.fn->held_()[1]; const Value on13_50902 = c.fn->held_()[2]; const Value line8_50903 = c.fn->held_()[3];  Value h4_50905 = c[0]; 
Value X_50906 = add(S03_50899, Value(({ Value t113634 = ({ const Value t113633[] = {Value(0.0)}; call(h4_50905, undefined, t113633, uint32_t(1)); }); (num(t113634) * G.CELL7_1145); }))); double l_50907 = (9.0 + (22.0 * num(({ const Value t113635[] = {Value(1.0)}; call(h4_50905, undefined, t113635, uint32_t(1)); })))); Value c2_50908 = ({ const Value t113636[] = {X_50906, ({ const Value t113637[] = {Value(2.0)}; call(h4_50905, undefined, t113637, uint32_t(1)); })}; call(someLane_50904, undefined, t113636, uint32_t(2)); }); double k_50909 = ((num(({ const Value t113638[] = {Value(3.0)}; call(h4_50905, undefined, t113638, uint32_t(1)); })) - 0.5) * 1.5); double b_50910 = (less(({ const Value t113639[] = {Value(4.0)}; call(h4_50905, undefined, t113639, uint32_t(1)); }), Value(0.4), 0) ? 0.5 : 1.0);
if (!truthy(({ const Value t113640[] = {X_50906, add(X_50906, Value(l_50907))}; call(on13_50902, undefined, t113640, uint32_t(2)); }))) {
return undefined;
}
for (Walk t113641(listed({Value((-G.TRACK_60)), Value(G.TRACK_60)})); t113641.next();) { Value u_50911 = t113641.now();
{
Value p_50912 = Value(array()); double e_50913 = (less(u_50911, Value(0.0), 1) ? (l_50907 * b_50910) : l_50907);
{ double i_50914 = 0.0;
for (; (i_50914 <= 5.0); (i_50914 = (i_50914 + 1.0))) {
{
Value s2_50915 = add(X_50906, Value(((e_50913 * i_50914) / 5.0))); Value q2_50916 = ({ const Value t113643 = get(self, NM(32), SITE(76845)); ({ const Value t113644[] = {s2_50915}; invoke(t113643, NM(87), SITE(76846), t113644, uint32_t(1)); }); });
(void)({ const Value t113645 = p_50912; ({ const Value t113646[] = {listed({s2_50915, ({ const Value t113647[] = {({ Value t113648 = add(c2_50908, u_50911); add(t113648, Value((k_50909 * Jpow((((i_50914 / 5.0) * e_50913) / l_50907), 2.0)))); }), Value((({ Value t113650 = ({ const Value t113649[] = {q2_50916}; call(G.nearOf_42, undefined, t113649, uint32_t(1)); }); (num(t113650) - G.OURS_33); }) + 0.2)), Value((({ Value t113652 = ({ const Value t113651[] = {q2_50916}; call(G.farOf_43, undefined, t113651, uint32_t(1)); }); (num(t113652) - G.OURS_33); }) - 0.2))}; call(G.clamp_25, undefined, t113647, uint32_t(3)); })})}; invoke(t113645, NM(5), SITE(76847), t113646, uint32_t(1)); }); });
}
} }
(void)({ const Value t113653[] = {p_50912, Value(0.19), Value(0.7), made(SHAPE(1384), {Value(1.0)})}; call(line8_50903, undefined, t113653, uint32_t(4)); });
}
}
return undefined;
}
// function 43577
Value w8095(const Call& c) { (void)c;     Value m3_51035 = c[0]; 
return get(m3_51035, NM(1863), SITE(76914));
}
// function 44759
Value w8162(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51624 = c.fn->held_()[0]; const Value s1_51625 = c.fn->held_()[1]; const Value ph_51623 = c.fn->held_()[2];  Value U2_51626 = c[0]; Value Z5_51627 = c[1]; Value lod_51628 = c[2]; 
Value m3_51629 = ({ const Value t114602[] = {add(Value((num(U2_51626) * 0.034)), s0_51624), ({ Value t114603 = add(Value((num(Z5_51627) * 0.05)), s1_51625); add(t114603, Value((num(ph_51623) * 0.004))); })}; call(G.fb_1196, undefined, t114602, uint32_t(2)); }); Value n3_51630 = ({ const Value t114604[] = {({ Value t114605 = add(Value((num(U2_51626) * 0.1)), s1_51625); add(t114605, Value((0.1 * num(m3_51629)))); }), Value((num(Z5_51627) * 0.15))}; call(G.fb_1196, undefined, t114604, uint32_t(2)); }); Value f3_51631 = ({ const Value t114606[] = {Value(({ double t114607 = (num(U2_51626) * 0.27); (t114607 + (0.1 * num(n3_51630))); })), add(Value((num(Z5_51627) * 0.4)), s0_51624)}; call(G.fb_1196, undefined, t114606, uint32_t(2)); });
(void)(G.A_1198 = ({ const Value t114608[] = {Value((0.95 + (0.25 * num(m3_51629))))}; call(G.clamp_25, undefined, t114608, uint32_t(1)); }));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = ({ const Value t114609[] = {Value(({ double t114611 = (0.52 + (0.75 * num(m3_51629))); (t114611 + (({ double t114610 = (0.42 * num(n3_51630)); (t114610 + (0.26 * num(f3_51631))); }) * num(lod_51628))); }))}; call(G.clamp_25, undefined, t114609, uint32_t(1)); }));
return undefined;
}
// floor 46193
Value w8223(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_51951 = c[0]; 
double G14_51952 = 1000.0; double u_51953 = (num(s2_51951) / G14_51952); double i_51954 = std::floor(u_51953); Value low9_51955 = Value(function(w8224, "low9", 1, {Value(G14_51952), self}, 2));
return ({ const Value t115540[] = {({ const Value t115541[] = {Value(i_51954)}; call(low9_51955, undefined, t115541, uint32_t(1)); }), ({ const Value t115542[] = {Value((i_51954 + 1.0))}; call(low9_51955, undefined, t115542, uint32_t(1)); }), ({ const Value t115543[] = {Value((u_51953 - i_51954)), Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t115543, uint32_t(3)); })}; call(G.mix_26, undefined, t115540, uint32_t(3)); });
}
// function 47835
Value w8359(const Call& c) { (void)c;   const Value R3_52690 = c.fn->held_()[0];  Value i_52747 = c[0]; 
return Value((num(element(get(R3_52690, NM(1353), SITE(79904)), i_52747)) - 0.7));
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
// mirror 48025
Value w8371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52934 = c[0]; Value front5_52935 = c[1]; Value rear2_52936 = c[2]; Value y_52937 = c[3]; Value m3_52938 = c[4]; 
const Value t118286 = K_52934; needObject(t118286); Value c2_52939 = get(t118286, NM(99), SITE(80170)); Value css11_52940 = get(t118286, NM(188), SITE(80171)); Value LAMP6_52941 = get(t118286, NM(1293), SITE(80172)); Value RED18_52942 = get(t118286, NM(1295), SITE(80173)); Value L2_52943 = get(t118286, NM(190), SITE(80174)); Value here3_52944 = get(t118286, NM(91), SITE(80175)); double a2_52945 = ({ double t118288 = (0.8 * num(({ const Value t118287[] = {Value((num(get(L2_52943, NM(179), SITE(80176))) * 1.2))}; call(G.clamp_25, undefined, t118287, uint32_t(1)); }))); (t118288 * num(get(here3_52944, NM(463), SITE(80177)))); }); double h4_52946 = Jmin(9.0, (0.5 * num(m3_52938))); double wob_52947 = (std::sin(num(add(Value((num(get(K_52934, NM(94), SITE(80178))) * 9.0)), front5_52935))) * 0.5);
for (Walk t118289(listed({listed({front5_52935, LAMP6_52941, Value(0.8)}), listed({rear2_52936, RED18_52942, Value(0.75)})})); t118289.next();) { const Value t118290 = listOf(t118289.now()); Value x_52948 = element(t118290, 0.0); Value col_52949 = element(t118290, 1.0); Value k_52950 = element(t118290, 2.0);
{
Value g_52951 = ({ const Value t118291 = c2_52939; ({ const Value t118292[] = {Value(0.0), y_52937, Value(0.0), add(y_52937, Value(h4_52946))}; invoke(t118291, NM(225), SITE(80179), t118292, uint32_t(4)); }); });
(void)({ const Value t118293 = g_52951; ({ const Value t118294[] = {Value(0.0), ({ const Value t118295[] = {col_52949, Value((num(k_52950) * a2_52945))}; call(css11_52940, undefined, t118295, uint32_t(2)); })}; invoke(t118293, NM(226), SITE(80180), t118294, uint32_t(2)); }); });
(void)({ const Value t118296 = g_52951; ({ const Value t118297[] = {Value(1.0), ({ const Value t118298[] = {col_52949, Value(0.0)}; call(css11_52940, undefined, t118298, uint32_t(2)); })}; invoke(t118296, NM(226), SITE(80181), t118297, uint32_t(2)); }); });
(void)({ const Value t118299 = g_52951; set(c2_52939, NM(49), t118299, SITE(80182)); t118299; });
(void)({ const Value t118300 = c2_52939; ({ const Value t118301[] = {Value(((num(x_52948) - 0.9) + wob_52947)), y_52937, Value(1.8), Value(h4_52946)}; invoke(t118300, NM(235), SITE(80183), t118301, uint32_t(4)); }); });
(void)({ const double t118302 = 0.4; set(c2_52939, NM(151), Value(t118302), SITE(80184)); t118302; });
(void)({ const Value t118303 = c2_52939; ({ const Value t118304[] = {Value(((num(x_52948) - 2.6) + wob_52947)), y_52937, Value(5.2), Value((h4_52946 * 0.7))}; invoke(t118303, NM(235), SITE(80185), t118304, uint32_t(4)); }); });
(void)({ const double t118305 = 1.0; set(c2_52939, NM(151), Value(t118305), SITE(80186)); t118305; });
}
}
return undefined;
}
// pale2 48190
double f8385(double size2_53135, double len_53136) { 
return Jmax(0.3, Jpow(((size2_53135 * 5.0) / ((size2_53135 * 5.0) + len_53136)), 0.6));
}
// un 48390
Value w8390(const Call& c) { (void)c;     Value s2_53378 = c[0]; Value r_53379 = c[1]; 
Value b_53380 = ({ const Value t118961[] = {s2_53378}; call(global(NM(2740), SITE(80724)), undefined, t118961, uint32_t(1)); }); Value n3_53381 = lengthOf(r_53379, SITE(80725)); Value f3_53382 = ({ const Value t118962[] = {lengthOf(b_53380, SITE(80726))}; construct(global(NM(485), SITE(80727)), t118962, uint32_t(1)); });
{ double i_53383 = 0.0;
for (; ({ double t118964 = i_53383; less(Value(t118964), lengthOf(b_53380, SITE(80728)), 0); }); (i_53383 = (i_53383 + 1.0))) {
{
const Value t118965 = listOf(element(r_53379, Jmod(i_53383, num(n3_53381)))); Value lo_53384 = element(t118965, 0.0); Value hi_53385 = element(t118965, 1.0);
(void)({ double t118970 = i_53383; ({ const Value t118969 = add(lo_53384, Value((({ double t118968 = (num(hi_53385) - num(lo_53384)); (t118968 * num(({ const Value t118966 = b_53380; ({ const Value t118967[] = {Value(i_53383)}; invoke(t118966, NM(122), SITE(80729), t118967, uint32_t(1)); }); }))); }) / 255.0))); put(f3_53382, Value(t118970), t118969); t118969; }); });
}
} }
return f3_53382;
}
// joshua 49655
Value w8476(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53820 = c[0]; 
Value m3_53821 = Value(array());
(void)f8477(0.0, 0.0, ((num(({ const Value t119844[] = {s2_53820, Value(1.0)}; call(G.hash_29, undefined, t119844, uint32_t(2)); })) - 0.5) * 0.14), 0.4, 0.045, 2.0, m3_53821, s2_53820);
return ({ const Value t119845 = global(NM(2), SITE(81268)); ({ const Value t119846[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(466), {m3_53821})}; invoke(t119845, NM(400), SITE(81269), t119846, uint32_t(2)); }); });
}
// newhut 54307
Value w8547(const Call& c) { Globals& G = *now_; (void)c;     Value K_54306 = c[0]; Value i_54307 = c[1]; Value T4_54308 = c[2]; 
Value P14_54309 = f89(K_54306, T4_54308, made(SHAPE(1148), {({ const Value t121064 = K_54306; ({ const Value t121065[] = {Value(0.8), get(T4_54308, NM(191), SITE(81944))}; invoke(t121064, NM(349), SITE(81945), t121065, uint32_t(2)); }); }), Value((less(({ const Value t121066 = T4_54308; ({ const Value t121067[] = {Value(1.0)}; invoke(t121066, NM(97), SITE(81946), t121067, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t121068 = P14_54309; ({ const Value t121069[] = {listed({listed({Value((-26.0)), Value((-6.0))}), listed({Value((-20.0)), Value(1.0)}), listed({Value(14.0), Value(2.0)}), listed({Value(24.0), Value((-6.0))})}), G.GRANITE_1447}; invoke(t121068, NM(203), SITE(81947), t121069, uint32_t(2)); }); });
(void)({ const Value t121070 = P14_54309; ({ const Value t121071[] = {listed({listed({Value((-12.0)), Value(1.0)}), listed({Value((-15.0)), Value(10.0)}), listed({Value((-6.0)), Value(14.5)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), listed({Value(172.0), Value(178.0), Value(182.0)})}; invoke(t121070, NM(203), SITE(81948), t121071, uint32_t(2)); }); });
(void)({ const Value t121072 = P14_54309; ({ const Value t121073[] = {listed({listed({Value(2.0), Value(1.4)}), listed({Value(3.0), Value(13.0)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), Value(0.16)}; invoke(t121072, NM(210), SITE(81949), t121073, uint32_t(2)); }); });
(void)({ const Value t121074 = P14_54309; ({ const Value t121075[] = {Value((-11.0)), Value(3.6), Value(3.0), Value(2.0), Value(4.6), Value(3.6), Value(2.6), Value(2.0), get(i_54307, NM(72), SITE(81950))}; invoke(t121074, NM(214), SITE(81951), t121075, uint32_t(9)); }); });
(void)({ const Value t121076 = P14_54309; ({ const Value t121077[] = {Value(1.4), Value(1.3), Value(1.8), Value(2.4), listed({Value(120.0), Value(60.0), Value(46.0)})}; invoke(t121076, NM(204), SITE(81952), t121077, uint32_t(5)); }); });
(void)({ const Value t121078 = P14_54309; ({ const Value t121079[] = {Value(4.4), Value(5.0), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(2.4), Value(4.6), add(get(i_54307, NM(72), SITE(81953)), Value(1.0)), made(SHAPE(405), {Value(1.0), Value(0.9)})}; invoke(t121078, NM(214), SITE(81954), t121079, uint32_t(10)); }); });
(void)({ const Value t121080 = P14_54309; ({ const Value t121081[] = {listed({listed({listed({Value((-22.0)), Value(1.0)}), listed({Value((-22.0)), Value(9.0)})})}), get(P14_54309, NM(196), SITE(81955)), Value(0.9)}; invoke(t121080, NM(205), SITE(81956), t121081, uint32_t(3)); }); });
(void)({ const Value t121082 = P14_54309; ({ const Value t121083[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.4)), Value(8.7)}), listed({Value((-18.4)), Value(6.8)}), listed({Value((-22.0)), Value(7.0)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t121082, NM(203), SITE(81957), t121083, uint32_t(3)); }); });
(void)({ const Value t121084 = P14_54309; ({ const Value t121085[] = {Value(14.0), Value(2.0), Value(5.0), Value(2.2), listed({Value(70.0), Value(84.0), Value(112.0)})}; invoke(t121084, NM(204), SITE(81958), t121085, uint32_t(5)); }); });
if (less(get(get(K_54306, NM(190), SITE(81959)), NM(321), SITE(81960)), Value(0.0), 1)) {
{ double e_54310 = 0.0;
for (; (e_54310 < 5.0); (e_54310 = (e_54310 + 1.0))) {
(void)({ const Value t121087 = P14_54309; ({ const Value t121088[] = {Value(((-20.0) + (e_54310 * 1.8))), Value(1.0), Value(0.55), Value(1.5), ({ Value t121089 = listed({listed({Value(190.0), Value(70.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(150.0)}), listed({Value(220.0), Value(180.0), Value(70.0)})}); element(t121089, Jmod(e_54310, 3.0)); }), Value(false)}; invoke(t121087, NM(204), SITE(81961), t121088, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 55136
Value w8652(const Call& c) { (void)c;     Value R3_54869 = c[0]; 
return Value((truthy(get(R3_54869, NM(2679), SITE(82888))) ? 1.0 : 0.0));
}
// flock 56049
Value w8744(const Call& c) { Globals& G = *now_; (void)c;     Value K_55248 = c[0]; Value q2_55249 = c[1]; Value T4_55250 = c[2]; 
if (!truthy(({ const Value t123235[] = {K_55248}; call(G.out3_1533, undefined, t123235, uint32_t(1)); }))) {
return undefined;
}
Value g_55251 = ({ const Value t123236[] = {K_55248, Value(40.0), Value(0.35), Value((num(({ const Value t123237 = T4_55250; ({ const Value t123238[] = {Value(1.0)}; invoke(t123237, NM(97), SITE(83325), t123238, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t123236, uint32_t(4)); });
{ double e_55252 = 0.0;
for (; (e_55252 < 16.0); (e_55252 = (e_55252 + 1.0))) {
(void)({ const Value t123240 = K_55248; ({ const Value t123241[] = {TX(1218), Value(({ Value t123246 = ({ Value t123242 = get(q2_55249, NM(81), SITE(83326)); add(t123242, get(g_55251, NM(0), SITE(83327))); }); (num(t123246) - ({ Value t123245 = get(g_55251, NM(85), SITE(83328)); (num(t123245) * ({ double t123244 = (2.0 + (e_55252 * 0.95)); (t123244 + (0.5 * num(({ const Value t123243[] = {get(q2_55249, NM(78), SITE(83329)), Value(e_55252)}; call(G.hash_29, undefined, t123243, uint32_t(2)); })))); })); })); })), get(q2_55249, NM(74), SITE(83330)), made(SHAPE(1457), {get(g_55251, NM(85), SITE(83331)), Value(({ double t123247 = (num(get(g_55251, NM(1204), SITE(83332))) * 3.0); (t123247 + (e_55252 * 1.7)); })), ((Jmod(e_55252, 5.0) == 0.0) ? TX(1899) : TX(1014))})}; invoke(t123240, NM(914), SITE(83333), t123241, uint32_t(4)); }); });
} }
(void)({ const Value t123248[] = {K_55248, q2_55249, ({ Value t123249 = get(g_55251, NM(0), SITE(83334)); add(t123249, Value((num(get(g_55251, NM(85), SITE(83335))) * 1.6))); }), made(SHAPE(1458), {Value((num(get(g_55251, NM(1204), SITE(83336))) * 4.4)), get(g_55251, NM(85), SITE(83337)), TX(915), Value(2.0), TX(1122)})}; call(G.one3_1536, undefined, t123248, uint32_t(4)); });
(void)({ const Value t123250 = K_55248; ({ const Value t123251[] = {TX(495), Value(({ Value t123253 = ({ Value t123252 = get(q2_55249, NM(81), SITE(83338)); add(t123252, get(g_55251, NM(0), SITE(83339))); }); (num(t123253) - (num(get(g_55251, NM(85), SITE(83340))) * 19.5)); })), get(q2_55249, NM(74), SITE(83341)), made(SHAPE(383), {get(g_55251, NM(85), SITE(83342)), Value((num(get(g_55251, NM(1204), SITE(83343))) * 5.0)), TX(1673), Value((num(get(K_55248, NM(94), SITE(83344))) * 5.0))})}; invoke(t123250, NM(914), SITE(83345), t123251, uint32_t(4)); }); });
return undefined;
}
// dwarf 56417
Value w8773(const Call& c) { (void)c;     Value set7_55347 = c[0]; Value h4_55348 = c[1]; Value S37_55349 = c[2]; 
return get(S37_55349, NM(855), SITE(83451));
}
// yucca 56757
Value w8823(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t123868[] = {Value(5.0), G.yucca_1583}; call(G.set3_1574, undefined, t123868, uint32_t(2)); });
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
// fall 59199
Value w9026(const Call& c) { Globals& G = *now_; (void)c;     Value e_56594 = c[0]; 
return ({ const bool t126631 = (less(get(e_56594, NM(301), SITE(85436)), Value(255.0), 1) && less(get(e_56594, NM(301), SITE(85437)), Value(300.0), 0)); !t126631 ? Value(t126631) : ({ const Value t126630[] = {e_56594}; call(G.day4_1676, undefined, t126630, uint32_t(1)); }); });
}
// species 60049
Value w9064(const Call& c) { (void)c;     Value r_56686 = c[0]; Value d_56687 = c[1]; Value H5_56688 = c[2]; 
return (less(H5_56688, Value(1990.0), 0) ? listed({TX(1684), Value(0.5), Value(1.4)}) : (less(r_56686, Value(0.34), 0) ? listed({TX(6967), Value(11.0), Value(24.0)}) : (less(r_56686, Value(0.62), 0) ? listed({TX(6941), Value(3.0), Value(6.4)}) : (less(r_56686, Value(0.8), 0) ? listed({TX(94), Value(2.4), Value(5.4)}) : (less(r_56686, Value(0.92), 0) ? listed({TX(1684), Value(0.4), Value(1.0)}) : listed({TX(95), Value(0.5), Value(1.6)}))))));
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
// controltower 61244
Value w9176(const Call& c) { Globals& G = *now_; (void)c;     Value K_57409 = c[0]; Value i_57410 = c[1]; Value T4_57411 = c[2]; 
(void)({ const Value t128699[] = {K_57409, i_57410, Value(function(w9177, "", 0, {K_57409, T4_57411, i_57410}, 2))}; call(G.rooted_1726, undefined, t128699, uint32_t(3)); });
(void)({ const Value t128700[] = {K_57409, i_57410, Value(Jmax(53.0, (num(get(i_57410, NM(74), SITE(86671))) - 5.0))), listed({listed({Value((-22.0)), TX(1267), TX(6059)}), listed({Value(4.0), TX(927), TX(7005)})})}; call(G.cars2_1724, undefined, t128700, uint32_t(4)); });
return undefined;
}
// byWater 61649
Value w9219(const Call& c) { Globals& G = *now_; (void)c;     Value K_57658 = c[0]; Value q2_57659 = c[1]; 
return ({ const Value t129431[] = {K_57658, made(SHAPE(1502), {get(q2_57659, NM(81), SITE(87088)), Value(118.0)})}; call(G.wet3_1513, undefined, t129431, uint32_t(2)); });
}
// lying 61691
Value w9229(const Call& c) { (void)c;     Value K_57709 = c[0]; Value q2_57710 = c[1]; Value d_57711 = c[2]; Value k_57712 = c[3]; Value len_57713 = c[4]; Value paint4_57714 = c[5]; Value t129521 = c[6]; if (t129521.undef()) t129521 = Value(1.0); Value dir_57715 = t129521; Value t129522 = c[7]; if (t129522.undef()) t129522 = Value(object()); Value o_57716 = t129522; 
return ({ const Value t129523 = K_57709; ({ const Value t129524[] = {({ Obj* t129525 = object(10); t129525->put(NM(107), k_57712); t129525->put(NM(81), add(get(q2_57710, NM(81), SITE(87176)), d_57711)); t129525->put(NM(85), dir_57715); t129525->put(NM(141), Value(0.0)); t129525->put(NM(11), len_57713); t129525->put(NM(229), paint4_57714); t129525->put(NM(516), Value(0.0)); t129525->put(NM(820), Value(1.0)); t129525->put(NM(514), Value(true)); copyInto(t129525, o_57716); Value{t129525}; }), get(q2_57710, NM(74), SITE(87177)), Value(function(w9230, "", 1, {q2_57710, K_57709}, 2))}; invoke(t129523, NM(1442), SITE(87178), t129524, uint32_t(3)); }); });
}
// lemonade 62180
Value w9288(const Call& c) { Globals& G = *now_; (void)c;     Value K_58035 = c[0]; Value q2_58036 = c[1]; Value T4_58037 = c[2]; 
Value P14_58038 = f89(K_58035, T4_58037, undefined);
if (truthy(({ const Value t130237[] = {K_58035}; call(G.out4_1740, undefined, t130237, uint32_t(1)); }))) {
(void)({ const Value t130238 = K_58035; ({ const Value t130239[] = {add(get(q2_58036, NM(81), SITE(87648)), Value(0.3)), add(get(q2_58036, NM(74), SITE(87649)), Value(0.5)), ({ const Value t130240[] = {K_58035, get(q2_58036, NM(78), SITE(87650)), made(SHAPE(1492), {Value(1.0), Value(0.78)})}; call(G.kids_271, undefined, t130240, uint32_t(3)); })}; invoke(t130238, NM(96), SITE(87651), t130239, uint32_t(3)); }); });
}
(void)({ const Value t130241 = P14_58038; ({ const Value t130242[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t130241, NM(204), SITE(87652), t130242, uint32_t(5)); }); });
(void)({ const Value t130243[] = {P14_58038, TX(7045), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board4_1749, undefined, t130243, uint32_t(7)); });
(void)({ const Value t130244 = P14_58038; ({ const Value t130245[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t130244, NM(215), SITE(87653), t130245, uint32_t(5)); }); });
if (!truthy(({ const Value t130246[] = {K_58035}; call(G.out4_1740, undefined, t130246, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t130247 = K_58035; ({ const Value t130248[] = {Value((num(get(q2_58036, NM(81), SITE(87654))) - 1.5)), get(q2_58036, NM(74), SITE(87655)), ({ const Value t130249[] = {K_58035, add(get(q2_58036, NM(78), SITE(87656)), Value(1.0)), made(SHAPE(1161), {Value(1.0), TX(940)})}; call(G.kids_271, undefined, t130249, uint32_t(3)); })}; invoke(t130247, NM(96), SITE(87657), t130248, uint32_t(3)); }); });
(void)({ const Value t130250[] = {K_58035, q2_58036, Value(1.9), made(SHAPE(175), {Value((-1.0)), TX(606)})}; call(G.one4_1743, undefined, t130250, uint32_t(4)); });
return undefined;
}
// sleddogs 62357
Value w9307(const Call& c) { Globals& G = *now_; (void)c;     Value K_58130 = c[0]; Value q2_58131 = c[1]; Value T4_58132 = c[2]; 
Value g_58133 = ({ const Value t130522[] = {K_58130, Value(160.0), Value(4.6), Value((num(({ const Value t130523 = T4_58132; ({ const Value t130524[] = {Value(1.0)}; invoke(t130523, NM(97), SITE(87823), t130524, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t130522, uint32_t(4)); }); Value d_58134 = ({ const Value t130525 = get(g_58133, NM(85), SITE(87824)); truthy(t130525) ? t130525 : Value(1.0); }); Value X_58135 = ({ Value t130526 = get(q2_58131, NM(81), SITE(87825)); add(t130526, get(g_58133, NM(0), SITE(87826))); }); const Value t130529 = listOf(({ const Value t130527 = T4_58132; ({ const Value t130528[] = {X_58135}; invoke(t130527, NM(6), SITE(87827), t130528, uint32_t(1)); }); })); Value x_58136 = element(t130529, 0.0); Value y_58137 = element(t130529, 1.0); Value P14_58138 = ({ Value t130531 = ({ Obj* t130530 = object(3); copyInto(t130530, T4_58132); t130530->put(NM(0), x_58136); t130530->put(NM(33), y_58137); Value{t130530}; }); f89(K_58130, t130531, made(SHAPE(171), {d_58134})); });
{ double e_58139 = 0.0;
for (; (e_58139 < 8.0); (e_58139 = (e_58139 + 1.0))) {
(void)({ const Value t130533 = K_58130; ({ const Value t130534[] = {TX(495), add(X_58135, Value((num(d_58134) * ({ double t130535 = (3.4 + (double(i32(e_58139) >> (u32(1.0) & 31)) * 1.6)); (t130535 + (double(i32(e_58139) & i32(1.0)) * 0.3)); })))), ({ Value t130536 = get(q2_58131, NM(74), SITE(87828)); add(t130536, Value((double(i32(e_58139) & i32(1.0)) * 0.5))); }), made(SHAPE(409), {d_58134, Value(({ double t130537 = (num(get(K_58130, NM(94), SITE(87829))) * 9.0); (t130537 + e_58139); })), ({ Value t130538 = listed({TX(7055), TX(7056), TX(7057), TX(754)}); element(t130538, Jmod(e_58139, 4.0)); }), TX(7058)})}; invoke(t130533, NM(914), SITE(87830), t130534, uint32_t(4)); }); });
} }
(void)({ const Value t130539 = P14_58138; ({ const Value t130540[] = {listed({listed({listed({Value(1.2), Value(0.5)}), listed({Value(9.4), Value(0.45)})})}), get(P14_58138, NM(196), SITE(87831)), Value(0.8)}; invoke(t130539, NM(205), SITE(87832), t130540, uint32_t(3)); }); });
(void)({ const Value t130541 = P14_58138; ({ const Value t130542[] = {listed({listed({listed({Value((-1.4)), Value(0.12)}), listed({Value(1.3), Value(0.12)}), listed({Value(1.6), Value(0.4)})}), listed({listed({Value((-1.2)), Value(0.12)}), listed({Value((-1.3)), Value(1.0)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(110.0), Value(74.0)}), Value(1.6)}; invoke(t130541, NM(205), SITE(87833), t130542, uint32_t(3)); }); });
(void)({ const Value t130543 = P14_58138; ({ const Value t130544[] = {Value((-0.6)), Value(0.4), Value(1.6), Value(0.4), listed({Value(60.0), Value(100.0), Value(130.0)})}; invoke(t130543, NM(204), SITE(87834), t130544, uint32_t(5)); }); });
(void)({ const Value t130545 = K_58130; ({ const Value t130546[] = {Value((num(X_58135) - (1.5 * num(d_58134)))), get(q2_58131, NM(74), SITE(87835)), ({ Obj* t130547 = object(4); copyInto(t130547, ({ const Value t130548 = K_58130; ({ const Value t130549[] = {get(q2_58131, NM(78), SITE(87836))}; invoke(t130548, NM(323), SITE(87837), t130549, uint32_t(1)); }); })); t130547->put(NM(85), d_58134); t130547->put(NM(115), Value(3.0)); t130547->put(NM(102), TX(7059)); Value{t130547}; })}; invoke(t130545, NM(96), SITE(87838), t130546, uint32_t(3)); }); });
return undefined;
}
// beachchairs 62399
Value w9312(const Call& c) { Globals& G = *now_; (void)c;     Value K_58164 = c[0]; Value q2_58165 = c[1]; Value T4_58166 = c[2]; 
if (!truthy(({ const Value t130603[] = {K_58164, q2_58165}; call(G.byWater_1738, undefined, t130603, uint32_t(2)); }))) {
return undefined;
}
if ((!truthy(({ const Value t130604[] = {K_58164}; call(G.day7_1742, undefined, t130604, uint32_t(1)); })) || less(get(get(K_58164, NM(91), SITE(87863)), NM(69), SITE(87864)), Value(0.3), 1))) {
return undefined;
}
Value P14_58167 = f89(K_58164, T4_58166, undefined);
{ double e_58168 = 0.0;
for (; (e_58168 < 4.0); (e_58168 = (e_58168 + 1.0))) {
{
double a2_58169 = ((-4.0) + (e_58168 * 2.2));
(void)({ const Value t130606 = P14_58167; ({ const Value t130607[] = {listed({listed({listed({Value((a2_58169 - 0.44)), Value(0.42)}), listed({Value((a2_58169 + 0.26)), Value(0.34)}), listed({Value((a2_58169 + 0.56)), Value(1.15)})}), listed({listed({Value((a2_58169 - 0.4)), Value(0.0)}), listed({Value((a2_58169 - 0.4)), Value(0.42)})}), listed({listed({Value((a2_58169 + 0.3)), Value(0.0)}), listed({Value((a2_58169 + 0.24)), Value(0.36)})}), listed({listed({Value((a2_58169 - 0.44)), Value(0.66)}), listed({Value((a2_58169 + 0.38)), Value(0.62)})})}), ({ Value t130608 = listed({listed({Value(200.0), Value(100.0), Value(70.0)}), listed({Value(110.0), Value(140.0), Value(120.0)})}); element(t130608, double(i32(e_58168) & i32(1.0))); }), Value(Jmax(1.4, (0.07 * num(get(T4_58166, NM(191), SITE(87865))))))}; invoke(t130606, NM(205), SITE(87866), t130607, uint32_t(3)); }); });
if (!(e_58168 == 2.0)) {
(void)({ const Value t130609[] = {K_58164, q2_58165, Value((a2_58169 + 0.06)), made(SHAPE(1540), {({ Value t130610 = listed({TX(992), TX(847), TX(847), TX(990)}); element(t130610, e_58168); }), ((e_58168 == 3.0) ? TX(795) : ({ 0.0; undefined; })), Value((-1.0)), Value((truthy(double(i32(e_58168) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_58168)}; call(G.doer_1745, undefined, t130609, uint32_t(5)); });
}
}
} }
return undefined;
}
// bearbin 62409
Value w9313(const Call& c) { (void)c;     Value K_58170 = c[0]; Value q2_58171 = c[1]; Value T4_58172 = c[2]; 
Value P14_58173 = f89(K_58170, T4_58172, undefined);
(void)({ const Value t130611 = P14_58173; ({ const Value t130612[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(1.4), listed({Value(110.0), Value(84.0), Value(64.0)})}; invoke(t130611, NM(204), SITE(87867), t130612, uint32_t(5)); }); });
(void)({ const Value t130613 = P14_58173; ({ const Value t130614[] = {Value((-1.1)), Value(1.4), Value(2.2), Value(0.14), listed({Value(88.0), Value(68.0), Value(54.0)})}; invoke(t130613, NM(204), SITE(87868), t130614, uint32_t(5)); }); });
(void)({ const Value t130615 = P14_58173; ({ const Value t130616[] = {TX(7066), Value((-0.3)), Value(0.72), Value(0.44), listed({Value(236.0), Value(206.0), Value(110.0)})}; invoke(t130615, NM(60), SITE(87869), t130616, uint32_t(5)); }); });
(void)({ const Value t130617 = P14_58173; ({ const Value t130618[] = {listed({listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(1.0), Value(0.5)})})}), listed({Value(88.0), Value(68.0), Value(54.0)}), Value(1.0)}; invoke(t130617, NM(205), SITE(87870), t130618, uint32_t(3)); }); });
{ double e_58174 = 0.0;
for (; (e_58174 < 3.0); (e_58174 = (e_58174 + 1.0))) {
(void)({ const Value t130620 = P14_58173; ({ const Value t130621[] = {listed({listed({listed({Value((0.5 + (e_58174 * 0.13))), Value(1.2)}), listed({Value((0.42 + (e_58174 * 0.13))), Value(0.6)})})}), listed({Value(190.0), Value(160.0), Value(130.0)}), Value(0.8)}; invoke(t130620, NM(205), SITE(87871), t130621, uint32_t(3)); }); });
} }
return undefined;
}
// beehives 62774
Value w9358(const Call& c) { Globals& G = *now_; (void)c;     Value K_58409 = c[0]; Value q2_58410 = c[1]; Value T4_58411 = c[2]; 
Value P14_58412 = f89(K_58409, T4_58411, undefined);
{ double e_58413 = 0.0;
for (; (e_58413 < 6.0); (e_58413 = (e_58413 + 1.0))) {
{
double a2_58414 = ((-3.4) + (e_58413 * 1.15)); double h4_58415 = (2.0 + double(i32(num(({ double t131180 = (e_58413 * 7.0); add(Value(t131180), get(q2_58410, NM(78), SITE(88209))); }))) & i32(1.0)));
{ double r_58416 = 0.0;
for (; (r_58416 < h4_58415); (r_58416 = (r_58416 + 1.0))) {
(void)({ const Value t131182 = P14_58412; ({ const Value t131183[] = {Value(a2_58414), Value((0.15 + (r_58416 * 0.42))), Value(0.8), Value(0.42), ({ Value t131185 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t131185, Jmod(({ double t131184 = e_58413; (t131184 + r_58416); }), 3.0)); })}; invoke(t131182, NM(204), SITE(88210), t131183, uint32_t(5)); }); });
} }
(void)({ const Value t131186 = P14_58412; ({ const Value t131187[] = {Value((a2_58414 - 0.05)), Value((0.15 + (h4_58415 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t131186, NM(204), SITE(88211), t131187, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t131188[] = {K_58409}; call(G.out4_1740, undefined, t131188, uint32_t(1)); }))) {
{
(void)({ const Value t131189[] = {K_58409, q2_58410, Value(4.6), made(SHAPE(1521), {Value((-1.0)), TX(7104), TX(7104), Value(2.0), TX(7104), TX(608)})}; call(G.one4_1743, undefined, t131189, uint32_t(4)); });
{ double e_58417 = 0.0;
for (; (e_58417 < 8.0); (e_58417 = (e_58417 + 1.0))) {
(void)({ const Value t131191 = P14_58412; ({ const Value t131192[] = {Value(({ double t131195 = ((-2.6) + (5.0 * num(({ const Value t131193[] = {Value(e_58417), Value(2.0)}; call(G.hash_29, undefined, t131193, uint32_t(2)); })))); (t131195 + (0.4 * std::sin(({ double t131194 = (num(get(K_58409, NM(94), SITE(88212))) * 3.0); (t131194 + (e_58417 * 2.0)); })))); })), Value(({ double t131198 = (1.5 + (0.7 * num(({ const Value t131196[] = {Value(e_58417), Value(3.0)}; call(G.hash_29, undefined, t131196, uint32_t(2)); })))); (t131198 + (0.3 * std::sin(({ double t131197 = (num(get(K_58409, NM(94), SITE(88213))) * 4.0); (t131197 + e_58417); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t131191, NM(207), SITE(88214), t131192, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// stick2 64193
Value w9455(const Call& c) { (void)c;     Value x02_58963 = c[0]; Value y02_58964 = c[1]; Value x12_58965 = c[2]; Value y12_58966 = c[3]; Value w0_58967 = c[4]; Value t132631 = c[5]; if (t132631.undef()) t132631 = w0_58967; Value w1_58968 = t132631; 
double d_58969 = ({ const double t132633 = ({ double t132632 = (num(x12_58965) - num(x02_58963)); Jhypot(t132632, (num(y12_58966) - num(y02_58964))); }); truthy(t132633) ? t132633 : 1.0; }); double a2_58970 = ((-(num(y12_58966) - num(y02_58964))) / d_58969); double b_58971 = ((num(x12_58965) - num(x02_58963)) / d_58969);
return listed({listed({add(x02_58963, Value((a2_58970 * num(w0_58967)))), add(y02_58964, Value((b_58971 * num(w0_58967))))}), listed({add(x12_58965, Value((a2_58970 * num(w1_58968)))), add(y12_58966, Value((b_58971 * num(w1_58968))))}), listed({Value((num(x12_58965) - (a2_58970 * num(w1_58968)))), Value((num(y12_58966) - (b_58971 * num(w1_58968))))}), listed({Value((num(x02_58963) - (a2_58970 * num(w0_58967)))), Value((num(y02_58964) - (b_58971 * num(w0_58967))))})});
}
// h4 64366
Value f9482(double n4_59162, Value s2_59156) { Globals& G = *now_; 
return ({ const Value t132882[] = {s2_59156, Value(n4_59162)}; call(G.hash_29, undefined, t132882, uint32_t(2)); });
}
// r 64788
Value f9558(double e_59401, Value T4_59393, Box* j_59396) { 
return ({ const Value t133204 = T4_59393; ({ const Value t133205[] = {Value(((80.0 + (num(j_59396->v) * 5.0)) + e_59401))}; invoke(t133204, NM(97), SITE(89319), t133205, uint32_t(1)); }); });
}
// function 64858
Value w9575(const Call& c) { (void)c;   const Value T4_59462 = c.fn->held_()[0];  Value o_59465 = c[0]; 
return ({ const Value t133324 = T4_59462; ({ const Value t133325[] = {o_59465}; invoke(t133324, NM(134), SITE(89396), t133325, uint32_t(1)); }); });
}
// rocks2 65348
Value w9640(const Call& c) { Globals& G = *now_; (void)c;     Value K_59809 = c[0]; Value P14_59810 = c[1]; Value mat5_59811 = c[2]; Value l_59812 = c[3]; Value s2_59813 = c[4]; Value t134372 = c[5]; if (t134372.undef()) t134372 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_59814 = t134372; 
for (Walk t134373(l_59812); t134373.next();) { const Value t134374 = listOf(t134373.now()); Value x_59815 = element(t134374, 0.0); Value y_59816 = element(t134374, 1.0); Value r_59817 = element(t134374, 2.0); Value t134375 = element(t134374, 3.0); if (t134375.undef()) t134375 = Value(0.8); Value k_59818 = t134375;
{
double n3_59819 = 11.0; Value g_59820 = Value(array());
{ double e_59821 = 0.0;
for (; (e_59821 < n3_59819); (e_59821 = (e_59821 + 1.0))) {
{
double a2_59822 = ({ double t134377 = (e_59821 / n3_59819); (t134377 * G.TAU34_1823); }); double q2_59823 = (num(r_59817) * (0.9 + (0.2 * num(({ const Value t134378[] = {s2_59813, Value(e_59821), Value(Jround(({ double t134379 = (num(x_59815) * 7.0); (t134379 + (num(y_59816) * 13.0)); })))}; call(G.hash_29, undefined, t134378, uint32_t(3)); })))));
(void)({ const Value t134380 = g_59820; ({ const Value t134381[] = {listed({add(x_59815, Value((std::cos(a2_59822) * q2_59823))), Value(Jmax((-0.2), num(add(y_59816, Value(((std::sin(a2_59822) * q2_59823) * num(k_59818)))))))})}; invoke(t134380, NM(5), SITE(90067), t134381, uint32_t(1)); }); });
}
} }
(void)({ const Value t134382 = P14_59810; ({ const Value t134383[] = {g_59820, ({ const Value t134384[] = {({ const Value t134385 = K_59809; ({ const Value t134386[] = {col_59814, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t134387[] = {s2_59813, Value(Jround(({ double t134388 = (num(x_59815) * 5.0); (t134388 + (num(r_59817) * 9.0)); })))}; call(G.hash_29, undefined, t134387, uint32_t(2)); }))))}; invoke(t134385, NM(189), SITE(90068), t134386, uint32_t(3)); }); })}; call(mat5_59811, undefined, t134384, uint32_t(1)); })}; invoke(t134382, NM(203), SITE(90069), t134383, uint32_t(2)); }); });
(void)({ const Value t134389 = P14_59810; ({ const Value t134390[] = {listed({listed({add(x_59815, Value((num(r_59817) * 0.15))), add(y_59816, Value(((num(r_59817) * 0.75) * num(k_59818))))}), listed({add(x_59815, Value((num(r_59817) * 0.7))), add(y_59816, Value(((num(r_59817) * 0.55) * num(k_59818))))}), listed({add(x_59815, Value((num(r_59817) * 0.95))), y_59816}), listed({add(x_59815, Value((num(r_59817) * 0.7))), Value(Jmax((-0.2), (num(y_59816) - ((num(r_59817) * 0.6) * num(k_59818)))))}), listed({add(x_59815, Value((num(r_59817) * 0.1))), Value(Jmax((-0.2), (num(y_59816) - ((num(r_59817) * 0.8) * num(k_59818)))))}), listed({add(x_59815, Value((num(r_59817) * 0.45))), y_59816})}), ({ const Value t134391 = K_59809; ({ const Value t134392[] = {G.BLACK8_1826, Value(0.15)}; invoke(t134391, NM(188), SITE(90070), t134392, uint32_t(2)); }); }), Value(false)}; invoke(t134389, NM(203), SITE(90071), t134390, uint32_t(3)); }); });
}
}
return undefined;
}
// function 65751
Value w9690(const Call& c) { (void)c;   const Value P14_60085 = c.fn->held_()[0]; const Value wood4_60080 = c.fn->held_()[1]; const Value T4_60079 = c.fn->held_()[2]; Box* e_60084 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t135290 = P14_60085; ({ const Value t135291[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood4_60080}; invoke(t135290, NM(204), SITE(90715), t135291, uint32_t(5)); }); });
{ double q2_60090 = 0.0;
for (; (q2_60090 < 6.0); (q2_60090 = (q2_60090 + 1.0))) {
{
Value c2_60091 = ({ const Value t135293 = T4_60079; ({ const Value t135294[] = {({ Value t135296 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(112.0), Value(160.0), Value(70.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t135296, Jmod(num(({ double t135295 = q2_60090; add(Value(t135295), e_60084->v); })), 6.0)); })}; invoke(t135293, NM(197), SITE(90716), t135294, uint32_t(1)); }); });
(void)({ const Value t135297 = P14_60085; ({ const Value t135298[] = {listed({listed({Value(((-1.8) + (q2_60090 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_60090 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_60090 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_60090 * 0.62))), Value(0.72)})}), c2_60091, Value(less(get(P14_60085, NM(191), SITE(90717)), Value(7.0), 1))}; invoke(t135297, NM(203), SITE(90718), t135298, uint32_t(3)); }); });
}
} }
return undefined;
}
// roof 66487
Value w9727(const Call& c) { Globals& G = *now_; (void)c;     Value K_60329 = c[0]; Value i_60330 = c[1]; Value B8_60331 = c[2]; Value T4_60332 = c[3]; Value box10_60333 = c[4]; 
Value k_60334 = ({ const Value t136072[] = {i_60330}; call(G.look2_1871, undefined, t136072, uint32_t(1)); }); Value P14_60335 = ({ const Value t136073[] = {K_60329, ({ const Value t136074 = B8_60331; ({ const Value t136075[] = {Value(0.0)}; invoke(t136074, NM(76), SITE(91226), t136075, uint32_t(1)); }); }), ({ const Value t136076 = B8_60331; ({ const Value t136077[] = {Value(0.0)}; invoke(t136076, NM(198), SITE(91227), t136077, uint32_t(1)); }); }), get(B8_60331, NM(191), SITE(91228)), get(T4_60332, NM(196), SITE(91229))}; call(G.pen3_1569, undefined, t136073, uint32_t(5)); }); Value F6_60336 = ({ const Value t136078[] = {Value(22.0)}; call(box10_60333, undefined, t136078, uint32_t(1)); }); double y_60337 = 4.5; const Value t136079 = K_60329; needObject(t136079); Value c2_60339 = get(t136079, NM(99), SITE(91230)); Value L2_60340 = get(t136079, NM(190), SITE(91231));
if (equal(k_60334, TX(7248))) {
{
Value wood4_60347 = f9728(listed({Value(116.0), Value(86.0), Value(64.0)}), K_60329, T4_60332);
(void)f9730(12.4, listed({Value(120.0), Value(94.0), Value(70.0)}), c2_60339, B8_60331, y_60337, F6_60336, K_60329, T4_60332, L2_60340);
for (Walk t136080(listed({Value((-11.5)), Value(11.5)})); t136080.next();) { Value a2_60349 = t136080.now();
(void)({ const Value t136081 = P14_60335; ({ const Value t136082[] = {Value((num(a2_60349) - 0.2)), Value(0.0), Value(0.4), Value(y_60337), wood4_60347}; invoke(t136081, NM(204), SITE(91232), t136082, uint32_t(5)); }); });
}
Value l_60348 = listed({listed({Value((-13.6)), Value((y_60337 - 0.35))}), listed({Value((-8.6)), Value((y_60337 + 2.6))}), listed({Value(0.0), Value((y_60337 + 3.5))}), listed({Value(8.6), Value((y_60337 + 2.6))}), listed({Value(13.6), Value((y_60337 - 0.35))})});
{ double e_60350 = 0.0;
for (; (e_60350 <= 26.0); (e_60350 = (e_60350 + 1.0))) {
(void)({ const Value t136084 = l_60348; ({ const Value t136085[] = {listed({Value((13.2 - (e_60350 * 1.02))), Value(((y_60337 - 0.1) - (truthy(double(i32(e_60350) & i32(1.0))) ? 0.2 : 0.0)))})}; invoke(t136084, NM(5), SITE(91233), t136085, uint32_t(1)); }); });
} }
(void)({ const Value t136086 = P14_60335; ({ const Value t136087[] = {l_60348, f9728(listed({Value(176.0), Value(146.0), Value(96.0)}), K_60329, T4_60332)}; invoke(t136086, NM(203), SITE(91234), t136087, uint32_t(2)); }); });
(void)({ const Value t136088 = P14_60335; ({ const Value t136089[] = {({ const Value t136090 = listed({Value((-11.0)), Value((-7.0)), Value((-3.0)), Value(1.0), Value(5.0), Value(9.0)}); ({ const Value t136091[] = {Value(function(w9731, "", 1, {Value(y_60337)}, 2))}; invoke(t136090, NM(41), SITE(91235), t136091, uint32_t(1)); }); }), ({ const Value t136092 = K_60329; ({ const Value t136093[] = {G.BLACK8_1826, Value(0.15)}; invoke(t136092, NM(188), SITE(91236), t136093, uint32_t(2)); }); }), Value(0.8)}; invoke(t136088, NM(205), SITE(91237), t136089, uint32_t(3)); }); });
(void)({ const Value t136094 = P14_60335; ({ const Value t136095[] = {listed({listed({Value((-3.0)), Value((y_60337 + 3.1))}), listed({Value((-2.6)), Value((y_60337 + 3.7))}), listed({Value(2.6), Value((y_60337 + 3.7))}), listed({Value(3.0), Value((y_60337 + 3.1))})}), f9728(listed({Value(134.0), Value(104.0), Value(70.0)}), K_60329, T4_60332)}; invoke(t136094, NM(203), SITE(91238), t136095, uint32_t(2)); }); });
}
} else {
if (equal(k_60334, TX(1654))) {
{
(void)f9730(12.4, listed({Value(176.0), Value(172.0), Value(158.0)}), c2_60339, B8_60331, y_60337, F6_60336, K_60329, T4_60332, L2_60340);
for (Walk t136096(listed({Value((-11.5)), Value(11.5)})); t136096.next();) { Value a2_60353 = t136096.now();
(void)({ const Value t136097 = P14_60335; ({ const Value t136098[] = {Value((num(a2_60353) - 0.16)), Value(0.0), Value(0.32), Value(y_60337), f9728(listed({Value(214.0), Value(206.0), Value(186.0)}), K_60329, T4_60332)}; invoke(t136097, NM(204), SITE(91239), t136098, uint32_t(5)); }); });
}
(void)({ const Value t136099 = P14_60335; ({ const Value t136100[] = {listed({listed({Value((-13.4)), Value((y_60337 - 0.1))}), listed({Value((-12.2)), Value((y_60337 + 1.5))}), listed({Value(12.2), Value((y_60337 + 1.5))}), listed({Value(13.4), Value((y_60337 - 0.1))})}), f9728(listed({Value(150.0), Value(82.0), Value(62.0)}), K_60329, T4_60332)}; invoke(t136099, NM(203), SITE(91240), t136100, uint32_t(2)); }); });
Value l_60352 = Value(array());
{ double a2_60354 = (-12.6);
for (; (a2_60354 < 12.8); (void)(a2_60354 = (a2_60354 + 0.9))) {
(void)({ const Value t136102 = l_60352; ({ const Value t136103[] = {listed({listed({Value((a2_60354 * 1.03)), Value(y_60337)}), listed({Value((a2_60354 * 0.95)), Value((y_60337 + 1.45))})})}; invoke(t136102, NM(5), SITE(91241), t136103, uint32_t(1)); }); });
} }
(void)({ const Value t136104 = P14_60335; ({ const Value t136105[] = {l_60352, ({ const Value t136106 = K_60329; ({ const Value t136107[] = {G.BLACK8_1826, Value(0.16)}; invoke(t136106, NM(188), SITE(91242), t136107, uint32_t(2)); }); }), Value(0.7)}; invoke(t136104, NM(205), SITE(91243), t136105, uint32_t(3)); }); });
}
} else {
{
Value w_60355 = f9728(listed({Value(232.0), Value(224.0), Value(202.0)}), K_60329, T4_60332);
for (Walk t136108(listed({Value((-11.5)), Value(11.5)})); t136108.next();) { Value a2_60357 = t136108.now();
{
(void)({ const Value t136109 = P14_60335; ({ const Value t136110[] = {Value((num(a2_60357) - 0.3)), Value(0.0), Value(0.6), Value(y_60337), w_60355}; invoke(t136109, NM(204), SITE(91244), t136110, uint32_t(5)); }); });
(void)({ const Value t136111 = P14_60335; ({ const Value t136112[] = {Value((num(a2_60357) - 0.3)), Value(0.0), Value(0.6), Value(1.2), f9728(get(T4_60332, NM(833), SITE(91245)), K_60329, T4_60332), Value(false)}; invoke(t136111, NM(204), SITE(91246), t136112, uint32_t(6)); }); });
}
}
(void)f9730(13.0, listed({Value(206.0), Value(200.0), Value(184.0)}), c2_60339, B8_60331, y_60337, F6_60336, K_60329, T4_60332, L2_60340);
(void)({ const Value t136113 = P14_60335; ({ const Value t136114[] = {Value((-13.5)), Value((y_60337 - 0.1)), Value(27.0), Value(1.35), w_60355}; invoke(t136113, NM(204), SITE(91247), t136114, uint32_t(5)); }); });
(void)({ const Value t136115 = P14_60335; ({ const Value t136116[] = {Value((-13.5)), Value((y_60337 - 0.1)), Value(27.0), Value(0.34), f9728(get(T4_60332, NM(833), SITE(91248)), K_60329, T4_60332), Value(false)}; invoke(t136115, NM(204), SITE(91249), t136116, uint32_t(6)); }); });
double n3_60356 = 18.0;
{ double e_60358 = 0.0;
for (; (e_60358 < n3_60356); (e_60358 = (e_60358 + 1.0))) {
{
double a2_60359 = ((-13.5) + ((27.0 * e_60358) / n3_60356));
(void)({ const Value t136118 = P14_60335; ({ const Value t136119[] = {listed({listed({Value(a2_60359), Value((y_60337 + 0.34))}), listed({Value((a2_60359 + 0.75)), Value((y_60337 + 1.02))}), listed({Value((a2_60359 + 1.5)), Value((y_60337 + 0.34))})}), f9728(((Jmod(e_60358, 3.0) == 0.0) ? listed({Value(58.0), Value(116.0), Value(120.0)}) : ((Jmod(e_60358, 3.0) == 1.0) ? listed({Value(220.0), Value(158.0), Value(56.0)}) : listed({Value(190.0), Value(76.0), Value(56.0)}))), K_60329, T4_60332), Value(false)}; invoke(t136118, NM(203), SITE(91250), t136119, uint32_t(3)); }); });
}
} }
}
}
}
if (less(get(L2_60340, NM(179), SITE(91251)), Value(0.01), 1)) {
for (Walk t136120(listed({Value((-8.0)), Value(0.0), Value(8.0)})); t136120.next();) { Value a2_60360 = t136120.now();
(void)({ const Value t136121[] = {K_60329, ({ const Value t136122 = P14_60335; ({ const Value t136123[] = {a2_60360}; invoke(t136122, NM(76), SITE(91252), t136123, uint32_t(1)); }); }), ({ const Value t136124 = P14_60335; ({ const Value t136125[] = {Value((y_60337 - 0.3))}; invoke(t136124, NM(198), SITE(91253), t136125, uint32_t(1)); }); }), Value((5.0 * num(get(B8_60331, NM(191), SITE(91254))))), G.WARM9_1825, Value((0.34 * num(get(L2_60340, NM(179), SITE(91255)))))}; call(G.glow_1570, undefined, t136121, uint32_t(6)); });
}
}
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
// function 72476
Value w10178(const Call& c) { (void)c;     Value __63296 = c[0]; Value e_63297 = c[1]; 
return listed({Value(((-20.5) + (num(e_63297) * 6.6))), Value(2.2)});
}
// seaweed 72574
Value w10189(const Call& c) { Globals& G = *now_; (void)c;     Value K_63363 = c[0]; Value i_63364 = c[1]; Value T4_63365 = c[2]; 
const Value t144623 = K_63363; needObject(t144623); Value c2_63366 = get(t144623, NM(99), SITE(96493));
{ double j_63367 = 0.0;
for (; (j_63367 < 4.0); (j_63367 = (j_63367 + 1.0))) {
{
Value z_63368 = ({ Value t144625 = get(i_63364, NM(74), SITE(96494)); add(t144625, Value((j_63367 * 9.0))); }); double m3_63369 = ({ Value t144626 = get(K_63363, NM(154), SITE(96495)); (num(t144626) / num(add(z_63368, get(K_63363, NM(249), SITE(96496))))); }); Value y_63370 = ({ const Value t144627 = K_63363; ({ const Value t144628[] = {Value(0.0), z_63368}; invoke(t144627, NM(261), SITE(96497), t144628, uint32_t(2)); }); });
(void)({ const Value t144629 = c2_63366; invoke(t144629, NM(132), SITE(96498), nullptr, uint32_t(0)); });
{ double e_63371 = (-14.0);
for (; (e_63371 <= 14.0); (e_63371 = (e_63371 + 1.0))) {
{
Value x_63372 = ({ const Value t144631 = K_63363; ({ const Value t144632[] = {({ Value t144634 = ({ Value t144633 = get(i_63364, NM(81), SITE(96499)); add(t144633, Value((e_63371 * 3.0))); }); add(t144634, Value((double(i32(j_63367) & i32(1.0)) * 1.5))); }), z_63368}; invoke(t144631, NM(260), SITE(96500), t144632, uint32_t(2)); }); });
(void)({ const Value t144635 = c2_63366; ({ const Value t144636[] = {x_63372, y_63370}; invoke(t144635, NM(139), SITE(96501), t144636, uint32_t(2)); }); });
(void)({ const Value t144637 = c2_63366; ({ const Value t144638[] = {x_63372, Value((num(y_63370) - (0.7 * m3_63369)))}; invoke(t144637, NM(138), SITE(96502), t144638, uint32_t(2)); }); });
}
} }
(void)({ const Value t144641 = ({ const Value t144639 = T4_63365; ({ const Value t144640[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t144639, NM(197), SITE(96503), t144640, uint32_t(1)); }); }); set(c2_63366, NM(131), t144641, SITE(96504)); t144641; });
(void)({ const double t144642 = Jmax(0.8, (0.08 * m3_63369)); set(c2_63366, NM(135), Value(t144642), SITE(96505)); t144642; });
(void)({ const Value t144643 = c2_63366; invoke(t144643, NM(136), SITE(96506), nullptr, uint32_t(0)); });
(void)({ const Value t144644 = c2_63366; invoke(t144644, NM(132), SITE(96507), nullptr, uint32_t(0)); });
(void)({ const Value t144645 = c2_63366; ({ const Value t144646[] = {({ const Value t144647 = K_63363; ({ const Value t144648[] = {Value((num(get(i_63364, NM(81), SITE(96508))) - 42.0)), z_63368}; invoke(t144647, NM(260), SITE(96509), t144648, uint32_t(2)); }); }), Value((num(y_63370) - (0.3 * m3_63369)))}; invoke(t144645, NM(139), SITE(96510), t144646, uint32_t(2)); }); });
(void)({ const Value t144649 = c2_63366; ({ const Value t144650[] = {({ const Value t144651 = K_63363; ({ const Value t144652[] = {add(get(i_63364, NM(81), SITE(96511)), Value(42.0)), z_63368}; invoke(t144651, NM(260), SITE(96512), t144652, uint32_t(2)); }); }), Value((num(y_63370) - (0.3 * m3_63369)))}; invoke(t144649, NM(138), SITE(96513), t144650, uint32_t(2)); }); });
(void)({ const Value t144655 = ({ const Value t144653 = T4_63365; ({ const Value t144654[] = {listed({Value(116.0), Value(128.0), Value(74.0)})}; invoke(t144653, NM(197), SITE(96514), t144654, uint32_t(1)); }); }); set(c2_63366, NM(131), t144655, SITE(96515)); t144655; });
(void)({ const double t144656 = Jmax(1.0, (0.24 * m3_63369)); set(c2_63366, NM(135), Value(t144656), SITE(96516)); t144656; });
(void)({ const Value t144657 = c2_63366; invoke(t144657, NM(136), SITE(96517), nullptr, uint32_t(0)); });
if ((less(({ const Value t144658[] = {K_63363, ({ Value t144659 = get(i_63364, NM(72), SITE(96518)); add(t144659, Value(j_63367)); })}; call(G.day10_1819, undefined, t144658, uint32_t(2)); }), Value(0.4), 1) && (m3_63369 > 2.0))) {
{
double X_63373 = ({ double t144660 = (num(get(i_63364, NM(81), SITE(96519))) - 24.0); (t144660 + (j_63367 * 15.0)); }); Value q2_63374 = ({ const Value t144661 = T4_63365; ({ const Value t144662[] = {({ Value t144664 = G.STRONG_1827; element(t144664, Jmod(num(({ double t144663 = (j_63367 * 2.0); add(Value(t144663), get(i_63364, NM(72), SITE(96520))); })), 7.0)); })}; invoke(t144661, NM(197), SITE(96521), t144662, uint32_t(1)); }); }); Value P14_63375 = ({ const Value t144665[] = {K_63363, ({ const Value t144666 = K_63363; ({ const Value t144667[] = {Value(X_63373), z_63368}; invoke(t144666, NM(260), SITE(96522), t144667, uint32_t(2)); }); }), y_63370, Value(m3_63369), get(T4_63365, NM(195), SITE(96523)), Value((truthy(double(i32(j_63367) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen4_1916, undefined, t144665, uint32_t(6)); });
(void)({ const Value t144668 = P14_63375; ({ const Value t144669[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_63374}; invoke(t144668, NM(203), SITE(96524), t144669, uint32_t(2)); }); });
(void)({ const Value t144670 = P14_63375; ({ const Value t144671[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t144672 = T4_63365; ({ const Value t144673[] = {({ Value t144675 = G.STRONG_1827; element(t144675, Jmod(num(({ double t144674 = ((j_63367 * 2.0) + 3.0); add(Value(t144674), get(i_63364, NM(72), SITE(96525))); })), 7.0)); })}; invoke(t144672, NM(197), SITE(96526), t144673, uint32_t(1)); }); })}; invoke(t144670, NM(203), SITE(96527), t144671, uint32_t(2)); }); });
(void)({ const Value t144676 = P14_63375; ({ const Value t144677[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t144678 = T4_63365; ({ const Value t144679[] = {({ Value t144680 = G.STRONG_1827; element(t144680, Jmod((j_63367 + 5.0), 7.0)); })}; invoke(t144678, NM(197), SITE(96528), t144679, uint32_t(1)); }); })}; invoke(t144676, NM(207), SITE(96529), t144677, uint32_t(4)); }); });
(void)({ const Value t144681 = P14_63375; ({ const Value t144682[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t144683 = T4_63365; ({ const Value t144684[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t144683, NM(197), SITE(96530), t144684, uint32_t(1)); }); }), Value(1.2)}; invoke(t144681, NM(205), SITE(96531), t144682, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// dryDay2 73039
Value w10244(const Call& c) { Globals& G = *now_; (void)c;     Value e_63711 = c[0]; 
return ({ const Value t145613 = ({ const Value t145612[] = {e_63711}; call(G.day11_2061, undefined, t145612, uint32_t(1)); }); !truthy(t145613) ? t145613 : Value(less(get(get(e_63711, NM(91), SITE(97138)), NM(69), SITE(97139)), Value(0.1), 0)); });
}
// species 73365
Value w10273(const Call& c) { (void)c;     Value r_63828 = c[0]; 
return (less(r_63828, Value(0.2), 0) ? listed({TX(7233), Value(7.0), Value(14.0)}) : (less(r_63828, Value(0.36), 0) ? listed({TX(7352), Value(7.0), Value(13.0)}) : (less(r_63828, Value(0.58), 0) ? listed({TX(7348), Value(7.0), Value(13.0)}) : (less(r_63828, Value(0.72), 0) ? listed({TX(7213), Value(8.0), Value(15.0)}) : (less(r_63828, Value(0.9), 0) ? listed({TX(7353), Value(1.8), Value(3.6)}) : listed({TX(7349), Value(2.0), Value(4.0)}))))));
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
// function 74888
Value w10396(const Call& c) { Globals& G = *now_; (void)c;     Value e_64207 = c[0]; 
return ({ const Value t146627 = ({ const Value t146626[] = {e_64207}; call(G.day12_2117, undefined, t146626, uint32_t(1)); }); !truthy(t146627) ? t146627 : Value(less(get(get(e_64207, NM(91), SITE(97629)), NM(463), SITE(97630)), Value(0.1), 0)); });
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
// function 77541
Value w10582(const Call& c) { (void)c;   const Value T4_65349 = c.fn->held_()[0];  Value q22_65357 = c[0]; 
return ({ const Value t149949 = T4_65349; ({ const Value t149950[] = {q22_65357}; invoke(t149949, NM(134), SITE(99666), t149950, uint32_t(1)); }); });
}
// f3 79175
Value f10690(Value q2_66012, Value mat5_66005) { 
return ({ const Value t151824[] = {q2_66012}; call(mat5_66005, undefined, t151824, uint32_t(1)); });
}
// yachtrow 80500
Value w10828(const Call& c) { Globals& G = *now_; (void)c;     Value K_66878 = c[0]; Value i_66879 = c[1]; Value T4_66880 = c[2]; 
Value mat5_66881 = ({ const Value t154475[] = {K_66878}; call(G.near6_1913, undefined, t154475, uint32_t(1)); }); Value z_66882 = get(i_66879, NM(74), SITE(102200)); double m3_66883 = ({ Value t154476 = get(K_66878, NM(154), SITE(102201)); (num(t154476) / num(add(z_66882, get(K_66878, NM(249), SITE(102202))))); }); const Value t154477 = K_66878; needObject(t154477); Value L2_66884 = get(t154477, NM(190), SITE(102203)); Value night10_66885 = ({ const Value t154478 = L2_66884; ({ const Value t154479[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t154478, NM(171), SITE(102204), t154479, uint32_t(4)); }); });
{ Box* e_66886 = box(Value(3.0));
for (bool t154480 = false;; t154480 = true) { if (t154480) { e_66886 = box(e_66886->v); (e_66886->v = Value((num(e_66886->v) - 1.0)));
 } if (!less(e_66886->v, Value(0.0), 3)) break;
{
double len_66888 = (30.0 + (26.0 * num(f10829(1.0, i_66879, e_66886)))); double a2_66889 = ((-96.0) + (num(e_66886->v) * 58.0)); double h4_66890 = (len_66888 / 34.0); Value P14_66891 = ({ const Value t154481[] = {K_66878, ({ const Value t154482 = K_66878; ({ const Value t154483[] = {add(get(i_66879, NM(81), SITE(102205)), Value(a2_66889)), z_66882}; invoke(t154482, NM(260), SITE(102206), t154483, uint32_t(2)); }); }), ({ const Value t154484 = K_66878; ({ const Value t154485[] = {Value((0.08 * std::sin(num(({ double t154486 = (num(get(K_66878, NM(94), SITE(102207))) * 0.7); add(Value(t154486), e_66886->v); }))))), z_66882}; invoke(t154484, NM(261), SITE(102208), t154485, uint32_t(2)); }); }), Value(m3_66883), get(T4_66880, NM(195), SITE(102209)), Value((truthy(double(i32(num(e_66886->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen4_1916, undefined, t154481, uint32_t(6)); }); Value hull6_66892 = ({ const Value t154487[] = {(less(f10829(2.0, i_66879, e_66886), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f10829(2.0, i_66879, e_66886), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_66881, undefined, t154487, uint32_t(1)); }); Value white2_66893 = ({ const Value t154488[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_66881, undefined, t154488, uint32_t(1)); }); Value win3_66894 = ({ const Value t154489 = K_66878; ({ const Value t154490[] = {({ const Value t154491 = K_66878; ({ const Value t154492[] = {({ const Value t154493 = L2_66884; ({ const Value t154494[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t154493, NM(229), SITE(102210), t154494, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night10_66885)))}; invoke(t154491, NM(189), SITE(102211), t154492, uint32_t(3)); }); })}; invoke(t154489, NM(188), SITE(102212), t154490, uint32_t(1)); }); });
(void)({ const double t154495 = 0.9; set(get(K_66878, NM(99), SITE(102213)), NM(135), Value(t154495), SITE(102214)); t154495; });
if ((({ Value t154498 = ({ const Value t154496 = P14_66891; ({ const Value t154497[] = {Value((-60.0))}; invoke(t154496, NM(76), SITE(102215), t154497, uint32_t(1)); }); }); less(t154498, add(get(K_66878, NM(264), SITE(102216)), Value(300.0)), 1); }) || ({ Value t154501 = ({ const Value t154499 = P14_66891; ({ const Value t154500[] = {Value(60.0)}; invoke(t154499, NM(76), SITE(102217), t154500, uint32_t(1)); }); }); less(t154501, Value((num(get(get(K_66878, NM(204), SITE(102218)), NM(0), SITE(102219))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t154502 = P14_66891; ({ const Value t154503[] = {listed({listed({Value(((-len_66888) / 2.0)), Value((-0.4))}), listed({Value((((-len_66888) / 2.0) - 0.4)), Value((2.4 * h4_66890))}), listed({Value((len_66888 * 0.28)), Value((2.8 * h4_66890))}), listed({Value((len_66888 / 2.0)), Value((4.0 * h4_66890))}), listed({Value((len_66888 * 0.4)), Value(0.4)}), listed({Value((len_66888 * 0.36)), Value((-0.4))})}), hull6_66892}; invoke(t154502, NM(203), SITE(102220), t154503, uint32_t(2)); }); });
(void)({ const Value t154504 = P14_66891; ({ const Value t154505[] = {listed({listed({listed({Value(((-len_66888) / 2.0)), Value(0.5)}), listed({Value((len_66888 * 0.39)), Value(0.7)})})}), ({ const Value t154506[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_66881, undefined, t154506, uint32_t(1)); }), Value(1.0)}; invoke(t154504, NM(205), SITE(102221), t154505, uint32_t(3)); }); });
(void)({ const Value t154507 = P14_66891; ({ const Value t154508[] = {listed({listed({listed({Value(((-len_66888) * 0.4)), Value((1.6 * h4_66890))}), listed({Value((len_66888 * 0.26)), Value((1.9 * h4_66890))})})}), win3_66894, Value(Jmax(1.2, (0.5 * m3_66883)))}; invoke(t154507, NM(205), SITE(102222), t154508, uint32_t(3)); }); });
(void)({ const Value t154509 = P14_66891; ({ const Value t154510[] = {listed({listed({Value(((-len_66888) * 0.42)), Value((2.5 * h4_66890))}), listed({Value(((-len_66888) * 0.4)), Value((4.7 * h4_66890))}), listed({Value((len_66888 * 0.16)), Value((4.7 * h4_66890))}), listed({Value((len_66888 * 0.27)), Value((2.8 * h4_66890))})}), white2_66893}; invoke(t154509, NM(203), SITE(102223), t154510, uint32_t(2)); }); });
(void)({ const Value t154511 = P14_66891; ({ const Value t154512[] = {listed({listed({Value(((-len_66888) * 0.36)), Value((3.0 * h4_66890))}), listed({Value(((-len_66888) * 0.36)), Value((4.2 * h4_66890))}), listed({Value((len_66888 * 0.14)), Value((4.2 * h4_66890))}), listed({Value((len_66888 * 0.22)), Value((3.1 * h4_66890))})}), win3_66894}; invoke(t154511, NM(203), SITE(102224), t154512, uint32_t(2)); }); });
(void)({ const Value t154513 = P14_66891; ({ const Value t154514[] = {listed({listed({Value(((-len_66888) * 0.3)), Value((4.7 * h4_66890))}), listed({Value(((-len_66888) * 0.28)), Value((6.7 * h4_66890))}), listed({Value((len_66888 * 0.04)), Value((6.7 * h4_66890))}), listed({Value((len_66888 * 0.13)), Value((4.7 * h4_66890))})}), white2_66893}; invoke(t154513, NM(203), SITE(102225), t154514, uint32_t(2)); }); });
(void)({ const Value t154515 = P14_66891; ({ const Value t154516[] = {listed({listed({Value(((-len_66888) * 0.22)), Value((5.1 * h4_66890))}), listed({Value(((-len_66888) * 0.22)), Value((6.2 * h4_66890))}), listed({Value((len_66888 * 0.02)), Value((6.2 * h4_66890))}), listed({Value((len_66888 * 0.09)), Value((5.1 * h4_66890))})}), win3_66894}; invoke(t154515, NM(203), SITE(102226), t154516, uint32_t(2)); }); });
if ((len_66888 > 42.0)) {
{
(void)({ const Value t154517 = P14_66891; ({ const Value t154518[] = {listed({listed({Value(((-len_66888) * 0.2)), Value((6.7 * h4_66890))}), listed({Value(((-len_66888) * 0.18)), Value((8.2 * h4_66890))}), listed({Value(((-len_66888) * 0.02)), Value((8.2 * h4_66890))}), listed({Value((len_66888 * 0.02)), Value((6.7 * h4_66890))})}), white2_66893}; invoke(t154517, NM(203), SITE(102227), t154518, uint32_t(2)); }); });
}
}
(void)({ const Value t154519 = P14_66891; ({ const Value t154520[] = {listed({listed({listed({Value(((-len_66888) * 0.1)), Value((6.7 * h4_66890))}), listed({Value(((-len_66888) * 0.13)), Value((11.0 * h4_66890))})}), listed({listed({Value(((-len_66888) * 0.16)), Value((9.4 * h4_66890))}), listed({Value(((-len_66888) * 0.08)), Value((9.4 * h4_66890))})})}), white2_66893, Value(1.4)}; invoke(t154519, NM(205), SITE(102228), t154520, uint32_t(3)); }); });
(void)({ const Value t154521 = P14_66891; ({ const Value t154522[] = {Value(((-len_66888) * 0.13)), Value((11.0 * h4_66890)), Value(0.2), ({ const Value t154523 = K_66878; ({ const Value t154524[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L2_66884, NM(179), SITE(102229))}; invoke(t154523, NM(188), SITE(102230), t154524, uint32_t(2)); }); }), Value(false)}; invoke(t154521, NM(207), SITE(102231), t154522, uint32_t(5)); }); });
if (less(night10_66885, Value(0.02), 1)) {
{
(void)({ const Value t154525 = P14_66891; ({ const Value t154526[] = {Value(((-len_66888) * 0.45)), Value((-0.5)), Value((len_66888 * 0.8)), Value(0.5), ({ const Value t154527 = K_66878; ({ const Value t154528[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night10_66885)))}; invoke(t154527, NM(188), SITE(102232), t154528, uint32_t(2)); }); }), Value(false)}; invoke(t154525, NM(204), SITE(102233), t154526, uint32_t(6)); }); });
(void)({ const Value t154529[] = {K_66878, ({ const Value t154530 = P14_66891; ({ const Value t154531[] = {Value(0.0)}; invoke(t154530, NM(76), SITE(102234), t154531, uint32_t(1)); }); }), ({ const Value t154532 = P14_66891; ({ const Value t154533[] = {Value((-0.4))}; invoke(t154532, NM(198), SITE(102235), t154533, uint32_t(1)); }); }), Value(((len_66888 * 0.4) * m3_66883)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night10_66885)))}; call(G.glow2_1917, undefined, t154529, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// day14 80552
Value w10832(const Call& c) { (void)c;     Value e_66913 = c[0]; 
return Value(less(get(e_66913, NM(179), SITE(102273)), Value(0.6), 0));
}
// fair3 80603
Value w10838(const Call& c) { Globals& G = *now_; (void)c;     Value e_66920 = c[0]; 
return ({ const Value t154608 = ({ const Value t154607 = ({ const Value t154606[] = {e_66920}; call(G.day15_2292, undefined, t154606, uint32_t(1)); }); !truthy(t154607) ? t154607 : Value(less(get(get(e_66920, NM(91), SITE(102281)), NM(69), SITE(102282)), Value(0.15), 0)); }); !truthy(t154608) ? t154608 : Value(less(get(get(e_66920, NM(91), SITE(102283)), NM(159), SITE(102284)), Value(0.85), 0)); });
}
// hx5 83255
Value w11092(const Call& c) { (void)c;     Value s2_67933 = c[0]; 
return ({ const Value t156581 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t156582[] = {Value(function(w11093, "", 1, {s2_67933}, 2))}; invoke(t156581, NM(41), SITE(103406), t156582, uint32_t(1)); }); });
}
// function 86076
Value w11218(const Call& c) { (void)c;   const Value l_68325 = c.fn->held_()[0]; Box* i_68326 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_68327 = c[0]; Value j_68328 = c[1]; 
return ({ const Value t157340 = l_68325; ({ const Value t157341[] = {({ Obj* t157342 = object(3); copyInto(t157342, w_68327); t157342->put(NM(167), glue({TX(7757), i_68326->v, TX(470), j_68328})); t157342->put(NM(229), Value(function(w11219, "paint", 1, {w_68327}, 2))); Value{t157342}; })}; invoke(t157340, NM(5), SITE(103855), t157341, uint32_t(1)); }); });
}
// bystander 86079
Value w11221(const Call& c) { Globals& G = *now_; (void)c;     Value i_68331 = c[0]; Value B8_68332 = c[1]; 
return ({ const Value t157345[] = {B8_68332, Value(function(w11222, "", 1, {i_68331, B8_68332}, 2))}; call(G.onto3_2511, undefined, t157345, uint32_t(2)); });
}
// H5 86815
double f11269(Value u_68707) { 
return (4.7 + (1.3 * Jpow(std::cos(((num(u_68707) * M_PI) / 2.0)), 0.8)));
}
Value w11269(const Call& c) { (void)c;  return Value(f11269(c[0])); }
// function 86892
Value w11281(const Call& c) { (void)c;   const Value up6_68757 = c.fn->held_()[0]; const Value u_68762 = c.fn->held_()[1];  const Value t158736 = listOf(c[0]); Value x_68763 = element(t158736, 0.0); Value y_68764 = element(t158736, 1.0); Value i_68765 = c[1]; 
return listed({x_68763, add(y_68764, Value(((num(element(element(up6_68757, i_68765), 1.0)) - num(y_68764)) * num(u_68762))))});
}
// greenhouse 87656
Value w11330(const Call& c) { Globals& G = *now_; (void)c;     Value K_69026 = c[0]; Value i_69027 = c[1]; Value T4_69028 = c[2]; 
Value P14_69029 = ({ const Value t159355[] = {K_69026, i_69027, T4_69028}; call(G.begin2_2574, undefined, t159355, uint32_t(3)); }); Value mat5_69030 = ({ const Value t159356[] = {K_69026, T4_69028}; call(G.matOf_2591, undefined, t159356, uint32_t(2)); }); Value k_69031 = get(get(K_69026, NM(190), SITE(105037)), NM(179), SITE(105038));
for (Walk t159357(listed({listed({Value((-19.0)), Value(11.0)}), listed({Value(16.0), Value(9.0)}), listed({Value(0.0), Value(14.0)})})); t159357.next();) { const Value t159358 = listOf(t159357.now()); Value x_69032 = element(t159358, 0.0); Value R3_69033 = element(t159358, 1.0);
(void)f3196(K_69026, P14_69029, x_69032, R3_69033, made(SHAPE(1741), {mat5_69030, add(get(i_69027, NM(72), SITE(105039)), x_69032), listed({Value(255.0), Value(150.0), Value(196.0)}), listed({Value(150.0), Value(160.0), Value(120.0)})}));
}
(void)({ const Value t159359 = P14_69029; ({ const Value t159360[] = {Value(26.0), Value(0.0), Value(8.0), Value(4.0), ({ const Value t159361[] = {listed({Value(172.0), Value(104.0), Value(72.0)})}; call(mat5_69030, undefined, t159361, uint32_t(1)); })}; invoke(t159359, NM(204), SITE(105040), t159360, uint32_t(5)); }); });
(void)({ const Value t159362 = P14_69029; ({ const Value t159363[] = {Value(36.5), Value(3.0), Value(2.6), ({ const Value t159364[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_69030, undefined, t159364, uint32_t(1)); }), Value(true)}; invoke(t159362, NM(207), SITE(105041), t159363, uint32_t(5)); }); });
(void)({ const Value t159365 = P14_69029; ({ const Value t159366[] = {TX(7769), Value(30.0), Value(1.6), Value(1.3), ({ const Value t159367 = K_69026; ({ const Value t159368[] = {({ const Value t159369 = K_69026; ({ const Value t159370[] = {({ const Value t159371 = mat5_69030; ({ const Value t159372[] = {G.WHITE22_2564}; invoke(t159371, NM(1593), SITE(105042), t159372, uint32_t(1)); }); }), G.MINT2_2570, Value((0.7 * num(k_69031)))}; invoke(t159369, NM(189), SITE(105043), t159370, uint32_t(3)); }); }), Value(0.95)}; invoke(t159367, NM(188), SITE(105044), t159368, uint32_t(2)); }); })}; invoke(t159365, NM(60), SITE(105045), t159366, uint32_t(5)); }); });
(void)({ const Value t159373[] = {K_69026, add(get(i_69027, NM(81), SITE(105046)), Value(24.0)), Value((num(get(i_69027, NM(74), SITE(105047))) - 2.0)), made(SHAPE(1728), {Value((-1.0)), TX(608), listed({Value(110.0), Value(150.0), Value(104.0)})})}; call(G.who_2584, undefined, t159373, uint32_t(4)); });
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
// function 87993
Value w11358(const Call& c) { (void)c;     const Value t159835 = listOf(c[0]); Value k_69203 = element(t159835, 0.0); Value g_69204 = element(t159835, 1.0); 
return listed({k_69203, Value(function(w11359, "", 1, {g_69204}, 2))});
}
// panes4 88426
Value w11413(const Call& c) { Globals& G = *now_; (void)c;     Value K_69387 = c[0]; Value P14_69388 = c[1]; Value a2_69389 = c[2]; Value b_69390 = c[3]; Value w_69391 = c[4]; Value h4_69392 = c[5]; Value cols_69393 = c[6]; Value rows2_69394 = c[7]; Value seed2_69395 = c[8]; Value t160118 = c[9]; if (t160118.undef()) t160118 = Value(object()); Value o_69396 = t160118; 
const Value t160119 = K_69387; needObject(t160119); Value c2_69397 = get(t160119, NM(99), SITE(105496)); Value L2_69398 = get(t160119, NM(190), SITE(105497)); Value q2_69399 = Value(object()); double ww_69400 = (num(w_69391) / num(cols_69393)); double hh_69401 = (num(h4_69392) / num(rows2_69394)); double W6_69402 = ({ double t160121 = (ww_69400 * num(({ const Value t160120 = get(o_69396, NM(32), SITE(105498)); truthy(t160120) ? t160120 : Value(0.66); }))); (t160121 * num(get(P14_69388, NM(191), SITE(105499)))); }); double H5_69403 = ({ double t160123 = (hh_69401 * num(({ const Value t160122 = get(o_69396, NM(155), SITE(105500)); truthy(t160122) ? t160122 : Value(0.52); }))); (t160123 * num(get(P14_69388, NM(191), SITE(105501)))); });
if (((W6_69402 < 0.6) || (H5_69403 < 0.5))) {
return undefined;
}
{ double e_69406 = 0.0;
for (; less(Value(e_69406), rows2_69394, 0); (e_69406 = (e_69406 + 1.0))) {
{ double k_69407 = 0.0;
for (; less(Value(k_69407), cols_69393, 0); (k_69407 = (k_69407 + 1.0))) {
{
Value v_69408 = ({ const Value t160126[] = {seed2_69395, Value(((e_69406 * 31.0) + 7.0)), Value(k_69407)}; call(G.hash_29, undefined, t160126, uint32_t(3)); }); double g_69409 = std::floor((num(v_69408) * 6.0));
(void)({ const Value t160130 = ({ const Value t160128 = q2_69399; const Value t160129 = Value(g_69409); Value t160127 = element(t160128, t160129); if (!truthy(t160127)) { t160127 = Value(array()); put(t160128, t160129, t160127); } t160127; }); ({ const Value t160131[] = {Value((num(({ const Value t160132 = P14_69388; ({ const Value t160133[] = {add(a2_69389, Value((ww_69400 * (k_69407 + 0.5))))}; invoke(t160132, NM(76), SITE(105502), t160133, uint32_t(1)); }); })) - (W6_69402 / 2.0))), ({ const Value t160134 = P14_69388; ({ const Value t160135[] = {add(b_69390, Value((hh_69401 * ({ double t160137 = (e_69406 + 0.5); (t160137 + (num(({ const Value t160136 = get(o_69396, NM(155), SITE(105503)); truthy(t160136) ? t160136 : Value(0.52); })) / 2.0)); }))))}; invoke(t160134, NM(198), SITE(105504), t160135, uint32_t(1)); }); })}; invoke(t160130, NM(5), SITE(105505), t160131, uint32_t(2)); }); });
}
} }
} }
Value dark4_69404 = ({ const Value t160138 = get(o_69396, NM(179), SITE(105506)); truthy(t160138) ? t160138 : listed({Value(70.0), Value(84.0), Value(98.0)}); }); Value late_69405 = ({ const Value t160139 = get(o_69396, NM(1607), SITE(105507)); !t160139.none() ? t160139 : Value(0.5); });
for (Keys t160140(q2_69399); t160140.next();) { Value g_69410 = t160140.now();
{
Value on13_69411 = ({ const Value t160141[] = {K_69387, Value(((num(g_69410) + 0.5) / 6.0)), Value((0.1 + (num(late_69405) * (0.2 + (0.13 * num(g_69410))))))}; call(G.windows2_2640, undefined, t160141, uint32_t(3)); });
(void)({ const Value t160142 = c2_69397; invoke(t160142, NM(132), SITE(105508), nullptr, uint32_t(0)); });
{ double i_69412 = 0.0;
for (; ({ double t160144 = i_69412; less(Value(t160144), lengthOf(element(q2_69399, g_69410), SITE(105509)), 0); }); (void)(i_69412 = (i_69412 + 2.0))) {
(void)({ const Value t160145 = c2_69397; ({ const Value t160146[] = {({ Value t160147 = element(q2_69399, g_69410); element(t160147, i_69412); }), ({ Value t160148 = element(q2_69399, g_69410); element(t160148, (i_69412 + 1.0)); }), Value(W6_69402), Value(H5_69403)}; invoke(t160145, NM(227), SITE(105510), t160146, uint32_t(4)); }); });
} }
(void)({ const Value t160159 = ({ const Value t160149 = K_69387; ({ const Value t160150[] = {({ const Value t160151 = K_69387; ({ const Value t160152[] = {({ const Value t160153 = K_69387; ({ const Value t160154[] = {({ const Value t160155 = L2_69398; ({ const Value t160156[] = {dark4_69404}; invoke(t160155, NM(229), SITE(105511), t160156, uint32_t(1)); }); }), get(L2_69398, NM(238), SITE(105512)), ({ Value t160158 = ({ const Value t160157 = get(o_69396, NM(287), SITE(105513)); !t160157.none() ? t160157 : Value(0.2); }); add(t160158, Value((0.06 * num(g_69410)))); })}; invoke(t160153, NM(189), SITE(105514), t160154, uint32_t(3)); }); }), ((Jmod(num(g_69410), 3.0) == 1.0) ? G.COOL4_2621 : (looseEqual(g_69410, Value(5.0)) ? listed({Value(255.0), Value(222.0), Value(170.0)}) : G.WARM21_2620)), Value((0.92 * num(on13_69411)))}; invoke(t160151, NM(189), SITE(105515), t160152, uint32_t(3)); }); })}; invoke(t160149, NM(188), SITE(105516), t160150, uint32_t(1)); }); }); set(c2_69397, NM(49), t160159, SITE(105517)); t160159; });
(void)({ const Value t160160[] = {Value(function(w11414, "", 0, {c2_69397}, 2))}; call(G.plain_308, undefined, t160160, uint32_t(1)); });
}
}
return undefined;
}
// ajisai 88617
Value w11438(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69597 = c[0]; 
return ({ const Value t160473[] = {({ Arr* t160474 = array(2); t160474->push(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.56), Value(0.24)}), listed({Value(0.3), Value(0.4)}), listed({Value((-0.3)), Value(0.4)}), listed({Value((-0.56)), Value(0.24)}), listed({Value((-0.42)), Value(0.0)})})); spread(t160474, ({ const Value t160478 = ({ Arr* t160475 = array(1); spread(t160475, ({ const Value t160477 = ({ const Value t160476[] = {Value(6.0)}; call(global(NM(126), SITE(105644)), undefined, t160476, uint32_t(1)); }); invoke(t160477, NM(415), SITE(105645), nullptr, uint32_t(0)); })); Value{t160475}; }); ({ const Value t160479[] = {Value(function(w11439, "", 1, {s2_69597}, 2))}; invoke(t160478, NM(41), SITE(105646), t160479, uint32_t(1)); }); })); Value{t160474}; })}; call(G.many3_1926, undefined, t160473, uint32_t(1)); });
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
// function 90705
Value w11532(const Call& c) { Globals& G = *now_; (void)c;   const Value K_70081 = c.fn->held_()[0]; const Value P14_70082 = c.fn->held_()[1]; const Value seed2_70084 = c.fn->held_()[2];  const Value t161239 = listOf(c[0]); Value a2_70085 = element(t161239, 0.0); Value h4_70086 = element(t161239, 1.0); Value n3_70087 = element(t161239, 2.0); Value e_70088 = c[1]; 
return ({ const Value t161240[] = {K_70081, P14_70082, a2_70085, h4_70086, n3_70087, ({ const Value t161241[] = {add(seed2_70084, e_70088), Value(6.0)}; call(G.mod2_2693, undefined, t161241, uint32_t(2)); })}; call(G.grow2_2680, undefined, t161240, uint32_t(6)); });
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
// rim 92268
Value w11619(const Call& c) { Globals& G = *now_; (void)c;     Value K_70786 = c[0]; Value P14_70787 = c[1]; Value a2_70788 = c[2]; Value b_70789 = c[3]; Value y_70790 = c[4]; Value seed2_70791 = c[5]; Value n3_70792 = c[6]; 
Value f3_70793 = ({ const Value t163357[] = {K_70786}; call(G.near6_1913, undefined, t163357, uint32_t(1)); });
{ Box* e_70794 = box(Value(0.0));
for (bool t163358 = false;; t163358 = true) { if (t163358) { e_70794 = box(e_70794->v); (e_70794->v = Value((num(e_70794->v) + 1.0)));
 } if (!less(e_70794->v, n3_70792, 0)) break;
{
double w_70795 = ({ double t163360 = ((num(b_70789) - num(a2_70788)) / num(n3_70792)); (t163360 * (0.42 + (0.22 * num(({ const Value t163359[] = {seed2_70791, e_70794->v, Value(11.0)}; call(G.hash_29, undefined, t163359, uint32_t(3)); }))))); });
Value x_70796 = add(a2_70788, Value((({ double t163361 = (num(b_70789) - num(a2_70788)); (t163361 * num(add(e_70794->v, Value(0.5)))); }) / num(n3_70792)))); double h4_70797 = (0.34 + (0.2 * num(({ const Value t163362[] = {seed2_70791, e_70794->v, Value(12.0)}; call(G.hash_29, undefined, t163362, uint32_t(3)); }))));
(void)({ const Value t163363 = P14_70787; ({ const Value t163364[] = {({ const Value t163365 = listed({listed({Value((-1.0)), Value((-0.7))}), listed({Value((-0.92)), Value(0.1)}), listed({Value((-0.5)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.66), Value(0.7)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.9), Value((-0.7))})}); ({ const Value t163366[] = {Value(function(w11620, "", 2, {x_70796, Value(w_70795), seed2_70791, Value(reinterpret_cast<uint64_t>(e_70794), 0), y_70790, Value(h4_70797)}, 2))}; invoke(t163365, NM(41), SITE(107103), t163366, uint32_t(1)); }); }), ({ const Value t163367[] = {(truthy(({ const bool t163369 = less(get(K_70786, NM(300), SITE(107104)), Value(0.4), 1); !t163369 ? Value(t163369) : Value(double(i32(num(e_70794->v)) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : ({ Value t163368 = listed({listed({Value(122.0), Value(120.0), Value(112.0)}), listed({Value(138.0), Value(134.0), Value(124.0)}), listed({Value(108.0), Value(108.0), Value(102.0)})}); element(t163368, Jmod(num(e_70794->v), 3.0)); }))}; call(f3_70793, undefined, t163367, uint32_t(1)); })}; invoke(t163363, NM(203), SITE(107105), t163364, uint32_t(2)); }); });
}
} }
return undefined;
}
// runs2 92332
Value w11627(const Call& c) { (void)c;     Value K_70834 = c[0]; Value S37_70835 = c[1]; Value ok2_70836 = c[2]; 
Value l_70837 = Value(array());
Value a2_70838 = null;
{ Value X_70839 = Value((std::floor(((num(get(K_70834, NM(88), SITE(107153))) - 30.0) / num(S37_70835))) * num(S37_70835)));
for (; ({ Value t163447 = X_70839; less(t163447, add(add(get(K_70834, NM(89), SITE(107154)), Value(30.0)), S37_70835), 2); }); (void)(X_70839 = add(X_70839, S37_70835))) {
{
Value q2_70840 = ({ const bool t163451 = ({ Value t163448 = X_70839; less(t163448, add(get(K_70834, NM(89), SITE(107155)), Value(30.0)), 2); }); !t163451 ? Value(t163451) : ({ const Value t163449[] = {({ Value t163450 = X_70839; add(t163450, Value((num(S37_70835) / 2.0))); })}; call(ok2_70836, undefined, t163449, uint32_t(1)); }); });
if (truthy(({ const Value t163452 = q2_70840; !truthy(t163452) ? t163452 : Value(equal(a2_70838, null)); }))) {
(void)(a2_70838 = X_70839);
}
if ((!truthy(q2_70840) && !equal(a2_70838, null))) {
{
(void)({ const Value t163453 = l_70837; ({ const Value t163454[] = {listed({a2_70838, X_70839})}; invoke(t163453, NM(5), SITE(107156), t163454, uint32_t(1)); }); });
(void)(a2_70838 = null);
}
}
}
} }
return l_70837;
}
// function 92771
Value w11673(const Call& c) { (void)c;     Value p_71086 = c[0]; 
return (equal(lengthOf(p_71086, SITE(107521)), Value(4.0)) ? p_71086 : p_71086);
}
// luckycat 93150
Value w11713(const Call& c) { Globals& G = *now_; (void)c;     Value K_71367 = c[0]; Value q2_71368 = c[1]; Value T4_71369 = c[2]; 
Value P14_71370 = ({ const Value t164988[] = {K_71367, T4_71369}; call(G.at7_2782, undefined, t164988, uint32_t(2)); }); Value f3_71371 = ({ const Value t164989[] = {K_71367}; call(G.near6_1913, undefined, t164989, uint32_t(1)); }); Value w_71372 = ({ const Value t164990[] = {listed({Value(242.0), Value(238.0), Value(228.0)})}; call(f3_71371, undefined, t164990, uint32_t(1)); }); Value r_71373 = ({ const Value t164991[] = {listed({Value(206.0), Value(48.0), Value(44.0)})}; call(f3_71371, undefined, t164991, uint32_t(1)); }); Value g_71374 = ({ const Value t164992[] = {listed({Value(232.0), Value(180.0), Value(60.0)})}; call(f3_71371, undefined, t164992, uint32_t(1)); }); double up6_71375 = (0.14 * std::sin((num(get(K_71367, NM(94), SITE(108035))) * 2.6)));
(void)({ const Value t164993 = T4_71369; ({ const Value t164994[] = {get(T4_71369, NM(0), SITE(108036)), get(T4_71369, NM(33), SITE(108037)), Value(0.7)}; invoke(t164993, NM(281), SITE(108038), t164994, uint32_t(3)); }); });
(void)({ const Value t164995 = P14_71370; ({ const Value t164996[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), ({ const Value t164997[] = {listed({Value(176.0), Value(40.0), Value(40.0)})}; call(f3_71371, undefined, t164997, uint32_t(1)); })}; invoke(t164995, NM(204), SITE(108039), t164996, uint32_t(5)); }); });
(void)({ const Value t164998 = P14_71370; ({ const Value t164999[] = {listed({listed({Value((-0.5)), Value(0.3)}), listed({Value((-0.62)), Value(1.0), Value((-0.34)), Value(1.3)}), listed({Value(0.34), Value(1.3)}), listed({Value(0.62), Value(1.0), Value(0.5), Value(0.3)})}), w_71372}; invoke(t164998, NM(456), SITE(108040), t164999, uint32_t(2)); }); });
(void)({ const Value t165000 = P14_71370; ({ const Value t165001[] = {Value(0.0), Value(1.62), Value(0.44), w_71372}; invoke(t165000, NM(207), SITE(108041), t165001, uint32_t(4)); }); });
(void)({ const Value t165002 = P14_71370; ({ const Value t165003[] = {listed({listed({Value((-0.4)), Value(1.8)}), listed({Value((-0.36)), Value(2.2)}), listed({Value((-0.1)), Value(2.02)})}), w_71372}; invoke(t165002, NM(203), SITE(108042), t165003, uint32_t(2)); }); });
(void)({ const Value t165004 = P14_71370; ({ const Value t165005[] = {listed({listed({Value(0.4), Value(1.8)}), listed({Value(0.36), Value(2.2)}), listed({Value(0.1), Value(2.02)})}), w_71372}; invoke(t165004, NM(203), SITE(108043), t165005, uint32_t(2)); }); });
(void)({ const Value t165006 = P14_71370; ({ const Value t165007[] = {listed({listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.62), Value((1.7 + up6_71375))})})}), w_71372, Value(Jmax(2.4, (0.2 * num(get(P14_71370, NM(191), SITE(108044))))))}; invoke(t165006, NM(205), SITE(108045), t165007, uint32_t(3)); }); });
(void)({ const Value t165008 = P14_71370; ({ const Value t165009[] = {listed({listed({listed({Value((-0.32)), Value(1.26)}), listed({Value(0.32), Value(1.26)})})}), r_71373, Value(Jmax(1.6, (0.1 * num(get(P14_71370, NM(191), SITE(108046))))))}; invoke(t165008, NM(205), SITE(108047), t165009, uint32_t(3)); }); });
(void)({ const Value t165010 = P14_71370; ({ const Value t165011[] = {Value(0.0), Value(1.18), Value(0.1), g_71374, Value(false)}; invoke(t165010, NM(207), SITE(108048), t165011, uint32_t(5)); }); });
(void)({ const Value t165012 = P14_71370; ({ const Value t165013[] = {Value((-0.26)), Value(0.5), Value(0.4), Value(0.6), g_71374}; invoke(t165012, NM(204), SITE(108049), t165013, uint32_t(5)); }); });
(void)({ const Value t165014 = P14_71370; ({ const Value t165015[] = {TX(7903), Value((-0.06)), Value(0.66), Value(0.3), ({ const Value t165016[] = {listed({Value(80.0), Value(40.0), Value(20.0)})}; call(f3_71371, undefined, t165016, uint32_t(1)); })}; invoke(t165014, NM(60), SITE(108050), t165015, uint32_t(5)); }); });
(void)({ const Value t165017 = P14_71370; ({ const Value t165018[] = {listed({listed({listed({Value((-0.2)), Value(1.66)}), listed({Value((-0.08)), Value(1.66)})}), listed({listed({Value(0.08), Value(1.66)}), listed({Value(0.2), Value(1.66)})})}), ({ const Value t165019[] = {listed({Value(50.0), Value(40.0), Value(40.0)})}; call(f3_71371, undefined, t165019, uint32_t(1)); }), Value(1.1)}; invoke(t165017, NM(205), SITE(108051), t165018, uint32_t(3)); }); });
return undefined;
}
// jogger 93169
Value w11715(const Call& c) { Globals& G = *now_; (void)c;     Value K_71382 = c[0]; Value q2_71383 = c[1]; Value T4_71384 = c[2]; 
(void)({ const Value t165026[] = {K_71382, get(q2_71383, NM(81), SITE(108064)), get(q2_71383, NM(74), SITE(108065)), get(q2_71383, NM(78), SITE(108066)), Value(80.0), Value(2.9), Value(object()), Value(function(w11716, "", 3, {K_71382, q2_71383}, 2))}; call(G.goes_2747, undefined, t165026, uint32_t(8)); });
return undefined;
}
// sospost 93368
Value w11736(const Call& c) { Globals& G = *now_; (void)c;     Value K_71527 = c[0]; Value q2_71528 = c[1]; Value T4_71529 = c[2]; 
Value P14_71530 = ({ const Value t165447[] = {K_71527, T4_71529}; call(G.at7_2782, undefined, t165447, uint32_t(2)); }); Value f3_71531 = ({ const Value t165448[] = {K_71527}; call(G.near6_1913, undefined, t165448, uint32_t(1)); });
(void)({ const Value t165449 = P14_71530; ({ const Value t165450[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t165451[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_71531, undefined, t165451, uint32_t(1)); })}; invoke(t165449, NM(204), SITE(108308), t165450, uint32_t(5)); }); });
(void)({ const Value t165452 = P14_71530; ({ const Value t165453[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t165454[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_71531, undefined, t165454, uint32_t(1)); })}; invoke(t165452, NM(204), SITE(108309), t165453, uint32_t(5)); }); });
(void)({ const Value t165455 = P14_71530; ({ const Value t165456[] = {TX(7918), Value(0.0), Value(1.68), Value(0.36), ({ const Value t165457[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_71531, undefined, t165457, uint32_t(1)); })}; invoke(t165455, NM(60), SITE(108310), t165456, uint32_t(5)); }); });
(void)({ const Value t165458 = P14_71530; ({ const Value t165459[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t165460[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_71531, undefined, t165460, uint32_t(1)); })}; invoke(t165458, NM(204), SITE(108311), t165459, uint32_t(5)); }); });
(void)({ const Value t165461 = P14_71530; ({ const Value t165462[] = {TX(7918), Value(0.0), Value(1.72), Value(0.34), ({ const Value t165463[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_71531, undefined, t165463, uint32_t(1)); })}; invoke(t165461, NM(60), SITE(108312), t165462, uint32_t(5)); }); });
(void)({ const Value t165464 = P14_71530; ({ const Value t165465[] = {TX(7919), Value(0.0), Value(0.98), Value(0.15), ({ const Value t165466[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_71531, undefined, t165466, uint32_t(1)); })}; invoke(t165464, NM(60), SITE(108313), t165465, uint32_t(5)); }); });
return undefined;
}
// deerpark 93382
Value w11738(const Call& c) { Globals& G = *now_; (void)c;     Value K_71537 = c[0]; Value q2_71538 = c[1]; Value T4_71539 = c[2]; 
double n3_71540 = (3.0 + double(i32((num(({ const Value t165481 = T4_71539; ({ const Value t165482[] = {Value(1.0)}; invoke(t165481, NM(97), SITE(108322), t165482, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_71543 = 0.0;
for (; (j_71543 < n3_71540); (j_71543 = (j_71543 + 1.0))) {
(void)({ const Value t165484 = K_71537; ({ const Value t165485[] = {TX(7920), ({ Value t165486 = get(q2_71538, NM(81), SITE(108323)); add(t165486, Value(((j_71543 - (n3_71540 / 2.0)) * 1.9))); }), Value(({ Value t165487 = get(q2_71538, NM(74), SITE(108324)); (num(t165487) - (0.4 * double(i32(j_71543) & i32(1.0)))); })), made(SHAPE(1775), {Value((truthy(double(i32(j_71543) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t165488 = T4_71539; ({ const Value t165489[] = {Value((5.0 + j_71543))}; invoke(t165488, NM(97), SITE(108325), t165489, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(7923), TX(7922), Value(((Jmod(j_71543, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t165490 = (num(get(K_71537, NM(94), SITE(108326))) * 3.0); (t165490 + j_71543); }))})}; invoke(t165484, NM(914), SITE(108327), t165485, uint32_t(4)); }); });
} }
(void)({ const Value t165491 = K_71537; ({ const Value t165492[] = {add(add(get(q2_71538, NM(81), SITE(108328)), Value((n3_71540 * 0.95))), Value(0.6)), get(q2_71538, NM(74), SITE(108329)), ({ Obj* t165493 = object(3); copyInto(t165493, ({ const Value t165494 = K_71537; ({ const Value t165495[] = {get(q2_71538, NM(78), SITE(108330))}; invoke(t165494, NM(323), SITE(108331), t165495, uint32_t(1)); }); })); t165493->put(NM(84), TX(638)); t165493->put(NM(85), Value((-1.0))); Value{t165493}; })}; invoke(t165491, NM(96), SITE(108332), t165492, uint32_t(3)); }); });
Value P14_71541 = ({ const Value t165496[] = {K_71537, T4_71539}; call(G.at7_2782, undefined, t165496, uint32_t(2)); }); Value f3_71542 = ({ const Value t165497[] = {K_71537}; call(G.near6_1913, undefined, t165497, uint32_t(1)); });
(void)({ const Value t165498 = P14_71541; ({ const Value t165499[] = {Value((n3_71540 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t165500[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_71542, undefined, t165500, uint32_t(1)); })}; invoke(t165498, NM(204), SITE(108333), t165499, uint32_t(5)); }); });
(void)({ const Value t165501 = P14_71541; ({ const Value t165502[] = {TX(7924), Value((n3_71540 + 1.5)), Value(0.9), Value(0.3), ({ const Value t165503[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_71542, undefined, t165503, uint32_t(1)); })}; invoke(t165501, NM(60), SITE(108334), t165502, uint32_t(5)); }); });
(void)({ const Value t165504 = P14_71541; ({ const Value t165505[] = {listed({listed({listed({Value((n3_71540 + 1.5)), Value(0.0)}), listed({Value((n3_71540 + 1.5)), Value(0.8)})})}), ({ const Value t165506[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_71542, undefined, t165506, uint32_t(1)); }), Value(1.0)}; invoke(t165504, NM(205), SITE(108335), t165505, uint32_t(3)); }); });
return undefined;
}
// reset 94707
Value w11835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_71931 = c[0]; 
(void)({ const Value t166238 = construct(global(NM(369), SITE(108686)), nullptr, uint32_t(0)); set(self, NM(2428), t166238, SITE(108687)); t166238; });
(void)({ const double t166240 = ({ double t166239 = std::floor((num(s2_71931) / G.STEP9_2859)); (t166239 * G.STEP9_2859); }); set(self, NM(324), Value(t166240), SITE(108688)); t166240; });
Value a2_71932 = ({ const Value t166241 = self; ({ const Value t166242[] = {get(self, NM(324), SITE(108689))}; invoke(t166241, NM(2870), SITE(108690), t166242, uint32_t(1)); }); });
(void)({ const double t166243 = 1.0; set(self, NM(86), Value(t166243), SITE(108691)); t166243; });
(void)({ const Value t166245 = ({ const Value t166244[] = {Value(G.BLOCK2_2860)}; construct(global(NM(397), SITE(108692)), t166244, uint32_t(1)); }); set(self, NM(76), t166245, SITE(108693)); t166245; });
(void)({ const Value t166247 = ({ const Value t166246[] = {Value(G.BLOCK2_2860)}; construct(global(NM(397), SITE(108694)), t166246, uint32_t(1)); }); set(self, NM(585), t166247, SITE(108695)); t166247; });
(void)({ const Value t166249 = ({ const Value t166248[] = {Value(G.BLOCK2_2860)}; construct(global(NM(397), SITE(108696)), t166248, uint32_t(1)); }); set(self, NM(1353), t166249, SITE(108697)); t166249; });
(void)({ const Value t166251 = ({ const Value t166250[] = {Value(G.BLOCK2_2860)}; construct(global(NM(397), SITE(108698)), t166250, uint32_t(1)); }); set(self, NM(956), t166251, SITE(108699)); t166251; });
(void)({ const Value t166252 = a2_71932; put(get(self, NM(1353), SITE(108700)), Value(0.0), t166252); t166252; });
(void)({ const double t166253 = 0.0; put(get(self, NM(956), SITE(108701)), Value(0.0), Value(t166253)); t166253; });
return undefined;
}
// constructor 95705
Value w11922(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value Heap2_72334 = c[0]; 
(void)({ const Value t166996 = ({ const Value t166995[] = {Value(9000.0)}; construct(Heap2_72334, t166995, uint32_t(1)); }); set(self, NM(190), t166996, SITE(109299)); t166996; });
return self;
}
// fix 96412
Value w11981(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_72634 = c[0]; Value pick7_72635 = c[1]; 
Value q2_72636 = ({ const Value t167425 = get(self, NM(1573), SITE(109597)); ({ const Value t167426[] = {add(add(TX(2250), name_72634), pick7_72635)}; invoke(t167425, NM(147), SITE(109598), t167426, uint32_t(1)); }); });
if (truthy(({ const Value t167427 = q2_72636; !truthy(t167427) ? t167427 : Value(!truthy(get(q2_72636, NM(1220), SITE(109599)))); }))) {
{
(void)({ const bool t167428 = true; set(q2_72636, NM(1220), Value(t167428), SITE(109600)); t167428; });
(void)({ const double t167430 = ({ const double t167429 = (num(get(self, NM(263), SITE(109601))) / 0.97); set(q2_72636, NM(155), Value(t167429), SITE(109602)); t167429; }); set(q2_72636, NM(32), Value(t167430), SITE(109603)); t167430; });
}
}
return q2_72636;
}
// g 96670
Value f12027(Value v_72894, Value f3_72895) { 
return (equal(Value(kindOf(v_72894)), TX(96)) ? ({ const Value t167854[] = {f3_72895}; call(v_72894, undefined, t167854, uint32_t(1)); }) : v_72894);
}
// function 96788
Value w12072(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73044 = c.fn->held_()[0];  Value i_73045 = c[0]; 
return Value(({ double t168235 = std::fabs((num(get(i_73045, NM(81), SITE(110125))) - num(s2_73044))); less(Value(t168235), add(get(G.STOP_527, NM(127), SITE(110126)), Value(30.0)), 0); }));
}
// function 96894
Value w12098(const Call& c) { (void)c;   Box* s2_73211 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_73212 = c[0]; 
return Value((std::fabs((num(g_73212) - num(s2_73211->v))) < 1.1));
}
// V3 96990
Value f12115(double i_73334, double j_73335, double nu_73302, double nv_73303, Value d_73286, Value F6_73289, Value pt_73290, Value G14_73301, Value out7_73294) { 
double u_73336 = (((i_73334 / nu_73302) * M_PI) * 2.0); double e_73337 = ((Jpow((j_73335 / nv_73303), 0.86) * M_PI) / 2.0); double r_73338 = std::cos(e_73337); Value X_73339 = ({ Value t168539 = get(d_73286, NM(1027), SITE(110274)); add(t168539, Value(((num(get(d_73286, NM(65), SITE(110275))) * r_73338) * std::cos(u_73336)))); }); Value z_73340 = ({ Value t168540 = get(d_73286, NM(1584), SITE(110276)); add(t168540, Value(((num(get(d_73286, NM(65), SITE(110277))) * r_73338) * std::sin(u_73336)))); }); Value f3_73341 = ({ const Value t168541[] = {X_73339}; call(F6_73289, undefined, t168541, uint32_t(1)); }); Value p_73342 = ({ const Value t168542[] = {f3_73341, Value((30.0 - num(z_73340))), Value(0.0)}; call(pt_73290, undefined, t168542, uint32_t(3)); });
(void)({ const double t168544 = ({ double t168543 = (num(G14_73301) - num(get(out7_73294, NM(33), SITE(110278)))); (t168543 + (num(get(d_73286, NM(401), SITE(110279))) * std::sin(e_73337))); }); put(p_73342, Value(1.0), Value(t168544)); t168544; });
(void)({ const Value t168545 = p_73342; ({ const Value t168546[] = {X_73339, Value((30.0 - num(z_73340)))}; invoke(t168545, NM(5), SITE(110280), t168546, uint32_t(2)); }); });
return p_73342;
}
// function 97247
Value w12212(const Call& c) { (void)c;   const Value o_73759 = c.fn->held_()[0];  Value f3_73772 = c[0]; 
return add(({ const Value t169025[] = {f3_73772}; call(o_73759, undefined, t169025, uint32_t(1)); }), Value(3.4));
}
// cross2 97708
Value w12281(const Call& c) { (void)c;     Value a0_74134 = c[0]; Value a1_74135 = c[1]; Value b0_74136 = c[2]; Value b1_74137 = c[3]; 
return Value((Jmin(num(a1_74135), num(b1_74137)) - Jmax(num(a0_74134), num(b0_74136))));
}
// X_ 100648
double f12489(double i_75030, Value slot_75031) { 
return ((i_75030 + 0.3) * num(slot_75031));
}
// W6 100996
Value w12543(const Call& c) { (void)c;     Value X_75372 = c[0]; Value o_75373 = c[1]; 
return listed({Value(Jmod(num(X_75372), 4000.0)), o_75373});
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
// lid 103863
Value w12745(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76227 = c[0]; 
(void)({ const Value t174490 = P14_76227; ({ const Value t174491[] = {({ const Value t174492[] = {listed({Value((-128.0)), Value(105.0)}), listed({Value(128.0), Value(75.0)}), listed({Value(128.0), Value(95.0)}), listed({Value((-128.0)), Value(150.0)})}; call(G.pp_3161, undefined, t174492, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t174490, NM(154), SITE(114961), t174491, uint32_t(3)); }); });
(void)({ const Value t174493 = P14_76227; ({ const Value t174494[] = {({ const Value t174495[] = {listed({Value((-128.0)), Value(158.0)}), listed({Value(128.0), Value(102.0)}), listed({Value(128.0), Value(108.0)}), listed({Value((-128.0)), Value(168.0)})}; call(G.pp_3161, undefined, t174495, uint32_t(4)); }), TX(2349), Value(0.5)}; invoke(t174493, NM(154), SITE(114962), t174494, uint32_t(3)); }); });
(void)({ const Value t174496 = P14_76227; ({ const Value t174497[] = {({ const Value t174498[] = {Value((-128.0)), Value(50.0), Value(128.0), Value(66.0)}; call(G.bx_3162, undefined, t174498, uint32_t(4)); }), TX(2304), Value(0.75)}; invoke(t174496, NM(154), SITE(114963), t174497, uint32_t(3)); }); });
return undefined;
}
// nose 103885
Value w12747(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76230 = c[0]; 
(void)({ const Value t174532 = P14_76230; ({ const Value t174533[] = {({ const Value t174534[] = {Value(300.0), Value(118.0), Value(350.0), Value(108.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan_3164, undefined, t174534, uint32_t(7)); }), TX(1339), Value(0.25)}; invoke(t174532, NM(154), SITE(114973), t174533, uint32_t(3)); }); });
(void)({ Value t174535 = listed({Value(198.0), Value(116.0), Value(318.0), Value(108.0), Value(12.0), Value((-1.0)), Value(2.0)}); f4056(P14_76230, t174535, TX(35), made(SHAPE(1864), {Value(246.0), Value(56.0), Value(1.1), Value(0.0)})); });
(void)({ const Value t174536 = P14_76230; ({ const Value t174537[] = {TX(8090), Value(2.6), TX(1408), Value(1.0)}; invoke(t174536, NM(156), SITE(114974), t174537, uint32_t(4)); }); });
(void)({ const Value t174538[] = {P14_76230, Value(201.0), Value(104.0)}; call(G.wipe2_3179, undefined, t174538, uint32_t(3)); });
(void)({ const Value t174539 = P14_76230; ({ const Value t174540[] = {TX(8091), Value(0.7), TX(2299), Value(0.7)}; invoke(t174539, NM(156), SITE(114975), t174540, uint32_t(4)); }); });
Value d_76231 = ({ const Value t174541[] = {Value(96.0), Value(58.0), Value(128.0), Value(62.0), Value(6.0), Value(0.0), Value(0.0)}; call(G.pan_3164, undefined, t174541, uint32_t(7)); });
(void)({ const Value t174542[] = {P14_76230, d_76231, Value(96.0), Value(128.0)}; call(G.hole2_3187, undefined, t174542, uint32_t(4)); });
(void)({ const Value t174543[] = {P14_76230, Value(98.0), Value(126.0), Value(5.0), Value(56.0), Value(60.0), TX(2318), Value(0.7), Value(1.4)}; call(G.slats_3186, undefined, t174543, uint32_t(9)); });
(void)({ const Value t174544 = P14_76230; ({ const Value t174545[] = {d_76231, Value(1.6), TX(1407), Value(0.8)}; invoke(t174544, NM(156), SITE(114976), t174545, uint32_t(4)); }); });
for (Walk t174546(listed({Value(82.0), Value(102.0)})); t174546.next();) { Value x_76232 = t174546.now();
{
(void)({ const Value t174547 = P14_76230; ({ const Value t174548[] = {TX(166), ({ const Value t174549[] = {Value((num(x_76232) - 8.0)), Value(98.0), add(x_76232, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3162, undefined, t174549, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t174547, NM(217), SITE(114977), t174548, uint32_t(3)); }); });
(void)({ const Value t174550 = P14_76230; ({ const Value t174551[] = {({ const Value t174552[] = {Value((num(x_76232) - 8.0)), Value(98.0), add(x_76232, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3162, undefined, t174552, uint32_t(5)); }), Value(1.2), TX(1407), Value(1.0)}; invoke(t174550, NM(1709), SITE(114978), t174551, uint32_t(4)); }); });
}
}
(void)({ const Value t174553 = P14_76230; ({ const Value t174554[] = {TX(1711), ({ const Value t174555[] = {Value(112.0), Value(97.0), Value(121.0), Value(113.0), Value(2.0)}; call(G.bx_3162, undefined, t174555, uint32_t(5)); })}; invoke(t174553, NM(217), SITE(114979), t174554, uint32_t(2)); }); });
(void)({ const Value t174556 = P14_76230; ({ const Value t174557[] = {({ const Value t174558[] = {Value(74.0), Value(74.0), Value(100.0), Value(84.0), Value(2.0)}; call(G.bx_3162, undefined, t174558, uint32_t(5)); }), TX(2304)}; invoke(t174556, NM(169), SITE(114980), t174557, uint32_t(2)); }); });
(void)({ const Value t174559[] = {P14_76230, Value(48.0), Value(72.0), TX(1430), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_5881, undefined, t174559, uint32_t(7)); });
(void)({ const Value t174560 = P14_76230; ({ const Value t174561[] = {Value(0.0), Value(60.0), Value(30.5), Value(15.0)}; invoke(t174560, NM(542), SITE(114981), t174561, uint32_t(4)); }); });
for (Walk t174562(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t174562.next();) { Value x_76233 = t174562.now();
(void)({ const Value t174563 = P14_76230; ({ const Value t174564[] = {({ const Value t174565[] = {Value((num(x_76233) - 3.0)), Value(352.0), add(x_76233, Value(3.0)), Value(355.4), Value(1.0)}; call(G.bx_3162, undefined, t174565, uint32_t(5)); }), TX(1410)}; invoke(t174563, NM(154), SITE(114982), t174564, uint32_t(2)); }); });
}
(void)({ const Value t174566 = P14_76230; ({ const Value t174567[] = {({ const Value t174568[] = {Value(100.0), Value(350.0), Value(107.0), Value(353.4), Value(1.0)}; call(G.bx_3162, undefined, t174568, uint32_t(5)); }), TX(1410)}; invoke(t174566, NM(169), SITE(114983), t174567, uint32_t(2)); }); });
return undefined;
}
// nose 104542
Value w12796(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76332 = c[0]; 
Value v_76333 = listed({Value(128.0), Value(118.0), Value(254.0), Value(111.0), Value(12.0), Value((-1.0)), Value(0.0)});
(void)f4056(P14_76332, v_76333, TX(32), made(SHAPE(596), {Value(186.0), Value(64.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t175365 = P14_76332; ({ const Value t175366[] = {TX(8135), Value(2.4), TX(1408), Value(1.0)}; invoke(t175365, NM(156), SITE(115206), t175366, uint32_t(4)); }); });
(void)({ const Value t175367[] = {P14_76332, Value(131.0), Value(108.0)}; call(G.wipe2_3179, undefined, t175367, uint32_t(3)); });
(void)({ const Value t175368 = P14_76332; ({ const Value t175369[] = {({ const Value t175370[] = {Value(258.0), Value(104.0), Value(286.0), Value(98.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t175370, uint32_t(7)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t175368, NM(154), SITE(115207), t175369, uint32_t(2)); }); });
(void)({ const Value t175371 = P14_76332; ({ const Value t175372[] = {({ const Value t175373[] = {Value((-62.0)), Value(263.0), Value(88.0), Value(281.0), Value(2.0)}; call(G.bx_3162, undefined, t175373, uint32_t(5)); }), listed({Value(214.0), Value(126.0), Value(44.0)}), Value(0.45)}; invoke(t175371, NM(154), SITE(115208), t175372, uint32_t(3)); }); });
for (Walk t175374(listed({Value(80.0), Value(102.0)})); t175374.next();) { Value x_76334 = t175374.now();
{
(void)({ const Value t175375 = P14_76332; ({ const Value t175376[] = {TX(166), ({ const Value t175377[] = {x_76334, Value(86.0), Value(8.6)}; call(G.ov_3163, undefined, t175377, uint32_t(3)); }), listed({Value(180.0), Value(192.0), Value(198.0)})}; invoke(t175375, NM(217), SITE(115209), t175376, uint32_t(3)); }); });
(void)({ const Value t175378 = P14_76332; ({ const Value t175379[] = {({ const Value t175380[] = {x_76334, Value(86.0), Value(9.4)}; call(G.ov_3163, undefined, t175380, uint32_t(3)); }), Value(1.6), TX(1407), Value(0.9)}; invoke(t175378, NM(1709), SITE(115210), t175379, uint32_t(4)); }); });
}
}
(void)({ const Value t175381 = P14_76332; ({ const Value t175382[] = {TX(1711), ({ const Value t175383[] = {Value(112.0), Value(78.0), Value(121.0), Value(94.0), Value(2.0)}; call(G.bx_3162, undefined, t175383, uint32_t(5)); })}; invoke(t175381, NM(217), SITE(115211), t175382, uint32_t(2)); }); });
(void)({ const Value t175384 = P14_76332; ({ const Value t175385[] = {({ const Value t175386[] = {Value(66.0), Value(74.0), Value(124.0), Value(98.0), Value(6.0)}; call(G.bx_3162, undefined, t175386, uint32_t(5)); }), TX(1408), Value(0.1)}; invoke(t175384, NM(169), SITE(115212), t175385, uint32_t(3)); }); });
(void)({ const Value t175387[] = {P14_76332, ({ const Value t175388[] = {Value((-44.0)), Value(80.0), Value(44.0), Value(96.0), Value(3.0)}; call(G.bx_3162, undefined, t175388, uint32_t(5)); }), Value(80.0), Value(96.0)}; call(G.hole2_3187, undefined, t175387, uint32_t(4)); });
(void)({ const Value t175389[] = {P14_76332, Value(81.0), Value(95.0), Value(2.0), Value(42.0), Value(42.0)}; call(G.slats_3186, undefined, t175389, uint32_t(6)); });
(void)({ const Value t175390[] = {P14_76332, Value(38.0), Value(62.0), TX(2304), Value(123.0), Value(114.0), Value(1.0)}; call(G.bump2_5881, undefined, t175390, uint32_t(7)); });
(void)({ const Value t175391 = P14_76332; ({ const Value t175392[] = {Value(0.0), Value(50.0), Value(44.0), Value(20.0)}; invoke(t175391, NM(542), SITE(115213), t175392, uint32_t(4)); }); });
(void)({ const Value t175393 = P14_76332; ({ const Value t175394[] = {({ const Value t175395[] = {Value((-21.4)), Value(41.0), Value(21.4), Value(59.0), Value(1.0)}; call(G.bx_3162, undefined, t175395, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t175393, NM(154), SITE(115214), t175394, uint32_t(2)); }); });
(void)({ const Value t175396 = P14_76332; ({ const Value t175397[] = {({ const Value t175398[] = {Value(92.0), Value(288.0), Value(100.0), Value(292.0), Value(1.0)}; call(G.bx_3162, undefined, t175398, uint32_t(5)); }), TX(1410)}; invoke(t175396, NM(169), SITE(115215), t175397, uint32_t(2)); }); });
return undefined;
}
// first 106099
Value w12920(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76616 = c[0]; Value back4_76617 = c[1]; 
if (!truthy(back4_76617)) {
(void)f4080(P14_76616, 92.0, 88.0, 46.0, undefined);
} else {
{
(void)({ const Value t176844 = P14_76616; ({ const Value t176845[] = {({ const Value t176846[] = {Value(56.0), Value(20.0), Value(80.0), Value(110.0)}; call(G.bx_3162, undefined, t176846, uint32_t(4)); }), TX(2338)}; invoke(t176844, NM(169), SITE(115644), t176845, uint32_t(2)); }); });
(void)f4080(P14_76616, 92.0, 88.0, 46.0, undefined);
}
}
(void)({ const Value t176847 = P14_76616; ({ const Value t176848[] = {({ const Value t176849[] = {Value((-46.0)), Value(58.0), Value(46.0), Value(128.0), Value(4.0)}; call(G.bx_3162, undefined, t176849, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t176847, NM(154), SITE(115645), t176848, uint32_t(2)); }); });
(void)({ const Value t176850 = P14_76616; ({ const Value t176851[] = {({ const Value t176852[] = {Value(46.0), Value(84.0), Value(72.0), Value(92.0)}; call(G.bx_3162, undefined, t176852, uint32_t(4)); }), TX(2304)}; invoke(t176850, NM(169), SITE(115646), t176851, uint32_t(2)); }); });
(void)({ const Value t176853 = P14_76616; ({ const Value t176854[] = {({ const Value t176855[] = {Value((-54.5)), Value(279.0), Value((-49.5)), Value(285.0), Value(1.0)}; call(G.bx_3162, undefined, t176855, uint32_t(5)); }), TX(2304)}; invoke(t176853, NM(154), SITE(115647), t176854, uint32_t(2)); }); });
(void)({ const Value t176856 = P14_76616; ({ const Value t176857[] = {({ const Value t176858[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3162, undefined, t176858, uint32_t(5)); }), TX(1410)}; invoke(t176856, NM(154), SITE(115648), t176857, uint32_t(2)); }); });
(void)({ const Value t176859 = P14_76616; ({ const Value t176860[] = {({ const Value t176861[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3162, undefined, t176861, uint32_t(5)); }), Value(284.0), Value(297.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t176859, NM(192), SITE(115649), t176860, uint32_t(4)); }); });
return undefined;
}
// face 107031
Value w12975(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76795 = c[0]; 
(void)({ const Value t178117 = P14_76795; ({ const Value t178118[] = {({ const Value t178119[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3162, undefined, t178119, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178117, NM(154), SITE(116086), t178118, uint32_t(3)); }); });
return undefined;
}
// dust 107199
Value w12991(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76825 = c[0]; Value x02_76826 = c[1]; Value y02_76827 = c[2]; Value x12_76828 = c[3]; Value y12_76829 = c[4]; 
return ({ const Value t178259 = P14_76825; ({ const Value t178260[] = {({ const Value t178261[] = {x02_76826, y02_76827, x12_76828, y12_76829}; call(G.bx_3162, undefined, t178261, uint32_t(4)); }), y02_76827, y12_76829, listed({listed({Value(0.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.0)})})}; invoke(t178259, NM(192), SITE(116122), t178260, uint32_t(4)); }); });
}
// back 107587
Value w13030(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76903 = c[0]; 
Value e_76904 = ({ const Value t178683[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3163, undefined, t178683, uint32_t(4)); });
(void)({ const Value t178684 = P14_76903; ({ const Value t178685[] = {e_76904, Value(0.9), TX(2299), Value(0.6)}; invoke(t178684, NM(156), SITE(116244), t178685, uint32_t(4)); }); });
(void)({ const Value t178686 = P14_76903; ({ const Value t178687[] = {e_76904, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(0.45), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.28)})})}; invoke(t178686, NM(192), SITE(116245), t178687, uint32_t(4)); }); });
(void)({ const Value t178688[] = {P14_76903, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_3206, undefined, t178688, uint32_t(6)); });
Value m3_76905 = ({ const Value t178689[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx_3162, undefined, t178689, uint32_t(5)); });
(void)({ const Value t178690 = P14_76903; ({ const Value t178691[] = {m3_76905, TX(2317)}; invoke(t178690, NM(154), SITE(116246), t178691, uint32_t(2)); }); });
(void)({ const Value t178692 = P14_76903; ({ const Value t178693[] = {m3_76905, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t178692, NM(192), SITE(116247), t178693, uint32_t(4)); }); });
(void)({ const Value t178694 = P14_76903; ({ const Value t178695[] = {m3_76905, Value(0.7), TX(1408), Value(0.7)}; invoke(t178694, NM(156), SITE(116248), t178695, uint32_t(4)); }); });
for (Walk t178696(listed({Value((-17.0)), Value(17.0)})); t178696.next();) { Value x_76906 = t178696.now();
{
(void)({ const Value t178697 = P14_76903; ({ const Value t178698[] = {({ const Value t178699[] = {x_76906, Value(140.0), Value(11.0)}; call(G.ov_3163, undefined, t178699, uint32_t(3)); }), TX(2318)}; invoke(t178697, NM(154), SITE(116249), t178698, uint32_t(2)); }); });
(void)({ const Value t178700 = P14_76903; ({ const Value t178701[] = {({ const Value t178702[] = {x_76906, Value(140.0), Value(11.0)}; call(G.ov_3163, undefined, t178702, uint32_t(3)); }), Value(1.4), TX(1408), Value(0.7)}; invoke(t178700, NM(156), SITE(116250), t178701, uint32_t(4)); }); });
(void)({ const Value t178703 = P14_76903; ({ const Value t178704[] = {({ const Value t178705[] = {x_76906, Value(140.0), Value(4.0)}; call(G.ov_3163, undefined, t178705, uint32_t(3)); }), TX(1408)}; invoke(t178703, NM(154), SITE(116251), t178704, uint32_t(2)); }); });
}
}
(void)({ const Value t178706[] = {P14_76903, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_3284, undefined, t178706, uint32_t(5)); });
(void)({ const Value t178707[] = {P14_76903, Value(112.0), Value(84.0)}; call(G.moontail_3282, undefined, t178707, uint32_t(3)); });
(void)({ const Value t178708 = P14_76903; ({ const Value t178709[] = {TX(1405), ({ const Value t178710[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx_3162, undefined, t178710, uint32_t(5)); })}; invoke(t178708, NM(217), SITE(116252), t178709, uint32_t(2)); }); });
return undefined;
}
// first 107660
Value w13036(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76916 = c[0]; 
(void)({ const Value t178756[] = {P14_76916, Value(108.0), Value(108.0)}; call(G.deck2_3246, undefined, t178756, uint32_t(3)); });
(void)({ const Value t178757[] = {P14_76916, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_3285, undefined, t178757, uint32_t(4)); });
return undefined;
}
// box4 107747
Value w13053(const Call& c) { (void)c;     Value x_76946 = c[0]; Value y_76947 = c[1]; Value w_76948 = c[2]; Value h4_76949 = c[3]; Value t178831 = c[4]; if (t178831.undef()) t178831 = Value(0.0); Value r_76950 = t178831; 
return glue({TX(2295), add(Value((num(x_76946) - (num(w_76948) / 2.0))), r_76950), TX(25), Value((num(y_76947) - (num(h4_76949) / 2.0))), TX(2300), Value((num(w_76948) - (2.0 * num(r_76950)))), TX(2383), r_76950, TX(2384), r_76950, TX(25), r_76950, TX(2301), Value((num(h4_76949) - (2.0 * num(r_76950)))), TX(8338), r_76950, TX(183), Value((-num(r_76950))), TX(25), r_76950, TX(2300), Value(((2.0 * num(r_76950)) - num(w_76948))), TX(2383), Value((-num(r_76950))), TX(2384), Value((-num(r_76950))), TX(25), Value((-num(r_76950))), TX(2301), Value(((2.0 * num(r_76950)) - num(h4_76949))), TX(8338), Value((-num(r_76950))), TX(183), r_76950, TX(25), Value((-num(r_76950))), TX(2297)});
}
// key7 109348
Value f13104(double x_77336, double y_77337, Value c2_77338, Value P14_77325) { Globals& G = *now_; 
(void)({ const Value t182197 = P14_77325; ({ const Value t182198[] = {({ const Value t182199[] = {Value(x_77336), Value(y_77337), Value(1.15)}; call(G.ring3_3294, undefined, t182199, uint32_t(3)); }), TX(1408)}; invoke(t182197, NM(154), SITE(117458), t182198, uint32_t(2)); }); });
(void)({ const Value t182200 = P14_77325; ({ const Value t182201[] = {({ const Value t182202[] = {Value(x_77336), Value(y_77337), Value(0.9)}; call(G.ring3_3294, undefined, t182202, uint32_t(3)); }), c2_77338}; invoke(t182200, NM(154), SITE(117459), t182201, uint32_t(2)); }); });
return undefined;
}
// function 111204
Value w13194(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77861 = c.fn->held_()[0];   
Value b_77862 = ({ const Value t186010[] = {G.U60r_3360}; call(G.half2_3316, undefined, t186010, uint32_t(1)); });
(void)({ const Value t186011[] = {P14_77861, b_77862, Value(169.0), Value(38.0), Value(129.0), Value(88.0)}; call(G.paint2_3323, undefined, t186011, uint32_t(6)); });
(void)({ const Value t186012[] = {P14_77861, ({ const Value t186013[] = {TX(9752)}; call(G.half2_3316, undefined, t186013, uint32_t(1)); }), ({ const Value t186014[] = {TX(9753)}; call(G.half2_3316, undefined, t186014, uint32_t(1)); }), Value(90.0), Value(122.0)}; call(G.pane5_3325, undefined, t186012, uint32_t(5)); });
(void)({ const Value t186015 = P14_77861; ({ const Value t186016[] = {({ const Value t186017[] = {TX(9754)}; call(G.shut_3318, undefined, t186017, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t186015, NM(169), SITE(118734), t186016, uint32_t(3)); }); });
for (Walk t186018(listed({Value(97.0), Value(103.0), Value(109.0), Value(115.0)})); t186018.next();) { Value y_77863 = t186018.now();
(void)({ const Value t186019 = P14_77861; ({ const Value t186020[] = {({ const Value t186021[] = {glue({TX(8615), add(y_77863, Value(0.4)), TX(183), Value((66.0 - ((num(y_77863) - 93.0) * 0.6))), TX(25), y_77863})}; call(G.arch_3317, undefined, t186021, uint32_t(1)); }), Value(0.2), TX(2318), Value(0.3)}; invoke(t186019, NM(156), SITE(118735), t186020, uint32_t(4)); }); });
}
(void)({ const Value t186022 = P14_77861; ({ const Value t186023[] = {({ const Value t186024[] = {TX(9755)}; call(G.half2_3316, undefined, t186024, uint32_t(1)); }), Value(81.0), Value(91.4), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.28)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t186022, NM(192), SITE(118736), t186023, uint32_t(4)); }); });
(void)({ const Value t186025 = P14_77861; ({ const Value t186026[] = {({ const Value t186027[] = {TX(9756)}; call(G.arch_3317, undefined, t186027, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t186025, NM(156), SITE(118737), t186026, uint32_t(4)); }); });
(void)({ const Value t186028 = P14_77861; ({ const Value t186029[] = {({ const Value t186030[] = {TX(9757)}; call(G.run4_3319, undefined, t186030, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.65)}; invoke(t186028, NM(1709), SITE(118738), t186029, uint32_t(4)); }); });
(void)({ const Value t186031 = P14_77861; ({ const Value t186032[] = {({ const Value t186033[] = {TX(9758)}; call(G.half2_3316, undefined, t186033, uint32_t(1)); }), Value(60.0), Value(81.0), listed({listed({Value(0.0), TX(1400), Value(0.32)}), listed({Value(0.8), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t186031, NM(192), SITE(118739), t186032, uint32_t(4)); }); });
(void)({ const Value t186034 = P14_77861; ({ const Value t186035[] = {({ const Value t186036[] = {TX(9759)}; call(G.shut_3318, undefined, t186036, uint32_t(1)); }), TX(1408)}; invoke(t186034, NM(169), SITE(118740), t186035, uint32_t(2)); }); });
(void)({ const Value t186037 = P14_77861; ({ const Value t186038[] = {({ const Value t186039[] = {TX(9760)}; call(G.shut_3318, undefined, t186039, uint32_t(1)); }), listed({Value(56.0), Value(12.0), Value(15.0)})}; invoke(t186037, NM(169), SITE(118741), t186038, uint32_t(2)); }); });
(void)({ const Value t186040 = P14_77861; ({ const Value t186041[] = {TX(23), ({ const Value t186042[] = {TX(9761)}; call(G.shut_3318, undefined, t186042, uint32_t(1)); }), listed({Value(128.0), Value(20.0), Value(24.0)})}; invoke(t186040, NM(217), SITE(118742), t186041, uint32_t(3)); }); });
(void)({ const Value t186043 = P14_77861; ({ const Value t186044[] = {TX(1711), ({ const Value t186045[] = {TX(9762)}; call(G.shut_3318, undefined, t186045, uint32_t(1)); }), listed({Value(176.0), Value(84.0), Value(34.0)})}; invoke(t186043, NM(217), SITE(118743), t186044, uint32_t(3)); }); });
(void)({ const Value t186046 = P14_77861; ({ const Value t186047[] = {TX(2329), ({ const Value t186048[] = {TX(9763)}; call(G.shut_3318, undefined, t186048, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t186046, NM(217), SITE(118744), t186047, uint32_t(3)); }); });
for (Walk t186049(listed({Value(68.8), Value(70.2), Value(74.0), Value(75.6)})); t186049.next();) { Value y_77864 = t186049.now();
(void)({ const Value t186050 = P14_77861; ({ const Value t186051[] = {glue({TX(9764), y_77864, TX(9765)}), Value(0.22), TX(1408), Value(0.45)}; invoke(t186050, NM(1709), SITE(118745), t186051, uint32_t(4)); }); });
}
(void)({ const Value t186052 = P14_77861; ({ const Value t186053[] = {({ const Value t186054[] = {TX(9766)}; call(G.shut_3318, undefined, t186054, uint32_t(1)); }), Value(73.0), Value(78.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t186052, NM(1710), SITE(118746), t186053, uint32_t(4)); }); });
(void)({ const Value t186055 = P14_77861; ({ const Value t186056[] = {({ const Value t186057[] = {Value(0.0), Value(81.6), Value(1.5)}; call(G.ov2_3320, undefined, t186057, uint32_t(3)); }), TX(1408), Value(0.6)}; invoke(t186055, NM(154), SITE(118747), t186056, uint32_t(3)); }); });
(void)({ const Value t186058 = P14_77861; ({ const Value t186059[] = {({ const Value t186060[] = {TX(9767)}; call(G.arch_3317, undefined, t186060, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t186058, NM(156), SITE(118748), t186059, uint32_t(4)); }); });
(void)({ const Value t186061 = P14_77861; ({ const Value t186062[] = {({ const Value t186063[] = {TX(9768)}; call(G.half2_3316, undefined, t186063, uint32_t(1)); }), Value(57.0), Value(65.0), listed({listed({Value(0.0), TX(1400), Value(0.25)}), listed({Value(0.5), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t186061, NM(192), SITE(118749), t186062, uint32_t(4)); }); });
(void)({ const Value t186064 = P14_77861; ({ const Value t186065[] = {({ const Value t186066[] = {TX(9769)}; call(G.arch_3317, undefined, t186066, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.85)}; invoke(t186064, NM(156), SITE(118750), t186065, uint32_t(4)); }); });
(void)({ const Value t186067 = P14_77861; ({ const Value t186068[] = {({ const Value t186069[] = {TX(9770)}; call(G.arch_3317, undefined, t186069, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.45)}; invoke(t186067, NM(156), SITE(118751), t186068, uint32_t(4)); }); });
return undefined;
}
// vent3 112407
Value w13247(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78131 = c[0]; Value x_78132 = c[1]; Value y_78133 = c[2]; Value r_78134 = c[3]; Value t188285 = c[4]; if (t188285.undef()) t188285 = TX(2304); Value rim4_78135 = t188285; 
(void)({ const Value t188286 = P14_78131; ({ const Value t188287[] = {({ const Value t188288[] = {x_78132, y_78133, r_78134}; call(G.ell_3370, undefined, t188288, uint32_t(3)); }), TX(1408)}; invoke(t188286, NM(154), SITE(119487), t188287, uint32_t(2)); }); });
(void)({ const Value t188289 = P14_78131; ({ const Value t188290[] = {({ const Value t188291[] = {x_78132, y_78133, r_78134}; call(G.ell_3370, undefined, t188291, uint32_t(3)); }), Value(1.0), rim4_78135, Value(1.0)}; invoke(t188289, NM(156), SITE(119488), t188290, uint32_t(4)); }); });
for (Walk t188292(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t188292.next();) { Value q2_78136 = t188292.now();
(void)({ const Value t188293 = P14_78131; ({ const Value t188294[] = {glue({TX(2295), Value(((num(x_78132) - (num(r_78134) * std::sqrt((1.0 - (num(q2_78136) * num(q2_78136)))))) + 0.8)), TX(25), add(y_78133, Value((num(q2_78136) * num(r_78134)))), TX(2296), Value((num(add(x_78132, Value((num(r_78134) * std::sqrt((1.0 - (num(q2_78136) * num(q2_78136)))))))) - 0.8)), TX(25), add(y_78133, Value((num(q2_78136) * num(r_78134))))}), Value(0.6), TX(2318), Value(0.6)}; invoke(t188293, NM(156), SITE(119489), t188294, uint32_t(4)); }); });
}
(void)({ const Value t188295 = P14_78131; ({ const Value t188296[] = {glue({TX(2295), x_78132, TX(25), Value(((num(y_78133) - num(r_78134)) + 1.0)), TX(2301), Value(((2.0 * num(r_78134)) - 2.0))}), Value(0.6), TX(2318), Value(0.6)}; invoke(t188295, NM(156), SITE(119490), t188296, uint32_t(4)); }); });
return undefined;
}
// side4 113938
Value w13317(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78514 = c[0]; Value d_78515 = c[1]; Value x02_78516 = c[2]; Value x12_78517 = c[3]; Value stops2_78518 = c[4]; 
(void)({ const Value t190874 = P14_78514; ({ const Value t190875[] = {d_78515, x02_78516, x12_78517, stops2_78518}; invoke(t190874, NM(1708), SITE(120540), t190875, uint32_t(4)); }); });
(void)({ const Value t190876 = P14_78514; ({ const Value t190877[] = {({ const Value t190878[] = {d_78515}; call(G.mir_3407, undefined, t190878, uint32_t(1)); }), Value((-num(x02_78516))), Value((-num(x12_78517))), stops2_78518}; invoke(t190876, NM(1708), SITE(120541), t190877, uint32_t(4)); }); });
return undefined;
}
// bonnet 114900
Value w13357(const Call& c) { (void)c;     Value P14_78736 = c[0]; 
Value m3_78737 = TX(11051); Value a2_78738 = TX(11052); Value b_78739 = TX(11053);
(void)({ const Value t192591 = P14_78736; ({ const Value t192592[] = {m3_78737, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.8), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t192591, NM(192), SITE(121187), t192592, uint32_t(4)); }); });
{ double i_78740 = 0.0;
for (; (i_78740 < 4.0); (i_78740 = (i_78740 + 1.0))) {
(void)({ const Value t192594 = P14_78736; ({ const Value t192595[] = {glue({TX(2295), Value((2.0 - (i_78740 * 2.0))), TX(25), Value(((-22.4) - (i_78740 * 1.1))), TX(2296), Value((54.0 + (i_78740 * 2.0))), TX(25), Value(((-22.4) - (i_78740 * 1.1)))}), Value(0.35), TX(1621), Value(0.7)}; invoke(t192594, NM(156), SITE(121188), t192595, uint32_t(4)); }); });
} }
for (Walk t192596(listed({a2_78738, b_78739})); t192596.next();) { Value d_78741 = t192596.now();
{
(void)({ const Value t192597 = P14_78736; ({ const Value t192598[] = {d_78741, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1621)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t192597, NM(192), SITE(121189), t192598, uint32_t(4)); }); });
(void)({ const Value t192599 = P14_78736; ({ const Value t192600[] = {d_78741, Value(0.4), TX(2299), Value(0.5)}; invoke(t192599, NM(156), SITE(121190), t192600, uint32_t(4)); }); });
}
}
(void)({ const Value t192601 = P14_78736; ({ const Value t192602[] = {TX(11054), Value(0.9), TX(1408), Value(0.95)}; invoke(t192601, NM(156), SITE(121191), t192602, uint32_t(4)); }); });
return undefined;
}
// strip4 116687
Value f13421(double y02_79226, double y12_79227) { 
Value d_79228 = glue({TX(2295), ({ const Value t195700 = f13420(y02_79226, 0.0); ({ const Value t195701[] = {Value(1.0)}; invoke(t195700, NM(145), SITE(122408), t195701, uint32_t(1)); }); }), TX(25), Value(y02_79226)});
{ double y_79229 = y02_79226;
for (; (y_79229 <= (y12_79227 + 0.01)); (void)(y_79229 = (y_79229 + ((y12_79227 - y02_79226) / 4.0)))) {
(void)(d_79228 = ({ Value t195707 = d_79228; add(t195707, glue({TX(2296), ({ const Value t195703 = f13420(y_79229, 1.0); ({ const Value t195704[] = {Value(1.0)}; invoke(t195703, NM(145), SITE(122409), t195704, uint32_t(1)); }); }), TX(25), ({ const Value t195705 = Value(y_79229); ({ const Value t195706[] = {Value(1.0)}; invoke(t195705, NM(145), SITE(122410), t195706, uint32_t(1)); }); })})); }));
} }
{ double y_79230 = y12_79227;
for (; (y_79230 >= (y02_79226 - 0.01)); (void)(y_79230 = (y_79230 - ((y12_79227 - y02_79226) / 4.0)))) {
(void)(d_79228 = ({ Value t195713 = d_79228; add(t195713, glue({TX(2296), ({ const Value t195709 = f13420(y_79230, 0.0); ({ const Value t195710[] = {Value(1.0)}; invoke(t195709, NM(145), SITE(122411), t195710, uint32_t(1)); }); }), TX(25), ({ const Value t195711 = Value(y_79230); ({ const Value t195712[] = {Value(1.0)}; invoke(t195711, NM(145), SITE(122412), t195712, uint32_t(1)); }); })})); }));
} }
return add(d_79228, TX(2297));
}
// function 117014
Value w13431(const Call& c) { (void)c;   const Value s2_79311 = c.fn->held_()[0];  const Value t196342 = listOf(c[0]); Value x_79315 = element(t196342, 0.0); Value y_79316 = element(t196342, 1.0); 
return glue({Value((num(s2_79311) * num(x_79315))), TX(25), y_79316});
}
// draw 119331
Value w13524(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79940 = c[0]; Value L2_79941 = c[1]; Value X_79942 = c[2]; 
const Value t200675 = listOf(({ const Value t200674[] = {P14_79940, L2_79941, X_79942, made(SHAPE(1895), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(6.0)})}; call(G.gap2_3483, undefined, t200674, uint32_t(4)); })); Value x_79943 = element(t200675, 0.0); Value y_79944 = element(t200675, 1.0);
(void)({ const Value t200676[] = {P14_79940, ({ const Value t200677[] = {Value((num(x_79943) * 0.74)), Value(0.0), Value((num(x_79943) * 0.3)), y_79944}; call(G.between4_3493, undefined, t200677, uint32_t(4)); }), Value(0.0), y_79944, Value(0.1)}; call(G.raise_3486, undefined, t200676, uint32_t(5)); });
(void)({ const Value t200678[] = {P14_79940, ({ const Value t200679[] = {Value((num(x_79943) * 0.74)), Value(0.0), Value((num(x_79943) * 0.3)), y_79944}; call(G.two5_3491, undefined, t200679, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3485, undefined, t200678, uint32_t(4)); });
(void)({ const Value t200680[] = {P14_79940, ({ const Value t200681[] = {Value((num(x_79943) * 1.34)), Value(0.0), Value((num(x_79943) * 1.22)), Value((num(y_79944) - 8.0)), Value(3.0)}; call(G.two5_3491, undefined, t200681, uint32_t(5)); }), Value(0.4), Value(1.4)}; call(G.fold_3485, undefined, t200680, uint32_t(4)); });
(void)({ const Value t200682[] = {P14_79940, Value((num(x_79943) * 1.62)), Value((num(x_79943) * 1.6)), Value(0.0), add(L2_79941, Value(20.0)), Value(5.0), Value(26.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t200682, uint32_t(8)); });
(void)({ const Value t200683 = P14_79940; ({ const Value t200684[] = {glue({TX(2295), ({ const Value t200685[] = {Value((num(x_79943) * 0.3))}; call(G.N5_3479, undefined, t200685, uint32_t(1)); }), TX(25), ({ const Value t200686[] = {add(y_79944, Value(11.0))}; call(G.N5_3479, undefined, t200686, uint32_t(1)); }), TX(2296), ({ const Value t200687[] = {Value((num(x_79943) * 0.92))}; call(G.N5_3479, undefined, t200687, uint32_t(1)); }), TX(25), ({ const Value t200688[] = {add(y_79944, Value(5.0))}; call(G.N5_3479, undefined, t200688, uint32_t(1)); }), TX(2296), ({ const Value t200689[] = {Value((num(x_79943) * 0.86))}; call(G.N5_3479, undefined, t200689, uint32_t(1)); }), TX(25), ({ const Value t200690[] = {add(y_79944, Value(9.0))}; call(G.N5_3479, undefined, t200690, uint32_t(1)); }), TX(2296), ({ const Value t200691[] = {Value((num(x_79943) * 0.34))}; call(G.N5_3479, undefined, t200691, uint32_t(1)); }), TX(25), ({ const Value t200692[] = {add(y_79944, Value(15.0))}; call(G.N5_3479, undefined, t200692, uint32_t(1)); }), TX(2297)}), TX(1408), Value(0.9)}; invoke(t200683, NM(169), SITE(124161), t200684, uint32_t(3)); }); });
return undefined;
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
// S14 122777
Value w13875(const Call& c) { (void)c;     Value k_81873 = c[0]; Value x_81874 = c[1]; Value y_81875 = c[2]; Value r_81876 = c[3]; Value o_81877 = c[4]; 
return ({ Obj* t205929 = object(5); t205929->put(NM(107), k_81873); t205929->put(NM(0), x_81874); t205929->put(NM(33), y_81875); t205929->put(NM(97), r_81876); copyInto(t205929, o_81877); Value{t205929}; });
}
// angle 123351
Value w13936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_82154 = c[0]; Value v_82155 = c[1]; 
double e_82156 = (({ Value t206395 = get(c2_82154, NM(587), SITE(128742)); (num(t206395) - num(get(c2_82154, NM(1023), SITE(128743)))); }) * 0.014);
(void)(v_82155 = ({ const Value t206396[] = {v_82155, Value((num(get(c2_82154, NM(1023), SITE(128744))) - e_82156)), add(get(c2_82154, NM(587), SITE(128745)), Value(e_82156))}; call(G.clamp11_3597, undefined, t206396, uint32_t(3)); }));
if (truthy(get(c2_82154, NM(303), SITE(128746)))) {
{
Value b_82157 = get(c2_82154, NM(303), SITE(128747));
{ double i_82158 = 1.0;
for (; ({ double t206398 = i_82158; less(Value(t206398), lengthOf(b_82157, SITE(128748)), 0); }); (i_82158 = (i_82158 + 1.0))) {
if ((({ Value t206399 = v_82155; less(t206399, element(element(b_82157, i_82158), 0.0), 2); }) || ({ double t206400 = i_82158; (t206400 == (num(lengthOf(b_82157, SITE(128749))) - 1.0)); }))) {
return ({ const Value t206401[] = {({ const Value t206402[] = {element(element(b_82157, (i_82158 - 1.0)), 1.0), element(element(b_82157, i_82158), 1.0), Value(({ double t206405 = ({ Value t206403 = v_82155; (num(t206403) - num(element(element(b_82157, (i_82158 - 1.0)), 0.0))); }); (t206405 / ({ Value t206404 = element(element(b_82157, i_82158), 0.0); (num(t206404) - num(element(element(b_82157, (i_82158 - 1.0)), 0.0))); })); }))}; call(G.mix8_3598, undefined, t206402, uint32_t(3)); })}; call(G.rad_3599, undefined, t206401, uint32_t(1)); });
}
} }
}
}
return ({ const Value t206406[] = {({ const Value t206407[] = {element(get(c2_82154, NM(100), SITE(128750)), 0.0), element(get(c2_82154, NM(100), SITE(128751)), 1.0), Value(({ double t206410 = ({ Value t206408 = v_82155; (num(t206408) - num(get(c2_82154, NM(1023), SITE(128752)))); }); (t206410 / ({ Value t206409 = get(c2_82154, NM(587), SITE(128753)); (num(t206409) - num(get(c2_82154, NM(1023), SITE(128754)))); })); }))}; call(G.mix8_3598, undefined, t206407, uint32_t(3)); })}; call(G.rad_3599, undefined, t206406, uint32_t(1)); });
}
// scale 123555
Value w13952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82292 = c[0]; Value c2_82293 = c[1]; Value ink_82294 = c[2]; 
const Value t206720 = c2_82293; needObject(t206720); Value r_82295 = get(t206720, NM(97), SITE(129035)); Value n3_82296 = get(t206720, NM(506), SITE(129036)); const Value t206721 = listOf(get(c2_82293, NM(81), SITE(129037))); Value lo_82297 = element(t206721, 0.0); Value hi_82298 = element(t206721, 1.0); Value kc_82299 = get(p_82292, NM(3120), SITE(129038)); Value X_82300 = ({ Value t206722 = get(c2_82293, NM(0), SITE(129039)); add(t206722, element(get(c2_82293, NM(820), SITE(129040)), 0.0)); }); Value Y_82301 = ({ Value t206723 = get(c2_82293, NM(198), SITE(129041)); add(t206723, element(get(c2_82293, NM(820), SITE(129042)), 1.0)); }); double ro_82302 = (num(r_82295) * ((less(get(c2_82293, NM(3135), SITE(129046)), Value(0.9), 1) && !truthy(get(c2_82293, NM(204), SITE(129047)))) ? 0.92 : (truthy(({ const Value t206724 = element(get(c2_82293, NM(820), SITE(129044)), 0.0); truthy(t206724) ? t206724 : element(get(c2_82293, NM(820), SITE(129045)), 1.0); })) ? (truthy(get(c2_82293, NM(204), SITE(129043))) ? 1.0 : 0.8) : 0.9))); Value I2_82303 = get(c2_82293, NM(2428), SITE(129048));
(void)({ const Value t206725 = lo_82297; set(c2_82293, NM(1023), t206725, SITE(129049)); t206725; });
(void)({ const Value t206726 = hi_82298; set(c2_82293, NM(587), t206726, SITE(129050)); t206726; });
if (truthy(get(c2_82293, NM(1172), SITE(129051)))) {
{
}
}
if (truthy(get(c2_82293, NM(1735), SITE(129052)))) {
{
Value a2_82307 = ({ const Value t206727 = self; ({ const Value t206728[] = {c2_82293, element(get(c2_82293, NM(1735), SITE(129053)), 0.0)}; invoke(t206727, NM(3129), SITE(129054), t206728, uint32_t(2)); }); }); Value b_82308 = ({ const Value t206729 = self; ({ const Value t206730[] = {c2_82293, element(get(c2_82293, NM(1735), SITE(129055)), 1.0)}; invoke(t206729, NM(3129), SITE(129056), t206730, uint32_t(2)); }); });
(void)({ const Value t206731 = p_82292; ({ const Value t206732[] = {X_82300, Y_82301, Value((ro_82302 - (num(r_82295) * 0.06))), Value(({ double t206733 = (num(r_82295) * 0.1); Jmax(t206733, (1.0 / num(kc_82299))); })), ({ const Value t206734[] = {TX(12733), TX(12734)}; call(ink_82294, undefined, t206734, uint32_t(2)); }), Value(Jmin(num(a2_82307), num(b_82308))), Value(Jmax(num(a2_82307), num(b_82308)))}; invoke(t206731, NM(306), SITE(129057), t206732, uint32_t(7)); }); });
}
}
double many4_82305 = ((({ double t206736 = ((((std::fabs(({ Value t206735 = element(get(c2_82293, NM(100), SITE(129058)), 1.0); (num(t206735) - num(element(get(c2_82293, NM(100), SITE(129059)), 0.0))); })) * M_PI) / 180.0) * ro_82302) * num(kc_82299)); (t206736 / (num(n3_82296) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_82309 = 0.0;
for (; ({ double t206738 = i_82309; (t206738 <= (num(n3_82296) * many4_82305)); }); (i_82309 = (i_82309 + 1.0))) {
{
Value a2_82310 = ({ const Value t206739 = self; ({ const Value t206740[] = {c2_82293, ({ const Value t206741[] = {lo_82297, hi_82298, Value(((i_82309 / num(n3_82296)) / many4_82305))}; call(G.mix8_3598, undefined, t206741, uint32_t(3)); })}; invoke(t206739, NM(3129), SITE(129060), t206740, uint32_t(2)); }); }); double C3_82311 = std::cos(num(a2_82310)); double s2_82312 = std::sin(num(a2_82310)); double l_82313 = (num(r_82295) * (truthy(Jmod(i_82309, many4_82305)) ? 0.09 : 0.16));
(void)({ const Value t206742 = p_82292; ({ const Value t206743[] = {I2_82303, Value(f13953((truthy(Jmod(i_82309, many4_82305)) ? 0.025 : 0.045), r_82295, kc_82299)), add(X_82300, Value((C3_82311 * ro_82302))), add(Y_82301, Value((s2_82312 * ro_82302))), add(X_82300, Value((C3_82311 * (ro_82302 - l_82313)))), add(Y_82301, Value((s2_82312 * (ro_82302 - l_82313))))}; invoke(t206742, NM(195), SITE(129061), t206743, uint32_t(6)); }); });
}
} }
(void)({ const double t206744 = ro_82302; set(c2_82293, NM(3136), Value(t206744), SITE(129062)); t206744; });
return undefined;
}
// lit5 123754
Value w13966(const Call& c) { (void)c;     Value t_82421 = c[0]; 
return Value((({ Value t207056 = get(t_82421, NM(1366), SITE(129390)); equal(t207056, ({ 0.0; undefined; })); }) || less(get(t_82421, NM(1366), SITE(129391)), Value(0.0), 1)));
}
// function 124683
Value w14066(const Call& c) { (void)c;   const Value u_82806 = c.fn->held_()[0]; const Value v_82807 = c.fn->held_()[1];  const Value t208405 = listOf(c[0]); Value a2_82808 = element(t208405, 0.0); Value b_82809 = element(t208405, 1.0); 
return listed({add(u_82806, a2_82808), add(v_82807, b_82809)});
}
// door 125144
Value w14093(const Call& c) { (void)c;     Value D9_82892 = c[0]; 
(void)({ const Value t208942 = D9_82892; ({ const Value t208943[] = {TX(12938), Value(0.4), TX(1408), Value(0.6)}; invoke(t208942, NM(156), SITE(130313), t208943, uint32_t(4)); }); });
Value I2_82893 = TX(12953);
(void)({ const Value t208944 = D9_82892; ({ const Value t208945[] = {I2_82893, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t208944, NM(154), SITE(130314), t208945, uint32_t(2)); }); });
(void)({ const Value t208946 = D9_82892; ({ const Value t208947[] = {I2_82893, listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.07)})})}; invoke(t208946, NM(192), SITE(130315), t208947, uint32_t(2)); }); });
(void)({ const Value t208948 = D9_82892; ({ const Value t208949[] = {I2_82893, Value(0.4), TX(1408), Value(0.7)}; invoke(t208948, NM(306), SITE(130316), t208949, uint32_t(4)); }); });
(void)({ const Value t208950 = D9_82892; ({ const Value t208951[] = {TX(12954), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t208950, NM(154), SITE(130317), t208951, uint32_t(4)); }); });
(void)({ const Value t208952 = D9_82892; ({ const Value t208953[] = {TX(12955), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t208952, NM(156), SITE(130318), t208953, uint32_t(5)); }); });
(void)({ const Value t208954 = D9_82892; ({ const Value t208955[] = {TX(12956), TX(1408), Value(1.0), Value(1.4)}; invoke(t208954, NM(154), SITE(130319), t208955, uint32_t(4)); }); });
(void)({ const Value t208956 = D9_82892; ({ const Value t208957[] = {TX(12957), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t208956, NM(156), SITE(130320), t208957, uint32_t(5)); }); });
for (Walk t208958(listed({Value(16.0), Value(22.0), Value(28.0)})); t208958.next();) { Value x_82894 = t208958.now();
(void)({ const Value t208959 = D9_82892; ({ const Value t208960[] = {({ const Value t208961 = D9_82892; ({ const Value t208962[] = {x_82894, Value(23.4), add(x_82894, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t208961, NM(204), SITE(130321), t208962, uint32_t(5)); }); }), TX(1408), Value(0.9), Value(5.4)}; invoke(t208959, NM(154), SITE(130322), t208960, uint32_t(4)); }); });
}
(void)({ const Value t208963 = D9_82892; ({ const Value t208964[] = {({ const Value t208965 = D9_82892; ({ const Value t208966[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t208965, NM(40), SITE(130323), t208966, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t208963, NM(154), SITE(130324), t208964, uint32_t(4)); }); });
(void)({ const Value t208967 = D9_82892; ({ const Value t208968[] = {({ const Value t208969 = D9_82892; ({ const Value t208970[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t208969, NM(40), SITE(130325), t208970, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t208967, NM(306), SITE(130326), t208968, uint32_t(5)); }); });
return undefined;
}
// brick 126032
Value w14192(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_3769;
}
// function 126350
Value w14274(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_83331 = c.fn->held_()[0]; const Value R3_83329 = c.fn->held_()[1]; const Value s2_83328 = c.fn->held_()[2];   
(void)({ const Value t210087 = p2_83331; ({ const Value t210088[] = {Value(0.0), Value(0.0), R3_83329, (truthy(get(s2_83328, NM(1313), SITE(131164))) ? ({ const Value t210089 = p2_83331; ({ const Value t210090[] = {Value((-num(R3_83329))), R3_83329, R3_83329, Value((-num(R3_83329))), listed({Value(0.0), TX(13009)}), listed({Value(0.45), TX(3754)}), listed({Value(1.0), TX(13010)})}; invoke(t210089, NM(192), SITE(131162), t210090, uint32_t(7)); }); }) : ({ const Value t210091 = p2_83331; ({ const Value t210092[] = {Value((-num(R3_83329))), R3_83329, R3_83329, Value((-num(R3_83329))), listed({Value(0.0), TX(13011)}), listed({Value(0.5), TX(13012)}), listed({Value(1.0), TX(13013)})}; invoke(t210091, NM(192), SITE(131163), t210092, uint32_t(7)); }); }))}; invoke(t210087, NM(80), SITE(131165), t210088, uint32_t(4)); }); });
(void)({ const Value t210093 = p2_83331; ({ const Value t210094[] = {Value(0.0), Value(0.0), Value((num(R3_83329) * 0.62)), TX(2404)}; invoke(t210093, NM(80), SITE(131166), t210094, uint32_t(4)); }); });
if (!truthy(get(s2_83328, NM(1313), SITE(131167)))) {
for (Walk t210095(listed({Value(0.72), Value(0.8), Value(0.9)})); t210095.next();) { Value q2_83332 = t210095.now();
(void)({ const Value t210096 = p2_83331; ({ const Value t210097[] = {Value(0.0), Value(0.0), Value((num(R3_83329) * num(q2_83332))), Value(0.0), Value(G.TAU58_3700), TX(13014), Value(0.003)}; invoke(t210096, NM(146), SITE(131168), t210097, uint32_t(7)); }); });
}
} else {
{ double n3_83333 = 0.0;
for (; (n3_83333 < 10.0); (n3_83333 = (n3_83333 + 1.0))) {
(void)({ const Value t210099 = p2_83331; ({ const Value t210100[] = {Value(((std::cos(((({ double t210101 = n3_83333; (t210101 * G.TAU58_3700); }) / 10.0) + 0.3)) * num(R3_83329)) * 0.82)), Value(((std::sin(((({ double t210102 = n3_83333; (t210102 * G.TAU58_3700); }) / 10.0) + 0.3)) * num(R3_83329)) * 0.82)), Value(0.006), TX(13015), Value(0.0)}; invoke(t210099, NM(80), SITE(131169), t210100, uint32_t(5)); }); });
} }
}
return undefined;
}
// still 127137
Value w14371(const Call& c) { Globals& G = *now_; (void)c;     Value x_83610 = c[0]; Value V3_83611 = c[1]; Value P14_83612 = c[2]; Value s2_83613 = c[3]; 
const Value t210963 = V3_83611; needObject(t210963); Value k_83614 = get(t210963, NM(107), SITE(131639)); Value X_83615 = get(t210963, NM(76), SITE(131640)); Value g_83616 = get(t210963, NM(33), SITE(131641)); Value w_83617 = get(t210963, NM(32), SITE(131642)); Value h4_83618 = get(t210963, NM(155), SITE(131643)); Value B8_83619 = get(V3_83611, NM(799), SITE(131644)); Value R3_83620 = ({ const Value t210964[] = {Value(53.0)}; call(G.rng_3774, undefined, t210964, uint32_t(1)); }); Value p_83621 = ({ const Value t210965[] = {x_83610, k_83614}; construct(G.Pen4_3708, t210965, uint32_t(2)); }); double L2_83622 = (num(w_83617) / num(k_83614)); bool late_83623 = less(get(s2_83613, NM(68), SITE(131645)), Value(18.0), 1);
Value G14_83624 = ({ const Value t210966 = x_83610; ({ const Value t210967[] = {Value(0.0), Value(0.0), Value(0.0), B8_83619}; invoke(t210966, NM(225), SITE(131646), t210967, uint32_t(4)); }); });
(void)({ const Value t210968 = G14_83624; ({ const Value t210969[] = {Value(0.0), (late_83623 ? TX(13172) : TX(13173))}; invoke(t210968, NM(226), SITE(131647), t210969, uint32_t(2)); }); });
(void)({ const Value t210970 = G14_83624; ({ const Value t210971[] = {Value(1.0), (late_83623 ? TX(13174) : TX(13175))}; invoke(t210970, NM(226), SITE(131648), t210971, uint32_t(2)); }); });
(void)({ const Value t210972 = G14_83624; set(x_83610, NM(49), t210972, SITE(131649)); t210972; });
(void)({ const Value t210973 = x_83610; ({ const Value t210974[] = {Value(0.0), Value(0.0), w_83617, B8_83619}; invoke(t210973, NM(235), SITE(131650), t210974, uint32_t(4)); }); });

(void)({ const Value t210975 = p_83621; ({ const Value t210976[] = {Value(0.0), B8_83619, Value(function(w14373, "", 1, {Value(L2_83622), R3_83620, Value(late_83623)}, 2))}; invoke(t210975, NM(6), SITE(131651), t210976, uint32_t(3)); }); });
(void)(G14_83624 = ({ const Value t210977 = x_83610; ({ const Value t210978[] = {Value(0.0), B8_83619, Value(0.0), h4_83618}; invoke(t210977, NM(225), SITE(131652), t210978, uint32_t(4)); }); }));
(void)({ const Value t210979 = G14_83624; ({ const Value t210980[] = {Value(0.0), f14372(TX(13176), TX(13177), late_83623)}; invoke(t210979, NM(226), SITE(131653), t210980, uint32_t(2)); }); });
(void)({ const Value t210981 = G14_83624; ({ const Value t210982[] = {Value(1.0), f14372(TX(13178), TX(13179), late_83623)}; invoke(t210981, NM(226), SITE(131654), t210982, uint32_t(2)); }); });
(void)({ const Value t210983 = G14_83624; set(x_83610, NM(49), t210983, SITE(131655)); t210983; });
(void)({ const Value t210984 = x_83610; ({ const Value t210985[] = {Value(0.0), B8_83619, w_83617, Value((num(h4_83618) - num(B8_83619)))}; invoke(t210984, NM(235), SITE(131656), t210985, uint32_t(4)); }); });
{ double n3_83638 = 0.0;
for (; (n3_83638 < 7.0); (n3_83638 = (n3_83638 + 1.0))) {
{
Value y_83639 = add(B8_83619, Value(({ double t210987 = (num(h4_83618) - num(B8_83619)); (t210987 * Jpow((n3_83638 / 7.0), 1.5)); })));
(void)({ const Value t210988 = TX(13180); set(x_83610, NM(49), t210988, SITE(131657)); t210988; });
(void)({ const Value t210989 = x_83610; ({ const Value t210990[] = {Value(0.0), y_83639, w_83617, Value((2.0 + (n3_83638 * 1.2)))}; invoke(t210989, NM(235), SITE(131658), t210990, uint32_t(4)); }); });
{ double a2_83640 = (num(call(R3_83620, undefined, nullptr, uint32_t(0))) * 20.0);
for (; less(Value(a2_83640), w_83617, 0); (void)(a2_83640 = ({ double t210991 = a2_83640; (t210991 + ((0.16 + (0.06 * n3_83638)) * num(k_83614))); }))) {
{
double q2_83641 = ((0.05 + (0.022 * n3_83638)) * num(k_83614));
(void)({ const Value t210994 = f14372(({ Value t210993 = listed({TX(13165), TX(4066), TX(13181)}); element(t210993, std::floor((num(call(R3_83620, undefined, nullptr, uint32_t(0))) * 3.0))); }), TX(13182), late_83623); set(x_83610, NM(49), t210994, SITE(131659)); t210994; });
(void)({ const Value t210995 = x_83610; invoke(t210995, NM(132), SITE(131660), nullptr, uint32_t(0)); });
(void)({ const Value t210996 = x_83610; ({ const Value t210997[] = {Value(a2_83640), y_83639, Value(q2_83641), Value(M_PI), G.TAU59_3772}; invoke(t210996, NM(146), SITE(131661), t210997, uint32_t(5)); }); });
(void)({ const Value t210998 = x_83610; ({ const Value t210999[] = {Value((a2_83640 + q2_83641)), Value((num(y_83639) - (q2_83641 * 0.25))), Value((q2_83641 * 0.7)), Value(M_PI), G.TAU59_3772}; invoke(t210998, NM(146), SITE(131662), t210999, uint32_t(5)); }); });
(void)({ const Value t211000 = x_83610; invoke(t211000, NM(134), SITE(131663), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// grab 127740
Value w14432(const Call& c) { Globals& G = *now_; (void)c;     Value o_83887 = c[0]; Value u_83888 = c[1]; Value d_83889 = c[2]; 
double s2_83890 = std::sin((num(({ const Value t211484[] = {Value((num(u_83888) / num(d_83889)))}; call(G.clamp18_3810, undefined, t211484, uint32_t(1)); })) * M_PI));
(void)({ const Value t211485[] = {o_83887, Value(G.STAND2_3829), Value((4.0 * s2_83890)), Value(4.0), TX(1968), TX(1968)}; call(G.pose2_3845, undefined, t211485, uint32_t(6)); });
(void)({ const Value t211487 = ({ const Value t211486[] = {Value(0.03), Value(0.42), Value(s2_83890)}; call(G.mix13_3811, undefined, t211486, uint32_t(3)); }); put(o_83887, Value(11.0), t211487); t211487; });
(void)({ const Value t211489 = ({ const Value t211488[] = {Value((-0.6)), Value(0.1), Value(s2_83890)}; call(G.mix13_3811, undefined, t211488, uint32_t(3)); }); put(o_83887, Value(12.0), t211489); t211489; });
return undefined;
}
// function 132024
Value w14781(const Call& c) { Globals& G = *now_; (void)c;   const Value o_85827 = c.fn->held_()[0]; const Value s2_85825 = c.fn->held_()[1];  Value r_85838 = c[0]; Value g_85839 = c[1]; 
return ({ const Value t217475[] = {add(TX(1340), g_85839), glue({({ const Value t217476 = G.U_107; ({ const Value t217477[] = {Value(((((num(get(s2_85825, NM(1749), SITE(137383))) * M_PI) / 30.0) / num(r_85838)) * 3.6))}; invoke(t217476, NM(141), SITE(137384), t217477, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(137385))})}; call(o_85827, undefined, t217475, uint32_t(2)); });
}
// db 132207
Value w14792(const Call& c) { (void)c;     Value x_85872 = c[0]; 
return Value(Jpow(10.0, (num(x_85872) / 20.0)));
}
// roar 132208
Value w14795(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85875 = c[0]; 
return ({ const bool t217527 = ({ Value t217524 = get(c2_85875, NM(2361), SITE(137449)); equal(t217524, Value(G.RUN2_3953)); }); t217527 ? Value(t217527) : ({ const bool t217526 = ({ Value t217525 = get(c2_85875, NM(2361), SITE(137450)); less(t217525, Value(G.RUN2_3953), 0); }); !t217526 ? Value(t217526) : get(get(get(c2_85875, NM(907), SITE(137451)), NM(2201), SITE(137452)), NM(3326), SITE(137453)); }); });
}
// function 133438
Value w15084(const Call& c) { Globals& G = *now_; (void)c;     Value e_86391 = c[0]; 
return Value(({ double t220387 = ({ double t220385 = ({ Value t220383 = ({ const Value t220380 = e_86391; ({ const Value t220381[] = {Value(202.0), Value(268.0), Value(8.0)}; invoke(t220380, NM(368), SITE(139541), t220381, uint32_t(3)); }); }); (num(t220383) * num(({ Value t220382 = get(e_86391, NM(292), SITE(139542)); add(t220382, Value((0.5 * num(get(e_86391, NM(3415), SITE(139543)))))); }))); }); (t220385 * num(({ const Value t220384[] = {get(e_86391, NM(70), SITE(139544)), Value(14.0), Value(18.0)}; call(G.up3_3973, undefined, t220384, uint32_t(3)); }))); }); (t220387 * num(({ const Value t220386[] = {e_86391, TX(6068), TX(6067), TX(6071)}; call(G.at9_3975, undefined, t220386, uint32_t(4)); }))); }));
}
// function 133605
Value w15191(const Call& c) { (void)c;     Value e_86506 = c[0]; 
return Value((({ Value t220991 = ({ Value t220987 = ({ Value t220986 = get(e_86506, NM(292), SITE(139844)); add(t220986, Value((0.9 * num(get(e_86506, NM(3415), SITE(139845)))))); }); add(t220987, Value((0.5 * num(get(e_86506, NM(3414), SITE(139846)))))); }); (num(t220991) * num(({ const Value t220990 = ({ const Value t220988 = e_86506; ({ const Value t220989[] = {TX(77), TX(1573), TX(7219), TX(185)}; invoke(t220988, NM(6), SITE(139847), t220989, uint32_t(4)); }); }); truthy(t220990) ? t220990 : Value(0.2); }))); }) * 1.2));
}
// function 133671
Value w15270(const Call& c) { (void)c;     Value e_86585 = c[0]; 
return Value((equal(get(e_86585, NM(392), SITE(140157)), TX(1394)) ? 0.8 : (equal(get(e_86585, NM(392), SITE(140156)), TX(1964)) ? 0.6 : (equal(get(e_86585, NM(392), SITE(140155)), TX(138)) ? 0.5 : 0.0))));
}
// home 133781
Value w15285(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_86627 = c[0]; 
return ({ const Value t221719 = get(self, NM(1386), SITE(140300)); ({ const Value t221720[] = {Value(function(w15286, "", 1, {r_86627, self}, 2))}; invoke(t221719, NM(326), SITE(140301), t221720, uint32_t(1)); }); });
}
// function 133921
Value w15302(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_86701 = c[0]; 
return Value(!truthy(({ const Value t222035 = get(self, NM(757), SITE(140601)); ({ const Value t222036[] = {Value(function(w15303, "", 1, {g_86701}, 2))}; invoke(t222035, NM(8), SITE(140602), t222036, uint32_t(1)); }); })));
}
// gain2 135353
Value f15458(Value c2_87322) { 
Value g2_87356 = ({ const Value t224336 = c2_87322; invoke(t224336, NM(3394), SITE(142811), nullptr, uint32_t(0)); });
(void)({ const double t224337 = 0.0; set(get(g2_87356, NM(590), SITE(142812)), NM(470), Value(t224337), SITE(142813)); t224337; });
return g2_87356;
}
// G14 135616
Value f15486(Value v_87456, Value c2_87448) { 
Value g_87457 = ({ const Value t224700 = c2_87448; invoke(t224700, NM(3394), SITE(143180), nullptr, uint32_t(0)); });
(void)({ const Value t224701 = v_87456; set(get(g_87457, NM(590), SITE(143181)), NM(470), t224701, SITE(143182)); t224701; });
return g_87457;
}
// drop 135711
Value w15493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t224737 = add(({ const Value t224736 = get(self, NM(335), SITE(143238)); truthy(t224736) ? t224736 : Value(0.0); }), Value(1.0)); set(self, NM(335), t224737, SITE(143239)); t224737; });
(void)({ const bool t224739 = ({ const bool t224738 = false; set(self, NM(1765), Value(t224738), SITE(143240)); t224738; }); set(self, NM(2198), Value(t224739), SITE(143241)); t224739; });
(void)({ const double t224740 = 0.0; set(self, NM(896), Value(t224740), SITE(143242)); t224740; });
(void)({ const Value t224741 = Value(object()); set(self, NM(141), t224741, SITE(143243)); t224741; });
(void)({ const Value t224742 = self; invoke(t224742, NM(2242), SITE(143244), nullptr, uint32_t(0)); });
(void)({ const Value t224743 = get(self, NM(155), SITE(143245)); ({ const Value t224744[] = {TX(13610), made(SHAPE(2151), {Value(object()), Value(24000.0), Value(true)})}; invoke(t224743, NM(2174), SITE(143246), t224744, uint32_t(2)); }); });
return undefined;
}
// function 135856
Value w15537(const Call& c) { (void)c;     Value c2_87607 = c[0]; 
return listed({TX(1621), c2_87607});
}
// function 137161
Value w15632(const Call& c) { (void)c;     Value p2_88157 = c[0]; 
return Value(less(p2_88157, Value(0.3), 1));
}
// three 138008
Value w15700(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(get(self, NM(150), SITE(146033)), NM(2236), SITE(146034))) && !truthy(get(self, NM(3276), SITE(146035)))));
}
// draw4 138458
Value f15755(Value P14_88767, Value X_88768, Value Y_88769, Value x_88694) { Globals& G = *now_; 
(void)({ const Value t228644 = x_88694; invoke(t228644, NM(54), SITE(147131), nullptr, uint32_t(0)); });
(void)({ const Value t228645 = get(G.C_113, NM(59), SITE(147132)); set(x_88694, NM(131), t228645, SITE(147133)); t228645; });
(void)({ const double t228646 = 1.2; set(x_88694, NM(135), Value(t228646), SITE(147134)); t228646; });
(void)({ const Value t228647 = TX(70); set(x_88694, NM(129), t228647, SITE(147135)); t228647; });
(void)({ const Value t228648 = x_88694; invoke(t228648, NM(132), SITE(147136), nullptr, uint32_t(0)); });
(void)({ const Value t228649 = P14_88767; ({ const Value t228650[] = {Value(function(w15756, "", 2, {x_88694, X_88768, Y_88769}, 2))}; invoke(t228649, NM(12), SITE(147137), t228650, uint32_t(1)); }); });
(void)({ const Value t228651 = x_88694; invoke(t228651, NM(136), SITE(147138), nullptr, uint32_t(0)); });
(void)({ const Value t228652 = x_88694; invoke(t228652, NM(61), SITE(147139), nullptr, uint32_t(0)); });
return undefined;
}
// bodyBill 139843
Value w15883(const Call& c) { Globals& G = *now_; (void)c;     Value i_89051 = c[0]; Value points_89052 = c[1]; 
return Value(Jmax(120.0, (((num(points_89052) * ({ Value t229321 = get(element(G.CARS3_4143, i_89051), NM(1878), SITE(147688)); (num(t229321) - num(get(element(G.CARS3_4143, i_89051), NM(1874), SITE(147689)))); })) / 55.0) * 1.9)));
}
// mid6 139865
Value f15892(Value l2_89068) { 
return ({ Value t229361 = ({ const Value t229359 = ({ Arr* t229358 = array(1); spread(t229358, l2_89068); Value{t229358}; }); ({ const Value t229360[] = {Value(function(w15893, "", 2, {}, 2))}; invoke(t229359, NM(21), SITE(147730), t229360, uint32_t(1)); }); }); element(t229361, std::floor(((num(lengthOf(l2_89068, SITE(147731))) - 1.0) / 2.0))); });
}
// function 141107
Value w16111(const Call& c) { (void)c;     Value x_89460 = c[0]; 
return Value(!truthy(get(x_89460, NM(1763), SITE(148685))));
}
// pays 142251
Value w16178(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89607 = c[0]; Value v_89608 = c[1]; 
return Value(Jround((num(v_89608) * num(({ Value t230979 = G.LEVELPAY_4172; element(t230979, get(s2_89607, NM(395), SITE(148992))); })))));
}
// function 142381
Value w16217(const Call& c) { Globals& G = *now_; (void)c;   const Value l_89691 = c.fn->held_()[0];  Value q2_89702 = c[0]; 
return Value(Jpow((num(q2_89702) - ({ Value t231419 = ({ const Value t231418[] = {l_89691}; call(G.sum3_4131, undefined, t231418, uint32_t(1)); }); (num(t231419) / num(lengthOf(l_89691, SITE(149533)))); })), 2.0));
}
// function 142401
Value w16228(const Call& c) { (void)c;     Value x_89728 = c[0]; 
return ({ const bool t231524 = !truthy(get(x_89728, NM(1763), SITE(149613))); !t231524 ? Value(t231524) : ({ const Value t231523 = get(x_89728, NM(1784), SITE(149614)); truthy(t231523) ? t231523 : get(x_89728, NM(1941), SITE(149615)); }); });
}
// open 142525
Value w16331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_89893 = c[0]; 
const Value t232223 = get(self, NM(3283), SITE(150320)); needObject(t232223); Value S37_89894 = get(t232223, NM(616), SITE(150321)); Value keepWear2_89895 = get(t232223, NM(3632), SITE(150322)); Value host4_89896 = get(t232223, NM(2052), SITE(150323));
(void)call(keepWear2_89895, undefined, nullptr, uint32_t(0));
(void)({ const Value t232224 = self; invoke(t232224, NM(1971), SITE(150324), nullptr, uint32_t(0)); });
(void)({ const Value t232225 = made(SHAPE(2311), {get(S37_89894, NM(78), SITE(150325)), get(S37_89894, NM(988), SITE(150326)), get(S37_89894, NM(1300), SITE(150327)), get(S37_89894, NM(2184), SITE(150328)), get(S37_89894, NM(395), SITE(150329)), get(S37_89894, NM(1664), SITE(150330))}); set(self, NM(1344), t232225, SITE(150331)); t232225; });
(void)({ const Value t232227 = ({ Obj* t232226 = object(6); t232226->put(NM(3633), Value(0.0)); t232226->put(NM(1937), Value(0.0)); t232226->put(NM(1936), Value(0.0)); t232226->put(NM(1127), Value(0.0)); t232226->put(NM(86), Value(0.0)); copyInto(t232226, o_89893); Value{t232226}; }); set(S37_89894, NM(2158), t232227, SITE(150332)); t232227; });
(void)({ const Value t232228 = get(get(o_89893, NM(898), SITE(150333)), NM(78), SITE(150334)); set(S37_89894, NM(78), t232228, SITE(150335)); t232228; });
(void)({ const Value t232229 = ({ 0.0; undefined; }); set(S37_89894, NM(2177), t232229, SITE(150336)); t232229; });
(void)({ const Value t232230 = host4_89896; ({ const Value t232231[] = {TX(4351), made(SHAPE(55), {Value(false)})}; invoke(t232230, NM(2174), SITE(150337), t232231, uint32_t(2)); }); });
return undefined;
}
// tick 142607
Value w16344(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t232346 = get(self, NM(3283), SITE(150501)); needObject(t232346); Value S37_89932 = get(t232346, NM(616), SITE(150502)); Value host4_89933 = get(t232346, NM(2052), SITE(150503)); Value r_89934 = get(S37_89932, NM(2158), SITE(150504)); Value t_89935 = get(host4_89933, NM(907), SITE(150505));
if ((!truthy(r_89934) || ({ Value t232347 = get(t_89935, NM(2243), SITE(150506)); equal(t232347, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t232348 = self; ({ const Value t232349[] = {r_89934, t_89935}; invoke(t232348, NM(2147), SITE(150507), t232349, uint32_t(2)); }); });
if ((less(get(t_89935, NM(2178), SITE(150508)), Value(0.0), 1) && less(get(t_89935, NM(1739), SITE(150509)), Value(5.0), 1))) {
{
({ const Value t232350 = r_89934; const Value t232352 = get(t232350, NM(86), SITE(150510)); const double t232353 = (num(t232352) + 1.0); set(t232350, NM(86), Value(t232353), SITE(150511)); t232353; });
if (({ Value t232354 = get(t_89935, NM(28), SITE(150512)); less(t232354, Value((num(get(t_89935, NM(1749), SITE(150513))) * 0.82)), 1); })) {
({ const Value t232355 = r_89934; const Value t232357 = get(t232355, NM(1127), SITE(150514)); const double t232358 = (num(t232357) + 1.0); set(t232355, NM(1127), Value(t232358), SITE(150515)); t232358; });
}
}
}
if (truthy(({ const bool t232361 = ((!truthy(get(r_89934, NM(3639), SITE(150516))) && !truthy(get(r_89934, NM(2201), SITE(150517)))) && less(get(t_89935, NM(1681), SITE(150518)), Value(1.0), 0)); !t232361 ? Value(t232361) : ({ const Value t232359 = self; ({ const Value t232360[] = {r_89934, t_89935}; invoke(t232359, NM(454), SITE(150519), t232360, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t232362 = true; set(r_89934, NM(3639), Value(t232362), SITE(150520)); t232362; });
(void)({ const Value t232363 = get(self, NM(3283), SITE(150521)); ({ const Value t232364[] = {TX(14508), TX(4563), Value(9000.0)}; invoke(t232363, NM(935), SITE(150522), t232364, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r_89934, NM(385), SITE(150523))) && !truthy(get(r_89934, NM(3640), SITE(150524)))) && !truthy(get(r_89934, NM(2201), SITE(150525)))) && less(get(t_89935, NM(1681), SITE(150526)), Value(1.0), 3)) && (({ Value t232366 = ({ const Value t232365 = global(NM(997), SITE(150527)); invoke(t232365, NM(907), SITE(150528), nullptr, uint32_t(0)); }); (num(t232366) - num(get(S37_89932, NM(2182), SITE(150529)))); }) > 600.0))) {
{
(void)({ const bool t232367 = true; set(r_89934, NM(3640), Value(t232367), SITE(150530)); t232367; });
(void)({ Value t232369; t232369 = ({ const Value t232370 = r_89934; const Value t232371 = get(t232370, NM(3634), SITE(150531)); if (t232371.none()) goto L232368; call(t232371, t232370, nullptr, uint32_t(0)); }); L232368: t232369; });
}
}
if (truthy(({ const Value t232374 = get(r_89934, NM(1791), SITE(150532)); !truthy(t232374) ? t232374 : Value((({ Value t232373 = ({ const Value t232372 = global(NM(997), SITE(150533)); invoke(t232372, NM(907), SITE(150534), nullptr, uint32_t(0)); }); (num(t232373) - num(get(S37_89932, NM(2182), SITE(150535)))); }) > 1500.0)); }))) {
(void)({ const Value t232375 = self; ({ const Value t232376[] = {r_89934, t_89935}; invoke(t232375, NM(1863), SITE(150536), t232376, uint32_t(2)); }); });
}
return undefined;
}
// covered 144051
Value w16525(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_4451;
}
// kettle 144322
Value w16566(const Call& c) { (void)c;     Value p_90426 = c[0]; Value t_90427 = c[1]; Value boil_90428 = c[2]; 
double j_90429 = (truthy(boil_90428) ? (std::sin((num(t_90427) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t233600 = p_90426; ({ const Value t233601[] = {Value(j_90429), Value(0.0), Value(function(w16567, "", 1, {}, 2))}; invoke(t233600, NM(404), SITE(151821), t233601, uint32_t(3)); }); });
{ double n3_90431 = 0.0;
for (; ({ double t233603 = n3_90431; (t233603 < (truthy(boil_90428) ? 5.0 : 2.0)); }); (n3_90431 = (n3_90431 + 1.0))) {
{
Value u_90432 = ({ double t233604 = (truthy(boil_90428) ? 0.9 : 0.28); double t233605 = n3_90431; f45(t_90427, t233604, t233605, Value((truthy(boil_90428) ? 5.0 : 2.0)), undefined); });
(void)({ const Value t233606 = p_90426; ({ const Value t233607[] = {Value(({ double t233609 = (0.3 + (num(u_90432) * (truthy(boil_90428) ? 0.3 : 0.06))); (t233609 + (0.02 * std::sin(({ double t233608 = (num(t_90427) * 2.0); (t233608 + n3_90431); })))); })), Value((0.16 + (num(u_90432) * 0.42))), Value((0.025 + (num(u_90432) * 0.09))), listed({Value(236.0), Value(238.0), Value(234.0)}), Value(({ double t233610 = (truthy(boil_90428) ? 0.5 : 0.22); (t233610 * std::sin((num(u_90432) * M_PI))); }))}; invoke(t233606, NM(280), SITE(151822), t233607, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 144724
Value w16594(const Call& c) { (void)c;   const Value up6_90521 = c.fn->held_()[0]; const Value deck3_90523 = c.fn->held_()[1]; const Value G14_90520 = c.fn->held_()[2];  Value p2_90525 = c[0]; 
Value h4_90526 = ({ double t233896 = (num(up6_90521) - num(deck3_90523)); add(Value(t233896), get(G14_90520, NM(503), SITE(151967))); });
(void)({ const Value t233897 = p2_90525; ({ const Value t233898[] = {Value((-0.13)), Value((-0.01)), Value(0.26), Value(0.05), TX(14688)}; invoke(t233897, NM(97), SITE(151968), t233898, uint32_t(5)); }); });
(void)({ const Value t233899 = p2_90525; ({ const Value t233900[] = {Value((-0.035)), Value(0.03), Value(0.07), Value((num(h4_90526) * 0.55)), TX(3690)}; invoke(t233899, NM(97), SITE(151969), t233900, uint32_t(5)); }); });
(void)({ const Value t233901 = p2_90525; ({ const Value t233902[] = {Value((-0.02)), Value((num(h4_90526) * 0.5)), Value(0.04), Value(((num(h4_90526) * 0.5) - 0.03)), TX(14689)}; invoke(t233901, NM(97), SITE(151970), t233902, uint32_t(5)); }); });
(void)({ const Value t233903 = p2_90525; ({ const Value t233904[] = {Value((-0.06)), Value((num(h4_90526) - 0.035)), Value(0.12), Value(0.035), TX(1469)}; invoke(t233903, NM(97), SITE(151971), t233904, uint32_t(5)); }); });
return undefined;
}
// at 145159
Value w16675(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_90743 = c.fn->held_()[0]; const Value w_90742 = c.fn->held_()[1]; const Value P14_90740 = c.fn->held_()[2];  Value t_90744 = c[0]; 
double u_90745 = ({ Value t234388 = ({ const Value t234386[] = {t_90744, add(t0_90743, Value(0.2)), add(t0_90743, Value(0.9))}; call(G.S17_4427, undefined, t234386, uint32_t(3)); }); (num(t234388) * (1.0 - num(({ const Value t234387[] = {t_90744, add(t0_90743, Value(2.4)), add(t0_90743, Value(3.0))}; call(G.S17_4427, undefined, t234387, uint32_t(3)); })))); });
return made(SHAPE(2344), {({ const Value t234389 = w_90742; ({ const Value t234390[] = {t_90744}; invoke(t234389, NM(6), SITE(152379), t234390, uint32_t(1)); }); }), ((u_90745 > 0.02) ? listed({Value(function(w16676, "", 1, {P14_90740, Value(u_90745)}, 2))}) : Value(array()))});
}
// DIM 145260
Value w16713(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM3_4522;
}
// function 146462
Value w16853(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_91078 = c.fn->held_()[0];  Value p_91079 = c[0]; 
return ({ const Value t235378[] = {p_91079, get(c2_91078, NM(93), SITE(153091)), made(SHAPE(917), {get(get(c2_91078, NM(81), SITE(153092)), NM(3680), SITE(153093))})}; call(G.cold2_4531, undefined, t235378, uint32_t(3)); });
}
// function 146494
Value w16864(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91096 = c[0]; 
double u_91097 = Jmod((num(get(c2_91096, NM(93), SITE(153145))) * 0.13), 1.0); Value a2_91098 = ({ const Value t235431[] = {Value((num(get(get(c2_91096, NM(601), SITE(153146)), NM(37), SITE(153147))) - 0.1)), add(get(get(c2_91096, NM(601), SITE(153148)), NM(37), SITE(153149)), Value(0.9)), Value(((u_91097 < 0.7) ? (u_91097 / 0.7) : 1.0))}; call(G.mix23_4512, undefined, t235431, uint32_t(3)); });
if ((!equal(get(get(c2_91096, NM(81), SITE(153150)), NM(1309), SITE(153151)), TX(3770)) && !equal(get(get(c2_91096, NM(81), SITE(153152)), NM(1309), SITE(153153)), TX(3773)))) {
return undefined;
}
(void)({ const Value t235432 = get(c2_91096, NM(571), SITE(153154)); ({ const Value t235433[] = {({ const Value t235434 = c2_91096; ({ const Value t235435[] = {a2_91098}; invoke(t235434, NM(76), SITE(153155), t235435, uint32_t(1)); }); }), Value(({ Value t235437 = get(get(c2_91096, NM(2067), SITE(153156)), NM(33), SITE(153157)); (num(t235437) - ({ double t235436 = (0.03 + ((0.06 * std::fabs(std::sin((num(get(c2_91096, NM(93), SITE(153158))) * 2.0)))) * ((u_91097 < 0.7) ? 1.0 : 0.0))); (t235436 * num(get(get(c2_91096, NM(2067), SITE(153159)), NM(107), SITE(153160)))); })); })), Value(function(w16865, "", 1, {c2_91096, Value(u_91097)}, 2))}; invoke(t235432, NM(6), SITE(153161), t235433, uint32_t(3)); }); });
return undefined;
}
// function 146756
Value w16915(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91232 = c[0]; 
const Value t235845 = c2_91232; needObject(t235845); Value P14_91233 = get(t235845, NM(601), SITE(153461)); double x_91234 = (num(get(P14_91233, NM(420), SITE(153462))) - 0.82); Value g_91235 = ({ const Value t235846[] = {TX(4050), ({ const Value t235847[] = {P14_91233}; call(G.door3_4555, undefined, t235847, uint32_t(1)); })}; construct(G.Way2_4405, t235846, uint32_t(2)); }); Value h4_91236 = ({ const Value t235848[] = {TX(2701), get(P14_91233, NM(420), SITE(153463))}; construct(G.Way2_4405, t235848, uint32_t(2)); });
(void)({ const Value t235851 = ({ const Value t235849 = g_91235; ({ const Value t235850[] = {Value(x_91234), Value(0.8)}; invoke(t235849, NM(886), SITE(153464), t235850, uint32_t(2)); }); }); ({ const Value t235852[] = {Value(1.0)}; invoke(t235851, NM(613), SITE(153465), t235852, uint32_t(1)); }); });
Value t0_91237 = get(g_91235, NM(93), SITE(153466));
(void)({ const Value t235860 = ({ const Value t235857 = ({ const Value t235855 = ({ const Value t235853 = g_91235; ({ const Value t235854[] = {TX(922), Value(3.2)}; invoke(t235853, NM(890), SITE(153467), t235854, uint32_t(2)); }); }); ({ const Value t235856[] = {TX(45), Value(2.6)}; invoke(t235855, NM(890), SITE(153468), t235856, uint32_t(2)); }); }); ({ const Value t235858[] = {({ const Value t235859[] = {P14_91233}; call(G.door3_4555, undefined, t235859, uint32_t(1)); }), Value(0.9)}; invoke(t235857, NM(886), SITE(153469), t235858, uint32_t(2)); }); }); ({ const Value t235861[] = {Value(1.0)}; invoke(t235860, NM(82), SITE(153470), t235861, uint32_t(1)); }); });
(void)({ const Value t235872 = ({ const Value t235870 = ({ const Value t235868 = ({ const Value t235866 = ({ const Value t235864 = ({ const Value t235862 = h4_91236; ({ const Value t235863[] = {Value(1.0)}; invoke(t235862, NM(613), SITE(153471), t235863, uint32_t(1)); }); }); ({ const Value t235865[] = {TX(4075), add(t0_91237, Value(0.4))}; invoke(t235864, NM(890), SITE(153472), t235865, uint32_t(2)); }); }); ({ const Value t235867[] = {Value((-1.0))}; invoke(t235866, NM(613), SITE(153473), t235867, uint32_t(1)); }); }); ({ const Value t235869[] = {TX(907), Value(1.2)}; invoke(t235868, NM(890), SITE(153474), t235869, uint32_t(2)); }); }); ({ const Value t235871[] = {TX(48), Value(3.0)}; invoke(t235870, NM(890), SITE(153475), t235871, uint32_t(2)); }); }); invoke(t235872, NM(82), SITE(153476), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {({ const Value t235873[] = {g_91235, h4_91236}; call(G.longest_4406, undefined, t235873, uint32_t(2)); }), listed({listed({add(t0_91237, Value(1.0)), TX(4050), (truthy(Jmod(num(get(c2_91232, NM(86), SITE(153477))), 2.0)) ? TX(14890) : TX(14891))})}), Value(array()), Value(function(w16916, "at", 1, {h4_91236, g_91235}, 2))});
}
// function 147212
Value w16987(const Call& c) { (void)c;     Value p3_91422 = c[0]; 
(void)({ const Value t236413 = p3_91422; ({ const Value t236414[] = {TX(14977), TX(3950)}; invoke(t236413, NM(755), SITE(153800), t236414, uint32_t(2)); }); });
(void)({ const Value t236415 = p3_91422; ({ const Value t236416[] = {Value((-0.16)), Value(0.4), Value(0.13), Value(0.07), TX(14978), Value(0.0)}; invoke(t236415, NM(586), SITE(153801), t236416, uint32_t(6)); }); });
(void)({ const Value t236417 = p3_91422; ({ const Value t236418[] = {TX(14979), TX(3950)}; invoke(t236417, NM(755), SITE(153802), t236418, uint32_t(2)); }); });
(void)({ const Value t236419 = p3_91422; ({ const Value t236420[] = {Value(0.5), Value(0.53), Value(0.012), TX(2477), Value(0.0)}; invoke(t236419, NM(80), SITE(153803), t236420, uint32_t(5)); }); });
return undefined;
}
// function 148864
Value w17112(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91752 = c[0]; 
return ({ const Value t237019[] = {p2_91752, Value(0.14), TX(3787)}; call(G.spanner_3742, undefined, t237019, uint32_t(3)); });
}
// function 148975
Value w17153(const Call& c) { (void)c;   const Value t_91860 = c.fn->held_()[0]; const Value t0_91858 = c.fn->held_()[1]; const double x_91856 = num(c.fn->held_()[2]);  Value p_91861 = c[0]; 
double u_91862 = std::fabs(std::sin(((num(t_91860) - num(t0_91858)) * 3.4)));
(void)({ const Value t237261 = p_91861; ({ const Value t237262[] = {listed({listed({Value((x_91856 + 0.14)), Value(1.9)}), listed({Value((x_91856 + 0.22)), Value((2.55 + (0.12 * u_91862)))})}), TX(2518), Value(0.028)}; invoke(t237261, NM(215), SITE(154372), t237262, uint32_t(3)); }); });
(void)({ const Value t237263 = p_91861; ({ const Value t237264[] = {listed({listed({Value((x_91856 + 0.14)), Value((2.55 + (0.12 * u_91862)))}), listed({Value((x_91856 + 0.32)), Value((2.55 + (0.12 * u_91862)))}), listed({Value((x_91856 + 0.3)), Value((2.72 + (0.12 * u_91862)))}), listed({Value((x_91856 + 0.16)), Value((2.72 + (0.12 * u_91862)))})}), TX(15039)}; invoke(t237263, NM(571), SITE(154373), t237264, uint32_t(2)); }); });
return undefined;
}
// function 149040
Value w17167(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91910 = c[0]; 
const Value t237399 = c2_91910; needObject(t237399); Value P14_91911 = get(t237399, NM(601), SITE(154482)); Value w_91912 = ({ const Value t237400[] = {TX(2707), get(P14_91911, NM(420), SITE(154483))}; construct(G.Way2_4405, t237400, uint32_t(2)); });
(void)({ const Value t237409 = ({ const Value t237407 = ({ const Value t237405 = ({ const Value t237403 = ({ const Value t237401 = w_91912; ({ const Value t237402[] = {Value((-1.0))}; invoke(t237401, NM(613), SITE(154484), t237402, uint32_t(1)); }); }); ({ const Value t237404[] = {TX(48), Value(3.0)}; invoke(t237403, NM(890), SITE(154485), t237404, uint32_t(2)); }); }); ({ const Value t237406[] = {TX(48), Value(1.2), made(SHAPE(793), {made(SHAPE(817), {Value(0.5)})})}; invoke(t237405, NM(890), SITE(154486), t237406, uint32_t(3)); }); }); ({ const Value t237408[] = {TX(743), Value(2.6), made(SHAPE(793), {made(SHAPE(817), {Value(0.4)})})}; invoke(t237407, NM(890), SITE(154487), t237408, uint32_t(3)); }); }); invoke(t237409, NM(82), SITE(154488), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {Value(10.0), listed({listed({Value(4.4), TX(2707), TX(15044)})}), Value(array()), Value(function(w17168, "at", 1, {P14_91911, w_91912}, 0))});
}
// function 149188
Value w17220(const Call& c) { (void)c;      
return Value(1.0);
}
// function 149668
Value w17277(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_92177 = c[0]; 
return ({ const bool t238158 = !truthy(({ const Value t238154 = get(self, NM(1970), SITE(155124)); ({ const Value t238155[] = {k_92177}; invoke(t238154, NM(10), SITE(155125), t238155, uint32_t(1)); }); })); !t238158 ? Value(t238158) : ({ const Value t238156 = get(self, NM(1970), SITE(155126)); ({ const Value t238157[] = {k_92177}; invoke(t238156, NM(432), SITE(155127), t238157, uint32_t(1)); }); }); });
}
// about 149714
Value w17287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_92205 = c[0]; 
Value q2_92206 = ({ Value t238206; t238206 = ({ const Value t238207 = get(self, NM(3699), SITE(155159)); if (t238207.none()) goto L238205; element(t238207, n3_92205); }); L238205: t238206; }); Value s2_92207 = ({ Value t238209; t238209 = ({ const Value t238210 = get(get(self, NM(92), SITE(155160)), NM(3327), SITE(155161)); if (t238210.none()) goto L238208; element(t238210, n3_92205); }); L238208: t238209; });
Value o_92208 = ({ const Value t238220 = q2_92206; truthy(t238220) ? t238220 : ({ const Value t238219 = s2_92207; !truthy(t238219) ? t238219 : made(SHAPE(2413), {get(s2_92207, NM(81), SITE(155162)), ({ const Value t238214 = ({ Value t238212; t238212 = ({ const Value t238213 = element(G.KNOWN2_4683, n3_92205); if (t238213.none()) goto L238211; element(t238213, 0.0); }); L238211: t238212; }); !t238214.none() ? t238214 : Value((-20.0)); }), ({ const Value t238218 = ({ Value t238216; t238216 = ({ const Value t238217 = element(G.KNOWN2_4683, n3_92205); if (t238217.none()) goto L238215; element(t238217, 1.0); }); L238215: t238216; }); !t238218.none() ? t238218 : Value(0.0); })}); }); });
return (truthy(({ const Value t238227 = o_92208; !truthy(t238227) ? t238227 : get(self, NM(894), SITE(155167)); })) ? ({ Obj* t238221 = object(3); copyInto(t238221, o_92208); t238221->put(NM(155), ({ Value t238222 = get(o_92208, NM(155), SITE(155163)); add(t238222, get(self, NM(894), SITE(155164))); })); t238221->put(NM(905), ({ Value t238224; t238224 = ({ const Value t238225 = get(o_92208, NM(905), SITE(155165)); if (t238225.none()) goto L238223; ({ const Value t238226[] = {Value(function(w17288, "", 1, {self}, 2))}; invoke(t238225, NM(41), SITE(155166), t238226, uint32_t(1)); }); }); L238223: t238224; })); Value{t238221}; }) : o_92208);
}
// function 150592
Value w17424(const Call& c) { (void)c;   const Value app_92610 = c.fn->held_()[0];   
return ({ Value t239791; t239791 = ({ const Value t239792 = app_92610; const Value t239793 = get(t239792, NM(1971), SITE(156748)); if (t239793.none()) goto L239790; call(t239793, t239792, nullptr, uint32_t(0)); }); L239790: t239791; });
}
// function 150642
Value w17438(const Call& c) { (void)c;   const Value next3_92642 = c.fn->held_()[0];  Value c3_92653 = c[0]; 
return Value((!truthy(get(c3_92653, NM(1842), SITE(156895))) && !truthy(({ const Value t239928 = get(next3_92642, NM(1363), SITE(156896)); ({ const Value t239929[] = {Value(function(w17439, "", 1, {c3_92653}, 2))}; invoke(t239928, NM(8), SITE(156897), t239929, uint32_t(1)); }); }))));
}
// function 150762
Value w17460(const Call& c) { (void)c;   const Value f3_92704 = c.fn->held_()[0];  Value x_92705 = c[0]; 
return Value(equal(get(x_92705, NM(154), SITE(157049)), f3_92704));
}
// function 150864
Value w17476(const Call& c) { (void)c;     Value p2_92752 = c[0]; 
(void)({ const Value t240165 = p2_92752; ({ const Value t240166[] = {listed({listed({Value((-0.04)), Value(0.0)}), listed({Value(0.04), Value(0.0)}), listed({Value(0.012), Value(0.62)}), listed({Value((-0.012)), Value(0.62)})}), TX(3851)}; invoke(t240165, NM(571), SITE(157117), t240166, uint32_t(2)); }); });
(void)({ const Value t240167 = p2_92752; ({ const Value t240168[] = {listed({listed({Value(0.0), Value(0.62)}), listed({Value(0.0), Value(0.78)})}), TX(4296), Value(0.02)}; invoke(t240167, NM(156), SITE(157118), t240168, uint32_t(3)); }); });
(void)({ const Value t240169 = p2_92752; ({ const Value t240170[] = {Value(0.03), Value(0.78), Value(0.03), Value(0.0), Value(M_PI), TX(4296), Value(0.02)}; invoke(t240169, NM(146), SITE(157119), t240170, uint32_t(7)); }); });
return undefined;
}
// car 151394
Value w17558(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92942 = c[0]; 
return ({ const Value t240607 = ({ const Value t240601 = get(get(self, NM(3283), SITE(157447)), NM(1363), SITE(157448)); ({ const Value t240602[] = {Value(function(w17559, "", 1, {q2_92942}, 2))}; invoke(t240601, NM(326), SITE(157449), t240602, uint32_t(1)); }); }); truthy(t240607) ? t240607 : ({ Value t240604; t240604 = ({ const Value t240605 = get(get(self, NM(3283), SITE(157450)), NM(3733), SITE(157451)); if (t240605.none()) goto L240603; ({ const Value t240606[] = {Value(function(w17560, "", 1, {q2_92942}, 2))}; invoke(t240605, NM(326), SITE(157452), t240606, uint32_t(1)); }); }); L240603: t240604; }); });
}
// function 153143
Value w17793(const Call& c) { (void)c;     Value q2_93979 = c[0]; 
return Value(!equal(element(q2_93979, 0.0), TX(2595)));
}
// function 153539
Value w17848(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H5_94146 = num(c.fn->held_()[0]); const double W6_94145 = num(c.fn->held_()[1]); const double r_94147 = num(c.fn->held_()[2]); const Value q2_94137 = c.fn->held_()[3]; const Value tip2_94144 = c.fn->held_()[4]; const Value arm3_94138 = c.fn->held_()[5];  Value p5_94153 = c[0]; 
(void)({ const Value t243744 = p5_94153; ({ const Value t243745[] = {Value(0.0), Value(H5_94146), Value(W6_94145), Value(r_94147), TX(15579), G.INK19_4839, Value(0.002)}; invoke(t243744, NM(586), SITE(159759), t243745, uint32_t(7)); }); });
double n3_94154 = Jmin(20.0, std::ceil((num(get(q2_94137, NM(1379), SITE(159760))) / 250.0)));
if (less(tip2_94144, Value(0.5), 0)) {
{
(void)({ const Value t243746 = get(p5_94153, NM(0), SITE(159761)); invoke(t243746, NM(54), SITE(159762), nullptr, uint32_t(0)); });
(void)({ const Value t243747 = get(p5_94153, NM(0), SITE(159763)); invoke(t243747, NM(132), SITE(159764), nullptr, uint32_t(0)); });
(void)({ const Value t243748 = get(p5_94153, NM(0), SITE(159765)); ({ const Value t243749[] = {Value((-0.2)), Value((H5_94146 - 0.004)), Value(0.4), Value(0.4)}; invoke(t243748, NM(227), SITE(159766), t243749, uint32_t(4)); }); });
(void)({ const Value t243750 = get(p5_94153, NM(0), SITE(159767)); ({ const Value t243751[] = {Value(0.0), Value(H5_94146), Value((W6_94145 - 0.003)), Value((r_94147 - 0.002)), Value(0.0), Value(0.0), G.TAU80_4838}; invoke(t243750, NM(133), SITE(159768), t243751, uint32_t(7)); }); });
(void)({ const Value t243752 = get(p5_94153, NM(0), SITE(159769)); invoke(t243752, NM(254), SITE(159770), nullptr, uint32_t(0)); });
{ Box* i_94156 = box(Value(0.0));
for (bool t243753 = false;; t243753 = true) { if (t243753) { i_94156 = box(i_94156->v); (i_94156->v = Value((num(i_94156->v) + 1.0)));
 } if (!less(i_94156->v, Value(n3_94154), 0)) break;
(void)({ const Value t243754 = p5_94153; ({ const Value t243755[] = {Value(((num(({ const Value t243756[] = {Value(11.0), i_94156->v}; call(G.hash_29, undefined, t243756, uint32_t(2)); })) - 0.5) * 0.088)), Value(({ double t243758 = ((H5_94146 + 0.016) + (0.03 * num(({ const Value t243757[] = {Value(12.0), i_94156->v}; call(G.hash_29, undefined, t243757, uint32_t(2)); })))); (t243758 + (0.0016 * num(i_94156->v))); })), Value(function(w17849, "", 1, {Value(reinterpret_cast<uint64_t>(i_94156), 0), self}, 2)), Value(((num(({ const Value t243759[] = {Value(13.0), i_94156->v}; call(G.hash_29, undefined, t243759, uint32_t(2)); })) - 0.5) * 0.42))}; invoke(t243754, NM(404), SITE(159771), t243755, uint32_t(4)); }); });
} }
if (truthy(arm3_94138)) {
(void)({ const Value t243760 = self; ({ const Value t243761[] = {p5_94153, arm3_94138, Value((-G.TIN5_4848))}; invoke(t243760, NM(1416), SITE(159772), t243761, uint32_t(3)); }); });
}
(void)({ const Value t243762 = get(p5_94153, NM(0), SITE(159773)); invoke(t243762, NM(61), SITE(159774), nullptr, uint32_t(0)); });
}
}
Value g_94155 = ({ const Value t243763 = p5_94153; ({ const Value t243764[] = {Value((-W6_94145)), Value(0.0), Value(W6_94145), Value(0.0), listed({Value(0.0), TX(15580)}), listed({Value(0.28), TX(15581)}), listed({Value(0.5), TX(15582)}), listed({Value(1.0), TX(15583)})}; invoke(t243763, NM(192), SITE(159775), t243764, uint32_t(8)); }); });
(void)({ const Value t243765 = get(p5_94153, NM(0), SITE(159776)); invoke(t243765, NM(132), SITE(159777), nullptr, uint32_t(0)); });
(void)({ const Value t243766 = get(p5_94153, NM(0), SITE(159778)); ({ const Value t243767[] = {Value((-W6_94145)), Value(H5_94146)}; invoke(t243766, NM(139), SITE(159779), t243767, uint32_t(2)); }); });
(void)({ const Value t243768 = get(p5_94153, NM(0), SITE(159780)); ({ const Value t243769[] = {Value(0.0), Value(H5_94146), Value(W6_94145), Value(r_94147), Value(0.0), Value(M_PI), Value(0.0), Value(false)}; invoke(t243768, NM(133), SITE(159781), t243769, uint32_t(8)); }); });
(void)({ const Value t243770 = get(p5_94153, NM(0), SITE(159782)); ({ const Value t243771[] = {Value(W6_94145), Value(0.008)}; invoke(t243770, NM(138), SITE(159783), t243771, uint32_t(2)); }); });
(void)({ const Value t243772 = get(p5_94153, NM(0), SITE(159784)); ({ const Value t243773[] = {Value(0.0), Value(0.008), Value(W6_94145), Value(0.008), Value(0.0), Value(0.0), Value((-M_PI)), Value(true)}; invoke(t243772, NM(133), SITE(159785), t243773, uint32_t(8)); }); });
(void)({ const Value t243774 = get(p5_94153, NM(0), SITE(159786)); invoke(t243774, NM(137), SITE(159787), nullptr, uint32_t(0)); });
(void)({ const Value t243775 = g_94155; set(get(p5_94153, NM(0), SITE(159788)), NM(49), t243775, SITE(159789)); t243775; });
(void)({ const Value t243776 = get(p5_94153, NM(0), SITE(159790)); invoke(t243776, NM(134), SITE(159791), nullptr, uint32_t(0)); });
(void)({ const Value t243777 = p5_94153; ({ const Value t243778[] = {Value(1.0), Value(0.002)}; invoke(t243777, NM(196), SITE(159792), t243778, uint32_t(2)); }); });
for (Walk t243779(listed({Value(0.016), Value((H5_94146 - 0.02))})); t243779.next();) { Value y_94158 = t243779.now();
(void)({ const Value t243780 = p5_94153; ({ const Value t243781[] = {listed({listed({Value(((-W6_94145) + 0.002)), y_94158}), listed({Value(((-W6_94145) * 0.5)), Value((num(y_94158) - 0.008))}), listed({Value(0.0), Value((num(y_94158) - 0.011))}), listed({Value((W6_94145 * 0.5)), Value((num(y_94158) - 0.008))}), listed({Value((W6_94145 - 0.002)), y_94158})}), TX(3561), Value(0.0032)}; invoke(t243780, NM(156), SITE(159793), t243781, uint32_t(3)); }); });
}
(void)({ const Value t243782 = p5_94153; ({ const Value t243783[] = {listed({listed({Value((-0.062)), Value(0.03)}), listed({Value(0.06), Value(0.026)}), listed({Value(0.062), Value(0.092)}), listed({Value((-0.06)), Value(0.096)})}), TX(3708), G.INK19_4839, Value(0.0013)}; invoke(t243782, NM(571), SITE(159794), t243783, uint32_t(4)); }); });
(void)({ const Value t243784[] = {p5_94153, TX(3797), Value((-0.05)), Value(0.048), Value(0.0162), TX(15495), Value(0.0024)}; call(G.hand3_4834, undefined, t243784, uint32_t(7)); });
(void)({ const Value t243785 = get(p5_94153, NM(0), SITE(159795)); invoke(t243785, NM(132), SITE(159796), nullptr, uint32_t(0)); });
(void)({ const Value t243786 = get(p5_94153, NM(0), SITE(159797)); ({ const Value t243787[] = {Value(0.0), Value(H5_94146), Value(W6_94145), Value(r_94147), Value(0.0), Value(M_PI), G.TAU80_4838, Value(false)}; invoke(t243786, NM(133), SITE(159798), t243787, uint32_t(8)); }); });
(void)({ const Value t243788 = TX(15584); set(get(p5_94153, NM(0), SITE(159799)), NM(131), t243788, SITE(159800)); t243788; });
(void)({ const double t243789 = 0.003; set(get(p5_94153, NM(0), SITE(159801)), NM(135), Value(t243789), SITE(159802)); t243789; });
(void)({ const Value t243790 = get(p5_94153, NM(0), SITE(159803)); invoke(t243790, NM(136), SITE(159804), nullptr, uint32_t(0)); });
if (less(tip2_94144, Value(0.5), 3)) {
{
(void)({ const Value t243791 = p5_94153; ({ const Value t243792[] = {Value(0.0), Value(H5_94146), Value(W6_94145), Value(r_94147), TX(15585), G.INK19_4839, Value(0.002)}; invoke(t243791, NM(586), SITE(159805), t243792, uint32_t(7)); }); });
(void)({ const Value t243793 = p5_94153; ({ const Value t243794[] = {Value(0.0), Value(H5_94146), Value((W6_94145 * 0.99)), Value(0.0), Value(0.0), G.INK19_4839, Value(0.001)}; invoke(t243793, NM(146), SITE(159806), t243794, uint32_t(7)); }); });
}
}
return undefined;
}
// back 154178
Value w17928(const Call& c) { Globals& G = *now_; (void)c;     Value p_94563 = c[0]; Value w_94564 = c[1]; Value h4_94565 = c[2]; 
(void)({ const Value t244651[] = {p_94563, w_94564, h4_94565, TX(15671), TX(15672)}; call(G.night9_4905, undefined, t244651, uint32_t(5)); });
{ double i_94566 = 0.0;
for (; (i_94566 < 16.0); (i_94566 = (i_94566 + 1.0))) {
(void)({ const Value t244653 = p_94563; ({ const Value t244654[] = {Value((i_94566 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t244655[] = {Value(1.0), Value(i_94566)}; call(G.hash_29, undefined, t244655, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t244656[] = {Value(2.0), Value(i_94566)}; call(G.hash_29, undefined, t244656, uint32_t(2)); }))))), TX(15673), Value(0.0)}; invoke(t244653, NM(80), SITE(160276), t244654, uint32_t(5)); }); });
} }
{ double i_94567 = 0.0;
for (; (i_94567 < 9.0); (i_94567 = (i_94567 + 1.0))) {
(void)({ const Value t244658 = p_94563; ({ const Value t244659[] = {Value(({ double t244661 = (0.6 + (i_94567 * 1.2)); (t244661 + (0.5 * num(({ const Value t244660[] = {Value(3.0), Value(i_94567)}; call(G.hash_29, undefined, t244660, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t244662[] = {Value(4.0), Value(i_94567)}; call(G.hash_29, undefined, t244662, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_94567, 3.0)) ? TX(3820) : TX(15674)), Value(0.0)}; invoke(t244658, NM(97), SITE(160277), t244659, uint32_t(6)); }); });
} }
(void)({ const Value t244663 = p_94563; ({ const Value t244664[] = {Value((-0.1)), Value(0.3), add(w_94564, Value(0.2)), Value(0.32), TX(15675), Value(0.0)}; invoke(t244663, NM(97), SITE(160278), t244664, uint32_t(6)); }); });
(void)({ const Value t244665[] = {p_94563, w_94564, TX(15676), Value(0.34)}; call(G.tarmac2_4907, undefined, t244665, uint32_t(4)); });
(void)({ const Value t244666 = p_94563; ({ const Value t244667[] = {Value((-0.1)), Value(0.3), add(w_94564, Value(0.2)), Value(0.025), TX(3412), Value(0.0)}; invoke(t244666, NM(97), SITE(160279), t244667, uint32_t(6)); }); });
{ double a2_94568 = 0.3;
for (; less(Value(a2_94568), w_94564, 0); (void)(a2_94568 = (a2_94568 + 1.35))) {
(void)({ const Value t244669 = p_94563; ({ const Value t244670[] = {Value(a2_94568), Value(0.34), Value(0.07), Value(0.44), TX(15677)}; invoke(t244669, NM(97), SITE(160280), t244670, uint32_t(5)); }); });
} }
(void)({ const Value t244671 = p_94563; ({ const Value t244672[] = {Value((-0.1)), Value(0.62), add(w_94564, Value(0.2)), Value(0.17), ({ const Value t244673 = p_94563; ({ const Value t244674[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(15677)}), listed({Value(0.5), TX(4018)}), listed({Value(1.0), TX(2393)})}; invoke(t244673, NM(192), SITE(160281), t244674, uint32_t(7)); }); })}; invoke(t244671, NM(97), SITE(160282), t244672, uint32_t(5)); }); });
(void)({ const Value t244675 = p_94563; ({ const Value t244676[] = {Value((-0.1)), Value(0.695), add(w_94564, Value(0.2)), Value(0.02), TX(2404), Value(0.0)}; invoke(t244675, NM(97), SITE(160283), t244676, uint32_t(6)); }); });
(void)({ const Value t244677 = p_94563; ({ const Value t244678[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(3874)}; invoke(t244677, NM(97), SITE(160284), t244678, uint32_t(5)); }); });
(void)({ const Value t244679 = p_94563; ({ const Value t244680[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(3874)}; invoke(t244679, NM(97), SITE(160285), t244680, uint32_t(5)); }); });
(void)({ const Value t244681 = p_94563; ({ const Value t244682[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(15678), G.INK21_4886, Value(0.04)}; invoke(t244681, NM(97), SITE(160286), t244682, uint32_t(7)); }); });
(void)({ const Value t244683 = p_94563; ({ const Value t244684[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(3877), Value(0.03), Value(0.02)}; invoke(t244683, NM(97), SITE(160287), t244684, uint32_t(8)); }); });
(void)({ const Value t244685 = p_94563; ({ const Value t244686[] = {TX(15679), Value(0.8), Value(1.6), Value(0.3), TX(15680)}; invoke(t244685, NM(93), SITE(160288), t244686, uint32_t(5)); }); });
return undefined;
}
// function 154299
Value w17941(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_94602 = truthy(c.fn->held_()[0]); const Value on13_94603 = c.fn->held_()[1];  Value p4_94608 = c[0]; 
(void)({ const Value t244832 = p4_94608; ({ const Value t244833[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t244834 = p4_94608; ({ const Value t244835[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(15704)}), listed({Value(1.0), TX(15705)})}; invoke(t244834, NM(192), SITE(160341), t244835, uint32_t(6)); }); }), G.INK21_4886, Value(0.03)}; invoke(t244832, NM(97), SITE(160342), t244833, uint32_t(7)); }); });
(void)({ const Value t244836 = p4_94608; ({ const Value t244837[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_94602 ? TX(15706) : TX(15707)), G.INK21_4886, Value(0.03)}; invoke(t244836, NM(97), SITE(160343), t244837, uint32_t(7)); }); });
if (!dead2_94602) {
{
(void)({ const Value t244838 = p4_94608; ({ const Value t244839[] = {TX(15708), Value(0.28), Value(0.3), Value(0.11), TX(15709), TX(34), Value(600.0)}; invoke(t244838, NM(93), SITE(160344), t244839, uint32_t(7)); }); });
(void)({ const Value t244840 = p4_94608; ({ const Value t244841[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(15710), Value(0.0)}; invoke(t244840, NM(97), SITE(160345), t244841, uint32_t(6)); }); });
}
} else {
if (less(on13_94603, Value(0.0), 1)) {
(void)({ const Value t244842 = p4_94608; ({ const Value t244843[] = {Value((0.28 - (0.18 * num(on13_94603)))), Value(0.33), Value((0.36 * num(on13_94603))), Value(0.008), TX(15711), Value(0.0)}; invoke(t244842, NM(97), SITE(160346), t244843, uint32_t(6)); }); });
}
}
(void)({ const Value t244844 = p4_94608; ({ const Value t244845[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5024), Value(0.02)}; invoke(t244844, NM(156), SITE(160347), t244845, uint32_t(3)); }); });
return undefined;
}
// function 155134
Value w18084(const Call& c) { (void)c;   const Value bw_94947 = c.fn->held_()[0]; const Value bh_94948 = c.fn->held_()[1]; const Value u_94964 = c.fn->held_()[2]; const Value big3_94946 = c.fn->held_()[3]; const Value t_94960 = c.fn->held_()[4];  Value p3_94966 = c[0]; 
return ({ double t245860 = (1.05 / num(big3_94946)); f4939(p3_94966, bw_94947, bh_94948, u_94964, t245860, (0.97 / num(big3_94946)), t_94960); });
}
// over 155144
Value w18086(const Call& c) { (void)c;     Value p_94968 = c[0]; 
(void)({ const Value t245865 = p_94968; ({ const Value t245866[] = {listed({listed({Value(3.3), Value(3.0)}), listed({Value(3.3), Value(2.02)})}), TX(2477), Value(0.015)}; invoke(t245865, NM(156), SITE(160732), t245866, uint32_t(3)); }); });
(void)({ const Value t245867 = p_94968; ({ const Value t245868[] = {Value(3.3), Value(1.93), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t245867, NM(280), SITE(160733), t245868, uint32_t(5)); }); });
(void)({ const Value t245869 = p_94968; ({ const Value t245870[] = {Value(3.3), Value(1.94), Value(0.055), TX(15841), Value(0.0)}; invoke(t245869, NM(80), SITE(160734), t245870, uint32_t(5)); }); });
return undefined;
}
// doomtruth 155151
Value w18087(const Call& c) { (void)c;     Value q2_94969 = c[0]; 
return made(SHAPE(2494), {Value(8.4), Value(8.0), listed({TX(3796), Value(6.6), Value(17.0)}), listed({Value(246.0), Value(226.0), Value(206.0)}), listed({listed({Value(0.0), TX(13560), Value((-14.0)), Value(0.7), Value(0.7)}), listed({Value(0.2), TX(4128), Value((-9.0)), Value(0.2)}), listed({Value(3.4), TX(4120), Value((-1.0)), Value(0.4)}), listed({Value(3.55), TX(4120), Value((-4.0)), Value(0.4)})}), Value(function(w18088, "live", 2, {}, 2))});
}
// function 155766
Value w18192(const Call& c) { Globals& G = *now_; (void)c;   const Value e_95166 = c.fn->held_()[0];  Value w_95181 = c[0]; 
return ({ const Value t246729 = ({ const Value t246727 = element(element(get(({ Value t246726 = G.KITS_161; element(t246726, get(e_95166, NM(1065), SITE(161617))); }), NM(1784), SITE(161618)), w_95181), 0.0); ({ const Value t246728[] = {TX(2628)}; invoke(t246727, NM(45), SITE(161619), t246728, uint32_t(1)); }); }); ({ const Value t246730[] = {Value(function(w18193, "", 1, {e_95166}, 2))}; invoke(t246729, NM(268), SITE(161620), t246730, uint32_t(1)); }); });
}
// shelf 155771
Value w18195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_95184 = c[0]; Value moves_95185 = c[1]; Value to_95186 = c[2]; 
Value s2_95187 = get(self, NM(81), SITE(161627)); Value car3_95188 = ({ const Value t246738 = ({ const Value t246736 = get(s2_95187, NM(1363), SITE(161628)); ({ const Value t246737[] = {Value(function(w18196, "", 1, {}, 2))}; invoke(t246736, NM(326), SITE(161629), t246737, uint32_t(1)); }); }); truthy(t246738) ? t246738 : element(get(s2_95187, NM(1363), SITE(161630)), 0.0); }); Value l_95189 = ({ const Value t246744 = ({ const Value t246739 = global(NM(2), SITE(161631)); ({ const Value t246740[] = {({ const Value t246742 = ({ const Value t246741 = moves_95185; truthy(t246741) ? t246741 : Value(array()); }); ({ const Value t246743[] = {Value(function(w18197, "", 2, {}, 2)), Value(object())}; invoke(t246742, NM(473), SITE(161632), t246743, uint32_t(2)); }); })}; invoke(t246739, NM(3), SITE(161633), t246740, uint32_t(1)); }); }); ({ const Value t246745[] = {Value(function(w18198, "", 1, {}, 2))}; invoke(t246744, NM(4), SITE(161634), t246745, uint32_t(1)); }); }); Value b_95190 = get(get(self, NM(3755), SITE(161635)), NM(204), SITE(161636));
if (truthy(to_95186)) {
(void)({ Value t246749 = get(b_95190, NM(2224), SITE(161639)); ({ const Value t246748 = ({ const Value t246746 = global(NM(2313), SITE(161637)); ({ const Value t246747[] = {to_95186}; invoke(t246746, NM(2314), SITE(161638), t246747, uint32_t(1)); }); }); set(t246749, NM(886), t246748, SITE(161640)); t246748; }); });
} else {
(void)eraseName(get(b_95190, NM(2224), SITE(161641)), NM(886));
}
(void)({ const Value t246750 = b_95190; ({ const Value t246751[] = {TX(15389), (truthy(to_95186) ? TX(13329) : TX(15590))}; invoke(t246750, NM(2217), SITE(161642), t246751, uint32_t(2)); }); });
(void)({ const Value t246752 = get(self, NM(3755), SITE(161643)); ({ const Value t246753[] = {made(SHAPE(2543), {key7_95184, get(s2_95187, NM(852), SITE(161644)), Value(({ Value t246756 = get(s2_95187, NM(852), SITE(161645)); (num(t246756) - num(({ const Value t246754 = l_95189; ({ const Value t246755[] = {Value(function(w18199, "", 2, {}, 2)), Value(0.0)}; invoke(t246754, NM(473), SITE(161646), t246755, uint32_t(2)); }); }))); })), l_95189, ({ const Value t246760 = ({ Value t246758; t246758 = ({ const Value t246759 = get(s2_95187, NM(1851), SITE(161647)); if (t246759.none()) goto L246757; get(t246759, NM(37), SITE(161648)); }); L246757: t246758; }); truthy(t246760) ? t246760 : Value(0.0); }), ({ const Value t246762 = car3_95188; !truthy(t246762) ? t246762 : made(SHAPE(2441), {get(car3_95188, NM(78), SITE(161649)), ({ const Value t246761[] = {car3_95188}; call(G.coatOf_4212, undefined, t246761, uint32_t(1)); })}); }), Value(function(w18200, "words", 1, {}, 2)), G.___4932})}; invoke(t246752, NM(421), SITE(161650), t246753, uint32_t(1)); }); });
return TX(15932);
}
// function 155856
Value w18242(const Call& c) { (void)c;   const Value m3_95283 = c.fn->held_()[0];  Value c2_95286 = c[0]; 
return Value(!equal(c2_95286, m3_95283));
}
// wall 155937
Value w18277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_95374 = get(self, NM(81), SITE(162176)); Value o_95375 = get(s2_95374, NM(454), SITE(162177)); Value raced_95376 = ({ const Value t247288 = ({ Arr* t247282 = array(1); spread(t247282, ({ const Value t247283[] = {({ const Value t247286 = ({ const Value t247284 = global(NM(2), SITE(162178)); ({ const Value t247285[] = {get(s2_95374, NM(1895), SITE(162179))}; invoke(t247284, NM(1114), SITE(162180), t247285, uint32_t(1)); }); }); ({ const Value t247287[] = {Value(function(w18278, "", 1, {}, 2))}; invoke(t247286, NM(447), SITE(162181), t247287, uint32_t(1)); }); })}; construct(global(NM(428), SITE(162182)), t247283, uint32_t(1)); })); Value{t247282}; }); ({ const Value t247289[] = {Value(function(w18280, "", 2, {}, 2))}; invoke(t247288, NM(21), SITE(162183), t247289, uint32_t(1)); }); }); bool won_95377 = less(lengthOf(get(o_95375, NM(1829), SITE(162184)), SITE(162185)), Value(0.0), 1);
(void)({ const Value t247290 = get(self, NM(82), SITE(162186)); ({ const Value t247291[] = {made(SHAPE(2551), {glue({get(s2_95374, NM(72), SITE(162187)), TX(183), get(o_95375, NM(368), SITE(162188)), TX(183), raced_95376, TX(183), get(o_95375, NM(1829), SITE(162189))}), raced_95376, (won_95377 ? lengthOf(get(s2_95374, NM(1902), SITE(162190)), SITE(162191)) : Value(0.0)), glue({TX(16092), (truthy(lengthOf(raced_95376, SITE(162193))) ? glue({TX(16093), lengthOf(raced_95376, SITE(162192)), TX(16094)}) : TX(16095)), TX(16096), (won_95377 ? TX(16097) : TX(26))})})}; invoke(t247290, NM(421), SITE(162194), t247291, uint32_t(1)); }); });
return TX(16098);
}
// voices 157801
Value w18597(const Call& c) { Globals& G = *now_; (void)c;     Value room7_95724 = c[0]; 
return ({ const Value t249019 = get(G.S36_4966, NM(2198), SITE(163824)); !truthy(t249019) ? t249019 : ({ const Value t249017 = G.voice2_4670; ({ const Value t249018[] = {get(G.host3_4947, NM(3375), SITE(163825)), room7_95724}; invoke(t249017, NM(539), SITE(163826), t249018, uint32_t(2)); }); }); });
}
// function 158455
Value w18674(const Call& c) { Globals& G = *now_; (void)c;   const Value k_95786 = c.fn->held_()[0];   
(void)({ const Value t249299 = k_95786; set(G.WARM_120, NM(107), t249299, SITE(164053)); t249299; });
return undefined;
}
// function 158714
Value w18694(const Call& c) { Globals& G = *now_; (void)c;   const Value e_95809 = c.fn->held_()[0];   
return ({ const Value t249394[] = {get(e_95809, NM(594), SITE(164168))}; call(G.take2_5189, undefined, t249394, uint32_t(1)); });
}
void endOf22() {}
extern const Place PLACES22[] = {{(const void*)f91, "germanykit.js:7 Y"}, {(const void*)w91, "germanykit.js:7 Y"},
{(const void*)f230, "germanyland.js:109 townhouse"},
{(const void*)w295, "road.js:139 function"},
{(const void*)w298, "road.js:151 function"},
{(const void*)w390, "road.js:211 z"},
{(const void*)w394, "road.js:211 heading"},
{(const void*)f440, "roadcars.js:143 over4"},
{(const void*)w587, "figure.js:200 balls"},
{(const void*)f599, "fauna.js:159 at11"},
{(const void*)f638, "fauna.js:294 nk"},
{(const void*)w702, "stationroom.js:78 function"},
{(const void*)f766, "restplace.js:18 restBack"}, {(const void*)w766, "restplace.js:18 restBack"},
{(const void*)w775, "restplace.js:23 function"},
{(const void*)g909, "stationlocal.js:108 function"}, {(const void*)w909, "stationlocal.js:108 function"},
{(const void*)w988, "stationlocal.js:147 function"},
{(const void*)w1004, "stationlocal.js:159 function"},
{(const void*)g1014, "stationlocal.js:167 function"}, {(const void*)w1014, "stationlocal.js:167 function"},
{(const void*)w1023, "stationwild.js:12 function"},
{(const void*)w1096, "stationwild.js:43 function"},
{(const void*)g1123, "stationwild.js:56 function"}, {(const void*)w1123, "stationwild.js:56 function"},
{(const void*)g1226, "stationrest.js:66 function"}, {(const void*)w1226, "stationrest.js:66 function"},
{(const void*)g1241, "stationrest.js:73 function"}, {(const void*)w1241, "stationrest.js:73 function"},
{(const void*)w1328, "stationmoon.js:17 function"},
{(const void*)w1351, "stationmoon.js:25 function"},
{(const void*)w1375, "stationmoon.js:33 function"},
{(const void*)f1389, "stationway.js:19 put5"},
{(const void*)w1415, "stationlife.js:231 tone"},
{(const void*)w1483, "carpipes.js:24 function"},
{(const void*)f1488, "carpipes.js:34 tip"},
{(const void*)w1546, "carart.js:1296 function"},
{(const void*)w1612, "carart.js:1453 function"},
{(const void*)f1862, "lightview.js:26 halo2"},
{(const void*)w1912, "roadview.js:335 function"},
{(const void*)f2000, "roadview.js:491 herd"}, {(const void*)w2000, "roadview.js:491 herd"},
{(const void*)f2004, "roadview.js:501 along3"}, {(const void*)w2004, "roadview.js:501 along3"},
{(const void*)w2236, "alpsland.js:65 function"},
{(const void*)w2328, "nevadaland.js:62 function"},
{(const void*)w2372, "nevadaland.js:155 function"},
{(const void*)f2404, "nevadasights.js:168 haul"},
{(const void*)w2497, "africaview.js:110 function"},
{(const void*)f2576, "asiaview.js:119 strip4"},
{(const void*)f2594, "asiaview.js:145 mist2"},
{(const void*)f2613, "asiaview.js:172 ring5"},
{(const void*)f2736, "asiabazaar.js:44 r"},
{(const void*)f2754, "floridaview.js:100 r"},
{(const void*)w2795, "floridaview.js:343 function"},
{(const void*)f2876, "moontown.js:136 scene"},
{(const void*)w2936, "mooncity.js:95 function"},
{(const void*)f3001, "mooncity.js:147 rockAt"},
{(const void*)f3009, "mooncity.js:172 garden"},
{(const void*)f3030, "mooncity.js:186 y"},
{(const void*)f3084, "moonsky.js:10 bent"},
{(const void*)w3149, "moonlockview.js:121 paint"},
{(const void*)f3178, "dreamview.js:30 hi"},
{(const void*)f3186, "dreamview.js:49 r"},
{(const void*)w3356, "japantokyo.js:194 function"},
{(const void*)f3447, "japansights.js:89 ledwall"}, {(const void*)w3447, "japansights.js:89 ledwall"},
{(const void*)w3504, "mould.js:21 fillRect"},
{(const void*)f3542, "mend.js:20 join2"},
{(const void*)w3567, "form3.js:19 function"},
{(const void*)f3663, "form3.js:150 hold2"},
{(const void*)f3765, "meet.js:8 height"}, {(const void*)w3765, "meet.js:8 height"},
{(const void*)f3782, "meet.js:16 dim6"},
{(const void*)w3819, "skin.js:13 front"},
{(const void*)w3855, "skin.js:37 function"},
{(const void*)f3942, "solid.js:65 X"},
{(const void*)w3961, "solid.js:72 function"},
{(const void*)w4007, "solid.js:115 function"},
{(const void*)w4197, "order.js:10 function"},
{(const void*)w4198, "order.js:11 function"},
{(const void*)w4211, "garage.js:14 function"},
{(const void*)w4356, "builder.js:98 function"},
{(const void*)w4362, "builder.js:135 function"},
{(const void*)w4421, "career.js:344 function"},
{(const void*)w4486, "career.js:654 function"},
{(const void*)w4685, "shopmarta.js:18 function"},
{(const void*)w4715, "shopunder.js:33 at"},
{(const void*)f4743, "shopollie.js:62 bury"},
{(const void*)w4776, "shopollie.js:89 function"},
{(const void*)f4820, "shopdrive.js:33 at11"},
{(const void*)w4847, "shopdrive.js:47 function"},
{(const void*)w4912, "shophome.js:71 function"},
{(const void*)w4968, "shopshed.js:143 at"},
{(const void*)w5018, "shopshed.js:219 function"},
{(const void*)w5294, "shopdeal.js:113 function"},
{(const void*)w5396, "main.js:190 function"},
{(const void*)w5460, "report.js:16 function"},
{(const void*)w5545, "motion.js:41 event"},
{(const void*)w5595, "draw.js:43 function"},
{(const void*)w5633, "draw.js:158 constructor"},
{(const void*)w5659, "draw.js:191 draw"},
{(const void*)w5721, "dials2.js:61 back"},
{(const void*)w5756, "dials2.js:168 max"},
{(const void*)w5815, "dials2.js:319 function"},
{(const void*)w5837, "dials2.js:367 live"},
{(const void*)w5918, "dials.js:100 every"},
{(const void*)w6040, "dials.js:360 T"},
{(const void*)w6068, "dials.js:380 pos"},
{(const void*)w6098, "dials.js:416 arc"},
{(const void*)w6187, "form.js:44 resetTransform"},
{(const void*)f6244, "germanyview.js:77 wAt"},
{(const void*)w6292, "germanchurches.js:29 draw"},
{(const void*)w6306, "germanydom.js:6 matAt"},
{(const void*)w6428, "alpsview.js:123 cows"},
{(const void*)w6439, "alpsview.js:132 mower"},
{(const void*)f6509, "germanysights.js:83 tw"},
{(const void*)w6519, "germanysights.js:99 function"},
{(const void*)w6809, "roadhorn.js:13 pickWay"},
{(const void*)w6861, "roadfast.js:50 function"},
{(const void*)w6890, "roadclose.js:9 constructor"},
{(const void*)w6931, "roadroom.js:12 feel"},
{(const void*)w7038, "massif.js:9 constructor"},
{(const void*)w7051, "figure.js:14 phone"},
{(const void*)w7148, "figure.js:112 slap"},
{(const void*)w7205, "wildkin.js:25 function"},
{(const void*)w7246, "roadside.js:48 function"},
{(const void*)w7322, "stationroom.js:26 function"},
{(const void*)w7364, "roadstop.js:111 step"},
{(const void*)w7369, "roadstop.js:121 come"},
{(const void*)w7406, "roadstop.js:183 function"},
{(const void*)w7426, "stationlocal.js:15 roofBird"},
{(const void*)g7489, "stationplays.js:76 function"}, {(const void*)w7489, "stationplays.js:76 function"},
{(const void*)w7515, "stationplays.js:92 function"},
{(const void*)w7522, "stationplays.js:98 stop"},
{(const void*)w7647, "stationlife.js:113 follow"},
{(const void*)w7686, "stationlife.js:172 fits"},
{(const void*)w7697, "stationlife.js:175 function"},
{(const void*)w7954, "carart.js:1293 knobs"},
{(const void*)w8075, "roadage.js:129 function"},
{(const void*)w8095, "roadage.js:156 function"},
{(const void*)w8162, "cloudpaint.js:173 function"},
{(const void*)w8223, "weather.js:88 floor"},
{(const void*)w8359, "weatherview.js:83 function"},
{(const void*)w8364, "weatherview.js:96 flood"},
{(const void*)w8371, "weatherview.js:114 mirror"},
{(const void*)f8385, "weatherview.js:153 pale2"},
{(const void*)w8390, "skytable.js:5 un"},
{(const void*)w8476, "roadview.js:107 joshua"},
{(const void*)w8547, "alpssights.js:69 newhut"},
{(const void*)w8652, "alpsland.js:27 function"},
{(const void*)w8744, "alpslittles.js:72 flock"},
{(const void*)w8773, "alps.js:65 dwarf"},
{(const void*)w8823, "nevadaview.js:39 yucca"},
{(const void*)w8838, "nevadaview.js:151 motel"},
{(const void*)w9026, "nevadaregions.js:6 fall"},
{(const void*)w9064, "nevadathird.js:20 species"},
{(const void*)w9106, "nevadasights.js:42 stampmill"},
{(const void*)w9176, "nevadasights.js:128 controltower"},
{(const void*)w9219, "nevadalittles.js:10 byWater"},
{(const void*)w9229, "nevadalittles.js:19 lying"},
{(const void*)w9288, "nevadalittles.js:97 lemonade"},
{(const void*)w9307, "nevadalittles.js:119 sleddogs"},
{(const void*)w9312, "nevadalittles.js:125 beachchairs"},
{(const void*)w9313, "nevadalittles.js:126 bearbin"},
{(const void*)w9358, "nevadalittles.js:176 beehives"},
{(const void*)w9455, "africaplants.js:4 stick2"},
{(const void*)f9482, "africaplants.js:28 h4"},
{(const void*)f9558, "africalittles.js:39 r"},
{(const void*)w9575, "africalittles.js:48 function"},
{(const void*)w9640, "africaview.js:11 rocks2"},
{(const void*)w9690, "africaview.js:57 function"},
{(const void*)w9727, "africaview.js:159 roof"},
{(const void*)w9965, "asiaview.js:336 ricedry"},
{(const void*)w9978, "asiaview.js:358 basketboats"},
{(const void*)w10178, "africaplaces.js:158 function"},
{(const void*)w10189, "africaplaces.js:170 seaweed"},
{(const void*)w10244, "africa.js:9 dryDay2"},
{(const void*)w10273, "africa.js:70 species"},
{(const void*)w10350, "asiabazaar.js:52 function"},
{(const void*)w10396, "asia.js:25 function"},
{(const void*)w10514, "floridaview.js:188 blimp"},
{(const void*)w10582, "floridaview.js:265 function"},
{(const void*)f10690, "floridaplaces.js:181 f3"},
{(const void*)w10828, "floridacity.js:48 yachtrow"},
{(const void*)w10832, "floridacity.js:57 day14"},
{(const void*)w10838, "florida.js:5 fair3"},
{(const void*)w11092, "mooncity.js:5 hx5"},
{(const void*)w11218, "moonlockview.js:123 function"},
{(const void*)w11221, "moonlockview.js:125 bystander"},
{(const void*)f11269, "moonstation.js:66 H5"}, {(const void*)w11269, "moonstation.js:66 H5"},
{(const void*)w11281, "moonrest.js:9 function"},
{(const void*)w11330, "dreamview.js:123 greenhouse"},
{(const void*)w11332, "dreamview.js:126 drillhole"},
{(const void*)w11358, "dreamview.js:190 function"},
{(const void*)w11413, "japankit.js:53 panes4"},
{(const void*)w11438, "japankit.js:98 ajisai"},
{(const void*)w11449, "japankit.js:110 season3"},
{(const void*)w11532, "japansights.js:12 function"},
{(const void*)w11540, "japanplaces.js:12 line3"},
{(const void*)w11619, "japanplaces.js:97 rim"},
{(const void*)w11627, "japanroad.js:11 runs2"},
{(const void*)w11673, "japanlittles.js:65 function"},
{(const void*)w11713, "japanlittles.js:105 luckycat"},
{(const void*)w11715, "japanlittles.js:107 jogger"},
{(const void*)w11736, "japanlittles.js:128 sospost"},
{(const void*)w11738, "japanlittles.js:131 deerpark"},
{(const void*)w11835, "track.js:7 reset"},
{(const void*)w11922, "rails.js:55 constructor"},
{(const void*)w11981, "close.js:20 fix"},
{(const void*)f12027, "moon.js:46 g"},
{(const void*)w12072, "moon.js:77 function"},
{(const void*)w12098, "moon.js:101 function"},
{(const void*)f12115, "moon.js:118 V3"},
{(const void*)w12212, "moon.js:155 function"},
{(const void*)w12281, "form3.js:12 cross2"},
{(const void*)f12489, "scene.js:142 X_"},
{(const void*)w12543, "scene.js:205 W6"},
{(const void*)w12738, "traffic.js:192 nose"},
{(const void*)w12745, "traffic.js:216 lid"},
{(const void*)w12747, "traffic.js:218 nose"},
{(const void*)w12796, "traffic.js:285 nose"},
{(const void*)w12920, "traffic.js:503 first"},
{(const void*)w12975, "traffic.js:609 face"},
{(const void*)w12991, "traffic.js:631 dust"},
{(const void*)w13030, "traffic.js:670 back"},
{(const void*)w13036, "traffic.js:675 first"},
{(const void*)w13053, "eight.js:17 box4"},
{(const void*)f13104, "eight.js:577 key7"},
{(const void*)w13194, "young.js:445 function"},
{(const void*)w13247, "street.js:48 vent3"},
{(const void*)w13317, "icons.js:15 side4"},
{(const void*)w13357, "icons.js:429 bonnet"},
{(const void*)f13421, "cars3.js:291 strip4"},
{(const void*)w13431, "cars3.js:381 function"},
{(const void*)w13524, "hoods.js:31 draw"},
{(const void*)w13697, "moonview.js:71 gates"},
{(const void*)w13875, "clocks.js:26 S14"},
{(const void*)w13936, "clocks.js:231 angle"},
{(const void*)w13952, "clocks.js:278 scale"},
{(const void*)w13966, "clocks.js:324 lit5"},
{(const void*)w14066, "eight.js:85 function"},
{(const void*)w14093, "cars3.js:44 door"},
{(const void*)w14192, "shopthings.js:1 brick"},
{(const void*)w14274, "shopthings.js:54 function"},
{(const void*)w14371, "shopwrecks.js:73 still"},
{(const void*)w14432, "scene.js:138 grab"},
{(const void*)w14781, "garage.js:85 function"},
{(const void*)w14792, "crowd.js:24 db"},
{(const void*)w14795, "crowd.js:28 roar"},
{(const void*)w15084, "surroundlife.js:199 function"},
{(const void*)w15191, "surround.js:101 function"},
{(const void*)w15270, "surround.js:166 function"},
{(const void*)w15285, "surround.js:190 home"},
{(const void*)w15302, "surround.js:222 function"},
{(const void*)f15458, "station.js:226 gain2"},
{(const void*)f15486, "radio.js:53 G14"},
{(const void*)w15493, "announcer.js:24 drop"},
{(const void*)w15537, "announcer.js:72 function"},
{(const void*)w15632, "venue.js:32 function"},
{(const void*)w15700, "tour.js:48 three"},
{(const void*)f15755, "tour.js:170 draw4"},
{(const void*)w15883, "career.js:211 bodyBill"},
{(const void*)f15892, "career.js:225 mid6"},
{(const void*)w16111, "career.js:571 function"},
{(const void*)w16178, "career.js:838 pays"},
{(const void*)w16217, "career.js:902 function"},
{(const void*)w16228, "career.js:910 function"},
{(const void*)w16331, "careerrun.js:21 open"},
{(const void*)w16344, "careerrun.js:44 tick"},
{(const void*)w16525, "shopollie.js:1 covered"},
{(const void*)w16566, "shopollie.js:31 kettle"},
{(const void*)w16594, "shopollie.js:85 function"},
{(const void*)w16675, "shopollie.js:181 at"},
{(const void*)w16713, "shophome.js:1 DIM"},
{(const void*)w16853, "shophome.js:93 function"},
{(const void*)w16864, "shophome.js:98 function"},
{(const void*)w16915, "shophome.js:140 function"},
{(const void*)w16987, "shopshed.js:83 function"},
{(const void*)w17112, "shoplife.js:21 function"},
{(const void*)w17153, "shoplife.js:32 function"},
{(const void*)w17167, "shoplife.js:37 function"},
{(const void*)w17220, "shoplife.js:57 function"},
{(const void*)w17277, "shopsound.js:30 function"},
{(const void*)w17287, "shopsound.js:37 about"},
{(const void*)w17424, "shopview.js:18 function"},
{(const void*)w17438, "shopview.js:34 function"},
{(const void*)w17460, "shopdeal.js:16 function"},
{(const void*)w17476, "shopdeal.js:47 function"},
{(const void*)w17558, "shopfilm.js:43 car"},
{(const void*)w17793, "tin.js:16 function"},
{(const void*)w17848, "tin.js:109 function"},
{(const void*)w17928, "weekcard.js:62 back"},
{(const void*)w17941, "weekcard.js:81 function"},
{(const void*)w18084, "weekcard.js:175 function"},
{(const void*)w18086, "weekcard.js:177 over"},
{(const void*)w18087, "weekcard.js:178 doomtruth"},
{(const void*)w18192, "careerview.js:139 function"},
{(const void*)w18195, "careerview.js:143 shelf"},
{(const void*)w18242, "careerview.js:188 function"},
{(const void*)w18277, "careerview.js:234 wall"},
{(const void*)w18597, "main.js:407 voices"},
{(const void*)w18674, "main.js:540 function"},
{(const void*)w18694, "makerwork.js:5 function"},
{(const void*)endOf22, nullptr}};
extern const size_t PLACED22 = sizeof PLACES22 / sizeof(Place);
