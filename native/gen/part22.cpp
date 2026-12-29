#include "game.hpp"
// Y 8150
double f91(Value b_6884, double y_6872, double m3_6869) { 
return (y_6872 - (num(b_6884) * m3_6869));
}
Value w91(const Call& c) { (void)c; const double y_6872 = num(c.fn->held_()[0]); const double m3_6869 = num(c.fn->held_()[1]); return Value(f91(c[0], y_6872, m3_6869)); }
// dim 8225
Value w102(const Call& c) { Globals& G = *now_; (void)c;   Box* P14_6882 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css11_6865 = c.fn->held_()[1]; const Value L2_6867 = c.fn->held_()[2]; const Value c2_6864 = c.fn->held_()[3];  Value l_6925 = c[0]; Value t939 = c[1]; if (t939.undef()) t939 = Value(0.2); Value a2_6926 = t939; 
(void)({ const Value t940 = P14_6882->v; ({ const Value t941[] = {l_6925}; invoke(t940, NM(202), SITE(637), t941, uint32_t(1)); }); });
(void)({ const Value t943 = ({ const Value t942[] = {G.BLACK2_263, Value((num(a2_6926) * (0.45 + (0.55 * num(get(L2_6867, NM(223), SITE(638)))))))}; call(css11_6865, undefined, t942, uint32_t(2)); }); set(c2_6864, NM(49), t943, SITE(639)); t943; });
(void)({ const Value t944 = c2_6864; invoke(t944, NM(134), SITE(640), nullptr, uint32_t(0)); });
return undefined;
}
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
// shopfront 14708
Value f239(Value K_8179, Value P14_8180, double w_8181, double sign4_8182, Value r_8183) { Globals& G = *now_; 
const Value t3615 = K_8179; needObject(t3615); Value L2_8184 = get(t3615, NM(190), SITE(2338)); Value css11_8185 = get(t3615, NM(188), SITE(2339)); Value mixc12_8186 = get(t3615, NM(189), SITE(2340)); Value t_8187 = element(G.STREET_475, Jmod((Jmod(sign4_8182, 15.0) + 15.0), 15.0)); double open__8188 = ({ Value t3621 = ({ const Value t3616 = L2_8184; ({ const Value t3617[] = {({ const Value t3618[] = {Value(14.0)}; call(r_8183, undefined, t3618, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t3616, NM(171), SITE(2341), t3617, uint32_t(4)); }); }); (num(t3621) * ((({ Value t3620 = get(K_8179, NM(68), SITE(2342)); less(t3620, add(Value(21.0), ({ const Value t3619[] = {Value(15.0)}; call(r_8183, undefined, t3619, uint32_t(1)); })), 1); }) || less(get(K_8179, NM(68), SITE(2343)), Value(6.0), 0)) ? 0.25 : 1.0)); }); Value q2_8189 = ({ Value t3623 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(70.0), Value(72.0), Value(78.0)}), listed({Value(196.0), Value(150.0), Value(60.0)})}); element(t3623, double(i32((num(({ const Value t3622[] = {Value(16.0)}; call(r_8183, undefined, t3622, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t3624 = P14_8180; ({ const Value t3625[] = {Value(0.3), Value(0.3), Value((w_8181 - 0.6)), Value(2.7), ({ const Value t3626[] = {({ const Value t3627[] = {({ const Value t3628 = L2_8184; ({ const Value t3629[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t3628, NM(229), SITE(2344), t3629, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(176.0)}), Value((0.8 * open__8188))}; call(mixc12_8186, undefined, t3627, uint32_t(3)); })}; call(css11_8185, undefined, t3626, uint32_t(1)); })}; invoke(t3624, NM(204), SITE(2345), t3625, uint32_t(5)); }); });
(void)({ const Value t3630 = P14_8180; ({ const Value t3631[] = {listed({listed({listed({Value((w_8181 * 0.34)), Value(0.3)}), listed({Value((w_8181 * 0.34)), Value(3.0)})}), listed({listed({Value((w_8181 * 0.7)), Value(0.3)}), listed({Value((w_8181 * 0.7)), Value(3.0)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t3630, NM(205), SITE(2346), t3631, uint32_t(3)); }); });
(void)({ const Value t3632 = P14_8180; ({ const Value t3633[] = {Value(((w_8181 * 0.7) + 0.1)), Value(0.1), Value(0.95), Value(2.5), listed({Value(84.0), Value(74.0), Value(66.0)})}; invoke(t3632, NM(204), SITE(2347), t3633, uint32_t(5)); }); });
(void)({ const Value t3634 = P14_8180; ({ const Value t3635[] = {Value((-0.1)), Value(3.0), Value((w_8181 + 0.2)), Value(1.25), q2_8189}; invoke(t3634, NM(204), SITE(2348), t3635, uint32_t(5)); }); });
(void)({ const Value t3636 = P14_8180; ({ const Value t3637[] = {t_8187, Value((w_8181 / 2.0)), Value(3.18), Value(Jmin(1.12, (((w_8181 * 0.9) / num(lengthOf(t_8187, SITE(2349)))) * 1.9))), (less(get(L2_8184, NM(179), SITE(2350)), Value(0.1), 1) ? listed({Value(255.0), Value(232.0), Value(196.0)}) : listed({Value(240.0), Value(236.0), Value(224.0)}))}; invoke(t3636, NM(60), SITE(2351), t3637, uint32_t(5)); }); });
(void)({ const Value t3638 = P14_8180; ({ const Value t3639[] = {Value((w_8181 / 2.0)), Value(1.6), Value((w_8181 * 0.6)), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.22 * open__8188))}; invoke(t3638, NM(219), SITE(2352), t3639, uint32_t(5)); }); });
return undefined;
}
// function 16947
Value w298(const Call& c) { (void)c;     Value i_8577 = c[0]; 
return Value(equal(get(i_8577, NM(9), SITE(2809)), TX(42)));
}
// under 18111
Value f438(Value c2_9251, Value o_9252, Value x_9253, double y_9254, double m3_9255, double a2_9256, Value dark4_9257, Value time_9258, bool lit6_9259) { Globals& G = *now_; 
if ((!truthy(get(o_9252, NM(546), SITE(3779))) && !truthy(({ const Value t5590 = get(o_9252, NM(547), SITE(3780)); !truthy(t5590) ? t5590 : get(o_9252, NM(26), SITE(3781)); })))) {
return undefined;
}
(void)({ const Value t5591 = c2_9251; invoke(t5591, NM(54), SITE(3782), nullptr, uint32_t(0)); });
(void)({ const Value t5592 = c2_9251; ({ const Value t5593[] = {x_9253, Value(y_9254)}; invoke(t5592, NM(153), SITE(3783), t5593, uint32_t(2)); }); });
(void)({ const Value t5594 = c2_9251; ({ const Value t5595[] = {Value((-a2_9256))}; invoke(t5594, NM(526), SITE(3784), t5595, uint32_t(1)); }); });
(void)({ const Value t5596 = TX(283); set(c2_9251, NM(273), t5596, SITE(3785)); t5596; });

if (truthy(get(o_9252, NM(546), SITE(3786)))) {
{
(void)({ const Value t5597 = TX(98); set(c2_9251, NM(273), t5597, SITE(3787)); t5597; });
Value q2_9268 = ({ const Value t5598[] = {get(o_9252, NM(546), SITE(3788))}; call(G.hexOf_587, undefined, t5598, uint32_t(1)); }); double A3_9269 = (0.1 + (0.62 * num(dark4_9257))); double L2_9270 = (num(get(o_9252, NM(11), SITE(3789))) * m3_9255);
(void)f439(0.0, (0.1 * m3_9255), (L2_9270 * 0.62), (0.85 * m3_9255), q2_9268, A3_9269, c2_9251);
(void)({ const Value t5600 = ({ const Value t5599[] = {q2_9268, Value((0.25 + (0.7 * num(dark4_9257))))}; call(G.rgba_586, undefined, t5599, uint32_t(2)); }); set(c2_9251, NM(49), t5600, SITE(3790)); t5600; });
(void)({ const Value t5601 = c2_9251; ({ const Value t5602[] = {Value(((-L2_9270) * 0.27)), Value(((-0.17) * m3_9255)), Value((L2_9270 * 0.54)), Value(Jmax(1.2, (0.05 * m3_9255)))}; invoke(t5601, NM(235), SITE(3791), t5602, uint32_t(4)); }); });
(void)({ const Value t5603 = TX(283); set(c2_9251, NM(273), t5603, SITE(3792)); t5603; });
}
}
if (truthy(({ const Value t5604 = get(o_9252, NM(547), SITE(3793)); !truthy(t5604) ? t5604 : get(o_9252, NM(26), SITE(3794)); }))) {
{
Value C22_9271 = ({ Value t5605 = G.COLS_585; element(t5605, get(o_9252, NM(26), SITE(3795))); }); double t_9272 = ({ double t5606 = (num(time_9258) * 2.0); (t5606 * G.TAU12_561); }); double s2_9273 = (0.5 + (0.5 * std::sin(num(add(Value(t_9272), ({ const Value t5607 = get(o_9252, NM(1), SITE(3796)); truthy(t5607) ? t5607 : Value(0.0); })))))); double A3_9274 = (0.05 + ((lit6_9259 ? 0.13 : (truthy(get(o_9252, NM(497), SITE(3797))) ? 0.2 : 0.32)) * num(dark4_9257)));
(void)({ double t5608 = (((-num(get(o_9252, NM(85), SITE(3798)))) * 1.2) * m3_9255); f439(t5608, ((-0.2) * m3_9255), (9.0 * m3_9255), (2.6 * m3_9255), element(C22_9271, 0.0), (A3_9274 * (0.35 + (0.65 * s2_9273))), c2_9251); });
(void)({ double t5609 = ((num(get(o_9252, NM(85), SITE(3799))) * 1.2) * m3_9255); f439(t5609, ((-0.2) * m3_9255), (9.0 * m3_9255), (2.6 * m3_9255), element(C22_9271, 1.0), (A3_9274 * (1.0 - (0.65 * s2_9273))), c2_9251); });
}
}
(void)({ const Value t5610 = c2_9251; invoke(t5610, NM(61), SITE(3800), nullptr, uint32_t(0)); });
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
// rake 22381
Value w522(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ Value t7080 = listed({listed({Value((num(x_9750) - 0.06)), add(y_9751, Value(0.5))}), listed({add(x_9750, Value(0.2)), Value(0.05)})}); f495(t7080, 0.028, ({ const Value t7079[] = {TX(350)}; call(tint4_9742, undefined, t7079, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7082 = listed({listed({add(x_9750, Value(0.08)), Value(0.04)}), listed({add(x_9750, Value(0.34)), Value(0.04)})}); f495(t7082, 0.04, ({ const Value t7081[] = {TX(69)}; call(tint4_9742, undefined, t7081, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// pipe 22578
Value w574(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
return ({ Value t7318 = listed({listed({Value((num(x_9750) - 0.13)), add(y_9751, Value(0.05))}), listed({add(x_9750, Value(0.34)), Value((num(y_9751) - 0.12))})}); f495(t7318, 0.032, ({ const Value t7317[] = {TX(409)}; call(tint4_9742, undefined, t7317, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
}
// skis 22602
Value w582(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value it_9752 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
for (Walk t7355(listed({Value(0.0), Value(0.075)})); t7355.next();) { Value q2_9803 = t7355.now();
(void)({ Value t7357 = listed({listed({Value((num(x_9750) - 0.74)), add(add(y_9751, Value(0.02)), q2_9803)}), listed({add(x_9750, Value(0.8)), add(add(y_9751, Value(0.1)), q2_9803)}), listed({add(x_9750, Value(0.9)), add(add(y_9751, Value(0.16)), q2_9803)})}); f495(t7357, 0.035, (truthy(q2_9803) ? it_9752 : ({ const Value t7356[] = {TX(416)}; call(tint4_9742, undefined, t7356, uint32_t(1)); })), line8_9743, c2_9739, w_9740); });
}
(void)({ Value t7359 = listed({listed({Value((num(x_9750) - 0.5)), Value((num(y_9751) - 0.02))}), listed({add(x_9750, Value(0.66)), add(y_9751, Value(0.02))})}); f495(t7359, 0.016, ({ const Value t7358[] = {TX(417)}; call(tint4_9742, undefined, t7358, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// limbs2 23399
Value f617(Box* c2_9824, Value nearLegs_9907, Value leg3_9883, Value lc_9914) { 
(void)({ const Value t8328 = c2_9824->v; invoke(t8328, NM(132), SITE(5409), nullptr, uint32_t(0)); });
(void)({ const Value t8329 = nearLegs_9907; ({ const Value t8330[] = {leg3_9883}; invoke(t8329, NM(12), SITE(5410), t8330, uint32_t(1)); }); });
(void)({ const Value t8331 = lc_9914; set(c2_9824->v, NM(49), t8331, SITE(5411)); t8331; });
(void)({ const Value t8332 = c2_9824->v; invoke(t8332, NM(134), SITE(5412), nullptr, uint32_t(0)); });
return undefined;
}
// go4 24672
Value f650(double off3_10447, double S37_10448, double up6_10449, Value going2_10418, Value f3_10435, double ph_10417) { Globals& G = *now_; 
if (!truthy(going2_10418)) {
return listed({Value((truthy(f3_10435) ? 0.05 : (-0.02))), Value(0.0)});
}
double p_10450 = Jmod((ph_10417 + off3_10447), 1.0); double d_10451 = 0.62;
if ((p_10450 < d_10451)) {
return listed({Value((S37_10448 * (1.0 - ((2.0 * p_10450) / d_10451)))), Value(0.0)});
}
double u_10452 = ((p_10450 - d_10451) / (1.0 - d_10451)); double v_10453 = ((u_10452 * u_10452) * (3.0 - (2.0 * u_10452)));
return listed({Value((S37_10448 * ((-1.0) + (2.0 * v_10453)))), Value((up6_10449 * Jpow(num(({ const Value t9993[] = {Value((u_10452 * num(G.PI5_745)))}; call(G.sin4_740, undefined, t9993, uint32_t(1)); })), 1.2)))});
}
// part 24749
Value f654(Value key7_10471, Value box10_10472, Value f3_10473, Box* c2_10394, Value q2_10399, Value base9_10404, Value fine_10407, Value near11_10406, Value close3_10408, Value al_10409, Box* A3_10429, Value K_10401) { Globals& G = *now_; 
return ({ const Value t10011[] = {c2_10394->v, add(add(add(add(add(key7_10471, (truthy(get(q2_10399, NM(747), SITE(6420))) ? TX(563) : TX(564))), base9_10404), fine_10407), near11_10406), close3_10408), box10_10472, Value(function(w655, "", 1, {Value(reinterpret_cast<uint64_t>(c2_10394), 0), al_10409, Value(reinterpret_cast<uint64_t>(A3_10429), 0), K_10401, f3_10473}, 2))}; call(G.still3_708, undefined, t10011, uint32_t(4)); });
}
// function 26873
Value w755(const Call& c) { (void)c;   const Value look7_11209 = c.fn->held_()[0]; const Value own8_11210 = c.fn->held_()[1]; const Value K_11194 = c.fn->held_()[2]; const Value i_11195 = c.fn->held_()[3]; const Value B8_11219 = c.fn->held_()[4]; const Value T4_11212 = c.fn->held_()[5];   
return ({ const Value t12081 = ({ const Value t12080 = get(look7_11209, NM(331), SITE(7756)); truthy(t12080) ? t12080 : get(own8_11210, NM(331), SITE(7757)); }); ({ const Value t12082[] = {K_11194, i_11195, B8_11219, T4_11212}; call(t12081, undefined, t12082, uint32_t(4)); }); });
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
// function 29098
static Sleeper g1013(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11945 = c[0]; 
const Value t15471 = listOf(({ const Value t15468[] = {S37_11945, ({ const Value t15469 = S37_11945; ({ const Value t15470[] = {TX(16), TX(867), TX(653)}; invoke(t15469, NM(887), SITE(9922), t15470, uint32_t(3)); }); }), Value(2.0)}; call(G.group_920, undefined, t15468, uint32_t(3)); })); Value a2_11946 = element(t15471, 0.0); Value b_11947 = element(t15471, 1.0);
(void)(co_await Each{({ const Value t15472 = S37_11945; ({ const Value t15473[] = {({ const Value t15474 = a2_11946; ({ const Value t15475[] = {add(get(S37_11945, NM(0), SITE(9923)), Value(0.5)), get(S37_11945, NM(74), SITE(9924))}; invoke(t15474, NM(886), SITE(9925), t15475, uint32_t(2)); }); }), ({ const Value t15476 = b_11947; ({ const Value t15477[] = {Value((num(get(S37_11945, NM(0), SITE(9926))) - 0.5)), get(S37_11945, NM(74), SITE(9927))}; invoke(t15476, NM(886), SITE(9928), t15477, uint32_t(2)); }); })}; invoke(t15472, NM(232), SITE(9929), t15473, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15478 = a2_11946; ({ const Value t15479[] = {TX(452), Value(2.4)}; invoke(t15478, NM(890), SITE(9930), t15479, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15480 = S37_11945; ({ const Value t15481[] = {({ const Value t15482 = a2_11946; ({ const Value t15483[] = {TX(603), Value(5.0)}; invoke(t15482, NM(890), SITE(9931), t15483, uint32_t(2)); }); }), ({ const Value t15484 = b_11947; ({ const Value t15485[] = {TX(47), Value(5.0)}; invoke(t15484, NM(890), SITE(9932), t15485, uint32_t(2)); }); })}; invoke(t15480, NM(232), SITE(9933), t15481, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15486 = S37_11945; ({ const Value t15487[] = {({ const Value t15488 = a2_11946; ({ const Value t15489[] = {TX(47), Value(2.0)}; invoke(t15488, NM(890), SITE(9934), t15489, uint32_t(2)); }); }), ({ const Value t15490 = b_11947; ({ const Value t15491[] = {TX(889), Value(1.7)}; invoke(t15490, NM(890), SITE(9935), t15491, uint32_t(2)); }); })}; invoke(t15486, NM(232), SITE(9936), t15487, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15492[] = {S37_11945, a2_11946, b_11947, Value(10.0)}; call(G.chat_5348, undefined, t15492, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15493 = S37_11945; ({ const Value t15494[] = {({ const Value t15495 = a2_11946; ({ const Value t15496[] = {Value(1.0)}; invoke(t15495, NM(892), SITE(9937), t15496, uint32_t(1)); }); }), ({ const Value t15497 = b_11947; ({ const Value t15498[] = {Value(1.0)}; invoke(t15497, NM(892), SITE(9938), t15498, uint32_t(1)); }); })}; invoke(t15493, NM(232), SITE(9939), t15494, uint32_t(2)); }); })});
co_return undefined;
}
Value w1013(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1013(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// turned3 41872
Value f1592(double x2_14490, double y2_14491, double r_14492, Value L2_14493, Value ctx_14255, Value tone3_14273) { 
Value z_14494 = ({ const Value t26072 = ctx_14255; ({ const Value t26073[] = {Value(x2_14490), Value(y2_14491), Value(0.0), Value(x2_14490), Value(y2_14491), Value(r_14492)}; invoke(t26072, NM(236), SITE(17288), t26073, uint32_t(6)); }); });
(void)({ const Value t26074 = L2_14493; ({ const Value t26075[] = {Value(function(w1593, "", 1, {z_14494, tone3_14273}, 2))}; invoke(t26074, NM(12), SITE(17289), t26075, uint32_t(1)); }); });
return z_14494;
}
// function 42378
Value w1612(const Call& c) { (void)c;   const Value ctx_14255 = c.fn->held_()[0]; const Value rgb8_14293 = c.fn->held_()[1]; const Value base9_14283 = c.fn->held_()[2]; const double fin2_14270 = num(c.fn->held_()[3]); const double u_14281 = num(c.fn->held_()[4]);  Value q2_14612 = c[0]; 
return f1580(q2_14612, 1.0, ctx_14255, rgb8_14293, base9_14283, fin2_14270, u_14281);
}
// slabs 43753
Value f1688(Value K_15160, Value R3_15161, Value a2_15162, Value b_15163, Value calm2_15164, Value near11_15165, Value far6_15166) { Globals& G = *now_; 
const Value t27399 = K_15160; needObject(t27399); Value c2_15167 = get(t27399, NM(99), SITE(18148)); Value PX_15168 = get(t27399, NM(260), SITE(18149)); Value PY_15169 = get(t27399, NM(261), SITE(18150)); Value world_15170 = get(t27399, NM(90), SITE(18151)); Value css11_15171 = get(t27399, NM(188), SITE(18152)); Value BLACK22_15172 = get(t27399, NM(993), SITE(18153)); Value H5_15173 = get(world_15170, NM(338), SITE(18154)); Value Q_15174 = ({ const Value t27400 = world_15170; ({ const Value t27401[] = {Value((num(add(a2_15162, b_15163)) / 2.0))}; invoke(t27400, NM(87), SITE(18155), t27401, uint32_t(1)); }); });
(void)({ const Value t27402 = c2_15167; invoke(t27402, NM(132), SITE(18156), nullptr, uint32_t(0)); });
{ double l_15175 = 1.0;
for (; ({ double t27404 = l_15175; less(Value(t27404), add(get(Q_15174, NM(86), SITE(18157)), Value(0.5)), 0); }); (l_15175 = (l_15175 + 1.0))) {
(void)({ const Value t27405[] = {K_15160, R3_15161, Value(({ double t27407 = G.OURS_33; (t27407 + ({ double t27406 = G.LANE_32; (t27406 * (l_15175 - 0.5)); })); })), Value(function(w1689, "", 1, {R3_15161, a2_15162, b_15163}, 2))}; call(G.path2_1174, undefined, t27405, uint32_t(4)); });
} }
(void)({ const Value t27409 = ({ const Value t27408[] = {BLACK22_15172, Value(0.28)}; call(css11_15171, undefined, t27408, uint32_t(2)); }); set(c2_15167, NM(131), t27409, SITE(18158)); t27409; });
(void)({ const double t27410 = 0.8; set(c2_15167, NM(135), Value(t27410), SITE(18159)); t27410; });
(void)({ const Value t27411 = c2_15167; invoke(t27411, NM(136), SITE(18160), nullptr, uint32_t(0)); });
if (less(calm2_15164, Value(0.03), 1)) {
{
(void)({ const Value t27412 = c2_15167; invoke(t27412, NM(132), SITE(18161), nullptr, uint32_t(0)); });
{ double X_15178 = (std::ceil((num(a2_15162) / 5.0)) * 5.0);
for (; less(Value(X_15178), b_15163, 2); (void)(X_15178 = (X_15178 + 5.0))) {
{
Value n3_15179 = ({ const Value t27414[] = {Value(X_15178)}; call(near11_15165, undefined, t27414, uint32_t(1)); }); Value e_15180 = ({ const Value t27415[] = {Value(X_15178)}; call(far6_15166, undefined, t27415, uint32_t(1)); }); Value y_15181 = ({ const Value t27416[] = {Value(X_15178)}; call(H5_15173, undefined, t27416, uint32_t(1)); });
(void)({ const Value t27417 = c2_15167; ({ const Value t27418[] = {({ const Value t27419[] = {Value(X_15178), n3_15179}; call(PX_15168, undefined, t27419, uint32_t(2)); }), ({ const Value t27420[] = {y_15181, n3_15179}; call(PY_15169, undefined, t27420, uint32_t(2)); })}; invoke(t27417, NM(139), SITE(18162), t27418, uint32_t(2)); }); });
(void)({ const Value t27421 = c2_15167; ({ const Value t27422[] = {({ const Value t27423[] = {Value(X_15178), e_15180}; call(PX_15168, undefined, t27423, uint32_t(2)); }), ({ const Value t27424[] = {y_15181, e_15180}; call(PY_15169, undefined, t27424, uint32_t(2)); })}; invoke(t27421, NM(138), SITE(18163), t27422, uint32_t(2)); }); });
}
} }
(void)({ const Value t27426 = ({ const Value t27425[] = {BLACK22_15172, Value((0.52 * num(calm2_15164)))}; call(css11_15171, undefined, t27425, uint32_t(2)); }); set(c2_15167, NM(131), t27426, SITE(18164)); t27426; });
(void)({ const double t27427 = 1.15; set(c2_15167, NM(135), Value(t27427), SITE(18165)); t27427; });
(void)({ const Value t27428 = c2_15167; invoke(t27428, NM(136), SITE(18166), nullptr, uint32_t(0)); });
}
}
return undefined;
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
// function 53154
Value w2073(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18832 = c.fn->held_()[1]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_18831 = c.fn->held_()[3]; Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_17096 = c.fn->held_()[6]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h5_18854 = c[0]; 
return ({ const Value t36221[] = {f2070(h5_18854, tone3_17186, z_18832, L2_17146, o_18831, ground4_17179, airy2_17184, st4_17096, here3_17117)}; call(G.css_1312, undefined, t36221, uint32_t(1)); });
}
// turn5 49985
Value f2134(Value az_19175, Value el2_19176, Box* view10_17127, Value st4_17096, Box* w_17098, Box* f3_17114, Value cx_19168, Box* yh_17122) { Globals& G = *now_; 
double d_19177 = (num(az_19175) - num(view10_17127->v));
(void)(d_19177 = ({ double t36799 = d_19177; (t36799 - ({ double t36798 = G.TAU30_1375; (t36798 * Jround(({ double t36797 = d_19177; (t36797 / G.TAU30_1375); }))); })); }));
return (truthy(get(st4_17096, NM(40), SITE(23566))) ? (({ double t36800 = std::fabs(d_19177); (t36800 > (((num(w_17098->v) / 2.0) / num(f3_17114->v)) + 0.6)); }) ? null : listed({add(cx_19168, Value((num(f3_17114->v) * d_19177))), Value((num(yh_17122->v) - (num(f3_17114->v) * std::tan(num(el2_19176))))), Value(d_19177)})) : ((std::fabs(d_19177) > 1.25) ? null : listed({add(cx_19168, Value((num(f3_17114->v) * std::tan(d_19177)))), Value((num(yh_17122->v) - ({ double t36801 = (num(f3_17114->v) * std::tan(num(el2_19176))); (t36801 / std::cos(d_19177)); }))), Value(d_19177)})));
}
Value w2134(const Call& c) { (void)c; Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value st4_17096 = c.fn->held_()[1]; Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value cx_19168 = c.fn->held_()[4]; Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2134(c[0], c[1], view10_17127, st4_17096, w_17098, f3_17114, cx_19168, yh_17122)); }
// function 55312
Value w2236(const Call& c) { (void)c;     Value l_19746 = c[0]; 
return Value(equal(l_19746, TX(1733)));
}
// function 58628
Value w2328(const Call& c) { (void)c;   const Value d_20420 = c.fn->held_()[0];  Value i_20424 = c[0]; 
return Value(less(element(d_20420, i_20424), Value(0.03), 1));
}
// roof4 58713
Value f2339(Value q2_20507, Value K_20488, Value css11_20494, Value mixc12_20495, Value o_20492, Value L2_20496) { 
return (less(get(K_20488, NM(300), SITE(25194)), Value(0.3), 1) ? f2338(listed({Value(222.0), Value(229.0), Value(236.0)}), css11_20494, mixc12_20495, K_20488, o_20492, L2_20496) : ({ const Value t39232[] = {({ const Value t39233[] = {({ const Value t39234 = K_20488; ({ const Value t39235[] = {get(o_20492, NM(74), SITE(25189)), ({ const Value t39236 = L2_20496; ({ const Value t39237[] = {q2_20507}; invoke(t39236, NM(350), SITE(25190), t39237, uint32_t(1)); }); })}; invoke(t39234, NM(248), SITE(25191), t39235, uint32_t(2)); }); }), get(L2_20496, NM(62), SITE(25192)), Value((0.5 * (1.0 - num(get(L2_20496, NM(223), SITE(25193))))))}; call(mixc12_20495, undefined, t39233, uint32_t(3)); })}; call(css11_20494, undefined, t39232, uint32_t(1)); }));
}
// function 59039
Value w2372(const Call& c) { (void)c;   const double w_20678 = num(c.fn->held_()[0]); const double h4_20677 = num(c.fn->held_()[1]); const Value K3_20681 = c.fn->held_()[2];  Value e_20683 = c[0]; 
return listed({Value((((10.0 - (w_20678 / 2.0)) + 0.5) + (num(e_20683) * 1.07))), Value((h4_20677 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K3_20681, NM(94), SITE(25447))) * 2.0) - num(e_20683))))))});
}
// function 66189
Value w2497(const Call& c) { (void)c;   const Value c2_21441 = c.fn->held_()[0];  const Value t41479 = listOf(c[0]); Value x_21477 = element(t41479, 0.0); Value y_21478 = element(t41479, 1.0); Value e_21479 = c[1]; 
return ({ const Value t41480 = c2_21441; const Value t41481 = element(t41480, (truthy(e_21479) ? TX(87) : TX(88))); ({ const Value t41482[] = {x_21477, y_21478}; call(t41481, t41480, t41482, uint32_t(2)); }); });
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
// function 83757
Value w2936(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_25296 = c.fn->held_()[0]; const Value z_25317 = c.fn->held_()[1]; Box* i_25322 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_25323 = c[0]; 
return ({ const Value t49749[] = {get(Q_25296, NM(72), SITE(31480)), ({ Value t49750 = add(Value(7400.0), n3_25323); add(t49750, Value((double(i32(num(z_25317)) | i32(0.0)) * 3.0))); }), i_25322->v}; call(G.hash_29, undefined, t49749, uint32_t(3)); });
}
// function 83835
Value w2944(const Call& c) { Globals& G = *now_; (void)c;   const Value X_25374 = c.fn->held_()[0]; const Value d_25375 = c.fn->held_()[1]; const Value a2_25366 = c.fn->held_()[2]; const Value Q_25296 = c.fn->held_()[3]; const double z_25365 = num(c.fn->held_()[4]); const Value K_25295 = c.fn->held_()[5]; const Value j_25376 = c.fn->held_()[6]; const double zz_25377 = num(c.fn->held_()[7]); const Value L2_25299 = c.fn->held_()[8]; const double m3_25367 = num(c.fn->held_()[9]);   
{ Box* e_25378 = box(Value(0.0));
for (bool t49857 = false;; t49857 = true) { if (t49857) { e_25378 = box(e_25378->v); (e_25378->v = Value((num(e_25378->v) + 1.0)));
 } if (!less(e_25378->v, Value(3.0), 0)) break;
{
double C3_25379 = (num(X_25374) - ((num(d_25375) * num(e_25378->v)) * 9.7));
if (((C3_25379 < (num(a2_25366) - 2.0)) || less(Value(C3_25379), add(({ const Value t49858 = Q_25296; ({ const Value t49859[] = {Value(z_25365)}; invoke(t49858, NM(169), SITE(31530), t49859, uint32_t(1)); }); }), Value(2.0)), 1))) {
continue;
}
(void)({ const Value t49860[] = {K_25295, glue({TX(1983), Value((equal(e_25378->v, Value(0.0)) ? 1.0 : (equal(e_25378->v, Value(2.0)) ? 2.0 : 0.0))), TX(470), j_25376}), Value(9.8), Value((-0.2)), Value(3.8), ({ const Value t49861 = K_25295; ({ const Value t49862[] = {Value(C3_25379), Value(zz_25377)}; invoke(t49861, NM(260), SITE(31531), t49862, uint32_t(2)); }); }), ({ const Value t49863 = K_25295; ({ const Value t49864[] = {add(({ const Value t49865 = Q_25296; ({ const Value t49866[] = {Value(C3_25379)}; invoke(t49865, NM(336), SITE(31532), t49866, uint32_t(1)); }); }), Value(0.3)), Value(zz_25377)}; invoke(t49863, NM(261), SITE(31533), t49864, uint32_t(2)); }); }), Value(({ Value t49867 = get(K_25295, NM(154), SITE(31534)); (num(t49867) / num(add(Value(zz_25377), get(K_25295, NM(249), SITE(31535))))); })), Value(function(w2945, "", 1, {Value(reinterpret_cast<uint64_t>(e_25378), 0), j_25376}, 2)), get(L2_25299, NM(179), SITE(31536)), made(SHAPE(445), {Value(less(d_25375, Value(0.0), 0))})}; call(G.lay_5622, undefined, t49860, uint32_t(11)); });
}
} }
(void)({ m3_25367; undefined; });
return undefined;
}
// rockAt 84205
Value f3001(double u_25636, Value mixc12_25619, Value day17_25626) { 
return ({ const Value t50608[] = {({ const Value t50609[] = {listed({Value(44.0), Value(42.0), Value(46.0)}), listed({Value(96.0), Value(94.0), Value(98.0)}), Value(u_25636)}; call(mixc12_25619, undefined, t50609, uint32_t(3)); }), listed({Value(20.0), Value(24.0), Value(36.0)}), Value((0.5 * (1.0 - num(day17_25626))))}; call(mixc12_25619, undefined, t50608, uint32_t(3)); });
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
// at11 85119
Value f3101(double y02_26268, double wide3_26269, double a3_26270, Value col_26271, double streak2_26272, double v_26259, double u_26258, Box* R3_26261, Box* G14_26262, Box* B8_26263) { Globals& G = *now_; 
double q2_26273 = ((v_26259 - y02_26268) / wide3_26269);
double k_26274 = ((a3_26270 * std::exp(((-q2_26273) * q2_26273))) * (1.0 + (streak2_26272 * num(({ const Value t51994[] = {Value(77.0), Value(3.0), Value((q2_26273 * 3.1)), Value((u_26258 * 1.3))}; call(G.noise_30, undefined, t51994, uint32_t(4)); })))));
(void)(R3_26261->v = ({ Value t51995 = R3_26261->v; add(t51995, Value((num(element(col_26271, 0.0)) * k_26274))); }));
(void)(G14_26262->v = ({ Value t51996 = G14_26262->v; add(t51996, Value((num(element(col_26271, 1.0)) * k_26274))); }));
(void)(B8_26263->v = ({ Value t51997 = B8_26263->v; add(t51997, Value((num(element(col_26271, 2.0)) * k_26274))); }));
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
// moveTo 94873
Value w3492(const Call& c) { (void)c; Value self = c.self;  Box* cur_29345 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29342 = c.fn->held_()[1]; Box* subs_29344 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M6_29343 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_29378 = c[0]; Value y_29379 = c[1]; 
(void)(cur_29345->v = null);
(void)f3489(self, x_29378, y_29379, undefined, cur_29345, subs_29344, M6_29343);
(void)({ const Value t59586 = get(own8_29342, NM(139), SITE(36915)); ({ const Value t59587[] = {self, x_29378, y_29379}; invoke(t59586, NM(272), SITE(36916), t59587, uint32_t(3)); }); });
return undefined;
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
// put_ 102209
Value f3907(double X_31883, double Y_31884, double a3_31885, double b_31886, double wN_31866, Value D9_31872) { Globals& G = *now_; 
double q2_31887 = (((Y_31884 * wN_31866) + X_31883) * 4.0);
(void)({ const Value t64199 = ({ const Value t64198[] = {Value((128.0 + (a3_31885 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t64198, uint32_t(3)); }); put(D9_31872, Value(q2_31887), t64199); t64199; });
(void)({ const Value t64201 = ({ const Value t64200[] = {Value((128.0 + (b_31886 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t64200, uint32_t(3)); }); put(D9_31872, Value((q2_31887 + 1.0)), t64201); t64201; });
return undefined;
}
// X 102372
Value f3942(Value a2_32089, Value b_32090, Value W6_31971, Value E2_31755, Value len_31766) { Globals& G = *now_; 
return f3923(({ Value t64379 = f3920(a2_32089, E2_31755); (num(t64379) * num(({ const Value t64377[] = {get(E2_31755, NM(418), SITE(40138)), ({ const Value t64378[] = {Value((num(b_32090) / num(len_31766)))}; call(G.clamp_25, undefined, t64378, uint32_t(1)); })}; call(G.line4_3155, undefined, t64377, uint32_t(2)); }))); }), a2_32089, b_32090, E2_31755);
}
// function 102444
Value w3961(const Call& c) { (void)c;   const Value base9_31972 = c.fn->held_()[0];  Value __32158 = c[0]; Value i_32159 = c[1]; 
return add(base9_31972, i_32159);
}
// rl 102794
Value f4035(Value P14_32554, Value kind3_32555, Value x_32556, double y_32557, double r_32558, Value rim4_32559, Value col_32560) { Globals& G = *now_; if (missing(rim4_32559)) rim4_32559 = TX(1407); 
(void)({ const Value t64680 = P14_32554; ({ const Value t64681[] = {({ const Value t64682[] = {x_32556, Value(y_32557), Value((r_32558 + 1.4))}; call(G.ov_3163, undefined, t64682, uint32_t(3)); }), rim4_32559}; invoke(t64680, NM(169), SITE(40261), t64681, uint32_t(2)); }); });
(void)({ const Value t64683 = P14_32554; ({ const Value t64684[] = {({ const Value t64685[] = {x_32556, Value(y_32557), Value((r_32558 + 1.4))}; call(G.ov_3163, undefined, t64685, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t64683, NM(1709), SITE(40262), t64684, uint32_t(4)); }); });
Value e_32561 = ({ const Value t64686[] = {x_32556, Value(y_32557), Value(r_32558)}; call(G.ov_3163, undefined, t64686, uint32_t(3)); });
(void)({ const Value t64687 = P14_32554; ({ const Value t64688[] = {kind3_32555, e_32561, col_32560}; invoke(t64687, NM(217), SITE(40263), t64688, uint32_t(3)); }); });
if (truthy(({ const Value t64689[] = {P14_32554}; call(G.dim4_3171, undefined, t64689, uint32_t(1)); }))) {
(void)({ const Value t64690 = P14_32554; ({ const Value t64691[] = {e_32561, Value((y_32557 - r_32558)), Value((y_32557 + r_32558)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t64690, NM(1710), SITE(40264), t64691, uint32_t(4)); }); });
}
return undefined;
}
// function 105704
Value w4075(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_32743 = c.fn->held_()[0]; const double w_32746 = num(c.fn->held_()[1]); const double y02_32744 = num(c.fn->held_()[2]); const double y12_32745 = num(c.fn->held_()[3]);   
(void)({ const Value t65371 = P14_32743; ({ const Value t65372[] = {({ const Value t65373[] = {Value((-w_32746)), Value(y02_32744), Value(w_32746), Value(y12_32745)}; call(G.bx_3162, undefined, t65373, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t65371, NM(154), SITE(40577), t65372, uint32_t(2)); }); });
{ double x_32747 = 0.0;
for (; (x_32747 < (w_32746 + 30.0)); (void)(x_32747 = (x_32747 + 28.0))) {
(void)({ const Value t65375 = P14_32743; ({ const Value t65376[] = {({ const Value t65377[] = {listed({Value(x_32747), Value(y02_32744)}), listed({Value((x_32747 + 14.0)), Value(y02_32744)}), listed({Value((x_32747 + 28.0)), Value(y12_32745)}), listed({Value((x_32747 + 14.0)), Value(y12_32745)})}; call(G.pp_3161, undefined, t65377, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t65375, NM(169), SITE(40578), t65376, uint32_t(2)); }); });
} }
return undefined;
}
// function 131522
Value w4197(const Call& c) { (void)c;   const Value k_33585 = c.fn->held_()[0];  Value a2_33586 = c[0]; Value b_33587 = c[1]; 
return Value(({ const double t67337 = ({ Value t67335 = element(a2_33586, k_33585); (num(t67335) - num(element(b_33587, k_33585))); }); truthy(t67337) ? t67337 : ({ Value t67336 = get(a2_33586, NM(1741), SITE(41613)); (num(t67336) - num(get(b_33587, NM(1741), SITE(41614)))); }); }));
}
// function 131523
Value w4198(const Call& c) { (void)c;     Value g_33588 = c[0]; 
return lengthOf(get(g_33588, NM(1363), SITE(41615)), SITE(41616));
}
// function 139448
Value w4356(const Call& c) { (void)c;   const Value keep4_34215 = c.fn->held_()[0]; Box* money2_33856 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_34213 = c.fn->held_()[2]; const Value at11_34214 = c.fn->held_()[3];  Value x_34216 = c[0]; 
return made(SHAPE(658), {(truthy(({ const bool t68673 = equal(get(x_34216, NM(1), SITE(42880)), TX(235)); !t68673 ? Value(t68673) : keep4_34215; })) ? get(get(x_34216, NM(606), SITE(42877)), NM(18), SITE(42878)) : get(x_34216, NM(18), SITE(42879))), get(x_34216, NM(60), SITE(42881)), (truthy(({ const Value t68683 = ({ const bool t68682 = equal(get(x_34216, NM(1), SITE(42894)), TX(235)); !t68682 ? Value(t68682) : keep4_34215; }); !truthy(t68683) ? t68683 : Value(!truthy(get(get(x_34216, NM(606), SITE(42895)), NM(1849), SITE(42896)))); })) ? TX(26) : ({ const Value t68680 = ({ const Value t68678 = listed({(truthy(get((truthy(({ const bool t68676 = equal(get(x_34216, NM(1), SITE(42886)), TX(235)); !t68676 ? Value(t68676) : keep4_34215; })) ? get(x_34216, NM(606), SITE(42885)) : x_34216), NM(452), SITE(42887))) ? ({ const Value t68674[] = {get((truthy(({ const bool t68675 = equal(get(x_34216, NM(1), SITE(42883)), TX(235)); !t68675 ? Value(t68675) : keep4_34215; })) ? get(x_34216, NM(606), SITE(42882)) : x_34216), NM(452), SITE(42884))}; call(money2_33856->v, undefined, t68674, uint32_t(1)); }) : TX(26)), f4354(get((truthy(({ const bool t68677 = equal(get(x_34216, NM(1), SITE(42889)), TX(235)); !t68677 ? Value(t68677) : keep4_34215; })) ? get(x_34216, NM(606), SITE(42888)) : x_34216), NM(1849), SITE(42890)))}); ({ const Value t68679[] = {global(NM(476), SITE(42891))}; invoke(t68678, NM(4), SITE(42892), t68679, uint32_t(1)); }); }); ({ const Value t68681[] = {TX(2677)}; invoke(t68680, NM(42), SITE(42893), t68681, uint32_t(1)); }); })), ({ const Value t68684 = done2_34213; ({ const Value t68685[] = {get(x_34216, NM(1), SITE(42897))}; invoke(t68684, NM(241), SITE(42898), t68685, uint32_t(1)); }); }), Value(equal(get(x_34216, NM(1), SITE(42899)), at11_34214))});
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
// function 140092
Value w4421(const Call& c) { (void)c;   const Value trip3_34411 = c.fn->held_()[0];  Value x_34442 = c[0]; 
return Value(({ Value t69498 = get(x_34442, NM(1), SITE(43578)); equal(t69498, Value(num(get(trip3_34411, NM(1804), SITE(43579))))); }));
}
// eventsNow 141348
Value f4468(Value s2_34609) { Globals& G = *now_; 
Value out7_34610 = Value(array());
if ((!truthy(get(s2_34609, NM(1888), SITE(43976))) && !truthy(get(s2_34609, NM(1889), SITE(43977))))) {
{
(void)({ const Value t69950 = out7_34610; ({ const Value t69951[] = {TX(3024), TX(3025)}; invoke(t69950, NM(5), SITE(43978), t69951, uint32_t(2)); }); });
(void)({ const Value t69952 = get(s2_34609, NM(1825), SITE(43979)); ({ const Value t69953[] = {Value(function(w4469, "", 2, {out7_34610}, 2))}; invoke(t69952, NM(12), SITE(43980), t69953, uint32_t(1)); }); });
}
}
if (truthy(get(s2_34609, NM(1889), SITE(43981)))) {
return out7_34610;
}
if ((equal(get(s2_34609, NM(1789), SITE(43982)), Value(1.0)) && equal(get(s2_34609, NM(368), SITE(43983)), Value(1.0)))) {
(void)({ const Value t69954 = out7_34610; ({ const Value t69955[] = {TX(2997)}; invoke(t69954, NM(5), SITE(43984), t69955, uint32_t(1)); }); });
}
for (Walk t69956(({ const Value t69957[] = {get(s2_34609, NM(1789), SITE(43985))}; call(G.SATURDAY_4178, undefined, t69957, uint32_t(1)); })); t69956.next();) { Value k_34613 = t69956.now();
{
if (equal(k_34613, TX(511))) {
(void)({ const Value t69958 = out7_34610; ({ Arr* t69959 = array(1); spread(t69959, ({ const Value t69962 = ({ const Value t69960 = global(NM(2), SITE(43986)); ({ const Value t69961[] = {G.CLASSES_4169}; invoke(t69960, NM(415), SITE(43987), t69961, uint32_t(1)); }); }); ({ const Value t69963[] = {Value(function(w4470, "", 1, {}, 2))}; invoke(t69962, NM(41), SITE(43988), t69963, uint32_t(1)); }); })); const Value t69959r = invoke(t69958, NM(5), SITE(43989), t69959->a, uint32_t(t69959->n)); keep(t69959); t69959r; }); });
}
if (equal(k_34613, TX(2925))) {
(void)({ const Value t69964 = out7_34610; ({ Arr* t69965 = array(1); spread(t69965, ({ const Value t69970 = ({ const Value t69968 = ({ const Value t69966 = global(NM(2), SITE(43990)); ({ const Value t69967[] = {G.GROUPS2_4171}; invoke(t69966, NM(415), SITE(43991), t69967, uint32_t(1)); }); }); ({ const Value t69969[] = {Value(function(w4471, "", 1, {s2_34609}, 2))}; invoke(t69968, NM(4), SITE(43992), t69969, uint32_t(1)); }); }); ({ const Value t69971[] = {Value(function(w4473, "", 1, {}, 2))}; invoke(t69970, NM(41), SITE(43993), t69971, uint32_t(1)); }); })); const Value t69965r = invoke(t69964, NM(5), SITE(43994), t69965->a, uint32_t(t69965->n)); keep(t69965); t69965r; }); });
}
if (equal(k_34613, TX(2796))) {
(void)({ const Value t69972 = out7_34610; ({ const Value t69973[] = {TX(2796)}; invoke(t69972, NM(5), SITE(43995), t69973, uint32_t(1)); }); });
}
if (equal(k_34613, TX(3002))) {
(void)({ const Value t69974 = out7_34610; ({ const Value t69975[] = {TX(3002)}; invoke(t69974, NM(5), SITE(43996), t69975, uint32_t(1)); }); });
}
if (truthy(({ const bool t69976 = equal(k_34613, TX(2278)); !t69976 ? Value(t69976) : get(s2_34609, NM(1420), SITE(43997)); }))) {
(void)({ const Value t69977 = out7_34610; ({ const Value t69978[] = {add(TX(3026), get(s2_34609, NM(1420), SITE(43998)))}; invoke(t69977, NM(5), SITE(43999), t69978, uint32_t(1)); }); });
}
if ((equal(k_34613, TX(3027)) && less(get(s2_34609, NM(18), SITE(44000)), Value(45.0), 3))) {
(void)({ const Value t69979 = out7_34610; ({ const Value t69980[] = {TX(3028)}; invoke(t69979, NM(5), SITE(44001), t69980, uint32_t(1)); }); });
}
if (equal(k_34613, TX(3009))) {
(void)({ const Value t69981 = out7_34610; ({ const Value t69982[] = {TX(3029), TX(3030)}; invoke(t69981, NM(5), SITE(44002), t69982, uint32_t(2)); }); });
}
if ((equal(k_34613, TX(2934)) && less(get(s2_34609, NM(18), SITE(44003)), Value(50.0), 3))) {
(void)({ const Value t69983 = out7_34610; ({ const Value t69984[] = {add(TX(3031), ({ const Value t69985[] = {s2_34609}; call(G.guestFor_4309, undefined, t69985, uint32_t(1)); }))}; invoke(t69983, NM(5), SITE(44004), t69984, uint32_t(1)); }); });
}
}
}
return out7_34610;
}
// function 141563
Value w4501(const Call& c) { Globals& G = *now_; (void)c;     Value m3_34708 = c[0]; Value x_34709 = c[1]; 
return Value((num(m3_34708) / ({ Value t70400 = ((equal(get(({ Value t70397 = G.FAULTS_4159; element(t70397, get(x_34709, NM(154), SITE(44429))); }), NM(1693), SITE(44430)), TX(2571)) || equal(get(({ Value t70398 = G.FAULTS_4159; element(t70398, get(x_34709, NM(154), SITE(44431))); }), NM(1693), SITE(44432)), TX(2572))) ? get(({ Value t70396 = G.FAULTS_4159; element(t70396, get(x_34709, NM(154), SITE(44427))); }), NM(455), SITE(44428)) : Value(1.0)); Jpow(num(t70400), (3.0 * num(({ const Value t70399 = get(x_34709, NM(192), SITE(44433)); !t70399.none() ? t70399 : Value(1.0); })))); })));
}
// at11 145388
Value f4820(Value id_35875, Value P14_35833) { 
return element(get(P14_35833, NM(6), SITE(46925)), id_35875);
}
// function 146293
Value w4897(const Call& c) { (void)c;     Value p3_36085 = c[0]; 
(void)({ const Value t74513 = p3_36085; ({ const Value t74514[] = {Value((-0.018)), Value(0.16), Value(0.036), Value(0.13), TX(3782), Value(1.0), Value(0.012)}; invoke(t74513, NM(97), SITE(47361), t74514, uint32_t(7)); }); });
(void)({ const Value t74515 = p3_36085; ({ const Value t74516[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.0), Value(0.0)})}), TX(2464), Value(0.012)}; invoke(t74515, NM(156), SITE(47362), t74516, uint32_t(3)); }); });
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
// fx 147692
Value w5042(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36503 = c.fn->held_()[0]; const double t0_36495 = num(c.fn->held_()[1]); const double x02_36496 = num(c.fn->held_()[2]); const Value G14_36493 = c.fn->held_()[3];  Value x__36510 = c[0]; Value V3_36511 = c[1]; 
if (truthy(({ const Value t75440[] = {t_36503, Value((t0_36495 + 0.28)), Value((t0_36495 + 1.6))}; call(G.on6_4565, undefined, t75440, uint32_t(3)); }))) {
(void)({ const Value t75441[] = {x__36510, ({ const Value t75442 = V3_36511; ({ const Value t75443[] = {add(f5037(t_36503, x02_36496, G14_36493, t0_36495), Value(0.4))}; invoke(t75442, NM(76), SITE(47907), t75443, uint32_t(1)); }); }), Value(({ Value t75444 = get(V3_36511, NM(33), SITE(47908)); (num(t75444) - (0.04 * num(get(V3_36511, NM(107), SITE(47909))))); })), get(V3_36511, NM(107), SITE(47910)), t_36503, Value(16.0), Value(0.9)}; call(G.sparks2_4384, undefined, t75441, uint32_t(7)); });
}
return undefined;
}
// function 147872
Value w5100(const Call& c) { (void)c;   const Value d_36664 = c.fn->held_()[0]; const Value G14_36666 = c.fn->held_()[1]; const Value v_36667 = c.fn->held_()[2]; const Value m3_36669 = c.fn->held_()[3]; const Value t_36677 = c.fn->held_()[4]; const Value run9_36678 = c.fn->held_()[5]; const double c22_36672 = num(c.fn->held_()[6]); const Value X_36670 = c.fn->held_()[7];  Value p_36681 = c[0]; 
if (equal(get(d_36664, NM(107), SITE(48138)), TX(4092))) {
(void)({ const Value t75768 = p_36681; ({ const Value t75769[] = {Value((num(get(G14_36666, NM(509), SITE(48139))) - 0.32)), Value(0.0), Value(function(w5101, "", 1, {}, 2))}; invoke(t75768, NM(404), SITE(48140), t75769, uint32_t(3)); }); });
}
if (truthy(v_36667)) {
{
(void)({ const Value t75770 = p_36681; ({ const Value t75771[] = {element(m3_36669, 0.0), element(m3_36669, 1.0), Value(function(w5102, "", 1, {}, 2)), Value(({ double t75772 = (0.05 * std::sin((num(t_36677) * 1.7))); (t75772 + (truthy(run9_36678) ? (0.04 * std::sin((num(t_36677) * 41.0))) : 0.0)); }))}; invoke(t75770, NM(404), SITE(48141), t75771, uint32_t(4)); }); });
}
} else {
if (equal(get(d_36664, NM(107), SITE(48142)), TX(4106))) {
(void)({ const Value t75773 = p_36681; ({ const Value t75774[] = {Value((num(get(G14_36666, NM(99), SITE(48143))) - 0.02)), Value(0.92), Value(function(w5103, "", 1, {}, 2))}; invoke(t75773, NM(404), SITE(48144), t75774, uint32_t(3)); }); });
} else {
{
(void)({ const Value t75775 = p_36681; ({ const Value t75776[] = {Value((num(get(G14_36666, NM(99), SITE(48145))) - 0.02)), Value(0.9), Value(function(w5104, "", 1, {}, 2))}; invoke(t75775, NM(404), SITE(48146), t75776, uint32_t(3)); }); });
if (less(t_36677, Value(c22_36672), 1)) {
(void)({ const Value t75777 = p_36681; ({ const Value t75778[] = {Value((num(add(X_36670, Value(0.7))) - 0.3)), Value(1.24), Value(function(w5105, "", 1, {}, 2))}; invoke(t75777, NM(404), SITE(48147), t75778, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t75779 = p_36681; ({ const Value t75780[] = {listed({listed({Value((num(get(G14_36666, NM(507), SITE(48148))) - 0.02)), Value(0.52)}), listed({Value((num(get(G14_36666, NM(507), SITE(48149))) - 0.1)), Value(0.6)}), listed({Value((num(get(G14_36666, NM(507), SITE(48150))) - 0.16)), Value(0.56)})}), TX(4163), Value(0.0)}; invoke(t75779, NM(571), SITE(48151), t75780, uint32_t(3)); }); });
return undefined;
}
// look4 148436
Value f5215(Value c2_37145) { Globals& G = *now_; 
const Value t76612 = c2_37145; needObject(t76612); Value G14_37146 = get(t76612, NM(398), SITE(48638)); Value d_37147 = ({ const Value t76613[] = {G14_37146}; call(G.side6_4629, undefined, t76613, uint32_t(1)); }); double mx_37148 = ({ Value t76615 = ({ const Value t76614[] = {G14_37146}; call(G.lean4_4630, undefined, t76614, uint32_t(1)); }); (num(t76615) - (num(d_37147) * 0.05)); }); bool mix__37149 = equal(get(c2_37145, NM(1313), SITE(48639)), TX(2232));
return made(SHAPE(758), {TX(1278), listed({Value((mx_37148 - (num(d_37147) * 0.2))), Value(1.1), Value(1.6)}), Value(3.8), listed({Value(0.6), Value(2.6)}), listed({listed({Value(1.0), get(c2_37145, NM(877), SITE(48640)), (mix__37149 ? TX(2232) : TX(2249))})}), listed({listed({Value(0.06), TX(4226)}), listed({Value(3.63), TX(4220)})}), Value(function(w5216, "at", 1, {c2_37145, Value(mix__37149), Value(mx_37148), d_37147, G14_37146}, 0))});
}
Value w5215(const Call& c) { (void)c;  return Value(f5215(c[0])); }
// function 156660
Value w5396(const Call& c) { (void)c;   Box* id_37888 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_37886 = c.fn->held_()[1]; const Value key7_37887 = c.fn->held_()[2]; const Value set7_37889 = c.fn->held_()[3];  Value e_37895 = c[0]; 
if (({ Value t78200 = get(e_37895, NM(2220), SITE(50045)); equal(t78200, id_37888->v); })) {
(void)f5394(e_37895, el2_37886, key7_37887, set7_37889);
}
return undefined;
}
// function 1388
Value w5595(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t80913 = self; invoke(t80913, NM(2400), SITE(52696), nullptr, uint32_t(0)); });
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
// max 2848
Value w5756(const Call& c) { (void)c;      
return Value(9000.0);
}
// bowl 4931
Value w5906(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40609 = c[0]; Value py2_40610 = c[1]; Value r_40611 = c[2]; Value c0_40612 = c[3]; Value c1_40613 = c[4]; 
Value g_40614 = ({ const Value t85245 = get(self, NM(0), SITE(55524)); ({ const Value t85246[] = {px3_40609, Value((num(py2_40610) - (num(r_40611) * 0.3))), Value((num(r_40611) * 0.1)), px3_40609, py2_40610, r_40611}; invoke(t85245, NM(236), SITE(55525), t85246, uint32_t(6)); }); });
(void)({ const Value t85247 = g_40614; ({ const Value t85248[] = {Value(0.0), c0_40612}; invoke(t85247, NM(226), SITE(55526), t85248, uint32_t(2)); }); });
(void)({ const Value t85249 = g_40614; ({ const Value t85250[] = {Value(1.0), c1_40613}; invoke(t85249, NM(226), SITE(55527), t85250, uint32_t(2)); }); });
(void)({ const Value t85251 = self; ({ const Value t85252[] = {px3_40609, py2_40610, r_40611, g_40614}; invoke(t85251, NM(207), SITE(55528), t85252, uint32_t(4)); }); });
return undefined;
}
// zone 5058
Value w5916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_40676 = c[0]; Value f3_40677 = c[1]; Value t_40678 = c[2]; Value r_40679 = c[3]; Value w_40680 = c[4]; Value c2_40681 = c[5]; 
(void)({ const Value t85402 = self; ({ const Value t85403[] = {get(S37_40676, NM(0), SITE(55620)), get(S37_40676, NM(33), SITE(55621)), r_40679, w_40680, c2_40681, ({ const Value t85404 = self; ({ const Value t85405[] = {S37_40676, f3_40677}; invoke(t85404, NM(1353), SITE(55622), t85405, uint32_t(2)); }); }), ({ const Value t85406 = self; ({ const Value t85407[] = {S37_40676, t_40678}; invoke(t85406, NM(1353), SITE(55623), t85407, uint32_t(2)); }); })}; invoke(t85402, NM(306), SITE(55624), t85403, uint32_t(7)); }); });
return undefined;
}
// T 6516
Value w6040(const Call& c) { Globals& G = *now_; (void)c;     Value f3_41339 = c[0]; 
return Value(({ double t87601 = ((-4.0) - (66.0 * Jpow(std::sin((({ double t87600 = Jmin(1.0, (num(f3_41339) * 1.12)); (t87600 * G.PI_165); }) / 2.0)), 1.6))); (t87601 + ((10.0 * Jmax(0.0, (num(f3_41339) - 0.86))) * 7.0)); }));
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
// wet 9088
Value w6213(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_42088 = c[0]; Value z_42089 = c[1]; 
if (((({ Value t89235 = get(self, NM(100), SITE(58307)); equal(t89235, ({ 0.0; undefined; })); }) || less(X_42088, get(self, NM(100), SITE(58308)), 0)) || less(X_42088, get(self, NM(169), SITE(58309)), 1))) {
(void)({ const Value t89236 = self; ({ const Value t89237[] = {X_42088, X_42088}; invoke(t89236, NM(83), SITE(58310), t89237, uint32_t(2)); }); });
}
for (Walk t89238(get(self, NM(156), SITE(58311))); t89238.next();) { Value b_42090 = t89238.now();
{
Value S37_42091 = ({ const Value t89239 = self; ({ const Value t89240[] = {b_42090, X_42088}; invoke(t89239, NM(316), SITE(58312), t89240, uint32_t(2)); }); });
if (truthy(({ const Value t89242 = ({ const Value t89241 = S37_42091; !truthy(t89241) ? t89241 : Value(less(z_42089, Value((num(get(b_42090, NM(173), SITE(58313))) * 0.93)), 1)); }); !truthy(t89242) ? t89242 : Value(less(z_42089, Value((num(element(S37_42091, 1.0)) * 1.03)), 0)); }))) {
return Value(true);
}
}
}
return Value(false);
}
// wAt 9646
Value f6244(double b_42310, double H5_42307) { Globals& G = *now_; 
return ({ const Value t89920[] = {Value(4.2), Value(2.5), Value((b_42310 / H5_42307))}; call(G.mix_26, undefined, t89920, uint32_t(3)); });
}
// function 9689
Value w6255(const Call& c) { Globals& G = *now_; (void)c;   const Value X_42354 = c.fn->held_()[0]; const Value K_42353 = c.fn->held_()[1]; const Value h4_42355 = c.fn->held_()[2];  Value a2_42357 = c[0]; 
Value u_42358 = ({ const Value t89961[] = {Value((((num(a2_42357) - num(X_42354)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp_25, undefined, t89961, uint32_t(3)); }); double j_42359 = double(i32(num(u_42358)) | i32(0.0));
return listed({({ const Value t89962 = K_42353; ({ const Value t89963[] = {a2_42357, Value(54.0)}; invoke(t89962, NM(260), SITE(58785), t89963, uint32_t(2)); }); }), add(({ const Value t89964 = K_42353; ({ const Value t89965[] = {({ const Value t89966[] = {element(h4_42355, j_42359), element(h4_42355, (j_42359 + 1.0)), Value((num(u_42358) - j_42359))}; call(G.mix_26, undefined, t89966, uint32_t(3)); }), Value(54.0)}; invoke(t89964, NM(261), SITE(58786), t89965, uint32_t(2)); }); }), Value(1.0))});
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
// windowsLit 10317
Value w6313(const Call& c) { (void)c;     Value K_42681 = c[0]; 
return ({ const Value t90789 = K_42681; ({ const Value t90790[] = {({ const Value t90791 = K_42681; ({ const Value t90792[] = {({ const Value t90793 = get(K_42681, NM(190), SITE(59259)); ({ const Value t90794[] = {listed({Value(52.0), Value(58.0), Value(68.0)})}; invoke(t90793, NM(229), SITE(59260), t90794, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.16 * num(({ const Value t90795 = get(K_42681, NM(190), SITE(59261)); ({ const Value t90796[] = {Value(0.35), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t90795, NM(171), SITE(59262), t90796, uint32_t(4)); }); }))))}; invoke(t90791, NM(189), SITE(59263), t90792, uint32_t(3)); }); })}; invoke(t90789, NM(188), SITE(59264), t90790, uint32_t(1)); }); });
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
// function 13471
Value w6519(const Call& c) { (void)c;   const double W6_44208 = num(c.fn->held_()[0]);  Value __44210 = c[0]; Value q2_44211 = c[1]; 
return listed({listed({Value(((-W6_44208) + ((num(q2_44211) * W6_44208) / 11.0))), Value(0.0)}), listed({Value(((-W6_44208) + ((num(q2_44211) * W6_44208) / 11.0))), Value(1.5)})});
}
// hopharvest 15614
Value w6691(const Call& c) { Globals& G = *now_; (void)c;     Value K_45179 = c[0]; Value q2_45180 = c[1]; Value T4_45181 = c[2]; 
Value doy_45182 = ({ const Value t97677[] = {K_45179}; call(G.doyOf_270, undefined, t97677, uint32_t(1)); }); Value P14_45183 = f89(K_45179, T4_45181, undefined); bool on13_45184 = (less(doy_45182, Value(236.0), 1) && less(doy_45182, Value(264.0), 0));
if ((on13_45184 && less(get(get(K_45179, NM(190), SITE(63849)), NM(321), SITE(63850)), Value((-2.0)), 1))) {
{
(void)({ const Value t97678 = K_45179; ({ const Value t97679[] = {made(SHAPE(1135), {TX(1653), get(q2_45180, NM(81), SITE(63851)), Value(1.0), Value(0.0), Value(4.2), TX(6098), Value(0.0), Value(1.0)}), get(q2_45180, NM(74), SITE(63852)), get(T4_45181, NM(1407), SITE(63853))}; invoke(t97678, NM(1442), SITE(63854), t97679, uint32_t(3)); }); });
(void)({ const Value t97680 = P14_45183; ({ const Value t97681[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t97680, NM(204), SITE(63855), t97681, uint32_t(5)); }); });
for (Walk t97682(listed({Value((-7.6)), Value((-4.0))})); t97682.next();) { Value a2_45185 = t97682.now();
(void)({ const Value t97683 = P14_45183; ({ const Value t97684[] = {a2_45185, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t97683, NM(207), SITE(63856), t97684, uint32_t(4)); }); });
}
(void)({ const Value t97685 = P14_45183; ({ const Value t97686[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t97685, NM(203), SITE(63857), t97686, uint32_t(2)); }); });
(void)({ const Value t97687[] = {K_45179, q2_45180, Value((-9.6)), made(SHAPE(1164), {TX(608), Value(1.0), Value(2.0), TX(6083)})}; call(G.one2_498, undefined, t97687, uint32_t(4)); });
(void)({ const Value t97688[] = {K_45179, q2_45180, Value(3.4), made(SHAPE(2), {TX(940), Value((-1.0))}), Value(1.0)}; call(G.one2_498, undefined, t97688, uint32_t(5)); });
}
} else {
{
(void)({ const Value t97689 = P14_45183; ({ const Value t97690[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t97689, NM(204), SITE(63858), t97690, uint32_t(5)); }); });
{ double e_45186 = 0.0;
for (; (e_45186 < 3.0); (e_45186 = (e_45186 + 1.0))) {
(void)({ const Value t97692 = P14_45183; ({ const Value t97693[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_45186 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_45186 * 0.3)))})})}), get(P14_45183, NM(196), SITE(63859)), Value(0.7)}; invoke(t97692, NM(205), SITE(63860), t97693, uint32_t(3)); }); });
} }
(void)({ const Value t97694 = P14_45183; ({ const Value t97695[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t97694, NM(205), SITE(63861), t97695, uint32_t(3)); }); });
}
}
return undefined;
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
// come 27112
Value w7369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value lane3_47974 = ((equal(get(get(self, NM(78), SITE(70408)), NM(9), SITE(70409)), TX(18)) || less(({ const Value t105062 = self; invoke(t105062, NM(97), SITE(70410), nullptr, uint32_t(0)); }), Value(0.62), 0)) ? TX(1089) : TX(6188)); Value land_47975 = get(get(get(self, NM(32), SITE(70411)), NM(62), SITE(70412)), NM(555), SITE(70413)); Value g_47976 = ({ const Value t105063 = self; ({ const Value t105064[] = {made(SHAPE(233), {lane3_47974, element(({ const Value t105065[] = {({ const Value t105074 = ({ const Value t105073 = ({ const Value t105072 = ({ const Value t105071 = ({ Value t105067; t105067 = ({ const Value t105068 = get(get(self, NM(32), SITE(70414)), NM(62), SITE(70415)); const Value t105069 = get(t105068, NM(853), SITE(70416)); if (t105069.none()) goto L105066; ({ const Value t105070[] = {get(self, NM(32), SITE(70417)), get(get(self, NM(78), SITE(70418)), NM(81), SITE(70419))}; call(t105069, t105068, t105070, uint32_t(2)); }); }); L105066: t105067; }); !truthy(t105071) ? t105071 : get(land_47975, NM(1632), SITE(70420)); }); truthy(t105072) ? t105072 : get(land_47975, NM(1370), SITE(70421)); }); truthy(t105073) ? t105073 : G.KINDS4_888; }); ({ const Value t105075[] = {Value(function(w7370, "", 1, {}, 2))}; invoke(t105074, NM(4), SITE(70422), t105075, uint32_t(1)); }); }), ({ const Value t105076 = self; invoke(t105076, NM(97), SITE(70423), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t105065, uint32_t(2)); }), 0.0)})}; invoke(t105063, NM(2621), SITE(70424), t105064, uint32_t(1)); }); });
if (truthy(g_47976)) {
(void)({ const bool t105078 = ({ const bool t105077 = true; set(g_47976, NM(474), Value(t105077), SITE(70425)); t105077; }); set(g_47976, NM(1313), Value(t105078), SITE(70426)); t105078; });
}
return g_47976;
}
// function 27288
Value w7394(const Call& c) { (void)c;   Box* plan8_48080 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_48042 = c.fn->held_()[1];  Value t_48103 = c[0]; 
return ({ const Value t105613 = ({ const Value t105610 = get(plan8_48080->v, NM(156), SITE(71009)); ({ const Value t105611[] = {Value(function(w7395, "", 1, {t_48103}, 2))}; invoke(t105610, NM(8), SITE(71010), t105611, uint32_t(1)); }); }); !truthy(t105613) ? t105613 : Value(!({ Value t105612 = get(g_48042, NM(204), SITE(71011)); f683(t105612, get(t_48103, NM(204), SITE(71012)), Value((-0.1)), undefined); })); });
}
// roofBird 27826
Value w7426(const Call& c) { (void)c;     Value kind3_48213 = c[0]; Value t105888 = c[1]; if (t105888.undef()) t105888 = Value(object()); Value o_48214 = t105888; 
return Value(function(w7427, "", 1, {kind3_48213, o_48214}, 0));
}
// function 32385
Value w7515(const Call& c) { (void)c;     Value a2_48468 = c[0]; 
return ({ const Value t107459 = a2_48468; ({ const Value t107460[] = {Value(1.0)}; invoke(t107459, NM(892), SITE(72394), t107460, uint32_t(1)); }); });
}
// stop 32468
Value w7522(const Call& c) { (void)c;      
return Value(false);
}
// function 32515
static Sleeper g7527(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48500 = c[0]; 
Value n3_48501 = ({ const Value t107738 = S37_48500; ({ const Value t107739[] = {Value(2.0), Value(3.0)}; invoke(t107738, NM(887), SITE(72586), t107739, uint32_t(2)); }); }); Value l_48502 = Value(array());
{ double i_48503 = 0.0;
for (; less(Value(i_48503), n3_48501, 0); (i_48503 = (i_48503 + 1.0))) {
{
Value a2_48504 = ({ const Value t107741 = S37_48500; ({ const Value t107742[] = {({ const Value t107743 = S37_48500; ({ const Value t107744[] = {TX(699), TX(867), TX(653)}; invoke(t107743, NM(887), SITE(72587), t107744, uint32_t(3)); }); }), TX(35)}; invoke(t107741, NM(888), SITE(72588), t107742, uint32_t(2)); }); });
(void)({ const Value t107745 = a2_48504; const Value t107747 = get(t107745, NM(0), SITE(72589)); const double t107748 = (num(t107747) - (i_48503 * 0.8)); set(t107745, NM(0), Value(t107748), SITE(72590)); t107748; });
(void)({ const Value t107749 = l_48502; ({ const Value t107750[] = {a2_48504}; invoke(t107749, NM(5), SITE(72591), t107750, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t107751 = S37_48500; ({ Arr* t107752 = array(1); spread(t107752, ({ const Value t107753 = l_48502; ({ const Value t107754[] = {Value(function(w7528, "", 2, {S37_48500}, 2))}; invoke(t107753, NM(41), SITE(72592), t107754, uint32_t(1)); }); })); const Value t107752r = invoke(t107751, NM(232), SITE(72593), t107752->a, uint32_t(t107752->n)); keep(t107752); t107752r; }); })});
(void)({ const Value t107755 = l_48502; ({ const Value t107756[] = {Value(function(w7529, "", 1, {}, 2))}; invoke(t107755, NM(12), SITE(72594), t107756, uint32_t(1)); }); });
{ double i_48508 = 0.0;
for (; (i_48508 < 3.0); (i_48508 = (i_48508 + 1.0))) {
{
(void)(co_await Each{({ const Value t107758 = S37_48500; ({ Arr* t107759 = array(2); t107759->push(({ const Value t107760 = element(l_48502, 0.0); ({ const Value t107761[] = {TX(972), Value(2.6), made(SHAPE(92), {TX(46)})}; invoke(t107760, NM(890), SITE(72595), t107761, uint32_t(3)); }); })); spread(t107759, ({ const Value t107764 = ({ const Value t107762 = l_48502; ({ const Value t107763[] = {Value(1.0)}; invoke(t107762, NM(187), SITE(72596), t107763, uint32_t(1)); }); }); ({ const Value t107765[] = {Value(function(w7530, "", 1, {S37_48500}, 2))}; invoke(t107764, NM(41), SITE(72597), t107765, uint32_t(1)); }); })); const Value t107759r = invoke(t107758, NM(232), SITE(72598), t107759->a, uint32_t(t107759->n)); keep(t107759); t107759r; }); })});
if (truthy(({ const Value t107766 = S37_48500; ({ const Value t107767[] = {Value(0.5)}; invoke(t107766, NM(571), SITE(72599), t107767, uint32_t(1)); }); }))) {
(void)({ const Value t107768 = S37_48500; ({ const Value t107769[] = {TX(914), Value((-20.0)), element(l_48502, 0.0)}; invoke(t107768, NM(870), SITE(72600), t107769, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t107770 = element(l_48502, 0.0); ({ const Value t107771[] = {TX(46), Value(3.0), made(SHAPE(92), {TX(46)})}; invoke(t107770, NM(890), SITE(72601), t107771, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107772 = S37_48500; ({ Arr* t107773 = array(1); spread(t107773, ({ const Value t107774 = l_48502; ({ const Value t107775[] = {Value(function(w7531, "", 1, {}, 2))}; invoke(t107774, NM(41), SITE(72602), t107775, uint32_t(1)); }); })); const Value t107773r = invoke(t107772, NM(232), SITE(72603), t107773->a, uint32_t(t107773->n)); keep(t107773); t107773r; }); })});
co_return undefined;
}
Value w7527(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7527(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// function 34409
Value w7697(const Call& c) { (void)c;   const Value late_48998 = c.fn->held_()[0];  Value q2_49013 = c[0]; 
return Value(!truthy(({ const Value t109815 = late_48998; ({ const Value t109816[] = {q2_49013}; invoke(t109815, NM(10), SITE(74315), t109816, uint32_t(1)); }); })));
}
// can 34848
Value w7779(const Call& c) { Globals& G = *now_; (void)c;     Value K_49435 = c[0]; Value a2_49436 = c[1]; Value x_49437 = c[2]; Value y_49438 = c[3]; Value m3_49439 = c[4]; Value t_49440 = c[5]; Value line8_49441 = c[6]; 
return ({ const Value t110503 = ({ const Value t110502[] = {K_49435, a2_49436, x_49437, y_49438, m3_49439, line8_49441}; call(G.pen2_997, undefined, t110502, uint32_t(6)); }); ({ const Value t110504[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t110505[] = {({ const Value t110506 = get(a2_49436, NM(121), SITE(74792)); truthy(t110506) ? t110506 : TX(810); })}; call(t_49440, undefined, t110505, uint32_t(1)); })}; invoke(t110503, NM(204), SITE(74793), t110504, uint32_t(5)); }); });
}
// basin 34859
Value w7783(const Call& c) { Globals& G = *now_; (void)c;     Value K_49466 = c[0]; Value a2_49467 = c[1]; Value x_49468 = c[2]; Value y_49469 = c[3]; Value m3_49470 = c[4]; Value t_49471 = c[5]; Value line8_49472 = c[6]; 
return ({ const Value t110528 = ({ const Value t110527[] = {K_49466, a2_49467, x_49468, y_49469, m3_49470, line8_49472}; call(G.pen2_997, undefined, t110527, uint32_t(6)); }); ({ const Value t110529[] = {listed({listed({Value((-0.3)), Value(0.16)}), listed({Value(0.3), Value(0.16)}), listed({Value(0.25), Value(0.0)}), listed({Value((-0.25)), Value(0.0)})}), ({ const Value t110530[] = {TX(1226)}; call(t_49471, undefined, t110530, uint32_t(1)); })}; invoke(t110528, NM(242), SITE(74802), t110529, uint32_t(2)); }); });
}
// function 43577
Value w8095(const Call& c) { (void)c;     Value m3_51035 = c[0]; 
return get(m3_51035, NM(1863), SITE(76914));
}
// relight 45506
static Sleeper g8197(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
for (Walk t114983(({ Arr* t114984 = array(1); spread(t114984, ({ const Value t114985 = get(self, NM(413), SITE(77274)); invoke(t114985, NM(1114), SITE(77275), nullptr, uint32_t(0)); })); Value{t114984}; })); t114983.next();) { Value q2_51815 = t114983.now();
{
if ((((!truthy(get(q2_51815, NM(100), SITE(77276))) || !truthy(get(q2_51815, NM(642), SITE(77277)))) || ({ Value t114986 = get(q2_51815, NM(2676), SITE(77278)); !equal(t114986, get(self, NM(86), SITE(77279))); })) || !truthy(get(q2_51815, NM(233), SITE(77280))))) {
continue;
}
(void)({ const Value t114987 = made(SHAPE(1405), {q2_51815, Value(0.0)}); set(self, NM(2669), t114987, SITE(77281)); t114987; });
(void)({ const Value t114988 = self; ({ const Value t114989[] = {q2_51815}; invoke(t114988, NM(196), SITE(77282), t114989, uint32_t(1)); }); });
Value h4_51816 = get(self, NM(1640), SITE(77283)); Value now3_51817 = ({ Arr* t114990 = array(6); spread(t114990, ({ const Value t114991 = get(self, NM(2672), SITE(77284)); ({ const Value t114992[] = {Value(function(w8198, "", 2, {}, 2))}; invoke(t114991, NM(4), SITE(77285), t114992, uint32_t(1)); }); })); t114990->push(Value((90.0 * num(get(h4_51816, NM(1148), SITE(77286)))))); t114990->push(Value((90.0 * num(get(h4_51816, NM(1149), SITE(77287)))))); t114990->push(Value((90.0 * num(get(h4_51816, NM(1150), SITE(77288)))))); t114990->push(Value((200.0 * num(get(h4_51816, NM(590), SITE(77289)))))); t114990->push(Value((200.0 * num(get(h4_51816, NM(1151), SITE(77290)))))); Value{t114990}; });
if (truthy(({ const Value t114997 = ({ const Value t114994 = get(q2_51815, NM(2678), SITE(77291)); !truthy(t114994) ? t114994 : Value(({ Value t114993 = get(get(q2_51815, NM(2678), SITE(77292)), NM(266), SITE(77293)); equal(t114993, get(q2_51815, NM(100), SITE(77294))); })); }); !truthy(t114997) ? t114997 : ({ const Value t114995 = now3_51817; ({ const Value t114996[] = {Value(function(w8199, "", 2, {q2_51815}, 2))}; invoke(t114995, NM(268), SITE(77295), t114996, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t114998 = null; set(self, NM(2669), t114998, SITE(77296)); t114998; });
continue;
}
}
(void)({ const Value t114999 = now3_51817; set(q2_51815, NM(2678), t114999, SITE(77297)); t114999; });
(void)({ const Value t115000 = get(q2_51815, NM(100), SITE(77298)); set(now3_51817, NM(266), t115000, SITE(77299)); t115000; });
Value img_51818 = ({ const Value t115001 = self; ({ const Value t115002[] = {q2_51815}; invoke(t115001, NM(666), SITE(77300), t115002, uint32_t(1)); }); });
if (truthy(img_51818)) {
{
(void)({ const Value t115003[] = {get(q2_51815, NM(100), SITE(77301)), get(q2_51815, NM(169), SITE(77302)), Value(0.0), get(img_51818, NM(594), SITE(77303)), get(self, NM(2672), SITE(77304)), get(self, NM(1640), SITE(77305)), Value(0.0), Value(({ Value t115004 = get(q2_51815, NM(581), SITE(77306)); (num(t115004) * num(get(q2_51815, NM(1160), SITE(77307)))); }))}; call(G.tint3_5413, undefined, t115003, uint32_t(8)); });
(void)({ const Value t115005 = self; ({ const Value t115006[] = {q2_51815, made(SHAPE(1406), {q2_51815, img_51818, get(get(self, NM(2669), SITE(77308)), NM(86), SITE(77309)), Value(0.0)})}; invoke(t115005, NM(1003), SITE(77310), t115006, uint32_t(2)); }); });
}
}
(void)({ const Value t115007 = null; set(self, NM(2669), t115007, SITE(77311)); t115007; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w8197(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8197(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// pale2 48190
double f8385(double size2_53135, double len_53136) { 
return Jmax(0.3, Jpow(((size2_53135 * 5.0) / ((size2_53135 * 5.0) + len_53136)), 0.6));
}
// get 48951
Value w8425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53514 = c[0]; 
double i_53515 = 0.0; bool same_53516 = !!truthy(get(self, NM(190), SITE(80778)));
for (Keys t119202(G.STEP6_1360); t119202.next();) { Value k_53518 = t119202.now();
{
Value v_53519 = element(q2_53514, k_53518);
if (equal(v_53519, ({ 0.0; undefined; }))) {
{
(i_53515 = (i_53515 + 1.0));
continue;
}
}
if (!(({ double t119204 = std::fabs((num(v_53519) - num(({ Value t119203 = get(self, NM(167), SITE(80779)); element(t119203, i_53515); })))); (t119204 * num(element(G.STEP6_1360, k_53518))); }) < 1.0)) {
{
(void)(same_53516 = false);
}
}
(i_53515 = (i_53515 + 1.0));
}
}
double s2_53517 = (std::log(Jmax(30.0, num(({ const Value t119205 = get(q2_53514, NM(157), SITE(80780)); !t119205.none() ? t119205 : Value(30000.0); })))) * 60.0);
if (!(std::fabs((s2_53517 - num(({ Value t119206 = get(self, NM(167), SITE(80781)); element(t119206, i_53515); })))) < 1.0)) {
(void)(same_53516 = false);
}
if ((({ Value t119208 = ({ Value t119207 = get(self, NM(167), SITE(80782)); element(t119207, (i_53515 + 1.0)); }); !equal(t119208, get(q2_53514, NM(72), SITE(80783))); }) || ({ Value t119210 = ({ Value t119209 = get(self, NM(167), SITE(80784)); element(t119209, (i_53515 + 2.0)); }); !equal(t119210, get(q2_53514, NM(411), SITE(80785))); }))) {
(void)(same_53516 = false);
}
if (same_53516) {
return get(self, NM(190), SITE(80786));
}
(void)(i_53515 = 0.0);
for (Keys t119211(G.STEP6_1360); t119211.next();) { Value k_53520 = t119211.now();
(void)({ Value t119214 = get(self, NM(167), SITE(80787)); double t119215 = ({ const double t119212 = i_53515; i_53515 = (t119212 + 1.0); t119212; }); ({ const Value t119213 = element(q2_53514, k_53520); put(t119214, Value(t119215), t119213); t119213; }); });
}
(void)({ Value t119217 = get(self, NM(167), SITE(80788)); ({ const double t119216 = s2_53517; put(t119217, Value(i_53515), Value(t119216)); t119216; }); });
(void)({ Value t119219 = get(self, NM(167), SITE(80790)); double t119220 = (i_53515 + 1.0); ({ const Value t119218 = get(q2_53514, NM(72), SITE(80789)); put(t119219, Value(t119220), t119218); t119218; }); });
(void)({ Value t119222 = get(self, NM(167), SITE(80792)); double t119223 = (i_53515 + 2.0); ({ const Value t119221 = get(q2_53514, NM(411), SITE(80791)); put(t119222, Value(t119223), t119221); t119221; }); });
(void)({ const Value t119225 = f1832(({ Obj* t119224 = object(2); copyInto(t119224, q2_53514); t119224->put(NM(1283), get(self, NM(1283), SITE(80793))); Value{t119224}; })); set(self, NM(190), t119225, SITE(80794)); t119225; });
(void)({ Value t119231 = get(self, NM(190), SITE(80797)); ({ const double t119230 = ({ const Value t119226 = self; const Value t119228 = get(t119226, NM(86), SITE(80795)); const double t119229 = (num(t119228) + 1.0); set(t119226, NM(86), Value(t119229), SITE(80796)); t119229; }); set(t119231, NM(86), Value(t119230), SITE(80798)); t119230; }); });
return get(self, NM(190), SITE(80799));
}
// crag 55049
Value w8630(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54751 = c[0]; Value X_54752 = c[1]; Value z_54753 = c[2]; 
return ({ const Value t122321[] = {({ Value t122324 = ({ const Value t122322[] = {sd_54751, Value((1660.0 + double(i32((num(z_54753) / 700.0)) | i32(0.0)))), Value((num(X_54752) / ((num(z_54753) * 0.5) + 320.0)))}; call(G.noise_30, undefined, t122322, uint32_t(3)); }); add(t122324, Value((0.12 * num(({ const Value t122323[] = {sd_54751, Value(1661.0), Value((num(X_54752) / ((num(z_54753) * 0.06) + 40.0)))}; call(G.noise_30, undefined, t122323, uint32_t(3)); }))))); }), Value((-0.04)), Value(0.06)}; call(G.ease_28, undefined, t122321, uint32_t(3)); });
}
// function 55136
Value w8652(const Call& c) { (void)c;     Value R3_54869 = c[0]; 
return Value((truthy(get(R3_54869, NM(2679), SITE(82888))) ? 1.0 : 0.0));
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
// byWater 61649
Value w9219(const Call& c) { Globals& G = *now_; (void)c;     Value K_57658 = c[0]; Value q2_57659 = c[1]; 
return ({ const Value t129431[] = {K_57658, made(SHAPE(1502), {get(q2_57659, NM(81), SITE(87088)), Value(118.0)})}; call(G.wet3_1513, undefined, t129431, uint32_t(2)); });
}
// campfire 61876
Value w9254(const Call& c) { Globals& G = *now_; (void)c;     Value K_57849 = c[0]; Value q2_57850 = c[1]; Value T4_57851 = c[2]; 
Value P14_57852 = f89(K_57849, T4_57851, undefined); double n3_57853 = (3.0 + double(i32((num(({ const Value t129837 = T4_57851; ({ const Value t129838[] = {Value(1.0)}; invoke(t129837, NM(97), SITE(87404), t129838, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_57854 = 0.0;
for (; (e_57854 < 7.0); (e_57854 = (e_57854 + 1.0))) {
(void)({ const Value t129840 = P14_57852; ({ const Value t129841[] = {Value(((-0.75) + (e_57854 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t129840, NM(207), SITE(87405), t129841, uint32_t(5)); }); });
} }
(void)({ const Value t129842[] = {K_57849, P14_57852, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_1755, undefined, t129842, uint32_t(5)); });
{ double e_57855 = 0.0;
for (; (e_57855 < n3_57853); (e_57855 = (e_57855 + 1.0))) {
{
Value d_57856 = ({ Value t129844 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t129844, e_57855); });
(void)({ const Value t129845[] = {K_57849, q2_57850, d_57856, made(SHAPE(1490), {TX(847), Value((less(d_57856, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_57855) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_57855)}; call(G.one4_1743, undefined, t129845, uint32_t(5)); });
}
} }
(void)({ const Value t129846[] = {P14_57852, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t129847 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t129847, Jmod(std::fabs(num(get(q2_57850, NM(78), SITE(87406)))), 3.0)); })}; call(G.tent_1752, undefined, t129846, uint32_t(5)); });
if (less(({ const Value t129848 = T4_57851; ({ const Value t129849[] = {Value(5.0)}; invoke(t129848, NM(97), SITE(87407), t129849, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t129850[] = {K_57849, q2_57850, Value(9.0), TX(1267), Value(5.4), ({ Value t129851 = G.PAINT2_1747; element(t129851, Jmod(std::fabs(num(get(q2_57850, NM(78), SITE(87408)))), 7.0)); }), Value((-1.0))}; call(G.lying_1748, undefined, t129850, uint32_t(7)); });
}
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
// roadcyclists 62417
Value w9314(const Call& c) { Globals& G = *now_; (void)c;     Value K_58175 = c[0]; Value q2_58176 = c[1]; Value T4_58177 = c[2]; 
Value P14_58178 = f89(K_58175, T4_58177, undefined);
(void)({ const Value t130622 = P14_58178; ({ const Value t130623[] = {({ Arr* t130624 = array(2); t130624->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t130624, ({ const Value t130625 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t130626[] = {Value(function(w9315, "", 1, {}, 2))}; invoke(t130625, NM(41), SITE(87872), t130626, uint32_t(1)); }); })); Value{t130624}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T4_58177, NM(191), SITE(87873))))))}; invoke(t130622, NM(205), SITE(87874), t130623, uint32_t(3)); }); });
{ double e_58180 = 0.0;
for (; (e_58180 < 3.0); (e_58180 = (e_58180 + 1.0))) {
{
double a2_58181 = ((-2.4) + (e_58180 * 2.2));
(void)({ const Value t130628 = P14_58178; ({ const Value t130629[] = {Value((a2_58181 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t130628, NM(207), SITE(87875), t130629, uint32_t(4)); }); });
(void)({ const Value t130630 = P14_58178; ({ const Value t130631[] = {Value((a2_58181 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t130630, NM(207), SITE(87876), t130631, uint32_t(4)); }); });
(void)({ const Value t130632 = P14_58178; ({ const Value t130633[] = {listed({listed({listed({Value((a2_58181 - 0.5)), Value(0.34)}), listed({Value((a2_58181 - 0.15)), Value(0.85)}), listed({Value((a2_58181 + 0.38)), Value(0.85)}), listed({Value((a2_58181 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_58181 - 0.15)), Value(0.85)}), listed({Value(a2_58181), Value(0.32)}), listed({Value((a2_58181 + 0.38)), Value(0.85)})})}), ({ Value t130634 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t130634, e_58180); }), Value(1.4)}; invoke(t130632, NM(205), SITE(87877), t130633, uint32_t(3)); }); });
(void)({ const Value t130635 = P14_58178; ({ const Value t130636[] = {listed({listed({listed({Value((a2_58181 - 0.15)), Value(0.85)}), listed({Value((a2_58181 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_58181 - 0.3)), Value(0.98)}), listed({Value((a2_58181 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_58181 + 0.38)), Value(0.85)}), listed({Value((a2_58181 + 0.36)), Value(0.98)}), listed({Value((a2_58181 + 0.54)), Value(0.96)}), listed({Value((a2_58181 + 0.52)), Value(0.84)})})}), get(P14_58178, NM(196), SITE(87878)), Value(1.1)}; invoke(t130635, NM(205), SITE(87879), t130636, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t130637[] = {K_58175}; call(G.out4_1740, undefined, t130637, uint32_t(1)); }))) {
{
(void)({ const Value t130638[] = {K_58175, q2_58176, Value(4.0), made(SHAPE(1541), {Value((-1.0)), TX(606), Value(4.0), TX(7067), TX(6602)})}; call(G.one4_1743, undefined, t130638, uint32_t(4)); });
(void)({ const Value t130639[] = {K_58175, q2_58176, Value(4.9), made(SHAPE(1542), {Value((-1.0)), Value(4.0), TX(7068), TX(7069)}), Value(1.0)}; call(G.one4_1743, undefined, t130639, uint32_t(5)); });
(void)({ const Value t130640[] = {K_58175, q2_58176, Value((-4.0)), made(SHAPE(1543), {Value(1.0), TX(46), Value(4.0), TX(6117)}), Value(2.0)}; call(G.one4_1743, undefined, t130640, uint32_t(5)); });
}
}
return undefined;
}
// bison 62665
Value w9343(const Call& c) { Globals& G = *now_; (void)c;     Value K_58327 = c[0]; Value q2_58328 = c[1]; Value T4_58329 = c[2]; 
(void)({ const Value t130986[] = {K_58327, q2_58328, TX(458), Value((5.0 + double(i32((num(({ const Value t130987 = T4_58329; ({ const Value t130988[] = {Value(1.0)}; invoke(t130987, NM(97), SITE(88094), t130988, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(24.0), made(SHAPE(1551), {listed({TX(7097), TX(7098)}), TX(7099)})}; call(G.flock_1753, undefined, t130986, uint32_t(6)); });
return undefined;
}
// balestack 62753
Value w9355(const Call& c) { Globals& G = *now_; (void)c;     Value K_58395 = c[0]; Value q2_58396 = c[1]; Value T4_58397 = c[2]; 
Value P14_58398 = f89(K_58395, T4_58397, undefined); double n3_58399 = 5.0;
(void)({ const Value t131142 = T4_58397; ({ const Value t131143[] = {get(T4_58397, NM(0), SITE(88186)), get(T4_58397, NM(33), SITE(88187)), Value(4.0)}; invoke(t131142, NM(281), SITE(88188), t131143, uint32_t(3)); }); });
{ double r_58400 = 0.0;
for (; (r_58400 < 3.0); (r_58400 = (r_58400 + 1.0))) {
{ double e_58401 = 0.0;
for (; ({ double t131146 = e_58401; (t131146 < (n3_58399 - r_58400)); }); (e_58401 = (e_58401 + 1.0))) {
(void)({ const Value t131147 = P14_58398; ({ const Value t131148[] = {Value(({ double t131149 = ((-4.0) + (e_58401 * 1.62)); (t131149 + (r_58400 * 0.8)); })), Value((r_58400 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t131150 = r_58400; (t131150 + e_58401); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t131147, NM(204), SITE(88189), t131148, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t131151[] = {K_58395}; call(G.snowy6_1741, undefined, t131151, uint32_t(1)); }))) {
(void)({ const Value t131152 = P14_58398; ({ const Value t131153[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t131154 = get(K_58395, NM(190), SITE(88190)); ({ const Value t131155[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t131154, NM(229), SITE(88191), t131155, uint32_t(1)); }); }), Value(false)}; invoke(t131152, NM(203), SITE(88192), t131153, uint32_t(3)); }); });
}
return undefined;
}
// pool2 62928
Value w9383(const Call& c) { (void)c;     Value K_58537 = c[0]; Value P14_58538 = c[1]; Value a2_58539 = c[2]; Value w_58540 = c[3]; Value t131446 = c[4]; if (t131446.undef()) t131446 = Value(0.5); Value y_58541 = t131446; 
(void)({ const Value t131447 = P14_58538; ({ const Value t131448[] = {Value((num(a2_58539) - 0.6)), Value((-1.4)), add(w_58540, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t131447, NM(204), SITE(88398), t131448, uint32_t(5)); }); });
(void)({ const Value t131449 = P14_58538; ({ const Value t131450[] = {listed({listed({a2_58539, y_58541}), listed({add(a2_58539, Value(1.4)), add(y_58541, Value(0.7))}), listed({Value((num(add(a2_58539, w_58540)) - 1.4)), add(y_58541, Value(0.7))}), listed({add(a2_58539, w_58540), y_58541})}), ({ const Value t131451 = K_58537; ({ const Value t131452[] = {({ const Value t131453 = K_58537; ({ const Value t131454[] = {({ const Value t131455 = K_58537; ({ const Value t131456[] = {get(get(K_58537, NM(190), SITE(88399)), NM(238), SITE(88400)), ({ const Value t131457 = get(K_58537, NM(190), SITE(88401)); ({ const Value t131458[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t131457, NM(229), SITE(88402), t131458, uint32_t(1)); }); }), Value(0.4)}; invoke(t131455, NM(189), SITE(88403), t131456, uint32_t(3)); }); }), get(get(K_58537, NM(190), SITE(88404)), NM(62), SITE(88405)), Value(0.2)}; invoke(t131453, NM(189), SITE(88406), t131454, uint32_t(3)); }); })}; invoke(t131451, NM(188), SITE(88407), t131452, uint32_t(1)); }); }), Value(false)}; invoke(t131449, NM(203), SITE(88408), t131450, uint32_t(3)); }); });
return undefined;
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
// boardgame 65123
Value w9615(const Call& c) { Globals& G = *now_; (void)c;     Value K_59678 = c[0]; Value q2_59679 = c[1]; Value T4_59680 = c[2]; 
Value P14_59681 = ({ const Value t133986[] = {K_59678, q2_59679, T4_59680}; call(G.straight2_1836, undefined, t133986, uint32_t(3)); });
(void)({ const Value t133987 = K_59678; ({ const Value t133988[] = {Value((num(get(q2_59679, NM(81), SITE(89813))) - 0.8)), get(q2_59679, NM(74), SITE(89814)), ({ Obj* t133989 = object(4); copyInto(t133989, ({ const Value t133990 = K_59678; ({ const Value t133991[] = {get(q2_59679, NM(78), SITE(89815))}; invoke(t133990, NM(323), SITE(89816), t133991, uint32_t(1)); }); })); t133989->put(NM(84), TX(847)); t133989->put(NM(512), TX(909)); t133989->put(NM(85), Value(1.0)); Value{t133989}; })}; invoke(t133987, NM(96), SITE(89817), t133988, uint32_t(3)); }); });
(void)({ const Value t133992 = K_59678; ({ const Value t133993[] = {add(get(q2_59679, NM(81), SITE(89818)), Value(0.9)), get(q2_59679, NM(74), SITE(89819)), ({ Obj* t133994 = object(6); copyInto(t133994, ({ const Value t133995 = K_59678; ({ const Value t133996[] = {add(get(q2_59679, NM(78), SITE(89820)), Value(1.0))}; invoke(t133995, NM(323), SITE(89821), t133996, uint32_t(1)); }); })); t133994->put(NM(84), TX(847)); t133994->put(NM(512), TX(909)); t133994->put(NM(85), Value((-1.0))); t133994->put(NM(115), Value(2.0)); t133994->put(NM(116), TX(723)); Value{t133994}; })}; invoke(t133992, NM(96), SITE(89822), t133993, uint32_t(3)); }); });
(void)({ const Value t133997 = P14_59681; ({ const Value t133998[] = {Value((-0.4)), Value(0.5), Value(0.9), Value(0.1), ({ const Value t133999 = T4_59680; ({ const Value t134000[] = {listed({Value(150.0), Value(108.0), Value(76.0)})}; invoke(t133999, NM(134), SITE(89823), t134000, uint32_t(1)); }); })}; invoke(t133997, NM(204), SITE(89824), t133998, uint32_t(5)); }); });
(void)({ const Value t134001 = P14_59681; ({ const Value t134002[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.5)})})}), get(T4_59680, NM(196), SITE(89825)), Value(1.6)}; invoke(t134001, NM(205), SITE(89826), t134002, uint32_t(3)); }); });
{ double e_59682 = 0.0;
for (; (e_59682 < 4.0); (e_59682 = (e_59682 + 1.0))) {
(void)({ const Value t134004 = P14_59681; ({ const Value t134005[] = {Value(((-0.28) + (e_59682 * 0.2))), Value(0.63), Value(0.035), ({ const Value t134006 = T4_59680; ({ const Value t134007[] = {listed({Value(50.0), Value(44.0), Value(40.0)})}; invoke(t134006, NM(134), SITE(89827), t134007, uint32_t(1)); }); })}; invoke(t134004, NM(207), SITE(89828), t134005, uint32_t(4)); }); });
} }
{ double j_59683 = 0.0;
for (; (j_59683 < 2.0); (j_59683 = (j_59683 + 1.0))) {
(void)({ const Value t134009 = K_59678; ({ const Value t134010[] = {Value(({ double t134011 = (num(get(q2_59679, NM(81), SITE(89829))) - 0.4); (t134011 + (j_59683 * 1.0)); })), add(get(q2_59679, NM(74), SITE(89830)), Value(0.8)), ({ Obj* t134012 = object(1); copyInto(t134012, ({ const Value t134013 = K_59678; ({ const Value t134014[] = {({ Value t134015 = add(get(q2_59679, NM(78), SITE(89831)), Value(2.0)); add(t134015, Value(j_59683)); })}; invoke(t134013, NM(323), SITE(89832), t134014, uint32_t(1)); }); })); Value{t134012}; })}; invoke(t134009, NM(96), SITE(89833), t134010, uint32_t(3)); }); });
} }
return undefined;
}
// domes 65614
Value w9674(const Call& c) { Globals& G = *now_; (void)c;     Value K_59995 = c[0]; Value i_59996 = c[1]; Value T4_59997 = c[2]; 
Value P14_59998 = ({ const Value t134963[] = {K_59995, i_59996, T4_59997}; call(G.at5_1856, undefined, t134963, uint32_t(3)); }); double n3_59999 = (3.0 + double(i32((num(({ const Value t134964 = T4_59997; ({ const Value t134965[] = {Value(1.0)}; invoke(t134964, NM(97), SITE(90469), t134965, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_60000 = 1.5;
{ double e_60001 = 0.0;
for (; (e_60001 < n3_59999); (e_60001 = (e_60001 + 1.0))) {
{
double x_60002 = ({ double t134969 = ((e_60001 - (n3_59999 / 2.0)) * 34.0); (t134969 + (10.0 * num(({ const Value t134967 = T4_59997; ({ const Value t134968[] = {Value((e_60001 + 4.0))}; invoke(t134967, NM(97), SITE(90470), t134968, uint32_t(1)); }); })))); }); double R3_60003 = ((6.0 + (5.0 * num(({ const Value t134970 = T4_59997; ({ const Value t134971[] = {Value((e_60001 + 9.0))}; invoke(t134970, NM(97), SITE(90471), t134971, uint32_t(1)); }); })))) * k_60000); Value l_60004 = Value(array());
{ double q2_60005 = 0.0;
for (; (q2_60005 <= 10.0); (q2_60005 = (q2_60005 + 1.0))) {
{
double a2_60006 = (M_PI * (1.0 - (q2_60005 / 10.0)));
(void)({ const Value t134973 = l_60004; ({ const Value t134974[] = {listed({Value((x_60002 + (std::cos(a2_60006) * R3_60003))), Value(((R3_60003 * 0.7) + (std::sin(a2_60006) * R3_60003)))})}; invoke(t134973, NM(5), SITE(90472), t134974, uint32_t(1)); }); });
}
} }
(void)({ const Value t134975 = P14_59998; ({ const Value t134976[] = {Value((x_60002 - (R3_60003 * 0.96))), Value((-4.0)), Value((R3_60003 * 1.92)), Value(((R3_60003 * 0.7) + 4.0)), ({ const Value t134977 = T4_59997; ({ const Value t134978[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t134977, NM(197), SITE(90473), t134978, uint32_t(1)); }); }), Value(false)}; invoke(t134975, NM(204), SITE(90474), t134976, uint32_t(6)); }); });
(void)({ const Value t134979 = P14_59998; ({ const Value t134980[] = {l_60004, ({ const Value t134981 = T4_59997; ({ const Value t134982[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t134981, NM(197), SITE(90475), t134982, uint32_t(1)); }); }), Value(false)}; invoke(t134979, NM(203), SITE(90476), t134980, uint32_t(3)); }); });
(void)({ const Value t134983 = P14_59998; ({ const Value t134984[] = {({ Arr* t134985 = array(4); t134985->push(listed({Value((x_60002 + (R3_60003 * 0.3))), Value((-4.0))})); t134985->push(listed({Value((x_60002 + (R3_60003 * 0.3))), Value((R3_60003 * 0.7))})); spread(t134985, ({ const Value t134986 = l_60004; ({ const Value t134987[] = {Value(function(w9675, "", 1, {Value(x_60002), Value(R3_60003)}, 2))}; invoke(t134986, NM(4), SITE(90477), t134987, uint32_t(1)); }); })); t134985->push(listed({Value((x_60002 + (R3_60003 * 0.96))), Value((-4.0))})); Value{t134985}; }), ({ const Value t134988[] = {K_59995}; call(G.SKIRT_1853, undefined, t134988, uint32_t(1)); }), Value(false)}; invoke(t134983, NM(203), SITE(90478), t134984, uint32_t(3)); }); });
(void)({ const Value t134989 = P14_59998; ({ const Value t134990[] = {listed({listed({listed({Value(x_60002), Value((R3_60003 * 0.75))}), listed({Value(x_60002), Value((R3_60003 * 1.7))})})}), ({ const Value t134991[] = {K_59995}; call(G.SKIRT_1853, undefined, t134991, uint32_t(1)); }), Value(0.8)}; invoke(t134989, NM(205), SITE(90479), t134990, uint32_t(3)); }); });
(void)({ const Value t134992[] = {K_59995, ({ const Value t134993 = get(K_59995, NM(190), SITE(90480)); ({ const Value t134994[] = {({ const Value t134995 = T4_59997; ({ const Value t134996[] = {Value((e_60001 + 30.0))}; invoke(t134995, NM(97), SITE(90481), t134996, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t134993, NM(171), SITE(90482), t134994, uint32_t(4)); }); }), Value(function(w9676, "", 0, {P14_59998, Value(x_60002), Value(R3_60003), K_59995}, 2))}; call(G.show_1821, undefined, t134992, uint32_t(3)); });
}
} }
return undefined;
}
// graves 68399
Value w9906(const Call& c) { Globals& G = *now_; (void)c;     Value K_61110 = c[0]; Value i_61111 = c[1]; Value T4_61112 = c[2]; 
const Value t137994 = T4_61112; needObject(t137994); Value r_61113 = get(t137994, NM(97), SITE(92364)); Value P14_61114 = ({ const Value t137995[] = {K_61110, get(T4_61112, NM(76), SITE(92365)), add(get(T4_61112, NM(33), SITE(92366)), Value(1.0)), get(T4_61112, NM(191), SITE(92367)), get(T4_61112, NM(195), SITE(92368))}; call(G.pen4_1916, undefined, t137995, uint32_t(5)); });
(void)({ const double t137996 = 0.9; set(get(K_61110, NM(99), SITE(92369)), NM(135), Value(t137996), SITE(92370)); t137996; });
{ double j_61115 = 0.0;
for (; (j_61115 < 9.0); (j_61115 = (j_61115 + 1.0))) {
{
Value a2_61116 = ({ double t137999 = ((j_61115 - 4.5) * 3.0); add(Value(t137999), ({ const Value t137998[] = {Value(j_61115)}; call(r_61113, undefined, t137998, uint32_t(1)); })); }); double h4_61117 = (1.0 + (0.9 * num(({ const Value t138000[] = {Value((10.0 + j_61115))}; call(r_61113, undefined, t138000, uint32_t(1)); })))); Value q2_61118 = ({ const Value t138001 = T4_61112; ({ const Value t138002[] = {({ Value t138004 = G.WASH_1956; element(t138004, double(i32((num(({ const Value t138003[] = {Value((20.0 + j_61115))}; call(r_61113, undefined, t138003, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t138001, NM(197), SITE(92371), t138002, uint32_t(1)); }); });
(void)({ const Value t138005 = P14_61114; ({ const Value t138006[] = {a2_61116, Value(0.0), Value(1.8), Value(0.5), ({ const Value t138007 = T4_61112; ({ const Value t138008[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t138007, NM(197), SITE(92372), t138008, uint32_t(1)); }); })}; invoke(t138005, NM(204), SITE(92373), t138006, uint32_t(5)); }); });
(void)({ const Value t138009 = P14_61114; ({ const Value t138010[] = {add(a2_61116, Value(0.3)), Value(0.5), Value(1.1), Value(h4_61117), q2_61118}; invoke(t138009, NM(204), SITE(92374), t138010, uint32_t(5)); }); });
(void)({ const Value t138011 = P14_61114; ({ const Value t138012[] = {listed({listed({a2_61116, Value((0.5 + h4_61117))}), listed({add(a2_61116, Value(0.3)), Value((0.6 + h4_61117)), add(a2_61116, Value(0.8)), Value((1.1 + h4_61117))}), listed({add(a2_61116, Value(1.4)), Value((0.6 + h4_61117)), add(a2_61116, Value(1.8)), Value((0.5 + h4_61117))})}), ({ const Value t138013 = T4_61112; ({ const Value t138014[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t138013, NM(197), SITE(92375), t138014, uint32_t(1)); }); })}; invoke(t138011, NM(456), SITE(92376), t138012, uint32_t(2)); }); });
}
} }
return undefined;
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
// function 72476
Value w10178(const Call& c) { (void)c;     Value __63296 = c[0]; Value e_63297 = c[1]; 
return listed({Value(((-20.5) + (num(e_63297) * 6.6))), Value(2.2)});
}
// griot 72938
Value w10228(const Call& c) { Globals& G = *now_; (void)c;     Value K_63622 = c[0]; Value q2_63623 = c[1]; Value T4_63624 = c[2]; 
Value P14_63625 = ({ const Value t145400[] = {K_63622, get(T4_63624, NM(0), SITE(96992)), get(T4_63624, NM(33), SITE(96993)), get(T4_63624, NM(191), SITE(96994)), get(T4_63624, NM(196), SITE(96995))}; call(G.pen4_1916, undefined, t145400, uint32_t(5)); }); Value f3_63626 = get(T4_63624, NM(134), SITE(96996));
(void)({ const Value t145401 = K_63622; ({ const Value t145402[] = {get(q2_63623, NM(81), SITE(96997)), get(q2_63623, NM(74), SITE(96998)), ({ Obj* t145403 = object(4); copyInto(t145403, ({ const Value t145404 = K_63622; ({ const Value t145405[] = {get(q2_63623, NM(78), SITE(96999))}; invoke(t145404, NM(323), SITE(97000), t145405, uint32_t(1)); }); })); t145403->put(NM(84), TX(847)); t145403->put(NM(512), TX(1025)); t145403->put(NM(85), Value(1.0)); Value{t145403}; })}; invoke(t145401, NM(96), SITE(97001), t145402, uint32_t(3)); }); });
(void)({ const Value t145406 = P14_63625; ({ const Value t145407[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t145408[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_63626, undefined, t145408, uint32_t(1)); })}; invoke(t145406, NM(207), SITE(97002), t145407, uint32_t(4)); }); });
(void)({ const Value t145409 = P14_63625; ({ const Value t145410[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t145411[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_63626, undefined, t145411, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T4_63624, NM(191), SITE(97003))))))}; invoke(t145409, NM(205), SITE(97004), t145410, uint32_t(3)); }); });
if (less(get(T4_63624, NM(191), SITE(97005)), Value(5.0), 1)) {
(void)({ const Value t145412 = P14_63625; ({ const Value t145413[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t145414 = K_63622; ({ const Value t145415[] = {G.WHITE14_2019, Value(0.7)}; invoke(t145414, NM(188), SITE(97006), t145415, uint32_t(2)); }); }), Value(0.6)}; invoke(t145412, NM(205), SITE(97007), t145413, uint32_t(3)); }); });
}
{ double j_63627 = 0.0;
for (; (j_63627 < 4.0); (j_63627 = (j_63627 + 1.0))) {
(void)({ const Value t145417 = K_63622; ({ const Value t145418[] = {({ Value t145419 = add(get(q2_63623, NM(81), SITE(97008)), Value(1.8)); add(t145419, Value((j_63627 * 0.7))); }), ({ Value t145420 = get(q2_63623, NM(74), SITE(97009)); add(t145420, Value((double(i32(j_63627) & i32(1.0)) * 0.5))); }), ({ Obj* t145421 = object(4); copyInto(t145421, ({ const Value t145422 = K_63622; ({ const Value t145423[] = {({ Value t145424 = add(get(q2_63623, NM(78), SITE(97010)), Value(3.0)); add(t145424, Value(j_63627)); })}; invoke(t145422, NM(323), SITE(97011), t145423, uint32_t(1)); }); })); t145421->put(NM(107), Value((0.62 + (0.1 * Jmod(j_63627, 3.0))))); t145421->put(NM(85), Value((-1.0))); t145421->put(NM(84), ((std::sin(({ double t145425 = (num(get(K_63622, NM(94), SITE(97012))) * 3.0); (t145425 + j_63627); })) > 0.2) ? TX(940) : TX(48))); Value{t145421}; })}; invoke(t145417, NM(96), SITE(97013), t145418, uint32_t(3)); }); });
} }
return undefined;
}
// dryDay2 73039
Value w10244(const Call& c) { Globals& G = *now_; (void)c;     Value e_63711 = c[0]; 
return ({ const Value t145613 = ({ const Value t145612[] = {e_63711}; call(G.day11_2061, undefined, t145612, uint32_t(1)); }); !truthy(t145613) ? t145613 : Value(less(get(get(e_63711, NM(91), SITE(97138)), NM(69), SITE(97139)), Value(0.1), 0)); });
}
// scarp 73081
Value w10255(const Call& c) { Globals& G = *now_; (void)c;     Value X_63777 = c[0]; Value z_63778 = c[1]; Value base9_63779 = c[2]; Value k_63780 = c[3]; Value sd_63781 = c[4]; 
Value n3_63782 = ({ const Value t145693[] = {sd_63781, k_63780, X_63777, z_63778}; call(G.roll2_2067, undefined, t145693, uint32_t(4)); }); Value side7_63783 = ({ const Value t145694[] = {Value((num(({ const Value t145695[] = {sd_63781, Value(610.0), Value((num(X_63777) / 2300.0))}; call(G.noise_30, undefined, t145695, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t145694, uint32_t(3)); }); double off3_63784 = Jmax(0.0, (num(z_63778) - 45.0)); Value near11_63785 = ({ Value t145696 = add(base9_63779, Value((Jmin(off3_63784, 620.0) * (less(side7_63783, Value(0.0), 1) ? (0.3 * num(side7_63783)) : (0.42 * num(side7_63783)))))); add(t145696, Value(((off3_63784 * 0.06) * num(n3_63782)))); });
if (less(z_63778, Value(700.0), 0)) {
return near11_63785;
}
double r_63786 = (1.0 - std::fabs(num(({ const Value t145697[] = {sd_63781, k_63780, Value((num(X_63777) / ((num(z_63778) * 0.3) + 1500.0)))}; call(G.noise_30, undefined, t145697, uint32_t(3)); })))); double r22_63787 = (1.0 - std::fabs(num(({ const Value t145698[] = {sd_63781, add(k_63780, Value(40.0)), Value((num(X_63777) / ((num(z_63778) * 0.1) + 420.0)))}; call(G.noise_30, undefined, t145698, uint32_t(3)); })))); Value wall4_63788 = ({ const Value t145699[] = {sd_63781, add(k_63780, Value(300.0)), Value((num(X_63777) / ((num(z_63778) * 0.2) + 700.0)))}; call(G.noise_30, undefined, t145699, uint32_t(3)); }); Value top2_63789 = ({ const Value t145700[] = {Value(((760.0 + ((260.0 * r_63786) * r_63786)) + (90.0 * num(n3_63782)))), Value((((1500.0 + ((560.0 * r_63786) * r_63786)) + ((190.0 * r22_63787) * r22_63787)) + (210.0 * num(({ const Value t145701[] = {wall4_63788, Value(0.05), Value(0.13)}; call(G.ease_28, undefined, t145701, uint32_t(3)); }))))), ({ const Value t145702[] = {({ const Value t145703[] = {Value((num(({ const Value t145704[] = {sd_63781, Value(610.0), Value((num(X_63777) / (1900.0 + (num(z_63778) * 0.6))))}; call(G.noise_30, undefined, t145704, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t145703, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_28, undefined, t145702, uint32_t(3)); })}; call(G.mix_26, undefined, t145700, uint32_t(3)); });
return ({ const Value t145705[] = {near11_63785, top2_63789, ({ const Value t145706[] = {Value(std::log(num(z_63778))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_28, undefined, t145706, uint32_t(3)); })}; call(G.mix_26, undefined, t145705, uint32_t(3)); });
}
// species 73365
Value w10273(const Call& c) { (void)c;     Value r_63828 = c[0]; 
return (less(r_63828, Value(0.2), 0) ? listed({TX(7233), Value(7.0), Value(14.0)}) : (less(r_63828, Value(0.36), 0) ? listed({TX(7352), Value(7.0), Value(13.0)}) : (less(r_63828, Value(0.58), 0) ? listed({TX(7348), Value(7.0), Value(13.0)}) : (less(r_63828, Value(0.72), 0) ? listed({TX(7213), Value(8.0), Value(15.0)}) : (less(r_63828, Value(0.9), 0) ? listed({TX(7353), Value(1.8), Value(3.6)}) : listed({TX(7349), Value(2.0), Value(4.0)}))))));
}
// fruit 74399
Value w10316(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63898 = c[0]; 
const Value t145856 = S37_63898; needObject(t145856); Value P14_63899 = get(t145856, NM(601), SITE(97229)); Value mat5_63900 = get(t145856, NM(197), SITE(97230)); Value r_63901 = get(t145856, NM(97), SITE(97231));
if (less(({ const Value t145857[] = {Value(1.0)}; call(r_63901, undefined, t145857, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t145858[] = {S37_63898, Value(0.0), ({ const Value t145859 = S37_63898; ({ const Value t145860[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t145859, NM(887), SITE(97232), t145860, uint32_t(2)); }); }), made(SHAPE(1613), {(less(({ const Value t145861[] = {Value(3.0)}; call(r_63901, undefined, t145861, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE11_1876 : ({ 0.0; undefined; }))})}; call(G.sunshade_5525, undefined, t145858, uint32_t(4)); });
} else {
(void)({ const Value t145862[] = {S37_63898, Value(0.0), Value(3.8), Value(2.1), ({ const Value t145863 = S37_63898; ({ const Value t145864[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t145863, NM(887), SITE(97233), t145864, uint32_t(2)); }); })}; call(G.tarp_5524, undefined, t145862, uint32_t(5)); });
}
(void)({ const Value t145865[] = {S37_63898, Value(0.0), Value(3.4), Value(0.5)}; call(G.board5_1884, undefined, t145865, uint32_t(4)); });
(void)({ const Value t145866 = S37_63898; ({ const Value t145867[] = {Value(function(w10317, "", 0, {S37_63898, r_63901}, 2))}; invoke(t145866, NM(1003), SITE(97234), t145867, uint32_t(1)); }); });
(void)({ const Value t145868[] = {S37_63898, Value(0.4)}; call(G.seller2_2092, undefined, t145868, uint32_t(2)); });
(void)({ const Value t145869[] = {S37_63898, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_2093, undefined, t145869, uint32_t(2)); });
(void)({ const Value t145870 = S37_63898; ({ const Value t145871[] = {Value(0.0), Value(1.95)}; invoke(t145870, NM(1509), SITE(97235), t145871, uint32_t(2)); }); });
return undefined;
}
// greens 74416
Value w10318(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63904 = c[0]; 
const Value t145884 = S37_63904; needObject(t145884); Value P14_63905 = get(t145884, NM(601), SITE(97238)); Value mat5_63906 = get(t145884, NM(197), SITE(97239)); Value K_63907 = get(t145884, NM(956), SITE(97240));
(void)({ const Value t145885 = P14_63905; ({ const Value t145886[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.9)), Value(0.06)}), listed({Value(1.8), Value(0.06)}), listed({Value(2.0), Value(0.0)})}), ({ const Value t145887[] = {listed({Value(96.0), Value(132.0), Value(168.0)})}; call(mat5_63906, undefined, t145887, uint32_t(1)); })}; invoke(t145885, NM(203), SITE(97241), t145886, uint32_t(2)); }); });
(void)({ const Value t145888 = S37_63904; ({ const Value t145889[] = {Value(function(w10319, "", 0, {S37_63904, K_63907}, 2))}; invoke(t145888, NM(1003), SITE(97242), t145889, uint32_t(1)); }); });
(void)({ const Value t145890[] = {S37_63904, listed({Value((-0.4))})}; call(G.buyers2_2093, undefined, t145890, uint32_t(2)); });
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
// function 74888
Value w10396(const Call& c) { Globals& G = *now_; (void)c;     Value e_64207 = c[0]; 
return ({ const Value t146627 = ({ const Value t146626[] = {e_64207}; call(G.day12_2117, undefined, t146626, uint32_t(1)); }); !truthy(t146627) ? t146627 : Value(less(get(get(e_64207, NM(91), SITE(97629)), NM(463), SITE(97630)), Value(0.1), 0)); });
}
// royal 75744
Value w10437(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64302 = c[0]; 
Value m3_64303 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value((-0.014)), Value(0.74)}), listed({Value((-0.009)), Value(0.84)}), listed({Value(0.009), Value(0.84)}), listed({Value(0.014), Value(0.74)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})})});
{ double i_64305 = 0.0;
for (; (i_64305 < 10.0); (i_64305 = (i_64305 + 1.0))) {
{
Value a2_64306 = ({ Value t146747 = ({ const Value t146745[] = {Value((-0.5)), Value((M_PI + 0.5)), Value((i_64305 / 9.0))}; call(G.mix_26, undefined, t146745, uint32_t(3)); }); add(t146747, Value((0.1 * (num(({ const Value t146746[] = {s2_64302, Value(i_64305)}; call(G.hash_29, undefined, t146746, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t146748 = m3_64303; ({ const Value t146749[] = {({ const Value t146750[] = {Value(0.0), Value(0.84), a2_64306, Value((0.19 + (0.03 * num(({ const Value t146751[] = {s2_64302, Value(i_64305), Value(2.0)}; call(G.hash_29, undefined, t146751, uint32_t(3)); }))))), Value((0.05 + (0.08 * std::fabs(std::cos(num(a2_64306)))))), Value(0.03)}; call(G.frond_1931, undefined, t146750, uint32_t(6)); })}; invoke(t146748, NM(5), SITE(97754), t146749, uint32_t(1)); }); });
}
} }
Value g_64304 = ({ const Value t146752[] = {m3_64303}; call(G.many3_1926, undefined, t146752, uint32_t(1)); });
(void)({ const Value t146753 = listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})}); set(g_64304, NM(185), t146753, SITE(97755)); t146753; });
(void)({ const double t146754 = 13.0; set(g_64304, NM(1392), Value(t146754), SITE(97756)); t146754; });
(void)({ const Value t146755 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.012)), Value(0.8)}), listed({Value((-0.19)), Value(0.74)}), listed({Value((-0.13)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.13), Value(0.93)}), listed({Value(0.19), Value(0.75)}), listed({Value(0.012), Value(0.8)}), listed({Value(0.012), Value(0.0)})}); set(g_64304, NM(305), t146755, SITE(97757)); t146755; });
return g_64304;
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
// shower 77328
Value w10555(const Call& c) { Globals& G = *now_; (void)c;     Value K_65184 = c[0]; Value q2_65185 = c[1]; Value T4_65186 = c[2]; 
Value P14_65187 = ({ const Value t149432[] = {K_65184, T4_65186}; call(G.small5_2154, undefined, t149432, uint32_t(2)); });
(void)({ const Value t149433 = P14_65187; ({ const Value t149434[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)}), listed({Value(0.4), Value(2.3)})})}), ({ const Value t149435 = T4_65186; ({ const Value t149436[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t149435, NM(134), SITE(99302), t149436, uint32_t(1)); }); }), Value(1.6)}; invoke(t149433, NM(205), SITE(99303), t149434, uint32_t(3)); }); });
(void)({ const Value t149437 = P14_65187; ({ const Value t149438[] = {Value((-0.9)), Value(0.0), Value(1.8), Value(0.14), ({ const Value t149439 = T4_65186; ({ const Value t149440[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t149439, NM(134), SITE(99304), t149440, uint32_t(1)); }); })}; invoke(t149437, NM(204), SITE(99305), t149438, uint32_t(5)); }); });
if ((less(get(get(K_65184, NM(190), SITE(99306)), NM(179), SITE(99307)), Value(0.5), 0) && less(get(get(K_65184, NM(91), SITE(99308)), NM(70), SITE(99309)), Value(20.0), 1))) {
{
(void)({ const Value t149441[] = {K_65184, add(get(q2_65185, NM(81), SITE(99310)), Value(0.3)), get(q2_65185, NM(74), SITE(99311)), get(q2_65185, NM(78), SITE(99312)), made(SHAPE(1665), {TX(48), listed({Value(0.04), Value((0.3 + (0.04 * std::sin((num(get(K_65184, NM(94), SITE(99313))) * 6.0)))))})})}; call(G.swim_2160, undefined, t149441, uint32_t(5)); });
(void)({ const Value t149442 = P14_65187; ({ const Value t149443[] = {({ const Value t149444 = global(NM(126), SITE(99314)); ({ const Value t149445[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w10556, "", 2, {K_65184, q2_65185}, 2))}; invoke(t149444, NM(127), SITE(99315), t149445, uint32_t(2)); }); }), ({ const Value t149446 = K_65184; ({ const Value t149447[] = {G.WHITE15_2142, Value(0.5)}; invoke(t149446, NM(188), SITE(99316), t149447, uint32_t(2)); }); }), Value(0.8)}; invoke(t149442, NM(205), SITE(99317), t149443, uint32_t(3)); }); });
}
}
return undefined;
}
// function 77541
Value w10582(const Call& c) { (void)c;   const Value T4_65349 = c.fn->held_()[0];  Value q22_65357 = c[0]; 
return ({ const Value t149949 = T4_65349; ({ const Value t149950[] = {q22_65357}; invoke(t149949, NM(134), SITE(99666), t149950, uint32_t(1)); }); });
}
// vulturemeal 77564
Value w10585(const Call& c) { Globals& G = *now_; (void)c;     Value K_65378 = c[0]; Value q2_65379 = c[1]; Value T4_65380 = c[2]; 
{ double j_65381 = 0.0;
for (; (j_65381 < 4.0); (j_65381 = (j_65381 + 1.0))) {
{
Value P14_65382 = ({ const Value t149987[] = {K_65378, ({ Value t149989 = get(T4_65380, NM(0), SITE(99695)); add(t149989, Value(({ double t149988 = ((j_65381 - 1.5) * 0.8); (t149988 * num(get(T4_65380, NM(191), SITE(99696)))); }))); }), get(T4_65380, NM(33), SITE(99697)), get(T4_65380, NM(191), SITE(99698)), get(T4_65380, NM(196), SITE(99699)), Value((truthy(double(i32(j_65381) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen4_1916, undefined, t149987, uint32_t(6)); }); double peck_65383 = (Jmax(0.0, std::sin(({ double t149990 = (num(get(K_65378, NM(94), SITE(99700))) * 2.0); (t149990 + (j_65381 * 2.0)); }))) * 0.2);
(void)({ const Value t149991 = P14_65382; ({ const Value t149992[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_65383))})})}), ({ const Value t149993 = T4_65380; ({ const Value t149994[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t149993, NM(134), SITE(99701), t149994, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T4_65380, NM(191), SITE(99702))))))}; invoke(t149991, NM(205), SITE(99703), t149992, uint32_t(3)); }); });
(void)({ const Value t149995 = P14_65382; ({ const Value t149996[] = {Value(0.38), Value((0.52 - peck_65383)), Value(0.06), ({ const Value t149997 = T4_65380; ({ const Value t149998[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t149997, NM(134), SITE(99704), t149998, uint32_t(1)); }); }), Value(false)}; invoke(t149995, NM(207), SITE(99705), t149996, uint32_t(5)); }); });
(void)({ const Value t149999 = P14_65382; ({ const Value t150000[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_65383))}), listed({Value(0.52), Value((0.45 - peck_65383))})})}), ({ const Value t150001 = T4_65380; ({ const Value t150002[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t150001, NM(134), SITE(99706), t150002, uint32_t(1)); }); }), Value(1.1)}; invoke(t149999, NM(205), SITE(99707), t150000, uint32_t(3)); }); });
(void)({ const Value t150003 = P14_65382; ({ const Value t150004[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t150005 = T4_65380; ({ const Value t150006[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t150005, NM(134), SITE(99708), t150006, uint32_t(1)); }); })}; invoke(t150003, NM(456), SITE(99709), t150004, uint32_t(2)); }); });
(void)({ const Value t150007 = P14_65382; ({ const Value t150008[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T4_65380, NM(196), SITE(99710))}; invoke(t150007, NM(205), SITE(99711), t150008, uint32_t(2)); }); });
}
} }
return undefined;
}
// cranes 77640
Value w10597(const Call& c) { (void)c;     Value K_65442 = c[0]; Value q2_65443 = c[1]; Value T4_65444 = c[2]; 
double n3_65445 = (2.0 + double(i32((num(({ const Value t150194 = T4_65444; ({ const Value t150195[] = {Value(1.0)}; invoke(t150194, NM(97), SITE(99829), t150195, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_65446 = 0.0;
for (; (j_65446 < n3_65445); (j_65446 = (j_65446 + 1.0))) {
(void)({ const Value t150197 = K_65442; ({ const Value t150198[] = {TX(7554), ({ Value t150201 = ({ Value t150199 = get(q2_65443, NM(81), SITE(99830)); add(t150199, Value((j_65446 * 1.7))); }); add(t150201, Value((0.4 * std::sin(({ double t150200 = (num(get(K_65442, NM(94), SITE(99831))) * 0.25); (t150200 + j_65446); }))))); }), ({ Value t150202 = get(q2_65443, NM(74), SITE(99832)); add(t150202, Value((0.6 * j_65446))); }), made(SHAPE(1474), {Value((less(({ const Value t150203 = T4_65444; ({ const Value t150204[] = {Value(2.0)}; invoke(t150203, NM(97), SITE(99833), t150204, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7555)})}; invoke(t150197, NM(914), SITE(99834), t150198, uint32_t(4)); }); });
} }
if (less(({ const Value t150205 = T4_65444; ({ const Value t150206[] = {Value(5.0)}; invoke(t150205, NM(97), SITE(99835), t150206, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t150207 = K_65442; ({ const Value t150208[] = {TX(546), add(get(q2_65443, NM(81), SITE(99836)), Value(0.8)), Value((num(get(q2_65443, NM(74), SITE(99837))) - 0.3)), made(SHAPE(1669), {Value(1.0), TX(1150), Value(0.5)})}; invoke(t150207, NM(914), SITE(99838), t150208, uint32_t(4)); }); });
}
return undefined;
}
// levOf 78229
Value w10647(const Call& c) { (void)c;     Value K_65706 = c[0]; Value X_65707 = c[1]; 
return ({ Value t150826 = ({ const Value t150823 = ({ const Value t150822 = ({ Value t150815; t150815 = ({ const Value t150817 = get(({ Value t150816 = get(K_65706, NM(344), SITE(100218)); element(t150816, get(K_65706, NM(345), SITE(100219))); }), NM(394), SITE(100220)); if (t150817.none()) goto L150814; get(t150817, NM(395), SITE(100221)); }); L150814: t150815; }); truthy(t150822) ? t150822 : ({ Value t150819; t150819 = ({ const Value t150821 = get(({ Value t150820 = get(K_65706, NM(344), SITE(100222)); element(t150820, get(K_65706, NM(347), SITE(100223))); }), NM(394), SITE(100224)); if (t150821.none()) goto L150818; get(t150821, NM(395), SITE(100225)); }); L150818: t150819; }); }); truthy(t150823) ? t150823 : Value(0.0); }); add(t150826, Value(Jmax(0.0, (num(({ const Value t150824 = get(K_65706, NM(90), SITE(100226)); ({ const Value t150825[] = {X_65707}; invoke(t150824, NM(338), SITE(100227), t150825, uint32_t(1)); }); })) - 5.5)))); });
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
// f3 79175
Value f10690(Value q2_66012, Value mat5_66005) { 
return ({ const Value t151824[] = {q2_66012}; call(mat5_66005, undefined, t151824, uint32_t(1)); });
}
// day14 80552
Value w10832(const Call& c) { (void)c;     Value e_66913 = c[0]; 
return Value(less(get(e_66913, NM(179), SITE(102273)), Value(0.6), 0));
}
// fair3 80603
Value w10838(const Call& c) { Globals& G = *now_; (void)c;     Value e_66920 = c[0]; 
return ({ const Value t154608 = ({ const Value t154607 = ({ const Value t154606[] = {e_66920}; call(G.day15_2292, undefined, t154606, uint32_t(1)); }); !truthy(t154607) ? t154607 : Value(less(get(get(e_66920, NM(91), SITE(102281)), NM(69), SITE(102282)), Value(0.15), 0)); }); !truthy(t154608) ? t154608 : Value(less(get(get(e_66920, NM(91), SITE(102283)), NM(159), SITE(102284)), Value(0.85), 0)); });
}
// locksNear 81566
Value w10907(const Call& c) { Globals& G = *now_; (void)c;     Value w_67056 = c[0]; Value a2_67057 = c[1]; Value b_67058 = c[2]; 
Value out7_67059 = Value(array());
Value was_67060 = null;
for (Walk t154739(listed({a2_67057, Value((num(add(a2_67057, b_67058)) / 2.0)), b_67058})); t154739.next();) { Value s2_67061 = t154739.now();
{
Value l_67062 = ({ const Value t154740[] = {w_67056, s2_67061}; call(G.spot2_2321, undefined, t154740, uint32_t(2)); });
if (truthy(({ const Value t154741 = l_67062; !truthy(t154741) ? t154741 : Value(!equal(l_67062, was_67060)); }))) {
{
for (Walk t154742(l_67062); t154742.next();) { Value q2_67063 = t154742.now();
if (((less(get(q2_67063, NM(169), SITE(102395)), a2_67057, 1) && less(get(q2_67063, NM(100), SITE(102396)), b_67058, 0)) && !truthy(({ const Value t154743 = out7_67059; ({ const Value t154744[] = {q2_67063}; invoke(t154743, NM(241), SITE(102397), t154744, uint32_t(1)); }); })))) {
(void)({ const Value t154745 = out7_67059; ({ const Value t154746[] = {q2_67063}; invoke(t154745, NM(5), SITE(102398), t154746, uint32_t(1)); }); });
}
}
}
}
(void)(was_67060 = l_67062);
}
}
return out7_67059;
}
// mixc2 81936
Value w10944(const Call& c) { Globals& G = *now_; (void)c;     Value a2_67193 = c[0]; Value b_67194 = c[1]; Value t_67195 = c[2]; 
return listed({({ const Value t154950[] = {element(a2_67193, 0.0), element(b_67194, 0.0), t_67195}; call(G.mix_26, undefined, t154950, uint32_t(3)); }), ({ const Value t154951[] = {element(a2_67193, 1.0), element(b_67194, 1.0), t_67195}; call(G.mix_26, undefined, t154951, uint32_t(3)); }), ({ const Value t154952[] = {element(a2_67193, 2.0), element(b_67194, 2.0), t_67195}; call(G.mix_26, undefined, t154952, uint32_t(3)); })});
}
// on 81958
Value w10947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_67201 = c[0]; Value t154959 = c[1]; if (t154959.undef()) t154959 = Value(1.0); Value a2_67202 = t154959; Value t154960 = c[2]; if (t154960.undef()) t154960 = Value(0.3); Value idle5_67203 = t154960; 
return ({ const Value t154961[] = {(truthy(get(self, NM(86), SITE(102573))) ? v_67201 : ({ const Value t154962[] = {G.GLASS3_2366, v_67201, idle5_67203}; call(G.mixc2_2356, undefined, t154962, uint32_t(3)); })), a2_67202}; call(G.css2_2355, undefined, t154961, uint32_t(2)); });
}
// beds 82839
Value w11052(const Call& c) { (void)c;     Value E2_67784 = c[0]; 
for (Walk t156160(listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.0), Value(0.9)}), listed({Value(0.0), Value((-0.3))})})); t156160.next();) { const Value t156161 = listOf(t156160.now()); Value e_67785 = element(t156161, 0.0); Value dz_67786 = element(t156161, 1.0);
(void)({ const Value t156162 = E2_67784; ({ const Value t156163[] = {TX(7710), e_67785, dz_67786, Value(3.6), Value(1.6), Value(double(i32(num(add(add(Value((num(get(E2_67784, NM(78), SITE(103096))) * 3.0)), e_67785), Value(9.0)))) & i32(3.0)))}; invoke(t156162, NM(421), SITE(103097), t156163, uint32_t(6)); }); });
}
if (less(get(E2_67784, NM(891), SITE(103098)), Value(0.3), 1)) {
{
(void)({ const Value t156164 = E2_67784; ({ const Value t156165[] = {Value(1.0), Value((-1.2)), made(SHAPE(1690), {(truthy(double(i32(num(get(E2_67784, NM(78), SITE(103099)))) & i32(1.0))) ? TX(770) : TX(6239)), Value(2.0), TX(731), Value(1.0), Value(0.0)}), Value(0.3)}; invoke(t156164, NM(877), SITE(103100), t156165, uint32_t(4)); }); });
if (less(({ const Value t156166 = E2_67784; ({ const Value t156167[] = {Value(3.0)}; invoke(t156166, NM(97), SITE(103101), t156167, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t156168 = E2_67784; ({ const Value t156169[] = {Value(2.0), Value(3.6), made(SHAPE(1691), {TX(743), Value((-1.0)), Value(0.0)}), Value(0.3)}; invoke(t156168, NM(877), SITE(103102), t156169, uint32_t(4)); }); });
}
}
}
return undefined;
}
// hx5 83255
Value w11092(const Call& c) { (void)c;     Value s2_67933 = c[0]; 
return ({ const Value t156581 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t156582[] = {Value(function(w11093, "", 1, {s2_67933}, 2))}; invoke(t156581, NM(41), SITE(103406), t156582, uint32_t(1)); }); });
}
// bystander 86079
Value w11221(const Call& c) { Globals& G = *now_; (void)c;     Value i_68331 = c[0]; Value B8_68332 = c[1]; 
return ({ const Value t157345[] = {B8_68332, Value(function(w11222, "", 1, {i_68331, B8_68332}, 2))}; call(G.onto3_2511, undefined, t157345, uint32_t(2)); });
}
// function 86145
Value w11229(const Call& c) { Globals& G = *now_; (void)c;   const Value k_68371 = c.fn->held_()[0]; const double wm_68373 = num(c.fn->held_()[1]); const double hm_68372 = num(c.fn->held_()[2]); Box* e_68366 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B8_68374 = c[0]; 
return ({ const Value t157452 = G.TOWER2_2374; const Value t157453 = element(t157452, k_68371); ({ const Value t157454[] = {B8_68374, Value(wm_68373), Value(hm_68372), Value((11.0 + Jmod(num(e_68366->v), 5.0)))}; call(t157453, t157452, t157454, uint32_t(4)); }); });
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
// function 89172
Value w11471(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_69755 = c.fn->held_()[0];  Value K2_69763 = c[0]; 
return ({ const Value t160780[] = {K2_69763, ({ const Value t160781 = P14_69755; ({ const Value t160782[] = {Value(0.0)}; invoke(t160781, NM(76), SITE(105801), t160782, uint32_t(1)); }); }), ({ const Value t160783 = P14_69755; ({ const Value t160784[] = {Value(0.0)}; invoke(t160783, NM(198), SITE(105802), t160784, uint32_t(1)); }); }), get(P14_69755, NM(191), SITE(105803)), get(P14_69755, NM(196), SITE(105804))}; call(G.pen5_2630, undefined, t160780, uint32_t(5)); });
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
// pumpAt 93683
Value w11766(const Call& c) { Globals& G = *now_; (void)c;     Value K_71699 = c[0]; Value i_71700 = c[1]; Value B8_71701 = c[2]; Value T4_71702 = c[3]; Value x_71703 = c[4]; Value on13_71704 = c[5]; Value at11_71705 = c[6]; 
Value P14_71706 = ({ const Value t165885[] = {K_71699, ({ const Value t165886 = B8_71701; ({ const Value t165887[] = {x_71703}; invoke(t165886, NM(76), SITE(108534), t165887, uint32_t(1)); }); }), ({ const Value t165888 = B8_71701; ({ const Value t165889[] = {Value(0.0), x_71703}; invoke(t165888, NM(198), SITE(108535), t165889, uint32_t(2)); }); }), get(B8_71701, NM(191), SITE(108536)), get(T4_71702, NM(196), SITE(108537))}; call(G.pen5_2630, undefined, t165885, uint32_t(5)); }); double y_71707 = 4.86; double sw_71708 = (0.03 * std::sin(num(add(Value((num(get(K_71699, NM(94), SITE(108538))) * 1.1)), x_71703)))); double low9_71709 = (truthy(at11_71705) ? 1.25 : 2.0);
(void)({ const Value t165890 = P14_71706; ({ const Value t165891[] = {Value((-0.62)), Value((y_71707 - 0.42)), Value(1.24), Value(0.42), ({ const Value t165892 = K_71699; ({ const Value t165893[] = {({ const Value t165894 = T4_71702; ({ const Value t165895[] = {listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t165894, NM(601), SITE(108539), t165895, uint32_t(1)); }); })}; invoke(t165892, NM(188), SITE(108540), t165893, uint32_t(1)); }); })}; invoke(t165890, NM(204), SITE(108541), t165891, uint32_t(5)); }); });
(void)({ const Value t165896 = G.HOSE_2809; ({ const Value t165897[] = {Value(function(w11767, "", 2, {at11_71705, Value(low9_71709), P14_71706, Value(y_71707), Value(sw_71708), K_71699, T4_71702}, 2))}; invoke(t165896, NM(12), SITE(108542), t165897, uint32_t(1)); }); });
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
// sheet2 96276
Value w11965(const Call& c) { Globals& G = *now_; (void)c;      
Value k_72575 = ({ const Value t167256 = global(NM(30), SITE(109485)); ({ const Value t167257[] = {TX(303)}; invoke(t167256, NM(591), SITE(109486), t167257, uint32_t(1)); }); });
(void)({ const double t167259 = ({ const double t167258 = G.CELL9_2948; set(k_72575, NM(338), Value(t167258), SITE(109487)); t167258; }); set(k_72575, NM(51), Value(t167259), SITE(109488)); t167259; });
return ({ const Value t167260 = k_72575; ({ const Value t167261[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t167260, NM(592), SITE(109489), t167261, uint32_t(2)); }); });
}
// h4 96443
Value f11989(Value d0_72689, Value p_72682, Value side7_72683, Value sc_72660) { 
return (less(d0_72689, Value(0.6), 0) ? Value((num(get(p_72682, NM(176), SITE(109713))) - 0.02)) : (less(side7_72683, Value(0.0), 0) ? ({ const Value t167592 = sc_72660; ({ const Value t167593[] = {get(p_72682, NM(81), SITE(109714)), add(add(Value(30.0), get(p_72682, NM(1628), SITE(109715))), d0_72689)}; invoke(t167592, NM(37), SITE(109716), t167593, uint32_t(2)); }); }) : ({ const Value t167594 = sc_72660; ({ const Value t167595[] = {get(p_72682, NM(81), SITE(109717)), add(Value(35.6), d0_72689)}; invoke(t167594, NM(264), SITE(109718), t167595, uint32_t(2)); }); })));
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
// taper2 97878
Value w12284(const Call& c) { Globals& G = *now_; (void)c;     Value r_74151 = c[0]; 
Value g_74152 = ({ const Value t169605[] = {get(r_74151, NM(571), SITE(111183)), ({ Value t169606 = get(r_74151, NM(598), SITE(111184)); add(t169606, Value((0.3 * num(get(r_74151, NM(155), SITE(111185)))))); })}; call(G.span5_2980, undefined, t169605, uint32_t(2)); });
return ({ const Value t169609 = g_74152; !truthy(t169609) ? t169609 : Value(({ double t169608 = ({ Value t169607 = element(g_74152, 1.0); (num(t169607) - num(element(g_74152, 0.0))); }); (t169608 < (0.96 * num(get(r_74151, NM(32), SITE(111186))))); })); });
}
// canopy2 99917
Value w12366(const Call& c) { (void)c;      
Value c2_74416 = ({ const Value t170211 = global(NM(30), SITE(111529)); ({ const Value t170212[] = {TX(303)}; invoke(t170211, NM(591), SITE(111530), t170212, uint32_t(1)); }); });
(void)({ const double t170214 = ({ const double t170213 = 256.0; set(c2_74416, NM(338), Value(t170213), SITE(111531)); t170213; }); set(c2_74416, NM(51), Value(t170214), SITE(111532)); t170214; });
Value x_74417 = ({ const Value t170215 = c2_74416; ({ const Value t170216[] = {TX(304)}; invoke(t170215, NM(592), SITE(111533), t170216, uint32_t(1)); }); }); double n3_74418 = 12.0;
{ double i_74420 = 0.0;
for (; (i_74420 < n3_74418); (i_74420 = (i_74420 + 1.0))) {
{
double a2_74421 = (((i_74420 / n3_74418) * M_PI) * 2.0); double b_74422 = ((((i_74420 + 1.0) / n3_74418) * M_PI) * 2.0);
(void)({ const Value t170218 = x_74417; invoke(t170218, NM(132), SITE(111534), nullptr, uint32_t(0)); });
(void)({ const Value t170219 = x_74417; ({ const Value t170220[] = {Value((128.0 + (std::cos(a2_74421) * 14.0))), Value((128.0 + (std::sin(a2_74421) * 14.0)))}; invoke(t170219, NM(139), SITE(111535), t170220, uint32_t(2)); }); });
(void)({ const Value t170221 = x_74417; ({ const Value t170222[] = {Value((128.0 + (std::cos(a2_74421) * 118.0))), Value((128.0 + (std::sin(a2_74421) * 118.0)))}; invoke(t170221, NM(138), SITE(111536), t170222, uint32_t(2)); }); });
double e_74423 = ((a2_74421 + b_74422) / 2.0);
(void)({ const Value t170223 = x_74417; ({ const Value t170224[] = {Value((128.0 + (std::cos(e_74423) * 110.0))), Value((128.0 + (std::sin(e_74423) * 110.0))), Value((128.0 + (std::cos(b_74422) * 118.0))), Value((128.0 + (std::sin(b_74422) * 118.0)))}; invoke(t170223, NM(322), SITE(111537), t170224, uint32_t(4)); }); });
(void)({ const Value t170225 = x_74417; ({ const Value t170226[] = {Value((128.0 + (std::cos(b_74422) * 14.0))), Value((128.0 + (std::sin(b_74422) * 14.0)))}; invoke(t170225, NM(138), SITE(111538), t170226, uint32_t(2)); }); });
(void)({ const Value t170227 = x_74417; invoke(t170227, NM(137), SITE(111539), nullptr, uint32_t(0)); });
(void)({ const Value t170228 = (truthy(double(i32(i_74420) & i32(1.0))) ? TX(7986) : TX(7987)); set(x_74417, NM(49), t170228, SITE(111540)); t170228; });
(void)({ const Value t170229 = x_74417; invoke(t170229, NM(134), SITE(111541), nullptr, uint32_t(0)); });
(void)({ const Value t170230 = TX(7988); set(x_74417, NM(131), t170230, SITE(111542)); t170230; });
(void)({ const double t170231 = 2.0; set(x_74417, NM(135), Value(t170231), SITE(111543)); t170231; });
(void)({ const Value t170232 = x_74417; invoke(t170232, NM(136), SITE(111544), nullptr, uint32_t(0)); });
}
} }
Value g_74419 = ({ const Value t170233 = x_74417; ({ const Value t170234[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t170233, NM(236), SITE(111545), t170234, uint32_t(6)); }); });
(void)({ const Value t170235 = g_74419; ({ const Value t170236[] = {Value(0.0), TX(1427)}; invoke(t170235, NM(226), SITE(111546), t170236, uint32_t(2)); }); });
(void)({ const Value t170237 = g_74419; ({ const Value t170238[] = {Value(1.0), TX(7989)}; invoke(t170237, NM(226), SITE(111547), t170238, uint32_t(2)); }); });
(void)({ const Value t170239 = TX(7990); set(x_74417, NM(273), t170239, SITE(111548)); t170239; });
(void)({ const Value t170240 = g_74419; set(x_74417, NM(49), t170240, SITE(111549)); t170240; });
(void)({ const Value t170241 = x_74417; ({ const Value t170242[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t170241, NM(235), SITE(111550), t170242, uint32_t(4)); }); });
(void)({ const Value t170243 = TX(98); set(x_74417, NM(273), t170243, SITE(111551)); t170243; });
(void)({ const Value t170244 = TX(7991); set(x_74417, NM(49), t170244, SITE(111552)); t170244; });
(void)({ const Value t170245 = x_74417; ({ const Value t170246[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t170245, NM(235), SITE(111553), t170246, uint32_t(4)); }); });
return c2_74416;
}
// leafy 100225
Value w12402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74588 = c[0]; 
const Value t170588 = listOf(({ const Value t170586 = get(self, NM(32), SITE(111848)); ({ const Value t170587[] = {X_74588}; invoke(t170586, NM(373), SITE(111849), t170587, uint32_t(1)); }); })); Value a2_74589 = element(t170588, 0.0); Value b_74590 = element(t170588, 1.0); Value t_74591 = element(t170588, 2.0); Value A3_74592 = get(element(get(get(self, NM(62), SITE(111850)), NM(344), SITE(111851)), a2_74589), NM(625), SITE(111852)); Value B8_74593 = get(element(get(get(self, NM(62), SITE(111853)), NM(344), SITE(111854)), b_74590), NM(625), SITE(111855)); Value F6_74594 = (less(t_74591, Value(0.5), 0) ? ({ const Value t170589 = A3_74592; truthy(t170589) ? t170589 : B8_74593; }) : ({ const Value t170590 = B8_74593; truthy(t170590) ? t170590 : A3_74592; }));
return (truthy(F6_74594) ? ({ const Value t170591 = self; ({ const Value t170592[] = {element(F6_74594, 2.0)}; invoke(t170591, NM(907), SITE(111856), t170592, uint32_t(1)); }); }) : listed({Value(62.0), Value(86.0), Value(54.0)}));
}
// X_ 100648
double f12489(double i_75030, Value slot_75031) { 
return ((i_75030 + 0.3) * num(slot_75031));
}
// relight 100780
Value w12512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t171783(({ const Value t171784 = get(self, NM(173), SITE(112933)); invoke(t171784, NM(1114), SITE(112934), nullptr, uint32_t(0)); })); t171783.next();) { Value q2_75171 = t171783.now();
for (Walk t171785(get(q2_75171, NM(413), SITE(112935))); t171785.next();) { Value i_75172 = t171785.now();
if (truthy(get(i_75172, NM(825), SITE(112936)))) {
(void)({ const Value t171789 = ({ const bool t171788 = !equal(get(i_75172, NM(9), SITE(112937)), TX(645)); t171788 ? Value(t171788) : ({ const Value t171786 = get(self, NM(291), SITE(112938)); ({ const Value t171787[] = {i_75172}; invoke(t171786, NM(2228), SITE(112939), t171787, uint32_t(1)); }); }); }); set(i_75172, NM(359), t171789, SITE(112940)); t171789; });
}
}
}
for (Walk t171790(({ const Value t171791 = get(self, NM(429), SITE(112941)); invoke(t171791, NM(1114), SITE(112942), nullptr, uint32_t(0)); })); t171790.next();) { Value q2_75173 = t171790.now();
if (truthy(get(q2_75173, NM(825), SITE(112943)))) {
(void)({ const bool t171792 = true; set(q2_75173, NM(359), Value(t171792), SITE(112944)); t171792; });
}
}
return undefined;
}
// W6 100996
Value w12543(const Call& c) { (void)c;     Value X_75372 = c[0]; Value o_75373 = c[1]; 
return listed({Value(Jmod(num(X_75372), 4000.0)), o_75373});
}
// nose 102972
Value w12680(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76063 = c[0]; 
Value d_76064 = ({ const Value t173631[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx_3162, undefined, t173631, uint32_t(5)); });
(void)({ const Value t173632[] = {P14_76063, d_76064, Value(50.0), Value(72.0)}; call(G.hole2_3187, undefined, t173632, uint32_t(4)); });
(void)({ const Value t173633[] = {P14_76063, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(2318), Value(0.5)}; call(G.slats_3186, undefined, t173633, uint32_t(8)); });
(void)({ const Value t173634 = P14_76063; ({ const Value t173635[] = {d_76064, Value(1.0), TX(1407), Value(0.8)}; invoke(t173634, NM(156), SITE(114719), t173635, uint32_t(4)); }); });
(void)f4035(P14_76063, TX(166), Value(58.0), 61.0, 8.4, TX(1407), undefined);
(void)({ const Value t173636 = P14_76063; ({ const Value t173637[] = {TX(1711), ({ const Value t173638[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx_3162, undefined, t173638, uint32_t(5)); })}; invoke(t173636, NM(217), SITE(114720), t173637, uint32_t(2)); }); });
(void)({ const Value t173639 = P14_76063; ({ const Value t173640[] = {({ const Value t173641[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3162, undefined, t173641, uint32_t(4)); }), TX(2304)}; invoke(t173639, NM(169), SITE(114721), t173640, uint32_t(2)); }); });
return undefined;
}
// face 103341
Value w12706(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76116 = c[0]; 
Value k_76117 = ({ const Value t173960 = get(get(P14_76116, NM(80), SITE(114815)), NM(533), SITE(114816)); truthy(t173960) ? t173960 : TX(261); }); Value c2_76118 = element(made(SHAPE(1862), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)})}), k_76117);
if (truthy(c2_76118)) {
(void)({ const Value t173961 = P14_76116; ({ const Value t173962[] = {TX(8055), c2_76118, Value(0.95)}; invoke(t173961, NM(169), SITE(114817), t173962, uint32_t(3)); }); });
}
if (equal(k_76117, TX(276))) {
(void)({ const Value t173963[] = {P14_76116, G.WAGON_3192, listed({listed({Value(18.0), Value(53.0), c2_76118})})}; call(G.livery_3195, undefined, t173963, uint32_t(3)); });
}
return undefined;
}
// spare 103537
Value w12723(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76162 = c[0]; Value x_76163 = c[1]; Value y_76164 = c[2]; Value r_76165 = c[3]; Value t174122 = c[4]; if (t174122.undef()) t174122 = TX(2336); Value hub2_76166 = t174122; 
(void)({ const Value t174123 = P14_76162; ({ const Value t174124[] = {({ const Value t174125[] = {x_76163, y_76164, r_76165}; call(G.ov_3163, undefined, t174125, uint32_t(3)); }), TX(2338)}; invoke(t174123, NM(154), SITE(114867), t174124, uint32_t(2)); }); });
(void)({ const Value t174126 = P14_76162; ({ const Value t174127[] = {({ const Value t174128[] = {x_76163, y_76164, Value((num(r_76165) * 0.97))}; call(G.ov_3163, undefined, t174128, uint32_t(3)); }), Value(0.8), TX(1408), Value(0.8)}; invoke(t174126, NM(156), SITE(114868), t174127, uint32_t(4)); }); });
(void)({ const Value t174129 = P14_76162; ({ const Value t174130[] = {({ const Value t174131[] = {x_76163, y_76164, Value((num(r_76165) * 0.8))}; call(G.ov_3163, undefined, t174131, uint32_t(3)); }), Value(0.7), TX(1408), Value(0.7)}; invoke(t174129, NM(156), SITE(114869), t174130, uint32_t(4)); }); });
(void)({ const Value t174132 = P14_76162; ({ const Value t174133[] = {({ const Value t174134[] = {x_76163, y_76164, Value((num(r_76165) * 0.6))}; call(G.ov_3163, undefined, t174134, uint32_t(3)); }), hub2_76166}; invoke(t174132, NM(154), SITE(114870), t174133, uint32_t(2)); }); });
(void)({ const Value t174135 = P14_76162; ({ const Value t174136[] = {({ const Value t174137[] = {x_76163, y_76164, Value((num(r_76165) * 0.6))}; call(G.ov_3163, undefined, t174137, uint32_t(3)); }), Value((num(y_76164) - (num(r_76165) * 0.6))), add(y_76164, Value((num(r_76165) * 0.6))), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t174135, NM(192), SITE(114871), t174136, uint32_t(4)); }); });
(void)({ const Value t174138 = P14_76162; ({ const Value t174139[] = {({ const Value t174140[] = {x_76163, y_76164, Value((num(r_76165) * 0.2))}; call(G.ov_3163, undefined, t174140, uint32_t(3)); }), TX(2304)}; invoke(t174138, NM(154), SITE(114872), t174139, uint32_t(2)); }); });
{ double i_76167 = 0.0;
for (; (i_76167 < 5.0); (i_76167 = (i_76167 + 1.0))) {
{
double a2_76168 = ((i_76167 * 1.2566) + 0.3);
(void)({ const Value t174142 = P14_76162; ({ const Value t174143[] = {({ const Value t174144[] = {add(x_76163, Value(((std::cos(a2_76168) * num(r_76165)) * 0.34))), add(y_76164, Value(((std::sin(a2_76168) * num(r_76165)) * 0.34))), Value((num(r_76165) * 0.055))}; call(G.ov_3163, undefined, t174144, uint32_t(3)); }), TX(1408), Value(0.8)}; invoke(t174142, NM(154), SITE(114873), t174143, uint32_t(3)); }); });
}
} }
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
// lid 104465
Value w12787(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76320 = c[0]; 
(void)({ const Value t175258 = P14_76320; ({ const Value t175259[] = {({ const Value t175260[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3162, undefined, t175260, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t175258, NM(154), SITE(115178), t175259, uint32_t(3)); }); });
(void)({ const Value t175261 = P14_76320; ({ const Value t175262[] = {({ const Value t175263[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3162, undefined, t175263, uint32_t(4)); }), TX(2349), Value(0.6)}; invoke(t175261, NM(154), SITE(115179), t175262, uint32_t(3)); }); });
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
// back 106801
Value w12959(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76755 = c[0]; 
(void)({ const Value t177859 = P14_76755; ({ const Value t177860[] = {({ const Value t177861[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3162, undefined, t177861, uint32_t(4)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t177859, NM(154), SITE(115998), t177860, uint32_t(2)); }); });
(void)({ const Value t177862 = P14_76755; ({ const Value t177863[] = {({ const Value t177864[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3162, undefined, t177864, uint32_t(4)); }), Value(60.0), Value(101.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t177862, NM(192), SITE(115999), t177863, uint32_t(4)); }); });
(void)({ const Value t177865 = P14_76755; ({ const Value t177866[] = {({ const Value t177867[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(64.0)}; call(G.bx_3162, undefined, t177867, uint32_t(4)); }), TX(2317)}; invoke(t177865, NM(154), SITE(116000), t177866, uint32_t(2)); }); });
(void)({ const Value t177868 = P14_76755; ({ const Value t177869[] = {({ const Value t177870[] = {Value(46.0), Value(60.0), Value(49.0), Value(99.0), Value(1.0)}; call(G.bx_3162, undefined, t177870, uint32_t(5)); }), TX(1407)}; invoke(t177868, NM(169), SITE(116001), t177869, uint32_t(2)); }); });
(void)({ const Value t177871 = P14_76755; ({ const Value t177872[] = {({ const Value t177873[] = {Value(52.0), Value(44.0), Value(85.0), Value(48.0)}; call(G.bx_3162, undefined, t177873, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t177871, NM(169), SITE(116002), t177872, uint32_t(3)); }); });
(void)({ const Value t177874[] = {P14_76755, listed({listed({Value(62.0), Value(66.0)}), listed({Value(85.0), Value(66.0)}), listed({Value(84.6), Value(92.0)}), listed({Value(64.0), Value(92.0)})}), TX(8295), Value(true), Value(1.8), TX(1407)}; call(G.lam_5878, undefined, t177874, uint32_t(6)); });
Value st4_76756 = ({ const Value t177875[] = {Value((-50.0)), Value(40.0), Value(50.0), Value(47.0), Value(1.0)}; call(G.bx_3162, undefined, t177875, uint32_t(5)); });
(void)({ const Value t177876 = P14_76755; ({ const Value t177877[] = {st4_76756, TX(2336)}; invoke(t177876, NM(154), SITE(116003), t177877, uint32_t(2)); }); });
(void)({ const Value t177878 = P14_76755; ({ const Value t177879[] = {st4_76756, Value(40.0), Value(47.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t177878, NM(192), SITE(116004), t177879, uint32_t(4)); }); });
{ double x_76757 = 6.0;
for (; (x_76757 < 50.0); (void)(x_76757 = (x_76757 + 8.0))) {
(void)({ const Value t177881 = P14_76755; ({ const Value t177882[] = {glue({TX(2295), Value(x_76757), TX(8296), Value(x_76757), TX(8297)}), Value(0.8), TX(1408), Value(0.5)}; invoke(t177881, NM(1709), SITE(116005), t177882, uint32_t(4)); }); });
} }
(void)({ const Value t177883 = P14_76755; ({ const Value t177884[] = {TX(8298), Value(2.6), TX(2336), Value(1.0)}; invoke(t177883, NM(1709), SITE(116006), t177884, uint32_t(4)); }); });
(void)({ const Value t177885 = P14_76755; ({ const Value t177886[] = {({ const Value t177887[] = {Value((-46.0)), Value(27.0), Value(46.0), Value(31.0), Value(1.0)}; call(G.bx_3162, undefined, t177887, uint32_t(5)); }), TX(2336)}; invoke(t177885, NM(154), SITE(116007), t177886, uint32_t(2)); }); });
(void)({ const Value t177888 = P14_76755; ({ const Value t177889[] = {Value((-66.0)), Value(55.0), Value(26.0), Value(11.0)}; invoke(t177888, NM(542), SITE(116008), t177889, uint32_t(4)); }); });
(void)({ const Value t177890 = P14_76755; ({ const Value t177891[] = {TX(8299), Value(2.6), TX(1407), Value(1.0)}; invoke(t177890, NM(1709), SITE(116009), t177891, uint32_t(4)); }); });
(void)({ const Value t177892 = P14_76755; ({ const Value t177893[] = {TX(8300), Value(0.7), TX(1408), Value(0.5)}; invoke(t177892, NM(1709), SITE(116010), t177893, uint32_t(4)); }); });
(void)({ const Value t177894[] = {P14_76755, Value((-56.0)), Value(32.0), Value(2.6)}; call(G.pipe2_3177, undefined, t177894, uint32_t(4)); });
return undefined;
}
// face 107031
Value w12975(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76795 = c[0]; 
(void)({ const Value t178117 = P14_76795; ({ const Value t178118[] = {({ const Value t178119[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3162, undefined, t178119, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178117, NM(154), SITE(116086), t178118, uint32_t(3)); }); });
return undefined;
}
// first 107660
Value w13036(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76916 = c[0]; 
(void)({ const Value t178756[] = {P14_76916, Value(108.0), Value(108.0)}; call(G.deck2_3246, undefined, t178756, uint32_t(3)); });
(void)({ const Value t178757[] = {P14_76916, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_3285, undefined, t178757, uint32_t(4)); });
return undefined;
}
// box6 112365
Value w13240(const Call& c) { (void)c;     Value x_78083 = c[0]; Value y_78084 = c[1]; Value w_78085 = c[2]; Value h4_78086 = c[3]; Value t188240 = c[4]; if (t188240.undef()) t188240 = Value(0.0); Value r_78087 = t188240; 
return glue({TX(2295), add(Value((num(x_78083) - (num(w_78085) / 2.0))), r_78087), TX(25), Value((num(y_78084) - (num(h4_78086) / 2.0))), TX(2300), Value((num(w_78085) - (2.0 * num(r_78087)))), TX(2383), r_78087, TX(2384), r_78087, TX(25), r_78087, TX(2301), Value((num(h4_78086) - (2.0 * num(r_78087)))), TX(8338), r_78087, TX(183), Value((-num(r_78087))), TX(25), r_78087, TX(2300), Value(((2.0 * num(r_78087)) - num(w_78085))), TX(2383), Value((-num(r_78087))), TX(2384), Value((-num(r_78087))), TX(25), Value((-num(r_78087))), TX(2301), Value(((2.0 * num(r_78087)) - num(h4_78086))), TX(8338), Value((-num(r_78087))), TX(183), r_78087, TX(25), Value((-num(r_78087))), TX(2297)});
}
// draw 112733
Value w13259(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78195 = c[0]; 
Value o_78196 = ({ const Value t188810[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t188810, uint32_t(3)); });
(void)({ const Value t188811 = P14_78195; ({ const Value t188812[] = {o_78196, Value(3.3), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(1.0)}; invoke(t188811, NM(156), SITE(119704), t188812, uint32_t(4)); }); });
(void)({ const Value t188813 = P14_78195; ({ const Value t188814[] = {({ const Value t188815[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3370, undefined, t188815, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(114.0), Value(116.0)}), Value(0.5)}; invoke(t188813, NM(156), SITE(119705), t188814, uint32_t(4)); }); });
(void)({ const Value t188816 = P14_78195; ({ const Value t188817[] = {({ const Value t188818[] = {Value(0.0), Value(0.0), Value(17.1)}; call(G.ell_3370, undefined, t188818, uint32_t(3)); }), Value(0.3), TX(22), Value(0.8)}; invoke(t188816, NM(156), SITE(119706), t188817, uint32_t(4)); }); });
(void)({ const Value t188819 = P14_78195; ({ const Value t188820[] = {TX(10272), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t188819, NM(169), SITE(119707), t188820, uint32_t(2)); }); });
(void)({ const Value t188821 = P14_78195; ({ const Value t188822[] = {TX(10273), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t188821, NM(154), SITE(119708), t188822, uint32_t(2)); }); });
Value H5_78197 = TX(10274);
(void)({ const Value t188823 = P14_78195; ({ const Value t188824[] = {H5_78197, TX(2304)}; invoke(t188823, NM(154), SITE(119709), t188824, uint32_t(2)); }); });
(void)({ const Value t188825 = P14_78195; ({ const Value t188826[] = {H5_78197, Value((-11.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)}), Value(0.7)})})}; invoke(t188825, NM(192), SITE(119710), t188826, uint32_t(4)); }); });
(void)({ const Value t188827 = P14_78195; ({ const Value t188828[] = {H5_78197, Value(0.4), TX(1408), Value(0.8)}; invoke(t188827, NM(156), SITE(119711), t188828, uint32_t(4)); }); });
(void)({ const Value t188829 = P14_78195; ({ const Value t188830[] = {({ const Value t188831[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_3370, undefined, t188831, uint32_t(3)); }), TX(1408)}; invoke(t188829, NM(154), SITE(119712), t188830, uint32_t(2)); }); });
(void)({ const Value t188832 = P14_78195; ({ const Value t188833[] = {({ const Value t188834[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_3370, undefined, t188834, uint32_t(3)); }), Value(0.35), TX(2318), Value(0.7)}; invoke(t188832, NM(156), SITE(119713), t188833, uint32_t(4)); }); });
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
// far 120753
Value w13691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near11_80678 = c[0]; Value wide3_80679 = c[1]; Value O2_80680 = c[2]; 
Value gl_80681 = get(self, NM(278), SITE(125373)); Value N8_80682 = get(get(get(self, NM(1353), SITE(125374)), NM(1698), SITE(125375)), NM(173), SITE(125376));
(void)({ const Value t202583 = gl_80681; ({ const Value t202584[] = {TX(7730), made(SHAPE(410), {Value(0.0)})}; invoke(t202583, NM(568), SITE(125377), t202584, uint32_t(2)); }); });
Box* was_80683 = box(null);

for (Walk t202585(({ const Value t202587 = ({ Arr* t202586 = array(1); spread(t202586, wide3_80679); Value{t202586}; }); ({ const Value t202588[] = {Value(function(w13693, "", 2, {}, 2))}; invoke(t202587, NM(21), SITE(125378), t202588, uint32_t(1)); }); })); t202585.next();) { Value q2_80689 = t202585.now();
{ Value n3_80690 = lengthOf(get(q2_80689, NM(413), SITE(125379)), SITE(125380));
for (; truthy(({ const double t202590 = num(n3_80690); n3_80690 = Value((t202590 - 1.0)); t202590; })); ) {
{
Value i_80691 = ({ Value t202591 = get(q2_80689, NM(413), SITE(125381)); element(t202591, n3_80690); });
if ((!truthy(({ Value t202593; t202593 = ({ const Value t202594 = i_80691; if (t202594.none()) goto L202592; get(t202594, NM(191), SITE(125382)); }); L202592: t202593; })) || !equal(get(get(i_80691, NM(191), SITE(125383)), NM(9), SITE(125384)), TX(7730)))) {
continue;
}
Value f3_80692 = ({ const Value t202595 = N8_80682; ({ const Value t202596[] = {Value(std::floor(({ Value t202597 = get(i_80691, NM(76), SITE(125385)); (num(t202597) / G.CHUNK_2955); })))}; invoke(t202595, NM(147), SITE(125386), t202596, uint32_t(1)); }); });
if (truthy(({ Value t202599; t202599 = ({ const Value t202601 = ({ const Value t202600 = f3_80692; if (t202600.none()) goto L202598; get(t202600, NM(413), SITE(125387)); }); ({ const Value t202602[] = {Value(function(w13694, "", 1, {}, 2))}; invoke(t202601, NM(8), SITE(125388), t202602, uint32_t(1)); }); }); L202598: t202599; }))) {
continue;
}
(void)f13692(q2_80689, i_80691, was_80683, gl_80681, O2_80680);
}
} }
}
for (Walk t202603(near11_80678); t202603.next();) { Value q2_80694 = t202603.now();
for (Walk t202604(get(q2_80694, NM(413), SITE(125389))); t202604.next();) { Value i_80695 = t202604.now();
if (truthy(({ const Value t202609 = ({ const Value t202608 = ({ Value t202606; t202606 = ({ const Value t202607 = i_80695; if (t202607.none()) goto L202605; get(t202607, NM(191), SITE(125390)); }); L202605: t202606; }); !truthy(t202608) ? t202608 : get(i_80695, NM(93), SITE(125391)); }); !truthy(t202609) ? t202609 : Value(equal(get(get(i_80695, NM(191), SITE(125392)), NM(9), SITE(125393)), TX(7730))); }))) {
(void)f13692(q2_80694, i_80695, was_80683, gl_80681, O2_80680);
}
}
}
(void)({ const Value t202610 = self; invoke(t202610, NM(1547), SITE(125394), nullptr, uint32_t(0)); });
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
// lit5 123754
Value w13966(const Call& c) { (void)c;     Value t_82421 = c[0]; 
return Value((({ Value t207056 = get(t_82421, NM(1366), SITE(129390)); equal(t207056, ({ 0.0; undefined; })); }) || less(get(t_82421, NM(1366), SITE(129391)), Value(0.0), 1)));
}
// post 123925
Value w14014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_82625 = c[0]; Value u1_82626 = c[1]; Value v_82627 = c[2]; Value t207400 = c[3]; if (t207400.undef()) t207400 = Value(1.6); Value w_82628 = t207400; Value t207401 = c[4]; if (t207401.undef()) t207401 = TX(1408); Value col_82629 = t207401; 
Value a2_82630 = ({ const Value t207402 = self; ({ const Value t207403[] = {u0_82625}; invoke(t207402, NM(38), SITE(129574), t207403, uint32_t(1)); }); });
(void)({ const Value t207404 = get(self, NM(601), SITE(129575)); ({ const Value t207405[] = {({ const Value t207406 = self; ({ const Value t207407[] = {listed({listed({u0_82625, Value((num(a2_82630) - 0.3))}), listed({u1_82626, v_82627})}), Value(false)}; invoke(t207406, NM(571), SITE(129576), t207407, uint32_t(2)); }); }), w_82628, col_82629, Value(1.0)}; invoke(t207404, NM(156), SITE(129577), t207405, uint32_t(4)); }); });
(void)({ const Value t207408 = get(self, NM(601), SITE(129578)); ({ const Value t207409[] = {({ const Value t207410 = self; ({ const Value t207411[] = {listed({listed({Value((num(u0_82625) - (num(w_82628) * 0.5))), a2_82630}), listed({Value((num(u1_82626) - (num(w_82628) * 0.5))), v_82627})}), Value(false)}; invoke(t207410, NM(571), SITE(129579), t207411, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t207408, NM(156), SITE(129580), t207409, uint32_t(4)); }); });
return undefined;
}
// crank 123969
Value w14021(const Call& c) { (void)c;     Value D9_82672 = c[0]; Value b_82673 = c[1]; Value h4_82674 = c[2]; Value x_82675 = c[3]; Value y_82676 = c[4]; Value t207495 = c[5]; if (t207495.undef()) t207495 = TX(2336); Value col_82677 = t207495; 
(void)({ const Value t207496 = D9_82672; ({ const Value t207497[] = {({ const Value t207498 = D9_82672; ({ const Value t207499[] = {b_82673, h4_82674, Value(2.4)}; invoke(t207498, NM(40), SITE(129629), t207499, uint32_t(3)); }); }), TX(2304), Value(1.0), Value(1.0)}; invoke(t207496, NM(154), SITE(129630), t207497, uint32_t(4)); }); });
(void)({ const Value t207500 = D9_82672; ({ const Value t207501[] = {({ const Value t207502 = D9_82672; ({ const Value t207503[] = {b_82673, h4_82674, Value(2.4)}; invoke(t207502, NM(40), SITE(129631), t207503, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.8), Value(1.0)}; invoke(t207500, NM(306), SITE(129632), t207501, uint32_t(5)); }); });
(void)({ const Value t207504 = D9_82672; ({ const Value t207505[] = {listed({listed({b_82673, h4_82674}), listed({add(b_82673, x_82675), add(h4_82674, y_82676)})}), Value(1.7), col_82677, Value(1.0), Value(3.0)}; invoke(t207504, NM(156), SITE(129633), t207505, uint32_t(5)); }); });
(void)({ const Value t207506 = D9_82672; ({ const Value t207507[] = {listed({listed({Value((num(b_82673) - 0.3)), h4_82674}), listed({Value((num(add(b_82673, x_82675)) - 0.3)), add(h4_82674, y_82676)})}), Value(0.3), TX(1551), Value(0.3), Value(3.0)}; invoke(t207506, NM(156), SITE(129634), t207507, uint32_t(5)); }); });
(void)({ const Value t207508 = D9_82672; ({ const Value t207509[] = {({ const Value t207510 = D9_82672; ({ const Value t207511[] = {add(b_82673, x_82675), add(h4_82674, y_82676), Value(2.0)}; invoke(t207510, NM(40), SITE(129635), t207511, uint32_t(3)); }); }), TX(1408), Value(1.0), Value(6.0)}; invoke(t207508, NM(154), SITE(129636), t207509, uint32_t(4)); }); });
(void)({ const Value t207512 = D9_82672; ({ const Value t207513[] = {({ const Value t207514 = D9_82672; ({ const Value t207515[] = {add(b_82673, x_82675), add(h4_82674, y_82676), Value(2.0)}; invoke(t207514, NM(40), SITE(129637), t207515, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.7), Value(6.0)}; invoke(t207512, NM(306), SITE(129638), t207513, uint32_t(5)); }); });
return undefined;
}
// function 124683
Value w14066(const Call& c) { (void)c;   const Value u_82806 = c.fn->held_()[0]; const Value v_82807 = c.fn->held_()[1];  const Value t208405 = listOf(c[0]); Value a2_82808 = element(t208405, 0.0); Value b_82809 = element(t208405, 1.0); 
return listed({add(u_82806, a2_82808), add(v_82807, b_82809)});
}
// tube7 124717
Value f14070(Value t_82821, double w_82822, Value P14_82818, Value D9_82817) { 
(void)({ const Value t208442 = P14_82818; ({ const Value t208443[] = {({ const Value t208444 = D9_82817; ({ const Value t208445[] = {t_82821, Value(false)}; invoke(t208444, NM(571), SITE(130077), t208445, uint32_t(2)); }); }), Value((w_82822 + 0.6)), TX(1408), Value(0.35)}; invoke(t208442, NM(156), SITE(130078), t208443, uint32_t(4)); }); });
(void)({ const Value t208446 = P14_82818; ({ const Value t208447[] = {({ const Value t208448 = D9_82817; ({ const Value t208449[] = {t_82821, Value(false)}; invoke(t208448, NM(571), SITE(130079), t208449, uint32_t(2)); }); }), Value(w_82822), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t208446, NM(156), SITE(130080), t208447, uint32_t(4)); }); });
(void)({ const Value t208450 = P14_82818; ({ const Value t208451[] = {({ const Value t208452 = D9_82817; ({ const Value t208453[] = {t_82821, Value(false)}; invoke(t208452, NM(571), SITE(130081), t208453, uint32_t(2)); }); }), Value((w_82822 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t208450, NM(156), SITE(130082), t208451, uint32_t(4)); }); });
(void)({ const Value t208454 = P14_82818; ({ const Value t208455[] = {({ const Value t208456 = D9_82817; ({ const Value t208457[] = {t_82821, Value(false)}; invoke(t208456, NM(571), SITE(130083), t208457, uint32_t(2)); }); }), Value((w_82822 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t208454, NM(156), SITE(130084), t208455, uint32_t(4)); }); });
return undefined;
}
// brick 126032
Value w14192(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_3769;
}
// engineSize 126396
Value w14280(const Call& c) { Globals& G = *now_; (void)c;     Value place6_83349 = c[0]; 
Value i_83350 = ({ const Value t210145[] = {place6_83349}; call(G.engineOf_159, undefined, t210145, uint32_t(1)); }); const Value t210147 = listOf(({ const Value t210146 = element(G.ENGINES_3724, i_83350); truthy(t210146) ? t210146 : listed({Value(4.0), TX(2389)}); })); Value n3_83351 = element(t210147, 0.0); Value k_83352 = element(t210147, 1.0); Value across2_83353 = element(t210147, 2.0); Value bank6_83354 = ((equal(k_83352, TX(2390)) || equal(k_83352, TX(2391))) ? Value((num(n3_83351) / 2.0)) : n3_83351);
return (truthy(({ const Value t210148 = across2_83353; !truthy(t210148) ? t210148 : Value(equal(k_83352, TX(2389))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_83352, TX(2409)) ? listed({Value((0.26 + (0.13 * num(n3_83351)))), Value(0.46)}) : (equal(k_83352, TX(2391)) ? listed({Value((0.3 + (0.12 * num(bank6_83354)))), Value(0.4)}) : (equal(k_83352, TX(38)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_83352, TX(2390)) ? listed({Value((truthy(across2_83353) ? 0.5 : (0.26 + (0.115 * num(bank6_83354))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank6_83354)))), Value(0.6)}))))));
}
// compressor 126574
Value w14290(const Call& c) { (void)c;     Value p_83393 = c[0]; Value t210278 = c[1]; if (t210278.undef()) t210278 = Value(object()); Value s2_83394 = t210278; 
double j_83395 = (truthy(get(s2_83394, NM(171), SITE(131254))) ? (std::sin((num(get(s2_83394, NM(93), SITE(131253))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t210279 = p_83393; ({ const Value t210280[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t210279, NM(281), SITE(131255), t210280, uint32_t(3)); }); });
(void)({ const Value t210281 = p_83393; ({ const Value t210282[] = {Value(0.86), Value(0.09), Value(0.085), TX(197)}; invoke(t210281, NM(80), SITE(131256), t210282, uint32_t(4)); }); });
(void)({ const Value t210283 = p_83393; ({ const Value t210284[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5191)}; invoke(t210283, NM(97), SITE(131257), t210284, uint32_t(5)); }); });
(void)({ const Value t210285 = p_83393; ({ const Value t210286[] = {Value(0.0), Value(j_83395), Value(function(w14291, "", 1, {s2_83394}, 2))}; invoke(t210285, NM(404), SITE(131258), t210286, uint32_t(3)); }); });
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
// kneel 127718
Value w14428(const Call& c) { Globals& G = *now_; (void)c;     Value o_83876 = c[0]; Value u_83877 = c[1]; 
(void)({ const Value t211458[] = {o_83876, Value(0.5), Value(16.0), Value(24.0), TX(13225), TX(166)}; call(G.pose2_3845, undefined, t211458, uint32_t(6)); });
(void)({ const double t211459 = 0.28; put(o_83876, Value(3.0), Value(t211459)); t211459; });
(void)({ const double t211460 = (-0.3); put(o_83876, Value(6.0), Value(t211460)); t211460; });
(void)({ const double t211461 = 0.165; put(o_83876, Value(7.0), Value(t211461)); t211461; });
(void)({ const double t211462 = ((-62.0) * G.D5_3805); put(o_83876, Value(8.0), Value(t211462)); t211462; });
(void)({ const Value t211463 = o_83876; const Value t211464 = Value(11.0); const Value t211465 = element(t211463, t211464); const Value t211466 = add(t211465, Value((0.05 * std::sin((num(u_83877) * 2.2))))); put(t211463, t211464, t211466); t211466; });
return undefined;
}
// kicked 128793
Value w14513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_84249 = c[0]; 
Value g_84250 = get(self, NM(2927), SITE(132769)); Value x_84251 = get(self, NM(297), SITE(132770));
if (((!equal(get(self, NM(9), SITE(132771)), TX(2311)) && !equal(get(self, NM(9), SITE(132772)), TX(3598))) || less(get(self, NM(395), SITE(132773)), Value(2.0), 0))) {
return undefined;
}
bool old2_84252 = less(get(self, NM(368), SITE(132774)), Value(1994.0), 0); Value w_84253 = (({ double t212708 = std::fabs(({ Value t212706 = get(a2_84249, NM(0), SITE(132777)); (num(t212706) - num(add(x_84251, get(g_84250, NM(525), SITE(132778))))); })); (t212708 < std::fabs(({ Value t212707 = get(a2_84249, NM(0), SITE(132779)); (num(t212707) - num(add(x_84251, get(g_84250, NM(330), SITE(132780))))); }))); }) ? get(g_84250, NM(525), SITE(132775)) : get(g_84250, NM(330), SITE(132776)));
if ((old2_84252 && less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t212709 = self; ({ const Value t212710[] = {get(G.BIT_3059, NM(3225), SITE(132781)), add(add(x_84251, get(g_84250, NM(509), SITE(132782))), Value(0.55)), Value(0.22), Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t212709, NM(2928), SITE(132783), t212710, uint32_t(8)); }); });
{ double n3_84254 = 0.0;
for (; (n3_84254 < 5.0); (n3_84254 = (n3_84254 + 1.0))) {
(void)({ const Value t212712 = self; ({ const Value t212713[] = {Value(5.0), ({ Value t212714 = add(add(x_84251, get(g_84250, NM(509), SITE(132784))), Value(0.5)); add(t212714, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_3052, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t212712, NM(762), SITE(132785), t212713, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old2_84252)) {
(void)({ const Value t212715 = self; ({ const Value t212716[] = {get(G.BIT_3059, NM(565), SITE(132786)), add(x_84251, w_84253), get(g_84250, NM(97), SITE(132787)), Value((-num(({ const Value t212717[] = {Value(1.2), Value(2.0)}; call(G.between3_3053, undefined, t212717, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t212715, NM(2928), SITE(132788), t212716, uint32_t(8)); }); });
}
}
return undefined;
}
// f3 131803
Value w14748(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double d_85742 = num(c.fn->held_()[0]); const Value to_85743 = c.fn->held_()[1]; const Value side7_85722 = c.fn->held_()[2]; const Value at11_85721 = c.fn->held_()[3];   
(void)f14745(side7_85722);
if (truthy(d_85742)) {
{
(void)({ const Value t217101 = get(self, NM(3283), SITE(136965)); ({ const Value t217102[] = {to_85743}; invoke(t217101, NM(887), SITE(136966), t217102, uint32_t(1)); }); });
(void)({ const Value t217103 = self; ({ const Value t217104[] = {to_85743}; invoke(t217103, NM(425), SITE(136967), t217104, uint32_t(1)); }); });
}
} else {
(void)f14744(0.0, MISSING, at11_85721);
}
return undefined;
}
// db 132207
Value w14792(const Call& c) { (void)c;     Value x_85872 = c[0]; 
return Value(Jpow(10.0, (num(x_85872) / 20.0)));
}
// roar 132208
Value w14795(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85875 = c[0]; 
return ({ const bool t217527 = ({ Value t217524 = get(c2_85875, NM(2361), SITE(137449)); equal(t217524, Value(G.RUN2_3953)); }); t217527 ? Value(t217527) : ({ const bool t217526 = ({ Value t217525 = get(c2_85875, NM(2361), SITE(137450)); less(t217525, Value(G.RUN2_3953), 0); }); !t217526 ? Value(t217526) : get(get(get(c2_85875, NM(907), SITE(137451)), NM(2201), SITE(137452)), NM(3326), SITE(137453)); }); });
}
// function 133259
Value w14918(const Call& c) { Globals& G = *now_; (void)c;     Value e_86225 = c[0]; 
return Value(({ double t219181 = ({ Value t219178 = ({ Value t219174 = ({ const Value t219173[] = {e_86225, TX(1879), TX(13489), TX(148)}; call(G.at9_3975, undefined, t219173, uint32_t(4)); }); add(t219174, Value((0.7 * num(get(e_86225, NM(1582), SITE(138969)))))); }); (num(t219178) * num(({ Value t219177 = ({ const Value t219175 = e_86225; ({ const Value t219176[] = {Value((-7.0)), Value(0.0)}; invoke(t219175, NM(350), SITE(138970), t219176, uint32_t(2)); }); }); add(t219177, Value((0.3 * num(get(e_86225, NM(292), SITE(138971)))))); }))); }); (t219181 * num(({ const Value t219179 = e_86225; ({ const Value t219180[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t219179, NM(368), SITE(138972), t219180, uint32_t(3)); }); }))); }));
}
// function 133288
Value w14946(const Call& c) { Globals& G = *now_; (void)c;     Value e_86253 = c[0]; 
return Value(({ double t219420 = ({ double t219418 = ({ Value t219415 = ({ Value t219412 = ({ const Value t219408[] = {e_86253, TX(1766)}; call(G.at9_3975, undefined, t219408, uint32_t(2)); }); add(t219412, Value(({ Value t219411 = ({ const Value t219409[] = {e_86253, TX(1764)}; call(G.at9_3975, undefined, t219409, uint32_t(2)); }); (num(t219411) * (truthy(({ const Value t219410 = get(e_86253, NM(1582), SITE(139086)); truthy(t219410) ? t219410 : get(e_86253, NM(1290), SITE(139087)); })) ? 1.0 : 0.3)); }))); }); (num(t219415) * num(({ Value t219414 = ({ Value t219413 = get(e_86253, NM(292), SITE(139088)); add(t219413, Value((0.7 * num(get(e_86253, NM(3415), SITE(139089)))))); }); add(t219414, Value((truthy(get(e_86253, NM(1290), SITE(139091))) ? (0.3 * num(get(e_86253, NM(223), SITE(139090)))) : 0.0))); }))); }); (t219418 * num(({ const Value t219416 = e_86253; ({ const Value t219417[] = {Value(25.0), Value(190.0)}; invoke(t219416, NM(368), SITE(139092), t219417, uint32_t(2)); }); }))); }); (t219420 * num(({ const Value t219419[] = {get(e_86253, NM(70), SITE(139093)), Value(2.0), Value(8.0)}; call(G.up3_3973, undefined, t219419, uint32_t(3)); }))); }));
}
// function 133420
Value w15068(const Call& c) { (void)c;     Value e_86375 = c[0]; 
return Value(({ double t220304 = ({ double t220303 = ({ Value t220300 = ({ const Value t220298 = e_86375; ({ const Value t220299[] = {TX(1708), TX(1654), TX(191)}; invoke(t220298, NM(6), SITE(139490), t220299, uint32_t(3)); }); }); (num(t220300) * num(get(e_86375, NM(292), SITE(139491)))); }); (t220303 * num(({ const Value t220301 = e_86375; ({ const Value t220302[] = {Value(345.0), Value(55.0)}; invoke(t220301, NM(368), SITE(139492), t220302, uint32_t(2)); }); }))); }); (t220304 * double(less(get(e_86375, NM(155), SITE(139493)), Value(1800.0), 0))); }));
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
// toEar 135042
Value w15431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_87175 = c[0]; Value z_87176 = c[1]; Value who4_87177 = c[2]; 
double d_87178 = Jmax(1.0, Jhypot(num(dx_87175), num(z_87176)));
return Value((!truthy(get(self, NM(330), SITE(142357))) ? (num(dx_87175) / d_87178) : ({ double t223808 = (((-num(get(self, NM(330), SITE(142353)))) * num(z_87176)) / d_87178); (t223808 * num((truthy(who4_87177) ? ({ const Value t223806 = who4_87177; Value t223805 = get(t223806, NM(764), SITE(142354)); if (!truthy(t223805)) { t223805 = Value((less(({ const Value t223807 = self; invoke(t223807, NM(1274), SITE(142356), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t223806, NM(764), t223805, SITE(142355)); } t223805; }) : Value(1.0)))); })));
}
// add9 135140
Value f15438(Value from3_87225, double len_87226, Value k2_87227, double tau_87228, double rise_87229, Value R3_87217, double n3_87218, Value G14_87219) { 
double q2_87230 = std::exp(((-1.0) / (num(R3_87217) * tau_87228)));
Value v_87231 = k2_87227;
{ double i_87232 = std::ceil((num(from3_87225) * num(R3_87217))); double j_87233 = 0.0; double m3_87234 = Jmin(n3_87218, (i_87232 + len_87226));
for (; (i_87232 < m3_87234); (i_87232 = (i_87232 + 1.0)), (j_87233 = (j_87233 + 1.0))) {
{
(void)({ const Value t224035 = G14_87219; const Value t224036 = Value(i_87232); const Value t224037 = element(t224035, t224036); const Value t224038 = add(t224037, ((j_87233 < rise_87229) ? Value((({ Value t224039 = v_87231; (num(t224039) * j_87233); }) / rise_87229)) : v_87231)); put(t224035, t224036, t224038); t224038; });
(void)(v_87231 = Value((num(v_87231) * q2_87230)));
}
} }
return undefined;
}
// airs 135328
Value w15454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_87322 = c[0]; 
Box* r_87323 = box(Value(271.0));

Value out7_87328 = Value(function(w15459, "out7", 1, {self}, 2));
Value air_87329 = f15456(7.0, Value(function(w15460, "", 2, {Value(reinterpret_cast<uint64_t>(r_87323), 0)}, 2)), c2_87322); Value dry6_87330 = f15456(11.3, Value(function(w15461, "", 2, {c2_87322, Value(reinterpret_cast<uint64_t>(r_87323), 0)}, 2)), c2_87322);
Value hi_87331 = f15457(TX(13483), 260.0, c2_87322); Value lo_87332 = f15457(TX(13482), 1150.0, c2_87322); Value split4_87333 = ({ const Value t224283 = c2_87322; ({ const Value t224284[] = {Value(2.0)}; invoke(t224283, NM(3504), SITE(142778), t224284, uint32_t(1)); }); }); Value join2_87334 = ({ const Value t224285 = c2_87322; ({ const Value t224286[] = {Value(2.0)}; invoke(t224285, NM(3393), SITE(142779), t224286, uint32_t(1)); }); }); Value l_87335 = f15458(c2_87322); Value R3_87336 = f15458(c2_87322);
(void)({ const Value t224287 = air_87329; ({ const Value t224288[] = {hi_87331}; invoke(t224287, NM(3386), SITE(142780), t224288, uint32_t(1)); }); });
(void)({ const Value t224289 = hi_87331; ({ const Value t224290[] = {lo_87332}; invoke(t224289, NM(3386), SITE(142781), t224290, uint32_t(1)); }); });
(void)({ const Value t224291 = lo_87332; ({ const Value t224292[] = {split4_87333}; invoke(t224291, NM(3386), SITE(142782), t224292, uint32_t(1)); }); });
(void)({ const Value t224293 = split4_87333; ({ const Value t224294[] = {l_87335, Value(0.0)}; invoke(t224293, NM(3386), SITE(142783), t224294, uint32_t(2)); }); });
(void)({ const Value t224295 = split4_87333; ({ const Value t224296[] = {R3_87336, Value(1.0)}; invoke(t224295, NM(3386), SITE(142784), t224296, uint32_t(2)); }); });
(void)({ const Value t224297 = l_87335; ({ const Value t224298[] = {join2_87334, Value(0.0), Value(0.0)}; invoke(t224297, NM(3386), SITE(142785), t224298, uint32_t(3)); }); });
(void)({ const Value t224299 = R3_87336; ({ const Value t224300[] = {join2_87334, Value(0.0), Value(1.0)}; invoke(t224299, NM(3386), SITE(142786), t224300, uint32_t(3)); }); });
(void)({ const Value t224301 = join2_87334; ({ const Value t224302[] = {get(self, NM(2012), SITE(142787))}; invoke(t224301, NM(3386), SITE(142788), t224302, uint32_t(1)); }); });
Value deep4_87337 = f15457(TX(13483), 42.0, c2_87322); Value deeper_87338 = f15457(TX(13482), 150.0, c2_87322); Value low9_87339 = ({ const Value t224303[] = {f15458(c2_87322)}; call(out7_87328, undefined, t224303, uint32_t(1)); });
(void)({ const Value t224304 = air_87329; ({ const Value t224305[] = {deep4_87337}; invoke(t224304, NM(3386), SITE(142789), t224305, uint32_t(1)); }); });
(void)({ const Value t224306 = deep4_87337; ({ const Value t224307[] = {deeper_87338}; invoke(t224306, NM(3386), SITE(142790), t224307, uint32_t(1)); }); });
(void)({ const Value t224308 = deeper_87338; ({ const Value t224309[] = {low9_87339}; invoke(t224308, NM(3386), SITE(142791), t224309, uint32_t(1)); }); });
Value top2_87340 = f15457(TX(13483), 1900.0, c2_87322); Value soft9_87341 = f15457(TX(13482), 6200.0, c2_87322); Value g_87342 = ({ const Value t224310[] = {f15458(c2_87322)}; call(out7_87328, undefined, t224310, uint32_t(1)); });
(void)({ const Value t224311 = dry6_87330; ({ const Value t224312[] = {top2_87340}; invoke(t224311, NM(3386), SITE(142792), t224312, uint32_t(1)); }); });
(void)({ const Value t224313 = top2_87340; ({ const Value t224314[] = {soft9_87341}; invoke(t224313, NM(3386), SITE(142793), t224314, uint32_t(1)); }); });
(void)({ const Value t224315 = soft9_87341; ({ const Value t224316[] = {g_87342}; invoke(t224315, NM(3386), SITE(142794), t224316, uint32_t(1)); }); });
return made(SHAPE(2144), {c2_87322, hi_87331, lo_87332, l_87335, R3_87336, low9_87339, g_87342});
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
// function 135856
Value w15537(const Call& c) { (void)c;     Value c2_87607 = c[0]; 
return listed({TX(1621), c2_87607});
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
// function 137161
Value w15632(const Call& c) { (void)c;     Value p2_88157 = c[0]; 
return Value(less(p2_88157, Value(0.3), 1));
}
// word 137358
Value w15652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_88345 = get(self, NM(91), SITE(145232));
if (truthy(({ const bool t227113 = !truthy(h4_88345); t227113 ? Value(t227113) : get(self, NM(319), SITE(145233)); }))) {
return null;
}
return (less(get(h4_88345, NM(2699), SITE(145239)), Value(0.15), 1) ? TX(13679) : (less(get(h4_88345, NM(2679), SITE(145238)), Value(0.1), 1) ? TX(13680) : (less(get(h4_88345, NM(463), SITE(145237)), Value(0.3), 1) ? TX(13681) : (less(get(h4_88345, NM(1187), SITE(145236)), Value(0.1), 1) ? TX(13682) : (less(get(h4_88345, NM(1260), SITE(145235)), Value(0.02), 1) ? TX(13683) : (less(get(h4_88345, NM(237), SITE(145234)), Value((-4.0)), 0) ? TX(13684) : TX(13685)))))));
}
// three 138008
Value w15700(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(get(self, NM(150), SITE(146033)), NM(2236), SITE(146034))) && !truthy(get(self, NM(3276), SITE(146035)))));
}
// bodyBill 139843
Value w15883(const Call& c) { Globals& G = *now_; (void)c;     Value i_89051 = c[0]; Value points_89052 = c[1]; 
return Value(Jmax(120.0, (((num(points_89052) * ({ Value t229319 = get(element(G.CARS3_4143, i_89051), NM(1878), SITE(147688)); (num(t229319) - num(get(element(G.CARS3_4143, i_89051), NM(1874), SITE(147689)))); })) / 55.0) * 1.9)));
}
// mid6 139865
Value f15892(Value l2_89068) { 
return ({ Value t229359 = ({ const Value t229357 = ({ Arr* t229356 = array(1); spread(t229356, l2_89068); Value{t229356}; }); ({ const Value t229358[] = {Value(function(w15893, "", 2, {}, 2))}; invoke(t229357, NM(21), SITE(147730), t229358, uint32_t(1)); }); }); element(t229359, std::floor(((num(lengthOf(l2_89068, SITE(147731))) - 1.0) / 2.0))); });
}
// toRace 139880
Value w15899(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89080 = c[0]; Value c2_89081 = c[1]; 
Value q2_89082 = ({ const Value t229368[] = {c2_89081}; call(G.expected_4222, undefined, t229368, uint32_t(1)); }); Value l_89083 = f4385(s2_89080, c2_89081, q2_89082, ({ const Value t229369[] = {c2_89081, q2_89082}; call(G.trapOf_4220, undefined, t229369, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_89083, SITE(147746))) ? glue({TX(13800), ({ const Value t229372 = ({ const Value t229370 = l_89083; ({ const Value t229371[] = {Value(function(w15900, "", 1, {}, 2))}; invoke(t229370, NM(41), SITE(147744), t229371, uint32_t(1)); }); }); ({ const Value t229373[] = {TX(2677)}; invoke(t229372, NM(42), SITE(147745), t229373, uint32_t(1)); }); }), TX(2621)}) : TX(13801));
}
// finance 140632
Value w16068(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89310 = c[0]; Value id_89311 = c[1]; 
(void)({ const Value t229900[] = {s2_89310}; call(G.free2_4290, undefined, t229900, uint32_t(1)); });
Value l_89312 = ({ const Value t229901 = get(s2_89310, NM(1654), SITE(148143)); ({ const Value t229902[] = {Value(function(w16069, "", 1, {id_89311}, 2))}; invoke(t229901, NM(326), SITE(148144), t229902, uint32_t(1)); }); });
(void)({ const Value t229903[] = {l_89312, TX(13871)}; call(G.need2_4289, undefined, t229903, uint32_t(2)); });
(void)({ const Value t229904[] = {Value((((less(get(l_89312, NM(492), SITE(148145)), Value(12000.0), 3) && less(get(s2_89310, NM(18), SITE(148146)), Value(40.0), 3)) && !truthy(get(s2_89310, NM(1851), SITE(148147)))) && !({ Value t229906 = get(get(s2_89310, NM(1815), SITE(148148)), NM(3624), SITE(148149)); less(t229906, ({ const Value t229905[] = {s2_89310}; call(G.stamp2_4225, undefined, t229905, uint32_t(1)); }), 1); }))), TX(13902)}; call(G.need2_4289, undefined, t229904, uint32_t(2)); });
(void)({ const Value t229907[] = {Value(less(lengthOf(get(s2_89310, NM(1363), SITE(148150)), SITE(148151)), Value(4.0), 0)), TX(13879)}; call(G.need2_4289, undefined, t229907, uint32_t(2)); });
Value down5_89313 = ({ const Value t229908[] = {Value((num(get(l_89312, NM(492), SITE(148152))) * 0.35))}; call(G.round52_4133, undefined, t229908, uint32_t(1)); }); double rest5_89314 = (num(get(l_89312, NM(492), SITE(148153))) - num(down5_89313));
(void)({ const Value t229909[] = {s2_89310, down5_89313}; call(G.cash_4292, undefined, t229909, uint32_t(2)); });
(void)({ const Value t229910 = made(SHAPE(2240), {Value(Jround((rest5_89314 * 1.12))), Value(rest5_89314), Value(Jround((rest5_89314 * 0.006))), get(get(l_89312, NM(898), SITE(148154)), NM(1), SITE(148155))}); set(s2_89310, NM(1851), t229910, SITE(148156)); t229910; });
(void)f4379(s2_89310, Value(rest5_89314), TX(2793));
(void)({ const Value t229911 = G.A2_4293; ({ const Value t229912[] = {s2_89310, id_89311}; invoke(t229911, NM(1959), SITE(148157), t229912, uint32_t(2)); }); });
(void)({ const Value t229913[] = {s2_89310, glue({({ const Value t229914[] = {Value(rest5_89314)}; call(G.money_4132, undefined, t229914, uint32_t(1)); }), TX(13903), ({ const Value t229915[] = {get(get(s2_89310, NM(1851), SITE(148158)), NM(1789), SITE(148159))}; call(G.money_4132, undefined, t229915, uint32_t(1)); }), TX(13904)})}; call(G.note_4199, undefined, t229913, uint32_t(2)); });
return undefined;
}
// function 141107
Value w16111(const Call& c) { (void)c;     Value x_89460 = c[0]; 
return Value(!truthy(get(x_89460, NM(1763), SITE(148685))));
}
// homeSum 141887
Value w16165(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89580 = c[0]; 
Value z_89581 = ({ const Value t230918[] = {s2_89580}; call(global(NM(1865), SITE(148931)), undefined, t230918, uint32_t(1)); });
(void)({ const Value t230919 = Value(array()); set(z_89581, NM(1914), t230919, SITE(148932)); t230919; });
(void)({ const Value t230920 = G.A2_4293; ({ const Value t230921[] = {z_89581}; invoke(t230920, NM(420), SITE(148933), t230921, uint32_t(1)); }); });
return ({ Obj* t230922 = object(2); copyInto(t230922, ({ const Value t230923[] = {Value(({ Value t230924 = get(z_89581, NM(852), SITE(148934)); (num(t230924) - num(get(s2_89580, NM(852), SITE(148935)))); }))}; call(G.net3_4300, undefined, t230923, uint32_t(1)); })); t230922->put(NM(451), ({ const Value t230925[] = {get(z_89581, NM(1914), SITE(148936))}; call(G.movesText_4202, undefined, t230925, uint32_t(1)); })); Value{t230922}; });
}
// pays 142251
Value w16178(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89607 = c[0]; Value v_89608 = c[1]; 
return Value(Jround((num(v_89608) * num(({ Value t230977 = G.LEVELPAY_4172; element(t230977, get(s2_89607, NM(395), SITE(148992))); })))));
}
// function 142381
Value w16217(const Call& c) { Globals& G = *now_; (void)c;   const Value l_89691 = c.fn->held_()[0];  Value q2_89702 = c[0]; 
return Value(Jpow((num(q2_89702) - ({ Value t231417 = ({ const Value t231416[] = {l_89691}; call(G.sum3_4131, undefined, t231416, uint32_t(1)); }); (num(t231417) / num(lengthOf(l_89691, SITE(149533)))); })), 2.0));
}
// function 142401
Value w16228(const Call& c) { (void)c;     Value x_89728 = c[0]; 
return ({ const bool t231522 = !truthy(get(x_89728, NM(1763), SITE(149613))); !t231522 ? Value(t231522) : ({ const Value t231521 = get(x_89728, NM(1784), SITE(149614)); truthy(t231521) ? t231521 : get(x_89728, NM(1941), SITE(149615)); }); });
}
// covered 144051
Value w16525(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_4451;
}
// kettle 144322
Value w16566(const Call& c) { (void)c;     Value p_90426 = c[0]; Value t_90427 = c[1]; Value boil_90428 = c[2]; 
double j_90429 = (truthy(boil_90428) ? (std::sin((num(t_90427) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t233598 = p_90426; ({ const Value t233599[] = {Value(j_90429), Value(0.0), Value(function(w16567, "", 1, {}, 2))}; invoke(t233598, NM(404), SITE(151821), t233599, uint32_t(3)); }); });
{ double n3_90431 = 0.0;
for (; ({ double t233601 = n3_90431; (t233601 < (truthy(boil_90428) ? 5.0 : 2.0)); }); (n3_90431 = (n3_90431 + 1.0))) {
{
Value u_90432 = ({ double t233602 = (truthy(boil_90428) ? 0.9 : 0.28); double t233603 = n3_90431; f45(t_90427, t233602, t233603, Value((truthy(boil_90428) ? 5.0 : 2.0)), undefined); });
(void)({ const Value t233604 = p_90426; ({ const Value t233605[] = {Value(({ double t233607 = (0.3 + (num(u_90432) * (truthy(boil_90428) ? 0.3 : 0.06))); (t233607 + (0.02 * std::sin(({ double t233606 = (num(t_90427) * 2.0); (t233606 + n3_90431); })))); })), Value((0.16 + (num(u_90432) * 0.42))), Value((0.025 + (num(u_90432) * 0.09))), listed({Value(236.0), Value(238.0), Value(234.0)}), Value(({ double t233608 = (truthy(boil_90428) ? 0.5 : 0.22); (t233608 * std::sin((num(u_90432) * M_PI))); }))}; invoke(t233604, NM(280), SITE(151822), t233605, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 144841
Value w16617(const Call& c) { (void)c;     Value c2_90574 = c[0]; 
Value q2_90575 = get(get(get(c2_90574, NM(601), SITE(152073)), NM(6), SITE(152074)), NM(3664), SITE(152075));
if (less(({ const Value t234017 = get(get(c2_90574, NM(81), SITE(152076)), NM(2926), SITE(152077)); !t234017.none() ? t234017 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t234018 = get(c2_90574, NM(571), SITE(152078)); ({ const Value t234019[] = {({ const Value t234020 = c2_90574; ({ const Value t234021[] = {Value((num(get(q2_90575, NM(0), SITE(152079))) - 0.01))}; invoke(t234020, NM(76), SITE(152080), t234021, uint32_t(1)); }); }), Value(({ Value t234022 = get(get(c2_90574, NM(2067), SITE(152081)), NM(799), SITE(152082)); (num(t234022) - (0.735 * num(get(get(c2_90574, NM(2067), SITE(152083)), NM(107), SITE(152084))))); })), Value(function(w16618, "", 1, {c2_90574}, 2))}; invoke(t234018, NM(6), SITE(152085), t234019, uint32_t(3)); }); });
return undefined;
}
// function 145192
Value w16687(const Call& c) { (void)c;     Value p2_90771 = c[0]; 
(void)({ const Value t234460 = p2_90771; ({ const Value t234461[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.03), TX(3711)}; invoke(t234460, NM(97), SITE(152434), t234461, uint32_t(5)); }); });
(void)({ const Value t234462 = p2_90771; ({ const Value t234463[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.2), Value(0.03)}), listed({Value(0.18), Value(0.06)}), listed({Value(0.02), Value(0.06)})}), TX(3712), Value(0.0)}; invoke(t234462, NM(571), SITE(152435), t234463, uint32_t(3)); }); });
return undefined;
}
// function 145228
Value w16698(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90797 = c[0]; 
const Value t234566 = c2_90797; needObject(t234566); Value P14_90798 = get(t234566, NM(601), SITE(152498)); Value w_90799 = ({ const Value t234567[] = {TX(2706), get(P14_90798, NM(420), SITE(152499))}; construct(G.Way2_4405, t234567, uint32_t(2)); });
(void)({ const Value t234578 = ({ const Value t234576 = ({ const Value t234574 = ({ const Value t234572 = ({ const Value t234570 = ({ const Value t234568 = w_90799; ({ const Value t234569[] = {Value(1.0)}; invoke(t234568, NM(613), SITE(152500), t234569, uint32_t(1)); }); }); ({ const Value t234571[] = {TX(906), Value(4.2), made(SHAPE(92), {TX(674)})}; invoke(t234570, NM(890), SITE(152501), t234571, uint32_t(3)); }); }); ({ const Value t234573[] = {TX(969), Value(2.0)}; invoke(t234572, NM(890), SITE(152502), t234573, uint32_t(2)); }); }); ({ const Value t234575[] = {TX(901), Value(2.4), made(SHAPE(95), {TX(4026), TX(3778)})}; invoke(t234574, NM(890), SITE(152503), t234575, uint32_t(3)); }); }); ({ const Value t234577[] = {TX(797), Value(1.4)}; invoke(t234576, NM(890), SITE(152504), t234577, uint32_t(2)); }); }); invoke(t234578, NM(82), SITE(152505), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90799, NM(93), SITE(152506)), listed({listed({Value(5.6), TX(2706), TX(14738)})}), Value(array()), Value(function(w16699, "at", 1, {w_90799}, 2))});
}
// DIM 145260
Value w16713(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM3_4522;
}
// function 146462
Value w16853(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_91078 = c.fn->held_()[0];  Value p_91079 = c[0]; 
return ({ const Value t235376[] = {p_91079, get(c2_91078, NM(93), SITE(153091)), made(SHAPE(917), {get(get(c2_91078, NM(81), SITE(153092)), NM(3680), SITE(153093))})}; call(G.cold2_4531, undefined, t235376, uint32_t(3)); });
}
// function 146463
Value w16854(const Call& c) { (void)c;     Value c2_91080 = c[0]; 
double u_91081 = Jmod((num(get(c2_91080, NM(93), SITE(153094))) * 0.7), 1.0); Value q2_91082 = get(get(get(c2_91080, NM(601), SITE(153095)), NM(6), SITE(153096)), NM(3681), SITE(153097));
(void)({ const Value t235377 = get(c2_91080, NM(571), SITE(153098)); ({ const Value t235378[] = {({ const Value t235379 = c2_91080; ({ const Value t235380[] = {add(get(q2_91082, NM(0), SITE(153099)), Value(0.32))}; invoke(t235379, NM(76), SITE(153100), t235380, uint32_t(1)); }); }), Value(({ Value t235382 = get(get(c2_91080, NM(2067), SITE(153101)), NM(799), SITE(153102)); (num(t235382) - ({ double t235381 = (num(get(q2_91082, NM(33), SITE(153103))) - 0.32); (t235381 * num(get(get(c2_91080, NM(2067), SITE(153104)), NM(107), SITE(153105)))); })); })), Value(function(w16855, "", 1, {c2_91080, Value(u_91081)}, 2))}; invoke(t235377, NM(6), SITE(153106), t235378, uint32_t(3)); }); });
(void)({ const Value t235383 = get(c2_91080, NM(571), SITE(153107)); ({ const Value t235384[] = {({ const Value t235385 = c2_91080; ({ const Value t235386[] = {add(get(q2_91082, NM(0), SITE(153108)), Value(0.33))}; invoke(t235385, NM(76), SITE(153109), t235386, uint32_t(1)); }); }), Value(({ Value t235387 = get(get(c2_91080, NM(2067), SITE(153110)), NM(799), SITE(153111)); (num(t235387) - (0.85 * num(get(get(c2_91080, NM(2067), SITE(153112)), NM(107), SITE(153113))))); })), Value(function(w16856, "", 1, {Value(u_91081)}, 2))}; invoke(t235383, NM(6), SITE(153114), t235384, uint32_t(3)); }); });
return undefined;
}
// function 146951
Value w16946(const Call& c) { (void)c;   const Value day17_91287 = c.fn->held_()[0];  Value p3_91301 = c[0]; 
(void)({ const Value t236054 = p3_91301; ({ const Value t236055[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_91287, Value(0.5), 1) ? TX(14914) : TX(14915)), Value(0.0)}; invoke(t236054, NM(571), SITE(153573), t236055, uint32_t(3)); }); });
(void)({ const Value t236056 = p3_91301; ({ const Value t236057[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(3820), Value(0.0)}; invoke(t236056, NM(97), SITE(153574), t236057, uint32_t(6)); }); });
return undefined;
}
// function 146996
Value w16950(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91312 = c[0]; 
for (Walk t236099(listed({Value(0.0), Value(0.42)})); t236099.next();) { Value a2_91313 = t236099.now();
{
(void)({ const Value t236100 = p3_91312; ({ const Value t236101[] = {a2_91313, Value((0.62 - (num(a2_91313) * 0.5))), Value(0.33), Value(0.0), TX(2404), Value(0.02)}; invoke(t236100, NM(80), SITE(153596), t236101, uint32_t(6)); }); });
{ double n3_91314 = 0.0;
for (; (n3_91314 < 9.0); (n3_91314 = (n3_91314 + 1.0))) {
(void)({ const Value t236103 = p3_91312; ({ const Value t236104[] = {listed({listed({a2_91313, Value((0.62 - (num(a2_91313) * 0.5)))}), listed({add(a2_91313, Value((std::cos((({ double t236105 = n3_91314; (t236105 * num(G.TAU71_4562)); }) / 9.0)) * 0.33))), Value(({ double t236107 = (0.62 - (num(a2_91313) * 0.5)); (t236107 + (std::sin((({ double t236106 = n3_91314; (t236106 * num(G.TAU71_4562)); }) / 9.0)) * 0.33)); }))})}), TX(14928), Value(0.005)}; invoke(t236103, NM(156), SITE(153597), t236104, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 147520
Value w17046(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91568 = c[0]; 
(void)({ const Value t236743 = p3_91568; ({ const Value t236744[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(2405), Value(0.016)}; invoke(t236743, NM(156), SITE(153982), t236744, uint32_t(3)); }); });
(void)({ const Value t236745 = p3_91568; ({ const Value t236746[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(2428), Value(0.009)}; invoke(t236745, NM(156), SITE(153983), t236746, uint32_t(3)); }); });
(void)({ const Value t236747 = p3_91568; ({ const Value t236748[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(2428), Value(0.0)}; invoke(t236747, NM(97), SITE(153984), t236748, uint32_t(6)); }); });
(void)({ const Value t236749 = p3_91568; ({ const Value t236750[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(14892), G.INK14_4563, Value(0.012)}; invoke(t236749, NM(97), SITE(153985), t236750, uint32_t(7)); }); });
(void)({ const Value t236751 = p3_91568; ({ const Value t236752[] = {TX(38), Value((-0.05)), Value((-0.009)), Value(0.022), TX(5518)}; invoke(t236751, NM(93), SITE(153986), t236752, uint32_t(5)); }); });
return undefined;
}
// function 147958
Value w17068(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_91639 = c.fn->held_()[0]; const Value col_91642 = c.fn->held_()[1]; const Value to_91640 = c.fn->held_()[2]; const Value y_91641 = c.fn->held_()[3];  Value p_91643 = c[0]; 
double hx7_91644 = (num(({ Value t236856 = get(m3_91639, NM(0), SITE(154038)); add(t236856, Value(({ Value t236855 = ({ Value t236853 = element(get(get(m3_91639, NM(601), SITE(154039)), NM(65), SITE(154040)), 0.0); add(t236853, Value((std::sin(((num(get(get(m3_91639, NM(601), SITE(154041)), NM(607), SITE(154042))) * 0.6) + 0.04)) * 0.52))); }); (num(t236855) * num(({ const Value t236854 = get(m3_91639, NM(107), SITE(154043)); truthy(t236854) ? t236854 : Value(1.0); }))); }))); })) - 0.02); double hy2_91645 = (num(({ double t236859 = ({ double t236858 = (num(({ const Value t236857 = get(m3_91639, NM(602), SITE(154044)); truthy(t236857) ? t236857 : Value(0.9); })) - 0.02); (t236858 + (std::cos(((num(get(get(m3_91639, NM(601), SITE(154045)), NM(607), SITE(154046))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t236859), element(get(get(m3_91639, NM(601), SITE(154047)), NM(65), SITE(154048)), 1.0)); })) - 0.09); Value X_91646 = get(p_91643, NM(0), SITE(154049));
for (Walk t236860(listed({listed({G.INK5_3704, Value(0.028)}), listed({col_91642, Value(0.016)})})); t236860.next();) { const Value t236861 = listOf(t236860.now()); Value c2_91647 = element(t236861, 0.0); Value w_91648 = element(t236861, 1.0);
{
(void)({ const Value t236862 = c2_91647; set(X_91646, NM(131), t236862, SITE(154050)); t236862; });
(void)({ const Value t236865 = ({ const Value t236863 = p_91643; ({ const Value t236864[] = {w_91648}; invoke(t236863, NM(32), SITE(154051), t236864, uint32_t(1)); }); }); set(X_91646, NM(135), t236865, SITE(154052)); t236865; });
(void)({ const Value t236866 = X_91646; invoke(t236866, NM(132), SITE(154053), nullptr, uint32_t(0)); });
(void)({ const Value t236867 = X_91646; ({ const Value t236868[] = {Value(hx7_91644), Value(hy2_91645)}; invoke(t236867, NM(139), SITE(154054), t236868, uint32_t(2)); }); });
(void)({ const Value t236869 = X_91646; ({ const Value t236870[] = {Value((hx7_91644 - 0.1)), Value(0.25), Value((num(get(m3_91639, NM(0), SITE(154055))) - 0.15)), Value(0.02), Value((num(get(m3_91639, NM(0), SITE(154056))) - 0.7)), Value(0.012)}; invoke(t236869, NM(334), SITE(154057), t236870, uint32_t(6)); }); });
(void)({ const Value t236871 = X_91646; ({ const Value t236872[] = {Value((num(get(m3_91639, NM(0), SITE(154058))) - 1.4)), Value(0.0), add(to_91640, Value(0.5)), Value(0.02), to_91640, y_91641}; invoke(t236871, NM(334), SITE(154059), t236872, uint32_t(6)); }); });
(void)({ const Value t236873 = X_91646; invoke(t236873, NM(136), SITE(154060), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 148864
Value w17112(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91752 = c[0]; 
return ({ const Value t237017[] = {p2_91752, Value(0.14), TX(3787)}; call(G.spanner_3742, undefined, t237017, uint32_t(3)); });
}
// function 149040
Value w17167(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91910 = c[0]; 
const Value t237397 = c2_91910; needObject(t237397); Value P14_91911 = get(t237397, NM(601), SITE(154482)); Value w_91912 = ({ const Value t237398[] = {TX(2707), get(P14_91911, NM(420), SITE(154483))}; construct(G.Way2_4405, t237398, uint32_t(2)); });
(void)({ const Value t237407 = ({ const Value t237405 = ({ const Value t237403 = ({ const Value t237401 = ({ const Value t237399 = w_91912; ({ const Value t237400[] = {Value((-1.0))}; invoke(t237399, NM(613), SITE(154484), t237400, uint32_t(1)); }); }); ({ const Value t237402[] = {TX(48), Value(3.0)}; invoke(t237401, NM(890), SITE(154485), t237402, uint32_t(2)); }); }); ({ const Value t237404[] = {TX(48), Value(1.2), made(SHAPE(793), {made(SHAPE(817), {Value(0.5)})})}; invoke(t237403, NM(890), SITE(154486), t237404, uint32_t(3)); }); }); ({ const Value t237406[] = {TX(743), Value(2.6), made(SHAPE(793), {made(SHAPE(817), {Value(0.4)})})}; invoke(t237405, NM(890), SITE(154487), t237406, uint32_t(3)); }); }); invoke(t237407, NM(82), SITE(154488), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {Value(10.0), listed({listed({Value(4.4), TX(2707), TX(15044)})}), Value(array()), Value(function(w17168, "at", 1, {P14_91911, w_91912}, 0))});
}
// function 149188
Value w17220(const Call& c) { (void)c;      
return Value(1.0);
}
// function 149668
Value w17277(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_92177 = c[0]; 
return ({ const bool t238156 = !truthy(({ const Value t238152 = get(self, NM(1970), SITE(155124)); ({ const Value t238153[] = {k_92177}; invoke(t238152, NM(10), SITE(155125), t238153, uint32_t(1)); }); })); !t238156 ? Value(t238156) : ({ const Value t238154 = get(self, NM(1970), SITE(155126)); ({ const Value t238155[] = {k_92177}; invoke(t238154, NM(432), SITE(155127), t238155, uint32_t(1)); }); }); });
}
// about 149714
Value w17287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_92205 = c[0]; 
Value q2_92206 = ({ Value t238204; t238204 = ({ const Value t238205 = get(self, NM(3699), SITE(155159)); if (t238205.none()) goto L238203; element(t238205, n3_92205); }); L238203: t238204; }); Value s2_92207 = ({ Value t238207; t238207 = ({ const Value t238208 = get(get(self, NM(92), SITE(155160)), NM(3327), SITE(155161)); if (t238208.none()) goto L238206; element(t238208, n3_92205); }); L238206: t238207; });
Value o_92208 = ({ const Value t238218 = q2_92206; truthy(t238218) ? t238218 : ({ const Value t238217 = s2_92207; !truthy(t238217) ? t238217 : made(SHAPE(2413), {get(s2_92207, NM(81), SITE(155162)), ({ const Value t238212 = ({ Value t238210; t238210 = ({ const Value t238211 = element(G.KNOWN2_4683, n3_92205); if (t238211.none()) goto L238209; element(t238211, 0.0); }); L238209: t238210; }); !t238212.none() ? t238212 : Value((-20.0)); }), ({ const Value t238216 = ({ Value t238214; t238214 = ({ const Value t238215 = element(G.KNOWN2_4683, n3_92205); if (t238215.none()) goto L238213; element(t238215, 1.0); }); L238213: t238214; }); !t238216.none() ? t238216 : Value(0.0); })}); }); });
return (truthy(({ const Value t238225 = o_92208; !truthy(t238225) ? t238225 : get(self, NM(894), SITE(155167)); })) ? ({ Obj* t238219 = object(3); copyInto(t238219, o_92208); t238219->put(NM(155), ({ Value t238220 = get(o_92208, NM(155), SITE(155163)); add(t238220, get(self, NM(894), SITE(155164))); })); t238219->put(NM(905), ({ Value t238222; t238222 = ({ const Value t238223 = get(o_92208, NM(905), SITE(155165)); if (t238223.none()) goto L238221; ({ const Value t238224[] = {Value(function(w17288, "", 1, {self}, 2))}; invoke(t238223, NM(41), SITE(155166), t238224, uint32_t(1)); }); }); L238221: t238222; })); Value{t238219}; }) : o_92208);
}
// hold 149885
Value w17300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92261 = c[0]; Value on13_92262 = c[1]; Value t238444 = c[2]; if (t238444.undef()) t238444 = Value(0.5); Value at11_92263 = t238444; 
Value h4_92264 = element(get(self, NM(1416), SITE(155412)), k_92261);
if (truthy(({ const Value t238449 = on13_92262; !truthy(t238449) ? t238449 : Value(!truthy(({ const Value t238448 = ({ const Value t238445 = h4_92264; !truthy(t238445) ? t238445 : Value(!truthy(get(h4_92264, NM(896), SITE(155413)))); }); !truthy(t238448) ? t238448 : ({ const Value t238446 = get(self, NM(1323), SITE(155414)); ({ const Value t238447[] = {h4_92264}; invoke(t238446, NM(10), SITE(155415), t238447, uint32_t(1)); }); }); }))); }))) {
{
Value v_92265 = ({ const Value t238450 = self; ({ const Value t238451[] = {k_92261, Value(0.0), at11_92263}; invoke(t238450, NM(857), SITE(155416), t238451, uint32_t(3)); }); });
if (truthy(v_92265)) {
{
(void)({ const double t238452 = 1.0; set(get(v_92265, NM(80), SITE(155417)), NM(1344), Value(t238452), SITE(155418)); t238452; });
(void)({ const Value t238453 = v_92265; put(get(self, NM(1416), SITE(155419)), k_92261, t238453); t238453; });
}
}
}
} else {
if (truthy(({ const bool t238454 = !truthy(on13_92262); !t238454 ? Value(t238454) : h4_92264; }))) {
{
(void)eraseAt(get(self, NM(1416), SITE(155420)), k_92261);
if (truthy(({ const Value t238455 = get(self, NM(1323), SITE(155421)); ({ const Value t238456[] = {h4_92264}; invoke(t238455, NM(10), SITE(155422), t238456, uint32_t(1)); }); }))) {
{
(void)({ const Value t238457 = self; ({ const Value t238458[] = {h4_92264, Value(0.05)}; invoke(t238457, NM(881), SITE(155423), t238458, uint32_t(2)); }); });
if (equal(on13_92262, null)) {
return undefined;
}
(void)({ const Value t238459 = self; ({ const Value t238460[] = {add(k_92261, TX(2984)), Value(0.0), at11_92263}; invoke(t238459, NM(857), SITE(155424), t238460, uint32_t(3)); }); });
(void)({ const Value t238461 = self; ({ const Value t238462[] = {TX(1113), Value((-2.0)), at11_92263, Value(function(w17301, "", 0, {}, 2))}; invoke(t238461, NM(857), SITE(155425), t238462, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 150196
Value w17349(const Call& c) { (void)c;   Box* X_92368 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Y_92369 = c.fn->held_()[1];  Value q2_92372 = c[0]; 
double dx_92373 = ({ double t239009 = ({ Value t239006 = get(q2_92372, NM(0), SITE(155982)); (num(t239006) - num(X_92368->v)); }); Jmax(Jmax(t239009, 0.0), ({ double t239008 = ({ Value t239007 = X_92368->v; (num(t239007) - num(get(q2_92372, NM(0), SITE(155983)))); }); (t239008 - num(get(q2_92372, NM(32), SITE(155984)))); })); }); double dy_92374 = ({ double t239011 = (num(get(q2_92372, NM(33), SITE(155985))) - num(Y_92369)); Jmax(Jmax(t239011, 0.0), ({ double t239010 = (num(Y_92369) - num(get(q2_92372, NM(33), SITE(155986)))); (t239010 - num(get(q2_92372, NM(155), SITE(155987)))); })); });
return listed({Value(((Jhypot(dx_92373, dy_92374) * 40.0) + std::sqrt(({ Value t239012 = get(q2_92372, NM(32), SITE(155988)); (num(t239012) * num(get(q2_92372, NM(155), SITE(155989)))); })))), q2_92372, Value(Jhypot(dx_92373, dy_92374))});
}
// answer 150225
Value w17355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_92386 = c[0]; 
Value t_92387 = get(self, NM(1288), SITE(156030)); Value S37_92388 = Value(function(w17356, "S37", 1, {self}, 2));
(void)({ const Value t239052 = made(SHAPE(2427), {get(self, NM(93), SITE(156031)), add(({ const Value t239051 = ({ Value t239049; t239049 = ({ const Value t239050 = element(t_92387, id_92386); if (t239050.none()) goto L239048; get(t239050, NM(86), SITE(156032)); }); L239048: t239049; }); truthy(t239051) ? t239051 : Value(0.0); }), Value(1.0))}); put(t_92387, id_92386, t239052); t239052; });
if (truthy(({ Value t239054; t239054 = ({ const Value t239056 = ({ Value t239055 = G.PLACE3_4605; element(t239055, get(self, NM(392), SITE(156033))); }); if (t239056.none()) goto L239053; const Value t239057 = get(t239056, NM(1790), SITE(156034)); if (t239057.none()) goto L239053; ({ const Value t239058[] = {self, id_92386, get(element(t_92387, id_92386), NM(86), SITE(156035)), S37_92388}; call(t239057, t239056, t239058, uint32_t(4)); }); }); L239053: t239054; }))) {
return undefined;
}
if ((equal(id_92386, TX(3506)) || equal(id_92386, TX(495)))) {
{
(void)({ const Value t239059[] = {TX(6221)}; call(S37_92388, undefined, t239059, uint32_t(1)); });
if ((equal(get(element(t_92387, id_92386), NM(86), SITE(156036)), Value(3.0)) && !truthy(get(self, NM(1904), SITE(156037))))) {
(void)({ const Value t239060 = self; ({ const Value t239061[] = {TX(2705), TX(15080), Value(0.6)}; invoke(t239060, NM(3673), SITE(156038), t239061, uint32_t(3)); }); });
}
}
}
if (equal(id_92386, TX(891))) {
(void)({ const Value t239062[] = {TX(6235)}; call(S37_92388, undefined, t239062, uint32_t(1)); });
}
if (equal(id_92386, TX(3491))) {
(void)({ const Value t239063[] = {TX(1048)}; call(S37_92388, undefined, t239063, uint32_t(1)); });
}
if (equal(id_92386, TX(3502))) {
{
(void)({ const Value t239064[] = {TX(3647), Value((-6.0))}; call(S37_92388, undefined, t239064, uint32_t(2)); });
(void)({ const Value t239065[] = {TX(15029), Value(0.0), Value(function(w17358, "", 0, {}, 2))}; call(S37_92388, undefined, t239065, uint32_t(3)); });
}
}
if (truthy(({ const Value t239068 = ({ const Value t239066 = id_92386; ({ const Value t239067[] = {TX(1971)}; invoke(t239066, NM(325), SITE(156039), t239067, uint32_t(1)); }); }); truthy(t239068) ? t239068 : Value(equal(id_92386, TX(15078))); }))) {
(void)({ const Value t239069[] = {TX(283)}; call(S37_92388, undefined, t239069, uint32_t(1)); });
}
return undefined;
}
// function 150592
Value w17424(const Call& c) { (void)c;   const Value app_92610 = c.fn->held_()[0];   
return ({ Value t239789; t239789 = ({ const Value t239790 = app_92610; const Value t239791 = get(t239790, NM(1971), SITE(156748)); if (t239791.none()) goto L239788; call(t239791, t239790, nullptr, uint32_t(0)); }); L239788: t239789; });
}
// function 150642
Value w17438(const Call& c) { (void)c;   const Value next3_92642 = c.fn->held_()[0];  Value c3_92653 = c[0]; 
return Value((!truthy(get(c3_92653, NM(1842), SITE(156895))) && !truthy(({ const Value t239926 = get(next3_92642, NM(1363), SITE(156896)); ({ const Value t239927[] = {Value(function(w17439, "", 1, {c3_92653}, 2))}; invoke(t239926, NM(8), SITE(156897), t239927, uint32_t(1)); }); }))));
}
// function 150762
Value w17460(const Call& c) { (void)c;   const Value f3_92704 = c.fn->held_()[0];  Value x_92705 = c[0]; 
return Value(equal(get(x_92705, NM(154), SITE(157049)), f3_92704));
}
// sky 151502
Value w17582(const Call& c) { Globals& G = *now_; (void)c;     Value p_93002 = c[0]; Value b_93003 = c[1]; 
return ({ const Value t240735 = p_93002; ({ const Value t240736[] = {element(b_93003, 0.0), Value(G.DEEP5_4766), Value(({ Value t240737 = element(b_93003, 1.0); (num(t240737) - num(element(b_93003, 0.0))); })), Value(({ double t240738 = G.HIGH8_4765; (t240738 - G.DEEP5_4766); })), ({ const Value t240739 = p_93002; ({ const Value t240740[] = {Value(0.0), Value(0.0), Value(0.0), Value(G.HIGH8_4765), listed({Value(0.0), TX(15200)}), listed({Value(0.5), TX(15201)}), listed({Value(1.0), TX(15202)})}; invoke(t240739, NM(192), SITE(157562), t240740, uint32_t(7)); }); }), Value(0.0)}; invoke(t240735, NM(97), SITE(157563), t240736, uint32_t(6)); }); });
}
// over 151587
Value w17595(const Call& c) { Globals& G = *now_; (void)c;     Value p_93063 = c[0]; Value c2_93064 = c[1]; 
(void)({ const Value t240857 = p_93063; ({ const Value t240858[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(15234), Value(0.0)}; invoke(t240857, NM(97), SITE(157609), t240858, uint32_t(6)); }); });
(void)({ const Value t240859 = p_93063; ({ const Value t240860[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(15235), Value(0.04)}; invoke(t240859, NM(156), SITE(157610), t240860, uint32_t(3)); }); });
if (truthy(get(c2_93064, NM(423), SITE(157611)))) {
{
(void)({ const Value t240861 = p_93063; ({ const Value t240862[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(15236), Value(0.0)}; invoke(t240861, NM(97), SITE(157612), t240862, uint32_t(6)); }); });
(void)({ const Value t240863 = p_93063; ({ const Value t240864[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(15235), Value(0.04)}; invoke(t240863, NM(156), SITE(157613), t240864, uint32_t(3)); }); });
}
}
(void)({ const Value t240865 = p_93063; ({ const Value t240866[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(15237), Value(0.0)}; invoke(t240865, NM(586), SITE(157614), t240866, uint32_t(6)); }); });
(void)({ const Value t240867 = p_93063; ({ const Value t240868[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM23_4767, Value(0.42)}; invoke(t240867, NM(280), SITE(157615), t240868, uint32_t(5)); }); });
(void)({ const Value t240869 = p_93063; ({ const Value t240870[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM23_4767, Value(0.13), Value(2.2)}; invoke(t240869, NM(280), SITE(157616), t240870, uint32_t(6)); }); });
return undefined;
}
// function 153143
Value w17793(const Call& c) { (void)c;     Value q2_93979 = c[0]; 
return Value(!equal(element(q2_93979, 0.0), TX(2595)));
}
// function 154299
Value w17941(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_94602 = truthy(c.fn->held_()[0]); const Value on13_94603 = c.fn->held_()[1];  Value p4_94608 = c[0]; 
(void)({ const Value t244830 = p4_94608; ({ const Value t244831[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t244832 = p4_94608; ({ const Value t244833[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(15704)}), listed({Value(1.0), TX(15705)})}; invoke(t244832, NM(192), SITE(160341), t244833, uint32_t(6)); }); }), G.INK21_4886, Value(0.03)}; invoke(t244830, NM(97), SITE(160342), t244831, uint32_t(7)); }); });
(void)({ const Value t244834 = p4_94608; ({ const Value t244835[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_94602 ? TX(15706) : TX(15707)), G.INK21_4886, Value(0.03)}; invoke(t244834, NM(97), SITE(160343), t244835, uint32_t(7)); }); });
if (!dead2_94602) {
{
(void)({ const Value t244836 = p4_94608; ({ const Value t244837[] = {TX(15708), Value(0.28), Value(0.3), Value(0.11), TX(15709), TX(34), Value(600.0)}; invoke(t244836, NM(93), SITE(160344), t244837, uint32_t(7)); }); });
(void)({ const Value t244838 = p4_94608; ({ const Value t244839[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(15710), Value(0.0)}; invoke(t244838, NM(97), SITE(160345), t244839, uint32_t(6)); }); });
}
} else {
if (less(on13_94603, Value(0.0), 1)) {
(void)({ const Value t244840 = p4_94608; ({ const Value t244841[] = {Value((0.28 - (0.18 * num(on13_94603)))), Value(0.33), Value((0.36 * num(on13_94603))), Value(0.008), TX(15711), Value(0.0)}; invoke(t244840, NM(97), SITE(160346), t244841, uint32_t(6)); }); });
}
}
(void)({ const Value t244842 = p4_94608; ({ const Value t244843[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5024), Value(0.02)}; invoke(t244842, NM(156), SITE(160347), t244843, uint32_t(3)); }); });
return undefined;
}
// function 155134
Value w18084(const Call& c) { (void)c;   const Value bw_94947 = c.fn->held_()[0]; const Value bh_94948 = c.fn->held_()[1]; const Value u_94964 = c.fn->held_()[2]; const Value big3_94946 = c.fn->held_()[3]; const Value t_94960 = c.fn->held_()[4];  Value p3_94966 = c[0]; 
return ({ double t245858 = (1.05 / num(big3_94946)); f4939(p3_94966, bw_94947, bh_94948, u_94964, t245858, (0.97 / num(big3_94946)), t_94960); });
}
// doomtruth 155151
Value w18087(const Call& c) { (void)c;     Value q2_94969 = c[0]; 
return made(SHAPE(2494), {Value(8.4), Value(8.0), listed({TX(3796), Value(6.6), Value(17.0)}), listed({Value(246.0), Value(226.0), Value(206.0)}), listed({listed({Value(0.0), TX(13560), Value((-14.0)), Value(0.7), Value(0.7)}), listed({Value(0.2), TX(4128), Value((-9.0)), Value(0.2)}), listed({Value(3.4), TX(4120), Value((-1.0)), Value(0.4)}), listed({Value(3.55), TX(4120), Value((-4.0)), Value(0.4)})}), Value(function(w18088, "live", 2, {}, 2))});
}
// function 155856
Value w18242(const Call& c) { (void)c;   const Value m3_95283 = c.fn->held_()[0];  Value c2_95286 = c[0]; 
return Value(!equal(c2_95286, m3_95283));
}
// buzz 156336
Value w18337(const Call& c) { Globals& G = *now_; (void)c;     Value ms_95456 = c[0]; 
if (truthy(get(get(G.S36_4966, NM(2222), SITE(162527)), NM(3059), SITE(162528)))) {
{
Box* at11_95457 = box(Value(0.0));
if (truthy(({ const Value t247606 = global(NM(126), SITE(162529)); ({ const Value t247607[] = {ms_95456}; invoke(t247606, NM(1505), SITE(162530), t247607, uint32_t(1)); }); }))) {
(void)({ const Value t247608 = ms_95456; ({ const Value t247609[] = {Value(function(w18338, "", 2, {Value(reinterpret_cast<uint64_t>(at11_95457), 0)}, 2))}; invoke(t247608, NM(12), SITE(162531), t247609, uint32_t(1)); }); });
} else {
if (less(ms_95456, Value(30.0), 3)) {
(void)({ const Value t247610 = G.rum_5151; ({ const Value t247611[] = {Value(Jmax(60.0, num(ms_95456))), Value((less(ms_95456, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_95456, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t247610, NM(823), SITE(162532), t247611, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t247615 = get(get(G.S36_4966, NM(2222), SITE(162533)), NM(3059), SITE(162534)); !truthy(t247615) ? t247615 : ({ Value t247613; t247613 = ({ const Value t247614 = get(global(NM(2283), SITE(162535)), NM(3775), SITE(162536)); if (t247614.none()) goto L247612; get(t247614, NM(3776), SITE(162537)); }); L247612: t247613; }); }))) {
{ try {
(void)({ Value t247618; t247618 = ({ const Value t247619 = global(NM(2283), SITE(162538)); const Value t247620 = get(t247619, NM(3777), SITE(162539)); if (t247620.none()) goto L247617; ({ const Value t247621[] = {ms_95456}; call(t247620, t247619, t247621, uint32_t(1)); }); }); L247617: t247618; });
}
 catch (Thrown& t247616) { (void)t247616; 
} }
}
return undefined;
}
// showName 157175
Value w18443(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248217 = get(G.body2_4940, NM(43), SITE(163070)); ({ const Value t248218[] = {TX(16079)}; invoke(t248217, NM(432), SITE(163071), t248218, uint32_t(1)); }); });
(void)({ const Value t248219[] = {G.namedT_5083}; call(global(NM(1219), SITE(163072)), undefined, t248219, uint32_t(1)); });
(void)(G.namedT_5083 = ({ const Value t248220[] = {Value(function(w18444, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(999), SITE(163073)), undefined, t248220, uint32_t(2)); }));
return undefined;
}
// put4 157301
Value w18504(const Call& c) { Globals& G = *now_; (void)c;     Value o_95645 = c[0]; 
for (Walk t248583(({ const Value t248585 = global(NM(2), SITE(163444)); ({ const Value t248586[] = {o_95645}; invoke(t248585, NM(3), SITE(163445), t248586, uint32_t(1)); }); })); t248583.next();) { const Value t248584 = listOf(t248583.now()); Value k_95646 = element(t248584, 0.0); Value v_95647 = element(t248584, 1.0);
{
(void)({ const Value t248587 = v_95647; put(G.S36_4966, k_95646, t248587); t248587; });
(void)({ const Value t248588 = G.store4_3934; ({ const Value t248589[] = {k_95646, v_95647}; invoke(t248588, NM(150), SITE(163446), t248589, uint32_t(2)); }); });
}
}
return undefined;
}
// voices 157801
Value w18597(const Call& c) { Globals& G = *now_; (void)c;     Value room7_95724 = c[0]; 
return ({ const Value t249017 = get(G.S36_4966, NM(2198), SITE(163824)); !truthy(t249017) ? t249017 : ({ const Value t249015 = G.voice2_4670; ({ const Value t249016[] = {get(G.host3_4947, NM(3375), SITE(163825)), room7_95724}; invoke(t249015, NM(539), SITE(163826), t249016, uint32_t(2)); }); }); });
}
// function 158455
Value w18674(const Call& c) { Globals& G = *now_; (void)c;   const Value k_95786 = c.fn->held_()[0];   
(void)({ const Value t249297 = k_95786; set(G.WARM_120, NM(107), t249297, SITE(164053)); t249297; });
return undefined;
}
// function 158714
Value w18694(const Call& c) { Globals& G = *now_; (void)c;   const Value e_95809 = c.fn->held_()[0];   
return ({ const Value t249392[] = {get(e_95809, NM(594), SITE(164168))}; call(G.take2_5189, undefined, t249392, uint32_t(1)); });
}
void endOf22() {}
extern const Place PLACES22[] = {{(const void*)f91, "germanykit.js:7 Y"}, {(const void*)w91, "germanykit.js:7 Y"},
{(const void*)w102, "germanykit.js:17 dim"},
{(const void*)f230, "germanyland.js:109 townhouse"},
{(const void*)f239, "germanyland.js:132 shopfront"},
{(const void*)w298, "road.js:151 function"},
{(const void*)f438, "roadcars.js:135 under"},
{(const void*)f440, "roadcars.js:143 over4"},
{(const void*)w522, "figure.js:195 rake"},
{(const void*)w574, "figure.js:200 pipe"},
{(const void*)w582, "figure.js:200 skis"},
{(const void*)f617, "fauna.js:196 limbs2"},
{(const void*)f650, "wildkin.js:38 go4"},
{(const void*)f654, "wildkin.js:55 part"},
{(const void*)w755, "roadstop.js:53 function"},
{(const void*)f766, "restplace.js:18 restBack"}, {(const void*)w766, "restplace.js:18 restBack"},
{(const void*)w775, "restplace.js:23 function"},
{(const void*)g909, "stationlocal.js:108 function"}, {(const void*)w909, "stationlocal.js:108 function"},
{(const void*)w988, "stationlocal.js:147 function"},
{(const void*)w1004, "stationlocal.js:159 function"},
{(const void*)g1013, "stationlocal.js:166 function"}, {(const void*)w1013, "stationlocal.js:166 function"},
{(const void*)w1023, "stationwild.js:12 function"},
{(const void*)w1096, "stationwild.js:43 function"},
{(const void*)g1123, "stationwild.js:56 function"}, {(const void*)w1123, "stationwild.js:56 function"},
{(const void*)w1328, "stationmoon.js:17 function"},
{(const void*)w1351, "stationmoon.js:25 function"},
{(const void*)w1375, "stationmoon.js:33 function"},
{(const void*)f1389, "stationway.js:19 put5"},
{(const void*)w1415, "stationlife.js:231 tone"},
{(const void*)w1483, "carpipes.js:24 function"},
{(const void*)f1488, "carpipes.js:34 tip"},
{(const void*)w1546, "carart.js:1296 function"},
{(const void*)f1592, "carart.js:1403 turned3"},
{(const void*)w1612, "carart.js:1453 function"},
{(const void*)f1688, "roadpaint.js:40 slabs"},
{(const void*)f1862, "lightview.js:26 halo2"},
{(const void*)w1912, "roadview.js:335 function"},
{(const void*)f2000, "roadview.js:491 herd"}, {(const void*)w2000, "roadview.js:491 herd"},
{(const void*)w2073, "roadview.js:641 function"},
{(const void*)f2134, "roadview.js:184 turn5"}, {(const void*)w2134, "roadview.js:184 turn5"},
{(const void*)w2236, "alpsland.js:65 function"},
{(const void*)w2328, "nevadaland.js:62 function"},
{(const void*)f2339, "nevadaland.js:86 roof4"},
{(const void*)w2372, "nevadaland.js:155 function"},
{(const void*)w2497, "africaview.js:110 function"},
{(const void*)f2736, "asiabazaar.js:44 r"},
{(const void*)f2754, "floridaview.js:100 r"},
{(const void*)w2795, "floridaview.js:343 function"},
{(const void*)w2936, "mooncity.js:95 function"},
{(const void*)w2944, "mooncity.js:106 function"},
{(const void*)f3001, "mooncity.js:147 rockAt"},
{(const void*)f3030, "mooncity.js:186 y"},
{(const void*)f3084, "moonsky.js:10 bent"},
{(const void*)f3101, "moonsky.js:48 at11"},
{(const void*)f3178, "dreamview.js:30 hi"},
{(const void*)f3186, "dreamview.js:49 r"},
{(const void*)w3356, "japantokyo.js:194 function"},
{(const void*)f3447, "japansights.js:89 ledwall"}, {(const void*)w3447, "japansights.js:89 ledwall"},
{(const void*)w3492, "mould.js:14 moveTo"},
{(const void*)f3663, "form3.js:150 hold2"},
{(const void*)f3782, "meet.js:16 dim6"},
{(const void*)w3819, "skin.js:13 front"},
{(const void*)w3855, "skin.js:37 function"},
{(const void*)f3907, "solid.js:44 put_"},
{(const void*)f3942, "solid.js:65 X"},
{(const void*)w3961, "solid.js:72 function"},
{(const void*)f4035, "traffic.js:31 rl"},
{(const void*)w4075, "traffic.js:438 function"},
{(const void*)w4197, "order.js:10 function"},
{(const void*)w4198, "order.js:11 function"},
{(const void*)w4356, "builder.js:98 function"},
{(const void*)f4408, "career.js:333 atThePump"},
{(const void*)w4421, "career.js:344 function"},
{(const void*)f4468, "career.js:625 eventsNow"},
{(const void*)w4501, "career.js:681 function"},
{(const void*)f4820, "shopdrive.js:33 at11"},
{(const void*)w4897, "shophome.js:64 function"},
{(const void*)w4912, "shophome.js:71 function"},
{(const void*)w4968, "shopshed.js:143 at"},
{(const void*)w5018, "shopshed.js:219 function"},
{(const void*)w5042, "shopshed.js:240 fx"},
{(const void*)w5100, "shopshed.js:296 function"},
{(const void*)f5215, "shopacts.js:137 look4"}, {(const void*)w5215, "shopacts.js:137 look4"},
{(const void*)w5396, "main.js:190 function"},
{(const void*)w5595, "draw.js:43 function"},
{(const void*)w5721, "dials2.js:61 back"},
{(const void*)w5727, "dials2.js:75 back"},
{(const void*)w5756, "dials2.js:168 max"},
{(const void*)w5906, "dials.js:71 bowl"},
{(const void*)w5916, "dials.js:94 zone"},
{(const void*)w6040, "dials.js:360 T"},
{(const void*)w6187, "form.js:44 resetTransform"},
{(const void*)w6213, "water.js:81 wet"},
{(const void*)f6244, "germanyview.js:77 wAt"},
{(const void*)w6255, "germanyview.js:87 function"},
{(const void*)w6292, "germanchurches.js:29 draw"},
{(const void*)w6313, "germanydom.js:12 windowsLit"},
{(const void*)w6428, "alpsview.js:123 cows"},
{(const void*)w6439, "alpsview.js:132 mower"},
{(const void*)w6519, "germanysights.js:99 function"},
{(const void*)w6691, "germanylittles.js:52 hopharvest"},
{(const void*)w6809, "roadhorn.js:13 pickWay"},
{(const void*)w6907, "roadclose.js:52 oncoming"},
{(const void*)w6928, "roadknown.js:12 step"},
{(const void*)w7038, "massif.js:9 constructor"},
{(const void*)w7051, "figure.js:14 phone"},
{(const void*)w7205, "wildkin.js:25 function"},
{(const void*)w7246, "roadside.js:48 function"},
{(const void*)w7322, "stationroom.js:26 function"},
{(const void*)w7369, "roadstop.js:121 come"},
{(const void*)w7394, "roadstop.js:162 function"},
{(const void*)w7426, "stationlocal.js:15 roofBird"},
{(const void*)w7515, "stationplays.js:92 function"},
{(const void*)w7522, "stationplays.js:98 stop"},
{(const void*)g7527, "stationplays.js:101 function"}, {(const void*)w7527, "stationplays.js:101 function"},
{(const void*)w7647, "stationlife.js:113 follow"},
{(const void*)w7697, "stationlife.js:175 function"},
{(const void*)w7779, "stationlife.js:256 can"},
{(const void*)w7783, "stationlife.js:256 basin"},
{(const void*)w8095, "roadage.js:156 function"},
{(const void*)g8197, "clouds.js:143 relight"}, {(const void*)w8197, "clouds.js:143 relight"},
{(const void*)w8359, "weatherview.js:83 function"},
{(const void*)w8364, "weatherview.js:96 flood"},
{(const void*)f8385, "weatherview.js:153 pale2"},
{(const void*)w8425, "light.js:181 get"},
{(const void*)w8630, "alpsland.js:9 crag"},
{(const void*)w8652, "alpsland.js:27 function"},
{(const void*)w8773, "alps.js:65 dwarf"},
{(const void*)w8823, "nevadaview.js:39 yucca"},
{(const void*)w8838, "nevadaview.js:151 motel"},
{(const void*)w9026, "nevadaregions.js:6 fall"},
{(const void*)w9106, "nevadasights.js:42 stampmill"},
{(const void*)w9219, "nevadalittles.js:10 byWater"},
{(const void*)w9254, "nevadalittles.js:51 campfire"},
{(const void*)w9312, "nevadalittles.js:125 beachchairs"},
{(const void*)w9314, "nevadalittles.js:127 roadcyclists"},
{(const void*)w9343, "nevadalittles.js:159 bison"},
{(const void*)w9355, "nevadalittles.js:173 balestack"},
{(const void*)w9383, "nevadacity.js:15 pool2"},
{(const void*)f9482, "africaplants.js:28 h4"},
{(const void*)f9558, "africalittles.js:39 r"},
{(const void*)w9575, "africalittles.js:48 function"},
{(const void*)w9615, "africalittles.js:82 boardgame"},
{(const void*)w9674, "africaview.js:44 domes"},
{(const void*)w9906, "asiaview.js:229 graves"},
{(const void*)w9913, "asiaview.js:249 tinhouses"},
{(const void*)w9965, "asiaview.js:336 ricedry"},
{(const void*)w10178, "africaplaces.js:158 function"},
{(const void*)w10228, "africaplaces.js:221 griot"},
{(const void*)w10244, "africa.js:9 dryDay2"},
{(const void*)w10255, "africa.js:24 scarp"},
{(const void*)w10273, "africa.js:70 species"},
{(const void*)w10316, "asiabazaar.js:15 fruit"},
{(const void*)w10318, "asiabazaar.js:17 greens"},
{(const void*)w10350, "asiabazaar.js:52 function"},
{(const void*)w10396, "asia.js:25 function"},
{(const void*)w10437, "floridaview.js:20 royal"},
{(const void*)w10514, "floridaview.js:188 blimp"},
{(const void*)w10555, "floridaview.js:239 shower"},
{(const void*)w10582, "floridaview.js:265 function"},
{(const void*)w10585, "floridaview.js:269 vulturemeal"},
{(const void*)w10597, "floridaview.js:281 cranes"},
{(const void*)w10647, "floridaplaces.js:42 levOf"},
{(const void*)w10664, "floridaplaces.js:158 buildsite"},
{(const void*)f10690, "floridaplaces.js:181 f3"},
{(const void*)w10832, "floridacity.js:57 day14"},
{(const void*)w10838, "florida.js:5 fair3"},
{(const void*)w10907, "moonlock.js:21 locksNear"},
{(const void*)w10944, "moonstamp.js:5 mixc2"},
{(const void*)w10947, "moonstamp.js:12 on"},
{(const void*)w11052, "moontown.js:78 beds"},
{(const void*)w11092, "mooncity.js:5 hx5"},
{(const void*)w11221, "moonlockview.js:125 bystander"},
{(const void*)w11229, "moonsights.js:11 function"},
{(const void*)f11269, "moonstation.js:66 H5"}, {(const void*)w11269, "moonstation.js:66 H5"},
{(const void*)w11281, "moonrest.js:9 function"},
{(const void*)w11310, "dreamview.js:105 deepdish"},
{(const void*)w11332, "dreamview.js:126 drillhole"},
{(const void*)w11358, "dreamview.js:190 function"},
{(const void*)w11413, "japankit.js:53 panes4"},
{(const void*)w11449, "japankit.js:110 season3"},
{(const void*)w11471, "japantokyo.js:18 function"},
{(const void*)w11540, "japanplaces.js:12 line3"},
{(const void*)w11673, "japanlittles.js:65 function"},
{(const void*)w11713, "japanlittles.js:105 luckycat"},
{(const void*)w11715, "japanlittles.js:107 jogger"},
{(const void*)w11766, "japancars.js:34 pumpAt"},
{(const void*)w11835, "track.js:7 reset"},
{(const void*)w11922, "rails.js:55 constructor"},
{(const void*)w11965, "close.js:4 sheet2"},
{(const void*)f11989, "close.js:24 h4"},
{(const void*)f12027, "moon.js:46 g"},
{(const void*)w12072, "moon.js:77 function"},
{(const void*)w12098, "moon.js:101 function"},
{(const void*)f12115, "moon.js:118 V3"},
{(const void*)w12212, "moon.js:155 function"},
{(const void*)w12281, "form3.js:12 cross2"},
{(const void*)w12284, "form3.js:42 taper2"},
{(const void*)w12366, "meet.js:78 canopy2"},
{(const void*)w12402, "scene.js:65 leafy"},
{(const void*)f12489, "scene.js:142 X_"},
{(const void*)w12512, "scene.js:170 relight"},
{(const void*)w12543, "scene.js:205 W6"},
{(const void*)w12680, "traffic.js:75 nose"},
{(const void*)w12706, "traffic.js:129 face"},
{(const void*)w12723, "traffic.js:161 spare"},
{(const void*)w12747, "traffic.js:218 nose"},
{(const void*)w12787, "traffic.js:278 lid"},
{(const void*)w12796, "traffic.js:285 nose"},
{(const void*)w12959, "traffic.js:580 back"},
{(const void*)w12975, "traffic.js:609 face"},
{(const void*)w13036, "traffic.js:675 first"},
{(const void*)w13240, "street.js:7 box6"},
{(const void*)w13259, "street.js:157 draw"},
{(const void*)f13421, "cars3.js:291 strip4"},
{(const void*)w13431, "cars3.js:381 function"},
{(const void*)w13691, "moonview.js:59 far"},
{(const void*)w13697, "moonview.js:71 gates"},
{(const void*)w13875, "clocks.js:26 S14"},
{(const void*)w13966, "clocks.js:324 lit5"},
{(const void*)w14014, "room.js:57 post"},
{(const void*)w14021, "young.js:3 crank"},
{(const void*)w14066, "eight.js:85 function"},
{(const void*)f14070, "eight.js:95 tube7"},
{(const void*)w14192, "shopthings.js:1 brick"},
{(const void*)w14280, "shopthings.js:69 engineSize"},
{(const void*)w14290, "shopthings.js:95 compressor"},
{(const void*)w14371, "shopwrecks.js:73 still"},
{(const void*)w14428, "scene.js:134 kneel"},
{(const void*)w14513, "scene.js:399 kicked"},
{(const void*)w14748, "garage.js:39 f3"},
{(const void*)w14792, "crowd.js:24 db"},
{(const void*)w14795, "crowd.js:28 roar"},
{(const void*)w14918, "surroundlife.js:25 function"},
{(const void*)w14946, "surroundlife.js:54 function"},
{(const void*)w15068, "surroundlife.js:183 function"},
{(const void*)w15270, "surround.js:166 function"},
{(const void*)w15285, "surround.js:190 home"},
{(const void*)w15302, "surround.js:222 function"},
{(const void*)w15431, "station.js:172 toEar"},
{(const void*)f15438, "station.js:193 add9"},
{(const void*)w15454, "station.js:224 airs"},
{(const void*)f15458, "station.js:226 gain2"},
{(const void*)f15486, "radio.js:53 G14"},
{(const void*)w15537, "announcer.js:72 function"},
{(const void*)w15600, "stage.js:124 drums"},
{(const void*)w15632, "venue.js:32 function"},
{(const void*)w15652, "venue.js:77 word"},
{(const void*)w15700, "tour.js:48 three"},
{(const void*)w15883, "career.js:211 bodyBill"},
{(const void*)f15892, "career.js:225 mid6"},
{(const void*)w15899, "career.js:234 toRace"},
{(const void*)w16068, "career.js:522 finance"},
{(const void*)w16111, "career.js:571 function"},
{(const void*)w16165, "career.js:753 homeSum"},
{(const void*)w16178, "career.js:838 pays"},
{(const void*)w16217, "career.js:902 function"},
{(const void*)w16228, "career.js:910 function"},
{(const void*)w16525, "shopollie.js:1 covered"},
{(const void*)w16566, "shopollie.js:31 kettle"},
{(const void*)w16617, "shopollie.js:107 function"},
{(const void*)w16687, "shopollie.js:183 function"},
{(const void*)w16698, "shopollie.js:187 function"},
{(const void*)w16713, "shophome.js:1 DIM"},
{(const void*)w16853, "shophome.js:93 function"},
{(const void*)w16854, "shophome.js:94 function"},
{(const void*)w16946, "shopshed.js:45 function"},
{(const void*)w16950, "shopshed.js:51 function"},
{(const void*)w17046, "shopshed.js:177 function"},
{(const void*)w17068, "shoppaint.js:23 function"},
{(const void*)w17112, "shoplife.js:21 function"},
{(const void*)w17167, "shoplife.js:37 function"},
{(const void*)w17220, "shoplife.js:57 function"},
{(const void*)w17277, "shopsound.js:30 function"},
{(const void*)w17287, "shopsound.js:37 about"},
{(const void*)w17300, "shopsound.js:66 hold"},
{(const void*)w17349, "shop.js:59 function"},
{(const void*)w17355, "shop.js:63 answer"},
{(const void*)w17424, "shopview.js:18 function"},
{(const void*)w17438, "shopview.js:34 function"},
{(const void*)w17460, "shopdeal.js:16 function"},
{(const void*)w17582, "firstplaces.js:15 sky"},
{(const void*)w17595, "firstplaces.js:37 over"},
{(const void*)w17793, "tin.js:16 function"},
{(const void*)w17941, "weekcard.js:81 function"},
{(const void*)w18084, "weekcard.js:175 function"},
{(const void*)w18087, "weekcard.js:178 doomtruth"},
{(const void*)w18242, "careerview.js:188 function"},
{(const void*)w18337, "main.js:115 buzz"},
{(const void*)w18443, "main.js:272 showName"},
{(const void*)w18504, "main.js:327 put4"},
{(const void*)w18597, "main.js:407 voices"},
{(const void*)w18674, "main.js:540 function"},
{(const void*)w18694, "makerwork.js:5 function"},
{(const void*)endOf22, nullptr}};
extern const size_t PLACED22 = sizeof PLACES22 / sizeof(Place);
