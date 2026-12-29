#include "game.hpp"
// function 586
Value w13(const Call& c) { (void)c;   const double a2_6276 = num(c.fn->held_()[0]); const double b_6277 = num(c.fn->held_()[1]);  Value o_6286 = c[0]; 
return Value((less(get(o_6286, NM(0), SITE(61)), Value(a2_6276), 2) || less(get(o_6286, NM(0), SITE(62)), Value(b_6277), 1)));
}
// at11 8303
Value f111(Value g_7024, double u_7025) { Globals& G = *now_; 
double j_7026 = ({ double t1055 = (num(lengthOf(g_7024, SITE(692))) - 2.0); Jmin(t1055, double(i32((u_7025 * (num(lengthOf(g_7024, SITE(693))) - 1.0))) | i32(0.0))); }); double v_7027 = ((u_7025 * (num(lengthOf(g_7024, SITE(694))) - 1.0)) - j_7026);
return listed({({ const Value t1056[] = {element(element(g_7024, j_7026), 0.0), element(element(g_7024, (j_7026 + 1.0)), 0.0), Value(v_7027)}; call(G.mix_26, undefined, t1056, uint32_t(3)); }), ({ const Value t1057[] = {element(element(g_7024, j_7026), 1.0), element(element(g_7024, (j_7026 + 1.0)), 1.0), Value(v_7027)}; call(G.mix_26, undefined, t1057, uint32_t(3)); })});
}
// x 9889
Value f172(double a2_7639, Value T4_7617, Value X_7623) { 
return element(({ const Value t2320 = T4_7617; ({ const Value t2321[] = {add(X_7623, Value(a2_7639))}; invoke(t2320, NM(6), SITE(1517), t2321, uint32_t(1)); }); }), 0.0);
}
// X 10997
Value f196(Value a2_7848, Value x_7813, Value m3_7815) { 
return add(x_7813, Value((num(a2_7848) * num(m3_7815))));
}
// townhouse 14580
Value f230(Value K_8117, Value x_8118, Value y_8119, double m3_8120, Value o_8121) { Globals& G = *now_; 
Value T4_8122 = made(SHAPE(29), {x_8118, y_8119, Value(m3_8120), ({ const Value t3370 = get(o_8121, NM(197), SITE(2197)); truthy(t3370) ? t3370 : ({ const Value t3369[] = {K_8117}; call(G.near_332, undefined, t3369, uint32_t(1)); }); }), get(K_8117, NM(196), SITE(2198)), Value(function(w231, "r", 1, {o_8121}, 2))}); Value r_8123 = get(T4_8122, NM(97), SITE(2199)); Value P14_8124 = f89(K_8117, T4_8122, undefined); const Value t3371 = K_8117; needObject(t3371); Value c2_8125 = get(t3371, NM(99), SITE(2200)); Value css11_8126 = get(t3371, NM(188), SITE(2201)); Value mixc12_8127 = get(t3371, NM(189), SITE(2202)); Value L2_8128 = get(t3371, NM(190), SITE(2203)); Value k_8129 = get(o_8121, NM(351), SITE(2204)); Value w_8130 = get(o_8121, NM(32), SITE(2205)); Value fl_8131 = get(o_8121, NM(224), SITE(2206)); double g0_8132 = (truthy(get(o_8121, NM(331), SITE(2207))) ? 3.7 : (equal(k_8129, TX(138)) ? 3.9 : 3.2)); double f0_8133 = (equal(k_8129, TX(138)) ? 3.6 : (equal(k_8129, TX(139)) ? 3.3 : 2.95)); double H5_8134 = ({ double t3372 = (g0_8132 + ((num(fl_8131) - 1.0) * f0_8133)); (t3372 + (equal(k_8129, TX(138)) ? 1.0 : 0.5)); }); Value pal_8135 = ({ const Value t3373 = element(G.P__466, k_8129); truthy(t3373) ? t3373 : get(G.P__466, NM(352), SITE(2208)); }); Value wall4_8136 = element(pal_8135, (({ Value t3377 = get(o_8121, NM(353), SITE(2214)); !equal(t3377, ({ 0.0; undefined; })); }) ? ({ const Value t3374[] = {get(get(K_8117, NM(90), SITE(2209)), NM(72), SITE(2210)), get(o_8121, NM(353), SITE(2211)), lengthOf(pal_8135, SITE(2212))}; call(G.shade_472, undefined, t3374, uint32_t(3)); }) : Value(double(i32(({ Value t3376 = ({ const Value t3375[] = {Value(1.0)}; call(r_8123, undefined, t3375, uint32_t(1)); }); (num(t3376) * num(lengthOf(pal_8135, SITE(2213)))); })) | i32(0.0))))); bool brick2_8137 = (less(element(wall4_8136, 0.0), Value(180.0), 0) && less(element(wall4_8136, 2.0), Value(90.0), 0)); Value roof4_8138 = (truthy(({ const Value t3382 = element(G.ROOFS2_467, k_8129); !truthy(t3382) ? t3382 : ({ const bool t3381 = less(({ const Value t3380[] = {Value(2.0)}; call(r_8123, undefined, t3380, uint32_t(1)); }), Value(0.75), 0); t3381 ? Value(t3381) : get(o_8121, NM(354), SITE(2215)); }); })) ? element(G.ROOFS2_467, k_8129) : ({ Value t3379 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(126.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(90.0), Value(68.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}); element(t3379, double(i32((num(({ const Value t3378[] = {Value(2.0)}; call(r_8123, undefined, t3378, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); Value trim_8139 = (brick2_8137 ? listed({Value(226.0), Value(222.0), Value(210.0)}) : ({ const Value t3383 = wall4_8136; ({ const Value t3384[] = {Value(function(w232, "", 1, {}, 2))}; invoke(t3383, NM(41), SITE(2216), t3384, uint32_t(1)); }); })); Value form_8140 = get(o_8121, NM(355), SITE(2217));
(void)({ const Value t3385 = P14_8124; ({ const Value t3386[] = {Value(0.0), Value((-0.3)), w_8130, Value((H5_8134 + 0.3)), wall4_8136}; invoke(t3385, NM(204), SITE(2218), t3386, uint32_t(5)); }); });
if (!truthy(get(o_8121, NM(331), SITE(2219)))) {
(void)({ const Value t3387 = P14_8124; ({ const Value t3388[] = {Value(0.0), Value((-0.3)), w_8130, Value((brick2_8137 ? 0.9 : 1.1)), ({ const Value t3389 = wall4_8136; ({ const Value t3390[] = {Value(function(w233, "", 1, {}, 2))}; invoke(t3389, NM(41), SITE(2220), t3390, uint32_t(1)); }); }), Value(false)}; invoke(t3387, NM(204), SITE(2221), t3388, uint32_t(6)); }); });
}
bool behind6_8141 = ((equal(form_8140, TX(140)) || equal(form_8140, TX(141))) || equal(form_8140, TX(142)));
if (behind6_8141) {
(void)f234(form_8140, r_8123, P14_8124, w_8130, H5_8134, behind6_8141, o_8121);
}
if (equal(form_8140, TX(140))) {
{
double R3_8156 = (num(w_8130) * (0.42 + (0.16 * num(({ const Value t3391[] = {Value(3.0)}; call(r_8123, undefined, t3391, uint32_t(1)); })))));
(void)({ const Value t3392 = P14_8124; ({ const Value t3393[] = {listed({listed({Value(0.0), Value(H5_8134)}), listed({Value((num(w_8130) / 2.0)), Value((H5_8134 + R3_8156))}), listed({w_8130, Value(H5_8134)})}), wall4_8136}; invoke(t3392, NM(203), SITE(2222), t3393, uint32_t(2)); }); });
double q2_8157 = (R3_8156 / (num(w_8130) / 2.0));
(void)({ const Value t3394 = P14_8124; ({ const Value t3395[] = {listed({listed({Value((-0.4)), Value((H5_8134 - (0.4 * q2_8157)))}), listed({Value((num(w_8130) / 2.0)), Value((H5_8134 + R3_8156))}), listed({add(w_8130, Value(0.4)), Value((H5_8134 - (0.4 * q2_8157)))}), listed({add(w_8130, Value(0.4)), Value(((H5_8134 - (0.4 * q2_8157)) + 0.45))}), listed({Value((num(w_8130) / 2.0)), Value(((H5_8134 + R3_8156) + 0.6))}), listed({Value((-0.4)), Value(((H5_8134 - (0.4 * q2_8157)) + 0.45))})}), ({ const Value t3396 = P14_8124; ({ const Value t3397[] = {roof4_8138}; invoke(t3396, NM(209), SITE(2223), t3397, uint32_t(1)); }); })}; invoke(t3394, NM(203), SITE(2224), t3395, uint32_t(2)); }); });
(void)({ const Value t3398 = P14_8124; ({ const Value t3399[] = {Value(((num(w_8130) / 2.0) - 0.5)), Value((H5_8134 + (R3_8156 * 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), add(get(o_8121, NM(72), SITE(2225)), Value(9.0))}; invoke(t3398, NM(214), SITE(2226), t3399, uint32_t(9)); }); });
if (less(w_8130, Value(8.4), 1)) {
(void)({ const Value t3400 = P14_8124; ({ const Value t3401[] = {Value((num(w_8130) * 0.28)), Value((H5_8134 + 0.5)), Value(2.0), Value(1.0), Value((num(w_8130) * 0.38)), Value(0.0), Value(0.8), Value(1.0), add(get(o_8121, NM(72), SITE(2227)), Value(8.0))}; invoke(t3400, NM(214), SITE(2228), t3401, uint32_t(9)); }); });
}
}
} else {
if (equal(form_8140, TX(141))) {
{
Value l_8158 = listed({listed({Value(0.0), Value(H5_8134)})}); double n3_8159 = (4.0 + double(i32((num(({ const Value t3402[] = {Value(3.0)}; call(r_8123, undefined, t3402, uint32_t(1)); })) * 2.0)) | i32(0.0))); double R3_8160 = (num(w_8130) * 0.62);
{ double e_8162 = 0.0;
for (; (e_8162 < n3_8159); (e_8162 = (e_8162 + 1.0))) {
{
double a2_8163 = (({ double t3404 = (num(w_8130) / 2.0); (t3404 * e_8162); }) / n3_8159); double b_8164 = (H5_8134 + ((R3_8160 * (e_8162 + 1.0)) / n3_8159));
(void)({ const Value t3405 = l_8158; ({ const Value t3406[] = {listed({Value(a2_8163), Value(b_8164)}), listed({Value((({ double t3407 = (num(w_8130) / 2.0); (t3407 * (e_8162 + 1.0)); }) / n3_8159)), Value(b_8164)})}; invoke(t3405, NM(5), SITE(2229), t3406, uint32_t(2)); }); });
}
} }
Value m22_8161 = ({ const Value t3410 = ({ const Value t3408 = l_8158; ({ const Value t3409[] = {Value(function(w235, "", 1, {w_8130}, 2))}; invoke(t3408, NM(41), SITE(2230), t3409, uint32_t(1)); }); }); invoke(t3410, NM(177), SITE(2231), nullptr, uint32_t(0)); });
(void)({ const Value t3411 = P14_8124; ({ const Value t3412[] = {({ Arr* t3413 = array(2); spread(t3413, l_8158); spread(t3413, m22_8161); Value{t3413}; }), wall4_8136}; invoke(t3411, NM(203), SITE(2232), t3412, uint32_t(2)); }); });
(void)({ const Value t3414 = P14_8124; ({ const Value t3415[] = {Value((num(w_8130) * 0.3)), Value((H5_8134 + 0.6)), Value(2.0), Value(1.0), Value((num(w_8130) * 0.28)), Value(0.0), Value(0.9), Value(1.5), add(get(o_8121, NM(72), SITE(2233)), Value(9.0)), made(SHAPE(25), {trim_8139})}; invoke(t3414, NM(214), SITE(2234), t3415, uint32_t(10)); }); });
(void)({ const Value t3416 = P14_8124; ({ const Value t3417[] = {Value(((num(w_8130) / 2.0) - 0.45)), Value((H5_8134 + (R3_8160 * 0.55))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.3), add(get(o_8121, NM(72), SITE(2235)), Value(8.0)), made(SHAPE(25), {trim_8139})}; invoke(t3416, NM(214), SITE(2236), t3417, uint32_t(10)); }); });
}
} else {
if (equal(form_8140, TX(142))) {
{
double R3_8167 = (num(w_8130) * 0.56);
(void)({ const Value t3418 = P14_8124; ({ const Value t3419[] = {listed({listed({Value((-0.1)), Value(H5_8134)}), listed({Value(0.2), Value((H5_8134 + 0.9))}), listed({Value((num(w_8130) * 0.16)), Value((H5_8134 + 1.2))}), listed({Value((num(w_8130) * 0.2)), Value((H5_8134 + (R3_8167 * 0.5)))}), listed({Value((num(w_8130) * 0.3)), Value((H5_8134 + (R3_8167 * 0.62)))}), listed({Value((num(w_8130) * 0.36)), Value((H5_8134 + (R3_8167 * 0.9)))}), listed({Value((num(w_8130) / 2.0)), Value((H5_8134 + R3_8167))}), listed({Value((num(w_8130) * 0.64)), Value((H5_8134 + (R3_8167 * 0.9)))}), listed({Value((num(w_8130) * 0.7)), Value((H5_8134 + (R3_8167 * 0.62)))}), listed({Value((num(w_8130) * 0.8)), Value((H5_8134 + (R3_8167 * 0.5)))}), listed({Value((num(w_8130) * 0.84)), Value((H5_8134 + 1.2))}), listed({Value((num(w_8130) - 0.2)), Value((H5_8134 + 0.9))}), listed({add(w_8130, Value(0.1)), Value(H5_8134)})}), wall4_8136}; invoke(t3418, NM(203), SITE(2237), t3419, uint32_t(2)); }); });
(void)({ const Value t3420 = P14_8124; ({ const Value t3421[] = {listed({listed({listed({Value(0.2), Value((H5_8134 + 0.9))}), listed({Value((num(w_8130) - 0.2)), Value((H5_8134 + 0.9))})}), listed({listed({Value((num(w_8130) * 0.2)), Value((H5_8134 + (R3_8167 * 0.5)))}), listed({Value((num(w_8130) * 0.8)), Value((H5_8134 + (R3_8167 * 0.5)))})})}), trim_8139, Value(Jmax(1.0, (0.16 * m3_8120)))}; invoke(t3420, NM(205), SITE(2238), t3421, uint32_t(3)); }); });
(void)({ const Value t3422 = P14_8124; ({ const Value t3423[] = {Value((num(w_8130) * 0.3)), Value((H5_8134 + 1.4)), Value(2.0), Value(1.0), Value((num(w_8130) * 0.28)), Value(0.0), Value(0.9), Value(1.3), add(get(o_8121, NM(72), SITE(2239)), Value(9.0))}; invoke(t3422, NM(214), SITE(2240), t3423, uint32_t(9)); }); });
(void)({ const Value t3424 = P14_8124; ({ const Value t3425[] = {Value((num(w_8130) / 2.0)), Value((H5_8134 + (R3_8167 * 0.72))), Value(0.45), listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t3424, NM(207), SITE(2241), t3425, uint32_t(4)); }); });
}
} else {
if (equal(form_8140, TX(143))) {
{
double R3_8168 = 3.6;
(void)({ const Value t3426 = P14_8124; ({ const Value t3427[] = {listed({listed({Value((-0.2)), Value(H5_8134)}), listed({Value(0.7), Value((H5_8134 + (R3_8168 * 0.72)))}), listed({Value(1.8), Value((H5_8134 + R3_8168))}), listed({Value((num(w_8130) - 1.8)), Value((H5_8134 + R3_8168))}), listed({Value((num(w_8130) - 0.7)), Value((H5_8134 + (R3_8168 * 0.72)))}), listed({add(w_8130, Value(0.2)), Value(H5_8134)})}), ({ const Value t3428 = P14_8124; ({ const Value t3429[] = {roof4_8138}; invoke(t3428, NM(209), SITE(2242), t3429, uint32_t(1)); }); })}; invoke(t3426, NM(203), SITE(2243), t3427, uint32_t(2)); }); });
{ double e_8169 = 0.0;
for (; ({ double t3431 = e_8169; (t3431 < Jmax(2.0, double(i32((num(w_8130) / 4.0)) | i32(0.0)))); }); (e_8169 = (e_8169 + 1.0))) {
{
double a2_8170 = (({ double t3432 = (num(w_8130) * (e_8169 + 0.5)); (t3432 / Jmax(2.0, double(i32((num(w_8130) / 4.0)) | i32(0.0)))); }) - 0.8);
(void)({ const Value t3433 = P14_8124; ({ const Value t3434[] = {Value(a2_8170), Value((H5_8134 + 0.5)), Value(1.6), Value(1.7), trim_8139}; invoke(t3433, NM(204), SITE(2244), t3434, uint32_t(5)); }); });
(void)({ const Value t3435 = P14_8124; ({ const Value t3436[] = {Value((a2_8170 + 0.3)), Value((H5_8134 + 0.7)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.2), ({ Value t3437 = add(get(o_8121, NM(72), SITE(2245)), Value(20.0)); add(t3437, Value(e_8169)); })}; invoke(t3435, NM(214), SITE(2246), t3436, uint32_t(9)); }); });
}
} }
}
} else {
if (equal(form_8140, TX(144))) {
{
(void)({ const Value t3438 = P14_8124; ({ const Value t3439[] = {Value((-0.15)), Value(H5_8134), add(w_8130, Value(0.3)), Value(0.55), trim_8139}; invoke(t3438, NM(204), SITE(2247), t3439, uint32_t(5)); }); });
}
} else {
{
Value R3_8171 = ({ const Value t3441 = get(o_8121, NM(354), SITE(2248)); truthy(t3441) ? t3441 : Value((2.6 + (2.0 * num(({ const Value t3440[] = {Value(3.0)}; call(r_8123, undefined, t3440, uint32_t(1)); }))))); }); double hip_8172 = (equal(form_8140, TX(145)) ? 2.2 : 0.3);
(void)({ const Value t3442 = P14_8124; ({ const Value t3443[] = {listed({listed({Value((-0.4)), Value((H5_8134 - 0.15))}), listed({Value(hip_8172), add(Value(H5_8134), R3_8171)}), listed({Value((num(w_8130) - hip_8172)), add(Value(H5_8134), R3_8171)}), listed({add(w_8130, Value(0.4)), Value((H5_8134 - 0.15))})}), ({ const Value t3444 = P14_8124; ({ const Value t3445[] = {roof4_8138}; invoke(t3444, NM(209), SITE(2249), t3445, uint32_t(1)); }); })}; invoke(t3442, NM(203), SITE(2250), t3443, uint32_t(2)); }); });
if ((less(({ const Value t3446[] = {Value(4.0)}; call(r_8123, undefined, t3446, uint32_t(1)); }), Value(0.6), 0) && less(R3_8171, Value(2.7), 1))) {
{ double e_8173 = 0.0;
for (; ({ double t3448 = e_8173; (t3448 < Jmax(1.0, double(i32((num(w_8130) / 5.0)) | i32(0.0)))); }); (e_8173 = (e_8173 + 1.0))) {
{
double n3_8174 = Jmax(1.0, double(i32((num(w_8130) / 5.0)) | i32(0.0))); double a2_8175 = (((num(w_8130) * (e_8173 + 0.5)) / n3_8174) - 0.8);
(void)({ const Value t3449 = P14_8124; ({ const Value t3450[] = {listed({listed({Value(a2_8175), Value((H5_8134 + 0.7))}), listed({Value(a2_8175), Value((H5_8134 + 1.9))}), listed({Value((a2_8175 + 0.8)), Value((H5_8134 + 2.6))}), listed({Value((a2_8175 + 1.6)), Value((H5_8134 + 1.9))}), listed({Value((a2_8175 + 1.6)), Value((H5_8134 + 0.7))})}), wall4_8136}; invoke(t3449, NM(203), SITE(2251), t3450, uint32_t(2)); }); });
(void)({ const Value t3451 = P14_8124; ({ const Value t3452[] = {Value((a2_8175 + 0.35)), Value((H5_8134 + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(0.9), ({ Value t3453 = add(get(o_8121, NM(72), SITE(2252)), Value(20.0)); add(t3453, Value(e_8173)); })}; invoke(t3451, NM(214), SITE(2253), t3452, uint32_t(9)); }); });
}
} }
}
}
}
}
}
}
}
if (!behind6_8141) {
(void)f234(form_8140, r_8123, P14_8124, w_8130, H5_8134, behind6_8141, o_8121);
}
double nx_8143 = Jmax(2.0, Jround((num(w_8130) / (equal(k_8129, TX(138)) ? 2.5 : 2.7)))); double d_8144 = (num(w_8130) / nx_8143); double ww_8145 = (equal(k_8129, TX(138)) ? 1.15 : 1.05); double wh_8146 = (equal(k_8129, TX(138)) ? 2.0 : (equal(k_8129, TX(16)) ? 1.6 : 1.45)); double a0_8147 = ((d_8144 - ww_8145) / 2.0); double b0_8148 = (truthy(get(o_8121, NM(331), SITE(2254))) ? (g0_8132 + 0.55) : 1.15); Value rows2_8149 = (truthy(get(o_8121, NM(331), SITE(2255))) ? Value((num(fl_8131) - 1.0)) : fl_8131); bool near__8150 = (m3_8120 > 4.0); double door4_8151 = (truthy(get(o_8121, NM(331), SITE(2256))) ? (-1.0) : double(i32(nx_8143) >> (u32(1.0) & 31))); Value frame5_8152 = made(SHAPE(25), {(near__8150 ? trim_8139 : Value(0.0))});
if (less(rows2_8149, Value(0.0), 1)) {
{
if ((door4_8151 < 0.0)) {
(void)({ const Value t3454 = P14_8124; ({ const Value t3455[] = {Value(a0_8147), Value(b0_8148), Value(nx_8143), rows2_8149, Value(d_8144), Value(f0_8133), Value(ww_8145), Value(wh_8146), get(o_8121, NM(72), SITE(2257)), frame5_8152}; invoke(t3454, NM(214), SITE(2258), t3455, uint32_t(10)); }); });
} else {
{
if (less(rows2_8149, Value(1.0), 1)) {
(void)({ const Value t3456 = P14_8124; ({ const Value t3457[] = {Value(a0_8147), Value((b0_8148 + f0_8133)), Value(nx_8143), Value((num(rows2_8149) - 1.0)), Value(d_8144), Value(f0_8133), Value(ww_8145), Value(wh_8146), get(o_8121, NM(72), SITE(2259)), frame5_8152}; invoke(t3456, NM(214), SITE(2260), t3457, uint32_t(10)); }); });
}
if (truthy(door4_8151)) {
(void)({ const Value t3458 = P14_8124; ({ const Value t3459[] = {Value(a0_8147), Value(b0_8148), Value(door4_8151), Value(1.0), Value(d_8144), Value(f0_8133), Value(ww_8145), Value(wh_8146), add(get(o_8121, NM(72), SITE(2261)), Value(3.0)), frame5_8152}; invoke(t3458, NM(214), SITE(2262), t3459, uint32_t(10)); }); });
}
if ((nx_8143 > (door4_8151 + 1.0))) {
(void)({ const Value t3460 = P14_8124; ({ const Value t3461[] = {Value((a0_8147 + (d_8144 * (door4_8151 + 1.0)))), Value(b0_8148), Value(((nx_8143 - door4_8151) - 1.0)), Value(1.0), Value(d_8144), Value(f0_8133), Value(ww_8145), Value(wh_8146), add(get(o_8121, NM(72), SITE(2263)), Value(5.0)), frame5_8152}; invoke(t3460, NM(214), SITE(2264), t3461, uint32_t(10)); }); });
}
}
}
if (near__8150) {
{
Value shut3_8176 = (({ Value t3467 = ({ const Value t3464[] = {Value(7.0)}; call(r_8123, undefined, t3464, uint32_t(1)); }); less(t3467, ({ const Value t3466 = ({ const Value t3465 = get(o_8121, NM(356), SITE(2265)); !t3465.none() ? t3465 : element(made(SHAPE(30), {Value(0.85), Value(0.6), Value(0.5), Value(0.35), Value(0.3)}), k_8129); }); !t3466.none() ? t3466 : Value(0.0); }), 0); }) ? ({ Value t3463 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(96.0), Value(72.0), Value(54.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(84.0), Value(108.0), Value(128.0)})}); element(t3463, double(i32((num(({ const Value t3462[] = {Value(8.0)}; call(r_8123, undefined, t3462, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : Value(0.0));
{ double f3_8177 = 0.0;
for (; less(Value(f3_8177), rows2_8149, 0); (f3_8177 = (f3_8177 + 1.0))) {
{ double e_8178 = 0.0;
for (; (e_8178 < nx_8143); (e_8178 = (e_8178 + 1.0))) {
{
if ((!truthy(f3_8177) && (e_8178 == door4_8151))) {
continue;
}
double a2_8179 = (a0_8147 + (e_8178 * d_8144)); double b_8180 = (b0_8148 + (f3_8177 * f0_8133));
if (truthy(shut3_8176)) {
{
(void)({ const Value t3470 = P14_8124; ({ const Value t3471[] = {Value((a2_8179 - 0.52)), Value(b_8180), Value(0.44), Value(wh_8146), shut3_8176, Value(false)}; invoke(t3470, NM(204), SITE(2266), t3471, uint32_t(6)); }); });
(void)({ const Value t3472 = P14_8124; ({ const Value t3473[] = {Value(((a2_8179 + ww_8145) + 0.08)), Value(b_8180), Value(0.44), Value(wh_8146), shut3_8176, Value(false)}; invoke(t3472, NM(204), SITE(2267), t3473, uint32_t(6)); }); });
}
}
if ((equal(k_8129, TX(138)) && less(({ const Value t3474[] = {Value(9.0)}; call(r_8123, undefined, t3474, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t3475 = P14_8124; ({ const Value t3476[] = {Value((a2_8179 - 0.2)), Value(((b_8180 + wh_8146) + 0.08)), Value((ww_8145 + 0.4)), Value(0.2), trim_8139, Value(false)}; invoke(t3475, NM(204), SITE(2268), t3476, uint32_t(6)); }); });
if ((f3_8177 == 0.0)) {
(void)({ const Value t3477 = P14_8124; ({ const Value t3478[] = {listed({listed({Value((a2_8179 - 0.25)), Value(((b_8180 + wh_8146) + 0.3))}), listed({Value((a2_8179 + (ww_8145 / 2.0))), Value(((b_8180 + wh_8146) + 0.75))}), listed({Value(((a2_8179 + ww_8145) + 0.25)), Value(((b_8180 + wh_8146) + 0.3))})}), trim_8139, Value(false)}; invoke(t3477, NM(203), SITE(2269), t3478, uint32_t(3)); }); });
}
}
}
if ((((less(get(K_8117, NM(300), SITE(2270)), Value(0.3), 0) && less(get(L2_8128, NM(223), SITE(2271)), Value(0.1), 1)) && less(get(K_8117, NM(240), SITE(2272)), Value(0.4), 0)) && ({ Value t3481 = ({ const Value t3479[] = {get(o_8121, NM(72), SITE(2273)), Value(e_8178), Value(f3_8177)}; call(G.hash_29, undefined, t3479, uint32_t(3)); }); less(t3481, ({ const Value t3480 = element(made(SHAPE(31), {Value(0.85), Value(0.5), Value(0.45), Value(0.5)}), k_8129); truthy(t3480) ? t3480 : Value(0.1); }), 0); }))) {
(void)({ const Value t3482 = P14_8124; ({ const Value t3483[] = {Value((a2_8179 - 0.12)), Value((b_8180 - 0.26)), Value((ww_8145 + 0.24)), Value(0.26), ({ Value t3485 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)}), listed({Value(226.0), Value(180.0), Value(80.0)})}); element(t3485, double(i32((num(({ const Value t3484[] = {get(o_8121, NM(72), SITE(2274)), Value(f3_8177)}; call(G.hash_29, undefined, t3484, uint32_t(2)); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t3482, NM(204), SITE(2275), t3483, uint32_t(6)); }); });
}
}
} }
} }
}
}
}
}
if (near__8150) {
{
if (((equal(k_8129, TX(138)) || (equal(k_8129, TX(16)) && less(({ const Value t3486[] = {Value(10.0)}; call(r_8123, undefined, t3486, uint32_t(1)); }), Value(0.5), 0))) || equal(k_8129, TX(139)))) {
(void)({ const Value t3487 = P14_8124; ({ const Value t3488[] = {listed({listed({listed({Value(0.0), Value(g0_8132)}), listed({w_8130, Value(g0_8132)})}), listed({listed({Value(0.0), Value((H5_8134 - 0.25))}), listed({w_8130, Value((H5_8134 - 0.25))})})}), trim_8139, Value(Jmax(1.2, (0.22 * m3_8120)))}; invoke(t3487, NM(205), SITE(2276), t3488, uint32_t(3)); }); });
}
if (((equal(k_8129, TX(138)) && less(({ const Value t3489[] = {Value(11.0)}; call(r_8123, undefined, t3489, uint32_t(1)); }), Value(0.55), 0)) && less(fl_8131, Value(3.0), 1))) {
{ Box* f3_8181 = box(Value(1.0));
for (bool t3490 = false;; t3490 = true) { if (t3490) { f3_8181 = box(f3_8181->v); (f3_8181->v = Value((num(f3_8181->v) + 1.0)));
 } if (!less(f3_8181->v, fl_8131, 0)) break;
{
double a2_8182 = ((num(w_8130) * 0.5) - 1.7);
(void)({ const Value t3491 = P14_8124; ({ const Value t3492[] = {Value(a2_8182), Value(((g0_8132 + ((num(f3_8181->v) - 1.0) * f0_8133)) + 0.1)), Value(3.4), Value(0.16), listed({Value(140.0), Value(138.0), Value(132.0)})}; invoke(t3491, NM(204), SITE(2277), t3492, uint32_t(5)); }); });
(void)({ const Value t3493 = P14_8124; ({ const Value t3494[] = {({ const Value t3497 = ({ const Value t3495 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0), Value(7.0)}); ({ const Value t3496[] = {Value(function(w236, "", 1, {Value(a2_8182), Value(g0_8132), Value(reinterpret_cast<uint64_t>(f3_8181), 0), Value(f0_8133)}, 2))}; invoke(t3495, NM(41), SITE(2278), t3496, uint32_t(1)); }); }); ({ const Value t3498[] = {listed({listed({listed({Value(a2_8182), Value(((g0_8132 + ((num(f3_8181->v) - 1.0) * f0_8133)) + 1.15))}), listed({Value((a2_8182 + 3.4)), Value(((g0_8132 + ((num(f3_8181->v) - 1.0) * f0_8133)) + 1.15))})})})}; invoke(t3497, NM(360), SITE(2279), t3498, uint32_t(1)); }); }), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.8)}; invoke(t3493, NM(205), SITE(2280), t3494, uint32_t(3)); }); });
}
} }
}
if ((equal(k_8129, TX(146)) && less(({ const Value t3499[] = {Value(11.0)}; call(r_8123, undefined, t3499, uint32_t(1)); }), Value(0.5), 0))) {
{
double b_8184 = (g0_8132 + 0.05);
(void)({ const Value t3500 = P14_8124; ({ const Value t3501[] = {Value((num(w_8130) * 0.12)), Value(b_8184), Value((num(w_8130) * 0.76)), Value(0.95), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t3500, NM(204), SITE(2281), t3501, uint32_t(5)); }); });
if ((less(get(K_8117, NM(300), SITE(2282)), Value(0.3), 0) && less(get(L2_8128, NM(223), SITE(2283)), Value(0.1), 1))) {
(void)({ const Value t3502 = P14_8124; ({ const Value t3503[] = {Value((num(w_8130) * 0.12)), Value((b_8184 + 0.9)), Value((num(w_8130) * 0.76)), Value(0.3), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t3502, NM(204), SITE(2284), t3503, uint32_t(6)); }); });
}
}
}
if (equal(k_8129, TX(139))) {
{ double f3_8185 = 0.0;
for (; less(Value(f3_8185), fl_8131, 0); (f3_8185 = (f3_8185 + 1.0))) {
{
double b_8186 = (truthy(f3_8185) ? (g0_8132 + ((f3_8185 - 1.0) * f0_8133)) : 0.4); double a2_8187 = (num(w_8130) * 0.28); Value l_8188 = Value(array());
(void)({ const Value t3505 = P14_8124; ({ const Value t3506[] = {listed({listed({listed({Value(a2_8187), Value(b_8186)}), listed({Value(a2_8187), Value((b_8186 + 2.6))})}), listed({listed({Value((a2_8187 + (num(w_8130) * 0.44))), Value(b_8186)}), listed({Value((a2_8187 + (num(w_8130) * 0.44))), Value((b_8186 + 2.6))})}), listed({listed({Value((a2_8187 + (num(w_8130) * 0.22))), Value(b_8186)}), listed({Value((a2_8187 + (num(w_8130) * 0.22))), Value((b_8186 + 2.6))})}), listed({listed({Value(a2_8187), Value((b_8186 + 0.95))}), listed({Value((a2_8187 + (num(w_8130) * 0.44))), Value((b_8186 + 0.95))})})}), listed({Value(240.0), Value(240.0), Value(236.0)}), Value(Jmax(1.0, (0.14 * m3_8120)))}; invoke(t3505, NM(205), SITE(2285), t3506, uint32_t(3)); }); });
{ double e_8189 = 0.0;
for (; (e_8189 <= 12.0); (e_8189 = (e_8189 + 1.0))) {
(void)({ const Value t3508 = l_8188; ({ const Value t3509[] = {listed({Value((a2_8187 + (({ double t3510 = (num(w_8130) * 0.44); (t3510 * e_8189); }) / 12.0))), Value(((b_8186 + 2.6) - (0.3 * std::fabs(std::sin((e_8189 * 1.05))))))})}; invoke(t3508, NM(5), SITE(2286), t3509, uint32_t(1)); }); });
} }
(void)({ const Value t3511 = P14_8124; ({ const Value t3512[] = {listed({l_8188}), listed({Value(240.0), Value(240.0), Value(236.0)}), Value(1.1)}; invoke(t3511, NM(205), SITE(2287), t3512, uint32_t(3)); }); });
}
} }
}
if ((equal(k_8129, TX(146)) && less(({ const Value t3513[] = {Value(12.0)}; call(r_8123, undefined, t3513, uint32_t(1)); }), Value(0.35), 0))) {
{
(void)({ const Value t3514 = P14_8124; ({ const Value t3515[] = {Value((num(w_8130) * 0.42)), Value((H5_8134 - 2.7)), Value(1.9), Value(2.0), null}; invoke(t3514, NM(204), SITE(2288), t3515, uint32_t(5)); }); });
(void)({ const Value t3516 = P14_8124; ({ const Value t3517[] = {Value(((num(w_8130) * 0.42) + 0.95)), Value((H5_8134 - 1.6)), Value(0.6), listed({Value(206.0), Value(168.0), Value(110.0)}), Value(false)}; invoke(t3516, NM(207), SITE(2289), t3517, uint32_t(5)); }); });
(void)({ const Value t3518 = P14_8124; ({ const Value t3519[] = {listed({listed({Value(((num(w_8130) * 0.42) + 0.3)), Value((H5_8134 - 2.6))}), listed({Value(((num(w_8130) * 0.42) + 0.95)), Value((H5_8134 - 1.7))}), listed({Value(((num(w_8130) * 0.42) + 1.6)), Value((H5_8134 - 2.6))})}), listed({Value(110.0), Value(130.0), Value(170.0)}), Value(false)}; invoke(t3518, NM(203), SITE(2290), t3519, uint32_t(3)); }); });
}
}
}
}
if (truthy(get(o_8121, NM(331), SITE(2291)))) {
{
Value names6_8190 = ({ const Value t3522 = ({ const Value t3521 = ({ const Value t3520 = get(o_8121, NM(361), SITE(2292)); truthy(t3520) ? t3520 : element(G.trades_471, k_8129); }); truthy(t3521) ? t3521 : element(G.SHOPS_468, k_8129); }); truthy(t3522) ? t3522 : get(G.SHOPS_468, NM(232), SITE(2293)); }); Value t0_8191 = element(names6_8190, (({ Value t3528 = get(o_8121, NM(353), SITE(2299)); !equal(t3528, ({ 0.0; undefined; })); }) ? ({ Value t3525 = ({ double t3524 = ({ Value t3523 = get(o_8121, NM(353), SITE(2294)); Jmod(num(t3523), num(lengthOf(names6_8190, SITE(2295)))); }); add(Value(t3524), lengthOf(names6_8190, SITE(2296))); }); Jmod(num(t3525), num(lengthOf(names6_8190, SITE(2297)))); }) : double(i32(({ Value t3527 = ({ const Value t3526[] = {Value(13.0)}; call(r_8123, undefined, t3526, uint32_t(1)); }); (num(t3527) * num(lengthOf(names6_8190, SITE(2298)))); })) | i32(0.0)))); Value t_8192 = (truthy(({ const Value t3533 = regex(TX(147), ""); ({ const Value t3534[] = {t0_8191}; invoke(t3533, NM(186), SITE(2304), t3534, uint32_t(1)); }); })) ? ({ Value t3532 = G.INNS_470; element(t3532, Jmod((Jmod(({ double t3531 = (std::floor(({ Value t3530 = ({ const Value t3529 = get(o_8121, NM(353), SITE(2300)); truthy(t3529) ? t3529 : Value(0.0); }); (num(t3530) / num(lengthOf(names6_8190, SITE(2301)))); })) * 3.0); (t3531 + double(i32(num(get(get(K_8117, NM(90), SITE(2302)), NM(72), SITE(2303)))) & i32(7.0))); }), 8.0) + 8.0), 8.0)); }) : t0_8191); double open__8193 = ({ double t3544 = ({ Value t3541 = ({ const Value t3535 = L2_8128; ({ const Value t3536[] = {({ const Value t3537[] = {Value(14.0)}; call(r_8123, undefined, t3537, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t3535, NM(171), SITE(2305), t3536, uint32_t(4)); }); }); (num(t3541) * (1.0 - (0.8 * num(({ const Value t3538[] = {get(K_8117, NM(68), SITE(2306)), add(Value(22.0), ({ const Value t3539[] = {Value(15.0)}; call(r_8123, undefined, t3539, uint32_t(1)); })), add(Value(22.1), ({ const Value t3540[] = {Value(15.0)}; call(r_8123, undefined, t3540, uint32_t(1)); }))}; call(G.ease_28, undefined, t3538, uint32_t(3)); }))))); }); (t3544 * (({ Value t3543 = get(K_8117, NM(68), SITE(2307)); less(t3543, add(Value(5.0), ({ const Value t3542[] = {Value(15.0)}; call(r_8123, undefined, t3542, uint32_t(1)); })), 0); }) ? 0.2 : 1.0)); }); Value q2_8194 = ({ Value t3546 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(120.0), Value(90.0), Value(60.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t3546, double(i32((num(({ const Value t3545[] = {Value(16.0)}; call(r_8123, undefined, t3545, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t3547 = P14_8124; ({ const Value t3548[] = {Value(0.0), Value((-0.3)), w_8130, Value((g0_8132 + 0.1)), (brick2_8137 ? ({ const Value t3549 = wall4_8136; ({ const Value t3550[] = {Value(function(w237, "", 1, {}, 2))}; invoke(t3549, NM(41), SITE(2308), t3550, uint32_t(1)); }); }) : ({ const Value t3551 = wall4_8136; ({ const Value t3552[] = {Value(function(w238, "", 1, {}, 2))}; invoke(t3551, NM(41), SITE(2309), t3552, uint32_t(1)); }); }))}; invoke(t3547, NM(204), SITE(2310), t3548, uint32_t(5)); }); });
Value G14_8195 = ({ const Value t3553[] = {({ const Value t3554[] = {({ const Value t3555 = L2_8128; ({ const Value t3556[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t3555, NM(229), SITE(2311), t3556, uint32_t(1)); }); }), G.WARM3_262, Value((0.62 * open__8193))}; call(mixc12_8127, undefined, t3554, uint32_t(3)); })}; call(css11_8126, undefined, t3553, uint32_t(1)); });
(void)({ const Value t3557 = P14_8124; ({ const Value t3558[] = {Value(0.6), Value(0.5), Value((num(w_8130) * 0.52)), Value(2.2), G14_8195}; invoke(t3557, NM(204), SITE(2312), t3558, uint32_t(5)); }); });
(void)({ const Value t3559 = P14_8124; ({ const Value t3560[] = {Value(((num(w_8130) * 0.52) + 1.0)), Value(0.0), Value(1.2), Value(2.5), G14_8195}; invoke(t3559, NM(204), SITE(2313), t3560, uint32_t(5)); }); });
if (less(w_8130, Value(9.0), 1)) {
(void)({ const Value t3561 = P14_8124; ({ const Value t3562[] = {Value(((num(w_8130) * 0.52) + 2.6)), Value(0.5), Value(((num(w_8130) * 0.48) - 3.2)), Value(2.2), G14_8195}; invoke(t3561, NM(204), SITE(2314), t3562, uint32_t(5)); }); });
}
if (near__8150) {
{
Value l_8198 = Value(array());
{ double e_8199 = 0.0;
for (; (e_8199 < 7.0); (e_8199 = (e_8199 + 1.0))) {
(void)({ const Value t3564 = l_8198; ({ const Value t3565[] = {listed({Value((0.8 + ((e_8199 * num(w_8130)) * 0.07))), Value((0.55 + (0.5 * num(({ const Value t3566[] = {get(o_8121, NM(72), SITE(2315)), Value((40.0 + e_8199))}; call(G.hash_29, undefined, t3566, uint32_t(2)); })))))})}; invoke(t3564, NM(5), SITE(2316), t3565, uint32_t(1)); }); });
} }
for (Walk t3567(l_8198); t3567.next();) { const Value t3568 = listOf(t3567.now()); Value a2_8200 = element(t3568, 0.0); Value h4_8201 = element(t3568, 1.0);
(void)({ const Value t3569 = P14_8124; ({ const Value t3570[] = {a2_8200, Value(0.52), Value((num(w_8130) * 0.045)), h4_8201, ({ Value t3571 = listed({listed({Value(176.0), Value(110.0), Value(70.0)}), listed({Value(200.0), Value(180.0), Value(130.0)}), listed({Value(110.0), Value(130.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(66.0)})}); element(t3571, Jmod(double(i32((num(a2_8200) * 9.0)) | i32(0.0)), 4.0)); }), Value(false)}; invoke(t3569, NM(204), SITE(2317), t3570, uint32_t(6)); }); });
}
}
}
if (less(({ const Value t3572[] = {Value(17.0)}; call(r_8123, undefined, t3572, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t3573 = P14_8124; ({ const Value t3574[] = {Value(0.3), Value(3.36), Value((num(w_8130) - 0.6)), Value(0.7), q2_8194}; invoke(t3573, NM(204), SITE(2318), t3574, uint32_t(5)); }); });
{ double e_8202 = 0.0;
for (; (e_8202 < 8.0); (e_8202 = (e_8202 + 1.0))) {
(void)({ const Value t3576 = P14_8124; ({ const Value t3577[] = {listed({listed({Value((0.4 + (({ double t3578 = (num(w_8130) - 0.8); (t3578 * e_8202); }) / 8.0))), Value(3.36)}), listed({Value((0.4 + (({ double t3579 = (num(w_8130) - 0.8); (t3579 * (e_8202 + 1.0)); }) / 8.0))), Value(3.36)}), listed({Value((0.1 + (({ double t3580 = (num(w_8130) - 0.2); (t3580 * (e_8202 + 1.0)); }) / 8.0))), Value(2.6)}), listed({Value((0.1 + (({ double t3581 = (num(w_8130) - 0.2); (t3581 * e_8202); }) / 8.0))), Value(2.6)})}), (truthy(double(i32(e_8202) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : q2_8194), Value(false)}; invoke(t3576, NM(203), SITE(2319), t3577, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t3582 = P14_8124; ({ const Value t3583[] = {Value(0.3), Value(2.85), Value((num(w_8130) - 0.6)), Value(0.75), q2_8194}; invoke(t3582, NM(204), SITE(2320), t3583, uint32_t(5)); }); });
}
(void)({ const Value t3586 = ({ const Value t3584 = K_8117; ({ const Value t3585[] = {Value(Jmax(8.0, Jmin(12.5, ((0.62 * m3_8120) * 1.9)))), Value(700.0)}; invoke(t3584, NM(247), SITE(2321), t3585, uint32_t(2)); }); }); set(c2_8125, NM(48), t3586, SITE(2322)); t3586; });
if (({ Value t3589 = get(({ const Value t3587 = c2_8125; ({ const Value t3588[] = {t_8192}; invoke(t3587, NM(50), SITE(2323), t3588, uint32_t(1)); }); }), NM(51), SITE(2324)); less(t3589, Value(((num(w_8130) * m3_8120) - 8.0)), 0); })) {
{
(void)({ const Value t3590 = TX(34); set(c2_8125, NM(52), t3590, SITE(2325)); t3590; });
(void)({ const Value t3592 = ({ const Value t3591[] = {listed({Value(244.0), Value(238.0), Value(222.0)}), Value((0.6 + (0.4 * Jmax(num(get(L2_8128, NM(223), SITE(2326))), open__8193))))}; call(css11_8126, undefined, t3591, uint32_t(2)); }); set(c2_8125, NM(49), t3592, SITE(2327)); t3592; });
(void)({ const Value t3593 = c2_8125; ({ const Value t3594[] = {t_8192, ({ const Value t3595 = P14_8124; ({ const Value t3596[] = {Value((num(w_8130) / 2.0))}; invoke(t3595, NM(76), SITE(2328), t3596, uint32_t(1)); }); }), ({ const Value t3597 = P14_8124; ({ const Value t3598[] = {Value((less(({ const Value t3599[] = {Value(17.0)}; call(r_8123, undefined, t3599, uint32_t(1)); }), Value(0.5), 0) ? 3.48 : 2.98))}; invoke(t3597, NM(198), SITE(2329), t3598, uint32_t(1)); }); })}; invoke(t3593, NM(53), SITE(2330), t3594, uint32_t(3)); }); });
(void)({ const Value t3600 = TX(35); set(c2_8125, NM(52), t3600, SITE(2331)); t3600; });
}
}
}
} else {
{
double a2_8203 = ((d_8144 * double(i32(nx_8143) >> (u32(1.0) & 31))) + ((d_8144 - 1.2) / 2.0));
(void)({ const Value t3601 = P14_8124; ({ const Value t3602[] = {Value(a2_8203), Value(0.0), Value(1.2), Value(2.2), ({ Value t3604 = listed({listed({Value(92.0), Value(64.0), Value(46.0)}), listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(120.0), Value(60.0), Value(50.0)}), listed({Value(70.0), Value(76.0), Value(88.0)})}); element(t3604, double(i32((num(({ const Value t3603[] = {Value(18.0)}; call(r_8123, undefined, t3603, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t3601, NM(204), SITE(2332), t3602, uint32_t(5)); }); });
if (equal(k_8129, TX(138))) {
(void)({ const Value t3605 = P14_8124; ({ const Value t3606[] = {Value((a2_8203 - 0.3)), Value(0.0), Value(1.9), Value(2.9), listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t3605, NM(204), SITE(2333), t3606, uint32_t(5)); }); });
}
}
}
return undefined;
}
// r 14754
Value f245(Value n3_8261, Value sd_8222, Box* g_8226, Box* e_8235) { Globals& G = *now_; 
return ({ const Value t3729[] = {sd_8222, add(Value(1745.0), n3_8261), ({ double t3730 = (num(g_8226->v) * 9.0); add(Value(t3730), e_8235->v); })}; call(G.hash_29, undefined, t3729, uint32_t(3)); });
}
Value w245(const Call& c) { (void)c; const Value sd_8222 = c.fn->held_()[0]; Box* g_8226 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_8235 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f245(c[0], sd_8222, g_8226, e_8235)); }
// function 16820
Value w274(const Call& c) { (void)c;   const Value high4_8374 = c.fn->held_()[0]; const Value a2_8530 = c.fn->held_()[1]; const Value humps_8372 = c.fn->held_()[2]; const double m3_8363 = num(c.fn->held_()[3]); const Value X_8361 = c.fn->held_()[4]; const Value E2_8369 = c.fn->held_()[5]; const Value H5_8367 = c.fn->held_()[6]; const Value G14_8368 = c.fn->held_()[7];  Value u_8532 = c[0]; 
return Value(std::fabs(num(element(f266(add(a2_8530, u_8532), humps_8372, m3_8363, X_8361, E2_8369, H5_8367, G14_8368), 1.0))));
}
// function 16976
Value w305(const Call& c) { (void)c;   const Value c2_8343 = c.fn->held_()[0]; const Value put5_8388 = c.fn->held_()[1]; const Value items_8385 = c.fn->held_()[2]; Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_8622 = c[0]; Value i_8623 = c[1]; 
if (truthy(({ const Value t4416 = i_8623; truthy(t4416) ? t4416 : Value(({ Value t4415 = get(f324(c2_8343, journeys9_8285, JOURNEYS_8279, seed2_8275), NM(67), SITE(2816)); !equal(t4415, get(c2_8343, NM(67), SITE(2817))); })); }))) {
(void)({ Value t4418 = ({ Value t4417 = get(l_8622, NM(0), SITE(2818)); add(t4417, Value((truthy(i_8623) ? 0.0 : 20.0))); }); f271(TX(181), t4418, made(SHAPE(55), {get(l_8622, NM(141), SITE(2819))}), c2_8343, items_8385); });
}
return undefined;
}
// inside9 17118
Value f380(Value c2_8854, Value kind4_8855, Value s2_8856) { 
for (Walk t4756(get(c2_8854, NM(413), SITE(3113))); t4756.next();) { Value i_8857 = t4756.now();
if (((equal(get(i_8857, NM(9), SITE(3114)), kind4_8855) && less(s2_8856, get(i_8857, NM(81), SITE(3115)), 3)) && less(s2_8856, get(i_8857, NM(82), SITE(3116)), 0))) {
return i_8857;
}
}
return null;
}
// tubes 17635
Value f417(Value c2_9111, Value l_9112, Value T4_9113, Value paint4_9114, Value w_9115) { Globals& G = *now_; 
(void)({ const Value t5236 = TX(70); set(c2_9111, NM(130), t5236, SITE(3441)); t5236; });
for (Walk t5237(l_9112); t5237.next();) { const Value t5238 = listOf(t5237.now()); Value a2_9116 = element(t5238, 0.0); Value b_9117 = element(t5238, 1.0); Value x_9118 = element(t5238, 2.0); Value y_9119 = element(t5238, 3.0); Value t_9120 = element(t5238, 4.0); Value col_9121 = element(t5238, 5.0);
{
(void)({ const Value t5240 = (truthy(col_9121) ? ({ const Value t5239[] = {col_9121}; call(T4_9113, undefined, t5239, uint32_t(1)); }) : paint4_9114); set(c2_9111, NM(131), t5240, SITE(3442)); t5240; });
(void)({ const Value t5242 = ({ const Value t5241[] = {t_9120, Value((num(w_9115) * 0.9))}; call(G.max_536, undefined, t5241, uint32_t(2)); }); set(c2_9111, NM(135), t5242, SITE(3443)); t5242; });
(void)({ const Value t5243[] = {c2_9111, listed({listed({a2_9116, b_9117}), listed({x_9118, y_9119})})}; call(G.line2_548, undefined, t5243, uint32_t(2)); });
(void)({ const Value t5244 = c2_9111; invoke(t5244, NM(136), SITE(3444), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at11 17745
Value f421(Value x_9152, Value s2_9132, Value dir_9133, Value mid6_9136) { 
return add(s2_9132, Value((num(dir_9133) * (num(x_9152) - num(mid6_9136)))));
}
// over4 18149
Value f440(Value c2_9300, Value o_9301, Value x_9302, double y_9303, double m3_9304, double a2_9305, Value dark4_9306, Value time_9307, Value art2_9308, Value line8_9309, Value tone3_9310) { Globals& G = *now_; 
if (!truthy(({ const Value t5636 = ({ const Value t5635 = ({ const Value t5634 = ({ const Value t5633 = ({ const Value t5632 = ({ const Value t5631 = get(o_9301, NM(548), SITE(3811)); truthy(t5631) ? t5631 : get(o_9301, NM(549), SITE(3812)); }); truthy(t5632) ? t5632 : get(o_9301, NM(550), SITE(3813)); }); truthy(t5633) ? t5633 : get(o_9301, NM(547), SITE(3814)); }); truthy(t5634) ? t5634 : get(o_9301, NM(551), SITE(3815)); }); truthy(t5635) ? t5635 : Value(less(get(o_9301, NM(521), SITE(3816)), Value(0.0), 1)); }); truthy(t5636) ? t5636 : get(o_9301, NM(58), SITE(3817)); }))) {
return undefined;
}
Value q2_9311 = (truthy(art2_9308) ? null : get(({ Value t5637 = get(o_9301, NM(107), SITE(3818)); f418(t5637, get(o_9301, NM(525), SITE(3819))); }), NM(330), SITE(3820))); double mid6_9312 = (truthy(art2_9308) ? (num(({ Value t5638 = get(art2_9308, NM(507), SITE(3821)); add(t5638, get(art2_9308, NM(509), SITE(3822))); })) / 2.0) : 0.0); double w_9313 = (1.0 / m3_9304);
(void)({ const Value t5639 = c2_9300; invoke(t5639, NM(54), SITE(3823), nullptr, uint32_t(0)); });
(void)({ const Value t5640 = c2_9300; ({ const Value t5641[] = {x_9302, Value(y_9303)}; invoke(t5640, NM(153), SITE(3824), t5641, uint32_t(2)); }); });
(void)({ const Value t5642 = c2_9300; ({ const Value t5643[] = {Value((-a2_9305))}; invoke(t5642, NM(526), SITE(3825), t5643, uint32_t(1)); }); });
(void)({ const Value t5644 = c2_9300; ({ const Value t5645[] = {Value((num(get(o_9301, NM(85), SITE(3826))) * m3_9304)), Value((-m3_9304))}; invoke(t5644, NM(128), SITE(3827), t5645, uint32_t(2)); }); });
(void)({ const Value t5646 = c2_9300; ({ const Value t5647[] = {Value((-mid6_9312)), Value(0.0)}; invoke(t5646, NM(153), SITE(3828), t5647, uint32_t(2)); }); });
(void)({ const Value t5649 = ({ const Value t5648 = TX(70); set(c2_9300, NM(130), t5648, SITE(3829)); t5648; }); set(c2_9300, NM(129), t5649, SITE(3830)); t5649; });
if (truthy(({ const Value t5651 = art2_9308; !truthy(t5651) ? t5651 : ({ const Value t5650 = get(o_9301, NM(548), SITE(3831)); truthy(t5650) ? t5650 : get(o_9301, NM(549), SITE(3832)); }); }))) {
{
Value x02_9315 = add(({ Value t5652 = get(element(get(art2_9308, NM(552), SITE(3833)), 0.0), NM(0), SITE(3834)); add(t5652, get(element(get(art2_9308, NM(552), SITE(3835)), 0.0), NM(97), SITE(3836))); }), Value(0.16)); double x12_9316 = (({ Value t5654 = get(({ Value t5653 = get(art2_9308, NM(552), SITE(3837)); element(t5653, (num(lengthOf(get(art2_9308, NM(552), SITE(3838)), SITE(3839))) - 1.0)); }), NM(0), SITE(3840)); (num(t5654) - num(get(element(get(art2_9308, NM(552), SITE(3841)), 0.0), NM(97), SITE(3842)))); }) - 0.16); double L2_9317 = (x12_9316 - num(x02_9315)); double h4_9318 = Jmin(0.62, (num(get(art2_9308, NM(338), SITE(3843))) * 0.47)); bool light4_9319 = less(({ const Value t5656 = ({ const Value t5655[] = {get(o_9301, NM(229), SITE(3844))}; call(G.hexOf_587, undefined, t5655, uint32_t(1)); }); ({ const Value t5657[] = {Value(function(w441, "", 2, {}, 2))}; invoke(t5656, NM(473), SITE(3845), t5657, uint32_t(1)); }); }), Value(400.0), 1); Value col_9320 = ({ const Value t5658 = get(o_9301, NM(546), SITE(3846)); truthy(t5658) ? t5658 : (light4_9319 ? TX(284) : TX(285)); });
(void)({ const Value t5660 = ({ const Value t5659[] = {col_9320}; call(tone3_9310, undefined, t5659, uint32_t(1)); }); set(c2_9300, NM(49), t5660, SITE(3847)); t5660; });
(void)({ const double t5661 = 0.92; set(c2_9300, NM(151), Value(t5661), SITE(3848)); t5661; });
(void)({ const Value t5662 = c2_9300; invoke(t5662, NM(132), SITE(3849), nullptr, uint32_t(0)); });
if (truthy(get(o_9301, NM(549), SITE(3850)))) {
{
(void)({ const Value t5663 = c2_9300; ({ const Value t5664[] = {Value((num(x02_9315) - 0.1)), Value((h4_9318 + 0.02))}; invoke(t5663, NM(139), SITE(3851), t5664, uint32_t(2)); }); });
(void)({ const Value t5665 = c2_9300; ({ const Value t5666[] = {Value((x12_9316 + 0.1)), Value((h4_9318 + 0.05))}; invoke(t5665, NM(138), SITE(3852), t5666, uint32_t(2)); }); });
(void)({ const Value t5667 = c2_9300; ({ const Value t5668[] = {Value((x12_9316 + 0.1)), Value((h4_9318 + 0.13))}; invoke(t5667, NM(138), SITE(3853), t5668, uint32_t(2)); }); });
(void)({ const Value t5669 = c2_9300; ({ const Value t5670[] = {add(x02_9315, Value(0.1)), Value((h4_9318 + 0.14))}; invoke(t5669, NM(138), SITE(3854), t5670, uint32_t(2)); }); });
(void)({ const Value t5671 = c2_9300; ({ const Value t5672[] = {Value((num(x02_9315) - 0.1)), Value((h4_9318 + 0.24))}; invoke(t5671, NM(138), SITE(3855), t5672, uint32_t(2)); }); });
(void)({ const Value t5673 = c2_9300; invoke(t5673, NM(137), SITE(3856), nullptr, uint32_t(0)); });
(void)({ const Value t5674 = c2_9300; ({ const Value t5675[] = {add(x02_9315, Value(0.06)), Value(0.27), Value((L2_9317 - 0.12)), Value(0.1)}; invoke(t5674, NM(227), SITE(3857), t5675, uint32_t(4)); }); });
}
} else {
if (equal(get(o_9301, NM(548), SITE(3858)), Value(1.0))) {
{
(void)({ const Value t5676 = c2_9300; ({ const Value t5677[] = {x02_9315, Value((h4_9318 - 0.2))}; invoke(t5676, NM(139), SITE(3859), t5677, uint32_t(2)); }); });
(void)({ const Value t5678 = c2_9300; ({ const Value t5679[] = {add(x02_9315, Value((L2_9317 * 0.46))), Value((h4_9318 - 0.06))}; invoke(t5678, NM(138), SITE(3860), t5679, uint32_t(2)); }); });
(void)({ const Value t5680 = c2_9300; ({ const Value t5681[] = {add(x02_9315, Value((L2_9317 * 0.4))), Value((h4_9318 + 0.05))}; invoke(t5680, NM(138), SITE(3861), t5681, uint32_t(2)); }); });
(void)({ const Value t5682 = c2_9300; ({ const Value t5683[] = {Value(x12_9316), Value((h4_9318 + 0.02))}; invoke(t5682, NM(138), SITE(3862), t5683, uint32_t(2)); }); });
(void)({ const Value t5684 = c2_9300; ({ const Value t5685[] = {add(x02_9315, Value((L2_9317 * 0.56))), Value((h4_9318 - 0.1))}; invoke(t5684, NM(138), SITE(3863), t5685, uint32_t(2)); }); });
(void)({ const Value t5686 = c2_9300; ({ const Value t5687[] = {add(x02_9315, Value((L2_9317 * 0.62))), Value((h4_9318 - 0.17))}; invoke(t5686, NM(138), SITE(3864), t5687, uint32_t(2)); }); });
(void)({ const Value t5688 = c2_9300; invoke(t5688, NM(137), SITE(3865), nullptr, uint32_t(0)); });
}
} else {
if (equal(get(o_9301, NM(548), SITE(3866)), Value(2.0))) {
{ double i_9323 = 0.0;
for (; (i_9323 < 4.0); (i_9323 = (i_9323 + 1.0))) {
{
Value X_9324 = ({ Value t5690 = add(x02_9315, Value(0.05)); add(t5690, Value((i_9323 * 0.2))); });
(void)({ const Value t5691 = c2_9300; ({ const Value t5692[] = {X_9324, Value((h4_9318 - 0.24))}; invoke(t5691, NM(139), SITE(3867), t5692, uint32_t(2)); }); });
(void)({ const Value t5693 = c2_9300; ({ const Value t5694[] = {add(X_9324, Value(0.1)), Value((h4_9318 - 0.24))}; invoke(t5693, NM(138), SITE(3868), t5694, uint32_t(2)); }); });
(void)({ const Value t5695 = c2_9300; ({ const Value t5696[] = {add(X_9324, Value(0.3)), Value((h4_9318 + 0.06))}; invoke(t5695, NM(138), SITE(3869), t5696, uint32_t(2)); }); });
(void)({ const Value t5697 = c2_9300; ({ const Value t5698[] = {add(X_9324, Value(0.2)), Value((h4_9318 + 0.06))}; invoke(t5697, NM(138), SITE(3870), t5698, uint32_t(2)); }); });
(void)({ const Value t5699 = c2_9300; invoke(t5699, NM(137), SITE(3871), nullptr, uint32_t(0)); });
}
} }
} else {
{
(void)({ const Value t5700 = c2_9300; ({ const Value t5701[] = {Value((x12_9316 + 0.1)), Value((h4_9318 - 0.08))}; invoke(t5700, NM(139), SITE(3872), t5701, uint32_t(2)); }); });
(void)({ const Value t5702 = c2_9300; ({ const Value t5703[] = {add(x02_9315, Value((L2_9317 * 0.6))), Value((h4_9318 + 0.16)), add(x02_9315, Value((L2_9317 * 0.34))), Value((h4_9318 - 0.02))}; invoke(t5702, NM(322), SITE(3873), t5703, uint32_t(4)); }); });
(void)({ const Value t5704 = c2_9300; ({ const Value t5705[] = {add(x02_9315, Value((L2_9317 * 0.18))), Value((h4_9318 - 0.12)), x02_9315, Value((h4_9318 + 0.08))}; invoke(t5704, NM(322), SITE(3874), t5705, uint32_t(4)); }); });
(void)({ const Value t5706 = c2_9300; ({ const Value t5707[] = {add(x02_9315, Value((L2_9317 * 0.2))), Value((h4_9318 - 0.24)), add(x02_9315, Value((L2_9317 * 0.42))), Value((h4_9318 - 0.14))}; invoke(t5706, NM(322), SITE(3875), t5707, uint32_t(4)); }); });
(void)({ const Value t5708 = c2_9300; ({ const Value t5709[] = {add(x02_9315, Value((L2_9317 * 0.66))), Value((h4_9318 - 0.02)), Value((x12_9316 + 0.1)), Value((h4_9318 - 0.08))}; invoke(t5708, NM(322), SITE(3876), t5709, uint32_t(4)); }); });
(void)({ const Value t5710 = c2_9300; invoke(t5710, NM(137), SITE(3877), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t5711 = c2_9300; invoke(t5711, NM(134), SITE(3878), nullptr, uint32_t(0)); });
(void)({ const double t5712 = 1.0; set(c2_9300, NM(151), Value(t5712), SITE(3879)); t5712; });
}
}
if (truthy(({ const Value t5713 = get(o_9301, NM(550), SITE(3880)); !truthy(t5713) ? t5713 : art2_9308; }))) {
{
Value X_9325 = get(art2_9308, NM(509), SITE(3881)); Value h4_9326 = add(get(get(art2_9308, NM(553), SITE(3882)), NM(33), SITE(3883)), Value(0.17));
(void)({ const Value t5714 = line8_9309; set(c2_9300, NM(131), t5714, SITE(3884)); t5714; });
(void)({ const Value t5716 = ({ const Value t5715[] = {get(o_9301, NM(229), SITE(3885))}; call(tone3_9310, undefined, t5715, uint32_t(1)); }); set(c2_9300, NM(49), t5716, SITE(3886)); t5716; });
(void)({ const double t5717 = (1.1 * w_9313); set(c2_9300, NM(135), Value(t5717), SITE(3887)); t5717; });
(void)({ const Value t5718 = c2_9300; invoke(t5718, NM(132), SITE(3888), nullptr, uint32_t(0)); });
(void)({ const Value t5719 = c2_9300; ({ const Value t5720[] = {add(X_9325, Value(0.3)), h4_9326}; invoke(t5719, NM(139), SITE(3889), t5720, uint32_t(2)); }); });
(void)({ const Value t5721 = c2_9300; ({ const Value t5722[] = {add(X_9325, Value(0.22)), add(h4_9326, Value(0.3))}; invoke(t5721, NM(138), SITE(3890), t5722, uint32_t(2)); }); });
(void)({ const Value t5723 = c2_9300; ({ const Value t5724[] = {add(X_9325, Value(0.4)), h4_9326}; invoke(t5723, NM(139), SITE(3891), t5724, uint32_t(2)); }); });
(void)({ const Value t5725 = c2_9300; ({ const Value t5726[] = {add(X_9325, Value(0.34)), add(h4_9326, Value(0.3))}; invoke(t5725, NM(138), SITE(3892), t5726, uint32_t(2)); }); });
(void)({ const Value t5727 = c2_9300; invoke(t5727, NM(136), SITE(3893), nullptr, uint32_t(0)); });
(void)({ const Value t5728 = c2_9300; invoke(t5728, NM(132), SITE(3894), nullptr, uint32_t(0)); });
(void)({ const Value t5729 = c2_9300; ({ const Value t5730[] = {Value((num(X_9325) - 0.02)), add(h4_9326, Value(0.36))}; invoke(t5729, NM(139), SITE(3895), t5730, uint32_t(2)); }); });
(void)({ const Value t5731 = c2_9300; ({ const Value t5732[] = {add(X_9325, Value(0.46)), add(h4_9326, Value(0.28))}; invoke(t5731, NM(138), SITE(3896), t5732, uint32_t(2)); }); });
(void)({ const Value t5733 = c2_9300; ({ const Value t5734[] = {add(X_9325, Value(0.44)), add(h4_9326, Value(0.35))}; invoke(t5733, NM(138), SITE(3897), t5734, uint32_t(2)); }); });
(void)({ const Value t5735 = c2_9300; ({ const Value t5736[] = {X_9325, add(h4_9326, Value(0.43))}; invoke(t5735, NM(138), SITE(3898), t5736, uint32_t(2)); }); });
(void)({ const Value t5737 = c2_9300; invoke(t5737, NM(137), SITE(3899), nullptr, uint32_t(0)); });
(void)({ const Value t5738 = c2_9300; invoke(t5738, NM(134), SITE(3900), nullptr, uint32_t(0)); });
(void)({ const Value t5739 = c2_9300; invoke(t5739, NM(136), SITE(3901), nullptr, uint32_t(0)); });
}
}
Value seat3_9314 = (truthy(art2_9308) ? get(art2_9308, NM(512), SITE(3902)) : made(SHAPE(70), {({ const Value t5743 = ({ Value t5741; t5741 = ({ const Value t5742 = get(q2_9311, NM(512), SITE(3903)); if (t5742.none()) goto L5740; element(t5742, 0.0); }); L5740: t5741; }); !t5743.none() ? t5743 : Value(0.0); }), ({ const Value t5747 = ({ Value t5745; t5745 = ({ const Value t5746 = get(q2_9311, NM(512), SITE(3904)); if (t5746.none()) goto L5744; element(t5746, 1.0); }); L5744: t5745; }); !t5747.none() ? t5747 : Value(1.0); })}));
if ((less(get(o_9301, NM(521), SITE(3905)), Value(0.0), 1) && !({ Value t5748 = get(o_9301, NM(107), SITE(3906)); isIn(t5748, G.RIDER_558); }))) {
{
(void)({ const Value t5749 = line8_9309; set(c2_9300, NM(131), t5749, SITE(3907)); t5749; });
(void)({ const double t5750 = 0.075; set(c2_9300, NM(135), Value(t5750), SITE(3908)); t5750; });
(void)({ const Value t5751 = c2_9300; invoke(t5751, NM(132), SITE(3909), nullptr, uint32_t(0)); });
(void)({ const Value t5752 = c2_9300; ({ const Value t5753[] = {add(get(seat3_9314, NM(0), SITE(3910)), Value(0.16)), Value((num(get(seat3_9314, NM(33), SITE(3911))) - 0.02))}; invoke(t5752, NM(139), SITE(3912), t5753, uint32_t(2)); }); });
(void)({ const Value t5754 = c2_9300; ({ const Value t5755[] = {add(get(seat3_9314, NM(0), SITE(3913)), Value(0.34)), add(get(seat3_9314, NM(33), SITE(3914)), Value(0.2))}; invoke(t5754, NM(138), SITE(3915), t5755, uint32_t(2)); }); });
(void)({ const Value t5756 = c2_9300; ({ const Value t5757[] = {({ Value t5758 = add(get(seat3_9314, NM(0), SITE(3916)), Value(0.36)); add(t5758, Value((0.09 * std::sin((num(time_9307) * 9.0))))); }), add(get(seat3_9314, NM(33), SITE(3917)), Value(0.5))}; invoke(t5756, NM(138), SITE(3918), t5757, uint32_t(2)); }); });
(void)({ const Value t5759 = c2_9300; invoke(t5759, NM(136), SITE(3919), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5764 = ({ const Value t5760 = get(o_9301, NM(547), SITE(3920)); !truthy(t5760) ? t5760 : get(o_9301, NM(26), SITE(3921)); }); !truthy(t5764) ? t5764 : ({ Value t5762; t5762 = ({ const Value t5763 = q2_9311; if (t5763.none()) goto L5761; get(t5763, NM(545), SITE(3922)); }); L5761: t5762; }); }))) {
{
const Value t5765 = listOf(get(q2_9311, NM(545), SITE(3923))); Value x02_9327 = element(t5765, 0.0); Value x12_9328 = element(t5765, 1.0); Value h4_9329 = element(t5765, 2.0); Value b_9330 = ({ Value t5766 = get(o_9301, NM(26), SITE(3924)); f436(t5766, time_9307, get(o_9301, NM(1), SITE(3925))); }); Value C22_9331 = ({ Value t5767 = G.COLS_585; element(t5767, get(o_9301, NM(26), SITE(3926))); }); double l_9332 = ((num(x12_9328) - num(x02_9327)) / 2.0); double k_9333 = Jmax(1.0, (1.4 / (l_9332 * m3_9304)));
{ double i_9334 = 0.0;
for (; (i_9334 < 2.0); (i_9334 = (i_9334 + 1.0))) {
{
Value X_9335 = add(add(x02_9327, Value((i_9334 * l_9332))), Value((l_9332 / 2.0)));
(void)({ const Value t5770 = ({ const Value t5769[] = {element(C22_9331, i_9334), Value((0.3 + (0.7 * num(element(b_9330, i_9334)))))}; call(G.rgba_586, undefined, t5769, uint32_t(2)); }); set(c2_9300, NM(49), t5770, SITE(3927)); t5770; });
(void)({ const Value t5771 = c2_9300; ({ const Value t5772[] = {Value((num(X_9335) - ((l_9332 * 0.46) * k_9333))), Value((num(h4_9329) - 0.02)), Value(((l_9332 * 0.92) * k_9333)), Value(0.11)}; invoke(t5771, NM(235), SITE(3928), t5772, uint32_t(4)); }); });
if (less(element(b_9330, i_9334), Value(0.05), 1)) {
{
(void)({ const Value t5774 = ({ const Value t5773[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.85 * num(element(b_9330, i_9334))))}; call(G.rgba_586, undefined, t5773, uint32_t(2)); }); set(c2_9300, NM(49), t5774, SITE(3929)); t5774; });
(void)({ const Value t5775 = c2_9300; ({ const Value t5776[] = {Value((num(X_9335) - (l_9332 * 0.25))), add(h4_9329, Value(0.01)), Value((l_9332 * 0.5)), Value(0.05)}; invoke(t5775, NM(235), SITE(3930), t5776, uint32_t(4)); }); });
double R3_9336 = ({ double t5777 = (0.5 + (1.1 * num(dark4_9306))); (t5777 * (0.6 + (0.4 * num(element(b_9330, i_9334))))); }); Value g_9337 = ({ const Value t5778 = c2_9300; ({ const Value t5779[] = {X_9335, add(h4_9329, Value(0.04)), Value(0.0), X_9335, add(h4_9329, Value(0.04)), Value(R3_9336)}; invoke(t5778, NM(236), SITE(3931), t5779, uint32_t(6)); }); });
(void)({ const Value t5780 = g_9337; ({ const Value t5781[] = {Value(0.0), ({ const Value t5782[] = {element(C22_9331, i_9334), Value(({ double t5783 = (0.35 + (0.35 * num(dark4_9306))); (t5783 * num(element(b_9330, i_9334))); }))}; call(G.rgba_586, undefined, t5782, uint32_t(2)); })}; invoke(t5780, NM(226), SITE(3932), t5781, uint32_t(2)); }); });
(void)({ const Value t5784 = g_9337; ({ const Value t5785[] = {Value(1.0), ({ const Value t5786[] = {element(C22_9331, i_9334), Value(0.0)}; call(G.rgba_586, undefined, t5786, uint32_t(2)); })}; invoke(t5784, NM(226), SITE(3933), t5785, uint32_t(2)); }); });
(void)({ const Value t5787 = g_9337; set(c2_9300, NM(49), t5787, SITE(3934)); t5787; });
(void)({ const Value t5788 = c2_9300; ({ const Value t5789[] = {Value((num(X_9335) - R3_9336)), Value((num(h4_9329) - R3_9336)), Value((R3_9336 * 2.0)), Value((R3_9336 * 2.0))}; invoke(t5788, NM(235), SITE(3935), t5789, uint32_t(4)); }); });
}
}
}
} }
if (truthy(({ const Value t5791 = ({ const bool t5790 = (equal(get(o_9301, NM(26), SITE(3936)), TX(282)) && !truthy(get(o_9301, NM(497), SITE(3937)))); !t5790 ? Value(t5790) : get(q2_9311, NM(217), SITE(3938)); }); !truthy(t5791) ? t5791 : Value(less(element(b_9330, 0.0), Value(0.5), 1)); }))) {
{
(void)({ const Value t5792 = TX(252); set(c2_9300, NM(49), t5792, SITE(3939)); t5792; });
(void)({ const Value t5793 = c2_9300; ({ const Value t5794[] = {Value((num(element(get(q2_9311, NM(217), SITE(3940)), 0.0)) - (2.0 * w_9313))), Value((num(element(get(q2_9311, NM(217), SITE(3941)), 1.0)) - (2.0 * w_9313))), Value((4.0 * w_9313)), Value((4.0 * w_9313))}; invoke(t5793, NM(235), SITE(3942), t5794, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t5795 = get(o_9301, NM(58), SITE(3943)); !truthy(t5795) ? t5795 : Value((Jmod(num(time_9307), 0.8) < 0.4)); }))) {
{
const Value t5796 = listOf((truthy(art2_9308) ? listed({listed({get(art2_9308, NM(509), SITE(3944)), get(get(art2_9308, NM(553), SITE(3945)), NM(33), SITE(3946))}), listed({Value((num(get(art2_9308, NM(507), SITE(3947))) - 0.06)), get(get(art2_9308, NM(554), SITE(3948)), NM(33), SITE(3949))})}) : listed({get(q2_9311, NM(509), SITE(3950)), get(q2_9311, NM(217), SITE(3951))}))); Value e0_9338 = element(t5796, 0.0); Value e1_9339 = element(t5796, 1.0);
(void)({ const Value t5797 = TX(286); set(c2_9300, NM(49), t5797, SITE(3952)); t5797; });
for (Walk t5798(listed({e0_9338, e1_9339})); t5798.next();) { const Value t5799 = listOf(t5798.now()); Value X_9340 = element(t5799, 0.0); Value Y_9341 = element(t5799, 1.0);
(void)({ const Value t5800 = c2_9300; ({ const Value t5801[] = {Value((num(X_9340) - (1.4 * w_9313))), Value(((num(Y_9341) - (1.4 * w_9313)) - 0.06)), Value((2.8 * w_9313)), Value((2.8 * w_9313))}; invoke(t5800, NM(235), SITE(3953), t5801, uint32_t(4)); }); });
}
}
}
if (truthy(get(o_9301, NM(551), SITE(3954)))) {
(void)({ Value t5802 = add(get(seat3_9314, NM(0), SITE(3955)), Value(0.62)); Value t5803 = get(seat3_9314, NM(33), SITE(3956)); f442(c2_9300, t5802, t5803, w_9313, line8_9309, tone3_9310, get(o_9301, NM(551), SITE(3957)), time_9307); });
}
(void)({ const Value t5804 = c2_9300; invoke(t5804, NM(61), SITE(3958), nullptr, uint32_t(0)); });
return undefined;
}
// dipped 21572
double f461(double a2_9555, double b_9556, double v_9557, Value gap3_9558) { Globals& G = *now_; if (missing(gap3_9558)) gap3_9558 = Value(0.55); 
if ((a2_9555 < 0.1)) {
return 0.0;
}
double c2_9559 = (b_9556 - (0.05 * a2_9555)); Value w_9560 = add(add(gap3_9558, Value(0.55)), Value((((c2_9559 > 0.0) ? 0.2 : 0.15) * a2_9555))); Value k_9561 = add(add(gap3_9558, Value(1.3)), Value((0.42 * a2_9555))); double e_9562 = ({ double t6310 = (0.76 * std::exp((((-c2_9559) * c2_9559) / (num(w_9560) * num(w_9560))))); (t6310 + (0.24 * std::exp((((-b_9556) * b_9556) / (num(k_9561) * num(k_9561)))))); }); double u_9563 = ((v_9557 + (0.01 * a2_9555)) - (0.1 * num(({ const Value t6311[] = {Value((b_9556 - (0.02 * a2_9555))), Value(0.0), Value((0.1 * a2_9555))}; call(G.clamp_25, undefined, t6311, uint32_t(3)); }))));
return ({ double t6318 = ({ double t6316 = (e_9562 * ({ double t6314 = (0.64 * num(({ const Value t6312[] = {Value(a2_9555), Value(0.0), Value(2.2)}; call(G.ease_28, undefined, t6312, uint32_t(3)); }))); (t6314 + (0.36 * num(({ const Value t6313[] = {Value(a2_9555), Value(3.0), Value(15.0)}; call(G.ease_28, undefined, t6313, uint32_t(3)); })))); })); (t6316 * std::exp(((-Jmax(0.0, (a2_9555 - 10.0))) / (30.0 + (14.0 * num(({ const Value t6315[] = {Value((b_9556 / a2_9555)), Value(0.0), Value(0.1)}; call(G.ease_28, undefined, t6315, uint32_t(3)); }))))))); }); (t6318 * (1.0 - num(({ const Value t6317[] = {Value(u_9563), Value((-0.03)), Value((0.12 + (0.012 * a2_9555)))}; call(G.ease_28, undefined, t6317, uint32_t(3)); })))); });
}
// basket 22511
Value w558(const Call& c) { (void)c;   const Value area5_9770 = c.fn->held_()[0]; const Value x_9775 = c.fn->held_()[1]; const Value y_9776 = c.fn->held_()[2]; const Value tint4_9767 = c.fn->held_()[3]; const Value disc_9771 = c.fn->held_()[4];   
(void)({ const Value t7220[] = {listed({listed({Value((num(x_9775) - 0.16)), add(y_9776, Value(0.04))}), listed({add(x_9775, Value(0.2)), add(y_9776, Value(0.04))}), listed({add(x_9775, Value(0.14)), Value((num(y_9776) - 0.14))}), listed({Value((num(x_9775) - 0.1)), Value((num(y_9776) - 0.14))})}), ({ const Value t7221[] = {TX(387)}; call(tint4_9767, undefined, t7221, uint32_t(1)); })}; call(area5_9770, undefined, t7220, uint32_t(2)); });
for (Walk t7222(listed({listed({Value((-0.08)), TX(388)}), listed({Value(0.02), TX(389)}), listed({Value(0.12), TX(390)})})); t7222.next();) { const Value t7223 = listOf(t7222.now()); Value a2_9818 = element(t7223, 0.0); Value q2_9819 = element(t7223, 1.0);
(void)({ const Value t7224[] = {add(x_9775, a2_9818), add(y_9776, Value(0.07)), Value(0.055), ({ const Value t7225[] = {q2_9819}; call(tint4_9767, undefined, t7225, uint32_t(1)); }), Value(false)}; call(disc_9771, undefined, t7224, uint32_t(5)); });
}
return undefined;
}
// baby 22590
Value w579(const Call& c) { (void)c;   const Value bone2_9769 = c.fn->held_()[0]; const Value x_9775 = c.fn->held_()[1]; const Value y_9776 = c.fn->held_()[2]; const Value tint4_9767 = c.fn->held_()[3]; const Value o_9773 = c.fn->held_()[4]; const Value disc_9771 = c.fn->held_()[5];   
(void)({ const Value t7337[] = {listed({listed({Value((num(x_9775) - 0.1)), add(y_9776, Value(0.02))}), listed({add(x_9775, Value(0.14)), add(y_9776, Value(0.08))})}), Value(0.13), ({ const Value t7338[] = {({ const Value t7339 = get(o_9773, NM(121), SITE(4844)); truthy(t7339) ? t7339 : TX(413); })}; call(tint4_9767, undefined, t7338, uint32_t(1)); })}; call(bone2_9769, undefined, t7337, uint32_t(3)); });
(void)({ const Value t7340[] = {add(x_9775, Value(0.2)), add(y_9776, Value(0.13)), Value(0.075), ({ const Value t7341[] = {({ const Value t7342 = get(o_9773, NM(105), SITE(4845)); truthy(t7342) ? t7342 : TX(414); })}; call(tint4_9767, undefined, t7341, uint32_t(1)); })}; call(disc_9771, undefined, t7340, uint32_t(4)); });
return undefined;
}
// function 26191
Value w693(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_10860 = c.fn->held_()[0];  Value q2_10886 = c[0]; Value u_10887 = c[1]; 
return ((!truthy(q2_10886) || (({ Value t11243 = ({ const Value t11241[] = {Value((num(get(u_10887, NM(0), SITE(7235))) - num(D9_10860)))}; call(G.abs5_858, undefined, t11241, uint32_t(1)); }); less(t11243, ({ const Value t11242[] = {Value((num(get(q2_10886, NM(0), SITE(7236))) - num(D9_10860)))}; call(G.abs5_858, undefined, t11242, uint32_t(1)); }), 1); }) && less(({ const Value t11244[] = {Value((num(({ Value t11245 = get(u_10887, NM(0), SITE(7237)); add(t11245, Value((num(get(u_10887, NM(32), SITE(7238))) / 2.0))); })) - num(D9_10860)))}; call(G.abs5_858, undefined, t11244, uint32_t(1)); }), Value(6.5), 0))) ? u_10887 : q2_10886);
}
// shopBack 26711
Value f724(Value K_11073, Value i_11074) { Globals& G = *now_; 
const Value t11794 = K_11073; needObject(t11794); Value c2_11075 = get(t11794, NM(99), SITE(7552)); Value world_11076 = get(t11794, NM(90), SITE(7553)); Value css11_11077 = get(t11794, NM(188), SITE(7554)); Value mixc12_11078 = get(t11794, NM(189), SITE(7555)); Value L2_11079 = get(t11794, NM(190), SITE(7556)); Value PX_11080 = get(t11794, NM(260), SITE(7557)); Value PY_11081 = get(t11794, NM(261), SITE(7558)); Value X02_11082 = get(t11794, NM(88), SITE(7559)); Value X12_11083 = get(t11794, NM(89), SITE(7560)); Value line8_11084 = get(t11794, NM(195), SITE(7561)); Value white2_11085 = get(t11794, NM(300), SITE(7562)); double a2_11086 = Jmax((({ Value t11795 = get(i_11074, NM(81), SITE(7563)); (num(t11795) - num(get(G.STOP_527, NM(127), SITE(7564)))); }) - 30.0), num(X02_11082)); double b_11087 = Jmin(num(add(({ Value t11796 = get(i_11074, NM(81), SITE(7565)); add(t11796, get(G.STOP_527, NM(127), SITE(7566))); }), Value(30.0))), num(X12_11083));
if ((b_11087 <= a2_11086)) {
return undefined;
}
Value XS_11088 = ({ const Value t11797 = K_11073; ({ const Value t11798[] = {Value(a2_11086), Value(b_11087), Value(3.0)}; invoke(t11797, NM(339), SITE(7567), t11798, uint32_t(3)); }); }); double n3_11089 = (num(lengthOf(XS_11088, SITE(7568))) - 1.0);
Value near11_11090 = Value(function(w725, "near11", 1, {i_11074}, 2)); Value far6_11091 = Value(function(w726, "far6", 1, {i_11074}, 2));
(void)f680(K_11073, i_11074, XS_11088);
Value tar5_11093 = ({ const Value t11799[] = {({ const Value t11800 = L2_11079; ({ const Value t11801[] = {({ const Value t11805 = ({ Value t11803; t11803 = ({ const Value t11804 = get(get(get(K_11073, NM(90), SITE(7569)), NM(62), SITE(7570)), NM(496), SITE(7571)); if (t11804.none()) goto L11802; get(t11804, NM(336), SITE(7572)); }); L11802: t11803; }); truthy(t11805) ? t11805 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t11800, NM(229), SITE(7573), t11801, uint32_t(1)); }); }), get(get(K_11073, NM(190), SITE(7574)), NM(195), SITE(7575)), Value(0.08)}; call(mixc12_11078, undefined, t11799, uint32_t(3)); });
(void)({ const Value t11806 = c2_11075; invoke(t11806, NM(132), SITE(7576), nullptr, uint32_t(0)); });
(void)f727(near11_11090, undefined, n3_11089, XS_11088, c2_11075, PX_11080, PY_11081, world_11076);
(void)f727(far6_11091, Value(true), n3_11089, XS_11088, c2_11075, PX_11080, PY_11081, world_11076);
(void)({ const Value t11807 = c2_11075; invoke(t11807, NM(137), SITE(7577), nullptr, uint32_t(0)); });
(void)({ const Value t11812 = ({ const Value t11808[] = {(less(white2_11085, Value(0.3), 1) ? ({ const Value t11809[] = {tar5_11093, ({ const Value t11810 = L2_11079; ({ const Value t11811[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t11810, NM(229), SITE(7578), t11811, uint32_t(1)); }); }), Value((0.25 * num(white2_11085)))}; call(mixc12_11078, undefined, t11809, uint32_t(3)); }) : tar5_11093)}; call(css11_11077, undefined, t11808, uint32_t(1)); }); set(c2_11075, NM(49), t11812, SITE(7579)); t11812; });
(void)({ const Value t11813 = c2_11075; invoke(t11813, NM(134), SITE(7580), nullptr, uint32_t(0)); });
if (less(get(get(K_11073, NM(91), SITE(7581)), NM(463), SITE(7582)), Value(0.05), 1)) {
{
(void)({ const Value t11816 = ({ const Value t11814[] = {({ const Value t11815[] = {get(L2_11079, NM(238), SITE(7583)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc12_11078, undefined, t11815, uint32_t(3)); }), Value((0.24 * num(get(get(K_11073, NM(91), SITE(7584)), NM(463), SITE(7585)))))}; call(css11_11077, undefined, t11814, uint32_t(2)); }); set(c2_11075, NM(49), t11816, SITE(7586)); t11816; });
(void)({ const Value t11817 = c2_11075; invoke(t11817, NM(134), SITE(7587), nullptr, uint32_t(0)); });
}
}
Value mark_11094 = ({ const Value t11818[] = {get(L2_11079, NM(195), SITE(7588)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc12_11078, undefined, t11818, uint32_t(3)); });
(void)f728(Value(function(w729, "", 1, {near11_11090, i_11074}, 2)), 0.75, 1.4, c2_11075, n3_11089, XS_11088, PX_11080, PY_11081, world_11076, css11_11077, mark_11094);
(void)f728(Value(function(w730, "", 1, {far6_11091, i_11074}, 2)), 0.45, 1.0, c2_11075, n3_11089, XS_11088, PX_11080, PY_11081, world_11076, css11_11077, mark_11094);
Value slab2_11096 = Value(function(w731, "slab2", 5, {X02_11082, X12_11083, c2_11075, PX_11080, PY_11081, world_11076, css11_11077}, 2));
(void)({ double t11822 = (num(get(i_11074, NM(81), SITE(7589))) - 17.0); Value t11823 = add(get(i_11074, NM(81), SITE(7590)), Value(17.0)); f731(Value(t11822), t11823, Value(11.45), Value(23.9), ({ const Value t11819[] = {({ const Value t11820 = L2_11079; ({ const Value t11821[] = {listed({Value(134.0), Value(134.0), Value(130.0)})}; invoke(t11820, NM(229), SITE(7591), t11821, uint32_t(1)); }); }), get(L2_11079, NM(62), SITE(7592)), Value(0.1)}; call(mixc12_11078, undefined, t11819, uint32_t(3)); }), undefined, X02_11082, X12_11083, c2_11075, PX_11080, PY_11081, world_11076, css11_11077); });
if (less(get(L2_11079, NM(179), SITE(7593)), Value(0.01), 1)) {
{
(void)({ double t11824 = (num(get(i_11074, NM(81), SITE(7594))) - 19.0); Value t11825 = add(get(i_11074, NM(81), SITE(7595)), Value(19.0)); Value t11826 = listed({Value(255.0), Value(226.0), Value(178.0)}); f731(Value(t11824), t11825, Value(13.9), Value(23.4), t11826, Value((0.2 * num(get(L2_11079, NM(179), SITE(7596))))), X02_11082, X12_11083, c2_11075, PX_11080, PY_11081, world_11076, css11_11077); });
(void)({ double t11827 = (num(get(i_11074, NM(81), SITE(7597))) - 19.0); Value t11828 = add(get(i_11074, NM(81), SITE(7598)), Value(19.0)); Value t11829 = listed({Value(255.0), Value(226.0), Value(178.0)}); f731(Value(t11827), t11828, Value(11.45), Value(13.9), t11829, Value((0.1 * num(get(L2_11079, NM(179), SITE(7599))))), X02_11082, X12_11083, c2_11075, PX_11080, PY_11081, world_11076, css11_11077); });
}
}
(void)({ Value t11830 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(21.4), Value(0.8)})}); f732(K_11073, i_11074, slab2_11096, mark_11094, t11830, listed({Value(12.9), Value(22.6)}), MISSING); });
{ double q2_11119 = 0.0;
for (; ({ double t11832 = q2_11119; less(Value(t11832), get(G.STOP_527, NM(842), SITE(7600)), 0); }); (q2_11119 = (q2_11119 + 1.0))) {
{
Value X_11120 = ({ const Value t11833[] = {i_11074, Value(q2_11119)}; call(G.dockAt_529, undefined, t11833, uint32_t(2)); });
for (Walk t11834(listed({listed({Value(14.6), Value(14.75)}), listed({Value(17.05), Value(17.2)})})); t11834.next();) { const Value t11835 = listOf(t11834.now()); Value za_11121 = element(t11835, 0.0); Value zb_11122 = element(t11835, 1.0);
(void)({ double t11836 = (num(X_11120) - 2.7); f731(Value(t11836), add(X_11120, Value(2.7)), za_11121, zb_11122, mark_11094, Value(0.55), X02_11082, X12_11083, c2_11075, PX_11080, PY_11081, world_11076, css11_11077); });
}
}
} }
return undefined;
}
Value w724(const Call& c) { (void)c;  return Value(f724(c[0], c[1])); }
// function 26747
Value w730(const Call& c) { (void)c;   const Value far6_11091 = c.fn->held_()[0]; const Value i_11074 = c.fn->held_()[1];  Value X_11112 = c[0]; 
return Value((num(f726(X_11112, i_11074)) - 0.2));
}
// function 28250
Value w864(const Call& c) { (void)c;     Value a2_11669 = c[0]; 
return ({ const Value t13587 = a2_11669; ({ const Value t13588[] = {TX(655), Value(5.0), made(SHAPE(92), {TX(795)})}; invoke(t13587, NM(890), SITE(8636), t13588, uint32_t(3)); }); });
}
// function 28293
Value w874(const Call& c) { (void)c;   const Value S37_11682 = c.fn->held_()[0];  Value a2_11690 = c[0]; Value i_11691 = c[1]; 
return ({ const Value t13694 = a2_11690; ({ const Value t13695[] = {add(Value((num(get(S37_11682, NM(0), SITE(8706))) - 1.0)), i_11691), get(S37_11682, NM(74), SITE(8707))}; invoke(t13694, NM(886), SITE(8708), t13695, uint32_t(2)); }); });
}
// function 28407
Value w894(const Call& c) { (void)c;     Value b_11728 = c[0]; 
return ({ const Value t13917 = b_11728; ({ const Value t13918[] = {Value(1.0)}; invoke(t13917, NM(892), SITE(8858), t13918, uint32_t(1)); }); });
}
// function 28887
static Sleeper g975(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11891 = c[0]; 
Value s2_11892 = ({ const Value t14943 = S37_11891; ({ const Value t14944[] = {TX(35), TX(32)}; invoke(t14943, NM(887), SITE(9583), t14944, uint32_t(2)); }); }); Value a2_11893 = ({ const Value t14945 = S37_11891; ({ const Value t14946[] = {TX(867), s2_11892}; invoke(t14945, NM(888), SITE(9584), t14946, uint32_t(2)); }); });
(void)({ const Value t14947 = TX(849); set(a2_11893, NM(10), t14947, SITE(9585)); t14947; });
(void)({ const Value t14949 = ({ const Value t14948 = TX(761); set(a2_11893, NM(84), t14948, SITE(9586)); t14948; }); set(a2_11893, NM(433), t14949, SITE(9587)); t14949; });
(void)({ const Value t14952 = ({ const Value t14950 = S37_11891; ({ const Value t14951[] = {TX(412), TX(694), TX(1026)}; invoke(t14950, NM(887), SITE(9588), t14951, uint32_t(3)); }); }); set(a2_11893, NM(121), t14952, SITE(9589)); t14952; });
(void)(co_await Each{({ const Value t14953 = a2_11893; ({ const Value t14954[] = {get(S37_11891, NM(0), SITE(9590)), get(S37_11891, NM(74), SITE(9591)), made(SHAPE(190), {Value(1.0), Value(true)})}; invoke(t14953, NM(886), SITE(9592), t14954, uint32_t(3)); }); })});
if (truthy(({ const Value t14955 = S37_11891; ({ const Value t14956[] = {Value(0.5)}; invoke(t14955, NM(571), SITE(9593), t14956, uint32_t(1)); }); }))) {
{
Value b_11894 = ({ const Value t14957 = S37_11891; ({ const Value t14958[] = {TX(867), (equal(s2_11892, TX(35)) ? TX(32) : TX(35))}; invoke(t14957, NM(888), SITE(9594), t14958, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14959 = b_11894; ({ const Value t14960[] = {({ Value t14961 = get(S37_11891, NM(0), SITE(9595)); add(t14961, Value((num(get(a2_11893, NM(85), SITE(9596))) * 1.1))); }), get(S37_11891, NM(74), SITE(9597))}; invoke(t14959, NM(886), SITE(9598), t14960, uint32_t(2)); }); })});
(void)({ const double t14962 = (-num(get(a2_11893, NM(85), SITE(9599)))); set(b_11894, NM(85), Value(t14962), SITE(9600)); t14962; });
(void)(co_await Each{({ const Value t14963 = S37_11891; ({ const Value t14964[] = {({ const Value t14965 = a2_11893; ({ const Value t14966[] = {TX(761), Value(6.0)}; invoke(t14965, NM(890), SITE(9601), t14966, uint32_t(2)); }); }), ({ const Value t14967 = b_11894; ({ const Value t14968[] = {TX(45), Value(6.0)}; invoke(t14967, NM(890), SITE(9602), t14968, uint32_t(2)); }); })}; invoke(t14963, NM(232), SITE(9603), t14964, uint32_t(2)); }); })});
(void)({ const Value t14969 = S37_11891; ({ const Value t14970[] = {TX(1015), Value((-20.0)), b_11894}; invoke(t14969, NM(870), SITE(9604), t14970, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14971 = b_11894; ({ const Value t14972[] = {TX(712), Value(2.0)}; invoke(t14971, NM(890), SITE(9605), t14972, uint32_t(2)); }); })});
(void)({ const Value t14973 = S37_11891; ({ const Value t14974[] = {({ const Value t14975 = b_11894; invoke(t14975, NM(892), SITE(9606), nullptr, uint32_t(0)); })}; invoke(t14973, NM(283), SITE(9607), t14974, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t14976 = a2_11893; ({ const Value t14977[] = {Value((equal(s2_11892, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(174), {Value(true), Value(1.0)})}; invoke(t14976, NM(892), SITE(9608), t14977, uint32_t(2)); }); })});
co_return undefined;
}
Value w975(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g975(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30314
static Sleeper g1149(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12281 = c.fn->held_()[0]; const Value v_12278 = c.fn->held_()[1]; Box* i_12280 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_12277 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t18041 = a2_12281; ({ const Value t18042[] = {Value(({ double t18043 = (num(get(v_12278, NM(0), SITE(11700))) - 3.2); (t18043 + (num(i_12280->v) * 0.95)); })), Value((num(get(v_12278, NM(77), SITE(11701))) - 0.1))}; invoke(t18041, NM(886), SITE(11702), t18042, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18044 = a2_12281; ({ const Value t18045[] = {({ const Value t18046 = S37_12277; ({ const Value t18047[] = {TX(711), TX(1035), TX(667), TX(931)}; invoke(t18046, NM(887), SITE(11703), t18047, uint32_t(4)); }); }), Value(3.0)}; invoke(t18044, NM(890), SITE(11704), t18045, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18048 = a2_12281; ({ const Value t18049[] = {({ const Value t18050 = S37_12277; ({ const Value t18051[] = {TX(47), TX(46), TX(656), TX(45)}; invoke(t18050, NM(887), SITE(11705), t18051, uint32_t(4)); }); }), Value(14.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t18048, NM(890), SITE(11706), t18049, uint32_t(3)); }); })});
co_return undefined;
}
Value w1149(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1149(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31064
static Sleeper g1239(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12521 = c[0]; 
Value T4_12522 = ({ const Value t19552 = get(S37_12521, NM(839), SITE(12664)); ({ const Value t19553[] = {S37_12521, get(S37_12521, NM(0), SITE(12665))}; invoke(t19552, NM(926), SITE(12666), t19553, uint32_t(2)); }); });
if (!truthy(T4_12522)) {
co_return undefined;
}
double z_12523 = (G.TZ_897 - 0.05); Value o_12524 = ({ const Value t19554 = S37_12521; ({ const Value t19555[] = {({ const Value t19556 = S37_12521; ({ const Value t19557[] = {TX(16), TX(653), TX(702)}; invoke(t19556, NM(887), SITE(12667), t19557, uint32_t(3)); }); }), TX(35)}; invoke(t19554, NM(888), SITE(12668), t19555, uint32_t(2)); }); }); Value g_12525 = ({ const Value t19558 = S37_12521; ({ const Value t19559[] = {TX(677), null, made(SHAPE(194), {add(get(o_12524, NM(0), SITE(12669)), Value(2.4)), Value(z_12523), Value(1.0)})}; invoke(t19558, NM(889), SITE(12670), t19559, uint32_t(3)); }); });
(void)({ const Value t19560 = S37_12521; ({ const Value t19561[] = {TX(677), Value((-18.0)), g_12525}; invoke(t19560, NM(870), SITE(12671), t19561, uint32_t(3)); }); });
(void)({ const Value t19562 = S37_12521; ({ const Value t19563[] = {({ const Value t19564 = o_12524; ({ const Value t19565[] = {Value((num(get(T4_12522, NM(0), SITE(12672))) - 3.4)), Value(z_12523), made(SHAPE(169), {Value(0.75)})}; invoke(t19564, NM(886), SITE(12673), t19565, uint32_t(3)); }); })}; invoke(t19562, NM(283), SITE(12674), t19563, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19566 = g_12525; ({ const Value t19567[] = {Value((num(get(T4_12522, NM(0), SITE(12675))) - 1.75)), Value(z_12523), made(SHAPE(169), {Value(0.95)})}; invoke(t19566, NM(886), SITE(12676), t19567, uint32_t(3)); }); })});
(void)({ const double t19568 = 1.0; set(g_12525, NM(351), Value(t19568), SITE(12677)); t19568; });
(void)(co_await Each{({ const Value t19569 = S37_12521; ({ const Value t19570[] = {Value(1.6)}; invoke(t19569, NM(822), SITE(12678), t19570, uint32_t(1)); }); })});
(void)({ const Value t19571 = ({ 0.0; undefined; }); set(g_12525, NM(351), t19571, SITE(12679)); t19571; });
(void)(co_await Each{({ const Value t19572[] = {S37_12521, g_12525, Value((num(get(T4_12522, NM(0), SITE(12680))) - 0.3)), Value(0.79), Value(0.3)}; call(G.hop_5351, undefined, t19572, uint32_t(5)); })});
(void)(co_await Each{({ const Value t19573 = S37_12521; ({ const Value t19574[] = {Value(1.2)}; invoke(t19573, NM(822), SITE(12681), t19574, uint32_t(1)); }); })});
(void)({ const double t19575 = 1.0; set(g_12525, NM(351), Value(t19575), SITE(12682)); t19575; });
(void)({ const Value t19576 = S37_12521; ({ const Value t19577[] = {TX(677), Value((-14.0)), g_12525}; invoke(t19576, NM(870), SITE(12683), t19577, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19578 = S37_12521; ({ const Value t19579[] = {({ const Value t19580 = S37_12521; ({ const Value t19581[] = {Value(2.5), Value(4.0)}; invoke(t19580, NM(86), SITE(12684), t19581, uint32_t(2)); }); })}; invoke(t19578, NM(822), SITE(12685), t19579, uint32_t(1)); }); })});
(void)({ const Value t19582 = ({ 0.0; undefined; }); set(g_12525, NM(351), t19582, SITE(12686)); t19582; });
Value b_12526 = ({ const Value t19583 = S37_12521; ({ const Value t19584[] = {TX(665), TX(32)}; invoke(t19583, NM(888), SITE(12687), t19584, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19585 = b_12526; ({ const Value t19586[] = {add(get(T4_12522, NM(0), SITE(12688)), Value(2.7)), Value(z_12523)}; invoke(t19585, NM(886), SITE(12689), t19586, uint32_t(2)); }); })});
(void)({ const double t19587 = (-1.0); set(b_12526, NM(85), Value(t19587), SITE(12690)); t19587; });
(void)(co_await Each{({ const Value t19588 = S37_12521; ({ const Value t19589[] = {({ const Value t19590 = b_12526; ({ const Value t19591[] = {TX(603), ({ const Value t19592 = S37_12521; ({ const Value t19593[] = {Value(4.0), Value(7.0)}; invoke(t19592, NM(86), SITE(12691), t19593, uint32_t(2)); }); }), made(SHAPE(92), {TX(46)})}; invoke(t19590, NM(890), SITE(12692), t19591, uint32_t(3)); }); }), ({ const Value t19594 = Value(function(w1240, "", 0, {S37_12521, g_12525}, 0)); call(t19594, undefined, nullptr, uint32_t(0)); })}; invoke(t19588, NM(232), SITE(12693), t19589, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19595 = o_12524; ({ const Value t19596[] = {TX(716), Value(1.6), made(SHAPE(171), {Value(1.0)})}; invoke(t19595, NM(890), SITE(12694), t19596, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19597 = S37_12521; ({ const Value t19598[] = {({ const Value t19599 = S37_12521; ({ const Value t19600[] = {Value(2.0), Value(5.0)}; invoke(t19599, NM(86), SITE(12695), t19600, uint32_t(2)); }); })}; invoke(t19597, NM(822), SITE(12696), t19598, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19601 = o_12524; ({ const Value t19602[] = {TX(940), Value(1.6), made(SHAPE(171), {Value(1.0)})}; invoke(t19601, NM(890), SITE(12697), t19602, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19603 = o_12524; ({ const Value t19604[] = {TX(773), Value(1.5)}; invoke(t19603, NM(890), SITE(12698), t19604, uint32_t(2)); }); })});
(void)({ const double t19605 = (-1.0); set(g_12525, NM(85), Value(t19605), SITE(12699)); t19605; });
(void)(co_await Each{({ const Value t19606 = S37_12521; ({ const Value t19607[] = {Value(0.6)}; invoke(t19606, NM(822), SITE(12700), t19607, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19608[] = {S37_12521, g_12525, Value((num(get(T4_12522, NM(0), SITE(12701))) - 1.85)), Value(0.0), Value(0.22)}; call(G.hop_5351, undefined, t19608, uint32_t(5)); })});
(void)(co_await Each{({ const Value t19609 = S37_12521; ({ const Value t19610[] = {Value(0.5)}; invoke(t19609, NM(822), SITE(12702), t19610, uint32_t(1)); }); })});
(void)({ const Value t19611 = S37_12521; ({ const Value t19612[] = {({ const Value t19613 = b_12526; ({ const Value t19614[] = {Value(1.0)}; invoke(t19613, NM(892), SITE(12703), t19614, uint32_t(1)); }); })}; invoke(t19611, NM(283), SITE(12704), t19612, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19615 = S37_12521; ({ const Value t19616[] = {({ const Value t19617 = o_12524; ({ const Value t19618[] = {Value((-1.0)), made(SHAPE(169), {Value(0.9)})}; invoke(t19617, NM(892), SITE(12705), t19618, uint32_t(2)); }); }), ({ const Value t19619 = Value(function(w1241, "", 0, {S37_12521, g_12525}, 0)); call(t19619, undefined, nullptr, uint32_t(0)); })}; invoke(t19615, NM(232), SITE(12706), t19616, uint32_t(2)); }); })});
co_return undefined;
}
Value w1239(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1239(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// walkies 31866
static Sleeper g1312(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12781 = c[0]; Value car3_12782 = c[1]; 
(void)(co_await Each{({ const Value t21206 = S37_12781; ({ const Value t21207[] = {({ const Value t21208 = S37_12781; ({ const Value t21209[] = {Value(2.0), Value(6.0)}; invoke(t21208, NM(86), SITE(13706), t21209, uint32_t(2)); }); })}; invoke(t21206, NM(822), SITE(13707), t21207, uint32_t(1)); }); })});
Value o_12783 = ({ const Value t21210 = car3_12782; ({ const Value t21211[] = {({ const Value t21212 = S37_12781; ({ const Value t21213[] = {TX(867), TX(653), TX(699), TX(652)}; invoke(t21212, NM(887), SITE(13708), t21213, uint32_t(4)); }); }), Value(0.8)}; invoke(t21210, NM(892), SITE(13709), t21211, uint32_t(2)); }); }); Value L2_12784 = get(get(S37_12781, NM(907), SITE(13710)), NM(62), SITE(13711)); Value k_12785 = (truthy(({ const Value t21217 = S37_12781; ({ const Value t21218[] = {Value(0.8)}; invoke(t21217, NM(571), SITE(13713), t21218, uint32_t(1)); }); })) ? ({ const Value t21214[] = {S37_12781}; call(G.breed_941, undefined, t21214, uint32_t(1)); }) : ({ const Value t21215 = S37_12781; ({ const Value t21216[] = {((equal(L2_12784, TX(19)) || equal(L2_12784, TX(12))) ? listed({TX(677), TX(891), TX(701), TX(698)}) : (equal(L2_12784, TX(634)) ? listed({TX(891), TX(698), TX(701), TX(891)}) : (equal(L2_12784, TX(58)) ? listed({TX(1009), TX(891), TX(1010), TX(1011)}) : (equal(L2_12784, TX(10)) ? listed({TX(583), TX(891), TX(1001), TX(698)}) : (equal(L2_12784, TX(11)) ? listed({TX(1002), TX(891), TX(1283), TX(677)}) : listed({TX(677), TX(1009), TX(891)}))))))}; invoke(t21215, NM(887), SITE(13712), t21216, uint32_t(1)); }); })); Value d_12786 = ({ const Value t21219 = S37_12781; ({ const Value t21220[] = {k_12785, o_12783}; invoke(t21219, NM(889), SITE(13714), t21220, uint32_t(2)); }); }); Value spot6_12787 = ({ const Value t21221 = S37_12781; ({ const Value t21222[] = {Value(({ Value t21225 = get(car3_12782, NM(0), SITE(13715)); (num(t21225) - num(({ const Value t21223 = S37_12781; ({ const Value t21224[] = {Value(3.0), Value(7.0)}; invoke(t21223, NM(86), SITE(13716), t21224, uint32_t(2)); }); }))); })), ({ Value t21228 = get(car3_12782, NM(0), SITE(13717)); add(t21228, ({ const Value t21226 = S37_12781; ({ const Value t21227[] = {Value(3.0), Value(7.0)}; invoke(t21226, NM(86), SITE(13718), t21227, uint32_t(2)); }); })); })}; invoke(t21221, NM(887), SITE(13719), t21222, uint32_t(2)); }); }); Value z_12788 = (truthy(({ const Value t21229 = S37_12781; ({ const Value t21230[] = {Value(0.6)}; invoke(t21229, NM(571), SITE(13722), t21230, uint32_t(1)); }); })) ? get(G.Z_938, NM(941), SITE(13720)) : get(G.Z_938, NM(508), SITE(13721)));
if (truthy(({ const Value t21231 = S37_12781; ({ const Value t21232[] = {Value(0.4)}; invoke(t21231, NM(571), SITE(13723), t21232, uint32_t(1)); }); }))) {
(void)({ const Value t21233[] = {S37_12781, d_12786}; call(G.bark_942, undefined, t21233, uint32_t(2)); });
}
(void)(co_await Each{({ const Value t21234 = o_12783; ({ const Value t21235[] = {(equal(z_12788, get(G.Z_938, NM(508), SITE(13724))) ? Value((less(spot6_12787, Value(0.0), 0) ? Jmin(num(spot6_12787), (-12.0)) : Jmax(num(spot6_12787), 17.5))) : spot6_12787), z_12788}; invoke(t21234, NM(886), SITE(13725), t21235, uint32_t(2)); }); })});
(void)({ const Value t21236 = TX(46); set(o_12783, NM(84), t21236, SITE(13726)); t21236; });
(void)({ const Value t21237 = TX(46); set(o_12783, NM(10), t21237, SITE(13727)); t21237; });
(void)(co_await Each{({ const Value t21238[] = {S37_12781, d_12786, ({ const Value t21239 = S37_12781; ({ const Value t21240[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t21239, NM(887), SITE(13728), t21240, uint32_t(3)); }); })}; call(G.sniff_5364, undefined, t21238, uint32_t(3)); })});
(void)(co_await Each{({ const Value t21241[] = {S37_12781, d_12786}; call(G.pee_5365, undefined, t21241, uint32_t(2)); })});
if (truthy(({ const Value t21242 = S37_12781; ({ const Value t21243[] = {Value(0.4)}; invoke(t21242, NM(571), SITE(13729), t21243, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21244[] = {S37_12781, d_12786, Value(1.0)}; call(G.sniff_5364, undefined, t21244, uint32_t(3)); })});
Value p_12789 = (co_await Each{({ const Value t21245[] = {S37_12781, d_12786, Value((truthy(({ const Value t21246 = G.SMALL_940; ({ const Value t21247[] = {k_12785}; invoke(t21246, NM(10), SITE(13730), t21247, uint32_t(1)); }); })) ? 0.7 : 1.0))}; call(G.poo_5366, undefined, t21245, uint32_t(3)); })});
(void)({ const Value t21248 = TX(48); set(o_12783, NM(84), t21248, SITE(13731)); t21248; });
(void)({ const Value t21249 = ({ 0.0; undefined; }); set(o_12783, NM(10), t21249, SITE(13732)); t21249; });
(void)(co_await Each{({ const Value t21250[] = {S37_12781, o_12783, p_12789}; call(G.pickup_5367, undefined, t21250, uint32_t(3)); })});
}
}
(void)({ const Value t21251 = TX(48); set(o_12783, NM(84), t21251, SITE(13733)); t21251; });
(void)({ const Value t21252 = ({ 0.0; undefined; }); set(o_12783, NM(10), t21252, SITE(13734)); t21252; });
(void)({ const bool t21253 = false; set(d_12786, NM(891), Value(t21253), SITE(13735)); t21253; });
if (truthy(({ const Value t21254 = S37_12781; ({ const Value t21255[] = {Value(0.35)}; invoke(t21254, NM(571), SITE(13736), t21255, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21256 = o_12783; ({ const Value t21257[] = {add(get(car3_12782, NM(0), SITE(13737)), Value(1.8)), get(car3_12782, NM(77), SITE(13738))}; invoke(t21256, NM(886), SITE(13739), t21257, uint32_t(2)); }); })});
Value b_12790 = ({ const Value t21258 = S37_12781; ({ const Value t21259[] = {TX(813), add(get(o_12783, NM(0), SITE(13740)), Value(0.6)), Value((num(get(o_12783, NM(74), SITE(13741))) - 0.05))}; invoke(t21258, NM(895), SITE(13742), t21259, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21260 = o_12783; ({ const Value t21261[] = {TX(328), Value(1.2), made(SHAPE(92), {TX(795)})}; invoke(t21260, NM(890), SITE(13743), t21261, uint32_t(3)); }); })});
(void)({ const bool t21262 = true; set(d_12786, NM(891), Value(t21262), SITE(13744)); t21262; });
(void)(co_await Each{({ const Value t21263 = d_12786; ({ const Value t21264[] = {Value((num(get(b_12790, NM(0), SITE(13745))) - 0.5)), Value((num(get(o_12783, NM(74), SITE(13746))) - 0.06))}; invoke(t21263, NM(886), SITE(13747), t21264, uint32_t(2)); }); })});
(void)({ const double t21265 = 1.0; set(d_12786, NM(85), Value(t21265), SITE(13748)); t21265; });
(void)({ const double t21266 = 0.9; set(d_12786, NM(727), Value(t21266), SITE(13749)); t21266; });
(void)({ const Value t21267 = S37_12781; ({ const Value t21268[] = {TX(894), Value((-26.0)), d_12786}; invoke(t21267, NM(870), SITE(13750), t21268, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21269 = o_12783; ({ const Value t21270[] = {TX(743), ({ const Value t21271 = S37_12781; ({ const Value t21272[] = {Value(4.0), Value(8.0)}; invoke(t21271, NM(86), SITE(13751), t21272, uint32_t(2)); }); })}; invoke(t21269, NM(890), SITE(13752), t21270, uint32_t(2)); }); })});
(void)({ const double t21273 = 0.0; set(d_12786, NM(727), Value(t21273), SITE(13753)); t21273; });
(void)({ const bool t21274 = false; set(d_12786, NM(891), Value(t21274), SITE(13754)); t21274; });
(void)({ const bool t21275 = true; set(b_12790, NM(896), Value(t21275), SITE(13755)); t21275; });
}
}
(void)(co_await Each{({ const Value t21276 = car3_12782; ({ const Value t21277[] = {o_12783, Value(0.8)}; invoke(t21276, NM(899), SITE(13756), t21277, uint32_t(2)); }); })});
co_return undefined;
}
Value w1312(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1312(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36094
Value w1438(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_13218 = c.fn->held_()[0]; const Value C3_13221 = c.fn->held_()[1]; const Value c2_13212 = c.fn->held_()[2]; const Value o_13217 = c.fn->held_()[3]; const bool big3_13223 = truthy(c.fn->held_()[4]); const Value name_13213 = c.fn->held_()[5];   
if (truthy(get(q2_13218, NM(966), SITE(15130)))) {
{
(void)({ const Value t23072 = get(C3_13221, NM(154), SITE(15131)); set(c2_13212, NM(49), t23072, SITE(15132)); t23072; });
(void)({ const Value t23073 = c2_13212; ({ const Value t23074[] = {get(q2_13218, NM(169), SITE(15133))}; invoke(t23073, NM(134), SITE(15134), t23074, uint32_t(1)); }); });
}
}
(void)f1435(TX(555), q2_13218, big3_13223, name_13213, c2_13212, C3_13221);
if (truthy(get(o_13217, NM(981), SITE(15135)))) {
{
(void)({ const Value t23075 = c2_13212; invoke(t23075, NM(54), SITE(15136), nullptr, uint32_t(0)); });
(void)({ const Value t23076 = c2_13212; ({ const Value t23077[] = {get(q2_13218, NM(169), SITE(15137))}; invoke(t23076, NM(254), SITE(15138), t23077, uint32_t(1)); }); });
(void)({ const Value t23078 = get(C3_13221, NM(156), SITE(15139)); set(c2_13212, NM(49), t23078, SITE(15140)); t23078; });
(void)({ const Value t23079 = c2_13212; ({ const Value t23080[] = {({ Value t23082 = G.PATCH_1018; element(t23082, ({ Value t23081 = get(o_13217, NM(981), SITE(15141)); Jmod(num(t23081), num(lengthOf(G.PATCH_1018, SITE(15142)))); })); })}; invoke(t23079, NM(134), SITE(15143), t23080, uint32_t(1)); }); });
(void)({ const Value t23083 = c2_13212; invoke(t23083, NM(61), SITE(15144), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t23084 = get(q2_13218, NM(982), SITE(15145)); !truthy(t23084) ? t23084 : Value(big3_13223); }))) {
{
(void)({ const Value t23085 = get(C3_13221, NM(755), SITE(15146)); set(c2_13212, NM(131), t23085, SITE(15147)); t23085; });
(void)({ const double t23086 = 0.06; set(c2_13212, NM(135), Value(t23086), SITE(15148)); t23086; });
(void)({ const Value t23087 = c2_13212; ({ const Value t23088[] = {get(q2_13218, NM(982), SITE(15149))}; invoke(t23087, NM(136), SITE(15150), t23088, uint32_t(1)); }); });
}
}
return undefined;
}
// at11 41130
Value f1534(double i_14200, Value P14_14192, Value n3_14193) { 
return element(P14_14192, Jmax(0.0, Jmin((num(n3_14193) - 1.0), i_14200)));
}
// function 41324
Value w1562(const Call& c) { Globals& G = *now_; (void)c;   const Value ctx_14280 = c.fn->held_()[0]; const Value topL_14311 = c.fn->held_()[1]; const Value footL_14312 = c.fn->held_()[2]; const Value fill_14300 = c.fn->held_()[3]; const Value pale2_14303 = c.fn->held_()[4]; const Value lum2_14301 = c.fn->held_()[5];   
Value g_14355 = ({ const Value t25260 = ctx_14280; ({ const Value t25261[] = {Value(0.0), topL_14311, Value(0.0), footL_14312}; invoke(t25260, NM(225), SITE(16671), t25261, uint32_t(4)); }); }); Value own8_14356 = ({ const Value t25262[] = {fill_14300, pale2_14303, Value(0.1)}; call(G.mix4_1122, undefined, t25262, uint32_t(3)); });
(void)({ const Value t25263 = listed({Value(0.0), Value(0.45), Value(1.0)}); ({ const Value t25264[] = {Value(function(w1563, "", 2, {g_14355, lum2_14301, fill_14300, pale2_14303, own8_14356}, 2))}; invoke(t25263, NM(12), SITE(16672), t25264, uint32_t(1)); }); });
return g_14355;
}
// function 41339
Value w1567(const Call& c) { (void)c;     Value h4_14371 = c[0]; 
return ({ const Value t25291[] = {h4_14371, Value(16.0)}; call(global(NM(1075), SITE(16682)), undefined, t25291, uint32_t(2)); });
}
// list4 42696
Value f1639(double gap3_14820, double k_14821, double share6_14822, Value fn_14823, Value a2_14701, Value b_14702, Value sd_14710, Value top2_14703, Value q2_14687) { Globals& G = *now_; 
{ double i_14824 = std::floor((num(a2_14701) / gap3_14820));
for (; ({ double t26903 = i_14824; (t26903 < (num(b_14702) / gap3_14820)); }); (i_14824 = (i_14824 + 1.0))) {
if (less(({ const Value t26904[] = {sd_14710, Value(k_14821), Value(i_14824)}; call(G.hash_29, undefined, t26904, uint32_t(3)); }), Value(share6_14822), 0)) {
{
double X_14825 = (num(({ double t26906 = i_14824; add(Value(t26906), ({ const Value t26905[] = {sd_14710, Value((k_14821 + 1.0)), Value(i_14824)}; call(G.hash_29, undefined, t26905, uint32_t(3)); })); })) * gap3_14820); Value t_14826 = ({ const Value t26907[] = {Value(X_14825)}; call(top2_14703, undefined, t26907, uint32_t(1)); });
if (((less(Value(X_14825), add(get(q2_14687, NM(100), SITE(17771)), Value(1.0)), 1) && (X_14825 < (num(get(q2_14687, NM(169), SITE(17772))) - 1.0))) && less(t_14826, Value(1.0), 1))) {
(void)({ const Value t26908[] = {Value(X_14825), t_14826, Value(i_14824)}; call(fn_14823, undefined, t26908, uint32_t(3)); });
}
}
}
} }
return undefined;
}
// near11 43646
Value f1668(Value X_15100, Value world_15079) { Globals& G = *now_; 
return ({ const Value t27346[] = {({ const Value t27347 = world_15079; ({ const Value t27348[] = {X_15100}; invoke(t27347, NM(87), SITE(18112), t27348, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t27346, uint32_t(1)); });
}
Value w1668(const Call& c) { (void)c; const Value world_15079 = c.fn->held_()[0]; return Value(f1668(c[0], world_15079)); }
// wall4 43967
bool f1744(Value q2_15440) { 
return (less(get(q2_15440, NM(480), SITE(18381)), Value(0.55), 1) && less(get(q2_15440, NM(1128), SITE(18382)), Value(3.4), 2));
}
Value w1744(const Call& c) { (void)c;  return Value(f1744(c[0])); }
// n3 46489
Value f1815(Value x_16538) { 
return (truthy(({ const Value t29571 = global(NM(1012), SITE(19353)); ({ const Value t29572[] = {x_16538}; invoke(t29571, NM(1227), SITE(19354), t29572, uint32_t(1)); }); })) ? x_16538 : Value(0.0));
}
// function 46523
Value w1822(const Call& c) { (void)c;     Value d_16562 = c[0]; 
return ({ Value t29606 = ({ const Value t29604 = d_16562; invoke(t29604, NM(1272), SITE(19376), nullptr, uint32_t(0)); }); add(t29606, Value((num(({ const Value t29605 = d_16562; invoke(t29605, NM(1273), SITE(19377), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 48788
Value w1847(const Call& c) { (void)c;   const Value M0_16702 = c.fn->held_()[0]; const double grey_16698 = num(c.fn->held_()[1]); const Value land_16705 = c.fn->held_()[2]; const Value dusty2_16700 = c.fn->held_()[3]; const double share__16699 = num(c.fn->held_()[4]);  Value o_16831 = c[0]; 
return f1846(o_16831, M0_16702, grey_16698, land_16705, dusty2_16700, share__16699);
}
// tan 50158
double f1875(Value X_17373, Value box10_17119, Box* w_17123, Box* f3_17139) { 
return (({ double t32062 = (num(X_17373) - num(get(box10_17119, NM(0), SITE(20857)))); (t32062 - (num(w_17123->v) / 2.0)); }) / num(f3_17139->v));
}
Value w1875(const Call& c) { (void)c; const Value box10_17119 = c.fn->held_()[0]; Box* w_17123 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f1875(c[0], box10_17119, w_17123, f3_17139)); }
// function 51257
Value w1935(const Call& c) { (void)c;   Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33434 = c2_17118->v; invoke(t33434, NM(134), SITE(21640), nullptr, uint32_t(0)); });
}
// function 51426
Value w1958(const Call& c) { (void)c;   const bool pole2_18035 = truthy(c.fn->held_()[0]);  Value q2_18047 = c[0]; 
return ({ const Value t33655 = q2_18047; !truthy(t33655) ? t33655 : Value(equal(get(q2_18047, NM(435), SITE(21760)), Value(pole2_18035))); });
}
// at11 52034
Value f1985(Value X2_18289, Box* PX_17150, Value z_18275, Box* PY_17151, Value world_17120, Box* land_17136, Box* carX_17145, Box* s2_17141, Box* f3_17139, Box* dz_17131, Box* yh_17147, Box* H0_17144) { 
return listed({f2094(X2_18289, z_18275, carX_17145, s2_17141, f3_17139, dz_17131), Value((less(z_18275, Value(52.0), 0) ? f2095(({ const Value t34693 = world_17120; ({ const Value t34694[] = {X2_18289}; invoke(t34693, NM(338), SITE(22354), t34694, uint32_t(1)); }); }), z_18275, yh_17147, H0_17144, f3_17139, dz_17131) : (f2095(({ const Value t34695 = land_17136->v; ({ const Value t34696[] = {X2_18289, z_18275}; invoke(t34695, NM(6), SITE(22355), t34696, uint32_t(2)); }); }), z_18275, yh_17147, H0_17144, f3_17139, dz_17131) + 1.0)))});
}
Value w1985(const Call& c) { (void)c; Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18275 = c.fn->held_()[1]; Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17120 = c.fn->held_()[3]; Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f1985(c[0], PX_17150, z_18275, PY_17151, world_17120, land_17136, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144)); }
// kit5 49913
Value f2116(Box* keep4_17222, Box* big3_17215, Box* turn4_17135, Box* sunX_17156, Box* view10_17152, Box* along3_17319, Box* inTunnel_17228, Box* c2_17118, Value box10_17119, Box* right_17149, Value world_17120, Box* land_17136, Value st4_17121, Box* s2_17141, Box* v_17128, Box* vel_17127, Box* f3_17139, Box* k_17138, Box* dz_17131, Box* PX_17150, Box* PY_17151, Box* H0_17144, Box* yh_17147, Box* bot_17148, Box* X02_17246, Box* X12_17247, Box* L2_17171, Box* line8_17207, Box* pale2_17206, Box* white2_17165, Box* here3_17142, Box* time_17133, Box* sky2_17153, Box* lamps3_17184, Box* lampK_17181, Box* glare_17186, Box* thick_17188, Box* win3_17191, Box* hour_17187, Box* dew_17214, Box* doy_17160, Box* sunEl_17154, Box* bare6_17162, Box* autumn2_17161, Box* snow2_17163, Box* ra_17166, Box* rb_17167, Box* rt_17168, Box* RG_17132, Box* now3_17193, Box* own8_17126, Box* len_17137, Box* water5_17227, Box* seaNow_17236, Box* FARS2_17241, Box* motor_17242, Box* tone3_17211, Box* across2_17280, Box* airy2_17209, Box* frost_17201, Box* dry6_17202, Box* ground4_17204, Box* rock2_17205, Box* smear_17212, Box* ride4_17354, Box* veh_17356, Box* folk3_17312, Box* lives_17308, Box* herd_17316, Box* animal_17314, Box* stroll2_17313, Box* looks_17311, Box* dust2_17317, Box* blinkOn_17318, Box* headlamp_17358, Box* near11_17254, Box* clearOf_17261, Box* kit__17218) { Globals& G = *now_; 
return ({ Value t36721 = kit__17218->v; if (!truthy(t36721)) { t36721 = made(SHAPE(390), {keep4_17222->v, big3_17215->v, turn4_17135->v, sunX_17156->v, view10_17152->v, along3_17319->v, inTunnel_17228->v, Value(G.STEP7_1381), c2_17118->v, box10_17119, right_17149->v, world_17120, land_17136->v, st4_17121, s2_17141->v, v_17128->v, vel_17127->v, f3_17139->v, k_17138->v, dz_17131->v, PX_17150->v, PY_17151->v, H0_17144->v, yh_17147->v, bot_17148->v, X02_17246->v, X12_17247->v, L2_17171->v, line8_17207->v, pale2_17206->v, white2_17165->v, here3_17142->v, time_17133->v, sky2_17153->v, lamps3_17184->v, lampK_17181->v, Value(true), glare_17186->v, thick_17188->v, win3_17191->v, hour_17187->v, dew_17214->v, doy_17160->v, sunEl_17154->v, bare6_17162->v, autumn2_17161->v, snow2_17163->v, ra_17166->v, rb_17167->v, rt_17168->v, RG_17132->v, now3_17193->v, own8_17126->v, len_17137->v, water5_17227->v, seaNow_17236->v, FARS2_17241->v, motor_17242->v, G.css_1312, G.mixc_1313, G.hex2_1311, G.F_114, tone3_17211->v, across2_17280->v, airy2_17209->v, frost_17201->v, dry6_17202->v, ground4_17204->v, rock2_17205->v, smear_17212->v, ({ const Value t36722[] = {line8_17207->v, Value(0.7)}; call(G.css_1312, undefined, t36722, uint32_t(2)); }), ride4_17354->v, veh_17356->v, folk3_17312->v, lives_17308->v, herd_17316->v, animal_17314->v, stroll2_17313->v, looks_17311->v, dust2_17317->v, blinkOn_17318->v, headlamp_17358->v, near11_17254->v, clearOf_17261->v, world_17120, G.hash_29, G.noise_30, G.clamp_25, G.mix_26, G.ease_28, G.SHAPES2_1415, G.poly_1424, G.bird_5324, G.beast_5322, G.person_5323, G.sketch_5303, G.WARM7_1385, G.WHITE8_1386, G.LAMP_1388, G.RED4_1387, G.BLACK6_1389}); kit__17218->v = t36721; } t36721; });
}
// keep4 49952
Value f2127(Value key7_19157, Value x_19158, Value y_19159, Value m3_19160, Value b_19161, Value paint4_19162, Value mk_19163, Value STILL_17220, Box* c2_17118, Value still__17221, Value box10_17119, Box* keep4_17222, Box* big3_17215, Box* turn4_17135, Box* sunX_17156, Box* view10_17152, Box* along3_17319, Box* inTunnel_17228, Box* right_17149, Value world_17120, Box* land_17136, Value st4_17121, Box* s2_17141, Box* v_17128, Box* vel_17127, Box* f3_17139, Box* k_17138, Box* dz_17131, Box* PX_17150, Box* PY_17151, Box* H0_17144, Box* yh_17147, Box* bot_17148, Box* X02_17246, Box* X12_17247, Box* L2_17171, Box* line8_17207, Box* pale2_17206, Box* white2_17165, Box* here3_17142, Box* time_17133, Box* sky2_17153, Box* lamps3_17184, Box* lampK_17181, Box* glare_17186, Box* thick_17188, Box* win3_17191, Box* hour_17187, Box* dew_17214, Box* doy_17160, Box* sunEl_17154, Box* bare6_17162, Box* autumn2_17161, Box* snow2_17163, Box* ra_17166, Box* rb_17167, Box* rt_17168, Box* RG_17132, Box* now3_17193, Box* own8_17126, Box* len_17137, Box* water5_17227, Box* seaNow_17236, Box* FARS2_17241, Box* motor_17242, Box* tone3_17211, Box* across2_17280, Box* airy2_17209, Box* frost_17201, Box* dry6_17202, Box* ground4_17204, Box* rock2_17205, Box* smear_17212, Box* ride4_17354, Box* veh_17356, Box* folk3_17312, Box* lives_17308, Box* herd_17316, Box* animal_17314, Box* stroll2_17313, Box* looks_17311, Box* dust2_17317, Box* blinkOn_17318, Box* headlamp_17358, Box* near11_17254, Box* clearOf_17261, Box* kit__17218) { 

return (truthy(STILL_17220) ? ({ const Value t36765 = STILL_17220; ({ const Value t36766[] = {c2_17118->v, key7_19157, x_19158, y_19159, m3_19160, b_19161, still__17221, Value(function(w2129, "", 1, {Value(reinterpret_cast<uint64_t>(keep4_17222), 0), Value(reinterpret_cast<uint64_t>(big3_17215), 0), Value(reinterpret_cast<uint64_t>(turn4_17135), 0), Value(reinterpret_cast<uint64_t>(sunX_17156), 0), Value(reinterpret_cast<uint64_t>(view10_17152), 0), Value(reinterpret_cast<uint64_t>(along3_17319), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17228), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), box10_17119, Value(reinterpret_cast<uint64_t>(right_17149), 0), world_17120, Value(reinterpret_cast<uint64_t>(land_17136), 0), st4_17121, Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(v_17128), 0), Value(reinterpret_cast<uint64_t>(vel_17127), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(k_17138), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(bot_17148), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(line8_17207), 0), Value(reinterpret_cast<uint64_t>(pale2_17206), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0), Value(reinterpret_cast<uint64_t>(time_17133), 0), Value(reinterpret_cast<uint64_t>(sky2_17153), 0), Value(reinterpret_cast<uint64_t>(lamps3_17184), 0), Value(reinterpret_cast<uint64_t>(lampK_17181), 0), Value(reinterpret_cast<uint64_t>(glare_17186), 0), Value(reinterpret_cast<uint64_t>(thick_17188), 0), Value(reinterpret_cast<uint64_t>(win3_17191), 0), Value(reinterpret_cast<uint64_t>(hour_17187), 0), Value(reinterpret_cast<uint64_t>(dew_17214), 0), Value(reinterpret_cast<uint64_t>(doy_17160), 0), Value(reinterpret_cast<uint64_t>(sunEl_17154), 0), Value(reinterpret_cast<uint64_t>(bare6_17162), 0), Value(reinterpret_cast<uint64_t>(autumn2_17161), 0), Value(reinterpret_cast<uint64_t>(snow2_17163), 0), Value(reinterpret_cast<uint64_t>(ra_17166), 0), Value(reinterpret_cast<uint64_t>(rb_17167), 0), Value(reinterpret_cast<uint64_t>(rt_17168), 0), Value(reinterpret_cast<uint64_t>(RG_17132), 0), Value(reinterpret_cast<uint64_t>(now3_17193), 0), Value(reinterpret_cast<uint64_t>(own8_17126), 0), Value(reinterpret_cast<uint64_t>(len_17137), 0), Value(reinterpret_cast<uint64_t>(water5_17227), 0), Value(reinterpret_cast<uint64_t>(seaNow_17236), 0), Value(reinterpret_cast<uint64_t>(FARS2_17241), 0), Value(reinterpret_cast<uint64_t>(motor_17242), 0), Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(across2_17280), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), Value(reinterpret_cast<uint64_t>(frost_17201), 0), Value(reinterpret_cast<uint64_t>(dry6_17202), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(rock2_17205), 0), Value(reinterpret_cast<uint64_t>(smear_17212), 0), Value(reinterpret_cast<uint64_t>(ride4_17354), 0), Value(reinterpret_cast<uint64_t>(veh_17356), 0), Value(reinterpret_cast<uint64_t>(folk3_17312), 0), Value(reinterpret_cast<uint64_t>(lives_17308), 0), Value(reinterpret_cast<uint64_t>(herd_17316), 0), Value(reinterpret_cast<uint64_t>(animal_17314), 0), Value(reinterpret_cast<uint64_t>(stroll2_17313), 0), Value(reinterpret_cast<uint64_t>(looks_17311), 0), Value(reinterpret_cast<uint64_t>(dust2_17317), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17318), 0), Value(reinterpret_cast<uint64_t>(headlamp_17358), 0), Value(reinterpret_cast<uint64_t>(near11_17254), 0), Value(reinterpret_cast<uint64_t>(clearOf_17261), 0), Value(reinterpret_cast<uint64_t>(kit__17218), 0), paint4_19162, mk_19163}, 2)), Value(function(w2130, "", 1, {mk_19163, Value(reinterpret_cast<uint64_t>(keep4_17222), 0), Value(reinterpret_cast<uint64_t>(big3_17215), 0), Value(reinterpret_cast<uint64_t>(turn4_17135), 0), Value(reinterpret_cast<uint64_t>(sunX_17156), 0), Value(reinterpret_cast<uint64_t>(view10_17152), 0), Value(reinterpret_cast<uint64_t>(along3_17319), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17228), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), box10_17119, Value(reinterpret_cast<uint64_t>(right_17149), 0), world_17120, Value(reinterpret_cast<uint64_t>(land_17136), 0), st4_17121, Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(v_17128), 0), Value(reinterpret_cast<uint64_t>(vel_17127), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(k_17138), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(bot_17148), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(line8_17207), 0), Value(reinterpret_cast<uint64_t>(pale2_17206), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0), Value(reinterpret_cast<uint64_t>(time_17133), 0), Value(reinterpret_cast<uint64_t>(sky2_17153), 0), Value(reinterpret_cast<uint64_t>(lamps3_17184), 0), Value(reinterpret_cast<uint64_t>(lampK_17181), 0), Value(reinterpret_cast<uint64_t>(glare_17186), 0), Value(reinterpret_cast<uint64_t>(thick_17188), 0), Value(reinterpret_cast<uint64_t>(win3_17191), 0), Value(reinterpret_cast<uint64_t>(hour_17187), 0), Value(reinterpret_cast<uint64_t>(dew_17214), 0), Value(reinterpret_cast<uint64_t>(doy_17160), 0), Value(reinterpret_cast<uint64_t>(sunEl_17154), 0), Value(reinterpret_cast<uint64_t>(bare6_17162), 0), Value(reinterpret_cast<uint64_t>(autumn2_17161), 0), Value(reinterpret_cast<uint64_t>(snow2_17163), 0), Value(reinterpret_cast<uint64_t>(ra_17166), 0), Value(reinterpret_cast<uint64_t>(rb_17167), 0), Value(reinterpret_cast<uint64_t>(rt_17168), 0), Value(reinterpret_cast<uint64_t>(RG_17132), 0), Value(reinterpret_cast<uint64_t>(now3_17193), 0), Value(reinterpret_cast<uint64_t>(own8_17126), 0), Value(reinterpret_cast<uint64_t>(len_17137), 0), Value(reinterpret_cast<uint64_t>(water5_17227), 0), Value(reinterpret_cast<uint64_t>(seaNow_17236), 0), Value(reinterpret_cast<uint64_t>(FARS2_17241), 0), Value(reinterpret_cast<uint64_t>(motor_17242), 0), Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(across2_17280), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), Value(reinterpret_cast<uint64_t>(frost_17201), 0), Value(reinterpret_cast<uint64_t>(dry6_17202), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(rock2_17205), 0), Value(reinterpret_cast<uint64_t>(smear_17212), 0), Value(reinterpret_cast<uint64_t>(ride4_17354), 0), Value(reinterpret_cast<uint64_t>(veh_17356), 0), Value(reinterpret_cast<uint64_t>(folk3_17312), 0), Value(reinterpret_cast<uint64_t>(lives_17308), 0), Value(reinterpret_cast<uint64_t>(herd_17316), 0), Value(reinterpret_cast<uint64_t>(animal_17314), 0), Value(reinterpret_cast<uint64_t>(stroll2_17313), 0), Value(reinterpret_cast<uint64_t>(looks_17311), 0), Value(reinterpret_cast<uint64_t>(dust2_17317), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17318), 0), Value(reinterpret_cast<uint64_t>(headlamp_17358), 0), Value(reinterpret_cast<uint64_t>(near11_17254), 0), Value(reinterpret_cast<uint64_t>(clearOf_17261), 0), Value(reinterpret_cast<uint64_t>(kit__17218), 0)}, 2)), Value(((num(y_19159) - num(get(box10_17119, NM(33), SITE(23553)))) / num(m3_19160)))}; invoke(t36765, NM(271), SITE(23554), t36766, uint32_t(10)); }); }) : f2128(f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), paint4_19162, mk_19163));
}
Value w2127(const Call& c) { (void)c; const Value STILL_17220 = c.fn->held_()[0]; Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still__17221 = c.fn->held_()[2]; const Value box10_17119 = c.fn->held_()[3]; Box* keep4_17222 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* big3_17215 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* turn4_17135 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sunX_17156 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* view10_17152 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* along3_17319 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* inTunnel_17228 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17120 = c.fn->held_()[12]; Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value st4_17121 = c.fn->held_()[14]; Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_17128 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_17127 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_17138 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_17148 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_17207 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_17206 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_17153 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_17184 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_17181 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_17186 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_17188 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_17191 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_17187 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_17214 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_17160 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_17154 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_17162 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_17161 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_17163 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_17166 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_17167 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_17168 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now3_17193 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_17126 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len_17137 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_17227 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_17236 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_17241 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_17242 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_17280 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_17201 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_17202 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock2_17205 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride4_17354 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_17356 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_17312 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_17308 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_17316 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_17314 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_17313 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_17311 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_17317 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_17318 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_17358 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near11_17254 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_17261 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__17218 = reinterpret_cast<Box*>(c.fn->held_()[79].b); return Value(f2127(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL_17220, c2_17118, still__17221, box10_17119, keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218)); }
// seaRaw 49959
bool f2131(Value X_19171, Value world_17120, Box* RG_17132) { 
const Value t36781 = listOf(({ const Value t36779 = world_17120; ({ const Value t36780[] = {X_19171}; invoke(t36779, NM(373), SITE(23555), t36780, uint32_t(1)); }); })); Value a2_19172 = element(t36781, 0.0); Value b_19173 = element(t36781, 1.0); Value t_19174 = element(t36781, 2.0);
return !!truthy(({ const Value t36784 = ({ const Value t36782 = get(element(RG_17132->v, a2_19172), NM(434), SITE(23556)); !truthy(t36782) ? t36782 : Value(less(t_19174, Value(0.985), 0)); }); truthy(t36784) ? t36784 : ({ const Value t36783 = get(element(RG_17132->v, b_19173), NM(434), SITE(23557)); !truthy(t36783) ? t36783 : Value(less(t_19174, Value(0.015), 1)); }); }));
}
// inTown2 52838
Value f2186(double X_19465, Box* near11_17254) { 
return ({ const Value t37081 = near11_17254->v; ({ const Value t37082[] = {Value(function(w2187, "", 1, {Value(X_19465)}, 2))}; invoke(t37081, NM(8), SITE(23746), t37082, uint32_t(1)); }); });
}
// area5 55217
Value f2230(Value l_19738, Value q2_19739, Value c2_19715, Value X_19724, Value Yb_19725, Value x_19711, Value m3_19713, Value y_19712) { 
(void)({ const Value t37686 = c2_19715; invoke(t37686, NM(132), SITE(24225), nullptr, uint32_t(0)); });
{ double i_19740 = 0.0;
for (; ({ double t37688 = i_19740; less(Value(t37688), lengthOf(l_19738, SITE(24226)), 0); }); (i_19740 = (i_19740 + 1.0))) {
(void)({ const Value t37689 = c2_19715; const Value t37690 = element(t37689, (truthy(i_19740) ? TX(87) : TX(88))); ({ const Value t37691[] = {f2228(element(element(l_19738, i_19740), 0.0), x_19711, m3_19713), Value(f2229(element(element(l_19738, i_19740), 1.0), y_19712, m3_19713))}; call(t37690, t37689, t37691, uint32_t(2)); }); });
} }
(void)({ const Value t37692 = c2_19715; invoke(t37692, NM(137), SITE(24227), nullptr, uint32_t(0)); });
(void)({ const Value t37693 = q2_19739; set(c2_19715, NM(49), t37693, SITE(24228)); t37693; });
(void)({ const Value t37694 = c2_19715; invoke(t37694, NM(134), SITE(24229), nullptr, uint32_t(0)); });
(void)({ const Value t37695 = c2_19715; invoke(t37695, NM(136), SITE(24230), nullptr, uint32_t(0)); });
return undefined;
}
// fronts3 55322
Value f2233(Value K_19756) { Globals& G = *now_; 
(void)({ const Value t37705[] = {K_19756}; call(G.squares2_1487, undefined, t37705, uint32_t(1)); });
const Value t37706 = K_19756; needObject(t37706); Value world_19757 = get(t37706, NM(90), SITE(24233)); Value items_19758 = get(t37706, NM(173), SITE(24234)); Value f3_19759 = get(t37706, NM(154), SITE(24235)); Value dz_19760 = get(t37706, NM(249), SITE(24236)); double z_19761 = 60.0; double m3_19762 = (num(f3_19759) / num(add(Value(z_19761), dz_19760))); Value sd_19763 = get(world_19757, NM(72), SITE(24237)); double G14_19764 = 60.0; Value towns2_19765 = ({ const Value t37707 = items_19758; ({ const Value t37708[] = {Value(function(w2234, "", 1, {}, 2))}; invoke(t37707, NM(4), SITE(24238), t37708, uint32_t(1)); }); });
if (!truthy(lengthOf(towns2_19765, SITE(24239)))) {
return undefined;
}
Value looks_19766 = ({ const Value t37709 = towns2_19765; ({ const Value t37710[] = {Value(function(w2235, "", 1, {world_19757}, 2))}; invoke(t37709, NM(41), SITE(24240), t37710, uint32_t(1)); }); });
if (truthy(({ const Value t37711 = looks_19766; ({ const Value t37712[] = {Value(function(w2236, "", 1, {}, 2))}; invoke(t37711, NM(268), SITE(24241), t37712, uint32_t(1)); }); }))) {
return ({ const Value t37713 = G.view2_427; ({ const Value t37714[] = {K_19756}; invoke(t37713, NM(1332), SITE(24242), t37714, uint32_t(1)); }); });
}
(void)({ const Value t37715 = towns2_19765; ({ const Value t37716[] = {Value(function(w2237, "", 2, {looks_19766, Value(G14_19764), K_19756, f3_19759, dz_19760, sd_19763}, 2))}; invoke(t37715, NM(12), SITE(24243), t37716, uint32_t(1)); }); });
double a2_19767 = std::floor(((({ Value t37718 = get(K_19756, NM(81), SITE(24244)); (num(t37718) - (({ Value t37717 = get(K_19756, NM(81), SITE(24245)); (num(t37717) - num(get(K_19756, NM(88), SITE(24246)))); }) * 1.4)); }) - 40.0) / G14_19764)); double b_19768 = std::ceil((num(({ Value t37720 = get(K_19756, NM(81), SITE(24247)); add(t37720, Value((({ Value t37719 = get(K_19756, NM(89), SITE(24248)); (num(t37719) - num(get(K_19756, NM(81), SITE(24249)))); }) * 1.4))); })) / G14_19764));
{ Box* g_19782 = box(Value(a2_19767));
for (bool t37721 = false;; t37721 = true) { if (t37721) { g_19782 = box(g_19782->v); (g_19782->v = Value((num(g_19782->v) + 1.0)));
 } if (!less(g_19782->v, Value(b_19768), 2)) break;
{
double A3_19783 = (num(g_19782->v) * G14_19764); Value j_19784 = ({ const Value t37722 = towns2_19765; ({ const Value t37723[] = {Value(function(w2240, "", 1, {Value(A3_19783), Value(G14_19764)}, 2))}; invoke(t37722, NM(475), SITE(24250), t37723, uint32_t(1)); }); }); Value t_19785 = element(towns2_19765, j_19784); Value look7_19786 = element(looks_19766, j_19784);
if ((!truthy(t_19785) || !truthy(({ const Value t37724 = K_19756; ({ const Value t37725[] = {Value((A3_19783 + (G14_19764 / 2.0))), Value(46.0)}; invoke(t37724, NM(269), SITE(24251), t37725, uint32_t(2)); }); })))) {
continue;
}
Value ski_19788 = ({ const Value t37728 = get(({ Value t37726 = get(K_19756, NM(344), SITE(24252)); element(t37726, get(K_19756, NM(345), SITE(24253))); }), NM(1470), SITE(24254)); truthy(t37728) ? t37728 : get(({ Value t37727 = get(K_19756, NM(344), SITE(24255)); element(t37727, get(K_19756, NM(347), SITE(24256))); }), NM(1470), SITE(24257)); });
double mid6_19789 = Jround(((num(({ Value t37729 = get(t_19785, NM(81), SITE(24258)); add(t37729, get(t_19785, NM(82), SITE(24259))); })) / 2.0) / G14_19764)); bool dense_19790 = equal(look7_19786, TX(1729));
if ((!truthy(ski_19788) && equal(g_19782->v, Value(mid6_19789)))) {
continue;
}
double at11_19792 = (A3_19783 + (dense_19790 ? 0.0 : (3.0 * num(f2243(3.0, sd_19763, g_19782))))); Box* e_19793 = box(Value(0.0));
while ((at11_19792 < ((A3_19783 + G14_19764) - 7.0))) {
{
Value r_19798 = Value(function(w2244, "r", 1, {sd_19763, Value(reinterpret_cast<uint64_t>(g_19782), 0), Value(reinterpret_cast<uint64_t>(e_19793), 0)}, 2)); bool big3_19799 = equal(look7_19786, TX(1730)); double w_19800 = ({ double t37732 = ((A3_19783 + G14_19764) - at11_19792); Jmin(t37732, ({ double t37731 = (truthy(ski_19788) ? 10.0 : (big3_19799 ? 14.0 : (dense_19790 ? 7.6 : (equal(look7_19786, TX(1731)) ? 11.5 : 9.0)))); (t37731 + ({ double t37730 = ((big3_19799 && !truthy(ski_19788)) ? 8.0 : 4.6); (t37730 * num(f2244(Value(2.0), sd_19763, g_19782, e_19793))); })); })); }); Value x_19801 = ({ const Value t37733 = K_19756; ({ const Value t37734[] = {Value(at11_19792), Value(z_19761)}; invoke(t37733, NM(260), SITE(24260), t37734, uint32_t(2)); }); }); Value y_19802 = add(({ const Value t37735 = K_19756; ({ const Value t37736[] = {({ const Value t37737 = world_19757; ({ const Value t37738[] = {Value((at11_19792 + (w_19800 / 2.0)))}; invoke(t37737, NM(338), SITE(24261), t37738, uint32_t(1)); }); }), Value(z_19761)}; invoke(t37735, NM(261), SITE(24262), t37736, uint32_t(2)); }); }), Value(2.0));
if ((w_19800 < 6.4)) {
break;
}
(e_19793->v = Value((num(e_19793->v) + 1.0)));
double gap3_19803 = (dense_19790 ? (less(f2244(Value(3.0), sd_19763, g_19782, e_19793), Value(0.1), 0) ? 8.0 : 0.0) : (truthy(ski_19788) ? (0.9 + ({ double t37739 = (less(f2244(Value(3.0), sd_19763, g_19782, e_19793), Value(0.16), 0) ? 6.0 : 1.4); (t37739 * num(f2244(Value(4.0), sd_19763, g_19782, e_19793))); })) : (1.6 + (4.0 * num(f2244(Value(4.0), sd_19763, g_19782, e_19793)))))); Value seed2_19804 = add(Value(({ double t37740 = (num(g_19782->v) * 31.0); (t37740 + (num(e_19793->v) * 7.0)); })), sd_19763);
(void)(at11_19792 = (at11_19792 + (w_19800 + gap3_19803)));
if (truthy(({ const bool t37742 = (less(x_19801, add(get(K_19756, NM(264), SITE(24263)), Value(10.0)), 1) || ({ Value t37741 = add(x_19801, Value(((w_19800 + 4.0) * m3_19762))); less(t37741, Value((num(get(get(K_19756, NM(204), SITE(24264)), NM(0), SITE(24265))) - 10.0)), 0); })); t37742 ? Value(t37742) : f2241(((at11_19792 - gap3_19803) - (w_19800 / 2.0)), items_19758); }))) {
continue;
}

if (equal(look7_19786, TX(1731))) {
(void)({ const Value t37743[] = {K_19756, x_19801, y_19802, Value(m3_19762), made(SHAPE(395), {Value(w_19800), seed2_19804, ({ double t37744 = (num(g_19782->v) * 5.0); add(Value(t37744), e_19793->v); }), Value(less(f2244(Value(8.0), sd_19763, g_19782, e_19793), Value(0.3), 0))})}; call(G.engadin_1512, undefined, t37743, uint32_t(5)); });
} else {
if (big3_19799) {
{
(void)f194(K_19756, x_19801, y_19802, Value(m3_19762), made(SHAPE(27), {Value(w_19800), Value((2.0 + double(i32((num(f2244(Value(1.0), sd_19763, g_19782, e_19793)) * 2.6)) | i32(0.0)))), seed2_19804, Value(({ Value t37745 = f2244(Value(7.0), sd_19763, g_19782, e_19793); less(t37745, Value((truthy(ski_19788) ? 0.88 : 0.8)), 0); })), Value(less(f2244(Value(8.0), sd_19763, g_19782, e_19793), Value(0.6), 0))}));
if (less(f2244(Value(8.0), sd_19763, g_19782, e_19793), Value(0.6), 0)) {
{
Value l_19807 = get(get(G.DIALECT_469, NM(1471), SITE(24266)), NM(1472), SITE(24267)); Value t2_19808 = element(l_19807, ({ Value t37749 = ({ double t37748 = ({ Value t37747 = ({ double t37746 = (num(g_19782->v) * 6.0); add(Value(t37746), e_19793->v); }); Jmod(num(t37747), num(lengthOf(l_19807, SITE(24268)))); }); add(Value(t37748), lengthOf(l_19807, SITE(24269))); }); Jmod(num(t37749), num(lengthOf(l_19807, SITE(24270)))); }));
(void)({ const Value t37750[] = {K_19756, f2245(K_19756, x_19801, y_19802, m3_19762, r_19798), t2_19808, Value(w_19800), Value(2.5)}; call(G.sign2_1511, undefined, t37750, uint32_t(5)); });
if (truthy(({ const Value t37753 = ski_19788; !truthy(t37753) ? t37753 : ({ const Value t37751 = regex(TX(1732), ""); ({ const Value t37752[] = {t2_19808}; invoke(t37751, NM(186), SITE(24271), t37752, uint32_t(1)); }); }); }))) {
(void)({ const Value t37754[] = {K_19756, f2245(K_19756, x_19801, y_19802, m3_19762, r_19798), Value(w_19800), r_19798}; call(G.outside2_1488, undefined, t37754, uint32_t(4)); });
}
}
}
if ((less(get(get(K_19756, NM(190), SITE(24272)), NM(179), SITE(24273)), Value(0.01), 1) && less(get(K_19756, NM(300), SITE(24274)), Value(0.5), 1))) {
{
Value Q_19809 = f2245(K_19756, x_19801, y_19802, m3_19762, r_19798);
{ double q2_19810 = 0.0;
for (; (q2_19810 <= 14.0); (q2_19810 = (q2_19810 + 1.0))) {
(void)({ const Value t37756 = Q_19809; ({ const Value t37757[] = {Value(((w_19800 * q2_19810) / 14.0)), Value((3.0 - (0.3 * std::sin((q2_19810 * 1.05))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t37756, NM(217), SITE(24275), t37757, uint32_t(6)); }); });
} }
}
}
}
} else {
if ((equal(look7_19786, TX(78)) && less(f2244(Value(7.0), sd_19763, g_19782, e_19793), Value(0.45), 0))) {
{
Value Q_19811 = f2245(K_19756, x_19801, y_19802, m3_19762, r_19798);
(void)({ const Value t37758 = Q_19811; ({ const Value t37759[] = {Value(0.6), Value(0.9), Value((w_19800 - 1.2)), Value(5.4), listed({Value(104.0), Value(74.0), Value(54.0)})}; invoke(t37758, NM(204), SITE(24276), t37759, uint32_t(5)); }); });
for (Walk t37760(listed({Value(0.9), Value((w_19800 * 0.5)), Value((w_19800 - 1.2))})); t37760.next();) { Value u_19812 = t37760.now();
{
(void)({ const Value t37761 = Q_19811; ({ const Value t37762[] = {Value((num(u_19812) - 0.15)), Value(0.0), Value(0.3), Value(0.6), listed({Value(150.0), Value(144.0), Value(134.0)})}; invoke(t37761, NM(204), SITE(24277), t37762, uint32_t(5)); }); });
(void)({ const Value t37763 = Q_19811; ({ const Value t37764[] = {Value((num(u_19812) - 0.55)), Value(0.6), Value(1.1), Value(0.3), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t37763, NM(204), SITE(24278), t37764, uint32_t(5)); }); });
}
}
(void)({ const Value t37765 = Q_19811; ({ const Value t37766[] = {({ const Value t37767 = global(NM(126), SITE(24279)); ({ const Value t37768[] = {made(SHAPE(9), {Value(12.0)}), Value(function(w2246, "", 2, {Value(w_19800)}, 2))}; invoke(t37767, NM(127), SITE(24280), t37768, uint32_t(2)); }); }), ({ const Value t37769 = K_19756; ({ const Value t37770[] = {G.BLACK2_263, Value(0.3)}; invoke(t37769, NM(188), SITE(24281), t37770, uint32_t(2)); }); }), Value(0.6)}; invoke(t37765, NM(205), SITE(24282), t37766, uint32_t(3)); }); });
(void)({ const Value t37771 = Q_19811; ({ const Value t37772[] = {listed({listed({Value(0.0), Value(6.0)}), listed({Value((w_19800 / 2.0)), Value((6.0 + (w_19800 * 0.24)))}), listed({Value(w_19800), Value(6.0)}), listed({Value((w_19800 + 0.7)), Value(6.1)}), listed({Value((w_19800 / 2.0)), Value((6.8 + (w_19800 * 0.24)))}), listed({Value((-0.7)), Value(6.1)})}), ({ const Value t37773 = Q_19811; ({ const Value t37774[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t37773, NM(209), SITE(24283), t37774, uint32_t(1)); }); })}; invoke(t37771, NM(203), SITE(24284), t37772, uint32_t(2)); }); });
(void)({ const Value t37775 = Q_19811; ({ const Value t37776[] = {Value((w_19800 * 0.25)), Value(3.0), Value(2.0), Value(1.0), Value((w_19800 * 0.3)), Value(0.0), Value(0.8), Value(0.9), seed2_19804}; invoke(t37775, NM(214), SITE(24285), t37776, uint32_t(9)); }); });
}
} else {
if (equal(look7_19786, TX(1733))) {
(void)f194(K_19756, x_19801, y_19802, Value(m3_19762), made(SHAPE(396), {Value(w_19800), Value((1.0 + (less(f2244(Value(1.0), sd_19763, g_19782, e_19793), Value(0.5), 0) ? 1.0 : 0.0))), seed2_19804, Value(less(f2244(Value(7.0), sd_19763, g_19782, e_19793), Value(0.6), 0))}));
} else {
(void)f230(K_19756, x_19801, y_19802, m3_19762, made(SHAPE(397), {(equal(look7_19786, TX(78)) ? TX(1734) : look7_19786), Value((w_19800 - (dense_19790 ? 0.0 : 0.2))), Value((dense_19790 ? (3.0 + double(i32((num(f2244(Value(1.0), sd_19763, g_19782, e_19793)) * 2.0)) | i32(0.0))) : (2.0 + double(i32((num(f2244(Value(1.0), sd_19763, g_19782, e_19793)) * 2.0)) | i32(0.0))))), seed2_19804, ({ double t37777 = (num(g_19782->v) * 7.0); add(Value(t37777), e_19793->v); }), ({ Value t37779 = element(made(SHAPE(398), {listed({TX(145), TX(1735), TX(145), TX(144)}), listed({TX(140), TX(1735), TX(141), TX(140)}), listed({TX(140), TX(1735)})}), look7_19786); element(t37779, double(i32(({ Value t37778 = f2244(Value(7.0), sd_19763, g_19782, e_19793); (num(t37778) * (equal(look7_19786, TX(78)) ? 2.0 : 4.0)); })) | i32(0.0))); }), Value(less(f2244(Value(8.0), sd_19763, g_19782, e_19793), Value((dense_19790 ? 0.6 : 0.34)), 0)), Value(0.85), (dense_19790 ? add(Value(1.5), f2244(Value(3.0), sd_19763, g_19782, e_19793)) : Value(0.0))}));
}
}
}
}
if (((gap3_19803 > 3.0) && less(f2244(Value(9.0), sd_19763, g_19782, e_19793), Value(0.7), 0))) {
{
Value Q_19815 = ({ const Value t37780 = global(NM(2), SITE(24286)); ({ const Value t37781[] = {f2245(K_19756, x_19801, y_19802, m3_19762, r_19798), made(SHAPE(399), {K_19756})}; invoke(t37780, NM(400), SITE(24287), t37781, uint32_t(2)); }); });
if (equal(look7_19786, TX(1729))) {
(void)({ const Value t37782[] = {Q_19815, Value((w_19800 + (gap3_19803 / 2.0))), Value(0.0), Value(13.0), e_19793->v}; call(G.cypress_1451, undefined, t37782, uint32_t(5)); });
} else {
if ((equal(look7_19786, TX(1731)) || big3_19799)) {
(void)({ const Value t37783 = Q_19815; ({ const Value t37784[] = {Value((w_19800 + (gap3_19803 / 2.0))), Value(0.0), Value((8.0 + (4.0 * num(f2244(Value(1.0), sd_19763, g_19782, e_19793))))), TX(90), e_19793->v}; invoke(t37783, NM(221), SITE(24288), t37784, uint32_t(5)); }); });
} else {
(void)({ const Value t37785 = Q_19815; ({ const Value t37786[] = {Value((w_19800 + (gap3_19803 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f2244(Value(1.0), sd_19763, g_19782, e_19793))))), TX(70), e_19793->v}; invoke(t37785, NM(221), SITE(24289), t37786, uint32_t(5)); }); });
}
}
}
}
}
}
}
} }
return undefined;
}
Value w2233(const Call& c) { (void)c;  return Value(f2233(c[0])); }
// haze2 56832
Value f2256(Value q2_19877, Value mixc12_19855, Value L2_19853, Value K_19846, Value z_19858) { Globals& G = *now_; 
return ({ const Value t38029[] = {q2_19877, get(L2_19853, NM(238), SITE(24467)), Value(({ double t38033 = (num(({ const Value t38030 = K_19846; ({ const Value t38031[] = {z_19858}; invoke(t38030, NM(256), SITE(24468), t38031, uint32_t(1)); }); })) * 0.8); (t38033 + (0.1 * num(({ const Value t38032[] = {z_19858, Value(1500.0), Value(9000.0)}; call(G.ease_28, undefined, t38032, uint32_t(3)); })))); }))}; call(mixc12_19855, undefined, t38029, uint32_t(3)); });
}
// ledges 57088
Value f2278(Value K_20041, Value n3_20042, Value z_20043, Value i0_20044, Value N8_20045, Value x02_20046, Value dx_20047, Value SP_20048, Value Y_20049) { Globals& G = *now_; 
const Value t38289 = K_20041; needObject(t38289); Value c2_20050 = get(t38289, NM(99), SITE(24639)); Value css11_20051 = get(t38289, NM(188), SITE(24640)); Value mixc12_20052 = get(t38289, NM(189), SITE(24641)); Value L2_20053 = get(t38289, NM(190), SITE(24642)); Value sd_20054 = get(get(K_20041, NM(90), SITE(24643)), NM(72), SITE(24644)); double m3_20055 = ({ Value t38290 = get(K_20041, NM(154), SITE(24645)); (num(t38290) / num(add(z_20043, get(K_20041, NM(249), SITE(24646))))); }); Value lit6_20056 = Value(array()); Value dark4_20057 = Value(array()); Value q2_20058 = ({ const Value t38291 = K_20041; ({ const Value t38292[] = {z_20043, ({ const Value t38293 = L2_20053; ({ const Value t38294[] = {listed({Value(128.0), Value(92.0), Value(76.0)})}; invoke(t38293, NM(229), SITE(24647), t38294, uint32_t(1)); }); })}; invoke(t38291, NM(248), SITE(24648), t38292, uint32_t(2)); }); });
{ double i_20062 = ((-std::ceil(((28.0 * Jpow(m3_20055, 0.72)) / num(SP_20048)))) - 1.0);
for (; less(Value(i_20062), N8_20045, 0); (i_20062 = (i_20062 + 1.0))) {
{
Value j_20063 = add(i0_20044, Value(i_20062)); Value h4_20064 = ({ const Value t38296[] = {sd_20054, add(Value(1770.0), n3_20042), j_20063}; call(G.hash_29, undefined, t38296, uint32_t(3)); });
if (less(h4_20064, Value(0.11), 1)) {
continue;
}
Value x_20065 = add(x02_20046, Value((i_20062 * num(SP_20048)))); double w_20066 = (((5.0 + (60.0 * num(h4_20064))) * 2.4) * Jpow(m3_20055, 0.72)); double up6_20067 = (w_20066 * (0.16 + (0.2 * num(({ const Value t38297[] = {sd_20054, add(Value(1771.0), n3_20042), j_20063}; call(G.hash_29, undefined, t38297, uint32_t(3)); }))))); double e_20068 = Jround(({ double t38298 = i_20062; (t38298 + (w_20066 / num(SP_20048))); })); double tilt2_20069 = ({ double t38301 = (({ Value t38299 = f2279(e_20068, Y_20049, K_20041, i0_20044, dx_20047, z_20043, n3_20042); (num(t38299) - num(f2279(i_20062, Y_20049, K_20041, i0_20044, dx_20047, z_20043, n3_20042))); }) * 0.8); (t38301 + ((w_20066 * 0.1) * (num(({ const Value t38300[] = {sd_20054, add(Value(1773.0), n3_20042), j_20063}; call(G.hash_29, undefined, t38300, uint32_t(3)); })) - 0.5))); });
Box* y_20070 = box(({ Value t38303 = f2279(i_20062, Y_20049, K_20041, i0_20044, dx_20047, z_20043, n3_20042); add(t38303, Value(((6.0 + (46.0 * num(({ const Value t38302[] = {sd_20054, add(Value(1772.0), n3_20042), j_20063}; call(G.hash_29, undefined, t38302, uint32_t(3)); })))) * Jpow(m3_20055, 0.6)))); }));
{ double k_20072 = i_20062;
for (; (k_20072 <= e_20068); (k_20072 = (k_20072 + 1.0))) {
(void)(y_20070->v = Value(({ Value t38308 = y_20070->v; Jmax(num(t38308), ({ Value t38307 = add(f2279(k_20072, Y_20049, K_20041, i0_20044, dx_20047, z_20043, n3_20042), Value((up6_20067 * 0.45))); (num(t38307) - ({ double t38306 = (tilt2_20069 * ({ double t38305 = k_20072; (t38305 - i_20062); })); (t38306 / Jmax(1.0, (e_20068 - i_20062))); })); })); })));
} }
Value l_20071 = ({ const Value t38309 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(((-up6_20067) * 0.7))}), listed({Value(0.3), Value((-up6_20067))}), listed({Value(0.46), Value(((-up6_20067) * 0.82))}), listed({Value(0.72), Value(((-up6_20067) * 0.95))}), listed({Value(0.9), Value(((-up6_20067) * 0.4))}), listed({Value(1.0), Value(0.0)})}); ({ const Value t38310[] = {Value(function(w2280, "", 1, {x_20065, Value(w_20066), Value(reinterpret_cast<uint64_t>(y_20070), 0), Value(tilt2_20069)}, 2))}; invoke(t38309, NM(41), SITE(24649), t38310, uint32_t(1)); }); });
(void)({ const Value t38311 = lit6_20056; ({ const Value t38312[] = {l_20071}; invoke(t38311, NM(5), SITE(24650), t38312, uint32_t(1)); }); });
(void)({ const Value t38313 = dark4_20057; ({ const Value t38314[] = {listed({element(l_20071, 0.0), element(l_20071, 1.0), listed({add(x_20065, Value((0.3 * w_20066))), Value((num(add(y_20070->v, Value((0.3 * tilt2_20069)))) - (up6_20067 * 0.5)))}), listed({add(x_20065, Value((0.46 * w_20066))), Value((num(add(y_20070->v, Value((0.46 * tilt2_20069)))) - (up6_20067 * 0.34)))}), listed({add(x_20065, Value((0.72 * w_20066))), Value((num(add(y_20070->v, Value((0.72 * tilt2_20069)))) - (up6_20067 * 0.5)))}), element(l_20071, 5.0), element(l_20071, 6.0)})}; invoke(t38313, NM(5), SITE(24651), t38314, uint32_t(1)); }); });
}
} }

(void)({ Value t38317 = ({ const Value t38315[] = {q2_20058}; call(css11_20051, undefined, t38315, uint32_t(1)); }); f2281(lit6_20056, t38317, ({ const Value t38316[] = {get(K_20041, NM(195), SITE(24652)), Value(0.28)}; call(css11_20051, undefined, t38316, uint32_t(2)); }), c2_20050); });
(void)f2281(dark4_20057, ({ const Value t38318[] = {({ const Value t38319[] = {q2_20058, get(L2_20053, NM(62), SITE(24653)), Value(0.45)}; call(mixc12_20052, undefined, t38319, uint32_t(3)); }), Value(0.8)}; call(css11_20051, undefined, t38318, uint32_t(2)); }), undefined, c2_20050);
return undefined;
}
// rondavel 64462
Value w2445(const Call& c) { Globals& G = *now_; (void)c;     Value K_21171 = c[0]; Value P14_21172 = c[1]; Value mat5_21173 = c[2]; Value s2_21174 = c[3]; Value t40700 = c[4]; if (t40700.undef()) t40700 = Value(object()); const Value t40701 = t40700; needObject(t40701); Value t40702 = get(t40701, NM(0), SITE(26095)); if (t40702.undef()) t40702 = Value(0.0); Value x_21175 = t40702; Value t40703 = get(t40701, NM(97), SITE(26096)); if (t40703.undef()) t40703 = Value(2.3); Value r_21176 = t40703; Value t40704 = get(t40701, NM(155), SITE(26097)); if (t40704.undef()) t40704 = Value(1.9); Value h4_21177 = t40704; Value t40705 = get(t40701, NM(310), SITE(26098)); if (t40705.undef()) t40705 = ({ Value t40707 = G.CLAY2_1828; element(t40707, double(i32((num(({ const Value t40706[] = {s2_21174, Value(1.0)}; call(G.hash_29, undefined, t40706, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); Value wall4_21178 = t40705; Value t40708 = get(t40701, NM(1502), SITE(26099)); if (t40708.undef()) t40708 = listed({Value(176.0), Value(146.0), Value(96.0)}); Value thatch_21179 = t40708; Value t40709 = get(t40701, NM(180), SITE(26100)); if (t40709.undef()) t40709 = Value(0.0); Value lit6_21180 = t40709; 
Value H5_21182 = add(h4_21177, Value((num(r_21176) * (0.95 + (0.2 * num(f2446(2.0, s2_21174))))))); double e_21183 = (num(r_21176) * 1.24); double y_21184 = (num(h4_21177) - 0.16); Value rim4_21185 = Value(array()); Value sun_21186 = ({ const Value t40710 = get(get(K_21171, NM(190), SITE(26101)), NM(1503), SITE(26102)); truthy(t40710) ? t40710 : Value(1.0); }); Value band5_21187 = f2446(3.0, s2_21174);
(void)({ const Value t40711 = P14_21172; ({ const Value t40712[] = {listed({listed({Value((num(x_21175) - num(r_21176))), Value(0.0)}), listed({Value((num(x_21175) - num(r_21176))), h4_21177}), listed({add(x_21175, r_21176), h4_21177}), listed({add(x_21175, r_21176), Value(0.0)})}), ({ const Value t40713[] = {wall4_21178}; call(mat5_21173, undefined, t40713, uint32_t(1)); })}; invoke(t40711, NM(203), SITE(26103), t40712, uint32_t(2)); }); });
(void)({ const Value t40714 = P14_21172; ({ const Value t40715[] = {listed({listed({add(x_21175, Value((num(r_21176) * 0.3))), Value(0.0)}), listed({add(x_21175, Value((num(r_21176) * 0.3))), h4_21177}), listed({add(x_21175, r_21176), h4_21177}), listed({add(x_21175, r_21176), Value(0.0)})}), ({ const Value t40716 = K_21171; ({ const Value t40717[] = {G.BLACK8_1826, Value(0.13)}; invoke(t40716, NM(188), SITE(26104), t40717, uint32_t(2)); }); }), Value(false)}; invoke(t40714, NM(203), SITE(26105), t40715, uint32_t(3)); }); });
if (truthy(({ const Value t40718[] = {P14_21172}; call(G.all2_1831, undefined, t40718, uint32_t(1)); }))) {
{
if (less(band5_21187, Value(0.3), 0)) {
{
(void)({ const Value t40719 = P14_21172; ({ const Value t40720[] = {Value((num(x_21175) - num(r_21176))), Value(0.0), Value((num(r_21176) * 2.0)), Value(0.5), ({ const Value t40721[] = {listed({Value(112.0), Value(72.0), Value(58.0)})}; call(mat5_21173, undefined, t40721, uint32_t(1)); }), Value(false)}; invoke(t40719, NM(204), SITE(26106), t40720, uint32_t(6)); }); });
}
} else {
if (less(band5_21187, Value(0.52), 0)) {
{
Value l_21189 = Value(array());
{ double i_21190 = 0.0;
for (; (i_21190 <= 10.0); (i_21190 = (i_21190 + 1.0))) {
(void)({ const Value t40723 = l_21189; ({ const Value t40724[] = {listed({Value(({ double t40726 = (num(x_21175) - num(r_21176)); (t40726 + (({ double t40725 = (num(r_21176) * 2.0); (t40725 * i_21190); }) / 10.0)); })), Value((truthy(double(i32(i_21190) & i32(1.0))) ? 0.95 : 0.55))})}; invoke(t40723, NM(5), SITE(26107), t40724, uint32_t(1)); }); });
} }
(void)({ const Value t40727 = P14_21172; ({ const Value t40728[] = {listed({l_21189}), ({ const Value t40729[] = {listed({Value(236.0), Value(226.0), Value(204.0)})}; call(mat5_21173, undefined, t40729, uint32_t(1)); }), Value(1.4)}; invoke(t40727, NM(205), SITE(26108), t40728, uint32_t(3)); }); });
(void)({ const Value t40730 = P14_21172; ({ const Value t40731[] = {Value((num(x_21175) - num(r_21176))), Value(0.0), Value((num(r_21176) * 2.0)), Value(0.4), ({ const Value t40732[] = {listed({Value(84.0), Value(62.0), Value(56.0)})}; call(mat5_21173, undefined, t40732, uint32_t(1)); }), Value(false)}; invoke(t40730, NM(204), SITE(26109), t40731, uint32_t(6)); }); });
}
} else {
if (less(band5_21187, Value(0.66), 0)) {
(void)({ const Value t40733 = P14_21172; ({ const Value t40734[] = {Value((num(x_21175) - num(r_21176))), Value((num(h4_21177) * 0.55)), Value((num(r_21176) * 2.0)), Value((num(h4_21177) * 0.45)), ({ const Value t40735[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; call(mat5_21173, undefined, t40735, uint32_t(1)); }), Value(false)}; invoke(t40733, NM(204), SITE(26110), t40734, uint32_t(6)); }); });
}
}
}
}
}
(void)({ const Value t40736[] = {K_21171, P14_21172, Value((num(x_21175) - 0.42)), Value(0.0), Value(0.84), Value(Jmin(1.7, (num(h4_21177) - 0.14))), ({ const Value t40737[] = {listed({Value(68.0), Value(50.0), Value(42.0)})}; call(mat5_21173, undefined, t40737, uint32_t(1)); }), add(s2_21174, Value(4.0)), lit6_21180, ({ const Value t40738[] = {P14_21172}; call(G.all2_1831, undefined, t40738, uint32_t(1)); })}; call(G.window2_1822, undefined, t40736, uint32_t(10)); });
if (truthy(({ const Value t40739[] = {P14_21172}; call(G.all2_1831, undefined, t40739, uint32_t(1)); }))) {
(void)({ const Value t40740[] = {K_21171, P14_21172, add(x_21175, Value((num(r_21176) * 0.5))), Value(0.95), Value(0.36), Value(0.4), ({ const Value t40741[] = {listed({Value(52.0), Value(44.0), Value(42.0)})}; call(mat5_21173, undefined, t40741, uint32_t(1)); }), add(s2_21174, Value(4.0)), lit6_21180}; call(G.window2_1822, undefined, t40740, uint32_t(9)); });
}
{ double i_21191 = 0.0;
for (; (i_21191 <= 12.0); (i_21191 = (i_21191 + 1.0))) {
(void)({ const Value t40743 = rim4_21185; ({ const Value t40744[] = {listed({Value(({ Value t40745 = add(x_21175, Value(e_21183)); (num(t40745) - (((2.0 * e_21183) * i_21191) / 12.0)); })), Value(({ double t40747 = (y_21184 - (truthy(double(i32(i_21191) & i32(1.0))) ? 0.16 : 0.0)); (t40747 - (0.1 * num(({ const Value t40746[] = {s2_21174, Value((20.0 + i_21191))}; call(G.hash_29, undefined, t40746, uint32_t(2)); })))); }))})}; invoke(t40743, NM(5), SITE(26111), t40744, uint32_t(1)); }); });
} }
(void)({ const Value t40748 = P14_21172; ({ const Value t40749[] = {({ Arr* t40750 = array(7); t40750->push(listed({Value((num(x_21175) - e_21183)), Value(y_21184)})); t40750->push(listed({Value((num(x_21175) - (e_21183 * 0.52))), Value((y_21184 + ((num(H5_21182) - num(h4_21177)) * 0.52)))})); t40750->push(listed({Value((num(x_21175) - 0.16)), H5_21182})); t40750->push(listed({x_21175, add(H5_21182, Value(0.26))})); t40750->push(listed({add(x_21175, Value(0.16)), H5_21182})); t40750->push(listed({add(x_21175, Value((e_21183 * 0.52))), Value((y_21184 + ((num(H5_21182) - num(h4_21177)) * 0.52)))})); spread(t40750, rim4_21185); Value{t40750}; }), ({ const Value t40751[] = {thatch_21179}; call(mat5_21173, undefined, t40751, uint32_t(1)); })}; invoke(t40748, NM(203), SITE(26112), t40749, uint32_t(2)); }); });
(void)({ const Value t40752 = P14_21172; ({ const Value t40753[] = {listed({listed({add(x_21175, Value((0.1 * num(sun_21186)))), H5_21182}), listed({add(x_21175, Value(0.16)), H5_21182}), listed({add(x_21175, Value((e_21183 * 0.52))), Value((y_21184 + ((num(H5_21182) - num(h4_21177)) * 0.52)))}), listed({add(x_21175, Value(e_21183)), Value(y_21184)}), listed({add(x_21175, Value((e_21183 * 0.3))), Value((y_21184 - 0.1))})}), ({ const Value t40754 = K_21171; ({ const Value t40755[] = {G.BLACK8_1826, Value(0.16)}; invoke(t40754, NM(188), SITE(26113), t40755, uint32_t(2)); }); }), Value(false)}; invoke(t40752, NM(203), SITE(26114), t40753, uint32_t(3)); }); });
if (truthy(({ const Value t40756[] = {P14_21172}; call(G.all2_1831, undefined, t40756, uint32_t(1)); }))) {
(void)({ const Value t40757 = P14_21172; ({ const Value t40758[] = {({ const Value t40759 = listed({Value((-0.7)), Value((-0.35)), Value(0.02), Value(0.4), Value(0.74)}); ({ const Value t40760[] = {Value(function(w2447, "", 1, {x_21175, H5_21182, Value(e_21183), Value(y_21184), h4_21177}, 2))}; invoke(t40759, NM(41), SITE(26115), t40760, uint32_t(1)); }); }), ({ const Value t40761 = K_21171; ({ const Value t40762[] = {G.BLACK8_1826, Value(0.16)}; invoke(t40761, NM(188), SITE(26116), t40762, uint32_t(2)); }); }), Value(0.7)}; invoke(t40757, NM(205), SITE(26117), t40758, uint32_t(3)); }); });
}
return undefined;
}
// function 64733
Value w2466(const Call& c) { (void)c;   const Value K_21337 = c.fn->held_()[0]; const Value load_21342 = c.fn->held_()[1];  Value P15_21348 = c[0]; 
(void)({ const Value t41073 = P15_21348; ({ const Value t41074[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K_21337, NM(196), SITE(26302)), Value(1.4)}; invoke(t41073, NM(205), SITE(26303), t41074, uint32_t(3)); }); });
(void)({ const Value t41075[] = {P15_21348}; call(load_21342, undefined, t41075, uint32_t(1)); });
return undefined;
}
// plume 69944
Value f2631(Value K_22651) { Globals& G = *now_; 
const Value t43828 = K_22651; needObject(t43828); Value c2_22652 = get(t43828, NM(99), SITE(27993)); Value L2_22653 = get(t43828, NM(190), SITE(27994)); Value css11_22654 = get(t43828, NM(188), SITE(27995)); Value mixc12_22655 = get(t43828, NM(189), SITE(27996));
for (Walk t43829(({ const Value t43831[] = {get(get(K_22651, NM(90), SITE(27997)), NM(72), SITE(27998)), get(K_22651, NM(81), SITE(27999))}; call(G.cones_1996, undefined, t43831, uint32_t(2)); })); t43829.next();) { const Value t43830 = listOf(t43829.now()); Value cx_22656 = element(t43830, 0.0); Value H5_22657 = element(t43830, 1.0);
{
double on13_22658 = ({ Value t43836 = ({ const Value t43832 = get(K_22651, NM(90), SITE(28000)); ({ const Value t43833[] = {({ const Value t43834[] = {cx_22656, Value((num(get(K_22651, NM(81), SITE(28001))) - 9000.0)), add(get(K_22651, NM(81), SITE(28002)), Value(9000.0))}; call(G.clamp_25, undefined, t43834, uint32_t(3)); }), Value(function(w2632, "", 1, {}, 2))}; invoke(t43832, NM(266), SITE(28003), t43833, uint32_t(2)); }); }); (num(t43836) * num(({ const Value t43835[] = {Value(std::fabs((num(cx_22656) - num(get(K_22651, NM(81), SITE(28004)))))), Value(13000.0), Value(9000.0)}; call(G.ease_28, undefined, t43835, uint32_t(3)); }))); }); Value x_22659 = ({ const Value t43837 = K_22651; ({ const Value t43838[] = {cx_22656, Value(G.PEAK2_1995)}; invoke(t43837, NM(260), SITE(28005), t43838, uint32_t(2)); }); }); double m3_22660 = ({ Value t43840 = get(K_22651, NM(154), SITE(28006)); (num(t43840) / num(({ double t43839 = G.PEAK2_1995; add(Value(t43839), get(K_22651, NM(249), SITE(28007))); }))); });
if ((((on13_22658 < 0.02) || less(x_22659, Value((num(get(get(K_22651, NM(204), SITE(28008)), NM(0), SITE(28009))) - 90.0)), 0)) || less(x_22659, add(get(K_22651, NM(264), SITE(28010)), Value(90.0)), 1))) {
continue;
}
Value y_22661 = ({ const Value t43841 = K_22651; ({ const Value t43842[] = {({ Value t43845 = ({ const Value t43843 = get(K_22651, NM(62), SITE(28011)); ({ const Value t43844[] = {cx_22656, Value(G.PEAK2_1995)}; invoke(t43843, NM(6), SITE(28012), t43844, uint32_t(2)); }); }); add(t43845, Value((num(H5_22657) * 0.03))); }), Value(G.PEAK2_1995)}; invoke(t43841, NM(261), SITE(28013), t43842, uint32_t(2)); }); }); double T4_22662 = (num(get(K_22651, NM(94), SITE(28014))) * 0.011); double burst_22663 = Jmod(num(({ Value t43847 = get(K_22651, NM(94), SITE(28015)); add(t43847, Value((977.0 * num(({ const Value t43846[] = {get(get(K_22651, NM(90), SITE(28016)), NM(72), SITE(28017)), Value(2305.0)}; call(G.hash_29, undefined, t43846, uint32_t(2)); }))))); })), 260.0); double k_22664 = ((burst_22663 < 26.0) ? std::sin(((burst_22663 / 26.0) * M_PI)) : 0.0);
{ double i_22666 = 0.0;
for (; (i_22666 < 17.0); (i_22666 = (i_22666 + 1.0))) {
{
double u_22667 = Jmod(((i_22666 / 17.0) + T4_22662), 1.0); double w_22668 = (2.0 * num(({ const Value t43849[] = {get(get(K_22651, NM(90), SITE(28018)), NM(72), SITE(28019)), Value(2302.0), Value(((u_22667 * 3.0) + (i_22666 * 0.7)))}; call(G.noise_30, undefined, t43849, uint32_t(3)); }))); double X_22669 = (((90.0 * w_22668) + ((1500.0 * u_22667) * u_22667)) * m3_22660); double Y_22670 = ((90.0 + ((1150.0 * Jpow(u_22667, 0.8)) * (1.0 + (0.3 * k_22664)))) * m3_22660); double R3_22671 = (((120.0 + (430.0 * u_22667)) * m3_22660) * (1.0 + (0.25 * k_22664)));
(void)({ Value t43854 = add(x_22659, Value(X_22669)); double t43855 = (num(y_22661) - Y_22670); Value t43856 = ({ const Value t43850[] = {({ const Value t43851[] = {get(L2_22653, NM(238), SITE(28020)), G.WHITE13_1982, Value((0.5 * num(get(L2_22653, NM(223), SITE(28021)))))}; call(mixc12_22655, undefined, t43851, uint32_t(3)); }), listed({Value(92.0), Value(86.0), Value(84.0)}), Value((0.22 + ((0.3 * k_22664) * (1.0 - u_22667))))}; call(mixc12_22655, undefined, t43850, uint32_t(3)); }); double t43857 = ({ double t43853 = (((on13_22658 * 0.8) * (1.0 - u_22667)) * num(({ const Value t43852[] = {Value(u_22667), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t43852, uint32_t(3)); }))); (t43853 * ((0.5 + (0.5 * num(get(L2_22653, NM(223), SITE(28022))))) + (0.4 * k_22664))); }); f52(c2_22652, t43854, Value(t43855), R3_22671, t43856, Value(t43857), Value(i_22666)); });
}
} }
if (less(get(L2_22653, NM(179), SITE(28023)), Value(0.01), 1)) {
{
(void)({ const Value t43858[] = {K_22651, x_22659, Value((num(y_22661) - (90.0 * m3_22660))), Value(((520.0 + (500.0 * k_22664)) * m3_22660)), listed({Value(255.0), Value(96.0), Value(44.0)}), Value(({ double t43859 = (on13_22658 * num(get(L2_22653, NM(179), SITE(28024)))); (t43859 * ((0.55 + (0.12 * std::sin((num(get(K_22651, NM(94), SITE(28025))) * 0.9)))) + (0.3 * k_22664))); }))}; call(G.glow2_1917, undefined, t43858, uint32_t(6)); });
if ((k_22664 > 0.02)) {
{
(void)({ const Value t43860 = c2_22652; invoke(t43860, NM(132), SITE(28026), nullptr, uint32_t(0)); });
{ double i_22672 = 0.0;
for (; (i_22672 < 18.0); (i_22672 = (i_22672 + 1.0))) {
{
const Value t43863 = listOf(({ Value t43862 = get(K_22651, NM(94), SITE(28027)); f46(t43862, Value(0.16), Value(i_22672), Value(23.0)); })); Value u_22673 = element(t43863, 0.0); Value r_22674 = element(t43863, 1.0); double a2_22675 = ((num(({ const Value t43864[] = {Value(1.0)}; call(r_22674, undefined, t43864, uint32_t(1)); })) - 0.5) * 2.0);
Value px3_22676 = add(x_22659, Value((((a2_22675 * 520.0) * num(u_22673)) * m3_22660))); double py2_22677 = (num(y_22661) - ({ double t43867 = (({ double t43865 = (900.0 * num(u_22673)); (t43865 - ((1050.0 * num(u_22673)) * num(u_22673))); }) * m3_22660); (t43867 * (0.6 + (0.6 * num(({ const Value t43866[] = {Value(2.0)}; call(r_22674, undefined, t43866, uint32_t(1)); }))))); }));
(void)({ const Value t43868 = c2_22652; ({ const Value t43869[] = {px3_22676, Value(py2_22677), Value(1.3), Value(1.3)}; invoke(t43868, NM(227), SITE(28028), t43869, uint32_t(4)); }); });
}
} }
(void)({ const Value t43871 = ({ const Value t43870[] = {listed({Value(255.0), Value(160.0), Value(90.0)}), Value(((on13_22658 * k_22664) * num(get(L2_22653, NM(179), SITE(28029)))))}; call(css11_22654, undefined, t43870, uint32_t(2)); }); set(c2_22652, NM(49), t43871, SITE(28030)); t43871; });
(void)({ const Value t43872 = c2_22652; invoke(t43872, NM(134), SITE(28031), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 71781
Value w2697(const Call& c) { (void)c;     Value q2_23260 = c[0]; 
return ({ const Value t45086 = get(q2_23260, NM(1538), SITE(28715)); truthy(t45086) ? t45086 : Value(0.0); });
}
// r 76165
Value f2756(double e_23838, Value world_23818, Value n3_23809, Box* i_23829) { Globals& G = *now_; 
return ({ const Value t46268[] = {get(world_23818, NM(72), SITE(29378)), Value(((1730.0 + e_23838) + (num(n3_23809) * 7.0))), i_23829->v}; call(G.hash_29, undefined, t46268, uint32_t(3)); });
}
// at11 77774
Value f2767(double n3_23963, Value f3_23964, Value K_23956, Value o_23957, Value z_23958, Value H5_23959) { 
return f2250(K_23956, o_23957, z_23958, H5_23959, n3_23963, Value(function(w2768, "", 4, {f3_23964}, 2)));
}
// stream3 78328
Value f2802(Value K_24215) { Globals& G = *now_; 
const Value t47009 = K_24215; needObject(t47009); Value c2_24216 = get(t47009, NM(99), SITE(29810)); Value css11_24217 = get(t47009, NM(188), SITE(29811)); Value mixc12_24218 = get(t47009, NM(189), SITE(29812)); Value L2_24219 = get(t47009, NM(190), SITE(29813)); Value PX_24220 = get(t47009, NM(260), SITE(29814)); Value PY_24221 = get(t47009, NM(261), SITE(29815)); Value world_24222 = get(t47009, NM(90), SITE(29816)); Value box10_24223 = get(t47009, NM(204), SITE(29817)); Value right_24224 = get(t47009, NM(264), SITE(29818)); Value f3_24225 = get(t47009, NM(154), SITE(29819)); Value dz_24226 = get(t47009, NM(249), SITE(29820)); double st4_24227 = 8.0; double z1_24228 = 82.0; double z0_24229 = 57.0; double m3_24230 = (num(f3_24225) / num(add(Value(z1_24228), dz_24226))); double a2_24231 = (std::floor((({ Value t47012 = get(K_24215, NM(81), SITE(29821)); (num(t47012) - (({ Value t47011 = ({ const Value t47010[] = {get(K_24215, NM(81), SITE(29822)), Value(z1_24228)}; call(PX_24220, undefined, t47010, uint32_t(2)); }); (num(t47011) - num(get(box10_24223, NM(0), SITE(29823)))); }) / m3_24230)); }) / st4_24227)) - 2.0); double b_24232 = (std::ceil((num(({ Value t47014 = get(K_24215, NM(81), SITE(29824)); add(t47014, Value(((num(right_24224) - num(({ const Value t47013[] = {get(K_24215, NM(81), SITE(29825)), Value(z1_24228)}; call(PX_24220, undefined, t47013, uint32_t(2)); }))) / m3_24230))); })) / st4_24227)) + 2.0); Value sky2_24234 = (truthy(get(L2_24219, NM(287), SITE(29829))) ? ({ const Value t47015[] = {get(L2_24219, NM(238), SITE(29826)), get(L2_24219, NM(38), SITE(29827)), Value(0.3)}; call(mixc12_24218, undefined, t47015, uint32_t(3)); }) : get(L2_24219, NM(238), SITE(29828)));
Box* l_24235 = box(Value(array()));

{ double i_24242 = a2_24231;
for (; (i_24242 <= b_24232); (i_24242 = (i_24242 + 1.0))) {
{
double X_24243 = (i_24242 * st4_24227);
if (f2803(X_24243, K_24215)) {
(void)({ const Value t47017 = l_24235->v; ({ const Value t47018[] = {Value(X_24243)}; invoke(t47017, NM(5), SITE(29830), t47018, uint32_t(1)); }); });
} else {
(void)f2804(l_24235, c2_24216, PX_24220, z1_24228, PY_24221, K_24215, z0_24229, css11_24217, mixc12_24218, L2_24219, sky2_24234);
}
}
} }
(void)f2804(l_24235, c2_24216, PX_24220, z1_24228, PY_24221, K_24215, z0_24229, css11_24217, mixc12_24218, L2_24219, sky2_24234);
if (less(get(L2_24219, NM(179), SITE(29831)), Value(0.9), 1)) {
return undefined;
}
{ double e_24244 = 0.0;
for (; (e_24244 < 3.0); (e_24244 = (e_24244 + 1.0))) {
{
double z_24245 = (77.0 - (e_24244 * 7.0)); double m22_24246 = (num(f3_24225) / num(add(Value(z_24245), dz_24226)));
(void)({ const Value t47020 = c2_24216; invoke(t47020, NM(132), SITE(29832), nullptr, uint32_t(0)); });
{ double i_24247 = std::floor(((a2_24231 * st4_24227) / 11.0));
for (; (i_24247 <= ((b_24232 * st4_24227) / 11.0)); (i_24247 = (i_24247 + 1.0))) {
{
double X_24248 = (num(({ double t47023 = i_24247; add(Value(t47023), ({ const Value t47022[] = {get(world_24222, NM(72), SITE(29833)), Value((1690.0 + e_24244)), Value(i_24247)}; call(G.hash_29, undefined, t47022, uint32_t(3)); })); })) * 11.0);
if ((less(({ const Value t47024[] = {get(world_24222, NM(72), SITE(29834)), Value((1693.0 + e_24244)), Value(i_24247)}; call(G.hash_29, undefined, t47024, uint32_t(3)); }), Value(0.55), 1) || !f2803(X_24248, K_24215))) {
continue;
}
Value x_24249 = ({ const Value t47025[] = {Value(X_24248), Value(z_24245)}; call(PX_24220, undefined, t47025, uint32_t(2)); }); Value y_24250 = ({ const Value t47026[] = {({ const Value t47027[] = {K_24215, Value(X_24248)}; call(G.levOf_2246, undefined, t47027, uint32_t(2)); }), Value(z_24245)}; call(PY_24221, undefined, t47026, uint32_t(2)); }); double w_24251 = ((2.0 + (3.4 * num(({ const Value t47028[] = {get(world_24222, NM(72), SITE(29835)), Value(1696.0), Value(i_24247), Value(e_24244)}; call(G.hash_29, undefined, t47028, uint32_t(4)); })))) * m22_24246);
(void)({ const Value t47029 = c2_24216; ({ const Value t47030[] = {add(x_24249, Value(w_24251)), y_24250}; invoke(t47029, NM(139), SITE(29836), t47030, uint32_t(2)); }); });
(void)({ const Value t47031 = c2_24216; ({ const Value t47032[] = {add(x_24249, Value((1.4 * std::sin(({ double t47033 = (num(get(K_24215, NM(94), SITE(29837))) * 0.4); (t47033 + i_24247); }))))), y_24250, Value(w_24251), Value(Jmax(0.8, (w_24251 * 0.09))), Value(0.0), Value(0.0), Value(G.TAU40_2208)}; invoke(t47031, NM(133), SITE(29838), t47032, uint32_t(7)); }); });
}
} }
(void)({ const Value t47038 = ({ const Value t47034[] = {({ const Value t47035[] = {({ const Value t47036 = L2_24219; ({ const Value t47037[] = {((e_24244 == 1.0) ? listed({Value(36.0), Value(116.0), Value(134.0)}) : listed({Value(74.0), Value(132.0), Value(84.0)}))}; invoke(t47036, NM(229), SITE(29839), t47037, uint32_t(1)); }); }), get(L2_24219, NM(62), SITE(29840)), Value(0.15)}; call(mixc12_24218, undefined, t47035, uint32_t(3)); }), Value(0.42)}; call(css11_24217, undefined, t47034, uint32_t(2)); }); set(c2_24216, NM(49), t47038, SITE(29841)); t47038; });
(void)({ const Value t47039 = c2_24216; invoke(t47039, NM(134), SITE(29842), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 78656
Value w2826(const Call& c) { (void)c;     Value v_24494 = c[0]; 
return Value(((num(v_24494) * 0.6) + 70.0));
}
// walkers2 83621
Value f2925(Value K_25260, Value Q_25261, double z_25262, double v_25263, double G14_25264, double share6_25265, double key7_25266, Value o_25267) { Globals& G = *now_; if (missing(o_25267)) o_25267 = Value(object()); 
if (truthy(get(K_25260, NM(1557), SITE(31327)))) {
return undefined;
}
const Value t49500 = K_25260; needObject(t49500); Value time_25268 = get(t49500, NM(94), SITE(31328)); const Value t49502 = listOf(({ const Value t49501[] = {K_25260, Value(z_25262), Value(3.0)}; call(G.span3_2414, undefined, t49501, uint32_t(3)); })); Value x02_25269 = element(t49502, 0.0); Value x12_25270 = element(t49502, 1.0); double off3_25271 = (v_25263 * num(time_25268)); double dir_25272 = Jsign(v_25263);
{ Box* i_25273 = box(Value((std::floor(((num(x02_25269) - off3_25271) / G14_25264)) - 1.0)));
for (bool t49503 = false;; t49503 = true) { if (t49503) { i_25273 = box(i_25273->v); (i_25273->v = Value((num(i_25273->v) + 1.0)));
 } if (!({ Value t49504 = i_25273->v; less(t49504, Value((std::ceil(((num(x12_25270) - off3_25271) / G14_25264)) + 1.0)), 2); })) break;
{
Value r_25274 = Value(function(w2926, "r", 1, {Q_25261, Value(key7_25266), Value(reinterpret_cast<uint64_t>(i_25273), 0)}, 2));
if (less(f2926(Value(0.0), Q_25261, key7_25266, i_25273), Value(share6_25265), 1)) {
continue;
}
double X_25275 = ((num(({ Value t49505 = i_25273->v; add(t49505, Value((0.8 * num(f2926(Value(1.0), Q_25261, key7_25266, i_25273))))); })) * G14_25264) + off3_25271); double end_25276 = ({ double t49510 = (X_25275 - num(({ const Value t49506 = Q_25261; ({ const Value t49507[] = {Value(z_25262)}; invoke(t49506, NM(100), SITE(31329), t49507, uint32_t(1)); }); }))); Jmin(t49510, (num(({ const Value t49508 = Q_25261; ({ const Value t49509[] = {Value(z_25262)}; invoke(t49508, NM(169), SITE(31330), t49509, uint32_t(1)); }); })) - X_25275)); }); Value a2_25277 = ({ const Value t49511[] = {Value(end_25276), Value(8.0), Value(18.0)}; call(G.ease_28, undefined, t49511, uint32_t(3)); });
if (less(a2_25277, Value(0.0), 2)) {
continue;
}
double id_25278 = std::floor((num(f2926(Value(2.0), Q_25261, key7_25266, i_25273)) * 1000000.0)); Value L2_25279 = (truthy(get(o_25267, NM(351), SITE(31332))) ? ({ const Value t49512 = o_25267; ({ const Value t49513[] = {Value(id_25278), r_25274}; invoke(t49512, NM(351), SITE(31331), t49513, uint32_t(2)); }); }) : f2916(Value(id_25278))); double w_25280 = ({ double t49516 = ((({ double t49514 = (num(time_25268) * std::fabs(v_25263)); (t49514 + (40.0 * num(f2926(Value(3.0), Q_25261, key7_25266, i_25273)))); }) / 0.72) * M_PI); (t49516 / num(({ const Value t49515 = get(L2_25279, NM(107), SITE(31333)); truthy(t49515) ? t49515 : Value(1.0); }))); }); Value was_25281 = get(get(K_25260, NM(99), SITE(31334)), NM(151), SITE(31335));
(void)({ Value t49518 = get(K_25260, NM(99), SITE(31336)); ({ const double t49517 = (num(was_25281) * num(a2_25277)); set(t49518, NM(151), Value(t49517), SITE(31337)); t49517; }); });
if (({ Value t49520 = f2926(Value(4.0), Q_25261, key7_25266, i_25273); less(t49520, ({ const Value t49519 = get(o_25267, NM(1566), SITE(31338)); !t49519.none() ? t49519 : Value(0.3); }), 0); })) {
{
Value M6_25283 = (truthy(get(o_25267, NM(351), SITE(31340))) ? ({ const Value t49521 = o_25267; ({ const Value t49522[] = {Value((id_25278 + 7.0)), r_25274}; invoke(t49521, NM(351), SITE(31339), t49522, uint32_t(2)); }); }) : f2916(Value((id_25278 + 7.0))));
(void)({ double t49524 = (X_25275 - (dir_25272 * (0.8 + (0.3 * num(f2926(Value(5.0), Q_25261, key7_25266, i_25273)))))); f2919(K_25260, Value(t49524), Value((z_25262 + 0.35)), ({ Obj* t49523 = object(4); copyInto(t49523, M6_25283); t49523->put(NM(79), Value(((w_25280 / 0.97) + 1.0))); t49523->put(NM(85), Value(dir_25272)); t49523->put(NM(1), Value(id_25278)); Value{t49523}; }), MISSING); });
}
}
(void)f2919(K_25260, Value(X_25275), Value(z_25262), ({ Obj* t49525 = object(5); copyInto(t49525, L2_25279); t49525->put(NM(79), Value(w_25280)); t49525->put(NM(85), Value(dir_25272)); t49525->put(NM(1), Value(id_25278)); t49525->put(NM(304), get(o_25267, NM(304), SITE(31341))); Value{t49525}; }), MISSING);
if (({ Value t49527 = f2926(Value(6.0), Q_25261, key7_25266, i_25273); less(t49527, ({ const Value t49526 = get(o_25267, NM(1567), SITE(31342)); !t49526.none() ? t49526 : Value(0.12); }), 0); })) {
(void)f2921(K_25260, (X_25275 + (dir_25272 * 1.3)), (z_25262 - 0.1), dir_25272, w_25280, f2926(Value(7.0), Q_25261, key7_25266, i_25273));
}
(void)({ const Value t49528 = was_25281; set(get(K_25260, NM(99), SITE(31343)), NM(151), t49528, SITE(31344)); t49528; });
}
} }
return undefined;
}
// basalt 84295
Value f3007(double z_25683, double hi_25684, Value K_25639, Value Q_25640) { 
return f2894(K_25639, Q_25640, Value(z_25683), made(SHAPE(469), {TX(2004), Value(33.0), Value(1.0), listed({Value((hi_25684 * 0.4)), Value(hi_25684)}), Value(7.0)}));
}
// function 85337
Value w3111(const Call& c) { (void)c;   const Value c2_26379 = c.fn->held_()[0];  Value p_26428 = c[0]; Value i_26429 = c[1]; 
return ({ const Value t52232 = c2_26379; const Value t52233 = element(t52232, (truthy(i_26429) ? TX(87) : TX(88))); ({ const Value t52234[] = {element(p_26428, 0.0), element(p_26428, 1.0)}; call(t52233, t52232, t52234, uint32_t(2)); }); });
}
// tint 85745
Value w3119(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26518 = c.fn->held_()[0];  Value v_26556 = c[0]; 
return ({ const Value t52502[] = {K_26518, ({ const Value t52503[] = {v_26556}; call(G.hexa_2505, undefined, t52503, uint32_t(1)); }), Value(0.92)}; call(G.lit3_2490, undefined, t52502, uint32_t(3)); });
}
// h4 89012
Value f3252(double e_27543, Value R3_27511, Value land_27505, Value n3_27492, Value K_27491, Value i0_27494) { 
return ({ Value t54745 = get(R3_27511, NM(155), SITE(34502)); element(t54745, ({ const Value t54743 = land_27505; ({ const Value t54744[] = {n3_27492, get(K_27491, NM(154), SITE(34503)), add(i0_27494, Value(e_27543))}; invoke(t54743, NM(1345), SITE(34504), t54744, uint32_t(3)); }); })); });
}
// function 98272
Value w3620(const Call& c) { (void)c;     Value v_30271 = c[0]; 
return element(v_30271, 1.0);
}
// slab2 99660
Value f3786(double X02_31170, Value X12_31171, double o0_31172, Value o1_31173, double y_31174, Value c2_31175, double k_31176, Value L2_31110, Value out7_31111, Value cache2_31116, Value sc_31109, Value S03_31113) { if (missing(k_31176)) k_31176 = 3.0; 
return ({ const Value t62718 = L2_31110; ({ const Value t62719[] = {f3781(Value(X02_31170), Value(o0_31172), Value(y_31174), out7_31111, cache2_31116, sc_31109, S03_31113), f3781(Value(X02_31170), o1_31173, Value(y_31174), out7_31111, cache2_31116, sc_31109, S03_31113), f3781(X12_31171, o1_31173, Value(y_31174), out7_31111, cache2_31116, sc_31109, S03_31113), f3781(X12_31171, Value(o0_31172), Value(y_31174), out7_31111, cache2_31116, sc_31109, S03_31113), c2_31175, Value(k_31176)}; invoke(t62718, NM(1588), SITE(39185), t62719, uint32_t(6)); }); });
}
// at 102050
Value w3877(const Call& c) { Globals& G = *now_; (void)c;   const double k_31722 = num(c.fn->held_()[0]); const double W6_31723 = num(c.fn->held_()[1]); const Value top2_31727 = c.fn->held_()[2]; const Value low9_31728 = c.fn->held_()[3];  Value x_31744 = c[0]; 
Value i_31745 = ({ const Value t63448[] = {Value(Jround(((num(x_31744) * k_31722) + 4.0))), Value(4.0), Value((W6_31723 - 5.0))}; call(G.clamp_25, undefined, t63448, uint32_t(3)); });
Value t_31746 = element(top2_31727, i_31745);
for (Walk t63449(listed({Value((num(i_31745) - 1.0)), add(i_31745, Value(1.0))})); t63449.next();) { Value e_31747 = t63449.now();
(void)(t_31746 = Value(({ Value t63451 = t_31746; Jmax(num(t63451), num(({ const Value t63450 = element(top2_31727, e_31747); !t63450.none() ? t63450 : Value(0.0); }))); })));
}
return listed({t_31746, element(low9_31728, i_31745)});
}
// nt 102653
Value f4006(Value t2_32471, Value i_32472, Value s2_32463, double N8_32448) { Globals& G = *now_; 
return ({ const Value t64564[] = {listed({Value((num(s2_32463) * std::cos((((num(t2_32471) / N8_32448) * 2.0) * M_PI)))), Value(std::sin((((num(t2_32471) / N8_32448) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_32472)})}; call(G.norm_3156, undefined, t64564, uint32_t(1)); });
}
// of 120392
Value w4101(const Call& c) { (void)c;   const Value span6_32923 = c.fn->held_()[0];  Value i_32924 = c[0]; 
Value n3_32925 = ({ const Value t65831[] = {i_32924}; call(span6_32923, undefined, t65831, uint32_t(1)); });
return (less(n3_32925, Value(1.0), 1) ? glue({TX(2370), n3_32925}) : TX(26));
}
// function 139804
Value w4293(const Call& c) { (void)c;   const Value k_34078 = c.fn->held_()[0];  Value e_34085 = c[0]; 
return Value(equal(get(e_34085, NM(107), SITE(42401)), k_34078));
}
// restOf 139641
Value f4355(Value c2_34248, Box* round53_33910, Box* HANDS2_33878) { Globals& G = *now_; 
Value l_34249 = ({ const Value t68676 = get(({ Value t68675 = G.KITS_161; element(t68675, get(get(c2_34248, NM(422), SITE(42853)), NM(107), SITE(42854))); }), NM(589), SITE(42855)); ({ const Value t68677[] = {Value(function(w4356, "", 1, {c2_34248}, 2))}; invoke(t68676, NM(4), SITE(42856), t68677, uint32_t(1)); }); });
return made(SHAPE(658), {({ const Value t68678[] = {({ const Value t68679 = l_34249; ({ const Value t68680[] = {Value(function(w4357, "", 2, {Value(reinterpret_cast<uint64_t>(HANDS2_33878), 0)}, 2)), Value(0.0)}; invoke(t68679, NM(473), SITE(42857), t68680, uint32_t(2)); }); })}; call(round53_33910->v, undefined, t68678, uint32_t(1)); }), Value((1.0 + std::ceil((num(({ const Value t68681 = l_34249; ({ const Value t68682[] = {Value(function(w4358, "", 2, {}, 2)), Value(0.0)}; invoke(t68681, NM(473), SITE(42858), t68682, uint32_t(2)); }); })) / 8.0))))});
}
// listing 140541
Value f4441(Value s2_34517, Value i_34518, Value wear3_34519) { Globals& G = *now_; 
Value w_34520 = ({ const Value t69545 = wear3_34519; !t69545.none() ? t69545 : ({ const Value t69544[] = {Value((0.15 + (0.7 * f4379(s2_34517))))}; call(G.clamp28_4146, undefined, t69544, uint32_t(1)); }); }); Value car3_34521 = f4393(s2_34517, i_34518, w_34520); double v_34522 = f4395(car3_34521); Value blind_34523 = ({ const Value t69546 = get(car3_34521, NM(1801), SITE(43601)); ({ const Value t69547[] = {Value(function(w4442, "", 2, {s2_34517, i_34518}, 2)), Value(0.0)}; invoke(t69546, NM(473), SITE(43602), t69547, uint32_t(2)); }); });
Value mood_34524 = ({ const Value t69548[] = {s2_34517, listed({TX(2925), TX(191), TX(191), TX(2818)})}; call(G.pick4_4155, undefined, t69548, uint32_t(2)); }); Value ask2_34525 = ({ const Value t69549[] = {Value(({ Value t69551 = add(Value(v_34522), blind_34523); (num(t69551) * num((equal(mood_34524, TX(2818)) ? Value(1.02) : ({ const Value t69550[] = {s2_34517, Value(1.06), Value(1.24)}; call(G.between5_4156, undefined, t69550, uint32_t(3)); })))); }))}; call(G.round52_4151, undefined, t69549, uint32_t(1)); });
return made(SHAPE(694), {Value(({ const Value t69552 = s2_34517; const double t69554 = num(get(t69552, NM(1), SITE(43603))); const double t69555 = (t69554 + 1.0); set(t69552, NM(1), Value(t69555), SITE(43604)); t69554; })), car3_34521, ask2_34525, mood_34524, ({ Value t69557 = add(({ const Value t69556[] = {s2_34517}; call(G.stamp2_4243, undefined, t69556, uint32_t(1)); }), Value(1.0)); add(t69557, Value(std::floor((f4379(s2_34517) * 3.0)))); }), Value(array()), Value(false), null, Value(false), ({ const Value t69558[] = {s2_34517, element(G.SELLER_4289, mood_34524)}; call(G.pick4_4155, undefined, t69558, uint32_t(2)); })});
}
// plan3 143400
Value f4628(Value i_35190, Value wide4_35191, Value G14_35192) { Globals& G = *now_; if (missing(wide4_35191)) wide4_35191 = Value(0.0); 
Value A3_35193 = element(G.ART_1119, i_35190); double c2_35194 = (num(({ Value t72028 = get(A3_35193, NM(509), SITE(45972)); add(t72028, get(A3_35193, NM(507), SITE(45973))); })) / 2.0); double h4_35195 = Jmax(1.95, (num(lengthOf(A3_35193, SITE(45974))) / 2.0)); double l_35196 = ((c2_35194 - h4_35195) - 0.22); double r_35197 = ((c2_35194 + h4_35195) + 0.2); Value W6_35198 = Value(array());
(void)f4629(TX(1669), (l_35196 - 1.66), 0.0, TX(3491), undefined, W6_35198);
(void)f4629(TX(3492), (l_35196 - 1.42), 0.155, TX(1669), undefined, W6_35198);
(void)f4629(TX(3493), (l_35196 - 0.52), 0.88, TX(1669), undefined, W6_35198);
(void)f4629(TX(3494), (l_35196 - 1.6), 0.88, TX(1669), undefined, W6_35198);
(void)f4629(TX(3495), (l_35196 - 1.2), 0.88, TX(1669), undefined, W6_35198);
(void)f4629(TX(3496), (l_35196 - 0.98), 0.88, TX(1669), made(SHAPE(184), {listed({Value(0.36), Value(0.15)})}), W6_35198);
(void)f4629(TX(3497), (l_35196 - 1.62), 1.3, TX(1059), undefined, W6_35198);
(void)f4629(TX(3498), (c2_35194 - 2.2), 1.62, TX(1059), undefined, W6_35198);
(void)f4629(TX(3499), (c2_35194 - 0.68), 1.7, TX(1059), undefined, W6_35198);
(void)f4629(TX(1212), (c2_35194 - 0.08), 2.28, TX(1059), undefined, W6_35198);
(void)f4629(TX(3500), (c2_35194 - 0.02), 1.78, TX(1059), made(SHAPE(184), {listed({Value(0.62), Value(0.36)})}), W6_35198);
(void)f4629(TX(622), (c2_35194 + 0.92), 2.02, TX(1059), undefined, W6_35198);
(void)f4629(TX(3501), (c2_35194 + 0.96), 2.05, TX(622), made(SHAPE(184), {listed({Value(0.42), Value(0.27)})}), W6_35198);
(void)f4629(TX(3502), (c2_35194 + 1.44), 2.05, TX(622), made(SHAPE(184), {listed({Value(0.62), Value(0.2)})}), W6_35198);
(void)f4629(TX(3503), (c2_35194 + 1.12), 1.52, TX(1059), made(SHAPE(184), {listed({Value(0.38), Value(0.38)})}), W6_35198);
(void)f4629(TX(3504), (c2_35194 + 1.72), 1.52, TX(1059), made(SHAPE(184), {listed({Value(0.42), Value(0.3)})}), W6_35198);
(void)f4629(TX(790), r_35197, 0.0, TX(3491), undefined, W6_35198);
(void)f4629(TX(3505), (r_35197 - 0.01), 0.88, TX(790), undefined, W6_35198);
(void)f4629(TX(778), (r_35197 + 0.1), 2.2, TX(1059), undefined, W6_35198);
(void)f4629(TX(3506), (r_35197 + 0.78), 1.12, TX(1059), undefined, W6_35198);
(void)f4629(TX(3507), (r_35197 + 0.74), 1.0, TX(1059), made(SHAPE(184), {listed({Value(0.34), Value(0.03)})}), W6_35198);
(void)f4629(TX(3508), (r_35197 + 0.87), 1.03, TX(3507), made(SHAPE(184), {listed({Value(0.082), Value(0.095)})}), W6_35198);
(void)f4629(TX(3509), (r_35197 + 0.68), 0.0, TX(3491), undefined, W6_35198);
(void)f4629(TX(2008), (r_35197 + 1.5), 0.0, TX(3491), made(SHAPE(184), {listed({Value(0.65), Value(0.41)})}), W6_35198);
(void)f4629(TX(3510), (r_35197 + 1.55), 0.41, TX(2008), undefined, W6_35198);
(void)f4629(TX(3511), (r_35197 + 1.97), 0.41, TX(2008), made(SHAPE(749), {TX(675)}), W6_35198);
(void)f4629(TX(3512), (r_35197 + 1.44), 1.1, TX(1059), undefined, W6_35198);
if (less(wide4_35191, Value(0.7), 1)) {
{
(void)f4629(TX(3513), (l_35196 - 2.42), 0.0, TX(3491), made(SHAPE(184), {listed({Value(0.65), Value(1.03)})}), W6_35198);
(void)f4629(TX(3514), (l_35196 - 2.36), 1.55, TX(1059), made(SHAPE(184), {listed({Value(0.52), Value(0.72)})}), W6_35198);
}
}
if (less(wide4_35191, Value(1.6), 1)) {
(void)f4629(TX(3515), (r_35197 + 2.5), 0.0, TX(3491), undefined, W6_35198);
}
if (less(wide4_35191, Value(2.6), 1)) {
(void)f4629(TX(668), (r_35197 + 2.95), 0.0, TX(3491), made(SHAPE(184), {listed({Value(0.92), Value(2.05)})}), W6_35198);
}
return made(SHAPE(750), {W6_35198, ({ const Value t72029 = global(NM(2), SITE(45975)); ({ const Value t72030[] = {({ const Value t72031 = W6_35198; ({ const Value t72032[] = {Value(function(w4630, "", 1, {}, 2))}; invoke(t72031, NM(41), SITE(45976), t72032, uint32_t(1)); }); })}; invoke(t72029, NM(1053), SITE(45977), t72030, uint32_t(1)); }); }), Value(l_35196), Value(r_35197), Value(c2_35194), listed({Value(Jmin((c2_35194 - 1.65), (truthy(({ const Value t72036 = ({ Value t72034; t72034 = ({ const Value t72035 = G14_35192; if (t72035.none()) goto L72033; get(t72035, NM(2027), SITE(45979)); }); L72033: t72034; }); !truthy(t72036) ? t72036 : get(G14_35192, NM(898), SITE(45980)); })) ? (num(get(G14_35192, NM(1805), SITE(45978))) - 0.75) : 9000000000.0))), Value(Jmax((c2_35194 + 1.65), num((truthy(({ const Value t72040 = ({ Value t72038; t72038 = ({ const Value t72039 = G14_35192; if (t72039.none()) goto L72037; get(t72039, NM(2027), SITE(45982)); }); L72037: t72038; }); !truthy(t72040) ? t72040 : get(G14_35192, NM(898), SITE(45983)); })) ? add(get(G14_35192, NM(1805), SITE(45981)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_35194 - 1.35)), Value((c2_35194 + 1.15))}), Value((r_35197 + 0.4))});
}
Value w4628(const Call& c) { (void)c;  return Value(f4628(c[0], c[1], c[2])); }
// function 144095
Value w4693(const Call& c) { (void)c;     Value q2_35409 = c[0]; 
return Value(!equal(get(q2_35409, NM(171), SITE(46294)), TX(189)));
}
// function 144129
Value w4705(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35435 = c[0]; 
return ({ const Value t72562 = p2_35435; ({ const Value t72563[] = {get(G.FIRES_3731, NM(2046), SITE(46338)), Value(0.42), Value(0.9), Value(0.045), TX(3624)}; invoke(t72562, NM(93), SITE(46339), t72563, uint32_t(5)); }); });
}
// function 145702
Value w4830(const Call& c) { (void)c;     Value q2_35924 = c[0]; 
return Value((num(q2_35924) * 0.8));
}
// function 146551
Value w4896(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_36057 = c.fn->held_()[0];  Value p2_36118 = c[0]; 
(void)({ const Value t74448 = p2_36118; ({ const Value t74449[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(3972)}; invoke(t74448, NM(97), SITE(47328), t74449, uint32_t(5)); }); });
(void)({ const Value t74450 = p2_36118; ({ const Value t74451[] = {TX(3973), Value(0.21), Value(0.185), Value(0.036), TX(3755)}; invoke(t74450, NM(93), SITE(47329), t74451, uint32_t(5)); }); });
{ double n3_36119 = 0.0;
for (; (n3_36119 < 6.0); (n3_36119 = (n3_36119 + 1.0))) {
{
double a2_36120 = (0.05 + (n3_36119 * 0.064));
(void)({ const Value t74453 = p2_36118; ({ const Value t74454[] = {Value(a2_36120), Value(0.15), Value(0.012), Value(M_PI), G.TAU71_4528, TX(3564), Value(0.006)}; invoke(t74453, NM(146), SITE(47330), t74454, uint32_t(7)); }); });
if (({ double t74455 = n3_36119; (t74455 < Jmin(6.0, num(get(H5_36057, NM(1363), SITE(47331))))); })) {
{
(void)({ const Value t74456 = p2_36118; ({ const Value t74457[] = {Value(a2_36120), Value(0.115), Value(0.018), Value(0.0), TX(2431), Value(0.006)}; invoke(t74456, NM(80), SITE(47332), t74457, uint32_t(6)); }); });
(void)({ const Value t74458 = p2_36118; ({ const Value t74459[] = {Value((a2_36120 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(2467)}; invoke(t74458, NM(97), SITE(47333), t74459, uint32_t(5)); }); });
(void)({ const Value t74460 = p2_36118; ({ const Value t74461[] = {Value((a2_36120 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t74462 = listed({TX(3609), TX(2505), TX(3950), TX(3974), TX(3975), TX(2275)}); element(t74462, n3_36119); }), Value(1.0), Value(0.005)}; invoke(t74460, NM(97), SITE(47334), t74461, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// function 148100
Value w5090(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36659 = c[0]; 
(void)({ const Value t75666 = p2_36659; ({ const Value t75667[] = {Value(0.0), Value(0.0), Value(0.1), TX(2431)}; invoke(t75666, NM(80), SITE(48074), t75667, uint32_t(4)); }); });
(void)({ const Value t75668 = p2_36659; ({ const Value t75669[] = {Value(0.0), Value(0.0), Value(0.03), TX(2480), Value(0.0)}; invoke(t75668, NM(80), SITE(48075), t75669, uint32_t(5)); }); });
{ double n3_36660 = 0.0;
for (; (n3_36660 < 5.0); (n3_36660 = (n3_36660 + 1.0))) {
(void)({ const Value t75671 = p2_36659; ({ const Value t75672[] = {listed({listed({Value((std::cos((({ double t75673 = n3_36660; (t75673 * num(G.TAU72_4580)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t75674 = n3_36660; (t75674 * num(G.TAU72_4580)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t75675 = n3_36660; (t75675 * num(G.TAU72_4580)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t75676 = n3_36660; (t75676 * num(G.TAU72_4580)); }) / 5.0)) * 0.085))})}), TX(2407), Value(0.012)}; invoke(t75671, NM(156), SITE(48076), t75672, uint32_t(3)); }); });
} }
return undefined;
}
// at 148788
Value w5237(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37234 = c.fn->held_()[0]; const Value d_37238 = c.fn->held_()[1]; const Value G14_37237 = c.fn->held_()[2]; const Value far6_37246 = c.fn->held_()[3]; const double y02_37242 = num(c.fn->held_()[4]); const double y12_37243 = num(c.fn->held_()[5]); const double s2_37244 = num(c.fn->held_()[6]); const double away3_37247 = num(c.fn->held_()[7]); const Value mx_37245 = c.fn->held_()[8]; const double F6_37240 = num(c.fn->held_()[9]); const Value X_37241 = c.fn->held_()[10]; const double up6_37239 = num(c.fn->held_()[11]); const Value i1_37235 = c.fn->held_()[12]; const Value i2_37236 = c.fn->held_()[13];  Value t_37249 = c[0]; 
bool old2_37250 = less(t_37249, Value(3.75), 0); Value o_37251 = ({ const Value t76714[] = {t_37249, c2_37234, d_37238, Value(({ Value t76715 = (less(d_37238, Value(0.0), 1) ? get(G14_37237, NM(509), SITE(48704)) : get(G14_37237, NM(507), SITE(48705))); (num(t76715) - (num(d_37238) * 0.5)); }))}; call(G.onlooker_4654, undefined, t76714, uint32_t(4)); }); bool run9_37252 = less(t_37249, Value(10.6), 1); Value turn4_37253 = ({ const Value t76716[] = {t_37249, Value(9.7), Value(10.6)}; call(G.on8_4641, undefined, t76716, uint32_t(3)); });
if (less(t_37249, Value(8.7), 3)) {
return made(SHAPE(901), {made(SHAPE(902), {Value((truthy(turn4_37253) ? (std::sin((num(t_37249) * 24.0)) * 0.018) : (run9_37252 ? ({ double t76717 = (std::sin((num(t_37249) * 61.0)) * 0.012); (t76717 * (1.0 + (2.0 * std::exp(((-(num(t_37249) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_37252)}), listed({({ const Value t76718[] = {t_37249, c2_37234, far6_37246, d_37238}; call(G.standBack_4653, undefined, t76718, uint32_t(4)); }), o_37251}), (run9_37252 ? made(SHAPE(689), {Value((num(t_37249) - 10.6))}) : null)});
}
Value y_37254 = (old2_37250 ? ({ const Value t76719[] = {Value(y02_37242), Value(y12_37243), ({ const Value t76720[] = {t_37249, Value(0.9), Value(2.1)}; call(G.S21_4640, undefined, t76720, uint32_t(3)); })}; call(G.mix27_4636, undefined, t76719, uint32_t(3)); }) : ({ const Value t76721[] = {Value(y12_37243), Value(y02_37242), Value((num(({ Value t76726 = ({ Value t76724 = ({ const Value t76722[] = {t_37249, Value(5.14), Value(5.5)}; call(G.S21_4640, undefined, t76722, uint32_t(3)); }); add(t76724, ({ const Value t76723[] = {t_37249, Value(5.6), Value(5.96)}; call(G.S21_4640, undefined, t76723, uint32_t(3)); })); }); add(t76726, ({ const Value t76725[] = {t_37249, Value(6.06), Value(6.42)}; call(G.S21_4640, undefined, t76725, uint32_t(3)); })); })) / 3.0))}; call(G.mix27_4636, undefined, t76721, uint32_t(3)); })); double u_37255 = ((s2_37244 * away3_37247) * num((old2_37250 ? ({ const Value t76727[] = {t_37249, Value(2.3), Value(3.6)}; call(G.S21_4640, undefined, t76727, uint32_t(3)); }) : Value((1.0 - num(({ const Value t76728[] = {t_37249, Value(3.8), Value(5.0)}; call(G.S21_4640, undefined, t76728, uint32_t(3)); }))))))); double jack2_37256 = ((old2_37250 || less(t_37249, Value(7.9), 0)) ? 0.0 : ((num(({ const Value t76729[] = {t_37249, Value(7.9), Value(8.5)}; call(G.S21_4640, undefined, t76729, uint32_t(3)); })) * s2_37244) * 0.5)); bool bolts2_37257 = (old2_37250 ? less(t_37249, Value(0.85), 0) : less(t_37249, Value(6.7), 1)); Value m3_37258 = made(SHAPE(903), {get(c2_37234, NM(877), SITE(48706)), add(add(mx_37245, Value(u_37255)), Value(jack2_37256)), Value((-s2_37244)), t_37249, Value(F6_37240), (bolts2_37257 ? TX(1402) : TX(3795)), (bolts2_37257 ? TX(3645) : ({ 0.0; undefined; }))});
if (bolts2_37257) {
(void)({ Value t76731 = add(X_37241, Value((s2_37244 * 0.24))); f4710(m3_37258, t76731, Value((Jmin((y02_37242 + 0.06), (F6_37240 + 1.9)) + (0.035 * num(({ const Value t76730[] = {t_37249, Value((old2_37250 ? 0.02 : 6.72))}; call(G.swing2_4417, undefined, t76730, uint32_t(2)); }))))), undefined); });
} else {
(void)({ Value t76732 = add(add(X_37241, Value(u_37255)), Value((s2_37244 * 0.42))); Value t76733 = add(y_37254, Value(0.14)); f4710(m3_37258, t76732, t76733, made(SHAPE(768), {Value(1.0)})); });
}
if (truthy(({ const Value t76736 = ({ const Value t76734[] = {t_37249, Value(2.3), Value(3.6)}; call(G.on8_4641, undefined, t76734, uint32_t(3)); }); truthy(t76736) ? t76736 : ({ const Value t76735[] = {t_37249, Value(3.8), Value(5.0)}; call(G.on8_4641, undefined, t76735, uint32_t(3)); }); }))) {
(void)({ const double t76737 = ((-u_37255) * 4.2); set(m3_37258, NM(79), Value(t76737), SITE(48707)); t76737; });
}
return made(SHAPE(880), {made(SHAPE(235), {Value(up6_37239)}), Value(up6_37239), Value(!truthy(up6_37239)), listed({m3_37258, o_37251}), listed({Value(function(w5238, "", 1, {X_37241, Value(u_37255), Value(jack2_37256), Value(F6_37240), Value(y02_37242), Value(y12_37243), t_37249, y_37254, Value(old2_37250), i1_37235, i2_37236, c2_37234, G14_37237}, 2))})});
}
// party 151495
Value f5342(Value c2_37699, Value d_37700) { Globals& G = *now_; 
const Value t77491 = c2_37699; needObject(t77491); Value P14_37701 = get(t77491, NM(601), SITE(49275)); Value G14_37702 = get(t77491, NM(398), SITE(49276)); Value a2_37703 = ({ const Value t77492[] = {P14_37701, Value(2.2)}; call(G.spot5_4758, undefined, t77492, uint32_t(2)); }); double tall_37704 = (((less(get(G14_37702, NM(2040), SITE(49277)), Value(1.3), 1) || less(get(G14_37702, NM(401), SITE(49278)), Value(1.6), 1)) || equal(get(G14_37702, NM(401), SITE(49279)), Value(true))) ? 0.0 : 1.0); double len_37705 = 13.8; double A3_37706 = 5.3; double B8_37707 = 8.3; Value table9_37708 = add(a2_37703, Value(0.98)); Value view10_37709 = listed({Value((num(add(add(get(G14_37702, NM(509), SITE(49280)), a2_37703), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(797), {Value(len_37705), listed({Value(A3_37706), Value(B8_37707)}), Value(function(w5343, "view", 1, {Value(A3_37706), Value(B8_37707), P14_37701, view10_37709}, 2)), listed({listed({Value(0.6), TX(2708), TX(4314)}), listed({Value(2.2), TX(2710), TX(4321)}), listed({Value((B8_37707 + 0.8)), TX(2709), TX(4322)})}), listed({listed({Value(0.2), TX(4310), Value((-2.0))}), listed({Value((B8_37707 + 0.9)), TX(1187), Value(3.0), Value(0.7), Value((B8_37707 + 3.0))}), listed({Value(11.8), TX(713), Value(0.0), Value(0.6)})}), Value(function(w5344, "at", 1, {Value(B8_37707), G14_37702, Value(tall_37704), a2_37703, Value(A3_37706), table9_37708, P14_37701, d_37700}, 0))});
}
// function 151575
Value w5356(const Call& c) { (void)c;   const Value e_37745 = c.fn->held_()[0];  Value c2_37754 = c[0]; 
return Value(({ Value t77615 = get(c2_37754, NM(1), SITE(49391)); equal(t77615, Value(num(get(e_37745, NM(1965), SITE(49392))))); }));
}
// base 463
Value w5534(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38273 = c[0]; 
return ({ double t79890 = ({ double t79889 = G.OURS_33; (t79889 + ({ double t79888 = G.LANE_32; (t79888 * num(get(q2_38273, NM(86), SITE(51813)))); })); }); add(Value(t79890), get(q2_38273, NM(1128), SITE(51814))); });
}
// pos 1643
double f5640(Value q2_38898, Value low9_38885, Value top2_38882, double W6_38890) { Globals& G = *now_; 
return (num(({ const Value t81274[] = {Value(({ double t81275 = (num(q2_38898) - num(low9_38885)); (t81275 / (num(top2_38882) - num(low9_38885))); }))}; call(G.clamp2_117, undefined, t81274, uint32_t(1)); })) * W6_38890);
}
// worry 1685
Value w5646(const Call& c) { Globals& G = *now_; (void)c;     Value k_38902 = c[0]; Value v_38903 = c[1]; Value warn_38904 = c[2]; Value alarm_38905 = c[3]; 
return (equal(k_38902, TX(2866)) ? (less(v_38903, Value(15.0), 2) ? get(G.C_113, NM(1067), SITE(53058)) : (less(v_38903, Value(35.0), 2) ? get(G.C_113, NM(58), SITE(53059)) : get(G.C_113, NM(59), SITE(53060)))) : (truthy(({ const Value t81289 = alarm_38905; !truthy(t81289) ? t81289 : Value(less(v_38903, alarm_38905, 3)); })) ? get(G.C_113, NM(1067), SITE(53061)) : (truthy(({ const Value t81288 = warn_38904; !truthy(t81288) ? t81288 : Value(less(v_38903, warn_38904, 3)); })) ? get(G.C_113, NM(58), SITE(53062)) : get(G.C_113, NM(59), SITE(53063)))));
}
// back 3859
Value w5861(const Call& c) { (void)c; Value self = c.self;  const Value figured_39202 = c.fn->held_()[0]; const Value U2_39185 = c.fn->held_()[1]; const Value clk2_39174 = c.fn->held_()[2];  Value p_40260 = c[0]; Value S37_40261 = c[1]; Value D9_40262 = c[2]; 
Value W6_40263 = TX(5337); Value st4_40264 = made(SHAPE(997), {Value(0.8), Value(0.14), Value(0.6)}); Value dim6_40265 = TX(5338);
(void)({ const Value t84560 = p_40260; ({ const Value t84561[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(5339), TX(4789), Value(1.4)}; invoke(t84560, NM(242), SITE(55096), t84561, uint32_t(5)); }); });
(void)({ const Value t84562 = p_40260; ({ const Value t84563[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t84564 = p_40260; ({ const Value t84565[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(5340), TX(5341), TX(5342)}; invoke(t84564, NM(1031), SITE(55097), t84565, uint32_t(7)); }); }), TX(5343), Value(1.0)}; invoke(t84562, NM(242), SITE(55098), t84563, uint32_t(5)); }); });
for (Walk t84566(listed({Value((-56.0)), Value(56.0)})); t84566.next();) { Value X_40266 = t84566.now();
(void)({ const Value t84567 = p_40260; ({ const Value t84568[] = {X_40266, Value((-6.0)), Value(61.0), TX(358)}; invoke(t84567, NM(207), SITE(55099), t84568, uint32_t(4)); }); });
}
for (Walk t84569(get(self, NM(1121), SITE(55100))); t84569.next();) { const Value t84570 = listOf(t84569.now()); Value X_40267 = element(t84570, 0.0); Value y_40268 = element(t84570, 1.0);
(void)({ const Value t84571 = p_40260; ({ const Value t84572[] = {X_40267, y_40268, Value(27.0), TX(358)}; invoke(t84571, NM(207), SITE(55101), t84572, uint32_t(4)); }); });
}
(void)({ const Value t84573 = p_40260; ({ const Value t84574[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(5344), TX(5345), Value(0.8)}; invoke(t84573, NM(204), SITE(55102), t84574, uint32_t(8)); }); });
for (Walk t84575(listed({Value((-1.0)), Value(1.0)})); t84575.next();) { Value s2_40269 = t84575.now();
{
(void)({ const Value t84576 = p_40260; ({ const Value t84577[] = {Value(((num(s2_40269) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(5346), TX(5347), Value(0.8)}; invoke(t84576, NM(204), SITE(55103), t84577, uint32_t(8)); }); });
(void)({ const Value t84578 = p_40260; ({ const Value t84579[] = {listed({Value((num(s2_40269) * 22.0)), Value((-66.0)), Value((num(s2_40269) * 14.0)), Value((-72.0)), Value((num(s2_40269) * 14.0)), Value((-69.0)), Value((num(s2_40269) * 7.0)), Value((-69.0)), Value((num(s2_40269) * 7.0)), Value((-63.0)), Value((num(s2_40269) * 14.0)), Value((-63.0)), Value((num(s2_40269) * 14.0)), Value((-60.0))}), Value(0.0), TX(5343)}; invoke(t84578, NM(242), SITE(55104), t84579, uint32_t(3)); }); });
}
}
(void)({ const Value t84580[] = {p_40260, Value((-56.0)), Value((-6.0)), Value(57.0), Value(f5708(D9_40262)), made(SHAPE(1045), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t84581 = object(2); copyInto(t84581, st4_40264); t84581->put(NM(32), Value(0.7)); Value{t84581}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_39202, undefined, t84580, uint32_t(6)); });
(void)({ const Value t84582 = p_40260; ({ const Value t84583[] = {get(U2_39185, NM(86), SITE(55105)), Value((-56.0)), Value((-24.0)), Value(6.6), W6_40263}; invoke(t84582, NM(565), SITE(55106), t84583, uint32_t(5)); }); });
(void)({ const Value t84584 = p_40260; ({ const Value t84585[] = {S37_40261, Value(57.0), made(SHAPE(1025), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W6_40263, W6_40263, W6_40263})})}; invoke(t84584, NM(2433), SITE(55107), t84585, uint32_t(3)); }); });
{ Value r_40270 = get(S37_40261, NM(1067), SITE(55108));
for (; ({ Value t84587 = r_40270; less(t84587, get(S37_40261, NM(252), SITE(55109)), 2); }); (void)(r_40270 = add(r_40270, Value(100.0)))) {
{
Value a2_40271 = ({ const Value t84588 = p_40260; ({ const Value t84589[] = {S37_40261, r_40270}; invoke(t84588, NM(1353), SITE(55110), t84589, uint32_t(2)); }); }); double c2_40272 = std::cos(num(a2_40271)); double s2_40273 = std::sin(num(a2_40271));
(void)({ const Value t84590 = p_40260; ({ const Value t84591[] = {TX(5348), Value(2.0), Value((56.0 + (c2_40272 * 57.0))), Value(((-6.0) + (s2_40273 * 57.0))), Value((56.0 + (c2_40272 * 49.0))), Value(((-6.0) + (s2_40273 * 49.0)))}; invoke(t84590, NM(195), SITE(55111), t84591, uint32_t(6)); }); });
}
} }
(void)({ const Value t84592 = p_40260; ({ const Value t84593[] = {S37_40261, Value(40.0), Value(9.0), W6_40263, made(SHAPE(1036), {st4_40264})}; invoke(t84592, NM(2434), SITE(55112), t84593, uint32_t(5)); }); });
(void)({ const Value t84594 = p_40260; ({ const Value t84595[] = {add(TX(4854), get(S37_40261, NM(2435), SITE(55113))), Value(56.0), Value((-24.0)), Value(6.4), W6_40263, made(SHAPE(1026), {Value(48.0)})}; invoke(t84594, NM(565), SITE(55114), t84595, uint32_t(6)); }); });
for (Walk t84596(listed({Value((-56.0)), Value(56.0)})); t84596.next();) { Value X_40274 = t84596.now();
(void)({ const Value t84597 = p_40260; ({ const Value t84598[] = {Value((num(X_40274) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(5349), TX(4810), Value(0.9)}; invoke(t84597, NM(204), SITE(55115), t84598, uint32_t(8)); }); });
}
(void)({ const Value t84599 = get(self, NM(1121), SITE(55116)); ({ const Value t84600[] = {Value(function(w5862, "", 2, {clk2_39174, p_40260, W6_40263, dim6_40265}, 2))}; invoke(t84599, NM(12), SITE(55117), t84600, uint32_t(1)); }); });
return undefined;
}
// ring 4857
Value w5908(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40615 = c[0]; Value py2_40616 = c[1]; Value r_40617 = c[2]; Value w_40618 = c[3]; Value c2_40619 = c[4]; Value t85224 = c[5]; if (t85224.undef()) t85224 = Value(0.0); Value a2_40620 = t85224; Value t85225 = c[6]; if (t85225.undef()) t85225 = Value(G.TAU3_166); Value b_40621 = t85225; 
Value x_40622 = get(self, NM(0), SITE(55502));
(void)({ const Value t85226 = c2_40619; set(x_40622, NM(131), t85226, SITE(55503)); t85226; });
(void)({ const Value t85227 = w_40618; set(x_40622, NM(135), t85227, SITE(55504)); t85227; });
(void)({ const Value t85228 = x_40622; invoke(t85228, NM(132), SITE(55505), nullptr, uint32_t(0)); });
(void)({ const Value t85229 = x_40622; ({ const Value t85230[] = {px3_40615, py2_40616, r_40617, a2_40620, b_40621, Value(less(b_40621, a2_40620, 0))}; invoke(t85229, NM(146), SITE(55506), t85230, uint32_t(6)); }); });
(void)({ const Value t85231 = x_40622; invoke(t85231, NM(136), SITE(55507), nullptr, uint32_t(0)); });
return undefined;
}
// function 5085
Value w5933(const Call& c) { (void)c;   const Value pitch_40766 = c.fn->held_()[0]; const double need3_40770 = num(c.fn->held_()[1]);  Value e_40771 = c[0]; 
return Value(((num(pitch_40766) * num(e_40771)) >= need3_40770));
}
// back 5259
Value w5954(const Call& c) { Globals& G = *now_; (void)c;     Value p_40875 = c[0]; Value S37_40876 = c[1]; 
(void)({ const Value t85775 = p_40875; ({ const Value t85776[] = {Value(0.0), Value(0.0), Value(100.0), TX(5447)}; invoke(t85775, NM(207), SITE(55876), t85776, uint32_t(4)); }); });
(void)({ const Value t85777 = p_40875; ({ const Value t85778[] = {Value(0.0), Value(0.0), Value(98.6), ({ const Value t85779 = p_40875; ({ const Value t85780[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(4815), TX(4916), TX(5226)}; invoke(t85779, NM(1031), SITE(55877), t85780, uint32_t(7)); }); })}; invoke(t85777, NM(207), SITE(55878), t85778, uint32_t(4)); }); });
{ double i_40877 = 0.0;
for (; (i_40877 < 4.0); (i_40877 = (i_40877 + 1.0))) {
(void)({ const Value t85782 = p_40875; ({ const Value t85783[] = {Value(0.0), Value((i_40877 * 0.4)), Value((96.0 - (i_40877 * 2.7))), Value(1.0), glue({TX(1506), Value((0.04 + (i_40877 * 0.02))), TX(74)})}; invoke(t85782, NM(306), SITE(55879), t85783, uint32_t(5)); }); });
} }
(void)({ const Value t85784 = p_40875; ({ const Value t85785[] = {Value(0.0), Value(1.0), Value(87.5), TX(4798)}; invoke(t85784, NM(207), SITE(55880), t85785, uint32_t(4)); }); });
(void)({ const Value t85786 = p_40875; ({ const Value t85787[] = {Value(0.0), Value(1.0), Value(85.5), TX(5448), TX(5449)}; invoke(t85786, NM(650), SITE(55881), t85787, uint32_t(5)); }); });
(void)({ const Value t85788 = p_40875; ({ const Value t85789[] = {S37_40876, get(S37_40876, NM(1067), SITE(55882)), get(S37_40876, NM(252), SITE(55883)), Value(81.5), Value(8.0), TX(5450)}; invoke(t85788, NM(869), SITE(55884), t85789, uint32_t(6)); }); });
(void)({ const Value t85790 = p_40875; ({ const Value t85791[] = {S37_40876, Value(84.0), made(SHAPE(1025), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.7), Value(1.1)}), listed({TX(5451), TX(5451), TX(5452)})})}; invoke(t85790, NM(2433), SITE(55885), t85791, uint32_t(3)); }); });
(void)({ const Value t85792 = p_40875; ({ const Value t85793[] = {S37_40876, Value(61.0), Value(12.5), TX(5451), made(SHAPE(1023), {({ Obj* t85794 = object(2); copyInto(t85794, G.WIDE2_191); t85794->put(NM(93), Value(0.17)); Value{t85794}; }), TX(5453)})}; invoke(t85792, NM(2434), SITE(55886), t85793, uint32_t(5)); }); });
(void)({ const Value t85795 = p_40875; ({ const Value t85796[] = {Value(0.0), Value(1.0), Value(42.0), Value(1.4), TX(5451), ({ const Value t85797[] = {Value(188.0)}; call(G.clk_168, undefined, t85797, uint32_t(1)); }), ({ const Value t85798[] = {Value(442.0)}; call(G.clk_168, undefined, t85798, uint32_t(1)); })}; invoke(t85795, NM(306), SITE(55887), t85796, uint32_t(7)); }); });
(void)({ const Value t85799 = p_40875; ({ const Value t85800[] = {TX(4803), Value(26.0), Value((-13.0)), Value(8.0), TX(5451), made(SHAPE(1063), {TX(5246), Value(700.0)})}; invoke(t85799, NM(565), SITE(55888), t85800, uint32_t(6)); }); });
(void)({ const Value t85801 = p_40875; ({ const Value t85802[] = {add(TX(4805), get(S37_40876, NM(2435), SITE(55889))), Value(26.0), Value((-3.0)), Value(7.0), TX(5451), made(SHAPE(1064), {TX(5246), Value(700.0), Value(26.0)})}; invoke(t85801, NM(565), SITE(55890), t85802, uint32_t(6)); }); });
(void)({ const Value t85803 = p_40875; ({ const Value t85804[] = {listed({Value(12.0), Value(32.0), Value(43.0), Value(32.0), Value(43.0), Value(59.0), Value(12.0), Value(59.0)}), Value(3.0), TX(5454), TX(5451), Value(1.6)}; invoke(t85803, NM(242), SITE(55891), t85804, uint32_t(5)); }); });
(void)({ const Value t85805 = p_40875; ({ const Value t85806[] = {Value(12.0), Value(11.0), Value(41.0), Value(17.0), Value(2.5), TX(5451), TX(5455)}; invoke(t85805, NM(204), SITE(55892), t85806, uint32_t(7)); }); });
return undefined;
}
// each 7762
Value w6159(const Call& c) { (void)c;     Value a2_41865 = c[0]; Value n3_41866 = c[1]; 
return Value((1.0 - Jpow((1.0 - Jmin(0.95, num(a2_41865))), (1.0 / num(n3_41866)))));
}
// function 9708
Value w6272(const Call& c) { (void)c;     Value q2_42462 = c[0]; 
return Value((truthy(get(q2_42462, NM(2474), SITE(58946))) ? 1.0 : 0.0));
}
// arches 10286
Value w6325(const Call& c) { (void)c;     Value P14_42729 = c[0]; Value l_42730 = c[1]; Value q2_42731 = c[2]; 
const Value t90743 = P14_42729; needObject(t90743); Value c2_42732 = get(t90743, NM(99), SITE(59238));
(void)({ const Value t90744 = c2_42732; invoke(t90744, NM(132), SITE(59239), nullptr, uint32_t(0)); });
for (Walk t90745(l_42730); t90745.next();) { const Value t90746 = listOf(t90745.now()); Value a2_42733 = element(t90746, 0.0); Value b_42734 = element(t90746, 1.0); Value w_42735 = element(t90746, 2.0); Value h4_42736 = element(t90746, 3.0);
{
(void)({ const Value t90747 = c2_42732; ({ const Value t90748[] = {({ const Value t90749 = P14_42729; ({ const Value t90750[] = {a2_42733}; invoke(t90749, NM(76), SITE(59240), t90750, uint32_t(1)); }); }), ({ const Value t90751 = P14_42729; ({ const Value t90752[] = {b_42734}; invoke(t90751, NM(198), SITE(59241), t90752, uint32_t(1)); }); })}; invoke(t90747, NM(139), SITE(59242), t90748, uint32_t(2)); }); });
(void)({ const Value t90753 = c2_42732; ({ const Value t90754[] = {({ const Value t90755 = P14_42729; ({ const Value t90756[] = {a2_42733}; invoke(t90755, NM(76), SITE(59243), t90756, uint32_t(1)); }); }), ({ const Value t90757 = P14_42729; ({ const Value t90758[] = {add(b_42734, Value((num(h4_42736) * 0.72)))}; invoke(t90757, NM(198), SITE(59244), t90758, uint32_t(1)); }); })}; invoke(t90753, NM(138), SITE(59245), t90754, uint32_t(2)); }); });
(void)({ const Value t90759 = c2_42732; ({ const Value t90760[] = {({ const Value t90761 = P14_42729; ({ const Value t90762[] = {add(a2_42733, Value((num(w_42735) * 0.06)))}; invoke(t90761, NM(76), SITE(59246), t90762, uint32_t(1)); }); }), ({ const Value t90763 = P14_42729; ({ const Value t90764[] = {add(b_42734, Value((num(h4_42736) * 0.92)))}; invoke(t90763, NM(198), SITE(59247), t90764, uint32_t(1)); }); }), ({ const Value t90765 = P14_42729; ({ const Value t90766[] = {add(a2_42733, Value((num(w_42735) / 2.0)))}; invoke(t90765, NM(76), SITE(59248), t90766, uint32_t(1)); }); }), ({ const Value t90767 = P14_42729; ({ const Value t90768[] = {add(b_42734, h4_42736)}; invoke(t90767, NM(198), SITE(59249), t90768, uint32_t(1)); }); })}; invoke(t90759, NM(322), SITE(59250), t90760, uint32_t(4)); }); });
(void)({ const Value t90769 = c2_42732; ({ const Value t90770[] = {({ const Value t90771 = P14_42729; ({ const Value t90772[] = {add(a2_42733, Value((num(w_42735) * 0.94)))}; invoke(t90771, NM(76), SITE(59251), t90772, uint32_t(1)); }); }), ({ const Value t90773 = P14_42729; ({ const Value t90774[] = {add(b_42734, Value((num(h4_42736) * 0.92)))}; invoke(t90773, NM(198), SITE(59252), t90774, uint32_t(1)); }); }), ({ const Value t90775 = P14_42729; ({ const Value t90776[] = {add(a2_42733, w_42735)}; invoke(t90775, NM(76), SITE(59253), t90776, uint32_t(1)); }); }), ({ const Value t90777 = P14_42729; ({ const Value t90778[] = {add(b_42734, Value((num(h4_42736) * 0.72)))}; invoke(t90777, NM(198), SITE(59254), t90778, uint32_t(1)); }); })}; invoke(t90769, NM(322), SITE(59255), t90770, uint32_t(4)); }); });
(void)({ const Value t90779 = c2_42732; ({ const Value t90780[] = {({ const Value t90781 = P14_42729; ({ const Value t90782[] = {add(a2_42733, w_42735)}; invoke(t90781, NM(76), SITE(59256), t90782, uint32_t(1)); }); }), ({ const Value t90783 = P14_42729; ({ const Value t90784[] = {b_42734}; invoke(t90783, NM(198), SITE(59257), t90784, uint32_t(1)); }); })}; invoke(t90779, NM(138), SITE(59258), t90780, uint32_t(2)); }); });
(void)({ const Value t90785 = c2_42732; invoke(t90785, NM(137), SITE(59259), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t90788 = ({ const Value t90786 = P14_42729; ({ const Value t90787[] = {q2_42731}; invoke(t90786, NM(199), SITE(59260), t90787, uint32_t(1)); }); }); set(c2_42732, NM(49), t90788, SITE(59261)); t90788; });
(void)({ const Value t90789 = c2_42732; invoke(t90789, NM(134), SITE(59262), nullptr, uint32_t(0)); });
return undefined;
}
// H5 11328
Value f6400(Value Q_43188, Value K_43161, Value i_43162) { 
return ({ const Value t91921 = get(K_43161, NM(62), SITE(60038)); ({ const Value t91922[] = {Q_43188, Value((num(get(i_43162, NM(74), SITE(60039))) - 3.0))}; invoke(t91921, NM(6), SITE(60040), t91922, uint32_t(2)); }); });
}
Value w6400(const Call& c) { (void)c; const Value K_43161 = c.fn->held_()[0]; const Value i_43162 = c.fn->held_()[1]; return Value(f6400(c[0], K_43161, i_43162)); }
// function 13527
Value w6538(const Call& c) { (void)c;   const double a2_44306 = num(c.fn->held_()[0]); const double w_44308 = num(c.fn->held_()[1]); const double h4_44307 = num(c.fn->held_()[2]);  Value q2_44312 = c[0]; 
return listed({listed({Value((a2_44306 - (w_44308 * 0.42))), Value(((h4_44307 * num(q2_44312)) / 6.0))}), listed({Value((a2_44306 + (w_44308 * 0.36))), Value((((h4_44307 * num(q2_44312)) / 6.0) + 1.0))})});
}
// rhine 14085
Value w6583(const Call& c) { Globals& G = *now_; (void)c;     Value X_44641 = c[0]; Value z_44642 = c[1]; Value base9_44643 = c[2]; Value k_44644 = c[3]; Value sd_44645 = c[4]; Value w_44646 = c[5]; 
Value V3_44647 = get(G.LEVEL2_443, NM(2481), SITE(63049)); Value B8_44648 = ({ const Value t96461[] = {w_44646, X_44641}; call(G.far2_345, undefined, t96461, uint32_t(2)); }); Value R3_44649 = ({ const Value t96462[] = {sd_44645, add(Value(1430.0), k_44644), Value((num(X_44641) / ((num(z_44642) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t96462, uint32_t(3)); }); Value q2_44650 = ({ const Value t96463[] = {sd_44645, add(Value(1440.0), k_44644), Value((num(X_44641) / ((num(z_44642) * 0.2) + 80.0)))}; call(G.noise_30, undefined, t96463, uint32_t(3)); });
if (less(z_44642, Value(62.0), 0)) {
return Value(({ double t96465 = ({ Value t96464 = add(V3_44647, Value(2.0)); Jmax(num(t96464), (num(base9_44643) - 6.5)); }); (t96465 + (0.5 * num(q2_44650))); }));
}
if (less(z_44642, Value(80.0), 0)) {
return ({ Value t96466 = add(V3_44647, Value(2.0)); add(t96466, Value((0.5 * num(q2_44650)))); });
}
if ((less(z_44642, Value(262.0), 0) && less(z_44642, B8_44648, 0))) {
return Value((num(V3_44647) - 4.0));
}
if (less(z_44642, Value(400.0), 0)) {
return ({ Value t96467 = add(V3_44647, Value(4.0)); add(t96467, Value((1.5 * num(q2_44650)))); });
}
if (less(z_44642, Value(700.0), 0)) {
return ({ Value t96468 = add(V3_44647, Value(9.0)); add(t96468, Value((2.0 * num(q2_44650)))); });
}
Value hill_44651 = ({ const Value t96469[] = {sd_44645, Value(1462.0), Value((num(X_44641) / 1500.0))}; call(G.noise_30, undefined, t96469, uint32_t(3)); });
if (less(z_44642, Value(1200.0), 0)) {
return ({ Value t96471 = ({ Value t96470 = add(V3_44647, Value(118.0)); add(t96470, Value((46.0 * num(add(R3_44649, Value((num(hill_44651) * 0.6))))))); }); add(t96471, Value((14.0 * num(q2_44650)))); });
}
if (less(z_44642, Value(2400.0), 0)) {
return ({ Value t96473 = ({ Value t96472 = add(V3_44647, Value(206.0)); add(t96472, Value((34.0 * num(R3_44649)))); }); add(t96473, Value((9.0 * num(q2_44650)))); });
}
return ({ Value t96475 = ({ Value t96474 = add(V3_44647, Value(300.0)); add(t96474, Value((40.0 * num(R3_44649)))); }); add(t96475, Value((9.0 * num(q2_44650)))); });
}
// mat5 14394
Value f6611(Value q2_44870, Value a2_44871, Value css11_44865, Value mixc12_44866, Value K_44863, Value z_44864, Value L2_44867, double dark4_44868) { if (missing(a2_44871)) a2_44871 = Value(1.0); 
return ({ const Value t96951[] = {({ const Value t96952[] = {({ const Value t96953 = K_44863; ({ const Value t96954[] = {z_44864, ({ const Value t96955 = L2_44867; ({ const Value t96956[] = {q2_44870}; invoke(t96955, NM(229), SITE(63366), t96956, uint32_t(1)); }); })}; invoke(t96953, NM(248), SITE(63367), t96954, uint32_t(2)); }); }), get(L2_44867, NM(62), SITE(63368)), Value(dark4_44868)}; call(mixc12_44866, undefined, t96952, uint32_t(3)); }), a2_44871}; call(css11_44865, undefined, t96951, uint32_t(2)); });
}
Value w6611(const Call& c) { (void)c; const Value css11_44865 = c.fn->held_()[0]; const Value mixc12_44866 = c.fn->held_()[1]; const Value K_44863 = c.fn->held_()[2]; const Value z_44864 = c.fn->held_()[3]; const Value L2_44867 = c.fn->held_()[4]; const double dark4_44868 = num(c.fn->held_()[5]); return Value(f6611(c[0], c[1], css11_44865, mixc12_44866, K_44863, z_44864, L2_44867, dark4_44868)); }
// function 14412
Value w6617(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_44884 = c.fn->held_()[0];  Value K_44885 = c[0]; Value n3_44886 = c[1]; Value z_44887 = c[2]; Value i0_44888 = c[3]; Value N8_44889 = c[4]; Value x02_44890 = c[5]; Value dx_44891 = c[6]; Value SP_44892 = c[7]; Value Y_44893 = c[8]; 
(void)({ const Value t96991[] = {K_44885, n3_44886, z_44887, i0_44888, N8_44889, x02_44890, dx_44891, SP_44892, Y_44893}; call(first3_44884, undefined, t96991, uint32_t(9)); });
Value sd_44894 = get(get(K_44885, NM(90), SITE(63404)), NM(72), SITE(63405));
if (truthy(({ const Value t96993 = ({ const Value t96992[] = {K_44885, TX(6082)}; call(G.has2_460, undefined, t96992, uint32_t(2)); }); !truthy(t96993) ? t96993 : Value((((equal(z_44887, Value(53.0)) || equal(z_44887, Value(68.0))) || equal(z_44887, Value(95.0))) || equal(z_44887, Value(150.0)))); }))) {
for (Walk t96994((equal(z_44887, Value(53.0)) ? listed({listed({Value(56.0), Value(3.6)})}) : (equal(z_44887, Value(68.0)) ? listed({listed({Value(66.0), Value(3.8)}), listed({Value(61.0), Value(3.7)})}) : (equal(z_44887, Value(95.0)) ? listed({listed({Value(84.0), Value(4.0)})}) : listed({listed({Value(128.0), Value(4.4)}), listed({Value(108.0), Value(4.2)})}))))); t96994.next();) { const Value t96995 = listOf(t96994.now()); Value zz_44895 = element(t96995, 0.0); Value e_44896 = element(t96995, 1.0);
(void)f123(K_44885, made(SHAPE(1157), {zz_44895, e_44896, Value(96.0), Value((less(zz_44895, Value(60.0), 0) ? 0.34 : 0.82)), zz_44895, Value(function(w6618, "has", 1, {}, 2)), ({ const Value t96996[] = {((equal(zz_44895, Value(84.0)) || equal(zz_44895, Value(61.0))) ? TX(6080) : TX(6083))}; call(G.fruit_449, undefined, t96996, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t96998 = ({ const Value t96997[] = {K_44885, TX(6084)}; call(G.has2_460, undefined, t96997, uint32_t(2)); }); !truthy(t96998) ? t96998 : Value(((equal(z_44887, Value(68.0)) || equal(z_44887, Value(95.0))) || equal(z_44887, Value(150.0)))); }))) {
for (Walk t96999((equal(z_44887, Value(68.0)) ? listed({Value(72.0), Value(65.0)}) : (equal(z_44887, Value(95.0)) ? listed({Value(90.0), Value(80.0)}) : listed({Value(140.0), Value(118.0)})))); t96999.next();) { Value zz_44898 = t96999.now();
(void)f123(K_44885, made(SHAPE(1158), {zz_44898, Value(1.5), Value(108.0), Value(0.5), Value((less(zz_44898, Value(100.0), 1) ? 40.0 : 41.0)), Value(14.0), Value(function(w6619, "has", 1, {}, 2)), G.hops_450}));
}
}
for (Walk t97000(listed({listed({TX(6085), Value(480.0), Value(440.0), Value(96.0), Value(0.62)}), listed({TX(6085), Value(900.0), Value(800.0), Value(150.0), Value(0.7)}), listed({TX(6085), Value(260.0), Value(236.0), Value(120.0), Value(0.3)}), listed({TX(148), Value(480.0), Value(452.0), Value(104.0), Value(0.86)}), listed({TX(148), Value(900.0), Value(840.0), Value(170.0), Value(0.7)}), listed({TX(138), Value(260.0), Value(170.0), Value(84.0), Value(0.8)}), listed({TX(138), Value(480.0), Value(330.0), Value(110.0), Value(0.8)})})); t97000.next();) { const Value t97001 = listOf(t97000.now()); Value k_44900 = element(t97001, 0.0); Value zr_44901 = element(t97001, 1.0); Value zz_44902 = element(t97001, 2.0); Value G14_44903 = element(t97001, 3.0); Value sh2_44904 = element(t97001, 4.0);
if (truthy(({ const bool t97005 = equal(z_44887, zr_44901); !t97005 ? Value(t97005) : ({ const Value t97004 = element(({ Value t97002 = get(K_44885, NM(344), SITE(63406)); element(t97002, get(K_44885, NM(345), SITE(63407))); }), k_44900); truthy(t97004) ? t97004 : element(({ Value t97003 = get(K_44885, NM(344), SITE(63408)); element(t97003, get(K_44885, NM(347), SITE(63409))); }), k_44900); }); }))) {
(void)f123(K_44885, made(SHAPE(1113), {zz_44902, G14_44903, G14_44903, Value(0.0), sh2_44904, Value(function(w6620, "sure", 1, {K_44885, zz_44902, G14_44903}, 2)), add(Value(60.0), zz_44902), Value(60.0), Value(true), Value(function(w6621, "has", 1, {k_44900}, 2)), ({ const Value t97006[] = {k_44900}; call(G.behind_457, undefined, t97006, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t97008 = ({ const Value t97007[] = {K_44885, TX(148)}; call(G.has2_460, undefined, t97007, uint32_t(2)); }); !truthy(t97008) ? t97008 : Value(equal(z_44887, Value(53.0))); }))) {
(void)f123(K_44885, made(SHAPE(1159), {Value(53.5), Value(2.0), Value(48.0), Value(0.0), Value(0.8), Value(8.0), Value(function(w6622, "has", 1, {}, 2)), G.quay_459}));
}
if (truthy(({ const Value t97010 = ({ const Value t97009[] = {K_44885, TX(1970)}; call(G.has2_460, undefined, t97009, uint32_t(2)); }); !truthy(t97010) ? t97010 : Value(equal(z_44887, Value(53.0))); }))) {
(void)f123(K_44885, made(SHAPE(1159), {Value(53.4), Value(11.5), Value(230.0), Value(0.0), Value(0.62), Value(7.0), Value(function(w6623, "has", 1, {}, 2)), G.avenue_451}));
}
if (truthy(({ const Value t97013 = ({ const Value t97012 = ({ const Value t97011[] = {K_44885, TX(6086)}; call(G.has2_460, undefined, t97011, uint32_t(2)); }); !truthy(t97012) ? t97012 : Value(less(z_44887, Value(2000.0), 0)); }); !truthy(t97013) ? t97013 : Value(less(z_44887, Value(100.0), 1)); }))) {
{
Value on13_44909 = Value(function(w6624, "on13", 1, {sd_44894, K_44885}, 2)); Value col_44910 = element(made(SHAPE(404), {listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(82.0), Value(76.0), Value(72.0)}), listed({Value(148.0), Value(128.0), Value(100.0)}), listed({Value(172.0), Value(148.0), Value(108.0)}), listed({Value(156.0), Value(140.0), Value(104.0)})}), z_44887);
if (truthy(({ const Value t97014 = col_44910; !truthy(t97014) ? t97014 : Value(f122(K_44885, z_44887, i0_44888, N8_44889, x02_44890, dx_44891, SP_44892, Y_44893, col_44910, on13_44909, 0.96)); }))) {
{
double m3_44913 = ({ Value t97015 = get(K_44885, NM(154), SITE(63410)); (num(t97015) / num(add(z_44887, get(K_44885, NM(249), SITE(63411))))); }); Value seams2_44914 = element(made(SHAPE(404), {listed({listed({Value(7.0), listed({Value(150.0), Value(128.0), Value(96.0)}), Value(5.0)}), listed({Value(15.0), listed({Value(206.0), Value(184.0), Value(138.0)}), Value(6.0)}), listed({Value(24.0), listed({Value(120.0), Value(108.0), Value(96.0)}), Value(5.0)}), listed({Value(32.0), listed({Value(56.0), Value(50.0), Value(48.0)}), Value(9.0)})}), listed({listed({Value(3.0), listed({Value(52.0), Value(48.0), Value(46.0)}), Value(5.0)}), listed({Value(10.0), listed({Value(104.0), Value(94.0), Value(84.0)}), Value(3.0)})}), listed({listed({Value(4.0), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(3.0)}), listed({Value(9.0), listed({Value(62.0), Value(56.0), Value(52.0)}), Value(4.0)})}), listed({listed({Value(3.0), listed({Value(142.0), Value(118.0), Value(84.0)}), Value(2.0)}), listed({Value(6.5), listed({Value(196.0), Value(174.0), Value(130.0)}), Value(2.0)})}), listed({listed({Value(2.0), listed({Value(122.0), Value(116.0), Value(80.0)}), Value(1.2)})})}), z_44887);
for (Walk t97016(seams2_44914); t97016.next();) { const Value t97017 = listOf(t97016.now()); Value b_44915 = element(t97017, 0.0); Value q2_44916 = element(t97017, 1.0); Value h4_44917 = element(t97017, 2.0);
{
const Value t97018 = K_44885; needObject(t97018); Value c2_44918 = get(t97018, NM(99), SITE(63412)); Value l_44919 = Value(array());
{ double i_44921 = 0.0;
for (; less(Value(i_44921), N8_44889, 0); (void)(i_44921 = (i_44921 + 2.0))) {
(void)({ const Value t97020 = l_44919; ({ const Value t97021[] = {listed({add(x02_44890, Value((i_44921 * num(SP_44892)))), ({ Value t97024 = element(Y_44893, i_44921); add(t97024, Value((num(add(b_44915, Value((2.2 * num(({ const Value t97022[] = {sd_44894, add(Value(1690.0), b_44915), Value(({ double t97023 = (num(add(i0_44888, Value(i_44921))) * num(dx_44891)); (t97023 / (num(z_44887) * 0.2)); }))}; call(G.noise_30, undefined, t97022, uint32_t(3)); })))))) * m3_44913))); })})}; invoke(t97020, NM(5), SITE(63413), t97021, uint32_t(1)); }); });
} }
Value g_44920 = ({ const Value t97025 = c2_44918; ({ const Value t97026[] = {x02_44890, Value(0.0), add(x02_44890, Value(((num(N8_44889) - 1.0) * num(SP_44892)))), Value(0.0)}; invoke(t97025, NM(225), SITE(63414), t97026, uint32_t(4)); }); });
{ double e_44922 = 0.0;
for (; (e_44922 <= 8.0); (e_44922 = (e_44922 + 1.0))) {
(void)({ const Value t97028 = g_44920; ({ const Value t97029[] = {Value((e_44922 / 8.0)), ({ const Value t97030 = K_44885; ({ const Value t97031[] = {({ const Value t97032 = K_44885; ({ const Value t97033[] = {z_44887, ({ const Value t97034 = K_44885; ({ const Value t97035[] = {({ const Value t97036 = get(K_44885, NM(190), SITE(63415)); ({ const Value t97037[] = {q2_44916}; invoke(t97036, NM(229), SITE(63416), t97037, uint32_t(1)); }); }), Value(0.6)}; invoke(t97034, NM(245), SITE(63417), t97035, uint32_t(2)); }); })}; invoke(t97032, NM(248), SITE(63418), t97033, uint32_t(2)); }); }), Value((0.8 * num(({ const Value t97038[] = {Value(f6624(Value((num(add(i0_44888, Value(({ double t97039 = (e_44922 / 8.0); (t97039 * (num(N8_44889) - 1.0)); })))) * num(dx_44891))), sd_44894, K_44885))}; call(G.clamp_25, undefined, t97038, uint32_t(1)); }))))}; invoke(t97030, NM(188), SITE(63419), t97031, uint32_t(2)); }); })}; invoke(t97028, NM(226), SITE(63420), t97029, uint32_t(2)); }); });
} }
(void)({ const Value t97040 = c2_44918; invoke(t97040, NM(132), SITE(63421), nullptr, uint32_t(0)); });
(void)({ const Value t97041 = l_44919; ({ const Value t97042[] = {Value(function(w6626, "", 2, {c2_44918}, 2))}; invoke(t97041, NM(12), SITE(63422), t97042, uint32_t(1)); }); });
for (Walk t97043(({ const Value t97046 = ({ const Value t97045 = l_44919; invoke(t97045, NM(187), SITE(63423), nullptr, uint32_t(0)); }); invoke(t97046, NM(177), SITE(63424), nullptr, uint32_t(0)); })); t97043.next();) { const Value t97044 = listOf(t97043.now()); Value x_44926 = element(t97044, 0.0); Value y_44927 = element(t97044, 1.0);
(void)({ const Value t97047 = c2_44918; ({ const Value t97048[] = {x_44926, add(y_44927, Value((num(h4_44917) * m3_44913)))}; invoke(t97047, NM(138), SITE(63425), t97048, uint32_t(2)); }); });
}
(void)({ const Value t97049 = c2_44918; invoke(t97049, NM(137), SITE(63426), nullptr, uint32_t(0)); });
(void)({ const Value t97050 = g_44920; set(c2_44918, NM(49), t97050, SITE(63427)); t97050; });
(void)({ const Value t97051 = c2_44918; invoke(t97051, NM(134), SITE(63428), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const Value t97053 = ({ const Value t97052[] = {K_44885, TX(6087)}; call(G.has2_460, undefined, t97052, uint32_t(2)); }); !truthy(t97053) ? t97053 : Value(((equal(z_44887, Value(900.0)) || equal(z_44887, Value(1800.0))) || equal(z_44887, Value(3600.0)))); }))) {
(void)f120(K_44885, n3_44886, z_44887, i0_44888, N8_44889, x02_44890, dx_44891, SP_44892, Y_44893, made(SHAPE(1160), {Value(function(w6627, "share", 2, {sd_44894, K_44885}, 2)), Value((equal(z_44887, Value(900.0)) ? 74.0 : (equal(z_44887, Value(1800.0)) ? 78.0 : 90.0))), listed({Value(190.0), Value(166.0), Value(130.0)}), Value(6.0), Value((equal(z_44887, Value(900.0)) ? 16.0 : 30.0)), Value(3.0)}));
}
if (truthy(({ const Value t97055 = ({ const Value t97054[] = {K_44885, TX(158)}; call(G.has2_460, undefined, t97054, uint32_t(2)); }); !truthy(t97055) ? t97055 : Value((equal(z_44887, Value(900.0)) || equal(z_44887, Value(1800.0)))); }))) {
(void)f120(K_44885, n3_44886, z_44887, i0_44888, N8_44889, x02_44890, dx_44891, SP_44892, Y_44893, made(SHAPE(1160), {Value(function(w6629, "share", 2, {sd_44894, K_44885}, 2)), Value((equal(z_44887, Value(900.0)) ? 66.0 : 54.0)), listed({Value(112.0), Value(106.0), Value(104.0)}), Value(4.0), Value(12.0), Value(5.0)}));
}
return undefined;
}
// function 16182
Value w6757(const Call& c) { (void)c;   const Value h4_45573 = c.fn->held_()[0];  Value s2_45574 = c[0]; 
Value l_45575 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.01)), Value(0.2)})}); double n3_45576 = 17.0; Value L2_45577 = Value(array()); Value R3_45578 = Value(array());
{ double i_45579 = 0.0;
for (; (i_45579 <= n3_45576); (i_45579 = (i_45579 + 1.0))) {
{
double y_45580 = (0.2 + ((0.8 * i_45579) / n3_45576)); double w_45581 = (0.21 * Jpow(std::sin((M_PI * (0.12 + ((0.88 * i_45579) / n3_45576)))), 0.8));
(void)({ const Value t98694 = L2_45577; ({ const Value t98695[] = {listed({Value(((-w_45581) * (0.8 + (0.3 * num(({ const Value t98696[] = {s2_45574, Value(i_45579)}; call(h4_45573, undefined, t98696, uint32_t(2)); })))))), Value((y_45580 - (0.02 * num(({ const Value t98697[] = {s2_45574, Value(i_45579), Value(5.0)}; call(h4_45573, undefined, t98697, uint32_t(3)); })))))})}; invoke(t98694, NM(5), SITE(64467), t98695, uint32_t(1)); }); });
(void)({ const Value t98698 = R3_45578; ({ const Value t98699[] = {listed({Value((w_45581 * (0.8 + (0.3 * num(({ const Value t98700[] = {s2_45574, Value(i_45579), Value(2.0)}; call(h4_45573, undefined, t98700, uint32_t(3)); })))))), Value((y_45580 - (0.03 * num(({ const Value t98701[] = {s2_45574, Value(i_45579), Value(6.0)}; call(h4_45573, undefined, t98701, uint32_t(3)); })))))})}; invoke(t98698, NM(942), SITE(64468), t98699, uint32_t(1)); }); });
}
} }
return ({ Arr* t98702 = array(5); spread(t98702, l_45575); spread(t98702, L2_45577); spread(t98702, R3_45578); t98702->push(listed({Value(0.01), Value(0.2)})); t98702->push(listed({Value(0.012), Value(0.0)})); Value{t98702}; });
}
// box 17770
Value w6808(const Call& c) { (void)c;     Value c2_45697 = c[0]; Value a2_45698 = c[1]; Value b_45699 = c[2]; Value y_45700 = c[3]; 
(void)({ const Value t98854 = c2_45697; ({ const Value t98855[] = {a2_45698, add(y_45700, Value(0.1))}; invoke(t98854, NM(139), SITE(64541), t98855, uint32_t(2)); }); });
(void)({ const Value t98856 = c2_45697; ({ const Value t98857[] = {a2_45698, add(y_45700, Value(0.38)), add(a2_45698, Value(0.2)), add(y_45700, Value(0.4))}; invoke(t98856, NM(322), SITE(64542), t98857, uint32_t(4)); }); });
(void)({ const Value t98858 = c2_45697; ({ const Value t98859[] = {Value((num(b_45699) - 0.3)), add(y_45700, Value(0.4))}; invoke(t98858, NM(138), SITE(64543), t98859, uint32_t(2)); }); });
(void)({ const Value t98860 = c2_45697; ({ const Value t98861[] = {add(b_45699, Value(0.2)), add(y_45700, Value(0.34)), add(b_45699, Value(0.3)), add(y_45700, Value(0.1))}; invoke(t98860, NM(322), SITE(64544), t98861, uint32_t(4)); }); });
(void)({ const Value t98862 = c2_45697; invoke(t98862, NM(137), SITE(64545), nullptr, uint32_t(0)); });
return Value(true);
}
// function 19107
Value w6894(const Call& c) { (void)c;   const Value used_46044 = c.fn->held_()[0];  Value i_46047 = c[0]; 
return Value(!truthy(({ const Value t99883 = used_46044; ({ const Value t99884[] = {i_46047}; invoke(t99883, NM(10), SITE(65580), t99884, uint32_t(1)); }); })));
}
// same 19312
Value w6915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_46155 = c[0]; Value b_46156 = c[1]; Value limit_46157 = c[2]; 
{ Value x_46158 = a2_46155;
for (; less(x_46158, b_46156, 0); (void)(x_46158 = add(x_46158, Value(40.0)))) {
if (!equal(get(({ const Value t100137 = get(get(self, NM(798), SITE(65882)), NM(1204), SITE(65883)); ({ const Value t100138[] = {x_46158}; invoke(t100137, NM(6), SITE(65884), t100138, uint32_t(1)); }); }), NM(443), SITE(65885)), limit_46157)) {
return Value(false);
}
} }
return Value(true);
}
// back 19445
Value w6928(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M6_46238 = c[0]; Value tm_46239 = c[1]; 
if (equal(M6_46238, get(self, NM(798), SITE(66067)))) {
{
(void)({ const Value t100323 = made(SHAPE(1206), {Value(0.0), Value(true), Value((less(tm_46239, Value(2.2), 0) && less(get(M6_46238, NM(892), SITE(66068)), Value(0.4), 1)))}); set(self, NM(2545), t100323, SITE(66069)); t100323; });
if ((less(get(M6_46238, NM(892), SITE(66070)), Value(0.5), 1) && !truthy(get(self, NM(2562), SITE(66071))))) {
{
(void)({ const bool t100324 = true; set(self, NM(2562), Value(t100324), SITE(66072)); t100324; });
({ const Value t100325 = get(self, NM(2147), SITE(66073)); const Value t100327 = get(t100325, NM(508), SITE(66074)); const double t100328 = (num(t100327) + 1.0); set(t100325, NM(508), Value(t100328), SITE(66075)); t100328; });
}
}
if (less(get(M6_46238, NM(892), SITE(66076)), Value(0.1), 0)) {
(void)({ const bool t100329 = false; set(self, NM(2562), Value(t100329), SITE(66077)); t100329; });
}
}
} else {
{
(void)({ const double t100330 = 0.0; set(M6_46238, NM(493), Value(t100330), SITE(66078)); t100330; });
(void)({ const double t100331 = 0.0; set(M6_46238, NM(2563), Value(t100331), SITE(66079)); t100331; });
(void)({ const double t100332 = 0.0; set(M6_46238, NM(1900), Value(t100332), SITE(66080)); t100332; });
(void)({ const double t100333 = 0.4; set(M6_46238, NM(2546), Value(t100333), SITE(66081)); t100333; });
(void)({ const bool t100334 = true; set(M6_46238, NM(991), Value(t100334), SITE(66082)); t100334; });
}
}
return undefined;
}
// strip 20001
Value w6986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t0_46514 = c[0]; Value t1_46515 = c[1]; Value o_46516 = c[2]; 
Value a2_46517 = get(self, NM(1405), SITE(66714)); Value i_46518 = ({ const Value t100974[] = {Value(Jround((num(t0_46514) / G.STEP2_639))), Value(0.0), Value(G.SEE_640)}; call(G.clamp_25, undefined, t100974, uint32_t(3)); }); Value j_46519 = ({ const Value t100975[] = {Value(std::ceil((num(t1_46515) / G.STEP2_639))), i_46518, Value(G.SEE_640)}; call(G.clamp_25, undefined, t100975, uint32_t(3)); });
double lo_46520 = 99.0; double hi_46521 = (-99.0);
{ Value k_46526 = i_46518;
for (; less(k_46526, j_46519, 2); (k_46526 = Value((num(k_46526) + 1.0)))) {
{
(void)(lo_46520 = ({ double t100977 = lo_46520; Jmin(t100977, num(element(a2_46517, k_46526))); }));
(void)(hi_46521 = ({ double t100978 = hi_46521; Jmax(t100978, num(element(a2_46517, k_46526))); }));
}
} }
if (truthy(({ const Value t100980 = ({ const Value t100979 = o_46516; !truthy(t100979) ? t100979 : Value(less(get(o_46516, NM(85), SITE(66715)), Value(0.0), 1)); }); !truthy(t100980) ? t100980 : Value(less(t0_46514, Value(1.2), 0)); }))) {
{
Value g_46527 = ({ const Value t100981 = self; ({ const Value t100982[] = {get(self, NM(493), SITE(66716))}; invoke(t100981, NM(33), SITE(66717), t100982, uint32_t(1)); }); });
(void)(lo_46520 = ({ double t100983 = lo_46520; Jmin(Jmin(t100983, num(g_46527)), Jmax(num(element(a2_46517, 0.0)), num(g_46527))); }));
(void)(hi_46521 = ({ double t100984 = hi_46521; Jmax(Jmax(t100984, num(g_46527)), Jmin(num(element(a2_46517, 0.0)), num(g_46527))); }));
}
}
Value h4_46522 = ({ const Value t100985[] = {get(self, NM(798), SITE(66718))}; call(G.halfOf_635, undefined, t100985, uint32_t(1)); }); Value q2_46523 = get(get(self, NM(798), SITE(66719)), NM(442), SITE(66720)); Value z_46524 = ({ const Value t100986 = get(get(self, NM(798), SITE(66721)), NM(32), SITE(66722)); ({ const Value t100987[] = {(truthy(o_46516) ? get(o_46516, NM(81), SITE(66723)) : get(get(self, NM(798), SITE(66724)), NM(81), SITE(66725)))}; invoke(t100986, NM(87), SITE(66726), t100987, uint32_t(1)); }); }); double e_46525 = (truthy(({ const Value t100994 = ({ const Value t100992 = o_46516; !truthy(t100992) ? t100992 : Value(!equal(get(self, NM(107), SITE(66731)), null)); }); !truthy(t100994) ? t100994 : Value(({ double t100993 = lo_46520; (t100993 > (num(get(q2_46523, NM(86), SITE(66732))) - 0.5)); })); })) ? ({ Value t100991 = ({ double t100990 = ({ double t100989 = G.LANE_32; (t100989 * ({ Value t100988 = get(z_46524, NM(86), SITE(66727)); (num(t100988) - num(get(q2_46523, NM(86), SITE(66728)))); })); }); add(Value(t100990), get(z_46524, NM(1128), SITE(66729))); }); (num(t100991) - num(get(q2_46523, NM(1128), SITE(66730)))); }) : 0.0);
return made(SHAPE(1218), {Value(((({ double t100996 = G.OURS_33; (t100996 + ({ double t100995 = G.LANE_32; (t100995 * lo_46520); })); }) - num(h4_46522)) + e_46525)), add(add(Value(({ double t100998 = G.OURS_33; (t100998 + ({ double t100997 = G.LANE_32; (t100997 * hi_46521); })); })), h4_46522), Value(e_46525)), t1_46515});
}
// rnd 20470
Value w7015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t101720[] = {get(get(self, NM(32), SITE(67490)), NM(72), SITE(67491)), Value(910.0), Value(({ const Value t101721 = self; const Value t101723 = get(t101721, NM(86), SITE(67492)); const double t101724 = (num(t101723) + 1.0); set(t101721, NM(86), Value(t101724), SITE(67493)); t101724; }))}; call(G.hash_29, undefined, t101720, uint32_t(3)); });
}
// halt 20731
Value w7039(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46867 = c[0]; 
Value r_46868 = null;
for (Walk t102130(get(self, NM(2547), SITE(67983))); t102130.next();) { Value h4_46869 = t102130.now();
if (truthy(get(h4_46869, NM(233), SITE(67984)))) {
{
double d_46870 = ({ double t102132 = (({ double t102131 = (num(get(h4_46869, NM(81), SITE(67985))) - num(s2_46867)); (t102131 - num(get(h4_46869, NM(314), SITE(67986)))); }) - 7.5); (t102132 - (num(get(self, NM(11), SITE(67987))) / 2.0)); });
if ((((d_46870 > (-1.0)) && (!truthy(r_46868) || less(Value(d_46870), get(r_46868, NM(755), SITE(67988)), 0))) && !({ Value t102133 = get(self, NM(2601), SITE(67989)); equal(t102133, get(h4_46869, NM(81), SITE(67990))); }))) {
(void)(r_46868 = made(SHAPE(1225), {Value(d_46870), Value(0.0), get(h4_46869, NM(81), SITE(67991))}));
}
}
}
}
if ((!truthy(r_46868) || less(get(r_46868, NM(755), SITE(67992)), Value(260.0), 1))) {
return null;
}
for (Walk t102134(get(self, NM(156), SITE(67993))); t102134.next();) { Value o_46871 = t102134.now();
if (((less(get(o_46871, NM(85), SITE(67994)), Value(0.0), 1) && !truthy(get(o_46871, NM(497), SITE(67995)))) && (std::fabs(({ Value t102135 = get(o_46871, NM(6), SITE(67996)); (num(t102135) - Jmax(0.0, num(get(self, NM(892), SITE(67997))))); })) < 0.5))) {
{
double d_46872 = (({ double t102137 = (num(get(o_46871, NM(81), SITE(67998))) - num(s2_46867)); (t102137 - (num(({ Value t102136 = get(o_46871, NM(11), SITE(67999)); add(t102136, get(self, NM(11), SITE(68000))); })) / 2.0)); }) - 2.5);
if ((((d_46872 > (-1.0)) && less(Value(d_46872), get(r_46868, NM(755), SITE(68001)), 0)) && ({ Value t102138 = get(o_46871, NM(81), SITE(68002)); less(t102138, get(r_46868, NM(81), SITE(68003)), 0); }))) {
(void)(r_46868 = made(SHAPE(1225), {Value(d_46872), Value((less(get(o_46871, NM(141), SITE(68005)), Value(1.0), 0) ? 0.0 : (num(get(o_46871, NM(141), SITE(68004))) * 0.6))), get(r_46868, NM(81), SITE(68006))}));
}
}
}
}
return r_46868;
}
// clear 21228
Value w7049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47068 = c[0]; Value v_47069 = c[1]; 
Value l_47070 = get(self, NM(156), SITE(69035));
{ double i_47071 = (num(lengthOf(l_47070, SITE(69036))) - 1.0);
for (; (i_47071 >= 0.0); (i_47071 = (i_47071 - 1.0))) {
{
Value o_47072 = element(l_47070, i_47071); double d_47073 = (num(get(o_47072, NM(81), SITE(69037))) - num(s2_47068));
if (truthy(({ const Value t102915 = ({ const Value t102914 = ({ const bool t102913 = less(get(o_47072, NM(85), SITE(69038)), Value(0.0), 0); t102913 ? Value(t102913) : get(o_47072, NM(497), SITE(69039)); }); truthy(t102914) ? t102914 : Value(less(get(o_47072, NM(6), SITE(69040)), Value(0.4), 0)); }); truthy(t102915) ? t102915 : get(o_47072, NM(499), SITE(69041)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(522), SITE(69042)), NM(171), SITE(69043))) && (d_47073 > (G.SIGHT_646 + 20.0))) && less(v_47069, add(get(o_47072, NM(141), SITE(69044)), Value(2.0)), 1)) && ((d_47073 / (num(v_47069) - num(get(o_47072, NM(141), SITE(69045))))) < 6.0))) {
{
for (Walk t102916(l_47070); t102916.next();) { Value q2_47074 = t102916.now();
if (((((!equal(q2_47074, o_47072) && less(get(q2_47074, NM(85), SITE(69046)), Value(0.0), 1)) && less(get(q2_47074, NM(6), SITE(69047)), Value(0.5), 0)) && !truthy(get(q2_47074, NM(497), SITE(69048)))) && ({ double t102920 = std::fabs(({ Value t102917 = get(q2_47074, NM(81), SITE(69049)); (num(t102917) - num(get(o_47072, NM(81), SITE(69050)))); })); (t102920 < ({ double t102919 = ((num(({ Value t102918 = get(q2_47074, NM(11), SITE(69051)); add(t102918, get(o_47072, NM(11), SITE(69052))); })) / 2.0) + 12.0); (t102919 + ((num(v_47069) - num(get(o_47072, NM(141), SITE(69053)))) * 0.5)); })); }))) {
{
(void)({ const Value t102921 = l_47070; ({ const Value t102922[] = {Value(i_47071), Value(1.0)}; invoke(t102921, NM(284), SITE(69054), t102922, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t102923(l_47070); t102923.next();) { Value o_47075 = t102923.now();
{
(void)({ const double t102924 = 0.0; set(o_47075, NM(5), Value(t102924), SITE(69055)); t102924; });
if (truthy(({ const Value t102926 = ({ const bool t102925 = less(get(o_47075, NM(85), SITE(69056)), Value(0.0), 0); t102925 ? Value(t102925) : get(o_47075, NM(497), SITE(69057)); }); truthy(t102926) ? t102926 : Value(less(get(o_47075, NM(6), SITE(69058)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(892), SITE(69059)), Value(0.6), 1) || less(get(self, NM(2322), SITE(69060)), Value(7.0), 1))) {
{
if ((((less(get(o_47075, NM(81), SITE(69061)), s2_47068, 1) && less(get(self, NM(892), SITE(69062)), Value(0.6), 1)) && less(v_47069, get(o_47075, NM(141), SITE(69063)), 1)) && (({ double t102927 = (num(get(o_47075, NM(81), SITE(69064))) - num(s2_47068)); (t102927 / (num(v_47069) - num(get(o_47075, NM(141), SITE(69065))))); }) < 6.0))) {
(void)({ const double t102928 = 5.0; set(o_47075, NM(5), Value(t102928), SITE(69066)); t102928; });
}
continue;
}
}
double d_47076 = (num(get(o_47075, NM(81), SITE(69067))) - num(s2_47068));
if ((((d_47076 > 0.0) && less(v_47069, get(o_47075, NM(141), SITE(69068)), 1)) && ((d_47076 / (num(v_47069) - num(get(o_47075, NM(141), SITE(69069))))) < 6.0))) {
(void)({ const double t102929 = 5.0; set(o_47075, NM(5), Value(t102929), SITE(69070)); t102929; });
} else {
if (((std::fabs(d_47076) < ((num(({ Value t102930 = get(o_47075, NM(11), SITE(69071)); add(t102930, get(self, NM(11), SITE(69072))); })) / 2.0) + 9.0)) && ({ Value t102931 = get(o_47075, NM(2408), SITE(69073)); equal(t102931, ({ 0.0; undefined; })); }))) {
(void)({ const double t102935 = (((((d_47076 > 0.0) || ({ Value t102932 = get(o_47075, NM(141), SITE(69074)); less(t102932, add(v_47069, Value(4.0)), 1); })) && ({ Value t102933 = get(o_47075, NM(565), SITE(69075)); less(t102933, add(v_47069, Value(3.0)), 1); })) && ({ Value t102934 = get(o_47075, NM(2169), SITE(69076)); less(t102934, Value((num(v_47069) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_47075, NM(5), Value(t102935), SITE(69077)); t102935; });
}
}
}
}
return undefined;
}
// mid2 21634
Value w7060(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47125 = c[0]; Value b_47126 = c[1]; Value u_47127 = c[2]; 
return listed({({ const Value t102991[] = {element(a2_47125, 0.0), element(b_47126, 0.0), u_47127}; call(G.mix3_677, undefined, t102991, uint32_t(3)); }), ({ const Value t102992[] = {element(a2_47125, 1.0), element(b_47126, 1.0), u_47127}; call(G.mix3_677, undefined, t102992, uint32_t(3)); })});
}
// pee 21717
Value w7100(const Call& c) { Globals& G = *now_; (void)c;     Value t_47181 = c[0]; 
return made(SHAPE(1233), {Value((-0.05)), listed({Value(0.15), Value((-0.44))}), listed({Value(0.14), Value((-0.46))}), Value((0.12 + (0.3 * num(({ const Value t103079[] = {t_47181, Value(7.0), Value(1.2)}; call(G.tog_679, undefined, t103079, uint32_t(3)); })))))});
}
// runs 25801
Value w7266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_47652 = c[0]; Value b_47653 = c[1]; Value side7_47654 = c[2]; 
Value w_47655 = get(self, NM(32), SITE(69494)); Value cut3_47656 = Value(array()); Value cap3_47657 = Value(function(w7267, "cap3", 2, {side7_47654, self}, 2));
for (Walk t103876(({ const Value t103878 = self; ({ const Value t103879[] = {a2_47652, b_47653, side7_47654}; invoke(t103878, NM(1037), SITE(69495), t103879, uint32_t(3)); }); })); t103876.next();) { const Value t103877 = listOf(t103876.now()); Value x02_47660 = element(t103877, 0.0); Value x12_47661 = element(t103877, 1.0);
{ Value x_47662 = x02_47660;
for (; less(x_47662, x12_47661, 0); ) {
{
Value R3_47663 = ({ Value t103883 = get(get(w_47655, NM(62), SITE(69496)), NM(365), SITE(69497)); element(t103883, get(({ const Value t103881 = w_47655; ({ const Value t103882[] = {add(x_47662, Value(10.0))}; invoke(t103881, NM(64), SITE(69498), t103882, uint32_t(1)); }); }), NM(67), SITE(69499))); }); Value e_47664 = (truthy(get(R3_47663, NM(405), SITE(69500))) ? Value(Jmin(num(x12_47661), ((std::floor((num(add(x_47662, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_47661); Value k_47665 = (truthy(get(R3_47663, NM(405), SITE(69502))) ? ({ const Value t103884[] = {get(w_47655, NM(72), SITE(69501)), Value(646.0), Value(std::floor((num(add(x_47662, Value(10.0))) / 2600.0)))}; call(G.hash_29, undefined, t103884, uint32_t(3)); }) : Value(0.0)); Value A3_47666 = x_47662; Value B8_47667 = e_47664; Value l_47668 = ({ const bool t103886 = equal(x_47662, x02_47660); !t103886 ? Value(t103886) : ({ const Value t103885[] = {x_47662, Value((-6.0))}; call(cap3_47657, undefined, t103885, uint32_t(2)); }); }); Value r_47669 = ({ const bool t103888 = equal(e_47664, x12_47661); !t103888 ? Value(t103888) : ({ const Value t103887[] = {e_47664, Value(6.0)}; call(cap3_47657, undefined, t103887, uint32_t(2)); }); });
(void)({ const Value t103889 = cut3_47656; ({ const Value t103890[] = {made(SHAPE(1278), {A3_47666, B8_47667, Value((less(k_47665, Value(0.4), 0) ? 0.0 : (less(k_47665, Value(0.7), 0) ? 1.0 : 2.0))), Value(function(w7268, "up", 1, {l_47668, A3_47666, r_47669, B8_47667}, 2))})}; invoke(t103889, NM(5), SITE(69503), t103890, uint32_t(1)); }); });
(void)(x_47662 = e_47664);
}
} }
}
return cut3_47656;
}
// cap3 25802
Value w7267(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side7_47654 = c.fn->held_()[0];  Value X_47658 = c[0]; Value d_47659 = c[1]; 
return Value((!truthy(({ const Value t103891 = self; ({ const Value t103892[] = {Value(std::floor(({ Value t103893 = add(X_47658, d_47659); (num(t103893) / G.STEP3_789); }))), side7_47654}; invoke(t103891, NM(171), SITE(69504), t103892, uint32_t(2)); }); })) && !equal(({ const Value t103894 = self; ({ const Value t103895[] = {add(X_47658, d_47659), side7_47654}; invoke(t103894, NM(356), SITE(69505), t103895, uint32_t(2)); }); }), TX(41))));
}
// h4 25877
Value f7280(double e_47722, double i_47723, Value w_47719, Value side7_47717, Value town2_47718, Value n3_47716) { Globals& G = *now_; if (missing(i_47723)) i_47723 = 0.0; 
return ({ const Value t104075[] = {get(w_47719, NM(72), SITE(69635)), Value(({ double t104076 = ((1300.0 + e_47722) + (less(side7_47717, Value(0.0), 1) ? 40.0 : 0.0)); (t104076 + (truthy(town2_47718) ? 80.0 : 0.0)); })), n3_47716, Value(i_47723)}; call(G.hash_29, undefined, t104075, uint32_t(4)); });
}
// constructor 26068
Value w7305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t104203 = get(G.STOP_527, NM(820), SITE(69713)); set(self, NM(818), t104203, SITE(69714)); t104203; });
(void)({ const double t104204 = 0.0; set(self, NM(819), Value(t104204), SITE(69715)); t104204; });
(void)({ const Value t104205 = TX(6199); set(self, NM(493), t104205, SITE(69716)); t104205; });
(void)({ const double t104206 = 0.0; set(self, NM(1205), Value(t104206), SITE(69717)); t104206; });
(void)({ const double t104207 = 0.0; set(self, NM(100), Value(t104207), SITE(69718)); t104207; });
return self;
}
// function 26233
Value w7338(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_47882 = c[0]; 
return Value(!truthy(({ const Value t104382 = ({ const Value t104381 = get(self, NM(839), SITE(69898)); invoke(t104381, NM(232), SITE(69899), nullptr, uint32_t(0)); }); ({ const Value t104383[] = {Value(function(w7339, "", 1, {q2_47882}, 2))}; invoke(t104382, NM(8), SITE(69900), t104383, uint32_t(1)); }); })));
}
// shop 27014
Value w7370(const Call& c) { Globals& G = *now_; (void)c;     Value K_48001 = c[0]; Value i_48002 = c[1]; Value B8_48003 = c[2]; Value T4_48004 = c[3]; 
(void)({ const Value t104926 = B8_48003; ({ const Value t104927[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t104928 = T4_48004; ({ const Value t104929[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t104928, NM(601), SITE(70290), t104929, uint32_t(1)); }); })}; invoke(t104926, NM(227), SITE(70291), t104927, uint32_t(5)); }); });
(void)({ const Value t104930 = B8_48003; ({ const Value t104931[] = {Value((-9.4)), Value(3.9), Value(23.8), Value(0.8), ({ const Value t104932 = T4_48004; ({ const Value t104933[] = {listed({Value(78.0), Value(84.0), Value(90.0)})}; invoke(t104932, NM(601), SITE(70292), t104933, uint32_t(1)); }); })}; invoke(t104930, NM(227), SITE(70293), t104931, uint32_t(5)); }); });
(void)({ const Value t104934 = T4_48004; ({ const Value t104935[] = {B8_48003}; invoke(t104934, NM(392), SITE(70294), t104935, uint32_t(1)); }); });
(void)({ const Value t104936 = B8_48003; ({ const Value t104937[] = {TX(6222), Value((-8.0)), Value(4.06), Value(0.56), ({ const Value t104938 = K_48001; ({ const Value t104939[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.92)}; invoke(t104938, NM(188), SITE(70295), t104939, uint32_t(2)); }); })}; invoke(t104936, NM(60), SITE(70296), t104937, uint32_t(5)); }); });
(void)({ const Value t104940[] = {B8_48003, T4_48004, listed({listed({TX(4427), Value((-8.8))}), listed({TX(621), Value(5.1)}), listed({TX(911), Value(7.95)}), listed({TX(6220), Value(8.6)}), listed({TX(6221), Value(12.9)})})}; call(G.front_877, undefined, t104940, uint32_t(3)); });
return undefined;
}
// shop 27043
Value w7375(const Call& c) { (void)c;     Value K_48019 = c[0]; Value i_48020 = c[1]; Value B8_48021 = c[2]; Value T4_48022 = c[3]; 
(void)({ const Value t105000 = B8_48021; ({ const Value t105001[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t105002 = T4_48022; ({ const Value t105003[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t105002, NM(601), SITE(70325), t105003, uint32_t(1)); }); })}; invoke(t105000, NM(227), SITE(70326), t105001, uint32_t(5)); }); });
(void)({ const Value t105004 = B8_48021; ({ const Value t105005[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t105006 = T4_48022; ({ const Value t105007[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t105006, NM(601), SITE(70327), t105007, uint32_t(1)); }); })}; invoke(t105004, NM(227), SITE(70328), t105005, uint32_t(5)); }); });
(void)({ const Value t105008 = T4_48022; ({ const Value t105009[] = {B8_48021}; invoke(t105008, NM(392), SITE(70329), t105009, uint32_t(1)); }); });
(void)({ const Value t105010 = B8_48021; ({ const Value t105011[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t105012 = T4_48022; ({ const Value t105013[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t105012, NM(601), SITE(70330), t105013, uint32_t(1)); }); })}; invoke(t105010, NM(242), SITE(70331), t105011, uint32_t(2)); }); });
for (Walk t105014(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t105014.next();) { Value x_48023 = t105014.now();
(void)({ const Value t105015 = B8_48021; ({ const Value t105016[] = {Value((num(x_48023) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t105017 = T4_48022; ({ const Value t105018[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t105017, NM(601), SITE(70332), t105018, uint32_t(1)); }); })}; invoke(t105015, NM(227), SITE(70333), t105016, uint32_t(5)); }); });
}
(void)({ const Value t105019 = B8_48021; ({ const Value t105020[] = {TX(6225), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t105021 = K_48019; ({ const Value t105022[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t105021, NM(188), SITE(70334), t105022, uint32_t(2)); }); }), Value(700.0)}; invoke(t105019, NM(60), SITE(70335), t105020, uint32_t(6)); }); });
(void)({ const Value t105023 = B8_48021; ({ const Value t105024[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t105025 = T4_48022; ({ const Value t105026[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t105025, NM(601), SITE(70336), t105026, uint32_t(1)); }); })}; invoke(t105023, NM(227), SITE(70337), t105024, uint32_t(5)); }); });
return undefined;
}
// function 27397
Value w7418(const Call& c) { Globals& G = *now_; (void)c;   const Value i_48207 = c.fn->held_()[0]; const Value K_48206 = c.fn->held_()[1];  Value g_48208 = c[0]; 
Value z_48209 = ({ const Value t105728[] = {Value(({ Value t105729 = get(g_48208, NM(81), SITE(71122)); (num(t105729) - num(get(i_48207, NM(81), SITE(71123)))); })), get(g_48208, NM(820), SITE(71124))}; call(G.laneZ_871, undefined, t105728, uint32_t(2)); }); double k_48210 = std::cos(num(({ const Value t105730 = get(g_48208, NM(819), SITE(71125)); truthy(t105730) ? t105730 : Value(0.0); })));
(void)({ const double t105735 = ({ Value t105734 = ({ const Value t105731[] = {Value(((20.0 - std::fabs(({ Value t105732 = get(g_48208, NM(81), SITE(71126)); (num(t105732) - num(get(i_48207, NM(81), SITE(71127)))); }))) / 6.0))}; call(G.clamp_25, undefined, t105731, uint32_t(1)); }); (num(t105734) * num(({ const Value t105733[] = {Value(((num(get(g_48208, NM(820), SITE(71128))) - 3.0) / 5.0))}; call(G.clamp_25, undefined, t105733, uint32_t(1)); }))); }); set(g_48208, NM(280), Value(t105735), SITE(71129)); t105735; });
Value ride4_48211 = ((k_48210 > 0.998) ? Value(function(w7419, "", 0, {K_48206, g_48208, z_48209}, 2)) : Value(function(w7420, "", 0, {K_48206, g_48208, z_48209, Value(k_48210)}, 2)));
return listed({z_48209, (truthy(get(g_48208, NM(2621), SITE(71130))) ? Value(function(w7421, "", 0, {K_48206, g_48208, z_48209}, 2)) : ride4_48211)});
}
// function 30487
Value w7477(const Call& c) { (void)c;     Value a2_48380 = c[0]; 
(void)({ const Value t106492 = ({ const Value t106491 = TX(1149); set(a2_48380, NM(84), t106491, SITE(71684)); t106491; }); set(a2_48380, NM(433), t106492, SITE(71685)); t106492; });
return undefined;
}
// function 31916
static Sleeper g7495(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48420 = c[0]; 
Value a2_48421 = ({ const Value t106592 = S37_48420; ({ const Value t106593[] = {({ const Value t106594 = S37_48420; ({ const Value t106595[] = {TX(653), TX(867), TX(695), TX(660), TX(16)}; invoke(t106594, NM(887), SITE(71764), t106595, uint32_t(5)); }); })}; invoke(t106592, NM(888), SITE(71765), t106593, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t106596 = a2_48421; ({ const Value t106597[] = {get(S37_48420, NM(0), SITE(71766)), get(S37_48420, NM(74), SITE(71767))}; invoke(t106596, NM(886), SITE(71768), t106597, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106598[] = {S37_48420, a2_48421, ({ const Value t106599 = S37_48420; ({ const Value t106600[] = {Value(18.0), Value(40.0)}; invoke(t106599, NM(86), SITE(71769), t106600, uint32_t(2)); }); })}; call(G.smoker_5368, undefined, t106598, uint32_t(3)); })});
(void)(co_await Each{({ const Value t106601 = a2_48421; invoke(t106601, NM(892), SITE(71770), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7495(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7495(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31943
static Sleeper g7497(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48426 = c[0]; 
Value a2_48427 = ({ const Value t106636 = S37_48426; ({ const Value t106637[] = {TX(888), TX(668)}; invoke(t106636, NM(888), SITE(71794), t106637, uint32_t(2)); }); });
(void)({ const Value t106638 = TX(609); set(a2_48427, NM(10), t106638, SITE(71795)); t106638; });
{ double i_48428 = 0.0;
for (; (i_48428 < 7.0); (i_48428 = (i_48428 + 1.0))) {
{
(void)(co_await Each{({ const Value t106640 = a2_48427; ({ const Value t106641[] = {({ Value t106644 = get(S37_48426, NM(0), SITE(71796)); add(t106644, ({ const Value t106642 = S37_48426; ({ const Value t106643[] = {Value((-3.0)), Value(3.0)}; invoke(t106642, NM(86), SITE(71797), t106643, uint32_t(2)); }); })); }), get(S37_48426, NM(74), SITE(71798)), made(SHAPE(169), {Value(0.7)})}; invoke(t106640, NM(886), SITE(71799), t106641, uint32_t(3)); }); })});
if (truthy(({ const Value t106645 = S37_48426; ({ const Value t106646[] = {Value(0.5)}; invoke(t106645, NM(571), SITE(71800), t106646, uint32_t(1)); }); }))) {
(void)({ const Value t106647 = S37_48426; ({ const Value t106648[] = {TX(610), Value((-26.0)), a2_48427}; invoke(t106647, NM(870), SITE(71801), t106648, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t106649 = a2_48427; ({ const Value t106650[] = {TX(610), ({ const Value t106651 = S37_48426; ({ const Value t106652[] = {Value(3.0), Value(7.0)}; invoke(t106651, NM(86), SITE(71802), t106652, uint32_t(2)); }); })}; invoke(t106649, NM(890), SITE(71803), t106650, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t106653 = a2_48427; ({ const Value t106654[] = {TX(663), Value(3.0)}; invoke(t106653, NM(890), SITE(71804), t106654, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106655 = a2_48427; invoke(t106655, NM(420), SITE(71805), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7497(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7497(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32040
static Sleeper g7505(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48452 = c[0]; 
Value o_48453 = ({ const Value t106815 = S37_48452; ({ const Value t106816[] = {TX(665), ({ const Value t106817 = S37_48452; ({ const Value t106818[] = {TX(35), TX(32)}; invoke(t106817, NM(887), SITE(71928), t106818, uint32_t(2)); }); })}; invoke(t106815, NM(888), SITE(71929), t106816, uint32_t(2)); }); }); Value d_48454 = ({ const Value t106819 = S37_48452; ({ const Value t106820[] = {({ const Value t106821[] = {S37_48452}; call(G.breed_941, undefined, t106821, uint32_t(1)); }), o_48453}; invoke(t106819, NM(889), SITE(71930), t106820, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106822 = o_48453; ({ const Value t106823[] = {Value(({ Value t106824 = get(S37_48452, NM(0), SITE(71931)); (num(t106824) - num(get(o_48453, NM(85), SITE(71932)))); })), get(S37_48452, NM(74), SITE(71933))}; invoke(t106822, NM(886), SITE(71934), t106823, uint32_t(2)); }); })});
(void)({ const Value t106827 = ({ const Value t106825 = S37_48452; ({ const Value t106826[] = {TX(46), TX(47), TX(743)}; invoke(t106825, NM(887), SITE(71935), t106826, uint32_t(3)); }); }); set(o_48453, NM(84), t106827, SITE(71936)); t106827; });
(void)({ const Value t106828 = (equal(get(o_48453, NM(84), SITE(71937)), TX(46)) ? TX(46) : ({ 0.0; undefined; })); set(o_48453, NM(10), t106828, SITE(71938)); t106828; });
(void)(co_await Each{({ const Value t106829[] = {S37_48452, d_48454, ({ const Value t106830 = S37_48452; ({ const Value t106831[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t106830, NM(887), SITE(71939), t106831, uint32_t(3)); }); })}; call(G.sniff_5364, undefined, t106829, uint32_t(3)); })});
(void)(co_await Each{({ const Value t106832[] = {S37_48452, d_48454}; call(G.pee_5365, undefined, t106832, uint32_t(2)); })});
if (truthy(({ const Value t106833 = S37_48452; ({ const Value t106834[] = {Value(0.3)}; invoke(t106833, NM(571), SITE(71940), t106834, uint32_t(1)); }); }))) {
{
(void)({ const bool t106835 = true; set(d_48454, NM(891), Value(t106835), SITE(71941)); t106835; });
(void)(co_await Each{({ const Value t106836 = d_48454; ({ const Value t106837[] = {TX(48), Value(0.5)}; invoke(t106836, NM(890), SITE(71942), t106837, uint32_t(2)); }); })});
(void)({ const double t106838 = (-num(get(d_48454, NM(85), SITE(71943)))); set(d_48454, NM(85), Value(t106838), SITE(71944)); t106838; });
(void)({ const Value t106839 = S37_48452; ({ const Value t106840[] = {TX(1649), get(d_48454, NM(0), SITE(71945)), get(d_48454, NM(74), SITE(71946)), made(SHAPE(860), {Value(1.0)})}; invoke(t106839, NM(895), SITE(71947), t106840, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t106841 = S37_48452; ({ const Value t106842[] = {Value(1.2)}; invoke(t106841, NM(822), SITE(71948), t106842, uint32_t(1)); }); })});
(void)({ const bool t106843 = false; set(d_48454, NM(891), Value(t106843), SITE(71949)); t106843; });
}
}
(void)({ const Value t106844 = TX(48); set(o_48453, NM(84), t106844, SITE(71950)); t106844; });
(void)({ const Value t106845 = ({ 0.0; undefined; }); set(o_48453, NM(10), t106845, SITE(71951)); t106845; });
(void)(co_await Each{({ const Value t106846 = o_48453; ({ const Value t106847[] = {Value((equal(get(o_48453, NM(127), SITE(71952)), TX(35)) ? 1.0 : (-1.0)))}; invoke(t106846, NM(892), SITE(71953), t106847, uint32_t(1)); }); })});
co_return undefined;
}
Value w7505(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7505(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// do 33724
static Sleeper g7607(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value pose3_48770 = c[0]; Value t108806 = c[1]; if (t108806.undef()) t108806 = Value(2.0); Value secs_48771 = t108806; Value t108807 = c[2]; if (t108807.undef()) t108807 = Value(object()); Value o_48772 = t108807; 
if (truthy(({ const bool t108808 = !truthy(get(self, NM(404), SITE(73374))); !t108808 ? Value(t108808) : get(get(self, NM(839), SITE(73375)), NM(885), SITE(73376)); }))) {
{
if (truthy(({ const Value t108809 = G.NOAIR_984; ({ const Value t108810[] = {pose3_48770}; invoke(t108809, NM(10), SITE(73377), t108810, uint32_t(1)); }); }))) {
{
(void)(pose3_48770 = TX(47));
(void)(o_48772 = ({ Obj* t108811 = object(2); copyInto(t108811, o_48772); t108811->put(NM(10), ({ 0.0; undefined; })); Value{t108811}; }));
}
} else {
(void)(pose3_48770 = ({ const Value t108813 = ({ Value t108812 = G.SIP_985; element(t108812, pose3_48770); }); truthy(t108813) ? t108813 : pose3_48770; }));
}
}
}
const Value t108814 = o_48772; needObject(t108814); Value dir_48773 = get(t108814, NM(85), SITE(73378)); Value t108815 = get(t108814, NM(929), SITE(73379)); if (t108815.undef()) t108815 = Value(90.0); Value most_48774 = t108815; Value more7_48775 = restOf(t108814, {NM(85), NM(929)});
if ((equal(pose3_48770, TX(656)) && equal(get(o_48772, NM(10), SITE(73380)), TX(671)))) {
(void)({ const Value t108816 = get(self, NM(616), SITE(73381)); ({ const Value t108817[] = {TX(4131), Value((-30.0)), self, Value(0.8)}; invoke(t108816, NM(870), SITE(73382), t108817, uint32_t(4)); }); });
}
if (truthy(dir_48773)) {
(void)({ const Value t108818 = dir_48773; set(self, NM(85), t108818, SITE(73383)); t108818; });
}
if (({ Value t108819 = get(self, NM(84), SITE(73384)); !equal(t108819, pose3_48770); })) {
(void)({ const double t108820 = 0.0; set(self, NM(93), Value(t108820), SITE(73385)); t108820; });
}
(void)({ const Value t108821 = pose3_48770; set(self, NM(84), t108821, SITE(73386)); t108821; });
Value was_48776 = Value(object());
for (Keys t108822(more7_48775); t108822.next();) { Value k_48778 = t108822.now();
{
(void)({ const Value t108823 = element(self, k_48778); put(was_48776, k_48778, t108823); t108823; });
(void)({ const Value t108824 = element(more7_48775, k_48778); put(self, k_48778, t108824); t108824; });
}
}
Value t_48777 = Value(0.0);
while ((equal(Value(kindOf(secs_48771)), TX(96)) ? (!truthy(call(secs_48771, undefined, nullptr, uint32_t(0))) && less(t_48777, most_48774, 0)) : less(t_48777, secs_48771, 0))) {
(void)(t_48777 = ({ Value t108825 = t_48777; add(t108825, (co_await Rest{undefined})); }));
}
(void)({ const Value t108826 = global(NM(2), SITE(73387)); ({ const Value t108827[] = {self, was_48776}; invoke(t108826, NM(400), SITE(73388), t108827, uint32_t(2)); }); });
if (!truthy(get(o_48772, NM(882), SITE(73389)))) {
{
(void)({ const Value t108829 = ({ const Value t108828 = get(self, NM(433), SITE(73390)); truthy(t108828) ? t108828 : TX(48); }); set(self, NM(84), t108829, SITE(73391)); t108829; });
(void)({ const double t108830 = 0.0; set(self, NM(93), Value(t108830), SITE(73392)); t108830; });
}
}
co_return undefined;
}
Value w7607(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7607(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// who 33898
Value w7624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t108996 = c[0]; if (t108996.undef()) t108996 = TX(665); Value kind3_48835 = t108996; Value t108997 = c[1]; if (t108997.undef()) t108997 = Value(object()); Value o_48836 = t108997; 
Value N8_48837 = get(self, NM(907), SITE(73545)); Value P14_48838 = ({ Obj* t108998 = object(2); copyInto(t108998, G.CLOTH_982); copyInto(t108998, get(get(get(get(self, NM(839), SITE(73546)), NM(32), SITE(73547)), NM(62), SITE(73548)), NM(101), SITE(73549))); Value{t108998}; }); Value L2_48839 = get(N8_48837, NM(62), SITE(73550)); Value q2_48840 = Value(function(w7625, "q2", 1, {self}, 2)); bool warm14_48841 = less(get(N8_48837, NM(70), SITE(73551)), Value(21.0), 1); bool cold3_48842 = less(get(N8_48837, NM(70), SITE(73552)), Value(8.0), 0);
if (equal(kind3_48835, TX(665))) {
(void)(kind3_48835 = ({ const Value t108999 = self; ({ const Value t109000[] = {TX(653), TX(653), TX(867), TX(867), TX(16), TX(652), TX(699)}; invoke(t108999, NM(887), SITE(73553), t109000, uint32_t(7)); }); }));
}
Value she_48843 = ({ const Value t109004 = ({ const Value t109003 = ({ const Value t109001 = regex(TX(6254), ""); ({ const Value t109002[] = {kind3_48835}; invoke(t109001, NM(186), SITE(73554), t109002, uint32_t(1)); }); }); !truthy(t109003) ? t109003 : Value(!equal(kind3_48835, TX(660))); }); !truthy(t109004) ? t109004 : Value(!equal(kind3_48835, TX(740))); }); Value old2_48844 = ({ const Value t109005 = kind3_48835; ({ const Value t109006[] = {TX(16)}; invoke(t109005, NM(325), SITE(73555), t109006, uint32_t(1)); }); }); bool kid3_48845 = ((equal(kind3_48835, TX(925)) || equal(kind3_48835, TX(702))) || equal(kind3_48835, TX(1102)));
Value a2_48846 = made(SHAPE(1310), {({ const Value t109007[] = {(truthy(({ const bool t109012 = kid3_48845; t109012 ? Value(t109012) : ({ const bool t109011 = equal(L2_48839, TX(10)); !t109011 ? Value(t109011) : ({ const Value t109009 = self; ({ const Value t109010[] = {Value(0.5)}; invoke(t109009, NM(571), SITE(73558), t109010, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_983 : ({ const Value t109008 = get(P14_48838, NM(109), SITE(73556)); truthy(t109008) ? t109008 : get(G.CLOTH_982, NM(109), SITE(73557)); }))}; call(q2_48840, undefined, t109007, uint32_t(1)); }), ({ const Value t109013[] = {({ const Value t109014 = get(P14_48838, NM(103), SITE(73559)); truthy(t109014) ? t109014 : get(G.CLOTH_982, NM(103), SITE(73560)); })}; call(q2_48840, undefined, t109013, uint32_t(1)); }), (truthy(old2_48844) ? ({ const Value t109015 = self; ({ const Value t109016[] = {TX(50), TX(6255), TX(6256)}; invoke(t109015, NM(887), SITE(73561), t109016, uint32_t(3)); }); }) : ({ const Value t109017[] = {({ const Value t109018 = get(P14_48838, NM(104), SITE(73562)); truthy(t109018) ? t109018 : get(G.CLOTH_982, NM(104), SITE(73563)); })}; call(q2_48840, undefined, t109017, uint32_t(1)); })), ({ const Value t109019[] = {({ const Value t109020 = get(P14_48838, NM(105), SITE(73564)); truthy(t109020) ? t109020 : get(G.CLOTH_982, NM(105), SITE(73565)); })}; call(q2_48840, undefined, t109019, uint32_t(1)); }), ({ const Value t109021 = self; ({ const Value t109022[] = {TX(51), TX(52), TX(53)}; invoke(t109021, NM(887), SITE(73566), t109022, uint32_t(3)); }); })});
if ((warm14_48841 && !truthy(old2_48844))) {
{
(void)({ const double t109023 = 1.0; set(a2_48846, NM(112), Value(t109023), SITE(73567)); t109023; });
if (truthy(({ const Value t109024 = self; ({ const Value t109025[] = {Value((equal(L2_48839, TX(10)) ? 0.75 : ((equal(L2_48839, TX(12)) || equal(L2_48839, TX(19))) ? 0.45 : 0.3)))}; invoke(t109024, NM(571), SITE(73568), t109025, uint32_t(1)); }); }))) {
(void)({ const double t109026 = 1.0; set(a2_48846, NM(113), Value(t109026), SITE(73569)); t109026; });
}
}
}
if (cold3_48842) {
{
if (truthy(({ const Value t109027 = self; ({ const Value t109028[] = {Value(0.6)}; invoke(t109027, NM(571), SITE(73570), t109028, uint32_t(1)); }); }))) {
{
(void)({ const double t109029 = 3.0; set(a2_48846, NM(115), Value(t109029), SITE(73571)); t109029; });
(void)({ const Value t109031 = ({ const Value t109030[] = {G.BRIGHT2_983}; call(q2_48840, undefined, t109030, uint32_t(1)); }); set(a2_48846, NM(116), t109031, SITE(73572)); t109031; });
}
}
(void)({ const double t109032 = 0.25; set(a2_48846, NM(114), Value(t109032), SITE(73573)); t109032; });
}
}
if (truthy(she_48843)) {
{
(void)({ const double t109035 = 1.0; put(a2_48846, ({ const Value t109033 = self; ({ const Value t109034[] = {TX(54), TX(142), TX(56), TX(54)}; invoke(t109033, NM(887), SITE(73574), t109034, uint32_t(4)); }); }), Value(t109035)); t109035; });
if (truthy(({ const Value t109036 = self; ({ const Value t109037[] = {Value((equal(L2_48839, TX(57)) ? 0.7 : 0.35))}; invoke(t109036, NM(571), SITE(73575), t109037, uint32_t(1)); }); }))) {
{
(void)({ const Value t109040 = ({ const Value t109038 = self; ({ const Value t109039[] = {Value(0.55), Value(1.05)}; invoke(t109038, NM(86), SITE(73576), t109039, uint32_t(2)); }); }); set(a2_48846, NM(110), t109040, SITE(73577)); t109040; });
(void)({ const double t109041 = 0.0; set(a2_48846, NM(113), Value(t109041), SITE(73578)); t109041; });
(void)({ const Value t109044 = ({ const Value t109042[] = {((equal(L2_48839, TX(57)) || warm14_48841) ? G.BRIGHT2_983 : ({ const Value t109043 = get(P14_48838, NM(103), SITE(73579)); truthy(t109043) ? t109043 : get(G.CLOTH_982, NM(103), SITE(73580)); }))}; call(q2_48840, undefined, t109042, uint32_t(1)); }); set(a2_48846, NM(103), t109044, SITE(73581)); t109044; });
}
}
}
} else {
{
if (truthy(({ const Value t109048 = ({ const Value t109047 = ({ const Value t109045 = self; ({ const Value t109046[] = {Value(0.22)}; invoke(t109045, NM(571), SITE(73582), t109046, uint32_t(1)); }); }); !truthy(t109047) ? t109047 : Value(!kid3_48845); }); !truthy(t109048) ? t109048 : Value(!equal(kind3_48835, TX(699))); }))) {
(void)({ const double t109049 = 1.0; set(a2_48846, NM(111), Value(t109049), SITE(73583)); t109049; });
}
if (truthy(({ const Value t109052 = ({ const Value t109050 = self; ({ const Value t109051[] = {Value((truthy(old2_48844) ? 0.5 : 0.12))}; invoke(t109050, NM(571), SITE(73584), t109051, uint32_t(1)); }); }); !truthy(t109052) ? t109052 : Value(!kid3_48845); }))) {
(void)({ const double t109053 = 1.0; set(a2_48846, NM(630), Value(t109053), SITE(73585)); t109053; });
}
if (truthy(({ const Value t109056 = ({ const Value t109054 = self; ({ const Value t109055[] = {Value(0.18)}; invoke(t109054, NM(571), SITE(73586), t109055, uint32_t(1)); }); }); !truthy(t109056) ? t109056 : Value(!kid3_48845); }))) {
(void)({ const Value t109059 = ({ const Value t109057 = self; ({ const Value t109058[] = {Value(0.4), Value(1.0)}; invoke(t109057, NM(86), SITE(73587), t109058, uint32_t(2)); }); }); set(a2_48846, NM(114), t109059, SITE(73588)); t109059; });
}
}
}
if (kid3_48845) {
(void)({ const Value t109062 = (equal(kind3_48835, TX(1102)) ? Value(0.5) : ({ const Value t109060 = self; ({ const Value t109061[] = {Value(0.6), Value(0.76)}; invoke(t109060, NM(86), SITE(73589), t109061, uint32_t(2)); }); })); set(a2_48846, NM(107), t109062, SITE(73590)); t109062; });
} else {
if (equal(kind3_48835, TX(699))) {
(void)({ const double t109063 = 0.93; set(a2_48846, NM(107), Value(t109063), SITE(73591)); t109063; });
} else {
(void)({ const double t109067 = ({ double t109066 = (truthy(she_48843) ? 0.94 : 1.0); (t109066 * num(({ const Value t109064 = self; ({ const Value t109065[] = {Value(0.96), Value(1.05)}; invoke(t109064, NM(86), SITE(73592), t109065, uint32_t(2)); }); }))); }); set(a2_48846, NM(107), Value(t109067), SITE(73593)); t109067; });
}
}
if (truthy(old2_48844)) {
{
(void)({ const double t109068 = 0.8; set(a2_48846, NM(498), Value(t109068), SITE(73594)); t109068; });
if (truthy(({ const Value t109069 = self; ({ const Value t109070[] = {Value(0.35)}; invoke(t109069, NM(571), SITE(73595), t109070, uint32_t(1)); }); }))) {
(void)({ const Value t109071 = TX(6217); set(a2_48846, NM(10), t109071, SITE(73596)); t109071; });
}
}
}
if (truthy(({ const bool t109074 = !truthy(get(a2_48846, NM(115), SITE(73597))); !t109074 ? Value(t109074) : ({ const Value t109072 = self; ({ const Value t109073[] = {Value((warm14_48841 ? 0.3 : 0.14))}; invoke(t109072, NM(571), SITE(73598), t109073, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t109084 = (truthy(({ const bool t109083 = equal(L2_48839, TX(11)); !t109083 ? Value(t109083) : ({ const Value t109081 = self; ({ const Value t109082[] = {Value(0.5)}; invoke(t109081, NM(571), SITE(73601), t109082, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t109080 = equal(L2_48839, TX(58)); !t109080 ? Value(t109080) : ({ const Value t109078 = self; ({ const Value t109079[] = {Value(0.5)}; invoke(t109078, NM(571), SITE(73600), t109079, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t109077 = equal(L2_48839, TX(57)); !t109077 ? Value(t109077) : she_48843; })) ? Value(8.0) : ({ const Value t109075 = self; ({ const Value t109076[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t109075, NM(887), SITE(73599), t109076, uint32_t(3)); }); })))); set(a2_48846, NM(115), t109084, SITE(73602)); t109084; });
(void)({ const Value t109088 = (equal(get(a2_48846, NM(115), SITE(73605)), Value(6.0)) ? TX(59) : (equal(get(a2_48846, NM(115), SITE(73604)), Value(5.0)) ? ({ const Value t109085 = self; ({ const Value t109086[] = {TX(998), TX(6257), TX(413)}; invoke(t109085, NM(887), SITE(73603), t109086, uint32_t(3)); }); }) : ({ const Value t109087[] = {G.BRIGHT2_983}; call(q2_48840, undefined, t109087, uint32_t(1)); }))); set(a2_48846, NM(116), t109088, SITE(73606)); t109088; });
}
}
if (truthy(({ const bool t109091 = (less(get(N8_48837, NM(70), SITE(73607)), Value(17.0), 1) && !truthy(get(N8_48837, NM(179), SITE(73608)))); !t109091 ? Value(t109091) : ({ const Value t109089 = self; ({ const Value t109090[] = {Value(((equal(L2_48839, TX(10)) || equal(L2_48839, TX(11))) ? 0.4 : 0.12))}; invoke(t109089, NM(571), SITE(73609), t109090, uint32_t(1)); }); }); }))) {
(void)({ const double t109092 = 1.0; set(a2_48846, NM(631), Value(t109092), SITE(73610)); t109092; });
}
Value J4_48847 = ({ Value t109113 = made(SHAPE(1311), {made(SHAPE(1312), {TX(1314), Value(4.0), TX(2047), Value(1.0), ({ const Value t109093 = self; ({ const Value t109094[] = {Value(0.0), Value(0.5)}; invoke(t109093, NM(887), SITE(73611), t109094, uint32_t(2)); }); })}), made(SHAPE(1313), {TX(6258), Value(1.0), TX(6259), (truthy(({ const Value t109095 = self; ({ const Value t109096[] = {Value(0.4)}; invoke(t109095, NM(571), SITE(73612), t109096, uint32_t(1)); }); })) ? TX(1211) : Value(0.0)), Value(1.0)}), made(SHAPE(1314), {TX(68), TX(68), Value(8.0), TX(6260)}), made(SHAPE(1315), {TX(62), TX(62), Value(1.0), TX(6261), Value(1.02)}), made(SHAPE(1316), {({ const Value t109097 = self; ({ const Value t109098[] = {Value(0.5), Value(1.0)}; invoke(t109097, NM(86), SITE(73613), t109098, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t109099 = self; ({ const Value t109100[] = {Value(0.4)}; invoke(t109099, NM(571), SITE(73614), t109100, uint32_t(1)); }); })) ? TX(6262) : Value(0.0)), Value((truthy(({ const Value t109101 = self; ({ const Value t109102[] = {Value(0.6)}; invoke(t109101, NM(571), SITE(73615), t109102, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1317), {TX(548), TX(6263), ({ const Value t109103 = self; ({ const Value t109104[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t109103, NM(887), SITE(73616), t109104, uint32_t(3)); }); }), ({ const Value t109105 = self; ({ const Value t109106[] = {Value(0.0), Value(0.6)}; invoke(t109105, NM(887), SITE(73617), t109106, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t109107 = self; ({ const Value t109108[] = {Value(0.3)}; invoke(t109107, NM(571), SITE(73618), t109108, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1318), {TX(2239), TX(2239), TX(692), Value(0.0), Value(0.0), TX(4812)}), made(SHAPE(1319), {Value(5.0), ({ const Value t109109 = self; ({ const Value t109110[] = {TX(998), TX(6257)}; invoke(t109109, NM(887), SITE(73619), t109110, uint32_t(2)); }); }), TX(72), TX(6239), TX(391), Value(0.0), Value(1.03)}), made(SHAPE(1320), {Value(1.0), TX(1124), TX(6264), Value(0.0), Value(0.0), Value(0.0), ({ const Value t109111 = self; ({ const Value t109112[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t109111, NM(887), SITE(73620), t109112, uint32_t(3)); }); })})}); element(t109113, kind3_48835); });
return ({ Obj* t109114 = object(5); t109114->put(NM(9), kind3_48835); t109114->put(NM(108), she_48843); copyInto(t109114, a2_48846); copyInto(t109114, J4_48847); copyInto(t109114, o_48836); Value{t109114}; });
}
// all 34018
static Sleeper g7638(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_48894 = restArgs(c, 0); 
Value l_48895 = ({ const Value t109214 = gens_48894; ({ const Value t109215[] = {Value(function(w7639, "", 1, {self}, 2))}; invoke(t109214, NM(41), SITE(73710), t109215, uint32_t(1)); }); });
while (truthy(({ const Value t109216 = l_48895; ({ const Value t109217[] = {Value(function(w7640, "", 1, {}, 2))}; invoke(t109216, NM(8), SITE(73711), t109217, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w7638(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7638(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// x 34039
Value w7645(const Call& c) { (void)c;   const Value g_48900 = c.fn->held_()[0]; const Value L2_48901 = c.fn->held_()[1];   
return Value(({ Value t109235 = get(g_48900, NM(81), SITE(73730)); (num(t109235) - num(get(get(L2_48901, NM(897), SITE(73731)), NM(81), SITE(73732)))); }));
}
// start 34061
Value w7652(const Call& c) { (void)c; Value self = c.self;  const Value L2_48901 = c.fn->held_()[0];   
(void)({ const Value t109272 = L2_48901; ({ const Value t109273[] = {TX(1125), Value((-16.0)), self}; invoke(t109272, NM(870), SITE(73756), t109273, uint32_t(3)); }); });
return undefined;
}
// leave 34063
Value w7653(const Call& c) { (void)c; Value self = c.self;  const Value g_48900 = c.fn->held_()[0]; const Value L2_48901 = c.fn->held_()[1];   
(void)({ const bool t109274 = false; set(g_48900, NM(474), Value(t109274), SITE(73757)); t109274; });
(void)({ const Value t109275 = get(g_48900, NM(93), SITE(73758)); set(g_48900, NM(82), t109275, SITE(73759)); t109275; });
(void)({ const Value t109276 = L2_48901; ({ const Value t109277[] = {TX(6277), Value((-16.0)), self, Value(0.8)}; invoke(t109276, NM(870), SITE(73760), t109277, uint32_t(4)); }); });
return undefined;
}
// fits 34406
Value w7700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49051 = c[0]; 
Value N8_49052 = get(self, NM(907), SITE(74262)); Value P14_49053 = get(self, NM(897), SITE(74263));
return ({ const Value t109804 = ({ const Value t109801 = ({ const Value t109797 = ({ const Value t109796 = ({ const Value t109795 = ({ const Value t109793 = ({ const Value t109790 = ({ const Value t109787 = ({ const Value t109784 = ({ const Value t109782 = ({ const bool t109779 = !truthy(get(p_49051, NM(868), SITE(74264))); t109779 ? Value(t109779) : ({ const Value t109777 = get(p_49051, NM(868), SITE(74265)); ({ const Value t109778[] = {get(N8_49052, NM(62), SITE(74266))}; invoke(t109777, NM(241), SITE(74267), t109778, uint32_t(1)); }); }); }); !truthy(t109782) ? t109782 : Value(((!truthy(get(p_49051, NM(917), SITE(74268))) || !truthy(({ const Value t109780 = get(p_49051, NM(917), SITE(74269)); ({ const Value t109781[] = {get(N8_49052, NM(62), SITE(74270))}; invoke(t109780, NM(241), SITE(74271), t109781, uint32_t(1)); }); }))) || equal(get(N8_49052, NM(62), SITE(74272)), TX(40)))); }); !truthy(t109784) ? t109784 : Value((!truthy(get(p_49051, NM(6), SITE(74273))) || ({ Value t109783 = get(p_49051, NM(6), SITE(74274)); equal(t109783, get(P14_49053, NM(9), SITE(74275))); }))); }); !truthy(t109787) ? t109787 : Value((({ Value t109785 = get(p_49051, NM(70), SITE(74276)); equal(t109785, ({ 0.0; undefined; })); }) || ({ Value t109786 = get(N8_49052, NM(70), SITE(74277)); less(t109786, get(p_49051, NM(70), SITE(74278)), 3); }))); }); !truthy(t109790) ? t109790 : Value((({ Value t109788 = get(p_49051, NM(874), SITE(74279)); equal(t109788, ({ 0.0; undefined; })); }) || ({ Value t109789 = get(N8_49052, NM(70), SITE(74280)); less(t109789, get(p_49051, NM(874), SITE(74281)), 2); }))); }); !truthy(t109793) ? t109793 : Value((({ Value t109791 = get(p_49051, NM(179), SITE(74282)); equal(t109791, ({ 0.0; undefined; })); }) || ({ bool t109792 = less(get(N8_49052, NM(179), SITE(74283)), Value(0.5), 1); equal(Value(t109792), get(p_49051, NM(179), SITE(74284))); }))); }); !truthy(t109795) ? t109795 : ({ const bool t109794 = (less(get(N8_49052, NM(69), SITE(74285)), Value(0.12), 0) && !truthy(get(N8_49052, NM(201), SITE(74286)))); t109794 ? Value(t109794) : get(p_49051, NM(463), SITE(74287)); }); }); !truthy(t109796) ? t109796 : Value((!equal(get(p_49051, NM(463), SITE(74288)), TX(808)) || less(get(N8_49052, NM(69), SITE(74289)), Value(0.12), 3))); }); !truthy(t109797) ? t109797 : Value(!(less(get(N8_49052, NM(1187), SITE(74290)), Value(0.3), 1) && !equal(get(p_49051, NM(97), SITE(74291)), Value(0.0)))); }); !truthy(t109801) ? t109801 : ({ const bool t109800 = !truthy(get(p_49051, NM(875), SITE(74292))); t109800 ? Value(t109800) : ({ const Value t109798 = p_49051; ({ const Value t109799[] = {N8_49052, P14_49053}; invoke(t109798, NM(875), SITE(74293), t109799, uint32_t(2)); }); }); }); }); !truthy(t109804) ? t109804 : ({ const bool t109803 = !equal(get(N8_49052, NM(62), SITE(74294)), TX(40)); t109803 ? Value(t109803) : ({ const Value t109802[] = {p_49051, N8_49052}; call(G.moonFits_947, undefined, t109802, uint32_t(2)); }); }); });
}
// idOf 38043
Value w7936(const Call& c) { (void)c;     Value name_50335 = c[0]; 
double h4_50336 = 7.0;
for (Walk t112391(Value(toStr(name_50335))); t112391.next();) { Value c2_50337 = t112391.now();
(void)(h4_50336 = Jmod(num(({ double t112394 = (h4_50336 * 31.0); add(Value(t112394), ({ const Value t112392 = c2_50337; ({ const Value t112393[] = {Value(0.0)}; invoke(t112392, NM(122), SITE(76123), t112393, uint32_t(1)); }); })); })), 9973.0));
}
return Value(h4_50336);
}
// lineTo 41058
Value w7959(const Call& c) { (void)c;   Box* ox_50421 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_50422 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_50417 = c.fn->held_()[2]; const Value B8_50419 = c.fn->held_()[3]; const Value P14_50420 = c.fn->held_()[4];  Value x_50440 = c[0]; Value y_50441 = c[1]; 
(void)({ Value t112616 = add(x_50440, ox_50421->v); f7957(t112616, add(y_50441, oy_50422->v), B8_50419, P14_50420); });
(void)({ const Value t112617 = p_50417; ({ const Value t112618[] = {add(x_50440, ox_50421->v), add(y_50441, oy_50422->v)}; invoke(t112617, NM(138), SITE(76222), t112618, uint32_t(2)); }); });
return undefined;
}
// put5 43261
Value f8043(Value x02_50742, Value x12_50743, Value o0_50744, Value o1_50745, Value f3_50746, Value more7_50747, Value a2_50737, Value b_50738, Value out7_50739) { Globals& G = *now_; 
Value p_50748 = ({ const Value t113293[] = {a2_50737, x02_50742}; call(G.max9_1152, undefined, t113293, uint32_t(2)); }); Value q2_50749 = ({ const Value t113294[] = {b_50738, x12_50743}; call(G.min9_1151, undefined, t113294, uint32_t(2)); });
if (((num(q2_50749) - num(p_50748)) > 0.5)) {
(void)({ const Value t113295 = out7_50739; ({ const Value t113296[] = {({ Obj* t113297 = object(6); t113297->put(NM(100), p_50748); t113297->put(NM(169), q2_50749); t113297->put(NM(1116), o0_50744); t113297->put(NM(1113), o1_50745); t113297->put(NM(154), f3_50746); copyInto(t113297, more7_50747); Value{t113297}; })}; invoke(t113295, NM(5), SITE(76745), t113296, uint32_t(1)); }); });
}
return undefined;
}
// near11 43324
double f8062(Value X_50834, Value w_50791) { Globals& G = *now_; 
return ({ Value t113450 = ({ const Value t113447[] = {({ const Value t113448 = w_50791; ({ const Value t113449[] = {X_50834}; invoke(t113448, NM(87), SITE(76835), t113449, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t113447, uint32_t(1)); }); (num(t113450) - G.OURS_33); });
}
Value w8062(const Call& c) { (void)c; const Value w_50791 = c.fn->held_()[0]; return Value(f8062(c[0], w_50791)); }
// function 43555
Value w8103(const Call& c) { Globals& G = *now_; (void)c;     Value v_51082 = c[0]; Value i_51083 = c[1]; 
return ({ const Value t113894[] = {Value((num(element(listed({Value(164.0), Value(162.0), Value(158.0)}), i_51083)) / num(v_51082))), Value(0.8), Value(1.5)}; call(G.clamp_25, undefined, t113894, uint32_t(3)); });
}
// when 46539
Value w8250(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52137 = c[0]; 
return ({ const Value t116051[] = {get(q2_52137, NM(92), SITE(78326)), Value(0.7), Value(0.95)}; call(G.ease_28, undefined, t116051, uint32_t(3)); });
}
// function 47850
Value w8373(const Call& c) { (void)c;   const Value R3_52755 = c.fn->held_()[0];  Value i_52812 = c[0]; 
return Value((num(element(get(R3_52755, NM(1353), SITE(79947)), i_52812)) - 0.7));
}
// function 48513
Value w8420(const Call& c) { Globals& G = *now_; (void)c;      
Value i_53527 = ({ const Value t119155 = G.SE_1304; ({ const Value t119156[] = {Value(G.NOON_1334)}; invoke(t119155, NM(328), SITE(80782), t119156, uint32_t(1)); }); }); double j_53528 = (num(i_53527) * 3.0);
return listed({element(G.LUX_1310, (j_53528 + 1.0)), element(G.LUX_1310, (j_53528 + 2.0)), ({ Value t119157 = G.SUN_1309; element(t119157, ((num(i_53527) * 12.0) + 1.0)); }), ({ Value t119158 = G.SUN_1309; element(t119158, ((num(i_53527) * 12.0) + 2.0)); })});
}
// brink 49385
Value w8461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53666 = c[0]; Value z_53667 = c[1]; 
if (less(z_53667, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_53668 = get(self, NM(32), SITE(81050)); Value RG_53669 = get(self, NM(344), SITE(81051)); Value c2_53670 = ({ const Value t119508 = w_53668; ({ const Value t119509[] = {X_53666}; invoke(t119508, NM(64), SITE(81052), t119509, uint32_t(1)); }); }); double left_53671 = (num(X_53666) - num(get(c2_53670, NM(324), SITE(81053)))); double right_53672 = (num(get(c2_53670, NM(82), SITE(81054))) - num(X_53666)); bool own8_53673 = !!truthy(get(element(RG_53669, get(c2_53670, NM(67), SITE(81055))), NM(98), SITE(81056)));
if ((Jmin(left_53671, right_53672) > 2400.0)) {
return Value((own8_53673 ? 10000.0 : 0.0));
}
bool l_53674 = (left_53671 < right_53672); double d_53675 = (l_53674 ? left_53671 : right_53672); Value o_53676 = ({ const Value t119510 = w_53668; ({ const Value t119511[] = {(l_53674 ? Value((num(get(c2_53670, NM(324), SITE(81057))) - 1.0)) : add(get(c2_53670, NM(82), SITE(81058)), Value(1.0)))}; invoke(t119510, NM(64), SITE(81059), t119511, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_53669, get(o_53676, NM(67), SITE(81060))), NM(98), SITE(81061))) == own8_53673)) {
return Value((own8_53673 ? 10000.0 : 0.0));
}
double id_53677 = Jround(num((l_53674 ? get(c2_53670, NM(324), SITE(81062)) : get(c2_53670, NM(82), SITE(81063))))); Value sd_53678 = get(w_53668, NM(72), SITE(81064)); double e_53679 = ({ double t119518 = ({ double t119515 = (((own8_53673 ? d_53675 : (-d_53675)) - 46.0) - (26.0 * num(({ const Value t119512[] = {sd_53678, Value(1700.0), Value((id_53677 + (num(z_53667) / 60.0)))}; call(G.noise_30, undefined, t119512, uint32_t(3)); })))); (t119515 - ({ double t119514 = (num(z_53667) * 0.3); (t119514 * num(({ const Value t119513[] = {sd_53678, Value(1701.0), Value((id_53677 + (std::log(num(z_53667)) * 2.3)))}; call(G.noise_30, undefined, t119513, uint32_t(3)); }))); })); }); (t119518 - ({ double t119517 = Jmin(9.0, (num(z_53667) * 0.06)); (t119517 * num(({ const Value t119516[] = {sd_53678, Value(1702.0), Value((num(X_53666) / (3.0 + (num(z_53667) * 0.04))))}; call(G.noise_30, undefined, t119516, uint32_t(3)); }))); })); });
return Value(((e_53679 <= 0.0) ? 0.0 : ({ double t119520 = Jmax(500.0, (num(z_53667) * 1.6)); (t119520 * num(({ const Value t119519[] = {Value(e_53679), Value(0.0), Value((40.0 + (num(z_53667) * 0.1)))}; call(G.ease_28, undefined, t119519, uint32_t(3)); }))); })));
}
// arm3 49671
Value f8491(double x_53888, double y_53889, double a2_53890, double len_53891, double w_53892, double deep4_53893, Value m3_53886, Value s2_53885) { Globals& G = *now_; 
double x12_53894 = (x_53888 + (std::sin(a2_53890) * len_53891)); double y12_53895 = (y_53889 + (std::cos(a2_53890) * len_53891)); double u_53896 = (std::cos(a2_53890) * w_53892); double v_53897 = ((-std::sin(a2_53890)) * w_53892);
(void)({ const Value t119907 = m3_53886; ({ const Value t119908[] = {listed({listed({Value((x_53888 - u_53896)), Value((y_53889 - v_53897))}), listed({Value((x12_53894 - (u_53896 * 0.8))), Value((y12_53895 - (v_53897 * 0.8)))}), listed({Value((x12_53894 + (u_53896 * 0.8))), Value((y12_53895 + (v_53897 * 0.8)))}), listed({Value((x_53888 + u_53896)), Value((y_53889 + v_53897))})})}; invoke(t119907, NM(5), SITE(81313), t119908, uint32_t(1)); }); });
if (!truthy(deep4_53893)) {
{
(void)({ const Value t119909 = m3_53886; ({ const Value t119910[] = {({ const Value t119911[] = {Value(x12_53894), Value((y12_53895 + 0.03)), Value(0.1), add(s2_53885, lengthOf(m3_53886, SITE(81314)))}; call(G.spiky_1406, undefined, t119911, uint32_t(4)); })}; invoke(t119909, NM(5), SITE(81315), t119910, uint32_t(1)); }); });
return undefined;
}
}
double n3_53898 = (2.0 + (less(({ const Value t119912[] = {s2_53885, add(Value(40.0), lengthOf(m3_53886, SITE(81316)))}; call(G.hash_29, undefined, t119912, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_53899 = 0.0;
for (; (i_53899 < n3_53898); (i_53899 = (i_53899 + 1.0))) {
(void)({ double t119917 = ((a2_53890 * 0.4) + ({ double t119915 = (i_53899 - ((n3_53898 - 1.0) / 2.0)); (t119915 * (0.75 + (0.4 * num(({ const Value t119914[] = {s2_53885, add(Value(50.0), lengthOf(m3_53886, SITE(81317)))}; call(G.hash_29, undefined, t119914, uint32_t(2)); }))))); })); f8491(x12_53894, (y12_53895 - 0.02), t119917, (len_53891 * (0.55 + (0.25 * num(({ const Value t119916[] = {s2_53885, add(Value(60.0), lengthOf(m3_53886, SITE(81318)))}; call(G.hash_29, undefined, t119916, uint32_t(2)); }))))), (w_53892 * 0.75), (deep4_53893 - 1.0), m3_53886, s2_53885); });
} }
return undefined;
}
// function 49769
Value w8509(const Call& c) { (void)c;   Box* l_53968 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_53970 = c[0]; Value z_53971 = c[1]; 
return ({ const Value t120088 = get(get(l_53968->v, NM(555), SITE(81400)), NM(1296), SITE(81401)); ({ const Value t120089[] = {g_53970, z_53971}; invoke(t120088, NM(1387), SITE(81402), t120089, uint32_t(2)); }); });
}
// function 54417
Value w8568(const Call& c) { (void)c;   const Value a2_54428 = c.fn->held_()[0]; const double flat9_54431 = num(c.fn->held_()[1]);  Value q2_54441 = c[0]; 
return Value((({ Value t121361 = element(q2_54441, 0.0); less(t121361, add(a2_54428, Value((flat9_54431 * 0.4))), 1); }) && less(element(q2_54441, 1.0), Value((-15.0)), 1)));
}
// function 54623
Value w8581(const Call& c) { (void)c;   const double a2_54557 = num(c.fn->held_()[0]); const double W6_54558 = num(c.fn->held_()[1]); Box* e_54556 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_54559 = c[0]; 
return listed({listed({Value((a2_54557 + ((W6_54558 * num(add(q2_54559, Value(0.5)))) / 4.0))), Value(((num(e_54556->v) * 13.0) - 3.0))}), listed({Value((a2_54557 + ((W6_54558 * num(add(q2_54559, Value(0.5)))) / 4.0))), Value(((num(e_54556->v) * 13.0) + 9.0))})});
}
// wet3 55383
Value w8681(const Call& c) { (void)c;     Value K_55013 = c[0]; Value i_55014 = c[1]; 
Value R3_55015 = ({ const Value t122727 = get(({ Value t122725 = get(K_55013, NM(344), SITE(83003)); element(t122725, get(K_55013, NM(345), SITE(83004))); }), NM(394), SITE(83005)); truthy(t122727) ? t122727 : get(({ Value t122726 = get(K_55013, NM(344), SITE(83006)); element(t122726, get(K_55013, NM(347), SITE(83007))); }), NM(394), SITE(83008)); });
return ({ const Value t122732 = ({ const Value t122728 = R3_55015; !truthy(t122728) ? t122728 : Value(less(get(i_55014, NM(74), SITE(83009)), Value(70.0), 1)); }); !truthy(t122732) ? t122732 : Value(({ Value t122731 = ({ const Value t122729 = get(K_55013, NM(62), SITE(83010)); ({ const Value t122730[] = {get(i_55014, NM(81), SITE(83011)), get(i_55014, NM(74), SITE(83012))}; invoke(t122729, NM(6), SITE(83013), t122730, uint32_t(2)); }); }); less(t122731, add(get(R3_55015, NM(395), SITE(83014)), Value(0.3)), 0); })); });
}
// function 55388
Value w8683(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_55016 = c.fn->held_()[0];  Value K_55017 = c[0]; Value i_55018 = c[1]; Value T4_55019 = c[2]; 
if (!truthy(({ const Value t122735[] = {K_55017, i_55018}; call(G.wet3_1513, undefined, t122735, uint32_t(2)); }))) {
return ({ const Value t122736[] = {K_55017, i_55018, T4_55019}; call(f3_55016, undefined, t122736, uint32_t(3)); });
}
Value z_55020 = add(({ const Value t122737[] = {get(K_55017, NM(90), SITE(83017)), get(i_55018, NM(81), SITE(83018))}; call(G.far2_345, undefined, t122737, uint32_t(2)); }), Value(24.0));
if (less(z_55020, Value(200.0), 0)) {
return undefined;
}
double m3_55021 = ({ Value t122738 = get(K_55017, NM(154), SITE(83019)); (num(t122738) / num(add(z_55020, get(K_55017, NM(249), SITE(83020))))); });
(void)({ const Value t122739[] = {K_55017, ({ Obj* t122740 = object(2); copyInto(t122740, i_55018); t122740->put(NM(74), z_55020); Value{t122740}; }), ({ Obj* t122741 = object(5); copyInto(t122741, T4_55019); t122741->put(NM(76), ({ const Value t122742 = K_55017; ({ const Value t122743[] = {get(i_55018, NM(81), SITE(83021)), z_55020}; invoke(t122742, NM(260), SITE(83022), t122743, uint32_t(2)); }); })); t122741->put(NM(33), add(({ const Value t122744 = K_55017; ({ const Value t122745[] = {({ const Value t122746 = get(K_55017, NM(62), SITE(83023)); ({ const Value t122747[] = {get(i_55018, NM(81), SITE(83024)), z_55020}; invoke(t122746, NM(6), SITE(83025), t122747, uint32_t(2)); }); }), z_55020}; invoke(t122744, NM(261), SITE(83026), t122745, uint32_t(2)); }); }), Value(1.0))); t122741->put(NM(191), Value(m3_55021)); t122741->put(NM(197), ({ const Value t122748[] = {K_55017, z_55020}; call(G.near23_1502, undefined, t122748, uint32_t(2)); })); Value{t122741}; })}; call(f3_55016, undefined, t122739, uint32_t(3)); });
return undefined;
}
// lungolago 55794
Value w8731(const Call& c) { Globals& G = *now_; (void)c;     Value K_55160 = c[0]; Value q2_55161 = c[1]; Value T4_55162 = c[2]; 
Value P14_55163 = ({ const Value t122947[] = {K_55160, T4_55162}; call(G.Pk_1541, undefined, t122947, uint32_t(2)); });
(void)({ const Value t122948 = P14_55163; ({ const Value t122949[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(0.55), listed({Value(178.0), Value(170.0), Value(154.0)})}; invoke(t122948, NM(204), SITE(83170), t122949, uint32_t(5)); }); });
for (Walk t122950(listed({listed({Value((-11.0)), Value(8.4)}), listed({Value((-3.0)), Value(9.6)}), listed({Value(5.0), Value(8.0)}), listed({Value(12.0), Value(9.0)})})); t122950.next();) { const Value t122951 = listOf(t122950.now()); Value a2_55164 = element(t122951, 0.0); Value h4_55165 = element(t122951, 1.0);
(void)({ const Value t122952[] = {P14_55163, a2_55164, Value(0.4), h4_55165, Value(double(i32(num(add(get(q2_55161, NM(78), SITE(83171)), a2_55164))) & i32(15.0)))}; call(G.palm_1452, undefined, t122952, uint32_t(5)); });
}
for (Walk t122953(listed({Value((-7.0)), Value(1.0), Value(8.6)})); t122953.next();) { Value a2_55166 = t122953.now();
{
(void)({ const Value t122954 = P14_55163; ({ const Value t122955[] = {Value((num(a2_55166) - 0.5)), Value(0.55), Value(1.0), Value(0.5), listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t122954, NM(204), SITE(83172), t122955, uint32_t(5)); }); });
(void)({ const Value t122956 = P14_55163; ({ const Value t122957[] = {a2_55166, Value(0.95), Value(1.35), TX(77), Value(double(i32(num(add(a2_55166, Value(9.0)))) | i32(0.0)))}; invoke(t122956, NM(221), SITE(83173), t122957, uint32_t(5)); }); });
if (less(get(K_55160, NM(240), SITE(83174)), Value(0.5), 0)) {
{ double e_55167 = 0.0;
for (; (e_55167 < 7.0); (e_55167 = (e_55167 + 1.0))) {
{
Value v_55168 = ({ const Value t122959[] = {Value(e_55167), add(a2_55166, Value(9.0)), Value(1.0)}; call(G.hash_29, undefined, t122959, uint32_t(3)); });
(void)({ const Value t122960 = P14_55163; ({ const Value t122961[] = {Value(({ double t122964 = (num(a2_55166) - (0.5 * (1.1 - num(v_55168)))); (t122964 + ({ Value t122963 = ({ const Value t122962[] = {Value(e_55167), add(a2_55166, Value(9.0))}; call(G.hash_29, undefined, t122962, uint32_t(2)); }); (num(t122963) * (1.1 - num(v_55168))); })); })), Value((1.25 + (0.8 * num(v_55168)))), Value(0.1), listed({Value(216.0), Value(104.0), Value(130.0)}), Value(false)}; invoke(t122960, NM(207), SITE(83175), t122961, uint32_t(5)); }); });
}
} }
}
}
}
if (truthy(({ const Value t122965[] = {K_55160}; call(G.out3_1533, undefined, t122965, uint32_t(1)); }))) {
{
(void)({ const Value t122966[] = {K_55160, q2_55161, Value((-8.4)), made(SHAPE(1451), {TX(847), Value(1.0), TX(606)})}; call(G.one3_1536, undefined, t122966, uint32_t(4)); });
(void)({ const Value t122967[] = {K_55160, q2_55161, Value((-7.7)), made(SHAPE(2), {TX(847), Value((-1.0))}), Value(1.0)}; call(G.one3_1536, undefined, t122967, uint32_t(5)); });
(void)({ const Value t122968 = K_55160; ({ const Value t122969[] = {({ Obj* t122970 = object(2); copyInto(t122970, q2_55161); t122970->put(NM(81), add(get(q2_55161, NM(81), SITE(83176)), Value(3.0))); Value{t122970}; }), Value(10.0), Value(0.9), ({ const Value t122971 = K_55160; ({ const Value t122972[] = {add(get(q2_55161, NM(78), SITE(83177)), Value(5.0))}; invoke(t122971, NM(323), SITE(83178), t122972, uint32_t(1)); }); }), (less(({ const Value t122973 = T4_55162; ({ const Value t122974[] = {Value(3.0)}; invoke(t122973, NM(97), SITE(83179), t122974, uint32_t(1)); }); }), Value(0.4), 0) ? TX(495) : Value(0.0)), (less(({ const Value t122977 = T4_55162; ({ const Value t122978[] = {Value(4.0)}; invoke(t122977, NM(97), SITE(83182), t122978, uint32_t(1)); }); }), Value(0.7), 0) ? ({ const Value t122975 = K_55160; ({ const Value t122976[] = {add(get(q2_55161, NM(78), SITE(83180)), Value(6.0))}; invoke(t122975, NM(323), SITE(83181), t122976, uint32_t(1)); }); }) : Value(0.0))}; invoke(t122968, NM(1444), SITE(83183), t122969, uint32_t(6)); }); });
}
}
return undefined;
}
// function 55886
Value w8738(const Call& c) { (void)c;   const Value K_55201 = c.fn->held_()[0]; const Value q2_55202 = c.fn->held_()[1];  Value X_55207 = c[0]; 
return ({ const Value t123088 = get(K_55201, NM(62), SITE(83246)); ({ const Value t123089[] = {X_55207, get(q2_55202, NM(74), SITE(83247))}; invoke(t123088, NM(6), SITE(83248), t123089, uint32_t(2)); }); });
}
// function 56335
Value w8781(const Call& c) { Globals& G = *now_; (void)c;     Value e_55396 = c[0]; 
return ({ const Value t123479 = ({ const Value t123478[] = {e_55396}; call(G.day3_1546, undefined, t123478, uint32_t(1)); }); !truthy(t123479) ? t123479 : Value(less(get(get(e_55396, NM(91), SITE(83486)), NM(338), SITE(83487)), Value(1700.0), 1)); });
}
// pinnacle 57686
Value w8885(const Call& c) { Globals& G = *now_; (void)c;     Value K_55949 = c[0]; Value i_55950 = c[1]; Value T4_55951 = c[2]; 
double w_55952 = (200.0 * num(get(T4_55951, NM(191), SITE(84432)))); double h4_55953 = (105.0 * num(get(T4_55951, NM(191), SITE(84433))));
(void)({ Value t125126 = get(T4_55951, NM(76), SITE(84434)); Value t125127 = add(get(T4_55951, NM(33), SITE(84435)), Value((h4_55953 * 0.22))); f2254(K_55949, t125126, t125127, (w_55952 * 1.7), (h4_55953 * 1.25), made(SHAPE(1474), {get(i_55950, NM(72), SITE(84436)), Value((h4_55953 * 0.9)), (less(({ const Value t125122 = T4_55951; ({ const Value t125123[] = {Value(1.0)}; invoke(t125122, NM(97), SITE(84437), t125123, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1742) : TX(1642)), get(i_55950, NM(74), SITE(84438)), ({ const Value t125124[] = {K_55949}; call(G.sunSide_1594, undefined, t125124, uint32_t(1)); }), Value((num(({ const Value t125125[] = {K_55949}; call(G.dusk_1595, undefined, t125125, uint32_t(1)); })) * 0.6)), listed({Value(150.0), Value(112.0), Value(96.0)})})); });
return undefined;
}
// shop 58306
Value w8952(const Call& c) { Globals& G = *now_; (void)c;     Value K_56325 = c[0]; Value i_56326 = c[1]; Value B8_56327 = c[2]; Value T4_56328 = c[3]; 
Value P14_56329 = ({ const Value t126152[] = {K_56325, ({ const Value t126153 = B8_56327; ({ const Value t126154[] = {Value(0.0)}; invoke(t126153, NM(76), SITE(85178), t126154, uint32_t(1)); }); }), ({ const Value t126155 = B8_56327; ({ const Value t126156[] = {Value(0.0)}; invoke(t126155, NM(198), SITE(85179), t126156, uint32_t(1)); }); }), get(B8_56327, NM(191), SITE(85180)), get(T4_56328, NM(196), SITE(85181))}; call(G.pen3_1569, undefined, t126152, uint32_t(5)); }); Value acc_56332 = ({ const Value t126157 = K_56325; ({ const Value t126158[] = {({ const Value t126159 = T4_56328; ({ const Value t126160[] = {get(T4_56328, NM(833), SITE(85182))}; invoke(t126159, NM(601), SITE(85183), t126160, uint32_t(1)); }); })}; invoke(t126157, NM(188), SITE(85184), t126158, uint32_t(1)); }); }); const Value t126161 = K_56325; needObject(t126161); Value c2_56333 = get(t126161, NM(99), SITE(85185)); Value L2_56334 = get(t126161, NM(190), SITE(85186));
(void)({ const double t126162 = 1.0; set(c2_56333, NM(135), Value(t126162), SITE(85187)); t126162; });
(void)({ const Value t126163 = P14_56329; ({ const Value t126164[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f8954(listed({Value(214.0), Value(194.0), Value(160.0)}), K_56325, T4_56328)}; invoke(t126163, NM(204), SITE(85188), t126164, uint32_t(5)); }); });
(void)({ const Value t126165 = P14_56329; ({ const Value t126166[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f8954(listed({Value(164.0), Value(82.0), Value(60.0)}), K_56325, T4_56328)}; invoke(t126165, NM(204), SITE(85189), t126166, uint32_t(5)); }); });
(void)({ const Value t126167 = P14_56329; ({ const Value t126168[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f8954(listed({Value(70.0), Value(44.0), Value(38.0)}), K_56325, T4_56328)}; invoke(t126167, NM(204), SITE(85190), t126168, uint32_t(5)); }); });
(void)({ const Value t126169[] = {K_56325, P14_56329, ({ const Value t126170 = get(i_56326, NM(18), SITE(85191)); truthy(t126170) ? t126170 : TX(4562); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t126171 = get(i_56326, NM(18), SITE(85192)); truthy(t126171) ? t126171 : TX(4562); }), SITE(85193)))))), get(G.NEON2_1566, NM(864), SITE(85194)), ({ const Value t126172[] = {K_56325, get(i_56326, NM(72), SITE(85195))}; call(G.flick_1573, undefined, t126172, uint32_t(2)); })}; call(G.neonText_1572, undefined, t126169, uint32_t(8)); });
(void)({ const Value t126173 = T4_56328; ({ const Value t126174[] = {B8_56327}; invoke(t126173, NM(392), SITE(85196), t126174, uint32_t(1)); }); });
(void)({ const Value t126175 = P14_56329; ({ const Value t126176[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f8954(listed({Value(132.0), Value(98.0), Value(76.0)}), K_56325, T4_56328)}; invoke(t126175, NM(203), SITE(85197), t126176, uint32_t(2)); }); });
(void)({ const Value t126177 = P14_56329; ({ const Value t126178[] = {({ const Value t126179 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t126180[] = {Value(function(w8955, "", 1, {}, 2))}; invoke(t126179, NM(41), SITE(85198), t126180, uint32_t(1)); }); }), f8954(listed({Value(140.0), Value(108.0), Value(84.0)}), K_56325, T4_56328), Value(Jmax(1.5, (0.14 * num(get(B8_56327, NM(191), SITE(85199))))))}; invoke(t126177, NM(205), SITE(85200), t126178, uint32_t(3)); }); });
(void)({ const Value t126181 = P14_56329; ({ const Value t126182[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f8954(listed({Value(140.0), Value(112.0), Value(86.0)}), K_56325, T4_56328)}; invoke(t126181, NM(204), SITE(85201), t126182, uint32_t(5)); }); });
(void)({ const Value t126183 = P14_56329; ({ const Value t126184[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f8954(listed({Value(222.0), Value(226.0), Value(226.0)}), K_56325, T4_56328)}; invoke(t126183, NM(204), SITE(85202), t126184, uint32_t(5)); }); });
(void)({ const Value t126185 = P14_56329; ({ const Value t126186[] = {TX(6218), Value(7.15), Value(0.8), Value(0.56), ({ const Value t126187 = K_56325; ({ const Value t126188[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t126187, NM(188), SITE(85203), t126188, uint32_t(2)); }); })}; invoke(t126185, NM(60), SITE(85204), t126186, uint32_t(5)); }); });
(void)({ const Value t126189 = P14_56329; ({ const Value t126190[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f8954(listed({Value(176.0), Value(56.0), Value(46.0)}), K_56325, T4_56328)}; invoke(t126189, NM(204), SITE(85205), t126190, uint32_t(5)); }); });
(void)({ const Value t126191 = P14_56329; ({ const Value t126192[] = {TX(6743), Value(10.35), Value(1.2), Value(0.38), ({ const Value t126193 = K_56325; ({ const Value t126194[] = {G.WHITE9_1562, Value(0.9)}; invoke(t126193, NM(188), SITE(85206), t126194, uint32_t(2)); }); })}; invoke(t126191, NM(60), SITE(85207), t126192, uint32_t(5)); }); });
Value Q_56335 = ({ Obj* t126195 = object(2); copyInto(t126195, P14_56329); t126195->put(NM(198), Value(function(w8956, "Y", 1, {P14_56329}, 2))); Value{t126195}; });
if (less(f8953(3.0, i_56326), Value(0.75), 0)) {
(void)({ const Value t126196[] = {K_56325, ({ Obj* t126197 = object(3); copyInto(t126197, Q_56335); t126197->put(NM(205), get(P14_56329, NM(205), SITE(85208))); t126197->put(NM(203), get(P14_56329, NM(203), SITE(85209))); Value{t126197}; }), Value((-6.9)), Value(double(i32(num(get(i_56326, NM(72), SITE(85210)))) & i32(63.0)))}; call(G.sleeper_1609, undefined, t126196, uint32_t(4)); });
}
(void)({ const Value t126198[] = {K_56325, P14_56329, Value(1.9), get(i_56326, NM(72), SITE(85211))}; call(G.lyingDog_1610, undefined, t126198, uint32_t(4)); });
(void)({ const Value t126199 = P14_56329; ({ const Value t126200[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f8954(listed({Value(92.0), Value(122.0), Value(78.0)}), K_56325, T4_56328), Value(Jmax(2.4, (0.3 * num(get(B8_56327, NM(191), SITE(85212))))))}; invoke(t126199, NM(205), SITE(85213), t126200, uint32_t(3)); }); });
if (less(get(L2_56334, NM(179), SITE(85214)), Value(0.01), 1)) {
{
(void)({ const Value t126203 = ({ const Value t126201 = K_56325; ({ const Value t126202[] = {G.WARM8_1563, Value((0.12 * num(get(L2_56334, NM(179), SITE(85215)))))}; invoke(t126201, NM(188), SITE(85216), t126202, uint32_t(2)); }); }); set(c2_56333, NM(49), t126203, SITE(85217)); t126203; });
(void)({ const Value t126204 = c2_56333; ({ const Value t126205[] = {({ const Value t126206 = P14_56329; ({ const Value t126207[] = {Value((-8.0))}; invoke(t126206, NM(76), SITE(85218), t126207, uint32_t(1)); }); }), ({ const Value t126208 = P14_56329; ({ const Value t126209[] = {Value(2.7)}; invoke(t126208, NM(198), SITE(85219), t126209, uint32_t(1)); }); }), Value((17.0 * num(get(B8_56327, NM(191), SITE(85220))))), Value((2.7 * num(get(B8_56327, NM(191), SITE(85221)))))}; invoke(t126204, NM(235), SITE(85222), t126205, uint32_t(4)); }); });
}
}
return undefined;
}
// share2 59775
Value w9068(const Call& c) { (void)c;     Value K_56733 = c[0]; Value k_56734 = c[1]; 
return Value(function(w9069, "", 1, {K_56733, k_56734}, 2));
}
// rise 60158
double f9084(Value d_56776, double L2_56768, double R3_56769) { 
double a2_56777 = Jmin(1.0, Jmax(0.0, ((std::fabs(num(d_56776)) - 105.0) / ((L2_56768 + R3_56769) - 105.0))));
return (5.0 + (((30.0 * a2_56777) * a2_56777) * (3.0 - (2.0 * a2_56777))));
}
// trackcamp 60344
Value w9113(const Call& c) { Globals& G = *now_; (void)c;     Value K_56940 = c[0]; Value i_56941 = c[1]; Value T4_56942 = c[2]; 
Value P14_56943 = ({ const Value t127158[] = {K_56940, T4_56942}; call(G.kit3_1717, undefined, t127158, uint32_t(2)); });
(void)({ const Value t127159 = P14_56943; ({ const Value t127160[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(8.0)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(8.0)})}), Value(4.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t127159, NM(216), SITE(85732), t127160, uint32_t(5)); }); });
(void)({ const Value t127161 = P14_56943; ({ const Value t127162[] = {Value((-2.6)), Value(8.0), Value(5.2), Value(2.6), listed({Value(214.0), Value(210.0), Value(200.0)})}; invoke(t127161, NM(204), SITE(85733), t127162, uint32_t(5)); }); });
(void)({ const Value t127163 = P14_56943; ({ const Value t127164[] = {Value((-2.0)), Value(8.7), Value(2.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.3), get(i_56941, NM(72), SITE(85734)), made(SHAPE(408), {Value(1.0)})}; invoke(t127163, NM(214), SITE(85735), t127164, uint32_t(10)); }); });
(void)({ const Value t127165 = P14_56943; ({ const Value t127166[] = {TX(6981), Value(0.0), Value(11.0), Value(1.1), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t127165, NM(60), SITE(85736), t127166, uint32_t(5)); }); });
{ double e_56944 = 0.0;
for (; (e_56944 < 3.0); (e_56944 = (e_56944 + 1.0))) {
{
Value a2_56945 = ({ Value t127168 = listed({Value((-30.0)), Value(7.0), Value(20.0)}); element(t127168, e_56944); });
(void)({ const Value t127169 = P14_56943; ({ const Value t127170[] = {a2_56945, Value(0.7), Value(11.0), Value(2.7), ({ Value t127171 = listed({listed({Value(226.0), Value(226.0), Value(222.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(66.0), Value(50.0)})}); element(t127171, e_56944); })}; invoke(t127169, NM(204), SITE(85737), t127170, uint32_t(5)); }); });
for (Walk t127172(listed({Value(2.0), Value(3.4)})); t127172.next();) { Value b_56946 = t127172.now();
(void)({ const Value t127173 = P14_56943; ({ const Value t127174[] = {add(a2_56945, b_56946), Value(0.45), Value(0.45), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t127173, NM(207), SITE(85738), t127174, uint32_t(4)); }); });
}
(void)({ const Value t127175 = P14_56943; ({ const Value t127176[] = {listed({listed({a2_56945, Value(3.4)}), listed({Value((num(a2_56945) - 4.6)), Value(2.5)}), listed({Value((num(a2_56945) - 4.6)), Value(2.3)}), listed({a2_56945, Value(3.0)})}), ({ Value t127177 = listed({listed({Value(206.0), Value(96.0), Value(56.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(70.0), Value(110.0), Value(140.0)})}); element(t127177, e_56944); })}; invoke(t127175, NM(203), SITE(85739), t127176, uint32_t(2)); }); });
(void)({ const Value t127178 = P14_56943; ({ const Value t127179[] = {listed({listed({listed({Value((num(a2_56945) - 4.5)), Value(0.0)}), listed({Value((num(a2_56945) - 4.5)), Value(2.4)})}), listed({listed({add(a2_56945, Value(0.8)), Value(0.0)}), listed({add(a2_56945, Value(0.8)), Value(0.8)})}), listed({listed({add(a2_56945, Value(0.5)), Value(0.02)}), listed({add(a2_56945, Value(1.1)), Value(0.02)})})}), get(P14_56943, NM(196), SITE(85740)), Value(1.2)}; invoke(t127178, NM(205), SITE(85741), t127179, uint32_t(3)); }); });
(void)({ const Value t127180 = P14_56943; ({ const Value t127181[] = {Value((num(a2_56945) - 1.6)), Value(2.6), Value(2.0)}; invoke(t127180, NM(217), SITE(85742), t127181, uint32_t(3)); }); });
}
} }
(void)({ const Value t127182[] = {K_56940, i_56941, Value((num(get(i_56941, NM(74), SITE(85743))) - 1.0)), listed({listed({Value((-12.0)), TX(1267), element(G.PAINT_1727, 4.0)}), listed({Value(37.0), TX(299), TX(6982), Value((-1.0)), Value(7.0)})})}; call(G.cars2_1724, undefined, t127182, uint32_t(4)); });
(void)({ const Value t127183[] = {K_56940, i_56941, Value((num(get(i_56941, NM(74), SITE(85744))) - 1.0)), listed({listed({Value((-34.0)), made(SHAPE(2), {TX(608), Value(1.0)})}), listed({Value((-33.0)), made(SHAPE(2), {TX(608), Value((-1.0))})}), listed({Value(3.0), made(SHAPE(198), {TX(606), Value(1.0)})}), listed({Value(5.0), made(SHAPE(2), {TX(847), Value((-1.0))})})})}; call(G.people3_1723, undefined, t127183, uint32_t(4)); });
if (truthy(({ const Value t127184[] = {K_56940}; call(G.day6_1718, undefined, t127184, uint32_t(1)); }))) {
{
(void)({ Value t127190 = get(K_56940, NM(99), SITE(85748)); ({ const Value t127189 = ({ const Value t127185 = K_56940; ({ const Value t127186[] = {({ const Value t127187 = get(K_56940, NM(190), SITE(85745)); ({ const Value t127188[] = {listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t127187, NM(229), SITE(85746), t127188, uint32_t(1)); }); })}; invoke(t127185, NM(188), SITE(85747), t127186, uint32_t(1)); }); }); set(t127190, NM(49), t127189, SITE(85749)); t127189; }); });
(void)({ const Value t127191 = P14_56943; ({ const Value t127192[] = {listed({listed({Value((-39.0)), Value(0.6)}), listed({Value((-38.0)), Value(1.2)}), listed({Value((-35.4)), Value(1.3)}), listed({Value((-33.0)), Value(0.7)})}), listed({Value(222.0), Value(178.0), Value(60.0)})}; invoke(t127191, NM(203), SITE(85750), t127192, uint32_t(2)); }); });
}
}
return undefined;
}
// golfcourse 60699
Value w9144(const Call& c) { Globals& G = *now_; (void)c;     Value K_57171 = c[0]; Value i_57172 = c[1]; Value T4_57173 = c[2]; 
Value P14_57174 = ({ const Value t127804[] = {K_57171, T4_57173}; call(G.kit3_1717, undefined, t127804, uint32_t(2)); }); Value q2_57175 = ({ const Value t127805 = K_57171; ({ const Value t127806[] = {listed({Value(104.0), Value(148.0), Value(66.0)}), Value(0.8)}; invoke(t127805, NM(245), SITE(86109), t127806, uint32_t(2)); }); });
(void)({ const Value t127807 = P14_57174; ({ const Value t127808[] = {listed({listed({Value((-52.0)), Value((-3.0))}), listed({Value((-40.0)), Value(0.8)}), listed({Value((-14.0)), Value(2.2)}), listed({Value(18.0), Value(1.6)}), listed({Value(46.0), Value(0.8)}), listed({Value(56.0), Value((-3.0))})}), q2_57175}; invoke(t127807, NM(203), SITE(86110), t127808, uint32_t(2)); }); });
(void)({ const Value t127809 = P14_57174; ({ const Value t127810[] = {listed({listed({Value((-30.0)), Value(0.7)}), listed({Value((-24.0)), Value(1.7)}), listed({Value((-12.0)), Value(1.8)}), listed({Value((-8.0)), Value(0.9)}), listed({Value((-18.0)), Value(0.3)})}), listed({Value(226.0), Value(206.0), Value(168.0)}), Value(false)}; invoke(t127809, NM(203), SITE(86111), t127810, uint32_t(3)); }); });
(void)({ const Value t127811 = P14_57174; ({ const Value t127812[] = {listed({listed({Value(14.0), Value(0.3)}), listed({Value(18.0), Value(1.0)}), listed({Value(34.0), Value(0.9)}), listed({Value(38.0), Value(0.2)})}), ({ const Value t127813 = K_57171; ({ const Value t127814[] = {({ const Value t127815 = K_57171; ({ const Value t127816[] = {get(get(K_57171, NM(190), SITE(86112)), NM(238), SITE(86113)), get(get(K_57171, NM(190), SITE(86114)), NM(62), SITE(86115)), Value(0.45)}; invoke(t127815, NM(189), SITE(86116), t127816, uint32_t(3)); }); })}; invoke(t127813, NM(188), SITE(86117), t127814, uint32_t(1)); }); }), Value(false)}; invoke(t127811, NM(203), SITE(86118), t127812, uint32_t(3)); }); });
(void)({ const Value t127817 = P14_57174; ({ const Value t127818[] = {listed({listed({listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value(4.6)})})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(1.0)}; invoke(t127817, NM(205), SITE(86119), t127818, uint32_t(3)); }); });
(void)({ const Value t127819 = P14_57174; ({ const Value t127820[] = {listed({listed({Value(2.0), Value(4.6)}), listed({Value(3.5), Value(4.2)}), listed({Value(2.0), Value(3.8)})}), listed({Value(206.0), Value(60.0), Value(48.0)})}; invoke(t127819, NM(203), SITE(86120), t127820, uint32_t(2)); }); });
for (Walk t127821(listed({Value((-44.0)), Value((-37.0)), Value(42.0), Value(48.0), Value(26.0)})); t127821.next();) { Value a2_57176 = t127821.now();
(void)({ const Value t127822[] = {P14_57174, a2_57176, Value(0.0), Value((9.0 + double(i32(num(a2_57176)) & i32(3.0)))), Value(double(i32(num(a2_57176)) & i32(15.0)))}; call(G.palm_1452, undefined, t127822, uint32_t(5)); });
}
(void)({ const Value t127823 = P14_57174; ({ const Value t127824[] = {Value((-34.0)), Value(0.6), Value(5.0), TX(70), Value(2.0)}; invoke(t127823, NM(221), SITE(86121), t127824, uint32_t(5)); }); });
(void)({ const Value t127825 = P14_57174; ({ const Value t127826[] = {Value(46.0), Value(0.0), Value(22.0), Value(3.4), Value(2.4), listed({Value(222.0), Value(196.0), Value(160.0)}), listed({Value(166.0), Value(106.0), Value(82.0)}), Value(2.0)}; invoke(t127825, NM(123), SITE(86122), t127826, uint32_t(8)); }); });
(void)({ const Value t127827 = P14_57174; ({ const Value t127828[] = {Value(48.0), Value(0.8), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(1.8), get(i_57172, NM(72), SITE(86123)), made(SHAPE(408), {Value(1.0)})}; invoke(t127827, NM(214), SITE(86124), t127828, uint32_t(10)); }); });
(void)({ const Value t127829[] = {K_57171, i_57172, Value((num(get(i_57172, NM(74), SITE(86125))) - 1.0)), listed({listed({Value((-2.0)), made(SHAPE(2), {TX(608), Value(1.0)})}), listed({Value(0.4), made(SHAPE(171), {Value((-1.0))})}), listed({Value(4.6), made(SHAPE(1495), {Value((-1.0)), Value(1.0)})})})}; call(G.people3_1723, undefined, t127829, uint32_t(4)); });
if (truthy(({ const Value t127830[] = {K_57171}; call(G.day6_1718, undefined, t127830, uint32_t(1)); }))) {
for (Walk t127831(listed({Value((-7.0)), Value(9.0)})); t127831.next();) { Value a2_57177 = t127831.now();
{
(void)({ const Value t127832 = P14_57174; ({ const Value t127833[] = {Value((num(a2_57177) - 1.1)), Value(0.5), Value(2.2), Value(0.7), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t127832, NM(204), SITE(86126), t127833, uint32_t(5)); }); });
(void)({ const Value t127834 = P14_57174; ({ const Value t127835[] = {listed({listed({listed({Value((num(a2_57177) - 0.8)), Value(1.2)}), listed({Value((num(a2_57177) - 0.7)), Value(2.1)})}), listed({listed({add(a2_57177, Value(0.8)), Value(1.2)}), listed({add(a2_57177, Value(0.7)), Value(2.1)})})}), get(P14_57174, NM(196), SITE(86127)), Value(1.0)}; invoke(t127834, NM(205), SITE(86128), t127835, uint32_t(3)); }); });
(void)({ const Value t127836 = P14_57174; ({ const Value t127837[] = {Value((num(a2_57177) - 1.1)), Value(2.1), Value(2.2), Value(0.15), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t127836, NM(204), SITE(86129), t127837, uint32_t(5)); }); });
for (Walk t127838(listed({Value((-0.7)), Value(0.7)})); t127838.next();) { Value b_57178 = t127838.now();
(void)({ const Value t127839 = P14_57174; ({ const Value t127840[] = {add(a2_57177, b_57178), Value(0.3), Value(0.28), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t127839, NM(207), SITE(86130), t127840, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// day7 61677
Value w9237(const Call& c) { (void)c;     Value K_57735 = c[0]; 
return Value(less(get(get(K_57735, NM(190), SITE(87156)), NM(321), SITE(87157)), Value((-2.0)), 1));
}
// flock 61725
Value w9250(const Call& c) { Globals& G = *now_; (void)c;     Value K_57805 = c[0]; Value q2_57806 = c[1]; Value k_57807 = c[2]; Value n3_57808 = c[3]; Value wide4_57809 = c[4]; Value t129611 = c[5]; if (t129611.undef()) t129611 = Value(object()); Value o_57810 = t129611; 
{ Box* e_57811 = box(Value(0.0));
for (bool t129612 = false;; t129612 = true) { if (t129612) { e_57811 = box(e_57811->v); (e_57811->v = Value((num(e_57811->v) + 1.0)));
 } if (!less(e_57811->v, n3_57808, 0)) break;
{
double t_57813 = ({ double t129614 = ({ Value t129613 = get(K_57805, NM(94), SITE(87242)); (num(t129613) * (0.1 + (0.06 * num(f9251(1.0, q2_57806, e_57811))))); }); (t129614 + (num(f9251(2.0, q2_57806, e_57811)) * 9.0)); });
(void)({ const Value t129615 = K_57805; ({ const Value t129616[] = {(truthy(({ const Value t129617 = get(o_57810, NM(431), SITE(87244)); !truthy(t129617) ? t129617 : e_57811->v; })) ? get(o_57810, NM(431), SITE(87243)) : k_57807), ({ Value t129619 = get(q2_57806, NM(81), SITE(87245)); add(t129619, Value(((((num(({ Value t129618 = add(e_57811->v, Value(0.5)); add(t129618, Value((0.6 * (num(f9251(3.0, q2_57806, e_57811)) - 0.5)))); })) / num(n3_57808)) - 0.5) * 2.0) * num(wide4_57809)))); }), get(q2_57806, NM(74), SITE(87246)), made(SHAPE(1505), {Value((less(f9251(4.0, q2_57806, e_57811), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_57810, NM(497), SITE(87247))) ? Value(0.0) : ({ const Value t129620[] = {Value(std::sin(t_57813)), Value((-0.3)), Value(0.1)}; call(G.ease_28, undefined, t129620, uint32_t(3)); })), ({ double t129622 = ({ Value t129621 = get(K_57805, NM(94), SITE(87248)); (num(t129621) * num(add(Value(1.0), f9251(5.0, q2_57806, e_57811)))); }); add(Value(t129622), e_57811->v); }), ({ Value t129626 = ({ const Value t129623 = get(o_57810, NM(780), SITE(87249)); truthy(t129623) ? t129623 : listed({TX(364)}); }); element(t129626, double(i32(({ Value t129625 = f9251(6.0, q2_57806, e_57811); (num(t129625) * num(lengthOf(({ const Value t129624 = get(o_57810, NM(780), SITE(87250)); truthy(t129624) ? t129624 : listed({Value(1.0)}); }), SITE(87251)))); })) | i32(0.0))); }), get(o_57810, NM(723), SITE(87252)), Value(({ Value t129628 = ({ const Value t129627 = get(o_57810, NM(107), SITE(87253)); truthy(t129627) ? t129627 : Value(1.0); }); (num(t129628) * (0.88 + (0.2 * num(f9251(7.0, q2_57806, e_57811))))); })), TX(7025), get(o_57810, NM(809), SITE(87254))})}; invoke(t129615, NM(914), SITE(87255), t129616, uint32_t(4)); }); });
}
} }
return undefined;
}
// fever 64419
Value w9516(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132978[] = {Value(6.0), G.fever_1804}; call(G.set5_1792, undefined, t132978, uint32_t(2)); });
}
// smoke2 64544
Value w9534(const Call& c) { Globals& G = *now_; (void)c;     Value K_59296 = c[0]; Value P14_59297 = c[1]; Value x_59298 = c[2]; Value y_59299 = c[3]; Value t133027 = c[4]; if (t133027.undef()) t133027 = Value(9.0); Value tall_59300 = t133027; Value t133028 = c[5]; if (t133028.undef()) t133028 = Value(0.22); Value a0_59301 = t133028; 
const Value t133029 = K_59296; needObject(t133029); Value c2_59302 = get(t133029, NM(99), SITE(89237)); double w_59303 = ((-num(get(get(K_59296, NM(91), SITE(89238)), NM(237), SITE(89239)))) * 0.25);
{ double j_59304 = 0.0;
for (; (j_59304 < 9.0); (j_59304 = (j_59304 + 1.0))) {
{
Value u_59305 = ({ Value t133031 = get(K_59296, NM(94), SITE(89240)); f45(t133031, 0.09, j_59304, Value(9.0), undefined); });
(void)({ Value t133042 = ({ const Value t133032 = P14_59297; ({ const Value t133033[] = {({ Value t133035 = add(x_59298, Value((((w_59303 * num(u_59305)) * num(u_59305)) * 2.0))); add(t133035, Value((0.3 * num(({ const Value t133034[] = {Value(j_59304), Value(3.0), Value((num(get(K_59296, NM(94), SITE(89241))) * 0.4))}; call(G.noise_30, undefined, t133034, uint32_t(3)); }))))); })}; invoke(t133032, NM(76), SITE(89242), t133033, uint32_t(1)); }); }); Value t133043 = ({ const Value t133036 = P14_59297; ({ const Value t133037[] = {add(y_59299, Value((num(u_59305) * num(tall_59300))))}; invoke(t133036, NM(198), SITE(89243), t133037, uint32_t(1)); }); }); double t133044 = ({ double t133038 = (0.2 + (num(u_59305) * 1.1)); (t133038 * num(get(P14_59297, NM(191), SITE(89244)))); }); Value t133045 = ({ const Value t133039 = K_59296; ({ const Value t133040[] = {get(get(K_59296, NM(190), SITE(89245)), NM(238), SITE(89246)), G.WHITE10_1824, Value(0.3)}; invoke(t133039, NM(189), SITE(89247), t133040, uint32_t(3)); }); }); double t133046 = ({ double t133041 = (num(a0_59301) * 1.5); (t133041 * (1.0 - num(u_59305))); }); f52(c2_59302, t133042, t133043, t133044, t133045, Value(t133046), Value(j_59304)); });
}
} }
return undefined;
}
// express 68624
Value w9932(const Call& c) { Globals& G = *now_; (void)c;     Value K_61312 = c[0]; Value i_61313 = c[1]; Value T4_61314 = c[2]; 
const Value t138578 = T4_61314; needObject(t138578); Value r_61315 = get(t138578, NM(97), SITE(92742)); const Value t138579 = f50(i_61313, get(K_61312, NM(94), SITE(92743))); needObject(t138579); Value X02_61316 = get(t138579, NM(0), SITE(92744)); Value dir_61317 = get(t138579, NM(85), SITE(92745)); Value n3_61318 = get(t138579, NM(86), SITE(92746)); Value span6_61319 = get(t138579, NM(142), SITE(92747)); Value z_61320 = get(i_61313, NM(74), SITE(92748)); double m3_61321 = ({ Value t138580 = get(K_61312, NM(154), SITE(92749)); (num(t138580) / num(add(z_61320, get(K_61312, NM(249), SITE(92750))))); }); double L1_61322 = 20.0; const Value t138581 = K_61312; needObject(t138581); Value c2_61323 = get(t138581, NM(99), SITE(92751)); Value css11_61324 = get(t138581, NM(188), SITE(92752)); Value L2_61325 = get(t138581, NM(190), SITE(92753)); Value blue2_61326 = ({ const Value t138582 = T4_61314; ({ const Value t138583[] = {listed({Value(54.0), Value(86.0), Value(140.0)})}; invoke(t138582, NM(197), SITE(92754), t138583, uint32_t(1)); }); }); Value red_61327 = ({ const Value t138584 = T4_61314; ({ const Value t138585[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; invoke(t138584, NM(197), SITE(92755), t138585, uint32_t(1)); }); }); Value pale2_61328 = ({ const Value t138586 = T4_61314; ({ const Value t138587[] = {listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t138586, NM(197), SITE(92756), t138587, uint32_t(1)); }); }); Value dark4_61329 = ({ const Value t138588 = T4_61314; ({ const Value t138589[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t138588, NM(197), SITE(92757), t138589, uint32_t(1)); }); });
(void)({ const double t138590 = 0.8; set(c2_61323, NM(135), Value(t138590), SITE(92758)); t138590; });
{ double j_61330 = 0.0;
for (; less(Value(j_61330), n3_61318, 0); (j_61330 = (j_61330 + 1.0))) {
{
double wx_61331 = (num(X02_61316) - ((num(dir_61317) * j_61330) * (L1_61322 + 0.8))); Value x_61332 = ({ const Value t138592 = K_61312; ({ const Value t138593[] = {Value(wx_61331), z_61320}; invoke(t138592, NM(260), SITE(92759), t138593, uint32_t(2)); }); }); double W6_61333 = (L1_61322 * m3_61321);
if (((less(x_61332, Value((num(get(get(K_61312, NM(204), SITE(92760)), NM(0), SITE(92761))) - W6_61333)), 0) || less(x_61332, add(get(K_61312, NM(264), SITE(92762)), Value(W6_61333)), 1)) || ({ double t138594 = std::fabs((wx_61331 - num(get(i_61313, NM(81), SITE(92763))))); (t138594 > ((num(span6_61319) / 2.0) - 40.0)); }))) {
continue;
}
if (less(({ const Value t138595 = get(K_61312, NM(90), SITE(92764)); ({ const Value t138596[] = {Value(wx_61331), Value(function(w9933, "", 1, {}, 2))}; invoke(t138595, NM(266), SITE(92765), t138596, uint32_t(2)); }); }), Value(0.5), 0)) {
continue;
}
(void)({ const double t138598 = (1.0 - num(({ const Value t138597[] = {Value(std::fabs((wx_61331 - num(get(i_61313, NM(81), SITE(92766)))))), Value(((num(span6_61319) / 2.0) - 440.0)), Value(((num(span6_61319) / 2.0) - 40.0))}; call(G.ease_28, undefined, t138597, uint32_t(3)); }))); set(c2_61323, NM(151), Value(t138598), SITE(92767)); t138598; });
Value P14_61334 = ({ const Value t138599[] = {K_61312, x_61332, Value((num(({ const Value t138600 = K_61312; ({ const Value t138601[] = {({ const Value t138602 = get(K_61312, NM(62), SITE(92768)); ({ const Value t138603[] = {Value(wx_61331), z_61320}; invoke(t138602, NM(6), SITE(92769), t138603, uint32_t(2)); }); }), z_61320}; invoke(t138600, NM(261), SITE(92770), t138601, uint32_t(2)); }); })) - (0.8 * m3_61321))), Value(m3_61321), get(T4_61314, NM(195), SITE(92771)), dir_61317}; call(G.pen4_1916, undefined, t138599, uint32_t(6)); }); double h4_61335 = (L1_61322 / 2.0);
(void)({ const Value t138604 = P14_61334; ({ const Value t138605[] = {Value(((-h4_61335) + 0.4)), Value(0.3), Value((L1_61322 - 0.8)), Value(0.7), dark4_61329, Value(false)}; invoke(t138604, NM(204), SITE(92772), t138605, uint32_t(6)); }); });
if (!truthy(j_61330)) {
{
(void)({ const Value t138606 = P14_61334; ({ const Value t138607[] = {listed({listed({Value((-h4_61335)), Value(1.0)}), listed({Value((-h4_61335)), Value(3.9)}), listed({Value((h4_61335 - 2.6)), Value(3.9)}), listed({Value((h4_61335 - 0.9)), Value(3.0)}), listed({Value(h4_61335), Value(2.4)}), listed({Value(h4_61335), Value(1.0)})}), red_61327}; invoke(t138606, NM(203), SITE(92773), t138607, uint32_t(2)); }); });
(void)({ const Value t138608 = P14_61334; ({ const Value t138609[] = {Value((-h4_61335)), Value(1.5), Value(L1_61322), Value(0.5), ({ const Value t138610 = T4_61314; ({ const Value t138611[] = {listed({Value(222.0), Value(186.0), Value(84.0)})}; invoke(t138610, NM(197), SITE(92774), t138611, uint32_t(1)); }); }), Value(false)}; invoke(t138608, NM(204), SITE(92775), t138609, uint32_t(6)); }); });
(void)({ const Value t138612 = P14_61334; ({ const Value t138613[] = {Value((h4_61335 - 3.4)), Value(2.7), Value(1.6), Value(0.8), ({ const Value t138614[] = {G.BLACK10_1908, Value(0.7)}; call(css11_61324, undefined, t138614, uint32_t(2)); }), Value(false)}; invoke(t138612, NM(204), SITE(92776), t138613, uint32_t(6)); }); });
(void)({ const Value t138616 = ({ const Value t138615[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L2_61325, NM(179), SITE(92777))))))}; call(css11_61324, undefined, t138615, uint32_t(2)); }); set(c2_61323, NM(49), t138616, SITE(92778)); t138616; });
(void)({ const Value t138617 = c2_61323; ({ const Value t138618[] = {Value((num(({ const Value t138619 = P14_61334; ({ const Value t138620[] = {Value((h4_61335 - 0.2))}; invoke(t138619, NM(76), SITE(92779), t138620, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t138621 = P14_61334; ({ const Value t138622[] = {Value(2.0)}; invoke(t138621, NM(198), SITE(92780), t138622, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t138617, NM(235), SITE(92781), t138618, uint32_t(4)); }); });
if (less(get(L2_61325, NM(179), SITE(92782)), Value(0.01), 1)) {
(void)({ const Value t138623[] = {K_61312, ({ const Value t138624 = P14_61334; ({ const Value t138625[] = {Value(h4_61335)}; invoke(t138624, NM(76), SITE(92783), t138625, uint32_t(1)); }); }), ({ const Value t138626 = P14_61334; ({ const Value t138627[] = {Value(2.0)}; invoke(t138626, NM(198), SITE(92784), t138627, uint32_t(1)); }); }), Value(24.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L2_61325, NM(179), SITE(92785)))))}; call(G.glow2_1917, undefined, t138623, uint32_t(6)); });
}
continue;
}
}
(void)({ const Value t138628 = P14_61334; ({ const Value t138629[] = {Value((-h4_61335)), Value(1.0), Value(L1_61322), Value(2.7), blue2_61326}; invoke(t138628, NM(204), SITE(92786), t138629, uint32_t(5)); }); });
(void)({ const Value t138630 = P14_61334; ({ const Value t138631[] = {Value((-h4_61335)), Value(2.05), Value(L1_61322), Value(1.0), pale2_61328, Value(false)}; invoke(t138630, NM(204), SITE(92787), t138631, uint32_t(6)); }); });
(void)({ const Value t138632 = P14_61334; ({ const Value t138633[] = {Value((-h4_61335)), Value(1.2), Value(L1_61322), Value(0.22), red_61327, Value(false)}; invoke(t138632, NM(204), SITE(92788), t138633, uint32_t(6)); }); });
(void)({ const Value t138634 = P14_61334; ({ const Value t138635[] = {listed({listed({Value((-h4_61335)), Value(3.7)}), listed({Value(((-h4_61335) + 0.6)), Value(4.1)}), listed({Value((h4_61335 - 0.6)), Value(4.1)}), listed({Value(h4_61335), Value(3.7)})}), dark4_61329}; invoke(t138634, NM(203), SITE(92789), t138635, uint32_t(2)); }); });
Value win3_61336 = ({ const Value t138636[] = {({ const Value t138637 = K_61312; ({ const Value t138638[] = {({ const Value t138639 = K_61312; ({ const Value t138640[] = {({ const Value t138641 = L2_61325; ({ const Value t138642[] = {listed({Value(54.0), Value(62.0), Value(70.0)})}; invoke(t138641, NM(229), SITE(92790), t138642, uint32_t(1)); }); }), get(L2_61325, NM(62), SITE(92791)), Value(0.3)}; invoke(t138639, NM(189), SITE(92792), t138640, uint32_t(3)); }); }), G.WARM11_1907, Value((0.9 * num(get(L2_61325, NM(179), SITE(92793)))))}; invoke(t138637, NM(189), SITE(92794), t138638, uint32_t(3)); }); })}; call(css11_61324, undefined, t138636, uint32_t(1)); });
{ double e_61338 = 0.0;
for (; (e_61338 < 8.0); (e_61338 = (e_61338 + 1.0))) {
(void)({ const Value t138644 = P14_61334; ({ const Value t138645[] = {Value((((-h4_61335) + 1.4) + (e_61338 * 2.24))), Value(2.15), Value(1.35), Value(0.8), win3_61336, Value(false)}; invoke(t138644, NM(204), SITE(92795), t138645, uint32_t(6)); }); });
} }
if ((m3_61321 > 2.6)) {
{
{ double e_61339 = 0.0;
for (; (e_61339 < 8.0); (e_61339 = (e_61339 + 1.0))) {
if (less(({ const Value t138647[] = {Value(({ double t138648 = (40.0 + e_61339); (t138648 + (j_61330 * 8.0)); }))}; call(r_61315, undefined, t138647, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t138649 = P14_61334; ({ const Value t138650[] = {Value((((-h4_61335) + 2.1) + (e_61339 * 2.24))), Value(2.4), Value(0.2), ({ const Value t138651 = T4_61314; ({ const Value t138652[] = {listed({Value(140.0), Value(104.0), Value(80.0)})}; invoke(t138651, NM(197), SITE(92796), t138652, uint32_t(1)); }); }), Value(false)}; invoke(t138649, NM(207), SITE(92797), t138650, uint32_t(5)); }); });
}
} }
}
}
}
} }
(void)({ const double t138653 = 1.0; set(c2_61323, NM(151), Value(t138653), SITE(92798)); t138653; });
return undefined;
}
// function 68861
Value w9948(const Call& c) { (void)c;   const double a2_61484 = num(c.fn->held_()[0]); const double w_61487 = num(c.fn->held_()[1]); const double h4_61486 = num(c.fn->held_()[2]); const Value n3_61493 = c.fn->held_()[3];  Value __61494 = c[0]; Value e_61495 = c[1]; 
return listed({listed({Value((a2_61484 + (w_61487 * 0.08))), Value(((h4_61486 * num(add(e_61495, Value(1.0)))) / num(n3_61493)))}), listed({Value((a2_61484 + (w_61487 * 0.92))), Value(((h4_61486 * num(add(e_61495, Value(1.0)))) / num(n3_61493)))})});
}
// cones 69916
Value w10027(const Call& c) { (void)c;     Value sd_62073 = c[0]; Value X_62074 = c[1]; 
double i_62075 = std::floor((num(X_62074) / 19000.0));
return ({ const Value t140780 = listed({Value((i_62075 - 1.0)), Value(i_62075), Value((i_62075 + 1.0))}); ({ const Value t140781[] = {Value(function(w10028, "", 1, {sd_62073}, 2))}; invoke(t140780, NM(41), SITE(94263), t140781, uint32_t(1)); }); });
}
// g 71210
Value f10097(Value e_62657, Value i_62648, Value P14_62652, Value T4_62649) { Globals& G = *now_; 
Value a2_62658 = e_62657; double h4_62659 = (5.4 + (2.0 * num(({ const Value t142563[] = {get(i_62648, NM(72), SITE(95281)), Value(double(i32((num(e_62657) * 3.0)) | i32(0.0)))}; call(G.hash_29, undefined, t142563, uint32_t(2)); }))));
{ double q2_62660 = 0.0;
for (; (q2_62660 < 7.0); (q2_62660 = (q2_62660 + 1.0))) {
{
double u_62661 = (((q2_62660 / 6.0) * 2.0) - 0.93);
(void)({ const Value t142565 = P14_62652; ({ const Value t142566[] = {({ const Value t142568 = ({ const Value t142567[] = {a2_62658, Value(0.0), Value(((M_PI / 2.0) - (u_62661 * 0.75))), Value(h4_62659), Value((0.4 + (1.2 * std::fabs(u_62661)))), Value(0.62), Value(4.0)}; call(G.frond_1931, undefined, t142567, uint32_t(7)); }); ({ const Value t142569[] = {Value(function(w10098, "", 1, {}, 2))}; invoke(t142568, NM(41), SITE(95282), t142569, uint32_t(1)); }); }), ({ const Value t142570 = T4_62649; ({ const Value t142571[] = {(truthy(double(i32(q2_62660) & i32(1.0))) ? listed({Value(104.0), Value(138.0), Value(64.0)}) : listed({Value(84.0), Value(120.0), Value(56.0)}))}; invoke(t142570, NM(197), SITE(95283), t142571, uint32_t(1)); }); }), Value(false)}; invoke(t142565, NM(203), SITE(95284), t142566, uint32_t(3)); }); });
}
} }
return undefined;
}
// berrystall 71378
Value w10109(const Call& c) { Globals& G = *now_; (void)c;     Value K_62774 = c[0]; Value q2_62775 = c[1]; Value T4_62776 = c[2]; 
Value P14_62777 = ({ const Value t142840[] = {K_62774, get(T4_62776, NM(0), SITE(95454)), get(T4_62776, NM(33), SITE(95455)), get(T4_62776, NM(191), SITE(95456)), get(T4_62776, NM(196), SITE(95457))}; call(G.pen4_1916, undefined, t142840, uint32_t(5)); }); Value f3_62778 = get(T4_62776, NM(134), SITE(95458)); const Value t142841 = K_62774; needObject(t142841); Value L2_62779 = get(t142841, NM(190), SITE(95459));
(void)({ const Value t142842 = T4_62776; ({ const Value t142843[] = {get(T4_62776, NM(0), SITE(95460)), get(T4_62776, NM(33), SITE(95461)), Value(2.4)}; invoke(t142842, NM(281), SITE(95462), t142843, uint32_t(3)); }); });
(void)({ const double t142844 = 0.9; set(get(K_62774, NM(99), SITE(95463)), NM(135), Value(t142844), SITE(95464)); t142844; });
(void)({ const Value t142845 = P14_62777; ({ const Value t142846[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t142847[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_62778, undefined, t142847, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_62776, NM(191), SITE(95465))))))}; invoke(t142845, NM(205), SITE(95466), t142846, uint32_t(3)); }); });
{ double e_62780 = 0.0;
for (; (e_62780 < 8.0); (e_62780 = (e_62780 + 1.0))) {
(void)({ const Value t142849 = P14_62777; ({ const Value t142850[] = {listed({listed({Value(((-2.6) + (e_62780 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_62780 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_62780 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_62780 * 0.65))), Value(2.3)})}), ({ const Value t142851[] = {(truthy(double(i32(e_62780) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_62778, undefined, t142851, uint32_t(1)); }), Value(false)}; invoke(t142849, NM(203), SITE(95467), t142850, uint32_t(3)); }); });
} }
(void)({ const Value t142852 = P14_62777; ({ const Value t142853[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t142852, NM(205), SITE(95468), t142853, uint32_t(1)); }); });
(void)({ const Value t142854 = K_62774; ({ const Value t142855[] = {add(get(q2_62775, NM(81), SITE(95469)), Value(0.5)), add(get(q2_62775, NM(74), SITE(95470)), Value(0.4)), ({ Obj* t142856 = object(4); copyInto(t142856, ({ const Value t142857 = K_62774; ({ const Value t142858[] = {get(q2_62775, NM(78), SITE(95471))}; invoke(t142857, NM(323), SITE(95472), t142858, uint32_t(1)); }); })); t142856->put(NM(85), Value((-1.0))); t142856->put(NM(115), Value(3.0)); t142856->put(NM(84), TX(48)); Value{t142856}; })}; invoke(t142854, NM(96), SITE(95473), t142855, uint32_t(3)); }); });
(void)({ const Value t142859 = P14_62777; ({ const Value t142860[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t142861[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_62778, undefined, t142861, uint32_t(1)); })}; invoke(t142859, NM(204), SITE(95474), t142860, uint32_t(5)); }); });
{ double j_62781 = 0.0;
for (; (j_62781 < 4.0); (j_62781 = (j_62781 + 1.0))) {
{
(void)({ const Value t142863 = P14_62777; ({ const Value t142864[] = {Value(((-1.9) + j_62781)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t142865[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_62778, undefined, t142865, uint32_t(1)); })}; invoke(t142863, NM(204), SITE(95475), t142864, uint32_t(5)); }); });
{ double e_62782 = 0.0;
for (; (e_62782 < 5.0); (e_62782 = (e_62782 + 1.0))) {
(void)({ const Value t142867 = P14_62777; ({ const Value t142868[] = {Value(({ double t142869 = ((-1.76) + j_62781); (t142869 + (e_62782 * 0.13)); })), Value((1.02 + (double(i32(e_62782) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t142870[] = {((j_62781 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_62781 == 3.0) ? listed({Value(92.0), Value(124.0), Value(66.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_62778, undefined, t142870, uint32_t(1)); }), Value(false)}; invoke(t142867, NM(207), SITE(95476), t142868, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t142871 = T4_62776; ({ const Value t142872[] = {Value(1.0)}; invoke(t142871, NM(97), SITE(95477), t142872, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t142873 = K_62774; ({ const Value t142874[] = {Value((num(get(q2_62775, NM(81), SITE(95478))) - 3.0)), get(q2_62775, NM(74), SITE(95479)), ({ Obj* t142875 = object(3); copyInto(t142875, ({ const Value t142876 = K_62774; ({ const Value t142877[] = {add(get(q2_62775, NM(78), SITE(95480)), Value(2.0))}; invoke(t142876, NM(323), SITE(95481), t142877, uint32_t(1)); }); })); t142875->put(NM(85), Value(1.0)); t142875->put(NM(10), TX(606)); Value{t142875}; })}; invoke(t142873, NM(96), SITE(95482), t142874, uint32_t(3)); }); });
}
if (less(get(L2_62779, NM(179), SITE(95483)), Value(0.01), 1)) {
(void)({ const Value t142878[] = {K_62774, P14_62777, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM12_1983, Value(1.0), Value(1.8)}; call(G.lampRow_1966, undefined, t142878, uint32_t(6)); });
}
return undefined;
}
// shade6 71648
Value w10130(const Call& c) { Globals& G = *now_; (void)c;     Value K_62945 = c[0]; Value a2_62946 = c[1]; 
return ({ const Value t143335 = K_62945; ({ const Value t143336[] = {G.BLACK12_2021, a2_62946}; invoke(t143335, NM(188), SITE(95806), t143336, uint32_t(2)); }); });
}
// function 73111
Value w10275(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_63875 = c.fn->held_()[0]; const Value b_63876 = c.fn->held_()[1]; const Value most_63877 = c.fn->held_()[2];  Value d_63878 = c[0]; 
return ({ const Value t145784[] = {a2_63875, b_63876, Value((num(({ const Value t145785[] = {d_63878}; call(G.capeGreen_2078, undefined, t145785, uint32_t(1)); })) * num(most_63877)))}; call(G.rgb3_2059, undefined, t145784, uint32_t(3)); });
}
// byNorth 73112
Value w10276(const Call& c) { (void)c;     Value a2_63879 = c[0]; Value b_63880 = c[1]; Value t145786 = c[2]; if (t145786.undef()) t145786 = Value(1.0); Value most_63881 = t145786; 
return Value(function(w10277, "", 1, {a2_63879, b_63880, most_63881}, 2));
}
// night5 74851
Value w10394(const Call& c) { (void)c;     Value e_64195 = c[0]; 
return Value(less(get(e_64195, NM(179), SITE(97664)), Value(0.75), 1));
}
// cars4 75739
Value w10445(const Call& c) { Globals& G = *now_; (void)c;     Value K_64332 = c[0]; Value i_64333 = c[1]; Value z_64334 = c[2]; Value l_64335 = c[3]; 
for (Walk t146765(l_64335); t146765.next();) { const Value t146766 = listOf(t146765.now()); Value x_64336 = element(t146766, 0.0); Value k_64337 = element(t146766, 1.0); Value col_64338 = element(t146766, 2.0); Value dir_64339 = element(t146766, 3.0);
(void)({ const Value t146767[] = {K_64332, made(SHAPE(415), {k_64337, add(get(i_64333, NM(81), SITE(97764)), x_64336), ({ const Value t146768 = dir_64339; truthy(t146768) ? t146768 : Value(1.0); }), Value(0.0), Value(5.0), col_64338, Value(0.0), Value(1.0), Value(true)}), z_64334, Value(function(w10446, "", 1, {z_64334, K_64332}, 2))}; call(G.park_2157, undefined, t146767, uint32_t(4)); });
}
return undefined;
}
// function 77624
Value w10605(const Call& c) { (void)c;   const Value K_65471 = c.fn->held_()[0]; const Value q2_65472 = c.fn->held_()[1];  Value X_65479 = c[0]; 
return ({ const Value t150169 = get(K_65471, NM(62), SITE(99823)); ({ const Value t150170[] = {X_65479, get(q2_65472, NM(74), SITE(99824))}; invoke(t150169, NM(6), SITE(99825), t150170, uint32_t(2)); }); });
}
// bikesrow 77719
Value w10619(const Call& c) { Globals& G = *now_; (void)c;     Value K_65566 = c[0]; Value q2_65567 = c[1]; Value T4_65568 = c[2]; 
Value P14_65569 = ({ const Value t150422[] = {K_65566, T4_65568}; call(G.small5_2154, undefined, t150422, uint32_t(2)); });
{ double e_65570 = 0.0;
for (; (e_65570 < 6.0); (e_65570 = (e_65570 + 1.0))) {
(void)({ const Value t150424[] = {({ const Value t150425[] = {K_65566, ({ const Value t150426 = P14_65569; ({ const Value t150427[] = {Value(((-0.9) + (e_65570 * 0.92)))}; invoke(t150426, NM(76), SITE(99994), t150427, uint32_t(1)); }); }), ({ const Value t150428 = P14_65569; ({ const Value t150429[] = {Value(0.0)}; invoke(t150428, NM(198), SITE(99995), t150429, uint32_t(1)); }); }), get(P14_65569, NM(191), SITE(99996)), get(P14_65569, NM(196), SITE(99997))}; call(G.pen4_1916, undefined, t150425, uint32_t(5)); }), Value(std::fabs(num(({ Value t150430 = get(q2_65567, NM(78), SITE(99998)); add(t150430, Value((e_65570 * 2.0))); })))), get(T4_65568, NM(134), SITE(99999))}; call(G.rear_1972, undefined, t150424, uint32_t(3)); });
} }
(void)({ const Value t150431 = P14_65569; ({ const Value t150432[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t150433 = T4_65568; ({ const Value t150434[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t150433, NM(134), SITE(100000), t150434, uint32_t(1)); }); })}; invoke(t150431, NM(204), SITE(100001), t150432, uint32_t(5)); }); });
(void)({ const Value t150435 = P14_65569; ({ const Value t150436[] = {TX(7567), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t150437 = K_65566; ({ const Value t150438[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t150437, NM(188), SITE(100002), t150438, uint32_t(1)); }); })}; invoke(t150435, NM(60), SITE(100003), t150436, uint32_t(5)); }); });
return undefined;
}
// P04 78122
Value w10635(const Call& c) { Globals& G = *now_; (void)c;     Value K_65633 = c[0]; Value T4_65634 = c[1]; Value t150671 = c[2]; if (t150671.undef()) t150671 = Value(1.0); Value dir_65635 = t150671; 
(void)({ const double t150672 = 0.9; set(get(K_65633, NM(99), SITE(100169)), NM(135), Value(t150672), SITE(100170)); t150672; });
return ({ const Value t150673[] = {K_65633, get(T4_65634, NM(76), SITE(100171)), add(get(T4_65634, NM(33), SITE(100172)), Value(1.0)), get(T4_65634, NM(191), SITE(100173)), get(T4_65634, NM(195), SITE(100174)), dir_65635}; call(G.pen4_1916, undefined, t150673, uint32_t(6)); });
}
// starisle 78777
Value w10668(const Call& c) { Globals& G = *now_; (void)c;     Value K_65800 = c[0]; Value i_65801 = c[1]; Value T4_65802 = c[2]; 
Value P14_65803 = ({ const Value t150917[] = {K_65800, i_65801, T4_65802}; call(G.float_2155, undefined, t150917, uint32_t(3)); }); const Value t150918 = T4_65802; needObject(t150918); Value r_65804 = get(t150918, NM(97), SITE(100287)); Value mat5_65805 = get(t150918, NM(197), SITE(100288)); Value g_65806 = ({ const Value t150919[] = {listed({Value(104.0), Value(138.0), Value(78.0)})}; call(mat5_65805, undefined, t150919, uint32_t(1)); });
(void)({ const Value t150920 = P14_65803; ({ const Value t150921[] = {Value((-84.0)), Value((-0.3)), Value(168.0), Value(1.7), ({ const Value t150922[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(mat5_65805, undefined, t150922, uint32_t(1)); })}; invoke(t150920, NM(204), SITE(100289), t150921, uint32_t(5)); }); });
(void)({ const Value t150923 = P14_65803; ({ const Value t150924[] = {listed({listed({Value((-84.0)), Value(1.3)}), listed({Value((-80.0)), Value(2.3)}), listed({Value(80.0), Value(2.3)}), listed({Value(84.0), Value(1.3)})}), g_65806, Value(false)}; invoke(t150923, NM(203), SITE(100290), t150924, uint32_t(3)); }); });
{ double e_65807 = 0.0;
for (; (e_65807 < 5.0); (e_65807 = (e_65807 + 1.0))) {
{
double a2_65808 = ((-76.0) + (e_65807 * 31.5)); double k_65809 = Jmod(num(({ Value t150926 = get(i_65801, NM(72), SITE(100291)); add(t150926, Value((e_65807 * 3.0))); })), 4.0); Value wall4_65810 = ({ const Value t150927[] = {element(listed({listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(206.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(176.0)}), listed({Value(236.0), Value(236.0), Value(236.0)})}), k_65809)}; call(mat5_65805, undefined, t150927, uint32_t(1)); }); Value tile_65811 = ({ const Value t150928[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_65805, undefined, t150928, uint32_t(1)); });
if ((k_65809 == 3.0)) {
{
(void)({ const Value t150929 = P14_65803; ({ const Value t150930[] = {Value(a2_65808), Value(2.0), Value(20.0), Value(4.0), wall4_65810}; invoke(t150929, NM(204), SITE(100292), t150930, uint32_t(5)); }); });
(void)({ const Value t150931 = P14_65803; ({ const Value t150932[] = {Value((a2_65808 + 4.0)), Value(6.0), Value(13.0), Value(3.6), wall4_65810}; invoke(t150931, NM(204), SITE(100293), t150932, uint32_t(5)); }); });
(void)({ const Value t150933 = P14_65803; ({ const Value t150934[] = {Value((a2_65808 + 1.0)), Value(2.6), Value(17.0), Value(2.4), ({ const Value t150935[] = {K_65800, ({ const Value t150936[] = {Value(e_65807)}; call(r_65804, undefined, t150936, uint32_t(1)); })}; call(G.glass_2225, undefined, t150935, uint32_t(2)); })}; invoke(t150933, NM(204), SITE(100294), t150934, uint32_t(5)); }); });
(void)({ const Value t150937 = P14_65803; ({ const Value t150938[] = {Value((a2_65808 + 5.0)), Value(6.5), Value(11.0), Value(2.2), ({ const Value t150939[] = {K_65800, ({ const Value t150940[] = {Value((e_65807 + 9.0))}; call(r_65804, undefined, t150940, uint32_t(1)); })}; call(G.glass_2225, undefined, t150939, uint32_t(2)); })}; invoke(t150937, NM(204), SITE(100295), t150938, uint32_t(5)); }); });
(void)({ const Value t150941 = P14_65803; ({ const Value t150942[] = {Value((a2_65808 - 1.0)), Value(5.6), Value(22.0), Value(0.5), ({ const Value t150943[] = {G.CREAM3_2216}; call(mat5_65805, undefined, t150943, uint32_t(1)); })}; invoke(t150941, NM(204), SITE(100296), t150942, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t150944 = P14_65803; ({ const Value t150945[] = {Value(a2_65808), Value(2.0), Value(21.0), Value(6.4), wall4_65810}; invoke(t150944, NM(204), SITE(100297), t150945, uint32_t(5)); }); });
(void)({ const Value t150946 = P14_65803; ({ const Value t150947[] = {listed({listed({Value((a2_65808 - 1.0)), Value(8.2)}), listed({Value((a2_65808 + 3.0)), Value(11.0)}), listed({Value((a2_65808 + 18.0)), Value(11.0)}), listed({Value((a2_65808 + 22.0)), Value(8.2)})}), ((k_65809 == 1.0) ? tile_65811 : ({ const Value t150948[] = {listed({Value(150.0), Value(100.0), Value(84.0)})}; call(mat5_65805, undefined, t150948, uint32_t(1)); }))}; invoke(t150946, NM(203), SITE(100298), t150947, uint32_t(2)); }); });
if ((k_65809 < 2.0)) {
{
(void)({ const Value t150949 = P14_65803; ({ const Value t150950[] = {Value((a2_65808 + 14.0)), Value(8.0), Value(4.0), Value(5.0), wall4_65810}; invoke(t150949, NM(204), SITE(100299), t150950, uint32_t(5)); }); });
(void)({ const Value t150951 = P14_65803; ({ const Value t150952[] = {listed({listed({Value((a2_65808 + 13.4)), Value(13.0)}), listed({Value((a2_65808 + 16.0)), Value(15.0)}), listed({Value((a2_65808 + 18.6)), Value(13.0)})}), tile_65811}; invoke(t150951, NM(203), SITE(100300), t150952, uint32_t(2)); }); });
}
}
(void)({ const Value t150953[] = {K_65800, P14_65803, Value((a2_65808 + 1.0)), Value(2.4), Value(19.0), Value(5.6), Value(6.0), Value(2.0), listed({Value(70.0), Value(92.0), Value(100.0)}), Value(double(i32(num(({ Value t150954 = get(i_65801, NM(72), SITE(100301)); add(t150954, Value(e_65807)); }))) & i32(1023.0))), Value(0.5), Value(0.55)}; call(G.grid_2226, undefined, t150953, uint32_t(12)); });
}
}
for (Walk t150955(listed({listed({Value((-3.0)), Value(10.0)}), listed({Value(24.0), Value(12.0)}), listed({Value(9.0), Value(6.0)})})); t150955.next();) { const Value t150956 = listOf(t150955.now()); Value x_65812 = element(t150956, 0.0); Value h4_65813 = element(t150956, 1.0);
(void)({ Value t150960 = add(Value(a2_65808), x_65812); Value t150961 = add(h4_65813, Value((3.0 * num(({ const Value t150957[] = {add(Value((e_65807 * 5.0)), x_65812)}; call(r_65804, undefined, t150957, uint32_t(1)); }))))); double t150962 = double(i32(num(add(({ Value t150958 = get(i_65801, NM(72), SITE(100302)); add(t150958, Value((e_65807 * 7.0))); }), x_65812))) | i32(0.0)); Value t150963 = ({ const Value t150959[] = {G.LEAF2_2213}; call(mat5_65805, undefined, t150959, uint32_t(1)); }); f2761(K_65800, P14_65803, t150960, t150961, Value(t150962), t150963, (equal(x_65812, Value(24.0)) ? TX(1906) : TX(1905))); });
}
(void)({ const Value t150964 = P14_65803; ({ const Value t150965[] = {Value((a2_65808 + 6.0)), Value(0.4), Value(0.7), Value(1.0), ({ const Value t150966[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_65805, undefined, t150966, uint32_t(1)); })}; invoke(t150964, NM(204), SITE(100303), t150965, uint32_t(5)); }); });
if (less(({ const Value t150967[] = {Value((40.0 + e_65807))}; call(r_65804, undefined, t150967, uint32_t(1)); }), Value(0.75), 0)) {
{
Value Q_65814 = ({ const Value t150968[] = {K_65800, ({ const Value t150969 = K_65800; ({ const Value t150970[] = {add(add(get(i_65801, NM(81), SITE(100304)), Value(a2_65808)), Value(8.0)), Value((num(get(i_65801, NM(74), SITE(100305))) - 8.0))}; invoke(t150969, NM(260), SITE(100306), t150970, uint32_t(2)); }); }), ({ const Value t150971 = K_65800; ({ const Value t150972[] = {Value((0.08 * std::sin(num(({ Value t150973 = get(K_65800, NM(94), SITE(100307)); add(t150973, Value(e_65807)); }))))), Value((num(get(i_65801, NM(74), SITE(100308))) - 8.0))}; invoke(t150971, NM(261), SITE(100309), t150972, uint32_t(2)); }); }), Value(({ Value t150975 = get(K_65800, NM(154), SITE(100310)); (num(t150975) / num(({ double t150974 = (num(get(i_65801, NM(74), SITE(100311))) - 8.0); add(Value(t150974), get(K_65800, NM(249), SITE(100312))); }))); })), get(P14_65803, NM(196), SITE(100313))}; call(G.pen4_1916, undefined, t150968, uint32_t(5)); });
(void)({ const Value t150976[] = {K_65800, Q_65814, Value(0.0), Value(11.0), ({ const Value t150977[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_65805, undefined, t150977, uint32_t(1)); }), made(SHAPE(470), {Value(1.1)})}; call(G.boat2_2140, undefined, t150976, uint32_t(6)); });
(void)({ const Value t150978 = Q_65814; ({ const Value t150979[] = {listed({listed({Value((-3.0)), Value(1.4)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(2.0), Value(3.2)}), listed({Value(3.4), Value(1.8)})}), ({ const Value t150980[] = {listed({Value(224.0), Value(228.0), Value(228.0)})}; call(mat5_65805, undefined, t150980, uint32_t(1)); })}; invoke(t150978, NM(203), SITE(100314), t150979, uint32_t(2)); }); });
(void)({ const Value t150981 = Q_65814; ({ const Value t150982[] = {Value((-1.8)), Value(2.0), Value(3.2), Value(0.8), ({ const Value t150983[] = {K_65800, Value(0.4)}; call(G.glass_2225, undefined, t150983, uint32_t(2)); })}; invoke(t150981, NM(204), SITE(100315), t150982, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t150984[] = {K_65800, P14_65803, ({ const Value t150985 = listed({Value((-70.0)), Value((-40.0)), Value((-8.0)), Value(24.0), Value(55.0)}); ({ const Value t150986[] = {Value(function(w10669, "", 1, {}, 2))}; invoke(t150985, NM(41), SITE(100316), t150986, uint32_t(1)); }); }), G.WARM15_2210}; call(G.lampRow_1966, undefined, t150984, uint32_t(4)); });
return undefined;
}
// buildsite 78926
Value w10678(const Call& c) { Globals& G = *now_; (void)c;     Value K_65902 = c[0]; Value i_65903 = c[1]; Value T4_65904 = c[2]; 
Value P14_65905 = ({ const Value t151268[] = {K_65902, i_65903, T4_65904}; call(G.PT3_2218, undefined, t151268, uint32_t(3)); }); const Value t151269 = T4_65904; needObject(t151269); Value mat5_65906 = get(t151269, NM(197), SITE(100489)); Value r_65907 = get(t151269, NM(97), SITE(100490)); Value con_65908 = ({ const Value t151270[] = {listed({Value(190.0), Value(186.0), Value(178.0)})}; call(mat5_65906, undefined, t151270, uint32_t(1)); }); double done2_65909 = (11.0 + double(i32((num(({ const Value t151271[] = {Value(1.0)}; call(r_65907, undefined, t151271, uint32_t(1)); })) * 6.0)) | i32(0.0))); double n3_65910 = 24.0;
(void)({ const Value t151272 = P14_65905; ({ const Value t151273[] = {Value((-28.0)), Value(0.0), Value(24.0), Value((n3_65910 * 3.4)), ({ const Value t151274[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(mat5_65906, undefined, t151274, uint32_t(1)); })}; invoke(t151272, NM(204), SITE(100491), t151273, uint32_t(5)); }); });
(void)({ const Value t151275[] = {K_65902, P14_65905, Value((-27.4)), Value(6.0), Value(22.8), Value(((n3_65910 * 3.4) - 7.0)), Value(7.0), Value((n3_65910 - 2.0)), listed({Value(86.0), Value(122.0), Value(138.0)}), Value(double(i32(num(get(i_65903, NM(72), SITE(100492)))) & i32(1023.0))), Value(0.84), Value(0.66)}; call(G.grid_2226, undefined, t151275, uint32_t(12)); });
(void)({ const Value t151276 = P14_65905; ({ const Value t151277[] = {({ const Value t151278 = global(NM(126), SITE(100493)); ({ const Value t151279[] = {made(SHAPE(9), {Value((n3_65910 - 2.0))}), Value(function(w10679, "", 2, {}, 2))}; invoke(t151278, NM(127), SITE(100494), t151279, uint32_t(2)); }); }), ({ const Value t151280[] = {G.CREAM3_2216}; call(mat5_65906, undefined, t151280, uint32_t(1)); }), Value(Jmax(1.1, (0.5 * num(get(P14_65905, NM(191), SITE(100495))))))}; invoke(t151276, NM(205), SITE(100496), t151277, uint32_t(3)); }); });
{ double e_65918 = 0.0;
for (; (e_65918 < done2_65909); (e_65918 = (e_65918 + 1.0))) {
{
double y_65919 = (e_65918 * 3.4);
(void)({ const Value t151282 = P14_65905; ({ const Value t151283[] = {Value(6.0), Value((y_65919 + 3.0)), Value(24.0), Value(0.45), con_65908}; invoke(t151282, NM(204), SITE(100497), t151283, uint32_t(5)); }); });
(void)({ const Value t151284 = P14_65905; ({ const Value t151285[] = {({ const Value t151286 = listed({Value(7.0), Value(12.5), Value(18.0), Value(23.5), Value(29.0)}); ({ const Value t151287[] = {Value(function(w10680, "", 1, {Value(y_65919)}, 2))}; invoke(t151286, NM(41), SITE(100498), t151287, uint32_t(1)); }); }), con_65908, Value(Jmax(1.2, (0.7 * num(get(P14_65905, NM(191), SITE(100499))))))}; invoke(t151284, NM(205), SITE(100500), t151285, uint32_t(3)); }); });
if ((e_65918 < (done2_65909 - 5.0))) {
(void)({ const Value t151288 = P14_65905; ({ const Value t151289[] = {Value(6.4), Value((y_65919 + 0.1)), Value(23.2), Value(2.9), ({ const Value t151290 = K_65902; ({ const Value t151291[] = {({ const Value t151292 = K_65902; ({ const Value t151293[] = {({ const Value t151294 = get(K_65902, NM(190), SITE(100501)); ({ const Value t151295[] = {listed({Value(98.0), Value(134.0), Value(150.0)})}; invoke(t151294, NM(229), SITE(100502), t151295, uint32_t(1)); }); }), get(get(K_65902, NM(190), SITE(100503)), NM(238), SITE(100504)), Value(0.2)}; invoke(t151292, NM(189), SITE(100505), t151293, uint32_t(3)); }); })}; invoke(t151290, NM(188), SITE(100506), t151291, uint32_t(1)); }); }), Value(false)}; invoke(t151288, NM(204), SITE(100507), t151289, uint32_t(6)); }); });
} else {
if ((e_65918 < (done2_65909 - 2.0))) {
(void)({ const Value t151296 = P14_65905; ({ const Value t151297[] = {Value(6.2), Value((y_65919 + 0.1)), Value(11.0), Value(2.8), ({ const Value t151298[] = {listed({Value(206.0), Value(124.0), Value(70.0)})}; call(mat5_65906, undefined, t151298, uint32_t(1)); }), Value(false)}; invoke(t151296, NM(204), SITE(100508), t151297, uint32_t(6)); }); });
}
}
}
} }
double X_65911 = 34.0; double H5_65912 = ((done2_65909 * 3.4) + 24.0); Value crane2_65913 = ({ const Value t151299[] = {listed({Value(226.0), Value(176.0), Value(64.0)})}; call(mat5_65906, undefined, t151299, uint32_t(1)); });
(void)({ const Value t151300 = P14_65905; ({ const Value t151301[] = {({ Arr* t151302 = array(3); t151302->push(listed({listed({Value((X_65911 - 0.9)), Value(0.0)}), listed({Value((X_65911 - 0.9)), Value(H5_65912)})})); t151302->push(listed({listed({Value((X_65911 + 0.9)), Value(0.0)}), listed({Value((X_65911 + 0.9)), Value(H5_65912)})})); spread(t151302, ({ const Value t151303 = global(NM(126), SITE(100509)); ({ const Value t151304[] = {made(SHAPE(9), {Value(double(i32((H5_65912 / 3.0)) | i32(0.0)))}), Value(function(w10681, "", 2, {Value(X_65911)}, 2))}; invoke(t151303, NM(127), SITE(100510), t151304, uint32_t(2)); }); })); Value{t151302}; }), crane2_65913, Value(1.0)}; invoke(t151300, NM(205), SITE(100511), t151301, uint32_t(3)); }); });
double g_65914 = (1.0 + (0.16 * std::sin(num(({ double t151305 = (num(get(K_65902, NM(94), SITE(100512))) * 0.05); add(Value(t151305), get(i_65903, NM(72), SITE(100513))); }))))); double a2_65915 = (X_65911 - (44.0 * g_65914));
(void)({ const Value t151306 = P14_65905; ({ const Value t151307[] = {listed({listed({listed({Value(a2_65915), Value(H5_65912)}), listed({Value((X_65911 + 13.0)), Value(H5_65912)})}), listed({listed({Value(a2_65915), Value(H5_65912)}), listed({Value(X_65911), Value((H5_65912 + 7.0))})}), listed({listed({Value((X_65911 + 13.0)), Value(H5_65912)}), listed({Value(X_65911), Value((H5_65912 + 7.0))})}), listed({listed({Value(X_65911), Value(H5_65912)}), listed({Value(X_65911), Value((H5_65912 + 7.0))})}), listed({listed({Value(a2_65915), Value((H5_65912 + 1.4))}), listed({Value(X_65911), Value((H5_65912 + 1.4))})})}), crane2_65913, Value(1.4)}; invoke(t151306, NM(205), SITE(100514), t151307, uint32_t(3)); }); });
(void)({ const Value t151308 = P14_65905; ({ const Value t151309[] = {Value((X_65911 + 9.0)), Value((H5_65912 - 3.0)), Value(4.0), Value(3.0), con_65908}; invoke(t151308, NM(204), SITE(100515), t151309, uint32_t(5)); }); });
(void)({ const Value t151310 = P14_65905; ({ const Value t151311[] = {listed({listed({listed({Value((a2_65915 + 14.0)), Value(H5_65912)}), listed({Value((a2_65915 + 14.0)), Value(((H5_65912 - 16.0) - (6.0 * std::sin((num(get(K_65902, NM(94), SITE(100516))) * 0.1)))))})})}), ({ const Value t151312[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_65906, undefined, t151312, uint32_t(1)); }), Value(0.8)}; invoke(t151310, NM(205), SITE(100517), t151311, uint32_t(3)); }); });
(void)({ const Value t151313 = P14_65905; ({ const Value t151314[] = {Value((-32.0)), Value(0.0), Value(72.0), Value(2.4), ({ const Value t151315[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_65906, undefined, t151315, uint32_t(1)); })}; invoke(t151313, NM(204), SITE(100518), t151314, uint32_t(5)); }); });
(void)({ const Value t151316 = P14_65905; ({ const Value t151317[] = {TX(7579), Value(4.0), Value(0.8), Value(1.2), ({ const Value t151318 = K_65902; ({ const Value t151319[] = {G.WHITE16_2209, Value(0.95)}; invoke(t151318, NM(188), SITE(100519), t151319, uint32_t(2)); }); })}; invoke(t151316, NM(60), SITE(100520), t151317, uint32_t(5)); }); });
(void)({ const Value t151320[] = {K_65902, P14_65905, listed({listed({Value(X_65911), Value((H5_65912 + 7.0))}), listed({Value(a2_65915), Value(H5_65912)}), listed({Value((X_65911 + 13.0)), Value(H5_65912)})}), G.RED10_2212}; call(G.lampRow_1966, undefined, t151320, uint32_t(4)); });
(void)({ const Value t151321[] = {K_65902, P14_65905, ({ const Value t151322 = global(NM(126), SITE(100521)); ({ const Value t151323[] = {made(SHAPE(9), {Value(done2_65909)}), Value(function(w10682, "", 2, {}, 2))}; invoke(t151322, NM(127), SITE(100522), t151323, uint32_t(2)); }); }), listed({Value(255.0), Value(232.0), Value(200.0)})}; call(G.lampRow_1966, undefined, t151321, uint32_t(4)); });
return undefined;
}
// cigarworks 78981
Value w10687(const Call& c) { Globals& G = *now_; (void)c;     Value K_65944 = c[0]; Value i_65945 = c[1]; Value T4_65946 = c[2]; 
Value P14_65947 = ({ const Value t151392[] = {K_65944, i_65945, T4_65946}; call(G.PT3_2218, undefined, t151392, uint32_t(3)); }); const Value t151393 = T4_65946; needObject(t151393); Value mat5_65948 = get(t151393, NM(197), SITE(100559)); Value br_65949 = ({ const Value t151394[] = {listed({Value(172.0), Value(92.0), Value(74.0)})}; call(mat5_65948, undefined, t151394, uint32_t(1)); }); Value pale2_65950 = ({ const Value t151395[] = {listed({Value(222.0), Value(208.0), Value(182.0)})}; call(mat5_65948, undefined, t151395, uint32_t(1)); }); double h4_65951 = 14.0;
(void)({ const Value t151396 = P14_65947; ({ const Value t151397[] = {Value((-34.0)), Value(0.0), Value(60.0), Value(h4_65951), br_65949}; invoke(t151396, NM(204), SITE(100560), t151397, uint32_t(5)); }); });
(void)({ const Value t151398 = P14_65947; ({ const Value t151399[] = {Value((-34.6)), Value((h4_65951 - 0.3)), Value(61.2), Value(0.8), pale2_65950}; invoke(t151398, NM(204), SITE(100561), t151399, uint32_t(5)); }); });
(void)({ const Value t151400 = P14_65947; ({ const Value t151401[] = {Value((-34.0)), Value(4.6), Value(60.0), Value(0.3), pale2_65950, Value(false)}; invoke(t151400, NM(204), SITE(100562), t151401, uint32_t(6)); }); });
{ double f3_65953 = 0.0;
for (; (f3_65953 < 3.0); (f3_65953 = (f3_65953 + 1.0))) {
{ double e_65954 = 0.0;
for (; (e_65954 < 17.0); (e_65954 = (e_65954 + 1.0))) {
{
double x_65955 = ((-32.4) + (e_65954 * 3.45));
(void)({ const Value t151404 = P14_65947; ({ const Value t151405[] = {listed({listed({Value((x_65955 - 0.9)), Value((1.0 + (f3_65953 * 4.5)))}), listed({Value((x_65955 - 0.9)), Value((3.2 + (f3_65953 * 4.5)))}), listed({Value(x_65955), Value((4.1 + (f3_65953 * 4.5))), Value((x_65955 + 0.9)), Value((3.2 + (f3_65953 * 4.5)))}), listed({Value((x_65955 + 0.9)), Value((1.0 + (f3_65953 * 4.5)))})}), ({ const Value t151406[] = {K_65944, ({ const Value t151407[] = {get(i_65945, NM(72), SITE(100563)), Value(e_65954), Value(f3_65953)}; call(G.hash_29, undefined, t151407, uint32_t(3)); })}; call(G.pane3_1915, undefined, t151406, uint32_t(2)); }), Value(less(get(P14_65947, NM(191), SITE(100564)), Value(2.0), 1))}; invoke(t151404, NM(456), SITE(100565), t151405, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t151408 = P14_65947; ({ const Value t151409[] = {Value(26.0), Value(0.0), Value(9.0), Value(25.0), br_65949}; invoke(t151408, NM(204), SITE(100566), t151409, uint32_t(5)); }); });
(void)({ const Value t151410 = P14_65947; ({ const Value t151411[] = {Value(25.6), Value(19.0), Value(9.8), Value(0.6), pale2_65950}; invoke(t151410, NM(204), SITE(100567), t151411, uint32_t(5)); }); });
(void)({ const Value t151412 = P14_65947; ({ const Value t151413[] = {Value(30.5), Value(21.8), Value(2.0), pale2_65950}; invoke(t151412, NM(207), SITE(100568), t151413, uint32_t(4)); }); });
Value t_65952 = get(get(K_65944, NM(92), SITE(100569)), NM(93), SITE(100570));
(void)({ const Value t151414 = P14_65947; ({ const Value t151415[] = {listed({listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(((num(t_65952) / 6.0) * M_PI)) * 1.0))), Value((21.8 + (std::cos(((num(t_65952) / 6.0) * M_PI)) * 1.0)))})}), listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(({ double t151416 = Jmod(num(t_65952), 1.0); (t151416 * G.TAU40_2208); })) * 1.5))), Value((21.8 + (std::cos(({ double t151417 = Jmod(num(t_65952), 1.0); (t151417 * G.TAU40_2208); })) * 1.5)))})})}), ({ const Value t151418[] = {listed({Value(54.0), Value(48.0), Value(46.0)})}; call(mat5_65948, undefined, t151418, uint32_t(1)); }), Value(1.2)}; invoke(t151414, NM(205), SITE(100571), t151415, uint32_t(3)); }); });
(void)({ const Value t151419 = P14_65947; ({ const Value t151420[] = {listed({listed({Value(25.4), Value(25.0)}), listed({Value(30.5), Value(31.0)}), listed({Value(35.6), Value(25.0)})}), ({ const Value t151421[] = {listed({Value(112.0), Value(118.0), Value(114.0)})}; call(mat5_65948, undefined, t151421, uint32_t(1)); })}; invoke(t151419, NM(203), SITE(100572), t151420, uint32_t(2)); }); });
(void)({ const Value t151422 = P14_65947; ({ const Value t151423[] = {Value(29.4), Value(0.0), Value(2.2), Value(3.6), ({ const Value t151424[] = {listed({Value(84.0), Value(64.0), Value(54.0)})}; call(mat5_65948, undefined, t151424, uint32_t(1)); })}; invoke(t151422, NM(204), SITE(100573), t151423, uint32_t(5)); }); });
(void)({ const Value t151425 = P14_65947; ({ const Value t151426[] = {Value((-24.0)), Value(9.6), Value(26.0), Value(2.0), pale2_65950}; invoke(t151425, NM(204), SITE(100574), t151426, uint32_t(5)); }); });
(void)({ const Value t151427 = P14_65947; ({ const Value t151428[] = {TX(7582), Value((-11.0)), Value(10.0), Value(1.3), ({ const Value t151429[] = {listed({Value(122.0), Value(52.0), Value(46.0)})}; call(mat5_65948, undefined, t151429, uint32_t(1)); })}; invoke(t151427, NM(60), SITE(100575), t151428, uint32_t(5)); }); });
(void)({ const Value t151430 = P14_65947; ({ const Value t151431[] = {listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(h4_65951)}), listed({Value(26.0), Value(h4_65951)}), listed({Value(26.0), Value(0.0)})}), ({ const Value t151432[] = {K_65944, Value(0.05)}; call(G.dark2_2219, undefined, t151432, uint32_t(2)); }), Value(false)}; invoke(t151430, NM(203), SITE(100576), t151431, uint32_t(3)); }); });
if (less(get(get(K_65944, NM(190), SITE(100577)), NM(179), SITE(100578)), Value(0.01), 1)) {
(void)({ const Value t151433[] = {K_65944, ({ const Value t151434 = P14_65947; ({ const Value t151435[] = {Value(30.5)}; invoke(t151434, NM(76), SITE(100579), t151435, uint32_t(1)); }); }), ({ const Value t151436 = P14_65947; ({ const Value t151437[] = {Value(21.8)}; invoke(t151436, NM(198), SITE(100580), t151437, uint32_t(1)); }); }), Value((6.0 * num(get(P14_65947, NM(191), SITE(100581))))), G.WARM15_2210, Value((0.5 * num(get(get(K_65944, NM(190), SITE(100582)), NM(179), SITE(100583)))))}; call(G.glow2_1917, undefined, t151433, uint32_t(6)); });
}
for (Walk t151438(listed({Value((-40.0)), Value(40.0)})); t151438.next();) { Value x_65956 = t151438.now();
(void)({ double t151440 = double(i32(num(add(get(i_65945, NM(72), SITE(100584)), x_65956))) & i32(1023.0)); f2761(K_65944, P14_65947, x_65956, Value(13.0), Value(t151440), ({ const Value t151439[] = {G.LEAF2_2213}; call(mat5_65948, undefined, t151439, uint32_t(1)); }), TX(1906)); });
}
return undefined;
}
// ring5 79346
Value f10718(double k_66199, Value c2_66172, Value at11_66182, Value sd_66180, Value i_66170, double zn_66179, double zf_66178) { 
(void)({ const Value t152315 = c2_66172; invoke(t152315, NM(132), SITE(101036), nullptr, uint32_t(0)); });
{ double e_66200 = 0.0;
for (; (e_66200 <= 48.0); (e_66200 = (e_66200 + 1.0))) {
(void)({ const Value t152317 = c2_66172; const Value t152318 = element(t152317, (truthy(e_66200) ? TX(87) : TX(88))); ({ Arr* t152319 = array(1); spread(t152319, ({ Arr* t152320 = array(1); spread(t152320, f10717(k_66199, e_66200, sd_66180, i_66170, zn_66179, zf_66178)); const Value t152320r = call(at11_66182, undefined, t152320->a, uint32_t(t152320->n)); keep(t152320); t152320r; })); const Value t152319r = call(t152318, t152317, t152319->a, uint32_t(t152319->n)); keep(t152319); t152319r; }); });
} }
(void)({ const Value t152321 = c2_66172; invoke(t152321, NM(137), SITE(101037), nullptr, uint32_t(0)); });
return undefined;
}
// dockers 80250
Value w10814(const Call& c) { Globals& G = *now_; (void)c;     Value K_66850 = c[0]; Value q2_66851 = c[1]; Value T4_66852 = c[2]; 
Value P14_66853 = ({ const Value t154348[] = {K_66850, T4_66852}; call(G.S0_2259, undefined, t154348, uint32_t(2)); }); Value f3_66854 = get(T4_66852, NM(134), SITE(102131)); double u_66855 = (2.4 * std::sin((num(get(K_66850, NM(94), SITE(102132))) * 0.3)));
(void)({ const Value t154349 = P14_66853; ({ const Value t154350[] = {Value((u_66855 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t154351[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_66854, undefined, t154351, uint32_t(1)); })}; invoke(t154349, NM(204), SITE(102133), t154350, uint32_t(5)); }); });
(void)({ const Value t154352 = P14_66853; ({ const Value t154353[] = {listed({listed({listed({Value((u_66855 - 1.0)), Value(1.2)}), listed({Value((u_66855 - 0.9)), Value(2.2)}), listed({Value((u_66855 + 0.3)), Value(2.2)}), listed({Value((u_66855 + 0.5)), Value(1.2)})})}), ({ const Value t154354[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_66854, undefined, t154354, uint32_t(1)); }), Value(1.4)}; invoke(t154352, NM(205), SITE(102134), t154353, uint32_t(3)); }); });
(void)({ const Value t154355[] = {K_66850, P14_66853, Value((u_66855 - 0.3)), Value(0.95), ({ const Value t154356[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_66854, undefined, t154356, uint32_t(1)); }), ({ const Value t154357[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_66854, undefined, t154357, uint32_t(1)); })}; call(G.body_2227, undefined, t154355, uint32_t(6)); });
(void)({ const Value t154358 = P14_66853; ({ const Value t154359[] = {listed({listed({listed({Value((u_66855 + 1.0)), Value(0.1)}), listed({Value((u_66855 + 1.0)), Value(2.4)})})}), ({ const Value t154360[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_66854, undefined, t154360, uint32_t(1)); }), Value(1.7)}; invoke(t154358, NM(205), SITE(102135), t154359, uint32_t(3)); }); });
(void)({ const Value t154361 = P14_66853; ({ const Value t154362[] = {Value((u_66855 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t154363[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_66854, undefined, t154363, uint32_t(1)); })}; invoke(t154361, NM(204), SITE(102136), t154362, uint32_t(5)); }); });
(void)({ const Value t154364 = P14_66853; ({ const Value t154365[] = {({ const Value t154366[] = {Value(double(i32(num(get(q2_66851, NM(78), SITE(102137)))) & i32(255.0))), Value((u_66855 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t154366, uint32_t(7)); }), ({ const Value t154367[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_66854, undefined, t154367, uint32_t(1)); })}; invoke(t154364, NM(203), SITE(102138), t154365, uint32_t(2)); }); });
for (Walk t154368(listed({Value((-0.7)), Value(0.5)})); t154368.next();) { Value a2_66856 = t154368.now();
(void)({ const Value t154369 = P14_66853; ({ const Value t154370[] = {add(Value(u_66855), a2_66856), Value(0.3), Value(0.3), ({ const Value t154371[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_66854, undefined, t154371, uint32_t(1)); })}; invoke(t154369, NM(207), SITE(102139), t154370, uint32_t(4)); }); });
}
{ double e_66857 = 0.0;
for (; (e_66857 < 3.0); (e_66857 = (e_66857 + 1.0))) {
(void)({ const Value t154373 = K_66850; ({ const Value t154374[] = {({ Value t154375 = add(get(q2_66851, NM(81), SITE(102140)), Value(5.0)); add(t154375, Value((e_66857 * 1.4))); }), get(q2_66851, NM(74), SITE(102141)), ({ Obj* t154376 = object(5); copyInto(t154376, ({ const Value t154377 = K_66850; ({ const Value t154378[] = {({ Value t154379 = get(q2_66851, NM(78), SITE(102142)); add(t154379, Value(e_66857)); })}; invoke(t154377, NM(323), SITE(102143), t154378, uint32_t(1)); }); })); t154376->put(NM(85), Value((truthy(double(i32(e_66857) & i32(1.0))) ? (-1.0) : 1.0))); t154376->put(NM(115), Value(1.0)); t154376->put(NM(116), ({ Value t154380 = listed({TX(7352), TX(7078), TX(7351)}); element(t154380, e_66857); })); t154376->put(NM(84), ((e_66857 == 1.0) ? TX(608) : TX(48))); Value{t154376}; })}; invoke(t154373, NM(96), SITE(102144), t154374, uint32_t(3)); }); });
} }
return undefined;
}
// snow 80667
Value w10863(const Call& c) { (void)c;      
return Value(9000.0);
}
// nameAt 82475
Value w11021(const Call& c) { Globals& G = *now_; (void)c;     Value l_67613 = c[0]; Value n3_67614 = c[1]; 
double b_67615 = std::floor((num(n3_67614) / 22.0)); double p_67616 = (num(n3_67614) - (b_67615 * 22.0)); double u_67617 = ((p_67616 < 11.0) ? 0.0 : 1.0); double at11_67618 = (1.0 + std::floor((10.0 * num(({ const Value t155661[] = {Value(7910.0), Value(b_67615), Value(u_67617)}; call(G.hash_29, undefined, t155661, uint32_t(3)); }))))); double off3_67619 = std::floor((11.0 * num(({ const Value t155662[] = {Value(7911.0), Value(b_67615), Value(u_67617)}; call(G.hash_29, undefined, t155662, uint32_t(3)); }))));
return element(l_67613, ((u_67617 * 11.0) + Jmod((((p_67616 - (u_67617 * 11.0)) * at11_67618) + off3_67619), 11.0)));
}
// bed 82677
Value w11040(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67743 = c[0]; Value w_67744 = c[1]; Value h4_67745 = c[2]; Value sd_67746 = c[3]; 
(void)({ const Value t155956 = B8_67743; ({ const Value t155957[] = {Value(((-num(w_67744)) / 2.0)), Value(0.0), w_67744, Value(0.32), listed({Value(120.0), Value(88.0), Value(62.0)})}; invoke(t155956, NM(204), SITE(103021), t155957, uint32_t(5)); }); });
{ double i_67747 = 0.0;
for (; ({ double t155959 = i_67747; (t155959 < ((num(w_67744) / 0.5) - 0.5)); }); (i_67747 = (i_67747 + 1.0))) {
{
double x_67748 = ({ double t155960 = (((-num(w_67744)) / 2.0) + 0.3); (t155960 + (i_67747 * 0.5)); }); double k_67749 = Jmod(num(sd_67746), 4.0);
if ((k_67749 == 0.0)) {
{
(void)({ const Value t155961 = B8_67743; ({ const Value t155962[] = {Value(x_67748), Value(0.44), Value(0.2), element(G.LEAFS_2363, 1.0)}; invoke(t155961, NM(207), SITE(103022), t155962, uint32_t(4)); }); });
(void)({ const Value t155963 = B8_67743; ({ const Value t155964[] = {Value(x_67748), Value(0.5), Value(0.12), element(G.LEAFS_2363, 3.0)}; invoke(t155963, NM(207), SITE(103023), t155964, uint32_t(4)); }); });
}
} else {
if ((k_67749 == 1.0)) {
{
(void)({ const Value t155965 = B8_67743; ({ const Value t155966[] = {listed({listed({Value(x_67748), Value(0.3)}), listed({Value(x_67748), Value(1.5)})}), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(0.03)}; invoke(t155965, NM(195), SITE(103024), t155966, uint32_t(3)); }); });
(void)({ const Value t155967 = B8_67743; ({ const Value t155968[] = {Value((x_67748 - 0.2)), Value(0.4), Value(0.4), Value(0.9), add(sd_67746, Value(i_67747)), Value(1.0)}; invoke(t155967, NM(25), SITE(103025), t155968, uint32_t(6)); }); });
(void)({ const Value t155969 = B8_67743; ({ const Value t155970[] = {Value((x_67748 + 0.08)), Value(0.9), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t155969, NM(207), SITE(103026), t155970, uint32_t(4)); }); });
(void)({ const Value t155971 = B8_67743; ({ const Value t155972[] = {Value((x_67748 - 0.1)), Value(1.2), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t155971, NM(207), SITE(103027), t155972, uint32_t(4)); }); });
}
} else {
if ((k_67749 == 2.0)) {
{
(void)({ const Value t155973 = B8_67743; ({ const Value t155974[] = {listed({listed({Value(x_67748), Value(0.3)}), listed({Value((x_67748 - 0.12)), Value(0.75)})}), element(G.LEAFS_2363, 3.0), Value(0.06)}; invoke(t155973, NM(195), SITE(103028), t155974, uint32_t(3)); }); });
(void)({ const Value t155975 = B8_67743; ({ const Value t155976[] = {listed({listed({Value(x_67748), Value(0.3)}), listed({Value((x_67748 + 0.12)), Value(0.8)})}), element(G.LEAFS_2363, 3.0), Value(0.06)}; invoke(t155975, NM(195), SITE(103029), t155976, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t155977 = B8_67743; ({ const Value t155978[] = {Value(x_67748), Value(0.5), Value(0.2), listed({Value(226.0), Value(132.0), Value(52.0)})}; invoke(t155977, NM(207), SITE(103030), t155978, uint32_t(4)); }); });
(void)({ const Value t155979 = B8_67743; ({ const Value t155980[] = {Value((x_67748 + 0.2)), Value(0.42), Value(0.14), element(G.LEAFS_2363, 0.0)}; invoke(t155979, NM(207), SITE(103031), t155980, uint32_t(4)); }); });
}
}
}
}
}
} }
return undefined;
}
// shed 82811
Value w11057(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67806 = c[0]; Value w_67807 = c[1]; Value h4_67808 = c[2]; Value sd_67809 = c[3]; 
Value q2_67810 = ({ Value t156151 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t156151, Jmod(num(sd_67809), 3.0)); });
(void)({ const Value t156152 = B8_67806; ({ const Value t156153[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_67810}; invoke(t156152, NM(204), SITE(103100), t156153, uint32_t(5)); }); });
{ double x_67811 = (-3.0);
for (; (x_67811 < 3.0); (void)(x_67811 = (x_67811 + 0.4))) {
(void)({ const Value t156155 = B8_67806; ({ const Value t156156[] = {listed({listed({Value(x_67811), Value(0.0)}), listed({Value(x_67811), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t156155, NM(195), SITE(103101), t156156, uint32_t(4)); }); });
} }
(void)({ const Value t156157[] = {B8_67806, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_2386, undefined, t156157, uint32_t(3)); });
(void)({ const Value t156158 = B8_67806; ({ const Value t156159[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t156158, NM(204), SITE(103102), t156159, uint32_t(6)); }); });
(void)({ const Value t156160 = B8_67806; ({ const Value t156161[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t156162[] = {B8_67806, ({ const Value t156163 = q2_67810; ({ const Value t156164[] = {Value(function(w11058, "", 1, {}, 2))}; invoke(t156163, NM(41), SITE(103103), t156164, uint32_t(1)); }); })}; call(G.dim_2383, undefined, t156162, uint32_t(2)); })}; invoke(t156160, NM(204), SITE(103104), t156161, uint32_t(5)); }); });
(void)({ const Value t156165[] = {B8_67806, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_2384, undefined, t156165, uint32_t(5)); });
(void)({ const Value t156166 = B8_67806; ({ const Value t156167[] = {({ Value t156168 = listed({TX(7718), TX(7719), TX(7720)}); element(t156168, Jmod(num(sd_67809), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE17_2377}; invoke(t156166, NM(60), SITE(103105), t156167, uint32_t(5)); }); });
return undefined;
}
// function 83270
Value w11107(const Call& c) { (void)c;   const Value s2_67998 = c.fn->held_()[0];  Value i_67999 = c[0]; 
return ({ const Value t156643[] = {({ const Value t156644 = s2_67998; ({ const Value t156645[] = {i_67999, add(i_67999, Value(2.0))}; invoke(t156644, NM(187), SITE(103451), t156645, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(103450)), undefined, t156643, uint32_t(2)); });
}
// port 85504
Value w11202(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68263 = c[0]; Value w_68264 = c[1]; Value h4_68265 = c[2]; Value sd_68266 = c[3]; 
Value col_68267 = G.HULL2_2497;
(void)({ const Value t157098 = B8_68263; ({ const Value t157099[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_2498, Value(0.3)}; invoke(t157098, NM(204), SITE(103769), t157099, uint32_t(6)); }); });
for (Walk t157100(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H3_2482 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H3_2482 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H3_2482 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H3_2482 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H3_2482 - 4.75))})})); t157100.next();) { const Value t157101 = listOf(t157100.now()); Value x_68268 = element(t157101, 0.0); Value y_68269 = element(t157101, 1.0); Value W6_68270 = element(t157101, 2.0); Value h__68271 = element(t157101, 3.0);
(void)({ const Value t157102 = B8_68263; ({ const Value t157103[] = {x_68268, y_68269, W6_68270, h__68271, col_68267, Value(0.0)}; invoke(t157102, NM(204), SITE(103770), t157103, uint32_t(6)); }); });
}
for (Walk t157104(listed({Value((-5.1)), Value(0.5)})); t157104.next();) { Value x_68272 = t157104.now();
{
for (Walk t157105(listed({listed({x_68272, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_68272, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_68272, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_68272, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t157105.next();) { const Value t157106 = listOf(t157105.now()); Value px3_68273 = element(t157106, 0.0); Value py2_68274 = element(t157106, 1.0); Value sx_68275 = element(t157106, 2.0); Value sy_68276 = element(t157106, 3.0);
(void)({ const Value t157107 = B8_68263; ({ const Value t157108[] = {listed({listed({px3_68273, py2_68274}), listed({add(px3_68273, Value((num(sx_68275) * 0.7))), py2_68274}), listed({px3_68273, py2_68274, px3_68273, add(py2_68274, Value((num(sy_68276) * 0.7)))})}), col_68267, Value(0.0)}; invoke(t157107, NM(203), SITE(103771), t157108, uint32_t(3)); }); });
}
(void)({ const Value t157109 = B8_68263; ({ const Value t157110[] = {listed({listed({add(x_68272, Value(0.7)), Value(1.75)}), listed({add(x_68272, Value(3.9)), Value(1.75)}), listed({add(x_68272, Value(4.6)), Value(1.75), add(x_68272, Value(4.6)), Value(2.45)}), listed({add(x_68272, Value(4.6)), Value(4.05)}), listed({add(x_68272, Value(4.6)), Value(4.75), add(x_68272, Value(3.9)), Value(4.75)}), listed({add(x_68272, Value(0.7)), Value(4.75)}), listed({x_68272, Value(4.75), x_68272, Value(4.05)}), listed({x_68272, Value(2.45)}), listed({x_68272, Value(1.75), add(x_68272, Value(0.7)), Value(1.75)})}), TX(7755), Value(0.75)}; invoke(t157109, NM(203), SITE(103772), t157110, uint32_t(3)); }); });
(void)({ const Value t157111 = B8_68263; ({ const Value t157112[] = {listed({listed({add(x_68272, Value(0.5)), Value(2.2)}), listed({add(x_68272, Value(2.1)), Value(4.5)})}), G.WHITE19_2484, Value(0.1), Value(0.16)}; invoke(t157111, NM(195), SITE(103773), t157112, uint32_t(4)); }); });
(void)({ const Value t157113 = B8_68263; ({ const Value t157114[] = {listed({listed({add(x_68272, Value(1.0)), Value(2.1)}), listed({add(x_68272, Value(2.7)), Value(4.6)})}), G.WHITE19_2484, Value(0.22), Value(0.1)}; invoke(t157113, NM(195), SITE(103774), t157114, uint32_t(4)); }); });
{ double e_68277 = 0.0;
for (; (e_68277 < 9.0); (e_68277 = (e_68277 + 1.0))) {
{
(void)({ const Value t157116 = B8_68263; ({ const Value t157117[] = {({ Value t157118 = add(x_68272, Value(0.25)); add(t157118, Value((e_68277 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t157116, NM(207), SITE(103775), t157117, uint32_t(4)); }); });
(void)({ const Value t157119 = B8_68263; ({ const Value t157120[] = {({ Value t157121 = add(x_68272, Value(0.25)); add(t157121, Value((e_68277 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t157119, NM(207), SITE(103776), t157120, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t157122[] = {B8_68263, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe_2499, undefined, t157122, uint32_t(4)); });
(void)({ const Value t157123[] = {B8_68263, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2495, undefined, t157123, uint32_t(2)); });
(void)({ sd_68266; undefined; });
return undefined;
}
// css 86063
Value w11225(const Call& c) { (void)c;     Value q2_68378 = c[0]; Value t157384 = c[1]; if (t157384.undef()) t157384 = Value(1.0); Value a2_68379 = t157384; 
return glue({TX(73), Value(double(i32(num(element(q2_68378, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_68378, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_68378, 2.0))) | i32(0.0))), TX(25), a2_68379, TX(74)});
}
// vine 86630
Value w11270(const Call& c) { Globals& G = *now_; (void)c;     Value K_68647 = c[0]; Value P14_68648 = c[1]; Value x_68649 = c[2]; Value y_68650 = c[3]; Value l_68651 = c[4]; Value sd_68652 = c[5]; Value mat5_68653 = c[6]; 
const Value t158164 = K_68647; needObject(t158164); Value c2_68654 = get(t158164, NM(99), SITE(104378));
(void)({ const Value t158167 = ({ const Value t158165[] = {({ Value t158166 = G.LEAF4_2537; element(t158166, Jmod(num(sd_68652), 3.0)); })}; call(mat5_68653, undefined, t158165, uint32_t(1)); }); set(c2_68654, NM(49), t158167, SITE(104379)); t158167; });
(void)({ const Value t158168 = c2_68654; invoke(t158168, NM(132), SITE(104380), nullptr, uint32_t(0)); });
{ double e_68655 = 0.0;
for (; ({ double t158170 = e_68655; (t158170 < (num(l_68651) / 0.24)); }); (e_68655 = (e_68655 + 1.0))) {
{
Value u_68656 = add(x_68649, Value((0.12 * std::sin(num(add(Value((e_68655 * 1.3)), sd_68652)))))); double v_68657 = (num(y_68650) - (e_68655 * 0.24)); double r_68658 = (0.15 - (0.02 * double(i32(e_68655) & i32(1.0))));
(void)({ const Value t158171 = c2_68654; ({ const Value t158172[] = {({ Value t158175 = ({ const Value t158173 = P14_68648; ({ const Value t158174[] = {u_68656}; invoke(t158173, NM(76), SITE(104381), t158174, uint32_t(1)); }); }); add(t158175, Value((r_68658 * num(get(P14_68648, NM(191), SITE(104382)))))); }), ({ const Value t158176 = P14_68648; ({ const Value t158177[] = {Value(v_68657)}; invoke(t158176, NM(198), SITE(104383), t158177, uint32_t(1)); }); })}; invoke(t158171, NM(139), SITE(104384), t158172, uint32_t(2)); }); });
(void)({ const Value t158178 = c2_68654; ({ const Value t158179[] = {({ const Value t158180 = P14_68648; ({ const Value t158181[] = {u_68656}; invoke(t158180, NM(76), SITE(104385), t158181, uint32_t(1)); }); }), ({ const Value t158182 = P14_68648; ({ const Value t158183[] = {Value(v_68657)}; invoke(t158182, NM(198), SITE(104386), t158183, uint32_t(1)); }); }), Value((r_68658 * num(get(P14_68648, NM(191), SITE(104387))))), Value(0.0), Value(G.TAU48_2529)}; invoke(t158178, NM(146), SITE(104388), t158179, uint32_t(5)); }); });
}
} }
(void)({ const Value t158184 = c2_68654; invoke(t158184, NM(134), SITE(104389), nullptr, uint32_t(0)); });
return undefined;
}
// luggage 87883
Value w11363(const Call& c) { Globals& G = *now_; (void)c;     Value K_69235 = c[0]; Value q2_69236 = c[1]; Value T4_69237 = c[2]; 
const Value t159806 = listOf(({ const Value t159802[] = {({ Value t159805 = get(K_69235, NM(94), SITE(105357)); add(t159805, Value((90.0 * num(({ const Value t159803 = q2_69236; ({ const Value t159804[] = {Value(1.0)}; invoke(t159803, NM(97), SITE(105358), t159804, uint32_t(1)); }); }))))); }), Value(1.0), Value(11.0)}; call(G.turn2_2577, undefined, t159802, uint32_t(3)); })); Value u_69238 = element(t159806, 0.0); Value dir_69239 = element(t159806, 1.0); Value X_69240 = add(get(q2_69236, NM(81), SITE(105359)), u_69238); Value x_69241 = ({ const Value t159807 = K_69235; ({ const Value t159808[] = {X_69240, get(q2_69236, NM(74), SITE(105360))}; invoke(t159807, NM(260), SITE(105361), t159808, uint32_t(2)); }); }); Value y_69242 = add(({ const Value t159809 = K_69235; ({ const Value t159810[] = {({ const Value t159811 = get(K_69235, NM(90), SITE(105362)); ({ const Value t159812[] = {X_69240}; invoke(t159811, NM(338), SITE(105363), t159812, uint32_t(1)); }); }), get(q2_69236, NM(74), SITE(105364))}; invoke(t159809, NM(261), SITE(105365), t159810, uint32_t(2)); }); }), Value(1.0)); Value P14_69243 = ({ const Value t159813[] = {K_69235, x_69241, y_69242, get(T4_69237, NM(191), SITE(105366)), get(T4_69237, NM(196), SITE(105367)), dir_69239}; call(G.pen4_1916, undefined, t159813, uint32_t(6)); }); Value f3_69244 = get(T4_69237, NM(134), SITE(105368));
(void)({ const double t159814 = 0.9; set(get(K_69235, NM(99), SITE(105369)), NM(135), Value(t159814), SITE(105370)); t159814; });
(void)({ const Value t159815 = T4_69237; ({ const Value t159816[] = {x_69241, y_69242, Value(1.6)}; invoke(t159815, NM(281), SITE(105371), t159816, uint32_t(3)); }); });
{ double e_69245 = 0.0;
for (; (e_69245 < 3.0); (e_69245 = (e_69245 + 1.0))) {
{
double a2_69246 = ((-e_69245) * 1.7);
(void)({ const Value t159818 = P14_69243; ({ const Value t159819[] = {Value((a2_69246 - 0.7)), Value(0.3), Value(1.4), Value(0.16), ({ const Value t159820[] = {listed({Value(110.0), Value(114.0), Value(120.0)})}; call(f3_69244, undefined, t159820, uint32_t(1)); })}; invoke(t159818, NM(204), SITE(105372), t159819, uint32_t(5)); }); });
(void)({ const Value t159821 = P14_69243; ({ const Value t159822[] = {Value((a2_69246 - 0.4)), Value(0.18), Value(0.16), ({ const Value t159823[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_69244, undefined, t159823, uint32_t(1)); }), Value(true)}; invoke(t159821, NM(207), SITE(105373), t159822, uint32_t(5)); }); });
(void)({ const Value t159824 = P14_69243; ({ const Value t159825[] = {Value((a2_69246 + 0.4)), Value(0.18), Value(0.16), ({ const Value t159826[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_69244, undefined, t159826, uint32_t(1)); }), Value(true)}; invoke(t159824, NM(207), SITE(105374), t159825, uint32_t(5)); }); });
(void)({ const Value t159827 = P14_69243; ({ const Value t159828[] = {Value((a2_69246 - 0.6)), Value(0.46), Value(0.7), Value(0.56), ({ const Value t159829[] = {({ Value t159831 = G.HUE_2583; element(t159831, double(i32(num(({ Value t159830 = get(q2_69236, NM(78), SITE(105375)); add(t159830, Value(e_69245)); }))) & i32(3.0))); })}; call(f3_69244, undefined, t159829, uint32_t(1)); })}; invoke(t159827, NM(204), SITE(105376), t159828, uint32_t(5)); }); });
(void)({ const Value t159832 = P14_69243; ({ const Value t159833[] = {Value((a2_69246 + 0.14)), Value(0.46), Value(0.46), Value(0.8), ({ const Value t159834[] = {({ Value t159836 = G.HUE_2583; element(t159836, double(i32(num(add(({ Value t159835 = get(q2_69236, NM(78), SITE(105377)); add(t159835, Value(e_69245)); }), Value(1.0)))) & i32(3.0))); })}; call(f3_69244, undefined, t159834, uint32_t(1)); })}; invoke(t159832, NM(204), SITE(105378), t159833, uint32_t(5)); }); });
}
} }
(void)({ const Value t159837[] = {K_69235, add(X_69240, Value((num(dir_69239) * 1.7))), get(q2_69236, NM(74), SITE(105379)), made(SHAPE(1749), {dir_69239, Value((num(u_69238) * 4.6)), Value(((num(get(q2_69236, NM(78), SITE(105380))) * 7.0) + 3.0))})}; call(G.who_2584, undefined, t159837, uint32_t(4)); });
return undefined;
}
// season3 88686
Value w11463(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_69704 = c[0]; Value d_69705 = c[1]; 
double k_69706 = Jround((num(d_69705) * 2.0));
if ((!equal(get(G.season3_2679, NM(107), SITE(105697)), Value(k_69706)) || !equal(get(G.season3_2679, NM(156), SITE(105698)), leaf4_69704))) {
{
(void)({ const double t160595 = k_69706; set(G.season3_2679, NM(107), Value(t160595), SITE(105699)); t160595; });
(void)({ const Value t160596 = leaf4_69704; set(G.season3_2679, NM(156), t160596, SITE(105700)); t160596; });
Value l2_69708 = ({ Value t160599 = G.season3_2679; ({ const Value t160598 = ({ Obj* t160597 = object(1); copyInto(t160597, leaf4_69704); Value{t160597}; }); set(t160599, NM(141), t160598, SITE(105701)); t160598; }); }); Value spring2_69710 = ({ const Value t160600[] = {d_69705, Value(90.0), Value(106.0), Value(122.0), Value(146.0)}; call(G.span4_2631, undefined, t160600, uint32_t(5)); });
for (Walk t160601(listed({TX(2150), TX(2117), TX(2103), TX(2213), TX(7786), TX(2170)})); t160601.next();) { Value n3_69714 = t160601.now();
(void)({ Value t160602 = listed({Value(148.0), Value(176.0), Value(84.0)}); f11464(n3_69714, t160602, Value((0.5 * num(spring2_69710))), l2_69708); });
}
(void)({ Value t160604 = listed({Value(156.0), Value(160.0), Value(78.0)}); f11464(TX(7787), t160604, Value((0.4 * num(({ const Value t160603[] = {d_69705, Value(110.0), Value(125.0), Value(140.0), Value(160.0)}; call(G.span4_2631, undefined, t160603, uint32_t(5)); })))), l2_69708); });
(void)({ Value t160606 = listed({Value(150.0), Value(160.0), Value(78.0)}); f11464(TX(2118), t160606, Value((0.45 * num(({ const Value t160605[] = {d_69705, Value(96.0), Value(112.0), Value(122.0), Value(138.0)}; call(G.span4_2631, undefined, t160605, uint32_t(5)); })))), l2_69708); });
(void)({ Value t160608 = listed({Value(186.0), Value(96.0), Value(60.0)}); f11464(TX(2170), t160608, Value((0.8 * num(({ const Value t160607[] = {d_69705, Value(290.0), Value(314.0), Value(330.0), Value(345.0)}; call(G.span4_2631, undefined, t160607, uint32_t(5)); })))), l2_69708); });
(void)({ Value t160611 = listed({Value(238.0), Value(206.0), Value(212.0)}); f11464(TX(2170), t160611, ({ const Value t160609 = G.WHEN_2632; ({ const Value t160610[] = {d_69705}; invoke(t160609, NM(2847), SITE(105702), t160610, uint32_t(1)); }); }), l2_69708); });
(void)({ Value t160614 = listed({Value(204.0), Value(62.0), Value(38.0)}); f11464(TX(2150), t160614, Value((0.94 * num(({ const Value t160612 = G.WHEN_2632; ({ const Value t160613[] = {d_69705}; invoke(t160612, NM(2848), SITE(105703), t160613, uint32_t(1)); }); })))), l2_69708); });
(void)({ Value t160617 = listed({Value(186.0), Value(112.0), Value(56.0)}); f11464(TX(2117), t160617, ({ const Value t160615 = G.WHEN_2632; ({ const Value t160616[] = {d_69705}; invoke(t160615, NM(583), SITE(105704), t160616, uint32_t(1)); }); }), l2_69708); });
(void)({ Value t160620 = listed({Value(180.0), Value(122.0), Value(58.0)}); f11464(TX(7786), t160620, Value((0.9 * num(({ const Value t160618 = G.WHEN_2632; ({ const Value t160619[] = {d_69705}; invoke(t160618, NM(583), SITE(105705), t160619, uint32_t(1)); }); })))), l2_69708); });
(void)({ Value t160623 = listed({Value(230.0), Value(186.0), Value(52.0)}); f11464(TX(2103), t160623, ({ const Value t160621 = G.WHEN_2632; ({ const Value t160622[] = {d_69705}; invoke(t160621, NM(2849), SITE(105706), t160622, uint32_t(1)); }); }), l2_69708); });
(void)({ Value t160625 = listed({Value(196.0), Value(104.0), Value(50.0)}); f11464(TX(2213), t160625, Value((0.8 * num(({ const Value t160624[] = {d_69705, Value(292.0), Value(308.0), Value(326.0), Value(336.0)}; call(G.span4_2631, undefined, t160624, uint32_t(5)); })))), l2_69708); });
(void)({ Value t160628 = listed({Value(212.0), Value(196.0), Value(154.0)}); f11464(TX(7788), t160628, ({ const Value t160626 = G.WHEN_2632; ({ const Value t160627[] = {d_69705}; invoke(t160626, NM(2850), SITE(105707), t160627, uint32_t(1)); }); }), l2_69708); });
(void)({ Value t160631 = listed({Value(176.0), Value(158.0), Value(112.0)}); f11464(TX(7788), t160631, ({ const Value t160629 = G.WHEN_2632; ({ const Value t160630[] = {d_69705}; invoke(t160629, NM(240), SITE(105708), t160630, uint32_t(1)); }); }), l2_69708); });
(void)({ Value t160633 = listed({Value(136.0), Value(172.0), Value(74.0)}); f11464(TX(80), t160633, Value((0.8 * num(({ const Value t160632[] = {d_69705, Value(104.0), Value(114.0), Value(124.0), Value(134.0)}; call(G.span4_2631, undefined, t160632, uint32_t(5)); })))), l2_69708); });
(void)({ Value t160636 = listed({Value(206.0), Value(44.0), Value(40.0)}); f11464(TX(7789), t160636, ({ const Value t160634 = G.WHEN_2632; ({ const Value t160635[] = {d_69705}; invoke(t160634, NM(2851), SITE(105709), t160635, uint32_t(1)); }); }), l2_69708); });
(void)({ Value t160639 = listed({Value(112.0), Value(128.0), Value(190.0)}); f11464(TX(7790), t160639, Value((0.8 * num(({ const Value t160637 = G.WHEN_2632; ({ const Value t160638[] = {d_69705}; invoke(t160637, NM(2852), SITE(105710), t160638, uint32_t(1)); }); })))), l2_69708); });
for (Keys t160640(G.HELD_2672); t160640.next();) { Value n3_69715 = t160640.now();
{
bool off3_69716 = (equal(n3_69715, TX(2170)) ? (less(d_69705, Value(80.0), 0) || less(d_69705, Value(344.0), 1)) : (equal(n3_69715, TX(2150)) ? (less(d_69705, Value(90.0), 0) || less(d_69705, Value(353.0), 1)) : (equal(n3_69715, TX(2103)) ? (less(d_69705, Value(96.0), 0) || less(d_69705, Value(346.0), 1)) : (less(d_69705, Value(94.0), 0) || less(d_69705, Value(341.0), 1)))));
if (off3_69716) {
(void)({ const Value t160641 = G.BARE_2678; put(l2_69708, n3_69715, t160641); t160641; });
}
}
}
}
}
Value l_69707 = get(G.season3_2679, NM(141), SITE(105711));
if (truthy(G.POOL3_2673)) {
for (Keys t160642(G.HELD_2672); t160642.next();) { Value n3_69717 = t160642.now();
(void)({ Value t160646 = G.POOL3_2673; ({ const Value t160645 = ({ Value t160644 = element(G.HELD_2672, n3_69717); element(t160644, (({ Value t160643 = element(l_69707, n3_69717); equal(t160643, G.BARE_2678); }) ? 1.0 : 0.0)); }); put(t160646, n3_69717, t160645); t160645; }); });
}
}
return l_69707;
}
// function 89190
Value w11487(const Call& c) { Globals& G = *now_; (void)c;   const Value o_69831 = c.fn->held_()[0];  Value K2_69832 = c[0]; Value P15_69833 = c[1]; 
return ({ Arr* t160846 = array(3); t160846->push(K2_69832); t160846->push(P15_69833); spread(t160846, o_69831); const Value t160846r = call(G.side3_2701, undefined, t160846->a, uint32_t(t160846->n)); keep(t160846); t160846r; });
}
// trees 90720
Value w11545(const Call& c) { (void)c;     Value K_70146 = c[0]; Value P14_70147 = c[1]; Value l_70148 = c[2]; Value seed2_70149 = c[3]; 
return ({ const Value t161297 = l_70148; ({ const Value t161298[] = {Value(function(w11546, "", 2, {K_70146, P14_70147, seed2_70149}, 2))}; invoke(t161297, NM(12), SITE(106055), t161298, uint32_t(1)); }); });
}
// nose 91426
Value f11555(double x02_70242, double k_70243, Value P14_70217, double H5_70221, double N8_70237, Value w_70238) { 
return ({ const Value t161545 = P14_70217; ({ const Value t161546[] = {listed({listed({Value(x02_70242), Value((H5_70221 + 4.4))}), listed({Value((x02_70242 + ((k_70243 * N8_70237) * 0.5))), Value((H5_70221 + 4.3)), Value((x02_70242 + ((k_70243 * N8_70237) * 0.8))), Value((H5_70221 + 2.4))}), listed({Value((x02_70242 + (k_70243 * N8_70237))), Value((H5_70221 + 1.6)), Value((x02_70242 + ((k_70243 * N8_70237) * 0.97))), Value((H5_70221 + 0.9))}), listed({Value(x02_70242), Value((H5_70221 + 0.9))})}), w_70238}; invoke(t161545, NM(456), SITE(106174), t161546, uint32_t(2)); }); });
}
// ring2 92554
Value w11658(const Call& c) { Globals& G = *now_; (void)c;     Value K_70986 = c[0]; Value P14_70987 = c[1]; Value a2_70988 = c[2]; Value b_70989 = c[3]; Value n3_70990 = c[4]; Value t163656 = c[5]; if (t163656.undef()) t163656 = Value(0.3); Value r_70991 = t163656; 
(void)({ const Value t163657 = P14_70987; ({ const Value t163658[] = {a2_70988, b_70989, r_70991, ({ const Value t163660 = ({ const Value t163659[] = {K_70986}; call(G.near6_1913, undefined, t163659, uint32_t(1)); }); ({ const Value t163661[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t163660, undefined, t163661, uint32_t(1)); }); })}; invoke(t163657, NM(207), SITE(107283), t163658, uint32_t(4)); }); });
(void)({ const Value t163662 = P14_70987; ({ const Value t163663[] = {a2_70988, b_70989, Value((num(r_70991) * 0.76)), ({ const Value t163665 = ({ const Value t163664[] = {K_70986}; call(G.near6_1913, undefined, t163664, uint32_t(1)); }); ({ const Value t163666[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t163665, undefined, t163666, uint32_t(1)); }); }), Value(false)}; invoke(t163662, NM(207), SITE(107284), t163663, uint32_t(5)); }); });
(void)({ const Value t163667 = P14_70987; ({ const Value t163668[] = {Value(toStr(n3_70990)), a2_70988, Value((num(b_70989) - (num(r_70991) * 0.36))), Value((num(r_70991) * 0.98)), ({ const Value t163670 = ({ const Value t163669[] = {K_70986}; call(G.near6_1913, undefined, t163669, uint32_t(1)); }); ({ const Value t163671[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t163670, undefined, t163671, uint32_t(1)); }); })}; invoke(t163667, NM(60), SITE(107285), t163668, uint32_t(5)); }); });
return undefined;
}
// function 93289
Value w11740(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71521 = c.fn->held_()[0]; const Value q2_71522 = c.fn->held_()[1]; const Value T4_71523 = c.fn->held_()[2];  Value X_71524 = c[0]; Value d_71525 = c[1]; Value u_71526 = c[2]; 
(void)({ const Value t165304 = K_71521; ({ const Value t165305[] = {X_71524, get(q2_71522, NM(74), SITE(108261)), ({ Obj* t165306 = object(5); copyInto(t165306, ({ const Value t165307 = K_71521; ({ const Value t165308[] = {get(q2_71522, NM(78), SITE(108262))}; invoke(t165307, NM(323), SITE(108263), t165308, uint32_t(1)); }); })); t165306->put(NM(102), TX(7922)); t165306->put(NM(103), TX(7922)); t165306->put(NM(85), d_71525); t165306->put(NM(79), ({ const Value t165309[] = {u_71526}; call(G.step2_2787, undefined, t165309, uint32_t(1)); })); Value{t165306}; })}; invoke(t165304, NM(96), SITE(108264), t165305, uint32_t(3)); }); });
Value P14_71527 = ({ const Value t165310[] = {K_71521, ({ const Value t165311 = K_71521; ({ const Value t165312[] = {X_71524, get(q2_71522, NM(74), SITE(108265))}; invoke(t165311, NM(260), SITE(108266), t165312, uint32_t(2)); }); }), ({ const Value t165313 = K_71521; ({ const Value t165314[] = {({ const Value t165315 = get(K_71521, NM(90), SITE(108267)); ({ const Value t165316[] = {X_71524}; invoke(t165315, NM(338), SITE(108268), t165316, uint32_t(1)); }); }), get(q2_71522, NM(74), SITE(108269))}; invoke(t165313, NM(261), SITE(108270), t165314, uint32_t(2)); }); }), get(T4_71523, NM(191), SITE(108271)), get(T4_71523, NM(196), SITE(108272)), d_71525}; call(G.pen5_2630, undefined, t165310, uint32_t(6)); });
(void)({ const Value t165317 = P14_71527; ({ const Value t165318[] = {listed({listed({Value((-0.98)), Value(1.02)}), listed({Value((-0.7)), Value(1.2), Value(0.0), Value(1.24)}), listed({Value(0.8), Value(1.24), Value(1.24), Value(1.1)}), listed({Value(0.9), Value(0.9), Value(0.1), Value(0.86)}), listed({Value((-0.7)), Value(0.86), Value((-0.98)), Value(1.02)})}), ({ const Value t165320 = ({ const Value t165319[] = {K_71521}; call(G.near6_1913, undefined, t165319, uint32_t(1)); }); ({ const Value t165321[] = {({ Value t165323 = listed({listed({Value(240.0), Value(236.0), Value(220.0)}), listed({Value(236.0), Value(160.0), Value(60.0)}), listed({Value(120.0), Value(190.0), Value(210.0)})}); element(t165323, ({ const Value t165322[] = {get(q2_71522, NM(78), SITE(108273)), Value(3.0)}; call(G.mod2_2693, undefined, t165322, uint32_t(2)); })); })}; call(t165320, undefined, t165321, uint32_t(1)); }); })}; invoke(t165317, NM(456), SITE(108274), t165318, uint32_t(2)); }); });
(void)({ const Value t165324 = P14_71527; ({ const Value t165325[] = {listed({listed({Value((-0.94)), Value(1.03)}), listed({Value(0.0), Value(1.06), Value(1.18), Value(1.09)})}), null, get(T4_71523, NM(196), SITE(108275))}; invoke(t165324, NM(456), SITE(108276), t165325, uint32_t(3)); }); });
(void)({ const Value t165326 = P14_71527; ({ const Value t165327[] = {listed({listed({Value((-0.9)), Value(0.96)}), listed({Value((-0.98)), Value(0.74)}), listed({Value((-0.7)), Value(0.92)})}), ({ const Value t165329 = ({ const Value t165328[] = {K_71521}; call(G.near6_1913, undefined, t165328, uint32_t(1)); }); ({ const Value t165330[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(t165329, undefined, t165330, uint32_t(1)); }); })}; invoke(t165326, NM(203), SITE(108277), t165327, uint32_t(2)); }); });
return undefined;
}
// sospost 93383
Value w11750(const Call& c) { Globals& G = *now_; (void)c;     Value K_71592 = c[0]; Value q2_71593 = c[1]; Value T4_71594 = c[2]; 
Value P14_71595 = ({ const Value t165507[] = {K_71592, T4_71594}; call(G.at7_2782, undefined, t165507, uint32_t(2)); }); Value f3_71596 = ({ const Value t165508[] = {K_71592}; call(G.near6_1913, undefined, t165508, uint32_t(1)); });
(void)({ const Value t165509 = P14_71595; ({ const Value t165510[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t165511[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_71596, undefined, t165511, uint32_t(1)); })}; invoke(t165509, NM(204), SITE(108351), t165510, uint32_t(5)); }); });
(void)({ const Value t165512 = P14_71595; ({ const Value t165513[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t165514[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_71596, undefined, t165514, uint32_t(1)); })}; invoke(t165512, NM(204), SITE(108352), t165513, uint32_t(5)); }); });
(void)({ const Value t165515 = P14_71595; ({ const Value t165516[] = {TX(7929), Value(0.0), Value(1.68), Value(0.36), ({ const Value t165517[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_71596, undefined, t165517, uint32_t(1)); })}; invoke(t165515, NM(60), SITE(108353), t165516, uint32_t(5)); }); });
(void)({ const Value t165518 = P14_71595; ({ const Value t165519[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t165520[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_71596, undefined, t165520, uint32_t(1)); })}; invoke(t165518, NM(204), SITE(108354), t165519, uint32_t(5)); }); });
(void)({ const Value t165521 = P14_71595; ({ const Value t165522[] = {TX(7929), Value(0.0), Value(1.72), Value(0.34), ({ const Value t165523[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_71596, undefined, t165523, uint32_t(1)); })}; invoke(t165521, NM(60), SITE(108355), t165522, uint32_t(5)); }); });
(void)({ const Value t165524 = P14_71595; ({ const Value t165525[] = {TX(7930), Value(0.0), Value(0.98), Value(0.15), ({ const Value t165526[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_71596, undefined, t165526, uint32_t(1)); })}; invoke(t165524, NM(60), SITE(108356), t165525, uint32_t(5)); }); });
return undefined;
}
// shovellers 93523
Value w11770(const Call& c) { Globals& G = *now_; (void)c;     Value K_71709 = c[0]; Value q2_71710 = c[1]; Value T4_71711 = c[2]; 
Value P14_71712 = ({ const Value t165814[] = {K_71709, T4_71711}; call(G.at7_2782, undefined, t165814, uint32_t(2)); }); Value w_71713 = ({ const Value t165815 = K_71709; ({ const Value t165816[] = {({ const Value t165817 = K_71709; ({ const Value t165818[] = {({ const Value t165819 = get(K_71709, NM(190), SITE(108511)); ({ const Value t165820[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t165819, NM(229), SITE(108512), t165820, uint32_t(1)); }); }), get(get(K_71709, NM(190), SITE(108513)), NM(62), SITE(108514)), Value(0.1)}; invoke(t165817, NM(189), SITE(108515), t165818, uint32_t(3)); }); })}; invoke(t165815, NM(188), SITE(108516), t165816, uint32_t(1)); }); }); Value f3_71714 = ({ const Value t165821[] = {K_71709}; call(G.near6_1913, undefined, t165821, uint32_t(1)); });
(void)({ const Value t165822 = P14_71712; ({ const Value t165823[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.8), Value(1.1), Value(2.8), Value(1.2)}), listed({Value(3.8), Value(1.1), Value(4.4), Value(0.0)})}), w_71713}; invoke(t165822, NM(456), SITE(108517), t165823, uint32_t(2)); }); });
{ double j_71715 = 0.0;
for (; (j_71715 < 2.0); (j_71715 = (j_71715 + 1.0))) {
{
(void)({ const Value t165825 = K_71709; ({ const Value t165826[] = {({ Value t165827 = get(q2_71710, NM(81), SITE(108518)); add(t165827, Value((j_71715 * (-1.8)))); }), get(q2_71710, NM(74), SITE(108519)), ({ Obj* t165828 = object(6); copyInto(t165828, ({ const Value t165829 = K_71709; ({ const Value t165830[] = {({ Value t165831 = get(q2_71710, NM(78), SITE(108520)); add(t165831, Value(j_71715)); })}; invoke(t165829, NM(323), SITE(108521), t165830, uint32_t(1)); }); })); t165828->put(NM(84), TX(608)); t165828->put(NM(94), Value(({ double t165832 = (num(get(K_71709, NM(94), SITE(108522))) * 0.5); (t165832 + (j_71715 * 1.6)); }))); t165828->put(NM(85), Value(1.0)); t165828->put(NM(115), Value(3.0)); t165828->put(NM(116), ({ Value t165833 = listed({TX(7879), TX(7941)}); element(t165833, j_71715); })); Value{t165828}; })}; invoke(t165825, NM(96), SITE(108523), t165826, uint32_t(3)); }); });
(void)({ const Value t165834 = P14_71712; ({ const Value t165835[] = {listed({listed({listed({Value(((j_71715 * (-1.8)) + 0.2)), Value(1.0)}), listed({Value(((j_71715 * (-1.8)) + 1.0)), Value(0.3)})})}), ({ const Value t165836[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_71714, undefined, t165836, uint32_t(1)); }), Value(1.3)}; invoke(t165834, NM(205), SITE(108524), t165835, uint32_t(3)); }); });
(void)({ const Value t165837 = P14_71712; ({ const Value t165838[] = {Value(((j_71715 * (-1.8)) + 0.86)), Value(0.1), Value(0.4), Value(0.34), ({ const Value t165839[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_71714, undefined, t165839, uint32_t(1)); })}; invoke(t165837, NM(204), SITE(108525), t165838, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 93721
Value w11785(const Call& c) { (void)c;   const Value K_71779 = c.fn->held_()[0];  Value __71792 = c[0]; Value e_71793 = c[1]; 
return listed({listed({Value((6.8 + (0.03 * std::sin(num(add(get(K_71779, NM(94), SITE(108636)), e_71793)))))), Value((0.3 + (num(e_71793) * 0.28)))}), listed({Value(7.3), Value((0.3 + (num(e_71793) * 0.28)))})});
}
// function 94050
Value w11826(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_71959 = c.fn->held_()[0]; const Value X_71955 = c.fn->held_()[1];  Value q2_71966 = c[0]; 
return ({ const Value t166268[] = {({ const Value t166269[] = {sd_71959, Value(610.0), Value((num(add(X_71955, q2_71966)) / 1300.0))}; call(G.noise_30, undefined, t166269, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_28, undefined, t166268, uint32_t(3)); });
}
// function 96944
Value w12117(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_73251 = c.fn->held_()[0]; const Value S110_73252 = c.fn->held_()[1]; const Value F6_73244 = c.fn->held_()[2]; const Value r0_73259 = c.fn->held_()[3]; const Value L2_73243 = c.fn->held_()[4]; const Value pt_73245 = c.fn->held_()[5]; const double l0_73258 = num(c.fn->held_()[6]); const double H5_73255 = num(c.fn->held_()[7]); const Value fine_73249 = c.fn->held_()[8]; const Value sc_73242 = c.fn->held_()[9]; const Value at11_73260 = c.fn->held_()[10]; const bool glass3_73257 = truthy(c.fn->held_()[11]); const Value q2_73241 = c.fn->held_()[12];  Value g_73304 = c[0]; Value n3_73305 = c[1]; 
if ((less(g_73304, S03_73251, 0) || less(g_73304, S110_73252, 3))) {
return undefined;
}
Value f3_73306 = ({ const Value t168425[] = {Value((num(g_73304) - 0.6))}; call(F6_73244, undefined, t168425, uint32_t(1)); }); Value e_73307 = ({ const Value t168426[] = {add(g_73304, Value(0.6))}; call(F6_73244, undefined, t168426, uint32_t(1)); }); double jl_73308 = (-7.7); Value jr_73309 = add(get(f3_73306, NM(1630), SITE(110234)), Value(0.7)); double G14_73310 = 5.6; Value c2_73311 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_73312 = f12104(f3_73306);
for (Walk t168427(listed({listed({f3_73306, Value(1.0)}), listed({e_73307, Value(0.94)})})); t168427.next();) { const Value t168428 = listOf(t168427.now()); Value p_73314 = element(t168428, 0.0); Value s2_73315 = element(t168428, 1.0);
{

(void)f12118(Value(l0_73258), Value(jl_73308), 0.0, H5_73255, c2_73311, L2_73243, pt_73245, p_73314, s2_73315);
(void)f12118(jr_73309, rr2_73312, 0.0, H5_73255, c2_73311, L2_73243, pt_73245, p_73314, s2_73315);
(void)f12118(Value(jl_73308), jr_73309, G14_73310, H5_73255, listed({Value(78.0), Value(84.0), Value(90.0)}), L2_73243, pt_73245, p_73314, s2_73315);
}
}
for (Walk t168429(listed({listed({Value(jl_73308), Value(0.0), Value(jl_73308), Value(G14_73310), Value(0.7)}), listed({jr_73309, Value(0.0), jr_73309, Value(G14_73310), Value(0.62)}), listed({Value(jl_73308), Value(G14_73310), jr_73309, Value(G14_73310), Value(0.42)})})); t168429.next();) { const Value t168430 = listOf(t168429.now()); Value x02_73322 = element(t168430, 0.0); Value y02_73323 = element(t168430, 1.0); Value x12_73324 = element(t168430, 2.0); Value y12_73325 = element(t168430, 3.0); Value s2_73326 = element(t168430, 4.0);
(void)({ const Value t168431 = L2_73243; ({ const Value t168432[] = {({ const Value t168433[] = {f3_73306, x02_73322, y02_73323}; call(pt_73245, undefined, t168433, uint32_t(3)); }), ({ const Value t168434[] = {e_73307, x02_73322, y02_73323}; call(pt_73245, undefined, t168434, uint32_t(3)); }), ({ const Value t168435[] = {e_73307, x12_73324, y12_73325}; call(pt_73245, undefined, t168435, uint32_t(3)); }), ({ const Value t168436[] = {f3_73306, x12_73324, y12_73325}; call(pt_73245, undefined, t168436, uint32_t(3)); }), ({ const Value t168437[] = {c2_73311, s2_73326}; call(G.dim3_2958, undefined, t168437, uint32_t(2)); }), Value(18.0)}; invoke(t168431, NM(1588), SITE(110235), t168432, uint32_t(6)); }); });
}

(void)f12119((-0.9), 0.9, jl_73308, jr_73309, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F6_73244, g_73304, L2_73243, pt_73245);
(void)f12119((-0.33), 0.33, jl_73308, jr_73309, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F6_73244, g_73304, L2_73243, pt_73245);
if (truthy(fine_73249)) {
{
{ double x_73335 = jl_73308;
for (; ({ double t168439 = x_73335; (t168439 < (num(jr_73309) - 0.3)); }); (void)(x_73335 = (x_73335 + 1.2))) {
{
(void)({ double t168440 = x_73335; double t168441 = Jmin(num(jr_73309), (x_73335 + 0.6)); f12119((-0.9), (-0.5), t168440, Value(t168441), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_73244, g_73304, L2_73243, pt_73245); });
(void)({ double t168442 = Jmin(num(jr_73309), (x_73335 + 0.6)); double t168443 = Jmin(num(jr_73309), (x_73335 + 1.2)); f12119(0.5, 0.9, t168442, Value(t168443), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_73244, g_73304, L2_73243, pt_73245); });
}
} }
}
}
(void)({ const Value t168444 = sc_73242; ({ const Value t168445[] = {L2_73243, ({ const Value t168446[] = {Value((num(g_73304) - 0.98))}; call(F6_73244, undefined, t168446, uint32_t(1)); }), at11_73260, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t168444, NM(849), SITE(110236), t168445, uint32_t(10)); }); });
(void)({ const Value t168447 = sc_73242; ({ const Value t168448[] = {L2_73243, ({ const Value t168449[] = {Value((num(g_73304) - 0.9))}; call(F6_73244, undefined, t168449, uint32_t(1)); }), at11_73260, Value((num(jr_73309) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t168447, NM(849), SITE(110237), t168448, uint32_t(10)); }); });
if (glass3_73257) {
{
double h1_73336 = 9.9; double lo_73337 = (-8.85); Value ro_73338 = add(get(f3_73306, NM(1630), SITE(110238)), Value(1.85)); Value p_73339 = ({ const Value t168450[] = {Value((num(g_73304) - 1.5))}; call(F6_73244, undefined, t168450, uint32_t(1)); }); Value r_73340 = ({ const Value t168451[] = {add(g_73304, Value(1.5))}; call(F6_73244, undefined, t168451, uint32_t(1)); }); Value W6_73341 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t168452(listed({p_73339, r_73340})); t168452.next();) { Value m3_73346 = t168452.now();
{
(void)({ Value t168453 = listed({m3_73346, Value(lo_73337), Value(7.6)}); f12120(t168453, listed({m3_73346, ro_73338}), W6_73341, L2_73243, pt_73245, h1_73336); });
(void)({ const Value t168454 = L2_73243; ({ const Value t168455[] = {({ const Value t168456[] = {m3_73346, Value(lo_73337), Value((-1.6))}; call(pt_73245, undefined, t168456, uint32_t(3)); }), ({ const Value t168457[] = {m3_73346, Value((lo_73337 + 0.32)), Value((-1.6))}; call(pt_73245, undefined, t168457, uint32_t(3)); }), ({ const Value t168458[] = {m3_73346, Value((lo_73337 + 0.32)), Value(7.7)}; call(pt_73245, undefined, t168458, uint32_t(3)); }), ({ const Value t168459[] = {m3_73346, Value(lo_73337), Value(7.7)}; call(pt_73245, undefined, t168459, uint32_t(3)); }), W6_73341, Value(3.0)}; invoke(t168454, NM(1588), SITE(110239), t168455, uint32_t(6)); }); });
(void)({ const Value t168460 = L2_73243; ({ const Value t168461[] = {({ const Value t168462[] = {m3_73346, Value((num(ro_73338) - 0.32)), Value((-1.6))}; call(pt_73245, undefined, t168462, uint32_t(3)); }), ({ const Value t168463[] = {m3_73346, ro_73338, Value((-1.6))}; call(pt_73245, undefined, t168463, uint32_t(3)); }), ({ const Value t168464[] = {m3_73346, ro_73338, Value(7.7)}; call(pt_73245, undefined, t168464, uint32_t(3)); }), ({ const Value t168465[] = {m3_73346, Value((num(ro_73338) - 0.32)), Value(7.7)}; call(pt_73245, undefined, t168465, uint32_t(3)); }), W6_73341, Value(3.0)}; invoke(t168460, NM(1588), SITE(110240), t168461, uint32_t(6)); }); });
}
}
(void)({ Value t168467 = listed({p_73339, Value(lo_73337), Value((-1.6))}); Value t168468 = listed({r_73340, Value(lo_73337)}); f12120(t168467, t168468, ({ const Value t168466[] = {W6_73341, Value(0.84)}; call(G.dim3_2958, undefined, t168466, uint32_t(2)); }), L2_73243, pt_73245, h1_73336); });
(void)({ Value t168470 = listed({p_73339, ro_73338, Value((-1.6))}); Value t168471 = listed({r_73340, ro_73338}); f12120(t168470, t168471, ({ const Value t168469[] = {W6_73341, Value(0.74)}; call(G.dim3_2958, undefined, t168469, uint32_t(2)); }), L2_73243, pt_73245, h1_73336); });
(void)({ const Value t168472 = L2_73243; ({ const Value t168473[] = {({ const Value t168474[] = {p_73339, Value(lo_73337), Value(h1_73336)}; call(pt_73245, undefined, t168474, uint32_t(3)); }), ({ const Value t168475[] = {p_73339, ro_73338, Value(h1_73336)}; call(pt_73245, undefined, t168475, uint32_t(3)); }), ({ const Value t168476[] = {r_73340, ro_73338, Value(h1_73336)}; call(pt_73245, undefined, t168476, uint32_t(3)); }), ({ const Value t168477[] = {r_73340, Value(lo_73337), Value(h1_73336)}; call(pt_73245, undefined, t168477, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t168472, NM(1588), SITE(110241), t168473, uint32_t(6)); }); });
for (Walk t168478(listed({p_73339, r_73340})); t168478.next();) { Value m3_73347 = t168478.now();
{
Value m22_73348 = ({ const Value t168479[] = {({ Value t168480 = get(m3_73347, NM(81), SITE(110242)); add(t168480, Value((equal(m3_73347, p_73339) ? (-0.03) : 0.03))); })}; call(F6_73244, undefined, t168479, uint32_t(1)); });
(void)({ const Value t168481 = L2_73243; ({ const Value t168482[] = {({ const Value t168483[] = {m22_73348, Value(lo_73337), Value(7.95)}; call(pt_73245, undefined, t168483, uint32_t(3)); }), ({ const Value t168484[] = {m22_73348, ro_73338, Value(7.95)}; call(pt_73245, undefined, t168484, uint32_t(3)); }), ({ const Value t168485[] = {m22_73348, ro_73338, Value(8.25)}; call(pt_73245, undefined, t168485, uint32_t(3)); }), ({ const Value t168486[] = {m22_73348, Value(lo_73337), Value(8.25)}; call(pt_73245, undefined, t168486, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t168481, NM(1588), SITE(110243), t168482, uint32_t(6)); }); });
}
}
if ((({ Value t168487 = get(q2_73241, NM(77), SITE(110244)); equal(t168487, Value((truthy(n3_73305) ? (-1.0) : 1.0))); }) && (equal(n3_73305, Value(0.0)) || equal(n3_73305, Value((num(lengthOf(get(q2_73241, NM(1547), SITE(110245)), SITE(110246))) - 1.0)))))) {
{
Value s2_73349 = (truthy(n3_73305) ? r_73340 : p_73339);
(void)({ const Value t168488 = sc_73242; ({ const Value t168489[] = {L2_73243, s2_73349, at11_73260, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_73336), Value(3.0)}; invoke(t168488, NM(849), SITE(110247), t168489, uint32_t(10)); }); });
(void)({ const Value t168490 = sc_73242; ({ const Value t168491[] = {L2_73243, s2_73349, at11_73260, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_73336), Value(3.0)}; invoke(t168490, NM(849), SITE(110248), t168491, uint32_t(10)); }); });
(void)({ const Value t168492 = L2_73243; ({ const Value t168493[] = {({ const Value t168494[] = {s2_73349, Value((-5.8)), Value(10.2)}; call(pt_73245, undefined, t168494, uint32_t(3)); }), ({ const Value t168495[] = {s2_73349, Value(0.6), Value(10.2)}; call(pt_73245, undefined, t168495, uint32_t(3)); }), ({ const Value t168496[] = {s2_73349, Value(0.6), Value(11.25)}; call(pt_73245, undefined, t168496, uint32_t(3)); }), ({ const Value t168497[] = {s2_73349, Value((-5.8)), Value(11.25)}; call(pt_73245, undefined, t168497, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t168492, NM(1588), SITE(110249), t168493, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// paint 97444
Value w12247(const Call& c) { Globals& G = *now_; (void)c;   Box* i_73931 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B8_73932 = c[0]; 
return ({ const Value t169296[] = {i_73931->v, B8_73932}; call(G.bystander_2514, undefined, t169296, uint32_t(2)); });
}
// tail 99356
Value w12366(const Call& c) { Globals& G = *now_; (void)c;     Value c2_74384 = c[0]; Value u_74385 = c[1]; Value kind3_74386 = c[2]; Value wb_74387 = c[3]; 
double up6_74388 = (num(get(c2_74384, NM(798), SITE(111441))) * 0.4); double fl_74389 = Jmax(0.12, (num(get(c2_74384, NM(62), SITE(111442))) - up6_74388)); double top2_74390 = ((equal(kind3_74386, TX(1268)) || equal(kind3_74386, TX(3601))) ? 0.4 : (equal(kind3_74386, TX(7993)) ? 3.2 : 1.0)); double q2_74391 = (num(u_74385) - up6_74388);
return Value((((q2_74391 > 0.0) && less(u_74385, get(c2_74384, NM(62), SITE(111444)), 0)) ? std::atan2(((({ double t169959 = (num(({ const Value t169958[] = {Value(((num(get(c2_74384, NM(1127), SITE(111443))) * 1.6) - 0.25))}; call(G.clamp10_3048, undefined, t169958, uint32_t(1)); })) * top2_74390); (t169959 * (G.G9_3047 / 2.0)); }) * q2_74391) * (fl_74389 - q2_74391)), num(wb_74387)) : 0.0));
}
// quad 100039
Value w12386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_74505 = c[0]; Value b_74506 = c[1]; Value c2_74507 = c[2]; Value d_74508 = c[3]; Value col_74509 = c[4]; Value t170358 = c[5]; if (t170358.undef()) t170358 = Value(3.0); Value k_74510 = t170358; Value t170359 = c[6]; if (t170359.undef()) t170359 = G.Z22_3124; Value wa_74511 = t170359; Value t170360 = c[7]; if (t170360.undef()) t170360 = G.Z22_3124; Value wb_74512 = t170360; Value t170361 = c[8]; if (t170361.undef()) t170361 = G.Z22_3124; Value wc2_74513 = t170361; Value t170362 = c[9]; if (t170362.undef()) t170362 = G.Z22_3124; Value wd_74514 = t170362; Value t170363 = c[10]; if (t170363.undef()) t170363 = col_74509; Value c22_74515 = t170363; 
(void)({ const Value t170364 = self; ({ Arr* t170365 = array(4); t170365->push(a2_74505); t170365->push(col_74509); t170365->push(k_74510); spread(t170365, wa_74511); const Value t170365r = invoke(t170364, NM(421), SITE(111641), t170365->a, uint32_t(t170365->n)); keep(t170365); t170365r; }); });
(void)({ const Value t170366 = self; ({ Arr* t170367 = array(4); t170367->push(b_74506); t170367->push(col_74509); t170367->push(k_74510); spread(t170367, wb_74512); const Value t170367r = invoke(t170366, NM(421), SITE(111642), t170367->a, uint32_t(t170367->n)); keep(t170367); t170367r; }); });
(void)({ const Value t170368 = self; ({ Arr* t170369 = array(4); t170369->push(c2_74507); t170369->push(c22_74515); t170369->push(k_74510); spread(t170369, wc2_74513); const Value t170369r = invoke(t170368, NM(421), SITE(111643), t170369->a, uint32_t(t170369->n)); keep(t170369); t170369r; }); });
(void)({ const Value t170370 = self; ({ Arr* t170371 = array(4); t170371->push(a2_74505); t170371->push(col_74509); t170371->push(k_74510); spread(t170371, wa_74511); const Value t170371r = invoke(t170370, NM(421), SITE(111644), t170371->a, uint32_t(t170371->n)); keep(t170371); t170371r; }); });
(void)({ const Value t170372 = self; ({ Arr* t170373 = array(4); t170373->push(c2_74507); t170373->push(c22_74515); t170373->push(k_74510); spread(t170373, wc2_74513); const Value t170373r = invoke(t170372, NM(421), SITE(111645), t170373->a, uint32_t(t170373->n)); keep(t170373); t170373r; }); });
(void)({ const Value t170374 = self; ({ Arr* t170375 = array(4); t170375->push(d_74508); t170375->push(c22_74515); t170375->push(k_74510); spread(t170375, wd_74514); const Value t170375r = invoke(t170374, NM(421), SITE(111646), t170375->a, uint32_t(t170375->n)); keep(t170375); t170375r; }); });
return undefined;
}
// pt 100843
Value f12535(Value x_75286, Value y_75287, Value S37_75280, Value out7_75240) { Globals& G = *now_; 
Value q3_75288 = ({ const Value t172122[] = {x_75286}; call(S37_75280, undefined, t172122, uint32_t(1)); }); Value o_75289 = ({ const Value t172123[] = {q3_75288, Value(G.SHOP2_2933)}; call(G.bow2_2864, undefined, t172123, uint32_t(2)); });
return listed({({ Value t172124 = get(q3_75288, NM(0), SITE(113383)); add(t172124, Value((num(get(q3_75288, NM(99), SITE(113384))) * num(o_75289)))); }), add(Value(({ Value t172125 = get(q3_75288, NM(176), SITE(113385)); (num(t172125) - num(get(out7_75240, NM(33), SITE(113386)))); })), y_75287), ({ Value t172126 = get(q3_75288, NM(74), SITE(113387)); add(t172126, Value((num(get(q3_75288, NM(86), SITE(113388))) * num(o_75289)))); })});
}
// pt 101122
Value f12576(Value p_75609, Value y_75610, Value out7_75587, Value i_75586, Value off3_75593) { 
return listed({({ Value t172552 = get(p_75609, NM(0), SITE(113828)); add(t172552, Value(({ Value t172551 = get(p_75609, NM(99), SITE(113829)); (num(t172551) * num(f12574(p_75609, i_75586, off3_75593))); }))); }), add(Value(({ Value t172553 = get(p_75609, NM(176), SITE(113830)); (num(t172553) - num(get(out7_75587, NM(33), SITE(113831)))); })), y_75610), ({ Value t172555 = get(p_75609, NM(74), SITE(113832)); add(t172555, Value(({ Value t172554 = get(p_75609, NM(86), SITE(113833)); (num(t172554) * num(f12574(p_75609, i_75586, off3_75593))); }))); })});
}
// first 103975
Value w12765(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76303 = c[0]; Value back4_76304 = c[1]; 
if (truthy(back4_76304)) {
(void)({ const Value t174687[] = {P14_76303, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2304), Value(true)}; call(G.ears2_3178, undefined, t174687, uint32_t(7)); });
}
double y_76305 = 211.0;
(void)({ const Value t174688 = P14_76303; ({ const Value t174689[] = {({ const Value t174690[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx_3162, undefined, t174690, uint32_t(5)); }), TX(2304)}; invoke(t174688, NM(154), SITE(115042), t174689, uint32_t(2)); }); });
(void)({ const Value t174691 = P14_76303; ({ const Value t174692[] = {({ const Value t174693[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx_3162, undefined, t174693, uint32_t(4)); }), TX(2304)}; invoke(t174691, NM(169), SITE(115043), t174692, uint32_t(2)); }); });
Value t_76306 = ({ const Value t174694[] = {Value(y_76305), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t174694, uint32_t(7)); });
(void)({ const Value t174695 = P14_76303; ({ const Value t174696[] = {t_76306, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t174695, NM(154), SITE(115044), t174696, uint32_t(2)); }); });
(void)({ const Value t174697 = P14_76303; ({ const Value t174698[] = {t_76306, Value(y_76305), Value(248.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t174697, NM(192), SITE(115045), t174698, uint32_t(4)); }); });
(void)({ const Value t174699 = P14_76303; ({ const Value t174700[] = {glue({TX(8104)}), Value(1.0), TX(1408), Value(0.5)}; invoke(t174699, NM(156), SITE(115046), t174700, uint32_t(4)); }); });
for (Walk t174701(listed({Value(36.0)})); t174701.next();) { Value x_76308 = t174701.now();
(void)({ const Value t174702 = P14_76303; ({ const Value t174703[] = {glue({TX(2295), x_76308, TX(25), Value(y_76305), TX(2296), x_76308, TX(8105)}), Value(1.8), TX(2304), Value(1.0)}; invoke(t174702, NM(1709), SITE(115047), t174703, uint32_t(4)); }); });
}
double sd_76307 = (truthy(back4_76304) ? 1.0 : (-1.0));
(void)({ const Value t174704 = P14_76303; ({ const Value t174705[] = {({ const Value t174706[] = {Value((82.0 * sd_76307)), Value(208.0), Value(6.4)}; call(G.ov_3163, undefined, t174706, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t174704, NM(154), SITE(115048), t174705, uint32_t(2)); }); });
(void)({ const Value t174707 = P14_76303; ({ const Value t174708[] = {({ const Value t174709[] = {Value((82.0 * sd_76307)), Value(208.0), Value(6.4)}; call(G.ov_3163, undefined, t174709, uint32_t(3)); }), Value(0.6), TX(1408), Value(0.6)}; invoke(t174707, NM(156), SITE(115049), t174708, uint32_t(4)); }); });
return undefined;
}
// first 105134
Value w12860(const Call& c) { (void)c;     Value P14_76492 = c[0]; Value back4_76493 = c[1]; 
if (!truthy(back4_76493)) {
return undefined;
}
Value a2_76494 = TX(8171);
(void)({ const Value t175988 = P14_76492; ({ const Value t175989[] = {a2_76494, TX(1430)}; invoke(t175988, NM(154), SITE(115401), t175989, uint32_t(2)); }); });
(void)({ const Value t175990 = P14_76492; ({ const Value t175991[] = {a2_76494, Value(280.0), Value(374.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t175990, NM(192), SITE(115402), t175991, uint32_t(4)); }); });
(void)({ const Value t175992 = P14_76492; ({ const Value t175993[] = {a2_76494, Value(0.6), TX(2299), Value(0.6)}; invoke(t175992, NM(156), SITE(115403), t175993, uint32_t(4)); }); });
(void)({ const Value t175994 = P14_76492; ({ const Value t175995[] = {TX(8172), Value(4.0), TX(2317), Value(1.0)}; invoke(t175994, NM(156), SITE(115404), t175995, uint32_t(4)); }); });
return undefined;
}
// back 105456
Value w12878(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76536 = c[0]; 
(void)({ const Value t176200 = P14_76536; ({ const Value t176201[] = {({ const Value t176202[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx_3162, undefined, t176202, uint32_t(5)); }), Value(1.2), TX(2299), Value(0.8)}; invoke(t176200, NM(156), SITE(115467), t176201, uint32_t(4)); }); });
(void)f4074(P14_76536, 126.0, 146.0, MISSING);
Value f3_76537 = ({ const Value t176203[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan_3164, undefined, t176203, uint32_t(5)); });
(void)({ const Value t176204 = P14_76536; ({ const Value t176205[] = {f3_76537, TX(2318)}; invoke(t176204, NM(154), SITE(115468), t176205, uint32_t(2)); }); });
(void)({ const Value t176206 = P14_76536; ({ const Value t176207[] = {f3_76537, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t176206, NM(192), SITE(115469), t176207, uint32_t(4)); }); });
(void)({ const Value t176208 = P14_76536; ({ const Value t176209[] = {f3_76537, Value(0.7), TX(1408), Value(0.7)}; invoke(t176208, NM(156), SITE(115470), t176209, uint32_t(4)); }); });
(void)({ const Value t176210 = P14_76536; ({ const Value t176211[] = {({ const Value t176212[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx_3162, undefined, t176212, uint32_t(5)); }), TX(2317)}; invoke(t176210, NM(154), SITE(115471), t176211, uint32_t(2)); }); });
(void)({ const Value t176213 = P14_76536; ({ const Value t176214[] = {({ const Value t176215[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3163, undefined, t176215, uint32_t(4)); }), TX(2317)}; invoke(t176213, NM(154), SITE(115472), t176214, uint32_t(2)); }); });
(void)({ const Value t176216 = P14_76536; ({ const Value t176217[] = {({ const Value t176218[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3163, undefined, t176218, uint32_t(4)); }), Value(0.8), TX(1408), Value(0.7)}; invoke(t176216, NM(156), SITE(115473), t176217, uint32_t(4)); }); });
(void)({ const Value t176219 = P14_76536; ({ const Value t176220[] = {({ const Value t176221[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx_3162, undefined, t176221, uint32_t(5)); }), TX(2304)}; invoke(t176219, NM(154), SITE(115474), t176220, uint32_t(2)); }); });
(void)({ const Value t176222 = P14_76536; ({ const Value t176223[] = {({ const Value t176224[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx_3162, undefined, t176224, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t176222, NM(154), SITE(115475), t176223, uint32_t(2)); }); });
(void)({ const Value t176225 = P14_76536; ({ const Value t176226[] = {({ const Value t176227[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_3161, undefined, t176227, uint32_t(3)); }), TX(22)}; invoke(t176225, NM(154), SITE(115476), t176226, uint32_t(2)); }); });
(void)({ const Value t176228 = P14_76536; ({ const Value t176229[] = {({ const Value t176230[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_3161, undefined, t176230, uint32_t(3)); }), TX(1551)}; invoke(t176228, NM(154), SITE(115477), t176229, uint32_t(2)); }); });
(void)f4073(P14_76536, 104.0, made(SHAPE(1874), {Value((-45.0))}));
return undefined;
}
// nose 105923
Value w12917(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76643 = c[0]; 
{ double x_76644 = 14.0;
for (; (x_76644 < 116.0); (void)(x_76644 = (x_76644 + 25.0))) {
(void)({ const Value t176697 = P14_76643; ({ const Value t176698[] = {glue({TX(2295), Value(x_76644), TX(8215), ({ const Value t176699[] = {Value((x_76644 * 1.07))}; call(G.N4_3159, undefined, t176699, uint32_t(1)); }), TX(8216)}), Value(3.0), TX(1400), Value(0.8)}; invoke(t176697, NM(1709), SITE(115626), t176698, uint32_t(4)); }); });
} }
(void)({ const Value t176700 = P14_76643; ({ const Value t176701[] = {({ const Value t176702[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3162, undefined, t176702, uint32_t(5)); }), TX(1339)}; invoke(t176700, NM(154), SITE(115627), t176701, uint32_t(2)); }); });
return undefined;
}
// function 107370
Value w13020(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76927 = c.fn->held_()[0];   
return ({ const Value t178514[] = {P14_76927, listed({listed({Value((-50.0)), Value(268.0), Value(0.0)}), listed({Value(44.0), Value(270.0), Value(2.0)})}), Value(0.9)}; call(G.crowd2_3275, undefined, t178514, uint32_t(3)); });
}
// first 107489
Value w13032(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76945 = c[0]; Value back4_76946 = c[1]; 
for (Walk t178615(listed({Value(118.0)})); t178615.next();) { Value x_76948 = t178615.now();
{
Value d_76949 = ({ const Value t178616[] = {Value((num(x_76948) - 33.0)), Value(0.0), add(x_76948, Value(33.0)), Value(122.0), Value(12.0)}; call(G.bx_3162, undefined, t178616, uint32_t(5)); });
(void)({ const Value t178617 = P14_76945; ({ const Value t178618[] = {d_76949, listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t178617, NM(169), SITE(116250), t178618, uint32_t(2)); }); });
{ double y_76950 = 5.0;
for (; (y_76950 < 118.0); (void)(y_76950 = (y_76950 + 12.0))) {
{
(void)({ const Value t178620 = P14_76945; ({ const Value t178621[] = {({ const Value t178622[] = {Value((num(x_76948) - 31.0)), Value(y_76950), add(x_76948, Value(31.0)), Value((y_76950 + 7.0)), Value(1.6)}; call(G.bx_3162, undefined, t178622, uint32_t(5)); }), listed({Value(74.0), Value(79.0), Value(83.0)})}; invoke(t178620, NM(169), SITE(116251), t178621, uint32_t(2)); }); });
(void)({ const Value t178623 = P14_76945; ({ const Value t178624[] = {glue({TX(2295), Value((num(x_76948) - 31.0)), TX(25), Value((y_76950 + 7.0)), TX(2296), add(x_76948, Value(31.0)), TX(25), Value((y_76950 + 7.0))}), Value(1.0), listed({Value(130.0), Value(136.0), Value(138.0)}), Value(0.6)}; invoke(t178623, NM(1709), SITE(116252), t178624, uint32_t(4)); }); });
(void)({ const Value t178625 = P14_76945; ({ const Value t178626[] = {({ const Value t178627[] = {Value((num(x_76948) - 5.0)), Value((y_76950 + 1.0)), add(x_76948, Value(5.0)), Value((y_76950 + 6.0)), Value(1.0)}; call(G.bx_3162, undefined, t178627, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t178625, NM(169), SITE(116253), t178626, uint32_t(2)); }); });
}
} }
(void)({ const Value t178628 = P14_76945; ({ const Value t178629[] = {d_76949, Value(0.0), Value(122.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.2)})})}; invoke(t178628, NM(1710), SITE(116254), t178629, uint32_t(4)); }); });
(void)({ const Value t178630 = P14_76945; ({ const Value t178631[] = {({ const Value t178632[] = {Value((num(x_76948) - 34.0)), Value(116.0), add(x_76948, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3162, undefined, t178632, uint32_t(5)); }), TX(1430)}; invoke(t178630, NM(169), SITE(116255), t178631, uint32_t(2)); }); });
(void)({ const Value t178633 = P14_76945; ({ const Value t178634[] = {({ const Value t178635[] = {Value((num(x_76948) - 34.0)), Value(116.0), add(x_76948, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3162, undefined, t178635, uint32_t(5)); }), Value(116.0), Value(128.0), listed({listed({Value(0.0), G.SH_3170, Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t178633, NM(1710), SITE(116256), t178634, uint32_t(4)); }); });
}
}
Value c2_76947 = ({ const Value t178636[] = {listed({Value((-104.0)), Value(174.0), Value(3.0)}), listed({Value(104.0), Value(174.0), Value(3.0)}), listed({Value(106.0), Value(300.0), Value(14.0)}), listed({Value(92.0), Value(342.0), Value(16.0)}), listed({Value((-92.0)), Value(342.0), Value(16.0)}), listed({Value((-106.0)), Value(300.0), Value(14.0)})}; call(G.pp_3161, undefined, t178636, uint32_t(6)); });
if (truthy(back4_76946)) {
{
(void)({ const Value t178637 = P14_76945; ({ const Value t178638[] = {c2_76947, TX(1400)}; invoke(t178637, NM(154), SITE(116257), t178638, uint32_t(2)); }); });
(void)({ const Value t178639 = P14_76945; ({ const Value t178640[] = {c2_76947, Value(174.0), Value(342.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t178639, NM(192), SITE(116258), t178640, uint32_t(4)); }); });
(void)({ const Value t178641[] = {P14_76945, ({ const Value t178642[] = {Value((-70.0)), Value(276.0), Value(70.0), Value(322.0), Value(10.0)}; call(G.bx_3162, undefined, t178642, uint32_t(5)); }), Value(276.0), Value(322.0), Value(3.0)}; call(G.one5_3205, undefined, t178641, uint32_t(5)); });
(void)({ const Value t178643 = P14_76945; ({ const Value t178644[] = {({ const Value t178645[] = {Value(78.0), Value(176.0), Value(88.0), Value(336.0), Value(2.0)}; call(G.bx_3162, undefined, t178645, uint32_t(5)); }), TX(2318)}; invoke(t178643, NM(169), SITE(116259), t178644, uint32_t(2)); }); });
Value k_76951 = listed({listed({Value((-96.0)), Value(176.0), Value(88.0), Value(82.0), listed({Value(182.0), Value(184.0), Value(178.0)})}), listed({Value((-4.0)), Value(176.0), Value(96.0), Value(62.0), listed({Value(96.0), Value(126.0), Value(132.0)})}), listed({Value(2.0), Value(240.0), Value(80.0), Value(40.0), listed({Value(186.0), Value(120.0), Value(58.0)})})});
for (Walk t178646(k_76951); t178646.next();) { const Value t178647 = listOf(t178646.now()); Value x_76952 = element(t178647, 0.0); Value y_76953 = element(t178647, 1.0); Value w_76954 = element(t178647, 2.0); Value h4_76955 = element(t178647, 3.0); Value col_76956 = element(t178647, 4.0);
{
Value d_76957 = ({ const Value t178648[] = {x_76952, y_76953, add(x_76952, w_76954), add(y_76953, h4_76955), Value(3.0)}; call(G.bx_3162, undefined, t178648, uint32_t(5)); });
(void)({ const Value t178649 = P14_76945; ({ const Value t178650[] = {d_76957, col_76956}; invoke(t178649, NM(154), SITE(116260), t178650, uint32_t(2)); }); });
(void)({ const Value t178651 = P14_76945; ({ const Value t178652[] = {d_76957, y_76953, add(y_76953, h4_76955), listed({listed({Value(0.0), TX(1408), Value(0.42)}), listed({Value(0.6), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t178651, NM(192), SITE(116261), t178652, uint32_t(4)); }); });
(void)({ const Value t178653 = P14_76945; ({ const Value t178654[] = {d_76957, Value(0.9), TX(1408), Value(0.7)}; invoke(t178653, NM(156), SITE(116262), t178654, uint32_t(4)); }); });
(void)({ const Value t178655 = P14_76945; ({ const Value t178656[] = {({ const Value t178657[] = {add(x_76952, Value(6.0)), add(y_76953, Value(6.0)), Value((num(add(x_76952, w_76954)) - 6.0)), Value((num(add(y_76953, h4_76955)) - 6.0)), Value(2.0)}; call(G.bx_3162, undefined, t178657, uint32_t(5)); }), Value(0.8), TX(1408), Value(0.35)}; invoke(t178655, NM(156), SITE(116263), t178656, uint32_t(4)); }); });
(void)({ const Value t178658 = P14_76945; ({ const Value t178659[] = {({ const Value t178660[] = {Value((num(add(x_76952, Value((num(w_76954) / 2.0)))) - 8.0)), Value((num(add(y_76953, h4_76955)) - 16.0)), add(add(x_76952, Value((num(w_76954) / 2.0))), Value(8.0)), Value((num(add(y_76953, h4_76955)) - 11.0)), Value(1.0)}; call(G.bx_3162, undefined, t178660, uint32_t(5)); }), TX(1408), Value(0.6)}; invoke(t178658, NM(154), SITE(116264), t178659, uint32_t(3)); }); });
}
}
(void)({ const Value t178661 = P14_76945; ({ const Value t178662[] = {TX(8340), Value(3.4), TX(2336), Value(1.0)}; invoke(t178661, NM(1709), SITE(116265), t178662, uint32_t(4)); }); });
(void)({ const Value t178663 = P14_76945; ({ const Value t178664[] = {TX(8341), Value(3.0), TX(2336), Value(1.0)}; invoke(t178663, NM(156), SITE(116266), t178664, uint32_t(4)); }); });
(void)({ const Value t178665 = P14_76945; ({ const Value t178666[] = {TX(8342), Value(2.0), TX(2336), Value(1.0)}; invoke(t178665, NM(156), SITE(116267), t178666, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t178667 = P14_76945; ({ const Value t178668[] = {c2_76947, TX(1430)}; invoke(t178667, NM(154), SITE(116268), t178668, uint32_t(2)); }); });
(void)({ const Value t178669 = P14_76945; ({ const Value t178670[] = {c2_76947, Value(174.0), Value(342.0), listed({listed({Value(0.0), G.SH_3170, Value(0.35)}), listed({Value(0.4), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t178669, NM(192), SITE(116269), t178670, uint32_t(4)); }); });
(void)({ const Value t178671 = P14_76945; ({ const Value t178672[] = {c2_76947, Value((-106.0)), Value(106.0), listed({listed({Value(0.0), G.SH_3170, Value(0.34)}), listed({Value(0.1), G.SH_3170, Value(0.0)}), listed({Value(0.9), G.SH_3170, Value(0.0)}), listed({Value(1.0), G.SH_3170, Value(0.34)})})}; invoke(t178671, NM(1708), SITE(116270), t178672, uint32_t(4)); }); });
(void)({ const Value t178673 = P14_76945; ({ const Value t178674[] = {c2_76947, Value(0.7), TX(2299), Value(0.7)}; invoke(t178673, NM(156), SITE(116271), t178674, uint32_t(4)); }); });
(void)({ Value t178675 = listed({Value(208.0), Value(90.0), Value(314.0), Value(82.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4056(P14_76945, t178675, TX(35), made(SHAPE(596), {Value(260.0), Value(44.0), Value(1.25), Value(1.0), Value(3.4)})); });
(void)({ const Value t178676 = P14_76945; ({ const Value t178677[] = {TX(8343), Value(2.6), TX(1430), Value(1.0)}; invoke(t178676, NM(156), SITE(116272), t178677, uint32_t(4)); }); });
for (Walk t178678(listed({Value(34.0), Value(70.0)})); t178678.next();) { Value x_76958 = t178678.now();
{
(void)({ const Value t178679 = P14_76945; ({ const Value t178680[] = {({ const Value t178681[] = {Value((num(x_76958) - 9.0)), Value(322.0), add(x_76958, Value(9.0)), Value(334.0), Value(2.0)}; call(G.bx_3162, undefined, t178681, uint32_t(5)); }), TX(1408)}; invoke(t178679, NM(169), SITE(116273), t178680, uint32_t(2)); }); });
(void)({ const Value t178682 = P14_76945; ({ const Value t178683[] = {({ const Value t178684[] = {Value((num(x_76958) - 7.0)), Value(323.6), add(x_76958, Value(7.0)), Value(332.4), Value(2.0)}; call(G.bx_3162, undefined, t178684, uint32_t(5)); }), TX(1591)}; invoke(t178682, NM(169), SITE(116274), t178683, uint32_t(2)); }); });
}
}
(void)({ const Value t178685 = P14_76945; ({ const Value t178686[] = {({ const Value t178687[] = {Value((-24.0)), Value(188.0), Value(24.0), Value(194.0), Value(2.0)}; call(G.bx_3162, undefined, t178687, uint32_t(5)); }), TX(2349)}; invoke(t178685, NM(154), SITE(116275), t178686, uint32_t(2)); }); });
}
}
(void)({ const Value t178688[] = {P14_76945, Value(40.0), Value(341.0)}; call(G.beacon2_3283, undefined, t178688, uint32_t(3)); });
return undefined;
}
// band3 107768
Value w13069(const Call& c) { (void)c;     Value P14_77022 = c[0]; Value d_77023 = c[1]; Value a2_77024 = c[2]; Value b_77025 = c[3]; Value col_77026 = c[4]; Value q2_77027 = c[5]; 
return ({ const Value t178900 = P14_77022; ({ const Value t178901[] = {d_77023, a2_77024, b_77025, listed({listed({Value(0.0), col_77026, Value(0.0)}), listed({Value(0.5), col_77026, q2_77027}), listed({Value(1.0), col_77026, Value(0.0)})})}; invoke(t178900, NM(192), SITE(116338), t178901, uint32_t(4)); }); });
}
// bonnet 118570
Value w13495(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79714 = c[0]; 
Value d_79715 = ({ const Value t199306[] = {TX(12359)}; call(G.shut_3318, undefined, t199306, uint32_t(1)); });
(void)({ const Value t199307 = P14_79714; ({ const Value t199308[] = {d_79715}; invoke(t199307, NM(154), SITE(123698), t199308, uint32_t(1)); }); });
(void)({ const Value t199309 = P14_79714; ({ const Value t199310[] = {d_79715, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t199309, NM(192), SITE(123699), t199310, uint32_t(4)); }); });
(void)({ const Value t199311 = P14_79714; ({ const Value t199312[] = {({ const Value t199313[] = {TX(12360)}; call(G.run4_3319, undefined, t199313, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t199311, NM(156), SITE(123700), t199312, uint32_t(4)); }); });
(void)({ const Value t199314 = P14_79714; ({ const Value t199315[] = {({ const Value t199316[] = {TX(12361)}; call(G.run4_3319, undefined, t199316, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t199314, NM(156), SITE(123701), t199315, uint32_t(4)); }); });
return undefined;
}
// empty 119936
Value w13608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t201590(get(self, NM(3004), SITE(124369))); t201590.next();) { Value q2_80350 = t201590.now();
(void)({ const Value t201591 = self; ({ Arr* t201592 = array(1); spread(t201592, q2_80350); const Value t201592r = invoke(t201591, NM(935), SITE(124370), t201592->a, uint32_t(t201592->n)); keep(t201592); t201592r; }); });
}
(void)({ const double t201593 = 0.0; set(get(self, NM(3004), SITE(124371)), NM(7), Value(t201593), SITE(124372)); t201593; });
return undefined;
}
// function 120971
Value w13725(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_80883 = c.fn->held_()[0]; const Value S37_80899 = c.fn->held_()[1]; const Value time_80886 = c.fn->held_()[2]; const Value spot6_80887 = c.fn->held_()[3]; const double jr_80900 = num(c.fn->held_()[4]);  Value g_80901 = c[0]; Value k_80902 = c[1]; 
if ((less(g_80901, Value((num(s2_80883) - 4.0)), 0) || less(g_80901, add(s2_80883, Value(900.0)), 1))) {
return undefined;
}
Value o_80903 = element(get(S37_80899, NM(80), SITE(125672)), k_80902); bool move3_80904 = (std::fabs(num(element(get(S37_80899, NM(141), SITE(125673)), k_80902))) > 0.01); double n3_80905 = (less(o_80903, Value(0.97), 1) ? 0.0 : ((move3_80904 || less(o_80903, Value(0.0), 1)) ? 1.0 : 2.0)); bool on13_80906 = (!(n3_80905 == 1.0) || (Jmod((num(time_80886) * 3.0), 1.0) < 0.6)); Value C3_80907 = element(listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}), n3_80905); double near11_80908 = (1.0 - num(({ const Value t203030[] = {Value((num(g_80901) - num(s2_80883))), Value(40.0), Value(300.0)}; call(G.ease_28, undefined, t203030, uint32_t(3)); })));
{ double j_80909 = 0.0;
for (; (j_80909 < 3.0); (j_80909 = (j_80909 + 1.0))) {
{
bool lit6_80910 = ((j_80909 == n3_80905) && on13_80906); Value c2_80911 = ({ Value t203032 = listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}); element(t203032, j_80909); });
(void)({ const Value t203033[] = {Value((num(g_80901) - 1.17)), Value(((j_80909 - 1.0) * 0.58)), Value(5.9), Value((lit6_80910 ? 0.24 : 0.17)), c2_80911, Value((lit6_80910 ? 1.0 : 0.1))}; call(spot6_80887, undefined, t203033, uint32_t(6)); });
(void)({ const Value t203034[] = {Value((num(g_80901) - 1.06)), Value((jr_80900 - 0.02)), Value((2.4 + (j_80909 * 0.56))), Value((lit6_80910 ? 0.22 : 0.15)), c2_80911, Value((lit6_80910 ? 1.0 : 0.1))}; call(spot6_80887, undefined, t203034, uint32_t(6)); });
if (lit6_80910) {
{
(void)({ const Value t203035[] = {Value((num(g_80901) - 1.2)), Value(((j_80909 - 1.0) * 0.58)), Value(5.9), ({ const Value t203036[] = {Value(1.6), Value(0.8), Value(near11_80908)}; call(G.mix_26, undefined, t203036, uint32_t(3)); }), c2_80911, Value(0.5)}; call(spot6_80887, undefined, t203035, uint32_t(6)); });
(void)({ const Value t203037[] = {Value((num(g_80901) - 1.1)), Value((jr_80900 - 0.02)), Value((2.4 + (j_80909 * 0.56))), Value(1.1), c2_80911, Value(0.4)}; call(spot6_80887, undefined, t203037, uint32_t(6)); });
}
}
}
} }
(void)({ C3_80907; undefined; });
return undefined;
}
// peek 122065
Value w13803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_81472 = c[0]; Value a2_81473 = c[1]; 
(void)({ const Value t204568 = ({ Value t204565 = get(self, NM(3022), SITE(127066)); Value t204566 = made(SHAPE(1781), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t204567 = get(self, NM(32), SITE(127067)); f1872(t204565, t204566, t204567, ({ Obj* t204564 = object(9); copyInto(t204564, st4_81472); t204564->put(NM(1302), null); t204564->put(NM(6), Value(0.5)); t204564->put(NM(288), a2_81473); t204564->put(NM(128), Value(14.0)); t204564->put(NM(1303), Value(1.0)); t204564->put(NM(173), Value(0.0)); t204564->put(NM(351), Value(0.0)); t204564->put(NM(1311), Value(function(w13804, "stamp", 1, {self}, 2))); Value{t204564}; })); }); set(self, NM(956), t204568, SITE(127068)); t204568; });
return get(self, NM(956), SITE(127069));
}
// side7 123170
Value f13921(Value v_82110, Value p_82109) { 
(void)({ const Value t206275 = listed({listed({TX(12674), Value(((num(get(v_82110, NM(1439), SITE(128606))) - 40.0) / 90.0)), Value(less(get(v_82110, NM(1439), SITE(128607)), Value(116.0), 1)), Value((-1.0))}), listed({TX(190), get(v_82110, NM(414), SITE(128608)), Value(less(get(v_82110, NM(414), SITE(128609)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t206276[] = {Value(function(w13922, "", 1, {p_82109}, 2))}; invoke(t206275, NM(12), SITE(128610), t206276, uint32_t(1)); }); });
return undefined;
}
// mark 123391
Value w13948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82216 = c[0]; Value glow3_82217 = c[1]; 
return ({ Value t206462 = ({ Value t206461 = get(G.U_107, NM(86), SITE(128786)); add(t206461, (truthy(get(self, NM(180), SITE(128787))) ? Value(num(({ const Value t206460[] = {t_82216}; call(G.lit5_3639, undefined, t206460, uint32_t(1)); }))) : TX(26))); }); add(t206462, Value(Jround((num(glow3_82217) * 8.0)))); });
}
// door 124646
Value w14072(const Call& c) { (void)c;     Value D9_82844 = c[0]; 
(void)({ const Value t208302 = D9_82844; ({ const Value t208303[] = {TX(12871), Value(0.5), TX(1408), Value(0.75)}; invoke(t208302, NM(156), SITE(130024), t208303, uint32_t(4)); }); });
(void)({ const Value t208304 = D9_82844; ({ const Value t208305[] = {({ const Value t208306 = D9_82844; ({ const Value t208307[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t208306, NM(204), SITE(130025), t208307, uint32_t(5)); }); }), TX(1408)}; invoke(t208304, NM(154), SITE(130026), t208305, uint32_t(2)); }); });
(void)({ const Value t208308 = D9_82844; ({ const Value t208309[] = {TX(12872), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t208308, NM(192), SITE(130027), t208309, uint32_t(3)); }); });
(void)({ const Value t208310 = D9_82844; ({ const Value t208311[] = {({ const Value t208312 = D9_82844; ({ const Value t208313[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t208312, NM(40), SITE(130028), t208313, uint32_t(3)); }); }), TX(1408)}; invoke(t208310, NM(154), SITE(130029), t208311, uint32_t(2)); }); });
(void)({ const Value t208314 = D9_82844; ({ const Value t208315[] = {({ const Value t208316 = D9_82844; ({ const Value t208317[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t208316, NM(40), SITE(130030), t208317, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.7)}; invoke(t208314, NM(306), SITE(130031), t208315, uint32_t(4)); }); });
(void)({ const Value t208318 = D9_82844; ({ const Value t208319[] = {TX(12873), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t208318, NM(154), SITE(130032), t208319, uint32_t(4)); }); });
(void)({ const Value t208320 = D9_82844; ({ const Value t208321[] = {TX(12873), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.7), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.1)})}), Value(5.0)}; invoke(t208320, NM(192), SITE(130033), t208321, uint32_t(3)); }); });
(void)({ const Value t208322 = D9_82844; ({ const Value t208323[] = {TX(12874), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t208322, NM(154), SITE(130034), t208323, uint32_t(4)); }); });
(void)({ const Value t208324 = D9_82844; ({ const Value t208325[] = {TX(12875), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t208324, NM(156), SITE(130035), t208325, uint32_t(5)); }); });
(void)({ const Value t208326 = D9_82844; ({ const Value t208327[] = {({ const Value t208328 = D9_82844; ({ const Value t208329[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t208328, NM(40), SITE(130036), t208329, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t208326, NM(154), SITE(130037), t208327, uint32_t(2)); }); });
return undefined;
}
// can 126095
Value w14210(const Call& c) { Globals& G = *now_; (void)c;      
return G.can4_3751;
}
// engineSize 126106
Value w14221(const Call& c) { Globals& G = *now_; (void)c;      
return G.engineSize_3734;
}
// crush 130557
Value w14626(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh2_85171 = c[0]; 
Value f3_85172 = get(get(self, NM(571), SITE(135254)), NM(1738), SITE(135255));
if (truthy(({ const bool t215420 = less(f3_85172, Value(0.01), 0); t215420 ? Value(t215420) : get(sh2_85171, NM(605), SITE(135256)); }))) {
return null;
}
double nose_85173 = ((-num(get(sh2_85171, NM(11), SITE(135257)))) / 2.0); double l_85174 = ({ double t215421 = (num(get(sh2_85171, NM(11), SITE(135258))) * 0.27); Jmax(t215421, (num(f3_85172) * 1.6)); }); Value o_85175 = ({ const Value t215423 = self; Value t215422 = get(t215423, NM(1604), SITE(135259)); if (!truthy(t215422)) { t215422 = made(SHAPE(1216), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t215423, NM(1604), t215422, SITE(135260)); } t215422; });
(void)({ const double t215424 = (nose_85173 + l_85174); put(get(o_85175, NM(100), SITE(135261)), Value(0.0), Value(t215424)); t215424; });
(void)({ const Value t215425 = f3_85172; put(get(o_85175, NM(100), SITE(135262)), Value(1.0), t215425); t215425; });
(void)({ Value t215427 = get(o_85175, NM(100), SITE(135264)); ({ const double t215426 = (num(element(get(self, NM(72), SITE(135263)), 5.0)) * 9.0); put(t215427, Value(2.0), Value(t215426)); t215426; }); });
(void)({ Value t215429 = get(o_85175, NM(100), SITE(135266)); ({ const Value t215428 = get(self, NM(1091), SITE(135265)); put(t215429, Value(3.0), t215428); t215428; }); });
(void)({ Value t215436 = get(o_85175, NM(169), SITE(135272)); ({ const Value t215435 = (truthy(({ Value t215433; t215433 = ({ const Value t215434 = get(sh2_85171, NM(552), SITE(135270)); if (t215434.none()) goto L215432; lengthOf(t215434, SITE(135271)); }); L215432: t215433; })) ? ({ const Value t215430 = global(NM(39), SITE(135267)); ({ Arr* t215431 = array(1); spread(t215431, get(sh2_85171, NM(552), SITE(135268))); const Value t215431r = invoke(t215430, NM(251), SITE(135269), t215431->a, uint32_t(t215431->n)); keep(t215431); t215431r; }); }) : Value((nose_85173 + 0.8))); put(t215436, Value(0.0), t215435); t215435; }); });
(void)({ Value t215438 = get(o_85175, NM(169), SITE(135275)); ({ const Value t215437 = get(get(self, NM(99), SITE(135273)), NM(97), SITE(135274)); put(t215438, Value(1.0), t215437); t215437; }); });
(void)({ const double t215439 = nose_85173; put(get(o_85175, NM(169), SITE(135276)), Value(2.0), Value(t215439)); t215439; });
(void)({ Value t215441 = get(o_85175, NM(169), SITE(135278)); ({ const Value t215440 = get(sh2_85171, NM(155), SITE(135277)); put(t215441, Value(3.0), t215440); t215440; }); });
return o_85175;
}
// constructor 130922
Value w14651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_85411 = c[0]; 
(void)({ const Value t215863 = tour2_85411; set(self, NM(93), t215863, SITE(135612)); t215863; });
(void)({ const Value t215864 = null; set(self, NM(1353), t215864, SITE(135613)); t215864; });
(void)({ const double t215865 = 0.0; set(self, NM(107), Value(t215865), SITE(135614)); t215865; });
(void)({ const Value t215867 = ({ const Value t215866[] = {Value(2.0), Value(1.2)}; construct(G.Pace_121, t215866, uint32_t(2)); }); set(self, NM(455), t215867, SITE(135615)); t215867; });
(void)({ const double t215868 = 0.0; set(self, NM(1276), Value(t215868), SITE(135616)); t215868; });
(void)({ const double t215869 = 0.0; set(self, NM(1520), Value(t215869), SITE(135617)); t215869; });
(void)({ const Value t215870 = construct(G.Cab_3686, nullptr, uint32_t(0)); set(self, NM(3152), t215870, SITE(135618)); t215870; });
(void)({ const Value t215871 = construct(G.Glass2_3698, nullptr, uint32_t(0)); set(self, NM(228), t215871, SITE(135619)); t215871; });
(void)({ const double t215872 = 0.0; set(self, NM(354), Value(t215872), SITE(135620)); t215872; });
return self;
}
// up 130970
Value w14659(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_85416 = c[0]; Value box10_85417 = c[1]; 
Value cv_85418 = get(get(self, NM(1353), SITE(135660)), NM(596), SITE(135661)); Value key7_85419 = glue({get(box10_85417, NM(0), SITE(135662)), TX(25), get(box10_85417, NM(33), SITE(135663)), TX(25), get(box10_85417, NM(32), SITE(135664)), TX(25), get(box10_85417, NM(155), SITE(135665)), TX(25), global(NM(34), SITE(135666)), TX(25), global(NM(35), SITE(135667)), TX(25), get(get(self, NM(1353), SITE(135668)), NM(37), SITE(135669))});
if (!equal(get(cv_85418, NM(3266), SITE(135670)), el2_85416)) {
{
(void)({ const Value t215904 = el2_85416; ({ const Value t215905[] = {cv_85418}; invoke(t215904, NM(1278), SITE(135671), t215905, uint32_t(1)); }); });
(void)({ const Value t215906 = cv_85418; set(self, NM(2155), t215906, SITE(135672)); t215906; });
(void)({ const Value t215907 = TX(26); set(self, NM(2694), t215907, SITE(135673)); t215907; });
}
}
if (truthy(({ const bool t215912 = equal(key7_85419, get(self, NM(2694), SITE(135674))); !t215912 ? Value(t215912) : Value(Jmod(({ const Value t215908 = self; const Value t215910 = get(t215908, NM(3267), SITE(135675)); const double t215911 = (num(t215910) + 1.0); set(t215908, NM(3267), Value(t215911), SITE(135676)); t215911; }), 15.0)); }))) {
return undefined;
}
(void)({ const Value t215913 = key7_85419; set(self, NM(2694), t215913, SITE(135677)); t215913; });
(void)({ const double t215914 = 0.0; set(self, NM(3267), Value(t215914), SITE(135678)); t215914; });
Value S37_85420 = get(cv_85418, NM(46), SITE(135679)); Value set7_85421 = Value(function(w14660, "set7", 2, {S37_85420, self}, 2)); Value c2_85422 = ({ const Value t215915[] = {el2_85416}; call(global(NM(2279), SITE(135680)), undefined, t215915, uint32_t(1)); }); bool stay_85423 = equal(get(c2_85422, NM(3268), SITE(135681)), TX(13290)); Value r_85424 = ({ const bool t215917 = stay_85423; !t215917 ? Value(t215917) : ({ const Value t215916 = el2_85416; invoke(t215916, NM(36), SITE(135682), nullptr, uint32_t(0)); }); });
if (!equal(({ Value t215919; t215919 = ({ const Value t215920 = get(self, NM(2818), SITE(135683)); if (t215920.none()) goto L215918; get(t215920, NM(596), SITE(135684)); }); L215918: t215919; }), cv_85418)) {
(void)({ const Value t215921 = made(SHAPE(2025), {cv_85418}); set(self, NM(2818), t215921, SITE(135685)); t215921; });
}
(void)({ Value t215923 = get(cv_85418, NM(2223), SITE(135687)); ({ const Value t215922 = get(el2_85416, NM(1), SITE(135686)); set(t215923, NM(171), t215922, SITE(135688)); t215922; }); });
if ((equal(get(c2_85422, NM(3268), SITE(135689)), TX(13291)) && !equal(get(get(el2_85416, NM(46), SITE(135690)), NM(3269), SITE(135691)), TX(33)))) {
{
(void)({ const Value t215924 = TX(33); set(get(el2_85416, NM(46), SITE(135692)), NM(3269), t215924, SITE(135693)); t215924; });
(void)({ const Value t215925 = el2_85416; set(self, NM(454), t215925, SITE(135694)); t215925; });
}
}
(void)({ const Value t215926[] = {TX(13292), (stay_85423 ? TX(13290) : TX(13293))}; call(set7_85421, undefined, t215926, uint32_t(2)); });
(void)({ const Value t215927[] = {TX(13294), get(c2_85422, NM(3269), SITE(135695))}; call(set7_85421, undefined, t215927, uint32_t(2)); });
(void)({ const Value t215928[] = {TX(13295), TX(189)}; call(set7_85421, undefined, t215928, uint32_t(2)); });
(void)({ const Value t215929[] = {TX(35), add(({ Value t215930 = (stay_85423 ? get(r_85424, NM(37), SITE(135696)) : get(el2_85416, NM(3270), SITE(135697))); add(t215930, get(box10_85417, NM(0), SITE(135698))); }), TX(31))}; call(set7_85421, undefined, t215929, uint32_t(2)); });
(void)({ const Value t215931[] = {TX(4743), add(({ Value t215932 = (stay_85423 ? get(r_85424, NM(38), SITE(135699)) : get(el2_85416, NM(3271), SITE(135700))); add(t215932, get(box10_85417, NM(33), SITE(135701))); }), TX(31))}; call(set7_85421, undefined, t215931, uint32_t(2)); });
(void)({ const Value t215933[] = {TX(4665), add(get(box10_85417, NM(32), SITE(135702)), TX(31))}; call(set7_85421, undefined, t215933, uint32_t(2)); });
(void)({ const Value t215934[] = {TX(4666), add(get(box10_85417, NM(155), SITE(135703)), TX(31))}; call(set7_85421, undefined, t215934, uint32_t(2)); });
(void)({ const Value t215935[] = {TX(13296), (truthy(get(get(self, NM(1353), SITE(135704)), NM(37), SITE(135705))) ? TX(13297) : TX(189))}; call(set7_85421, undefined, t215935, uint32_t(2)); });
return undefined;
}
// function 131580
Value w14709(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85712 = c[0]; 
return Value(!truthy(({ const Value t216910 = G.GONE_3922; ({ const Value t216911[] = {get(c2_85712, NM(78), SITE(136765))}; invoke(t216910, NM(10), SITE(136766), t216911, uint32_t(1)); }); })));
}
// again 132041
Value w14794(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t217506 = self; invoke(t217506, NM(77), SITE(137373), nullptr, uint32_t(0)); });
}
// smoke 132755
Value w14847(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86029 = c[0]; Value dt_86030 = c[1]; Value then_86031 = c[2]; 
Value n3_86032 = get(self, NM(907), SITE(138050)); bool on13_86033 = ((({ Value t218192 = ({ const Value t218190 = get(t_86029, NM(2366), SITE(138051)); truthy(t218190) ? t218190 : Value(0.0); }); (num(t218192) - num(({ const Value t218191 = get(t_86029, NM(1739), SITE(138052)); truthy(t218191) ? t218191 : Value(0.0); }))); }) > 22.0) && less(({ const Value t218193 = get(t_86029, NM(2364), SITE(138053)); truthy(t218193) ? t218193 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t218195 = (on13_86033 ? add(get(n3_86032, NM(1280), SITE(138054)), dt_86030) : Value(Jmax(0.0, ({ Value t218194 = get(n3_86032, NM(1280), SITE(138055)); (num(t218194) - (3.0 * num(dt_86030))); })))); set(n3_86032, NM(1280), t218195, SITE(138056)); t218195; });
if ((less(get(n3_86032, NM(1280), SITE(138057)), Value(0.9), 1) && !truthy(get(n3_86032, NM(3370), SITE(138058))))) {
{
(void)({ const bool t218196 = true; set(n3_86032, NM(3370), Value(t218196), SITE(138059)); t218196; });
(void)call(then_86031, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_86032, NM(1280), SITE(138060)), Value(0.0))) {
(void)({ const bool t218197 = false; set(n3_86032, NM(3370), Value(t218197), SITE(138061)); t218197; });
}
return Value(on13_86033);
}
// function 133408
Value w15013(const Call& c) { Globals& G = *now_; (void)c;     Value e_86374 = c[0]; 
return Value((({ Value t219810 = ({ const Value t219807[] = {e_86374, TX(13520), TX(1760), TX(7226), TX(162)}; call(G.at9_3983, undefined, t219807, uint32_t(5)); }); (num(t219810) * num(({ const Value t219808 = e_86374; ({ const Value t219809[] = {Value((-3.0)), Value(2.0)}; invoke(t219808, NM(350), SITE(139306), t219809, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133415
Value w15019(const Call& c) { (void)c;     Value e_86380 = c[0]; 
return Value((({ Value t219849 = ({ Value t219846 = ({ const Value t219842 = e_86380; ({ const Value t219843[] = {TX(168), TX(97)}; invoke(t219842, NM(6), SITE(139323), t219843, uint32_t(2)); }); }); add(t219846, Value((0.5 * num(({ const Value t219844 = e_86380; ({ const Value t219845[] = {Value(500.0)}; invoke(t219844, NM(173), SITE(139324), t219845, uint32_t(1)); }); }))))); }); (num(t219849) * num(({ Value t219848 = ({ Value t219847 = get(e_86380, NM(292), SITE(139325)); add(t219847, get(e_86380, NM(3417), SITE(139326))); }); add(t219848, Value((0.1 * num(get(e_86380, NM(223), SITE(139327)))))); }))); }) * 1.1));
}
// function 133457
Value w15057(const Call& c) { Globals& G = *now_; (void)c;     Value e_86418 = c[0]; 
return Value((({ double t220133 = ({ Value t220131 = ({ Value t220129 = ({ const Value t220125 = e_86418; ({ const Value t220126[] = {Value(1800.0)}; invoke(t220125, NM(173), SITE(139451), t220126, uint32_t(1)); }); }); add(t220129, Value((0.5 * num(({ const Value t220127 = e_86418; ({ const Value t220128[] = {TX(97)}; invoke(t220127, NM(6), SITE(139452), t220128, uint32_t(1)); }); }))))); }); (num(t220131) * num(({ const Value t220130[] = {e_86418}; call(G.work_3986, undefined, t220130, uint32_t(1)); }))); }); (t220133 * num(({ const Value t220132[] = {get(e_86418, NM(70), SITE(139453)), Value((-4.0)), Value(3.0)}; call(G.up3_3981, undefined, t220132, uint32_t(3)); }))); }) * 0.3));
}
// function 133506
Value w15104(const Call& c) { Globals& G = *now_; (void)c;     Value e_86465 = c[0]; 
return Value((({ double t220478 = ({ Value t220477 = ({ const Value t220475 = get(e_86465, NM(1582), SITE(139613)); truthy(t220475) ? t220475 : ({ const Value t220474[] = {e_86465, TX(1879), TX(6079)}; call(G.at9_3983, undefined, t220474, uint32_t(3)); }); }); (num(t220477) * num(({ const Value t220476[] = {get(e_86465, NM(237), SITE(139614)), Value(1.0), Value(4.0)}; call(G.up3_3981, undefined, t220476, uint32_t(3)); }))); }); (t220478 * double(less(get(e_86465, NM(70), SITE(139615)), Value((-2.0)), 1))); }) * 0.9));
}
// function 133507
Value w15107(const Call& c) { Globals& G = *now_; (void)c;     Value e_86468 = c[0]; 
return Value(({ double t220515 = ({ double t220512 = ({ Value t220510 = ({ const Value t220507[] = {e_86468, TX(1729), TX(6513)}; call(G.at9_3983, undefined, t220507, uint32_t(3)); }); (num(t220510) * num(({ const Value t220508 = e_86468; ({ const Value t220509[] = {Value(168.0), Value(242.0), Value(7.0)}; invoke(t220508, NM(368), SITE(139626), t220509, uint32_t(3)); }); }))); }); (t220512 * num(({ const Value t220511[] = {get(e_86468, NM(70), SITE(139627)), Value(23.0), Value(27.0)}; call(G.up3_3981, undefined, t220511, uint32_t(3)); }))); }); (t220515 * num(({ const Value t220513 = e_86468; ({ const Value t220514[] = {Value(16.0), Value(28.0)}; invoke(t220513, NM(350), SITE(139628), t220514, uint32_t(2)); }); }))); }));
}
// function 133542
Value w15131(const Call& c) { (void)c;     Value e_86495 = c[0]; 
return Value(1.0);
}
// function 133676
Value w15213(const Call& c) { (void)c;     Value e_86582 = c[0]; 
return Value(({ Value t221093 = ({ const Value t221089 = e_86582; ({ const Value t221090[] = {TX(1760)}; invoke(t221089, NM(6), SITE(139923), t221090, uint32_t(1)); }); }); (num(t221093) * num(({ Value t221092 = ({ Value t221091 = get(e_86582, NM(3417), SITE(139924)); add(t221091, get(e_86582, NM(292), SITE(139925))); }); add(t221092, Value((0.5 * num(get(e_86582, NM(223), SITE(139926)))))); }))); }));
}
// function 134500
Value w15384(const Call& c) { (void)c;     Value r_87010 = c[0]; 
return ({ const Value t222942 = r_87010; invoke(t222942, NM(1221), SITE(141475), nullptr, uint32_t(0)); });
}
// scene 134518
Value w15387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t222948 = c[0]; if (t222948.undef()) t222948 = Value(object()); const Value t222949 = t222948; needObject(t222949); Value land_87015 = get(t222949, NM(62), SITE(141483)); Value t222950 = get(t222949, NM(173), SITE(141484)); if (t222950.undef()) t222950 = Value(0.0); Value near11_87016 = t222950; Value t222951 = get(t222949, NM(494), SITE(141485)); if (t222951.undef()) t222951 = TX(189); Value state4_87017 = t222951; Value t222952 = get(t222949, NM(3467), SITE(141486)); if (t222952.undef()) t222952 = Value(false); Value filling_87018 = t222952; Value t222953 = get(t222949, NM(495), SITE(141487)); if (t222953.undef()) t222953 = Value(0.0); Value litres_87019 = t222953; Value t222954 = get(t222949, NM(1739), SITE(141488)); if (t222954.undef()) t222954 = Value(0.0); Value kmh_87020 = t222954; Value t222955 = get(t222949, NM(69), SITE(141489)); if (t222955.undef()) t222955 = null; Value rain2_87021 = t222955; Value t222956 = get(t222949, NM(179), SITE(141490)); if (t222956.undef()) t222956 = Value(0.0); Value dark4_87022 = t222956; Value t222957 = get(t222949, NM(70), SITE(141491)); if (t222957.undef()) t222957 = Value(15.0); Value temp_87023 = t222957; Value t222958 = get(t222949, NM(434), SITE(141492)); if (t222958.undef()) t222958 = Value(false); Value sea_87024 = t222958; Value t222959 = get(t222949, NM(1370), SITE(141493)); if (t222959.undef()) t222959 = null; Value guests2_87025 = t222959; Value t222960 = get(t222949, NM(427), SITE(141494)); if (t222960.undef()) t222960 = Value(false); Value tunnel_87026 = t222960; Value t222961 = get(t222949, NM(820), SITE(141495)); if (t222961.undef()) t222961 = Value(false); Value off3_87027 = t222961; Value t222962 = get(t222949, NM(90), SITE(141496)); if (t222962.undef()) t222962 = null; Value world_87028 = t222962; Value t222963 = get(t222949, NM(1680), SITE(141497)); if (t222963.undef()) t222963 = null; Value pos_87029 = t222963; Value t222964 = get(t222949, NM(68), SITE(141498)); if (t222964.undef()) t222964 = null; Value hour_87030 = t222964; Value t222965 = get(t222949, NM(223), SITE(141499)); if (t222965.undef()) t222965 = null; Value day17_87031 = t222965; Value t222966 = get(t222949, NM(465), SITE(141500)); if (t222966.undef()) t222966 = null; Value air_87032 = t222966; Value t222967 = get(t222949, NM(94), SITE(141501)); if (t222967.undef()) t222967 = null; Value time_87033 = t222967; Value t222968 = get(t222949, NM(753), SITE(141502)); if (t222968.undef()) t222968 = Value(false); Value horn3_87034 = t222968; Value t222969 = get(t222949, NM(2270), SITE(141503)); if (t222969.undef()) t222969 = null; Value vehicles_87035 = t222969; Value t222970 = c[1]; if (t222970.undef()) t222970 = null; Value dt_87036 = t222970; 
if (truthy(off3_87027)) {
{
if (!truthy(get(self, NM(820), SITE(141504)))) {
{
(void)({ const Value t222971 = self; invoke(t222971, NM(2241), SITE(141505), nullptr, uint32_t(0)); });
(void)({ const double t222972 = 0.0; set(self, NM(173), Value(t222972), SITE(141506)); t222972; });
}
}
(void)({ const bool t222973 = true; set(self, NM(820), Value(t222973), SITE(141507)); t222973; });
return undefined;
}
}
(void)({ const bool t222974 = false; set(self, NM(820), Value(t222974), SITE(141508)); t222974; });
double wall4_87037 = (!equal(Value(kindOf(globalOr(NM(997)))), TX(24)) ? (num(({ const Value t222975 = global(NM(997), SITE(141509)); invoke(t222975, NM(907), SITE(141510), nullptr, uint32_t(0)); })) / 1000.0) : 0.0);
if (equal(dt_87036, null)) {
{
(void)(dt_87036 = Value((equal(get(self, NM(1276), SITE(141512)), null) ? 0.0 : (wall4_87037 - num(get(self, NM(1276), SITE(141511)))))));
(void)({ const double t222976 = wall4_87037; set(self, NM(1276), Value(t222976), SITE(141513)); t222976; });
}
}
if (less(dt_87036, Value(1.5), 1)) {
(void)({ const Value t222977 = self; invoke(t222977, NM(2241), SITE(141514), nullptr, uint32_t(0)); });
}
(void)(dt_87036 = ({ const Value t222978[] = {dt_87036, Value(0.0), Value(0.25)}; call(G.lim5_4015, undefined, t222978, uint32_t(3)); }));
(void)({ const Value t222979 = self; const Value t222981 = get(t222979, NM(93), SITE(141515)); const Value t222982 = add(t222981, dt_87036); set(t222979, NM(93), t222982, SITE(141516)); t222982; });
if (((!truthy(get(self, NM(62), SITE(141517))) || (!looseEqual(land_87015, null) && ({ Value t222984 = ({ const Value t222983[] = {land_87015}; call(G.landOf2_4022, undefined, t222983, uint32_t(1)); }); !equal(t222984, get(self, NM(62), SITE(141518))); }))) || (!truthy(get(self, NM(1765), SITE(141519))) && !truthy(get(self, NM(1854), SITE(141520)))))) {
(void)({ const Value t222985 = self; ({ const Value t222986[] = {({ const Value t222987 = land_87015; !t222987.none() ? t222987 : get(self, NM(62), SITE(141521)); })}; invoke(t222985, NM(539), SITE(141522), t222986, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(1765), SITE(141523)))) {
return undefined;
}
(void)({ const double t222989 = std::fabs(num(({ const Value t222988 = kmh_87020; truthy(t222988) ? t222988 : Value(0.0); }))); set(self, NM(1739), Value(t222989), SITE(141524)); t222989; });
(void)({ const Value t222992 = ({ const Value t222990[] = {Value(({ const double t222991 = num(near11_87016); truthy(t222991) ? t222991 : 0.0; }))}; call(G.lim5_4015, undefined, t222990, uint32_t(1)); }); set(self, NM(173), t222992, SITE(141525)); t222992; });
if (!looseEqual(rain2_87021, null)) {
{
(void)({ const Value t222994 = ({ const Value t222993[] = {Value(num(rain2_87021))}; call(G.lim5_4015, undefined, t222993, uint32_t(1)); }); set(self, NM(69), t222994, SITE(141526)); t222994; });
(void)({ const Value t222995 = get(self, NM(93), SITE(141527)); set(self, NM(2731), t222995, SITE(141528)); t222995; });
}
} else {
if ((({ Value t222996 = get(self, NM(93), SITE(141529)); (num(t222996) - num(get(self, NM(2731), SITE(141530)))); }) > 2.0)) {
(void)({ const double t222997 = 0.0; set(self, NM(69), Value(t222997), SITE(141531)); t222997; });
}
}
(void)({ const bool t223002 = !!truthy(({ Value t222999; t222999 = ({ const Value t223001 = ({ const Value t223000 = world_87028; if (t223000.none()) goto L222998; get(t223000, NM(383), SITE(141532)); }); if (t223001.none()) goto L222998; get(t223001, NM(2697), SITE(141533)); }); L222998: t222999; })); set(self, NM(1662), Value(t223002), SITE(141534)); t223002; });
{ Value i_87042 = lengthOf(get(self, NM(1323), SITE(141535)), SITE(141536));
for (; truthy(({ const double t223004 = num(i_87042); i_87042 = Value((t223004 - 1.0)); t223004; })); ) {
if (({ Value t223006 = get(({ Value t223005 = get(self, NM(1323), SITE(141537)); element(t223005, i_87042); }), NM(479), SITE(141538)); less(t223006, get(self, NM(93), SITE(141539)), 2); })) {
(void)({ const Value t223007 = get(self, NM(1323), SITE(141540)); ({ const Value t223008[] = {i_87042, Value(1.0)}; invoke(t223007, NM(284), SITE(141541), t223008, uint32_t(2)); }); });
}
} }
Value room7_87038 = (equal(get(self, NM(62), SITE(141544)), TX(1553)) ? ({ const Value t223016 = ({ Value t223010; t223010 = ({ const Value t223012 = ({ const Value t223011 = world_87028; if (t223011.none()) goto L223009; get(t223011, NM(62), SITE(141542)); }); if (t223012.none()) goto L223009; const Value t223013 = get(t223012, NM(1753), SITE(141543)); if (t223013.none()) goto L223009; ({ const Value t223014[] = {world_87028, ({ const Value t223015 = pos_87029; !t223015.none() ? t223015 : Value(0.0); })}; call(t223013, t223012, t223014, uint32_t(2)); }); }); L223009: t223010; }); truthy(t223016) ? t223016 : TX(26); }) : null);
(void)({ const bool t223017 = equal(room7_87038, TX(26)); set(self, NM(885), Value(t223017), SITE(141545)); t223017; });
(void)({ const Value t223022 = (equal(room7_87038, TX(26)) ? Value(0.0) : (equal(room7_87038, TX(636)) ? ({ const Value t223018[] = {({ const Value t223019 = get(world_87028, NM(62), SITE(141546)); ({ const Value t223020[] = {world_87028, ({ const Value t223021 = pos_87029; !t223021.none() ? t223021 : Value(0.0); })}; invoke(t223019, NM(1755), SITE(141547), t223020, uint32_t(2)); }); })}; call(G.lim5_4015, undefined, t223018, uint32_t(1)); }) : Value(1.0))); set(self, NM(313), t223022, SITE(141548)); t223022; });
if (equal(room7_87038, TX(636))) {
for (Walk t223023(({ const Value t223024 = get(world_87028, NM(62), SITE(141549)); ({ const Value t223025[] = {world_87028, ({ const Value t223026 = pos_87029; !t223026.none() ? t223026 : Value(0.0); })}; invoke(t223024, NM(3468), SITE(141550), t223025, uint32_t(2)); }); })); t223023.next();) { Value l_87043 = t223023.now();
{
Value all6_87044 = ({ const Value t223027 = self; ({ const Value t223028[] = {get(l_87043, NM(107), SITE(141551))}; invoke(t223027, NM(872), SITE(141552), t223028, uint32_t(1)); }); });
if (truthy(lengthOf(all6_87044, SITE(141553)))) {
(void)({ const Value t223029 = self; ({ const Value t223030[] = {element(all6_87044, double(i32(({ Value t223032 = ({ const Value t223031 = self; invoke(t223031, NM(1274), SITE(141554), nullptr, uint32_t(0)); }); (num(t223032) * num(lengthOf(all6_87044, SITE(141555)))); })) | i32(0.0))), ({ const Value t223033 = get(l_87043, NM(822), SITE(141556)); truthy(t223033) ? t223033 : Value(0.0); }), get(l_87043, NM(871), SITE(141557)), made(SHAPE(2119), {get(l_87043, NM(707), SITE(141558)), get(l_87043, NM(1552), SITE(141559)), Value(0.2), Value(2.0)})}; invoke(t223029, NM(3374), SITE(141560), t223030, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t223034 = room7_87038; !truthy(t223034) ? t223034 : Value(!equal(room7_87038, TX(636))); }))) {
(void)(tunnel_87026 = Value(false));
}
(void)({ const Value t223035 = self; ({ const Value t223036[] = {state4_87017, filling_87018, Value(({ const double t223037 = num(litres_87019); truthy(t223037) ? t223037 : 0.0; }))}; invoke(t223035, NM(847), SITE(141561), t223036, uint32_t(3)); }); });
(void)({ const Value t223038 = self; ({ const Value t223039[] = {guests2_87025, state4_87017}; invoke(t223038, NM(1370), SITE(141562), t223039, uint32_t(2)); }); });
(void)({ const Value t223040 = self; ({ const Value t223041[] = {state4_87017}; invoke(t223040, NM(1983), SITE(141563), t223041, uint32_t(1)); }); });
Value q2_87039 = ({ const Value t223045 = ({ Value t223043; t223043 = ({ const Value t223044 = get(self, NM(155), SITE(141564)); if (t223044.none()) goto L223042; get(t223044, NM(907), SITE(141565)); }); L223042: t223043; }); truthy(t223045) ? t223045 : Value(object()); }); bool run9_87040 = (less(get(q2_87039, NM(2178), SITE(141566)), Value(0.0), 1) || equal(get(q2_87039, NM(2178), SITE(141567)), Value(true))); double loud_87041 = (run9_87040 ? ({ Value t223052 = ({ const Value t223046[] = {Value(((({ Value t223049 = ({ const Value t223047 = get(q2_87039, NM(28), SITE(141568)); truthy(t223047) ? t223047 : Value(0.0); }); (num(t223049) / num(({ const Value t223048 = get(q2_87039, NM(1749), SITE(141569)); truthy(t223048) ? t223048 : Value(7000.0); }))); }) * 1.15) - 0.1))}; call(G.lim5_4015, undefined, t223046, uint32_t(1)); }); (num(t223052) * (0.35 + (0.65 * num(({ const Value t223050[] = {({ const Value t223051 = get(q2_87039, NM(2364), SITE(141570)); truthy(t223051) ? t223051 : Value(0.0); })}; call(G.lim5_4015, undefined, t223050, uint32_t(1)); }))))); }) : 0.0);
(void)({ const double t223058 = ({ double t223057 = ({ double t223054 = Jpow(num(({ const Value t223053[] = {Value((1.0 - (num(get(self, NM(1739), SITE(141571))) / 62.0)))}; call(G.lim5_4015, undefined, t223053, uint32_t(1)); })), 1.25); (t223054 * (truthy(tunnel_87026) ? 0.0 : 1.0)); }); (t223057 * (1.0 - ({ double t223056 = (0.55 * num(({ const Value t223055[] = {Value((num(get(self, NM(173), SITE(141572))) * 1.2))}; call(G.lim5_4015, undefined, t223055, uint32_t(1)); }))); (t223056 * (truthy(get(self, NM(907), SITE(141573))) ? 1.0 : 0.3)); }))); }); set(self, NM(816), Value(t223058), SITE(141574)); t223058; });
(void)({ const Value t223059 = get(self, NM(3465), SITE(141575)); ({ const Value t223060[] = {made(SHAPE(2120), {get(self, NM(62), SITE(141576)), world_87028, ({ const Value t223061 = pos_87029; !t223061.none() ? t223061 : ({ 0.0; undefined; }); }), ({ const Value t223062 = hour_87030; !t223062.none() ? t223062 : Value((less(dark4_87022, Value(0.55), 1) ? 23.2 : 10.7)); }), ({ const Value t223067 = ({ const Value t223066 = day17_87031; !t223066.none() ? t223066 : ({ Value t223064; t223064 = ({ const Value t223065 = world_87028; if (t223065.none()) goto L223063; get(t223065, NM(320), SITE(141577)); }); L223063: t223064; }); }); !t223067.none() ? t223067 : Value(150.0); }), ({ Value t223069; t223069 = ({ const Value t223070 = world_87028; if (t223070.none()) goto L223068; get(t223070, NM(368), SITE(141578)); }); L223068: t223069; }), dark4_87022, temp_87023, get(self, NM(69), SITE(141579)), ({ const Value t223072 = air_87032; truthy(t223072) ? t223072 : made(SHAPE(2121), {temp_87023, get(self, NM(69), SITE(141580)), tunnel_87026, (truthy(sea_87024) ? ({ Value t223071 = made(SHAPE(2122), {TX(137), TX(1881), TX(137), TX(137), TX(137)}); element(t223071, get(self, NM(62), SITE(141581))); }) : ({ 0.0; undefined; }))}); }), time_87033, get(self, NM(1739), SITE(141582)), Value(loud_87041), Value(run9_87040), horn3_87034, get(self, NM(173), SITE(141583)), Value(!!truthy(({ Value t223074; t223074 = ({ const Value t223075 = vehicles_87035; if (t223075.none()) goto L223073; ({ const Value t223076[] = {Value(function(w15388, "", 1, {}, 2))}; invoke(t223075, NM(8), SITE(141584), t223076, uint32_t(1)); }); }); L223073: t223074; })))}), dt_87036}; invoke(t223059, NM(370), SITE(141585), t223060, uint32_t(2)); }); });
{ Value i_87046 = lengthOf(get(self, NM(418), SITE(141586)), SITE(141587));
for (; truthy(({ const double t223078 = num(i_87046); i_87046 = Value((t223078 - 1.0)); t223078; })); ) {
if (({ Value t223080 = get(({ Value t223079 = get(self, NM(418), SITE(141588)); element(t223079, i_87046); }), NM(2526), SITE(141589)); less(t223080, get(self, NM(93), SITE(141590)), 2); })) {
(void)({ const Value t223081 = self; ({ const Value t223082[] = {element(({ const Value t223083 = get(self, NM(418), SITE(141591)); ({ const Value t223084[] = {i_87046, Value(1.0)}; invoke(t223083, NM(284), SITE(141592), t223084, uint32_t(2)); }); }), 0.0)}; invoke(t223081, NM(900), SITE(141593), t223082, uint32_t(1)); }); });
}
} }
(void)({ const Value t223085 = self; ({ const Value t223086[] = {dt_87036}; invoke(t223085, NM(557), SITE(141594), t223086, uint32_t(1)); }); });
return undefined;
}
// function 134838
Value w15416(const Call& c) { (void)c;   const Value H5_87141 = c.fn->held_()[0];  Value k2_87157 = c[0]; 
return element(element(H5_87141, k2_87157), 1.0);
}
// function 135934
Value w15561(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_87689 = c[0]; 
return ({ const Value t225177 = self; ({ const Value t225178[] = {k_87689}; invoke(t225177, NM(10), SITE(143573), t225178, uint32_t(1)); }); });
}
// function 136283
Value w15595(const Call& c) { (void)c;     Value v_87817 = c[0]; 
return Value(!equal(v_87817, ({ 0.0; undefined; })));
}
// tone3 137319
Value f15660(Value q2_88348, double a2_88349, Value L2_88324, Value lit6_88328, double hazy2_88333) { Globals& G = *now_; if (missing(a2_88349)) a2_88349 = 0.0; 
return ({ const Value t227150[] = {({ const Value t227151[] = {({ const Value t227152[] = {({ const Value t227153 = L2_88324; ({ const Value t227154[] = {q2_88348}; invoke(t227153, NM(229), SITE(145268), t227154, uint32_t(1)); }); }), q2_88348, Value((0.3 * num(lit6_88328)))}; call(G.mixc_1313, undefined, t227152, uint32_t(3)); }), get(L2_88324, NM(238), SITE(145269)), ({ const Value t227155[] = {Value((hazy2_88333 + a2_88349))}; call(G.clamp_25, undefined, t227155, uint32_t(1)); })}; call(G.mixc_1313, undefined, t227151, uint32_t(3)); })}; call(G.css_1312, undefined, t227150, uint32_t(1)); });
}
// step 137759
Value w15692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t227567 = c[0]; needObject(t227567); Value v_88524 = get(t227567, NM(141), SITE(145714)); Value dt_88525 = get(t227567, NM(2276), SITE(145715)); Value red_88526 = get(t227567, NM(1067), SITE(145716)); Value t227568 = get(t227567, NM(1751), SITE(145717)); if (t227568.undef()) t227568 = Value(0.0); Value gas_88527 = t227568; Value t227569 = get(t227567, NM(161), SITE(145718)); if (t227569.undef()) t227569 = Value(0.0); Value foot7_88528 = t227569; Value t227570 = get(t227567, NM(2245), SITE(145719)); if (t227570.undef()) t227570 = Value(0.0); Value cruise_88529 = t227570; Value t227571 = get(t227567, NM(204), SITE(145720)); if (t227571.undef()) t227571 = Value(0.0); Value box10_88530 = t227571; Value t227572 = get(t227567, NM(57), SITE(145721)); if (t227572.undef()) t227572 = Value(1.0); Value gear_88531 = t227572; Value t227573 = get(t227567, NM(28), SITE(145722)); if (t227573.undef()) t227573 = Value(2000.0); Value rpm_88532 = t227573; Value t227574 = get(t227567, NM(1748), SITE(145723)); if (t227574.undef()) t227574 = Value(800.0); Value idle5_88533 = t227574; Value t227575 = get(t227567, NM(1749), SITE(145724)); if (t227575.undef()) t227575 = Value(6000.0); Value redline_88534 = t227575; Value t227576 = get(t227567, NM(2250), SITE(145725)); if (t227576.undef()) t227576 = Value(0.0); Value shifting_88535 = t227576; 
if (!less(dt_88525, Value(0.0), 1)) {
return (truthy(get(self, NM(171), SITE(145727))) ? get(self, NM(892), SITE(145726)) : null);
}
(void)({ const Value t227577 = self; const Value t227579 = get(t227577, NM(822), SITE(145728)); const Value t227580 = add(t227579, dt_88525); set(t227577, NM(822), t227580, SITE(145729)); t227580; });
(void)({ const Value t227581 = self; const Value t227583 = get(t227581, NM(93), SITE(145730)); const Value t227584 = add(t227583, dt_88525); set(t227581, NM(93), t227584, SITE(145731)); t227584; });
if (equal(get(self, NM(1205), SITE(145732)), null)) {
(void)({ const Value t227585 = v_88524; set(self, NM(1205), t227585, SITE(145733)); t227585; });
}
if (less(get(self, NM(822), SITE(145734)), Value(0.2), 1)) {
{
(void)({ const Value t227586 = self; const Value t227588 = get(t227586, NM(2381), SITE(145735)); const Value t227589 = add(t227588, Value((({ Value t227592 = ({ const Value t227590[] = {Value(({ double t227591 = (num(get(self, NM(1205), SITE(145736))) - num(v_88524)); (t227591 / num(get(self, NM(822), SITE(145737)))); })), Value((-9.0)), Value(12.0)}; call(G.clamp23_4089, undefined, t227590, uint32_t(3)); }); (num(t227592) - num(get(self, NM(2381), SITE(145738)))); }) * 0.6))); set(t227586, NM(2381), t227589, SITE(145739)); t227589; });
(void)({ const Value t227593 = v_88524; set(self, NM(1205), t227593, SITE(145740)); t227593; });
(void)({ const double t227594 = 0.0; set(self, NM(822), Value(t227594), SITE(145741)); t227594; });
}
}
if (((((!truthy(red_88526) || less(gas_88527, Value(0.05), 1)) || less(cruise_88529, Value(0.0), 1)) || less(v_88524, Value((-0.2)), 0)) || (less(foot7_88528, Value(0.05), 1) && !truthy(get(self, NM(171), SITE(145742)))))) {
{
(void)({ const bool t227595 = false; set(self, NM(171), Value(t227595), SITE(145743)); t227595; });
(void)({ const double t227596 = 0.0; set(self, NM(169), Value(t227596), SITE(145744)); t227596; });
return null;
}
}
double dv2_88536 = Jmax(0.0, (num(v_88524) - num(get(red_88526, NM(141), SITE(145745))))); double need3_88537 = ((dv2_88536 * dv2_88536) / (2.0 * Jmax(0.4, num(get(red_88526, NM(755), SITE(145746))))));
if (!truthy(get(self, NM(171), SITE(145747)))) {
{
if (((((need3_88537 < 1.0) || (need3_88537 > 5.0)) || less(get(red_88526, NM(755), SITE(145748)), Value(1.0), 0)) || less(v_88524, Value(1.0), 0))) {
return null;
}
(void)({ const bool t227597 = true; set(self, NM(171), Value(t227597), SITE(145749)); t227597; });
(void)({ const double t227598 = 0.0; set(self, NM(169), Value(t227598), SITE(145750)); t227598; });
}
}
if (less(v_88524, Value(0.15), 0)) {
(void)({ const double t227599 = 0.35; set(self, NM(169), Value(t227599), SITE(145751)); t227599; });
} else {
{
double want_88539 = Jmin(4.5, ((less(get(red_88526, NM(755), SITE(145752)), Value(1.5), 0) && less(v_88524, Value(2.0), 0)) ? 1.6 : need3_88537));
(void)({ const Value t227603 = ({ const Value t227600[] = {({ Value t227602 = get(self, NM(169), SITE(145753)); add(t227602, Value((num(({ const Value t227601[] = {Value(((want_88539 - num(get(self, NM(2381), SITE(145754)))) * 0.22)), Value((-1.2)), Value(0.7)}; call(G.clamp23_4089, undefined, t227601, uint32_t(3)); })) * num(dt_88525)))); }), Value(0.0), Value(0.7)}; call(G.clamp23_4089, undefined, t227600, uint32_t(3)); }); set(self, NM(169), t227603, SITE(145755)); t227603; });
}
}
Value act5_88538 = Value(array());
if (truthy(({ const Value t227608 = ({ const Value t227606 = ({ const Value t227605 = ({ const Value t227604 = box10_88530; !truthy(t227604) ? t227604 : Value(less(gear_88531, Value(1.0), 1)); }); !truthy(t227605) ? t227605 : Value(!truthy(shifting_88535)); }); !truthy(t227606) ? t227606 : Value(less(get(self, NM(93), SITE(145756)), Value(0.45), 1)); }); !truthy(t227608) ? t227608 : Value(less(rpm_88532, Value(({ double t227607 = (num(idle5_88533) * 1.7); Jmax(t227607, (num(redline_88534) * 0.24)); })), 0)); }))) {
{
(void)({ const double t227609 = 0.0; set(self, NM(93), Value(t227609), SITE(145757)); t227609; });
(void)({ const Value t227610 = act5_88538; ({ const Value t227611[] = {TX(2547)}; invoke(t227610, NM(5), SITE(145758), t227611, uint32_t(1)); }); });
}
}
return ({ const Value t227612 = made(SHAPE(2187), {get(self, NM(169), SITE(145759)), Value(0.0), Value(true), act5_88538}); set(self, NM(892), t227612, SITE(145760)); t227612; });
}
// note2 138318
Value w15748(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_88697 = c[0]; Value long3_88698 = c[1]; 
(void)({ const Value t228299 = made(SHAPE(2209), {k_88697, get(self, NM(94), SITE(146603)), long3_88698}); set(self, NM(831), t228299, SITE(146604)); t228299; });
return undefined;
}
// guide 138333
Value w15750(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far6_88700 = c[0]; 
if (equal(({ const Value t228313 = ({ Value t228310; t228310 = ({ const Value t228312 = get(({ const Value t228311 = get(self, NM(3285), SITE(146617)); invoke(t228311, NM(3543), SITE(146618), nullptr, uint32_t(0)); }), NM(2184), SITE(146619)); if (t228312.none()) goto L228309; get(t228312, NM(831), SITE(146620)); }); L228309: t228310; }); !t228313.none() ? t228313 : Value(1.0); }), Value(2.0))) {
return null;
}
bool auto3_88701 = !truthy(({ Value t228315; t228315 = ({ const Value t228316 = get(self, NM(3544), SITE(146621)); if (t228316.none()) goto L228314; get(t228316, NM(1661), SITE(146622)); }); L228314: t228315; })); Value D9_88702 = get(self, NM(850), SITE(146623)); Value f3_88703 = get(self, NM(414), SITE(146624)); Value n3_88704 = get(self, NM(831), SITE(146625)); Value fresh4_88705 = ({ const Value t228319 = n3_88704; !truthy(t228319) ? t228319 : Value(({ double t228318 = ({ Value t228317 = get(self, NM(94), SITE(146626)); (num(t228317) - num(get(n3_88704, NM(93), SITE(146627)))); }); less(Value(t228318), get(n3_88704, NM(123), SITE(146628)), 0); })); }); Value booked_88706 = ({ const Value t228321 = ({ const Value t228320 = get(D9_88702, NM(335), SITE(146629)); !truthy(t228320) ? t228320 : Value(!truthy(get(D9_88702, NM(404), SITE(146630)))); }); !truthy(t228321) ? t228321 : Value(!equal(get(f3_88703, NM(494), SITE(146631)), TX(13463))); }); bool rest5_88707 = equal(({ Value t228323; t228323 = ({ const Value t228324 = get(f3_88703, NM(496), SITE(146632)); if (t228324.none()) goto L228322; get(t228324, NM(9), SITE(146633)); }); L228322: t228323; }), TX(18)); Value key7_88708 = (rest5_88707 ? ({ const Value t228329 = ({ Value t228326; t228326 = ({ const Value t228327 = get(self, NM(3285), SITE(146634)); const Value t228328 = get(t228327, NM(167), SITE(146635)); if (t228328.none()) goto L228325; call(t228328, t228327, nullptr, uint32_t(0)); }); L228325: t228326; }); truthy(t228329) ? t228329 : TX(4599); }) : TX(4492));
Value k_88710 = (truthy(booked_88706) ? TX(13710) : (truthy(({ const Value t228330 = fresh4_88705; !truthy(t228330) ? t228330 : Value(!equal(get(n3_88704, NM(107), SITE(146637)), TX(2241))); })) ? get(n3_88704, NM(107), SITE(146636)) : TX(26)));
if (!truthy(k_88710)) {
return null;
}
Value next3_88711 = (equal(k_88710, TX(189)) ? ({ const Value t228331 = get(self, NM(90), SITE(146638)); ({ const Value t228332[] = {get(self, NM(1680), SITE(146639)), TX(17)}; invoke(t228331, NM(371), SITE(146640), t228332, uint32_t(2)); }); }) : null);
if (truthy(({ const Value t228334 = ({ const Value t228333 = booked_88706; !truthy(t228333) ? t228333 : fresh4_88705; }); !truthy(t228334) ? t228334 : Value(equal(get(n3_88704, NM(107), SITE(146641)), TX(2241))); }))) {
return f15751(glue({TX(13711), key7_88708, TX(13712)}), TX(2609), undefined, rest5_88707, n3_88704);
}
if (equal(k_88710, TX(13710))) {
return f15751(glue({TX(13713), ({ const Value t228335[] = {get(f3_88703, NM(3528), SITE(146642))}; call(far6_88700, undefined, t228335, uint32_t(1)); }), (truthy(({ Value t228337; t228337 = ({ const Value t228338 = get(self, NM(3547), SITE(146643)); if (t228338.none()) goto L228336; get(t228338, NM(1657), SITE(146644)); }); L228336: t228337; })) ? TX(13714) : TX(26))}), TX(2609), undefined, rest5_88707, n3_88704);
}
return (equal(k_88710, TX(1406)) ? f15751(glue({TX(13715), (auto3_88701 ? (rest5_88707 ? TX(13716) : TX(13717)) : (rest5_88707 ? TX(13718) : (truthy(({ Value t228340; t228340 = ({ const Value t228342 = get(({ const Value t228341 = get(self, NM(3285), SITE(146645)); invoke(t228341, NM(3543), SITE(146646), nullptr, uint32_t(0)); }), NM(2184), SITE(146647)); if (t228342.none()) goto L228339; get(t228342, NM(850), SITE(146648)); }); L228339: t228340; })) ? TX(13719) : TX(13720))))}), TX(2609), Value(false), rest5_88707, n3_88704) : (equal(k_88710, TX(2987)) ? f15751(TX(13721), TX(26), undefined, rest5_88707, n3_88704) : f15751(glue({TX(13722), (truthy(next3_88711) ? glue({TX(13723), ({ const Value t228343[] = {Value(({ Value t228344 = get(next3_88711, NM(81), SITE(146649)); (num(t228344) - num(get(self, NM(1680), SITE(146650)))); }))}; call(far6_88700, undefined, t228343, uint32_t(1)); })}) : TX(13724))}), TX(26), undefined, rest5_88707, n3_88704)));
}
// function 138676
Value w15790(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t228858 = self; invoke(t228858, NM(2871), SITE(147321), nullptr, uint32_t(0)); });
}
// body3 138817
Value f15805(double a2_88952, double r_88953, Value x_88921, double pw_88929, double ph_88930) { 
(void)({ const Value t229116 = x_88921; invoke(t229116, NM(132), SITE(147526), nullptr, uint32_t(0)); });
(void)({ const Value t229117 = x_88921; ({ const Value t229118[] = {Value((((-pw_88929) / 2.0) - a2_88952)), Value((((-ph_88930) / 2.0) - a2_88952)), Value((pw_88929 + (2.0 * a2_88952))), Value((ph_88930 + (2.0 * a2_88952))), Value((r_88953 + a2_88952))}; invoke(t229117, NM(1468), SITE(147527), t229118, uint32_t(5)); }); });
return undefined;
}
// row5 139874
Value w15878(const Call& c) { (void)c;     Value good_89129 = c[0]; Value tired2_89130 = c[1]; Value eng_89131 = c[2]; Value box10_89132 = c[3]; Value clu_89133 = c[4]; Value tur_89134 = c[5]; Value tyre2_89135 = c[6]; Value tier2_89136 = c[7]; Value year_89137 = c[8]; Value kind3_89138 = c[9]; Value own8_89139 = c[10]; Value wear3_89140 = c[11]; Value fd_89141 = c[12]; Value gain2_89142 = c[13]; 
return made(SHAPE(2223), {good_89129, tired2_89130, eng_89131, box10_89132, clu_89133, tur_89134, tyre2_89135, tier2_89136, year_89137, kind3_89138, own8_89139, wear3_89140, fd_89141, gain2_89142});
}
// ready5 140194
Value w15933(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89241 = c[0]; Value car3_89242 = c[1]; 
return Value((((((({ Value t229773 = get(car3_89242, NM(892), SITE(148053)); less(t229773, ({ const Value t229772[] = {s2_89241}; call(G.stamp2_4243, undefined, t229772, uint32_t(1)); }), 2); }) && !truthy(get(car3_89242, NM(1804), SITE(148054)))) && less(get(car3_89242, NM(1780), SITE(148055)), Value(0.0), 1)) && less(get(car3_89242, NM(1800), SITE(148056)), Value(0.0), 1)) && less(get(car3_89242, NM(1808), SITE(148057)), Value(0.0), 1)) && less(get(car3_89242, NM(31), SITE(148058)), Value(25.0), 1)));
}
// function 140706
Value w16031(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89378 = c.fn->held_()[0];  Value c2_89379 = c[0]; 
return ({ const Value t230045 = ({ const Value t230044 = ({ const Value t230043 = ({ const Value t230041[] = {s2_89378, c2_89379}; call(G.fit_4299, undefined, t230041, uint32_t(2)); }); !truthy(t230043) ? t230043 : Value(!equal(get(({ Value t230042 = G.CARS3_4161; element(t230042, get(c2_89379, NM(78), SITE(148247))); }), NM(9), SITE(148248)), TX(1142))); }); !truthy(t230044) ? t230044 : Value(less(get(get(c2_89379, NM(1824), SITE(148249)), NM(37), SITE(148250)), Value(35.0), 1)); }); !truthy(t230045) ? t230045 : Value(less(get(c2_89379, NM(1808), SITE(148251)), Value(30.0), 1)); });
}
// title 140707
Value w16035(const Call& c) { (void)c;      
return TX(13893);
}
// ok 140711
Value w16048(const Call& c) { (void)c;     Value s2_89387 = c[0]; 
return Value((less(get(s2_89387, NM(1789), SITE(148259)), Value(3.0), 1) && looseEqual(get(get(s2_89387, NM(1815), SITE(148260)), NM(1945), SITE(148261)), null)));
}
// function 141688
Value w16190(const Call& c) { Globals& G = *now_; (void)c;     Value i_89713 = c[0]; 
return element(G.T3_4166, i_89713);
}
// function 142562
Value w16212(const Call& c) { (void)c;     Value x_89770 = c[0]; 
return get(x_89770, NM(1926), SITE(149290));
}
// function 142652
Value w16242(const Call& c) { (void)c;     Value c2_89823 = c[0]; 
return ({ const Value t231565 = get(c2_89823, NM(1804), SITE(149544)); !truthy(t231565) ? t231565 : Value(less(get(get(c2_89823, NM(1804), SITE(149545)), NM(37), SITE(149546)), Value(0.0), 1)); });
}
// function 142786
Value w16332(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89997 = c.fn->held_()[0];  Value k_90003 = c[0]; 
return made(SHAPE(2304), {TX(2311), k_90003, Value(0.0), ({ const Value t232413[] = {k_90003}; call(G.carName_4167, undefined, t232413, uint32_t(1)); }), glue({({ const Value t232414[] = {({ const Value t232415[] = {s2_89997, k_90003}; call(G.newPrice_4232, undefined, t232415, uint32_t(2)); })}; call(G.money_4150, undefined, t232414, uint32_t(1)); }), TX(2585), (({ Value t232417 = ({ const Value t232416[] = {s2_89997, k_90003}; call(G.newPrice_4232, undefined, t232416, uint32_t(2)); }); less(t232417, get(s2_89997, NM(852), SITE(150388)), 1); }) ? TX(14452) : glue({lengthOf(element(G.PAINTS_1068, k_90003), SITE(150387)), TX(14453)}))}), listed({({ const Value t232418[] = {({ const Value t232419[] = {k_90003}; call(G.carName_4167, undefined, t232419, uint32_t(1)); }), listed({TX(14447), k_90003})}; call(G.go_4360, undefined, t232418, uint32_t(2)); })})});
}
// function 142793
Value w16337(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_90006 = c.fn->held_()[0];  Value x_90015 = c[0]; 
return made(SHAPE(2304), {TX(2311), get(get(x_90015, NM(898), SITE(150489)), NM(78), SITE(150490)), ({ const Value t232491[] = {get(x_90015, NM(898), SITE(150491))}; call(G.coatOf_4230, undefined, t232491, uint32_t(1)); }), ({ const Value t232492[] = {get(get(x_90015, NM(898), SITE(150492)), NM(78), SITE(150493))}; call(G.carName_4167, undefined, t232492, uint32_t(1)); }), glue({({ const Value t232493[] = {get(x_90015, NM(492), SITE(150494))}; call(G.money_4150, undefined, t232493, uint32_t(1)); }), TX(2680), get(({ Value t232494 = G.CARS3_4161; element(t232494, get(get(x_90015, NM(898), SITE(150495)), NM(78), SITE(150496))); }), NM(368), SITE(150497)), TX(2585), (({ Value t232495 = get(x_90015, NM(492), SITE(150499)); less(t232495, get(s2_90006, NM(852), SITE(150500)), 1); }) ? TX(14452) : get(x_90015, NM(127), SITE(150498)))}), listed({({ const Value t232496[] = {({ const Value t232497[] = {get(get(x_90015, NM(898), SITE(150501)), NM(78), SITE(150502))}; call(G.carName_4167, undefined, t232497, uint32_t(1)); }), listed({TX(3347), get(x_90015, NM(1), SITE(150503))})}; call(G.go_4360, undefined, t232496, uint32_t(2)); })})});
}
// pass 142910
Value w16381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_90094 = c[0]; Value res_90095 = c[1]; 
(void)({ const bool t232740 = true; set(r_90094, NM(2201), Value(t232740), SITE(150789)); t232740; });
(void)({ const Value t232741 = r_90094; ({ const Value t232742[] = {res_90095}; invoke(t232741, NM(825), SITE(150790), t232742, uint32_t(1)); }); });
return undefined;
}
// mixc9 143321
Value w16427(const Call& c) { (void)c;     Value a2_90209 = c[0]; Value b_90210 = c[1]; Value u_90211 = c[2]; 
return ({ const Value t233089 = a2_90209; ({ const Value t233090[] = {Value(function(w16428, "", 2, {b_90210, u_90211}, 2))}; invoke(t233089, NM(41), SITE(151291), t233090, uint32_t(1)); }); });
}
// dayOf4 143323
Value w16430(const Call& c) { Globals& G = *now_; (void)c;     Value h4_90216 = c[0]; 
return ({ const Value t233093[] = {Value(((std::sin(({ double t233094 = ((num(h4_90216) - 6.6) / 24.0); (t233094 * G.TAU58_3706); })) + 0.2) / 0.55))}; call(G.clamp15_3707, undefined, t233093, uint32_t(1)); });
}
// heightFor 144405
Value w16589(const Call& c) { (void)c;     Value G14_90548 = c[0]; 
return Value((equal(get(G14_90548, NM(9), SITE(152063)), TX(1268)) ? 0.0 : 0.36));
}
// function 145440
Value w16702(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90887 = c[0]; 
return ({ const Value t234701[] = {p2_90887, made(SHAPE(789), {TX(3786)})}; call(G.mug_3750, undefined, t234701, uint32_t(2)); });
}
// function 145479
Value w16716(const Call& c) { Globals& G = *now_; (void)c;   const double u_90913 = num(c.fn->held_()[0]);  Value p2_90915 = c[0]; 
(void)({ const Value t234802 = p2_90915; ({ const Value t234803[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_90913))}), listed({Value(0.02), Value((0.42 * u_90913))})}), TX(14749), Value(0.0)}; invoke(t234802, NM(571), SITE(152704), t234803, uint32_t(3)); }); });
(void)({ const Value t234804 = p2_90915; ({ const Value t234805[] = {Value(0.1), Value((0.12 * u_90913)), Value(function(w16717, "", 1, {Value(u_90913)}, 2))}; invoke(t234804, NM(404), SITE(152705), t234805, uint32_t(3)); }); });
(void)({ const Value t234806 = p2_90915; ({ const Value t234807[] = {glue({TX(14768), Value((0.3 * u_90913)), TX(14769), Value((0.44 * u_90913)), TX(3402), Value((0.42 * u_90913)), TX(14770), Value((0.2 * u_90913)), TX(14771)}), G.SHEET2_4458}; invoke(t234806, NM(755), SITE(152706), t234807, uint32_t(2)); }); });
return undefined;
}
// mixc 145616
Value w16785(const Call& c) { Globals& G = *now_; (void)c;      
return G.mixc11_4517;
}
// key6 146688
Value w16867(const Call& c) { (void)c;     Value s2_91181 = c[0]; 
return ({ const Value t235639 = listed({get(s2_91181, NM(2032), SITE(153309)), get(s2_91181, NM(2089), SITE(153310)), get(s2_91181, NM(2090), SITE(153311)), get(s2_91181, NM(3680), SITE(153312)), get(s2_91181, NM(3681), SITE(153313)), get(s2_91181, NM(2085), SITE(153314))}); invoke(t235639, NM(42), SITE(153315), nullptr, uint32_t(0)); });
}
// function 146966
Value w16921(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91310 = c[0]; 
const Value t235953 = c2_91310; needObject(t235953); Value P14_91311 = get(t235953, NM(601), SITE(153583)); double x_91312 = (num(get(P14_91311, NM(420), SITE(153584))) - 0.9); Value g_91313 = ({ const Value t235954[] = {TX(4053), ({ const Value t235955[] = {P14_91311}; call(G.door3_4573, undefined, t235955, uint32_t(1)); })}; construct(G.Way2_4423, t235954, uint32_t(2)); }); Value h4_91314 = ({ const Value t235956[] = {TX(2704), get(P14_91311, NM(420), SITE(153585))}; construct(G.Way2_4423, t235956, uint32_t(2)); });
(void)({ const Value t235959 = ({ const Value t235957 = g_91313; ({ const Value t235958[] = {Value(Jmax((x_91312 - 0.35), num(add(get(P14_91311, NM(37), SITE(153586)), Value(0.42))))), Value(0.8), made(SHAPE(795), {made(SHAPE(566), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))}), Value(0.15)})})}; invoke(t235957, NM(886), SITE(153587), t235958, uint32_t(3)); }); }); ({ const Value t235960[] = {Value(1.0)}; invoke(t235959, NM(613), SITE(153588), t235960, uint32_t(1)); }); });
Value t0_91315 = get(g_91313, NM(93), SITE(153589));
(void)({ const Value t235967 = ({ const Value t235965 = ({ const Value t235963 = ({ const Value t235961 = g_91313; ({ const Value t235962[] = {TX(45), Value(3.0)}; invoke(t235961, NM(890), SITE(153590), t235962, uint32_t(2)); }); }); ({ const Value t235964[] = {TX(743), Value(3.4)}; invoke(t235963, NM(890), SITE(153591), t235964, uint32_t(2)); }); }); ({ const Value t235966[] = {TX(643), Value(1.6)}; invoke(t235965, NM(890), SITE(153592), t235966, uint32_t(2)); }); }); ({ const Value t235968[] = {TX(797), Value(1.6)}; invoke(t235967, NM(890), SITE(153593), t235968, uint32_t(2)); }); });
Value t1_91316 = get(g_91313, NM(93), SITE(153594));
(void)({ const Value t235972 = ({ const Value t235969 = g_91313; ({ const Value t235970[] = {({ const Value t235971[] = {P14_91311}; call(G.door3_4573, undefined, t235971, uint32_t(1)); }), Value(1.0), made(SHAPE(795), {made(SHAPE(73), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))})})})}; invoke(t235969, NM(886), SITE(153595), t235970, uint32_t(3)); }); }); ({ const Value t235973[] = {Value(1.0)}; invoke(t235972, NM(82), SITE(153596), t235973, uint32_t(1)); }); });
(void)({ const Value t235986 = ({ const Value t235984 = ({ const Value t235982 = ({ const Value t235980 = ({ const Value t235978 = ({ const Value t235976 = ({ const Value t235974 = h4_91314; ({ const Value t235975[] = {Value((num(t0_91315) - 0.2))}; invoke(t235974, NM(903), SITE(153597), t235975, uint32_t(1)); }); }); ({ const Value t235977[] = {Value((-1.0))}; invoke(t235976, NM(613), SITE(153598), t235977, uint32_t(1)); }); }); ({ const Value t235979[] = {TX(922), Value(3.0)}; invoke(t235978, NM(890), SITE(153599), t235979, uint32_t(2)); }); }); ({ const Value t235981[] = {TX(166), Value(1.6)}; invoke(t235980, NM(890), SITE(153600), t235981, uint32_t(2)); }); }); ({ const Value t235983[] = {TX(908), Value(1.8)}; invoke(t235982, NM(890), SITE(153601), t235983, uint32_t(2)); }); }); ({ const Value t235985[] = {TX(743), Value(2.4)}; invoke(t235984, NM(890), SITE(153602), t235985, uint32_t(2)); }); }); invoke(t235986, NM(82), SITE(153603), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {({ const Value t235987[] = {g_91313, h4_91314}; call(G.longest_4424, undefined, t235987, uint32_t(2)); }), listed({listed({add(t0_91315, Value(0.3)), TX(4053), TX(14926)}), listed({add(t0_91315, Value(6.8)), TX(4053), TX(14927)})}), listed({listed({add(t0_91315, Value(5.9)), TX(14928), Value(0.0), Value(0.2), add(t0_91315, Value(10.0))})}), Value(function(w16922, "at", 1, {g_91313, t0_91315, t1_91316, Value(x_91312), P14_91311, h4_91314}, 0))});
}
// tyre2 147560
Value f17030(double x_91602, Value y_91603, double l_91604, Value p_91598) { Globals& G = *now_; if (missing(l_91604)) l_91604 = 1.0; 
(void)({ const Value t236891 = p_91598; ({ const Value t236892[] = {Value((x_91602 - (l_91604 / 2.0))), y_91603, Value(l_91604), Value(0.3), TX(2480), G.INK14_4581, Value(0.05)}; invoke(t236891, NM(97), SITE(154159), t236892, uint32_t(7)); }); });
{ double a2_91605 = (((-l_91604) / 2.0) + 0.06);
for (; (a2_91605 < ((l_91604 / 2.0) - 0.04)); (void)(a2_91605 = (a2_91605 + 0.09))) {
(void)({ const Value t236894 = p_91598; ({ const Value t236895[] = {listed({listed({Value((x_91602 + a2_91605)), add(y_91603, Value(0.03))}), listed({Value((x_91602 + a2_91605)), add(y_91603, Value(0.27))})}), TX(15031), Value(0.02)}; invoke(t236894, NM(156), SITE(154160), t236895, uint32_t(3)); }); });
} }
return undefined;
}
// z 148259
Value f17105(double a2_91802, Value c2_91795) { 
return glue({TX(73), c2_91795, TX(25), Value(a2_91802), TX(74)});
}
// function 148276
Value w17107(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_91807 = c.fn->held_()[0]; const Value col_91810 = c.fn->held_()[1]; const Value to_91808 = c.fn->held_()[2]; const Value y_91809 = c.fn->held_()[3];  Value p_91811 = c[0]; 
double hx7_91812 = (num(({ Value t237267 = get(m3_91807, NM(0), SITE(154358)); add(t237267, Value(({ Value t237266 = ({ Value t237264 = element(get(get(m3_91807, NM(601), SITE(154359)), NM(65), SITE(154360)), 0.0); add(t237264, Value((std::sin(((num(get(get(m3_91807, NM(601), SITE(154361)), NM(607), SITE(154362))) * 0.6) + 0.04)) * 0.52))); }); (num(t237266) * num(({ const Value t237265 = get(m3_91807, NM(107), SITE(154363)); truthy(t237265) ? t237265 : Value(1.0); }))); }))); })) - 0.02); double hy2_91813 = (num(({ double t237270 = ({ double t237269 = (num(({ const Value t237268 = get(m3_91807, NM(602), SITE(154364)); truthy(t237268) ? t237268 : Value(0.9); })) - 0.02); (t237269 + (std::cos(((num(get(get(m3_91807, NM(601), SITE(154365)), NM(607), SITE(154366))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t237270), element(get(get(m3_91807, NM(601), SITE(154367)), NM(65), SITE(154368)), 1.0)); })) - 0.09); Value X_91814 = get(p_91811, NM(0), SITE(154369));
for (Walk t237271(listed({listed({G.INK5_3710, Value(0.028)}), listed({col_91810, Value(0.016)})})); t237271.next();) { const Value t237272 = listOf(t237271.now()); Value c2_91815 = element(t237272, 0.0); Value w_91816 = element(t237272, 1.0);
{
(void)({ const Value t237273 = c2_91815; set(X_91814, NM(131), t237273, SITE(154370)); t237273; });
(void)({ const Value t237276 = ({ const Value t237274 = p_91811; ({ const Value t237275[] = {w_91816}; invoke(t237274, NM(32), SITE(154371), t237275, uint32_t(1)); }); }); set(X_91814, NM(135), t237276, SITE(154372)); t237276; });
(void)({ const Value t237277 = X_91814; invoke(t237277, NM(132), SITE(154373), nullptr, uint32_t(0)); });
(void)({ const Value t237278 = X_91814; ({ const Value t237279[] = {Value(hx7_91812), Value(hy2_91813)}; invoke(t237278, NM(139), SITE(154374), t237279, uint32_t(2)); }); });
(void)({ const Value t237280 = X_91814; ({ const Value t237281[] = {Value((hx7_91812 - 0.1)), Value(0.25), Value((num(get(m3_91807, NM(0), SITE(154375))) - 0.15)), Value(0.02), Value((num(get(m3_91807, NM(0), SITE(154376))) - 0.7)), Value(0.012)}; invoke(t237280, NM(334), SITE(154377), t237281, uint32_t(6)); }); });
(void)({ const Value t237282 = X_91814; ({ const Value t237283[] = {Value((num(get(m3_91807, NM(0), SITE(154378))) - 1.4)), Value(0.0), add(to_91808, Value(0.5)), Value(0.02), to_91808, y_91809}; invoke(t237282, NM(334), SITE(154379), t237283, uint32_t(6)); }); });
(void)({ const Value t237284 = X_91814; invoke(t237284, NM(136), SITE(154380), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 149207
Value w17158(const Call& c) { (void)c;   const double a2_91931 = num(c.fn->held_()[0]);  Value p_91945 = c[0]; 
return ({ const Value t237474 = p_91945; ({ const Value t237475[] = {Value((a2_91931 - 0.7)), Value(0.0), Value(function(w17159, "", 1, {}, 2))}; invoke(t237474, NM(404), SITE(154521), t237475, uint32_t(3)); }); });
}
// function 149293
Value w17192(const Call& c) { (void)c;   const Value t_92028 = c.fn->held_()[0]; const Value t0_92026 = c.fn->held_()[1]; const double x_92024 = num(c.fn->held_()[2]);  Value p_92029 = c[0]; 
double u_92030 = std::fabs(std::sin(((num(t_92028) - num(t0_92026)) * 3.4)));
(void)({ const Value t237670 = p_92029; ({ const Value t237671[] = {listed({listed({Value((x_92024 + 0.14)), Value(1.9)}), listed({Value((x_92024 + 0.22)), Value((2.55 + (0.12 * u_92030)))})}), TX(2521), Value(0.028)}; invoke(t237670, NM(215), SITE(154692), t237671, uint32_t(3)); }); });
(void)({ const Value t237672 = p_92029; ({ const Value t237673[] = {listed({listed({Value((x_92024 + 0.14)), Value((2.55 + (0.12 * u_92030)))}), listed({Value((x_92024 + 0.32)), Value((2.55 + (0.12 * u_92030)))}), listed({Value((x_92024 + 0.3)), Value((2.72 + (0.12 * u_92030)))}), listed({Value((x_92024 + 0.16)), Value((2.72 + (0.12 * u_92030)))})}), TX(15083)}; invoke(t237672, NM(571), SITE(154693), t237673, uint32_t(2)); }); });
return undefined;
}
// function 149353
Value w17204(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_92060 = c.fn->held_()[0]; const Value x_92074 = c.fn->held_()[1]; const Value r_92061 = c.fn->held_()[2]; const Value c2_92058 = c.fn->held_()[3];  Value p2_92076 = c[0]; 
return ({ const Value t237807[] = {p2_92076, get(G14_92060, NM(78), SITE(154797)), get(G14_92060, NM(513), SITE(154798)), Value(((-num(x_92074)) / num(r_92061))), get(c2_92058, NM(990), SITE(154799))}; call(G.wheel4_3722, undefined, t237807, uint32_t(5)); });
}
// up6 149478
double f17240(Value t_92187, double b_92180, double UP3_92181, Value t3_92184, double DOWN4_92185) { Globals& G = *now_; 
return ({ double t238097 = (0.62 * num(({ const Value t238095[] = {Value(((num(t_92187) - b_92180) / UP3_92181))}; call(G.clamp40_4663, undefined, t238095, uint32_t(1)); }))); (t238097 * (1.0 - num(({ const Value t238096[] = {t_92187, add(t3_92184, Value(0.05)), add(t3_92184, Value(DOWN4_92185))}; call(G.S23_4667, undefined, t238096, uint32_t(3)); })))); });
}
// set 149625
Value w17277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t238157 = c[0]; if (t238157.undef()) t238157 = Value(object()); const Value t238158 = t238157; needObject(t238158); Value level2_92231 = get(t238158, NM(395), SITE(155079)); Value volume_92232 = get(t238158, NM(2188), SITE(155080)); 
if (!looseEqual(level2_92231, null)) {
(void)({ const Value t238160 = ({ const Value t238159[] = {Value(num(level2_92231)), Value(0.0), Value(1.6)}; call(G.lim7_4680, undefined, t238159, uint32_t(3)); }); set(self, NM(395), t238160, SITE(155081)); t238160; });
}
if (!looseEqual(volume_92232, null)) {
(void)({ const Value t238162 = ({ const Value t238161[] = {Value(num(volume_92232)), Value(0.0), Value(1.6)}; call(G.lim7_4680, undefined, t238161, uint32_t(3)); }); set(self, NM(2188), t238162, SITE(155082)); t238162; });
}
if (truthy(get(self, NM(892), SITE(155083)))) {
{ try {
(void)({ const Value t238164 = get(get(self, NM(892), SITE(155084)), NM(590), SITE(155085)); ({ const Value t238165[] = {({ const Value t238166 = self; invoke(t238166, NM(590), SITE(155086), nullptr, uint32_t(0)); }), get(get(self, NM(3377), SITE(155087)), NM(3378), SITE(155088)), Value(0.05)}; invoke(t238164, NM(3380), SITE(155089), t238165, uint32_t(3)); }); });
}
 catch (Thrown& t238163) { (void)t238163; 
} }
}
if (!truthy(({ const Value t238167 = self; invoke(t238167, NM(590), SITE(155090), nullptr, uint32_t(0)); }))) {
(void)({ const Value t238168 = self; invoke(t238168, NM(912), SITE(155091), nullptr, uint32_t(0)); });
}
return undefined;
}
// new_ 149986
Value w17315(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_92344 = c[0]; 
return ({ const Value t238561 = l2_92344; ({ const Value t238562[] = {Value(function(w17316, "", 1, {self}, 2))}; invoke(t238561, NM(4), SITE(155443), t238562, uint32_t(1)); }); });
}
// function 150012
Value w17322(const Call& c) { (void)c;      
return null;
}
// wideOf 150235
Value w17344(const Call& c) { Globals& G = *now_; (void)c;     Value x_92437 = c[0]; Value text2_92438 = c[1]; 
(void)({ const Value t238881 = ({ const Value t238880[] = {Value(12.0), Value(500.0)}; call(G.F_114, undefined, t238880, uint32_t(2)); }); set(x_92437, NM(48), t238881, SITE(155752)); t238881; });
Value all6_92439 = get(({ const Value t238882 = x_92437; ({ const Value t238883[] = {text2_92438}; invoke(t238882, NM(50), SITE(155753), t238883, uint32_t(1)); }); }), NM(51), SITE(155754));
if (less(all6_92439, Value(118.0), 0)) {
return Value(128.0);
}
Value w_92440 = ({ const Value t238884 = text2_92438; ({ const Value t238885[] = {TX(183)}; invoke(t238884, NM(45), SITE(155755), t238885, uint32_t(1)); }); });
double best2_92441 = 1000000000.0;
{ double i_92442 = 1.0;
for (; ({ double t238887 = i_92442; less(Value(t238887), lengthOf(w_92440, SITE(155756)), 0); }); (i_92442 = (i_92442 + 1.0))) {
(void)(best2_92441 = ({ double t238901 = best2_92441; Jmin(t238901, ({ Value t238900 = get(({ const Value t238888 = x_92437; ({ const Value t238889[] = {({ const Value t238892 = ({ const Value t238890 = w_92440; ({ const Value t238891[] = {Value(0.0), Value(i_92442)}; invoke(t238890, NM(187), SITE(155757), t238891, uint32_t(2)); }); }); ({ const Value t238893[] = {TX(183)}; invoke(t238892, NM(42), SITE(155758), t238893, uint32_t(1)); }); })}; invoke(t238888, NM(50), SITE(155759), t238889, uint32_t(1)); }); }), NM(51), SITE(155760)); Jmax(num(t238900), num(get(({ const Value t238894 = x_92437; ({ const Value t238895[] = {({ const Value t238898 = ({ const Value t238896 = w_92440; ({ const Value t238897[] = {Value(i_92442)}; invoke(t238896, NM(187), SITE(155761), t238897, uint32_t(1)); }); }); ({ const Value t238899[] = {TX(183)}; invoke(t238898, NM(42), SITE(155762), t238899, uint32_t(1)); }); })}; invoke(t238894, NM(50), SITE(155763), t238895, uint32_t(1)); }); }), NM(51), SITE(155764)))); })); }));
} }
return Value((best2_92441 + 1.0));
}
// hang 150627
Value w17407(const Call& c) { (void)c;   const Value P14_92596 = c.fn->held_()[0]; const Value p_92615 = c.fn->held_()[1]; const Value X_92616 = c.fn->held_()[2]; const Value B8_92614 = c.fn->held_()[3]; const Value k_92597 = c.fn->held_()[4];  Value id_92627 = c[0]; Value f3_92628 = c[1]; 
Value q2_92629 = element(get(P14_92596, NM(6), SITE(156753)), id_92627);
if (truthy(q2_92629)) {
(void)({ const Value t239885 = p_92615; ({ const Value t239886[] = {({ const Value t239887[] = {get(q2_92629, NM(0), SITE(156754))}; call(X_92616, undefined, t239887, uint32_t(1)); }), Value((num(B8_92614) - (num(get(q2_92629, NM(33), SITE(156755))) * num(k_92597)))), f3_92628}; invoke(t239885, NM(6), SITE(156756), t239886, uint32_t(3)); }); });
}
return undefined;
}
// tread2 151141
Value w17503(const Call& c) { (void)c;     Value p_92884 = c[0]; Value q2_92885 = c[1]; Value m3_92886 = c[2]; 
Value r_92887 = get(q2_92885, NM(97), SITE(157406)); double h4_92888 = (1.0 - num(get(m3_92886, NM(630), SITE(157407))));
{ double a2_92889 = 0.2;
for (; (a2_92889 < (M_PI - 0.1)); (void)(a2_92889 = (a2_92889 + 0.11))) {
if ((h4_92888 > 0.08)) {
{
double c2_92890 = std::cos(a2_92889); double s2_92891 = (-std::sin(a2_92889));
(void)({ const Value t240525 = p_92884; ({ const Value t240526[] = {listed({listed({({ Value t240527 = get(q2_92885, NM(0), SITE(157408)); add(t240527, Value((c2_92890 * (num(r_92887) - 0.006)))); }), add(r_92887, Value((s2_92891 * (num(r_92887) - 0.006))))}), listed({({ Value t240528 = get(q2_92885, NM(0), SITE(157409)); add(t240528, Value((c2_92890 * ((num(r_92887) - 0.012) - (0.024 * h4_92888))))); }), add(r_92887, Value((s2_92891 * ((num(r_92887) - 0.012) - (0.024 * h4_92888)))))})}), TX(4866), Value(0.008)}; invoke(t240525, NM(156), SITE(157410), t240526, uint32_t(3)); }); });
}
}
} }
if ((h4_92888 < 0.5)) {
(void)({ const Value t240529 = p_92884; ({ const Value t240530[] = {get(q2_92885, NM(0), SITE(157411)), r_92887, Value((num(r_92887) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(15182), Value(0.009)}; invoke(t240529, NM(146), SITE(157412), t240530, uint32_t(7)); }); });
}
return undefined;
}
// function 151153
Value w17508(const Call& c) { Globals& G = *now_; (void)c;   const Value w_92904 = c.fn->held_()[0]; const Value h4_92905 = c.fn->held_()[1]; const Value s2_92906 = c.fn->held_()[2];  Value p2_92907 = c[0]; 
(void)({ const Value t240542 = p2_92907; ({ const Value t240543[] = {Value((num(w_92904) / 2.0)), Value((num(w_92904) * 0.55)), Value(0.4)}; invoke(t240542, NM(281), SITE(157418), t240543, uint32_t(3)); }); });
(void)({ const Value t240544 = p2_92907; ({ const Value t240545[] = {Value(0.0), Value(0.0), w_92904, h4_92905, TX(15185), G.INK15_4725, Value(0.01)}; invoke(t240544, NM(97), SITE(157419), t240545, uint32_t(7)); }); });
(void)({ const Value t240546 = p2_92907; ({ const Value t240547[] = {Value(((num(w_92904) / 2.0) - 0.03)), Value(0.0), Value(0.06), h4_92905, TX(15186), Value(0.0)}; invoke(t240546, NM(97), SITE(157420), t240547, uint32_t(6)); }); });
(void)({ const Value t240548 = p2_92907; ({ const Value t240549[] = {Value(0.0), Value((num(h4_92905) - 0.05)), w_92904, Value(0.05), TX(15187), Value(0.0)}; invoke(t240548, NM(97), SITE(157421), t240549, uint32_t(6)); }); });
(void)({ const Value t240550 = p2_92907; ({ const Value t240551[] = {s2_92906, Value((num(w_92904) / 2.0)), Value((num(h4_92905) * 0.32)), Value(0.075), TX(15188), TX(34), Value(600.0)}; invoke(t240550, NM(93), SITE(157422), t240551, uint32_t(7)); }); });
return undefined;
}
// dataOf 151361
Value w17550(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92996 = c[0]; Value l_92997 = c[1]; Value coat3_92998 = c[2]; Value froms_92999 = c[3]; 
return made(SHAPE(2454), {get(l_92997, NM(1), SITE(157525)), get(get(l_92997, NM(898), SITE(157526)), NM(78), SITE(157527)), ({ const Value t240682[] = {get(l_92997, NM(898), SITE(157528))}; call(coat3_92998, undefined, t240682, uint32_t(1)); }), Value(Jmax(0.0, num(({ const Value t240683 = froms_92999; ({ const Value t240684[] = {get(l_92997, NM(127), SITE(157529))}; invoke(t240683, NM(328), SITE(157530), t240684, uint32_t(1)); }); })))), ({ const Value t240685[] = {get(l_92997, NM(898), SITE(157531))}; call(G.marks2_4728, undefined, t240685, uint32_t(1)); }), get(s2_92996, NM(1789), SITE(157532)), ({ double t240686 = ((num(get(s2_92996, NM(368), SITE(157533))) - 1.0) * 20.0); add(Value(t240686), get(s2_92996, NM(1789), SITE(157534))); })});
}
// function 152104
Value w17651(const Call& c) { Globals& G = *now_; (void)c;   const Value t_93342 = c.fn->held_()[0]; const double jolt_93349 = num(c.fn->held_()[1]); const Value car3_93345 = c.fn->held_()[2]; const Value c2_93341 = c.fn->held_()[3]; const double u_93346 = num(c.fn->held_()[4]); const Value T4_93343 = c.fn->held_()[5]; const Value L2_93344 = c.fn->held_()[6];  Value p2_93350 = c[0]; 
(void)({ const Value t241550 = p2_93350; ({ const Value t241551[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t241550, NM(281), SITE(158057), t241551, uint32_t(4)); }); });
double door4_93351 = ({ Value t241554 = ({ const Value t241552[] = {t_93342, Value(3.35), Value(3.75)}; call(G.st_4780, undefined, t241552, uint32_t(3)); }); (num(t241554) - num(({ const Value t241553[] = {t_93342, Value((G.SIT2_4802 + 0.1)), Value((G.SIT2_4802 + 0.35))}; call(G.st_4780, undefined, t241553, uint32_t(3)); }))); }); bool sat_93352 = less(t_93342, Value(G.SIT2_4802), 1);
(void)({ const Value t241555[] = {p2_93350, Value(0.0), Value(0.0), Value(function(w17652, "", 2, {Value(jolt_93349), car3_93345, Value(door4_93351), Value(sat_93352), c2_93341}, 2))}; call(G.px2_4787, undefined, t241555, uint32_t(4)); });
if (((u_93346 < 1.0) || less(t_93342, Value(G.PULL_4801), 1))) {
(void)({ const Value t241556[] = {p2_93350, Value((less(t_93342, Value(0.0), 2) ? 0.0 : u_93346)), T4_93343}; call(G.cloth3_4809, undefined, t241556, uint32_t(3)); });
}
(void)({ const Value t241557[] = {p2_93350, c2_93341, Value(false)}; call(G.hens_4812, undefined, t241557, uint32_t(3)); });
if ((less(t_93342, Value(G.SIT2_4802), 0) && less(L2_93344, Value(0.01), 1))) {
{
Value m3_93358 = undefined;
if (less(t_93342, Value(2.75), 0)) {
{
double x_93359 = ((-1.36) - (0.28 * u_93346));
(void)(m3_93358 = made(SHAPE(2464), {Value(x_93359), Value(1.0), (less(t_93342, Value(G.PULL_4801), 0) ? TX(48) : TX(908)), t_93342, Value((-0.04))}));
if ((u_93346 < 0.97)) {
(void)({ Value t241558 = m3_93358; f4710(t241558, Value(((-1.1) - (0.3 * u_93346))), Value(1.04), made(SHAPE(768), {Value(1.0)})); });
} else {
(void)({ const Value t241559 = TX(743); set(m3_93358, NM(84), t241559, SITE(158058)); t241559; });
}
}
} else {
(void)(m3_93358 = ({ Value t241560 = listed({listed({Value(2.75), Value((-1.64)), TX(48)}), listed({Value(3.95), Value(1.05), TX(48), made(SHAPE(171), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(48), made(SHAPE(171), {Value(1.0)})})}); f4709(t_93342, TX(2786), t241560, made(SHAPE(2465), {Value((-0.06))})); }));
}
if (less(t_93342, Value(3.95), 1)) {
{
Value q2_93360 = ({ const Value t241561[] = {t_93342, Value(3.95), Value(G.SIT2_4802)}; call(G.st_4780, undefined, t241561, uint32_t(3)); });
(void)(m3_93358 = made(SHAPE(2466), {Value((1.05 + (0.2 * num(q2_93360)))), Value(((-0.06) + (0.1 * num(q2_93360)))), Value(1.0), TX(48), made(SHAPE(2467), {({ const Value t241562[] = {Value(0.9), Value(0.62), q2_93360}; call(G.mix34_4778, undefined, t241562, uint32_t(3)); }), Value((0.45 * num(q2_93360))), listed({listed({Value((0.1 + (0.2 * num(q2_93360)))), Value((0.12 * num(q2_93360)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t241563[] = {p2_93350, m3_93358, G.UNCLE_4800, T4_93343}; call(G.who3_4789, undefined, t241563, uint32_t(4)); });
}
}
if (less(L2_93344, Value(1.0), 0)) {
{
(void)({ Value t241565 = get(p2_93350, NM(0), SITE(158059)); ({ const Value t241564 = glue({TX(15328), Value((0.93 * (1.0 - num(L2_93344)))), TX(74)}); set(t241565, NM(49), t241564, SITE(158060)); t241564; }); });
(void)({ const Value t241566 = get(p2_93350, NM(0), SITE(158061)); ({ const Value t241567[] = {Value(G.D0_4805), Value(G.FLOOR2_4808), Value(({ double t241568 = G.D1_4806; (t241568 - G.D0_4805); })), Value(({ double t241569 = G.DH_4807; (t241569 - G.FLOOR2_4808); }))}; invoke(t241566, NM(235), SITE(158062), t241567, uint32_t(4)); }); });
}
}
return undefined;
}
// goal 152848
Value w17748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242626 = self; needObject(t242626); Value w_93697 = get(t242626, NM(32), SITE(158873)); Value L2_93698 = get(t242626, NM(190), SITE(158874)); Value low9_93699 = get(t242626, NM(423), SITE(158875)); Value on13_93700 = get(t242626, NM(171), SITE(158876)); Value t_93701 = get(self, NM(93), SITE(158877)); Value P14_93703 = get(L2_93698, NM(2493), SITE(158878)); Value rest5_93704 = made(SHAPE(2471), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on13_93700)) {
return rest5_93704;
}
if (truthy(low9_93699)) {
return ({ Obj* t242627 = object(2); copyInto(t242627, rest5_93704); t242627->put(NM(818), Value(1.0)); Value{t242627}; });
}
if ((equal(on13_93700, TX(2788)) && less(t_93701, Value((G.RING2_4844 - 1.1)), 1))) {
{
if (less(t_93701, Value((num(get(G.END_4842, NM(1851), SITE(158879))) - 1.1)), 1)) {
return rest5_93704;
}
Value c2_93710 = get(L2_93698, NM(1089), SITE(158880)); double s2_93711 = ({ double t242628 = (num(w_93697) * 0.6); (t242628 / num(get(c2_93710, NM(32), SITE(158881)))); });
Value g_93712 = ({ Value t242631 = ({ Value t242629 = get(c2_93710, NM(0), SITE(158882)); add(t242629, Value((num(get(c2_93710, NM(32), SITE(158883))) / 2.0))); }); Value t242632 = ({ Value t242630 = get(c2_93710, NM(33), SITE(158884)); add(t242630, Value((num(get(c2_93710, NM(32), SITE(158885))) * 0.71))); }); double t242633 = (num(w_93697) / 2.0); f17749(Value(s2_93711), t242631, t242632, t242633, (num(get(L2_93698, NM(798), SITE(158886))) * 0.53)); });
return ({ Obj* t242634 = object(3); copyInto(t242634, g_93712); t242634->put(NM(0), Value(({ Value t242635 = get(g_93712, NM(0), SITE(158887)); Jmax(num(t242635), (num(w_93697) - (num(w_93697) * s2_93711))); }))); t242634->put(NM(818), Value(1.0)); Value{t242634}; });
}
}
return ({ Obj* t242636 = object(2); copyInto(t242636, ({ Value t242639 = get(L2_93698, NM(5), SITE(158888)); Value t242640 = ({ Value t242637 = get(P14_93703, NM(0), SITE(158889)); add(t242637, Value((num(get(P14_93703, NM(32), SITE(158890))) / 2.0))); }); Value t242641 = ({ Value t242638 = get(P14_93703, NM(33), SITE(158891)); add(t242638, get(P14_93703, NM(155), SITE(158892))); }); double t242642 = (num(w_93697) / 2.0); f17749(t242639, t242640, t242641, t242642, (num(get(L2_93698, NM(798), SITE(158893))) - 16.0)); })); t242636->put(NM(818), Value(1.0)); Value{t242636}; });
}
// lay 153252
Value w17780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_93953 = c[0]; Value z_93954 = c[1]; Value f3_93955 = c[2]; Value t243291 = c[3]; if (t243291.undef()) t243291 = Value(0.0); Value dx_93956 = t243291; Value t243292 = c[4]; if (t243292.undef()) t243292 = Value(0.0); Value dy_93957 = t243292; 
const Value t243293 = self; needObject(t243293); Value x_93958 = get(t243293, NM(0), SITE(159499)); Value L2_93959 = get(t243293, NM(190), SITE(159500)); Value k_93960 = get(L2_93959, NM(107), SITE(159501)); Value cx_93961 = add((equal(Value(kindOf(n3_93953)), TX(1581)) ? element(get(L2_93959, NM(1027), SITE(159502)), n3_93953) : element(n3_93953, 0.0)), dx_93956); Value cy_93962 = add((equal(Value(kindOf(n3_93953)), TX(1581)) ? get(L2_93959, NM(1026), SITE(159503)) : element(n3_93953, 1.0)), dy_93957); double sh2_93963 = ({ double t243296 = ({ double t243295 = ({ double t243294 = G.F5_4837; (t243294 * ((num(get(self, NM(32), SITE(159504))) / 2.0) - num(cx_93961))); }); (t243295 / Jmax(60.0, (num(cy_93962) - num(get(L2_93959, NM(2407), SITE(159505)))))); }); (t243296 * num(get(L2_93959, NM(607), SITE(159506)))); });
(void)({ const Value t243297 = x_93958; invoke(t243297, NM(54), SITE(159507), nullptr, uint32_t(0)); });
(void)({ const Value t243298 = x_93958; ({ const Value t243299[] = {k_93960, Value(0.0), Value((num(k_93960) * sh2_93963)), Value(({ double t243300 = (-num(k_93960)); (t243300 * G.F5_4837); })), cx_93961, Value((num(cy_93962) - ({ double t243301 = (num(z_93954) * num(k_93960)); (t243301 * G.UP2_4838); })))}; invoke(t243298, NM(1462), SITE(159508), t243299, uint32_t(6)); }); });
(void)({ const Value t243303 = ({ const Value t243302 = TX(70); set(x_93958, NM(130), t243302, SITE(159509)); t243302; }); set(x_93958, NM(129), t243303, SITE(159510)); t243303; });
(void)({ const Value t243304[] = {({ const Value t243305[] = {x_93958, k_93960}; construct(G.Pen5_4830, t243305, uint32_t(2)); })}; call(f3_93955, undefined, t243304, uint32_t(1)); });
(void)({ const Value t243306 = x_93958; invoke(t243306, NM(61), SITE(159511), nullptr, uint32_t(0)); });
return undefined;
}
// block 153829
Value w17876(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94286 = c[0]; Value a2_94287 = c[1]; Value b_94288 = c[2]; 
(void)({ const Value t244073 = p_94286; ({ const Value t244074[] = {Value((num(a2_94287) - 0.08)), b_94288, Value(0.16), Value(0.07), ({ const Value t244075 = p_94286; ({ const Value t244076[] = {Value(0.0), b_94288, Value(0.0), add(b_94288, Value(0.07)), listed({Value(0.0), TX(3952)}), listed({Value(1.0), TX(15614)})}; invoke(t244075, NM(192), SITE(160038), t244076, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t244073, NM(97), SITE(160039), t244074, uint32_t(8)); }); });
(void)({ const Value t244077 = p_94286; ({ const Value t244078[] = {listed({listed({Value((num(a2_94287) - 0.08)), add(b_94288, Value(0.055))}), listed({Value((num(a2_94287) - 0.03)), add(b_94288, Value(0.07))})}), TX(15534), Value(0.0014)}; invoke(t244077, NM(156), SITE(160040), t244078, uint32_t(3)); }); });
(void)({ const Value t244079 = p_94286; ({ const Value t244080[] = {listed({listed({add(a2_94287, Value(0.08)), add(b_94288, Value(0.055))}), listed({add(a2_94287, Value(0.03)), add(b_94288, Value(0.07))})}), TX(15534), Value(0.0014)}; invoke(t244079, NM(156), SITE(160041), t244080, uint32_t(3)); }); });
for (Walk t244081(listed({Value((-0.042)), Value(0.042)})); t244081.next();) { Value d_94289 = t244081.now();
(void)({ const Value t244082 = p_94286; ({ const Value t244083[] = {Value((num(add(a2_94287, d_94289)) - 0.003)), b_94288, Value(0.006), Value(0.07), TX(3535), Value(0.0)}; invoke(t244082, NM(97), SITE(160042), t244083, uint32_t(6)); }); });
}
(void)({ const Value t244084 = self; ({ const Value t244085[] = {p_94286, TX(15615), a2_94287, add(b_94288, Value(0.024)), Value(0.024), Value(0.07), TX(4331), Value(700.0)}; invoke(t244084, NM(60), SITE(160043), t244085, uint32_t(8)); }); });
return undefined;
}
// function 154126
Value w17914(const Call& c) { Globals& G = *now_; (void)c;   const Value e_94452 = c.fn->held_()[0];  const Value t244574 = listOf(c[0]); Value q2_94457 = element(t244574, 0.0); Value r_94458 = element(t244574, 1.0); 
return Value(Jround(num(({ const Value t244575[] = {q2_94457, r_94458, e_94452}; call(G.mix37_4884, undefined, t244575, uint32_t(3)); }))));
}
// back 154811
Value w18018(const Call& c) { Globals& G = *now_; (void)c;   const Value la_94849 = c.fn->held_()[0]; const Value lb_94850 = c.fn->held_()[1];  Value p_94856 = c[0]; Value w2_94857 = c[1]; Value h4_94858 = c[2]; 
return ({ const Value t245398[] = {p_94856, w2_94857, h4_94858, made(SHAPE(2512), {Value((num(w2_94857) * 0.62)), listed({listed({Value(1.0), Value((num(la_94849) * 0.45))}), listed({Value(2.0), add(add(la_94849, Value(3.6)), Value((Jmin(num(lb_94850), 4.0) * 0.5)))})}), listed({add(la_94849, Value(1.05))})})}; call(G.fore_4928, undefined, t245398, uint32_t(4)); });
}
// function 155225
Value w18088(const Call& c) { Globals& G = *now_; (void)c;     Value p3_95030 = c[0]; 
(void)({ const Value t245936 = p3_95030; ({ const Value t245937[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4196), G.INK21_4904, Value(0.02)}; invoke(t245936, NM(97), SITE(160934), t245937, uint32_t(7)); }); });
(void)({ const Value t245938 = p3_95030; ({ const Value t245939[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(15835), G.INK21_4904}; invoke(t245938, NM(97), SITE(160935), t245939, uint32_t(6)); }); });
return undefined;
}
// function 155750
Value w18186(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_95262 = c.fn->held_()[0]; const Value app_95254 = c.fn->held_()[1];  Value e_95263 = c[0]; 
Value b_95264 = ({ Value t246620; t246620 = ({ const Value t246621 = get(e_95263, NM(3301), SITE(161333)); const Value t246622 = get(t246621, NM(3302), SITE(161334)); if (t246622.none()) goto L246619; ({ const Value t246623[] = {TX(15938)}; call(t246622, t246621, t246623, uint32_t(1)); }); }); L246619: t246620; });
if (truthy(({ const Value t246624 = b_95264; truthy(t246624) ? t246624 : Value(!equal(n3_95262, TX(4419))); }))) {
(void)({ Value t246626; t246626 = ({ const Value t246627 = app_95254; const Value t246628 = get(t246627, NM(3763), SITE(161335)); if (t246628.none()) goto L246625; ({ const Value t246629[] = {Value(equal(n3_95262, TX(4419)))}; call(t246628, t246627, t246629, uint32_t(1)); }); }); L246625: t246626; });
}
Value o_95265 = ({ Value t246631; t246631 = ({ const Value t246632 = get(e_95263, NM(3301), SITE(161336)); const Value t246633 = get(t246632, NM(3302), SITE(161337)); if (t246633.none()) goto L246630; ({ const Value t246634[] = {TX(15939)}; call(t246633, t246632, t246634, uint32_t(1)); }); }); L246630: t246631; });
if (truthy(({ const Value t246635 = o_95265; truthy(t246635) ? t246635 : Value(!equal(n3_95262, TX(4419))); }))) {
(void)({ Value t246637; t246637 = ({ const Value t246638 = get(G.Runs_4375, NM(907), SITE(161338)); if (t246638.none()) goto L246636; ({ const Value t246639[] = {Value((equal(n3_95262, TX(4419)) ? num(get(get(o_95265, NM(2223), SITE(161339)), NM(753), SITE(161340))) : 0.0))}; invoke(t246638, NM(2497), SITE(161341), t246639, uint32_t(1)); }); }); L246636: t246637; });
}
return undefined;
}
// function 156145
Value w18262(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95413 = c[0]; 
return ({ const Value t247360 = self; ({ const Value t247361[] = {c2_95413}; invoke(t247360, NM(1345), SITE(162171), t247361, uint32_t(1)); }); });
}
// function 156176
Value w18281(const Call& c) { (void)c;   const Value m3_95451 = c.fn->held_()[0];  Value c2_95454 = c[0]; 
return Value(!equal(c2_95454, m3_95451));
}
// function 156195
Value w18289(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_95459 = c.fn->held_()[0];   
return ({ const Value t247524 = ({ const Value t247522 = l_95459; ({ const Value t247523[] = {Value(function(w18290, "", 1, {self}, 2))}; invoke(t247522, NM(41), SITE(162308), t247523, uint32_t(1)); }); }); ({ const Value t247525[] = {TX(26)}; invoke(t247524, NM(42), SITE(162309), t247525, uint32_t(1)); }); });
}
// thumbs 156228
Value w18301(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_95498 = c[0]; Value c2_95499 = c[1]; Value shift_95500 = c[2]; 
double L2_95501 = (truthy(get(c2_95499, NM(37), SITE(162368))) ? 47.0 : 3.0); double R3_95502 = (truthy(get(c2_95499, NM(37), SITE(162369))) ? 3.0 : 47.0); Value on13_95503 = element(made(SHAPE(2553), {listed({TX(1417)}), listed({TX(555), TX(1340)}), listed({TX(1340), TX(2288)}), (truthy(shift_95500) ? listed({TX(555), TX(4529)}) : listed({TX(555)}))}), n3_95498); Value up6_95504 = (truthy(({ const Value t247586 = shift_95500; !truthy(t247586) ? t247586 : Value(!truthy(get(c2_95499, NM(173), SITE(162370)))); })) ? listed({Value(16.0), Value(13.0)}) : listed({Value(37.0), Value(13.0)})); Value br_95505 = (truthy(shift_95500) ? (truthy(get(c2_95499, NM(173), SITE(162371))) ? listed({Value(16.0), Value(19.0)}) : listed({Value(31.0), Value(19.0)})) : listed({Value(16.0), Value(34.0)})); Value box10_95506 = Value(function(w18302, "box10", 4, {on13_95503}, 2));
return glue({TX(16092), ({ const Value t247587[] = {Value(L2_95501), listed({Value(3.0), Value(10.0)}), TX(1417), (equal(n3_95498, TX(13487)) ? TX(4545) : TX(26))}; call(box10_95506, undefined, t247587, uint32_t(4)); }), (truthy(shift_95500) ? ({ const Value t247588[] = {Value(L2_95501), up6_95504, TX(4529), TX(4406)}; call(box10_95506, undefined, t247588, uint32_t(4)); }) : TX(26)), ({ const Value t247589[] = {Value(L2_95501), br_95505, TX(555), TX(4737)}; call(box10_95506, undefined, t247589, uint32_t(4)); }), ({ const Value t247590[] = {Value(R3_95502), listed({Value(3.0), Value(10.0)}), TX(1579), TX(26)}; call(box10_95506, undefined, t247590, uint32_t(4)); }), ({ const Value t247591[] = {Value(R3_95502), listed({Value(16.0), Value(34.0)}), TX(1340), TX(4562)}; call(box10_95506, undefined, t247591, uint32_t(4)); }), TX(4473)});
}
// lampUp 157141
Value w18417(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t248374 = 0.0; set(G.lamps2_5050, NM(401), Value(t248374), SITE(163129)); t248374; });
return undefined;
}
// function 157413
Value w18470(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_5093, undefined, nullptr, uint32_t(0));
(void)call(G.peek_5083, undefined, nullptr, uint32_t(0));
return undefined;
}
// togTc 157424
Value w18474(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248597[] = {TX(4459)}; call(G.flip3_5095, undefined, t248597, uint32_t(1)); });
}
// function 157460
Value w18481(const Call& c) { Globals& G = *now_; (void)c;     Value e_95723 = c[0]; 
if (!equal(get(G.S36_4984, NM(288), SITE(163389)), TX(2610))) {
(void)f18478(e_95723);
}
return undefined;
}
// function 157605
Value w18513(const Call& c) { (void)c;     Value d_95770 = c[0]; 
return get(d_95770, NM(18), SITE(163573));
}
// function 157625
Value w18527(const Call& c) { (void)c;     Value a2_95785 = c[0]; 
return listed({element(a2_95785, 0.0), element(a2_95785, 1.0)});
}
// function 157724
Value w18572(const Call& c) { Globals& G = *now_; (void)c;     Value k_95847 = c[0]; 
return Value(({ Value t249120 = element(get(G.tour_5152, NM(150), SITE(163853)), k_95847); equal(t249120, element(G.TOUR_4097, k_95847)); }));
}
// function 157977
Value w18600(const Call& c) { (void)c;      
return f5419(TX(4129), undefined);
}
// function 157989
Value w18606(const Call& c) { Globals& G = *now_; (void)c;     Value e_95885 = c[0]; 
if (truthy(get(get(get(e_95885, NM(3301), SITE(164106)), NM(2223), SITE(164107)), NM(2233), SITE(164108)))) {
{
(void)({ Value t249409 = G.S36_4984; ({ const Value t249408 = get(get(get(e_95885, NM(3301), SITE(164109)), NM(2223), SITE(164110)), NM(2233), SITE(164111)); set(t249409, NM(2233), t249408, SITE(164112)); t249408; }); });
(void)({ const Value t249410 = G.store4_3941; ({ const Value t249411[] = {TX(16654), get(G.S36_4984, NM(2233), SITE(164113))}; invoke(t249410, NM(150), SITE(164114), t249411, uint32_t(2)); }); });
(void)f5422();
}
}
return undefined;
}
// runs 158168
Value w18642(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t249488; t249488 = ({ const Value t249489 = get(G.S36_4984, NM(2158), SITE(164192)); if (t249489.none()) goto L249487; get(t249489, NM(1855), SITE(164193)); }); L249487: t249488; })) && less(get(get(G.host3_4965, NM(907), SITE(164194)), NM(2178), SITE(164195)), Value(0.0), 1)));
}
// newDriver 158171
Value w18648(const Call& c) { Globals& G = *now_; (void)c;      
(void)f5383();
(void)({ const Value t249500 = G.drivers_3943; ({ const Value t249501[] = {TX(26)}; invoke(t249500, NM(432), SITE(164204), t249501, uint32_t(1)); }); });
(void)({ const Value t249502 = G.store4_3941; ({ const Value t249503[] = {TX(16655), Value(1.0)}; invoke(t249502, NM(150), SITE(164205), t249503, uint32_t(2)); }); });
(void)({ const Value t249504 = global(NM(2298), SITE(164206)); invoke(t249504, NM(3777), SITE(164207), nullptr, uint32_t(0)); });
return undefined;
}
// still10 158275
Value w18664(const Call& c) { Globals& G = *now_; (void)c;      
return Value((less(get(get(G.host3_4965, NM(907), SITE(164272)), NM(1739), SITE(164273)), Value(3.0), 0) && !((equal(get(G.S36_4984, NM(988), SITE(164274)), TX(15)) && less(call(G.phase_5079, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_5079, undefined, nullptr, uint32_t(0)), Value(3.0), 2))));
}
// function 158310
Value w18684(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_5052, undefined, nullptr, uint32_t(0));
}
// wake4 158528
Value w18717(const Call& c) { Globals& G = *now_; (void)c;     Value t_95968 = c[0]; 
return (truthy(({ const bool t249738 = less(get(t_95968, NM(1739), SITE(164394)), Value(8.0), 1); !t249738 ? Value(t249738) : call(G.live2_5036, undefined, nullptr, uint32_t(0)); })) ? (less(get(t_95968, NM(1366), SITE(164386)), Value(0.0), 1) ? (less(get(t_95968, NM(57), SITE(164385)), Value(0.0), 1) ? TX(16699) : TX(16700)) : TX(16701)) : (truthy(({ const Value t249737 = ({ const Value t249736 = call(G.easy_5074, undefined, nullptr, uint32_t(0)); !truthy(t249736) ? t249736 : Value(!less(get(t_95968, NM(2254), SITE(164392)), Value(0.0), 1)); }); !truthy(t249737) ? t249737 : Value(less(get(t_95968, NM(2242), SITE(164393)), Value(0.0), 1)); })) ? (truthy(({ const Value t249735 = call(G.live2_5036, undefined, nullptr, uint32_t(0)); !truthy(t249735) ? t249735 : Value(less(get(t_95968, NM(1366), SITE(164387)), Value(0.0), 1)); })) ? TX(16702) : TX(16703)) : (!less(get(t_95968, NM(1366), SITE(164391)), Value(0.0), 1) ? (truthy(call(G.live2_5036, undefined, nullptr, uint32_t(0))) ? TX(16704) : TX(16705)) : (less(get(t_95968, NM(2242), SITE(164390)), Value(0.0), 2) ? TX(16706) : (less(get(t_95968, NM(2254), SITE(164389)), Value(0.0), 1) ? (less(get(t_95968, NM(2179), SITE(164388)), Value(45.0), 0) ? TX(16707) : TX(16708)) : TX(16709))))));
}
// function 159014
Value w18734(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S36_4984, NM(2198), SITE(164506)))) {
return undefined;
}
Value h4_95991 = get(global(NM(30), SITE(164507)), NM(919), SITE(164508));
if (truthy(h4_95991)) {
{
(void)({ const Value t249828[] = {Value(0.0)}; call(G.setGas_5027, undefined, t249828, uint32_t(1)); });
(void)({ const Value t249829[] = {Value(0.0)}; call(G.setBrake_5028, undefined, t249829, uint32_t(1)); });
(void)call(G.aUp_5068, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5078, undefined, nullptr, uint32_t(0));
(void)({ const Value t249830[] = {G.keyT_5059}; call(global(NM(1219), SITE(164509)), undefined, t249830, uint32_t(1)); });
(void)(G.keyT_5059 = Value(0.0));
if (truthy(({ const Value t249831 = G.cranking_5071; !truthy(t249831) ? t249831 : Value(!truthy(call(G.easy_5074, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t249832[] = {Value(false)}; call(G.crank6_5072, undefined, t249832, uint32_t(1)); });
}
(void)({ const Value t249833[] = {Value(false)}; call(G.horn2_5049, undefined, t249833, uint32_t(1)); });
(void)call(G.lampUp_5053, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_95991)) {
(void)({ const Value t249834 = G.rum_5174; invoke(t249834, NM(497), SITE(164510), nullptr, uint32_t(0)); });
}
(void)({ const Value t249835 = G.host3_4965; ({ const Value t249836[] = {h4_95991}; invoke(t249835, NM(1417), SITE(164511), t249836, uint32_t(1)); }); });
return undefined;
}
void endOf22() {}
extern const Place PLACES22[] = {{(const void*)w13, "roadshape.js:74 function"},
{(const void*)f111, "germanykit.js:28 at11"},
{(const void*)f172, "germanyview.js:120 x"},
{(const void*)f196, "alpsview.js:14 X"},
{(const void*)f230, "germanyland.js:109 townhouse"},
{(const void*)f245, "germanyland.js:140 r"}, {(const void*)w245, "germanyland.js:140 r"},
{(const void*)w274, "road.js:124 function"},
{(const void*)w305, "road.js:157 function"},
{(const void*)f380, "road.js:197 inside9"},
{(const void*)f417, "roadfine.js:77 tubes"},
{(const void*)f421, "roadcars.js:75 at11"},
{(const void*)f440, "roadcars.js:143 over4"},
{(const void*)f461, "lampmap.js:6 dipped"},
{(const void*)w558, "figure.js:197 basket"},
{(const void*)w579, "figure.js:200 baby"},
{(const void*)w693, "stationroom.js:15 function"},
{(const void*)f724, "roadstop.js:14 shopBack"}, {(const void*)w724, "roadstop.js:14 shopBack"},
{(const void*)w730, "roadstop.js:20 function"},
{(const void*)w864, "stationlocal.js:70 function"},
{(const void*)w874, "stationlocal.js:80 function"},
{(const void*)w894, "stationlocal.js:92 function"},
{(const void*)g975, "stationlocal.js:138 function"}, {(const void*)w975, "stationlocal.js:138 function"},
{(const void*)g1149, "stationwild.js:62 function"}, {(const void*)w1149, "stationwild.js:62 function"},
{(const void*)g1239, "stationrest.js:73 function"}, {(const void*)w1239, "stationrest.js:73 function"},
{(const void*)g1312, "stationplays.js:62 walkies"}, {(const void*)w1312, "stationplays.js:62 walkies"},
{(const void*)w1438, "africabeasts.js:107 function"},
{(const void*)f1534, "carart.js:1286 at11"},
{(const void*)w1562, "carart.js:1340 function"},
{(const void*)w1567, "carart.js:1345 function"},
{(const void*)f1639, "roadcut.js:35 list4"},
{(const void*)f1668, "roadpaint.js:16 near11"}, {(const void*)w1668, "roadpaint.js:16 near11"},
{(const void*)f1744, "roadpaint.js:83 wall4"}, {(const void*)w1744, "roadpaint.js:83 wall4"},
{(const void*)f1815, "weather.js:169 n3"},
{(const void*)w1822, "weather.js:186 function"},
{(const void*)w1847, "light.js:121 function"},
{(const void*)f1875, "roadview.js:203 tan"}, {(const void*)w1875, "roadview.js:203 tan"},
{(const void*)w1935, "roadview.js:388 function"},
{(const void*)w1958, "roadview.js:411 function"},
{(const void*)f1985, "roadview.js:466 at11"}, {(const void*)w1985, "roadview.js:466 at11"},
{(const void*)f2116, "roadview.js:168 kit5"},
{(const void*)f2127, "roadview.js:174 keep4"}, {(const void*)w2127, "roadview.js:174 keep4"},
{(const void*)f2131, "roadview.js:177 seaRaw"},
{(const void*)f2186, "roadview.js:591 inTown2"},
{(const void*)f2230, "alpsland.js:41 area5"},
{(const void*)f2233, "alpsland.js:64 fronts3"}, {(const void*)w2233, "alpsland.js:64 fronts3"},
{(const void*)f2256, "nevadaview.js:74 haze2"},
{(const void*)f2278, "nevadaview.js:121 ledges"},
{(const void*)w2445, "africahouses.js:15 rondavel"},
{(const void*)w2466, "africalittles.js:21 function"},
{(const void*)f2631, "asiaplaces.js:32 plume"},
{(const void*)w2697, "africaplaces.js:48 function"},
{(const void*)f2756, "floridaview.js:107 r"},
{(const void*)f2767, "floridaview.js:302 at11"},
{(const void*)f2802, "floridaplaces.js:61 stream3"},
{(const void*)w2826, "floridaplaces.js:116 function"},
{(const void*)f2925, "mooncity.js:70 walkers2"},
{(const void*)f3007, "mooncity.js:164 basalt"},
{(const void*)w3111, "moonsky.js:80 function"},
{(const void*)w3119, "moonlockview.js:57 tint"},
{(const void*)f3252, "japankit.js:168 h4"},
{(const void*)w3620, "form3.js:137 function"},
{(const void*)f3786, "meet.js:17 slab2"},
{(const void*)w3877, "solid.js:19 at"},
{(const void*)f4006, "solid.js:115 nt"},
{(const void*)w4101, "rows.js:7 of"},
{(const void*)w4293, "builder.js:117 function"},
{(const void*)f4355, "builder.js:59 restOf"},
{(const void*)f4441, "career.js:372 listing"},
{(const void*)f4628, "shoprudy.js:9 plan3"}, {(const void*)w4628, "shoprudy.js:9 plan3"},
{(const void*)w4693, "shopmarta.js:13 function"},
{(const void*)w4705, "shopmarta.js:23 function"},
{(const void*)w4830, "shopdrive.js:32 function"},
{(const void*)w4896, "shophome.js:58 function"},
{(const void*)w5090, "shopshed.js:272 function"},
{(const void*)w5237, "shopacts.js:158 at"},
{(const void*)f5342, "shopbig.js:50 party"},
{(const void*)w5356, "shopbig.js:70 function"},
{(const void*)w5534, "roadshape.js:17 base"},
{(const void*)f5640, "draw.js:132 pos"},
{(const void*)w5646, "draw.js:156 worry"},
{(const void*)w5861, "dials2.js:384 back"},
{(const void*)w5908, "dials.js:62 ring"},
{(const void*)w5933, "dials.js:100 function"},
{(const void*)w5954, "dials.js:142 back"},
{(const void*)w6159, "shadows.js:12 each"},
{(const void*)w6272, "germanyview.js:89 function"},
{(const void*)w6325, "germanydom.js:10 arches"},
{(const void*)f6400, "alpsview.js:47 H5"}, {(const void*)w6400, "alpsview.js:47 H5"},
{(const void*)w6538, "germanysights.js:104 function"},
{(const void*)w6583, "germanyland.js:13 rhine"},
{(const void*)f6611, "germanyland.js:52 mat5"}, {(const void*)w6611, "germanyland.js:52 mat5"},
{(const void*)w6617, "germanyland.js:58 function"},
{(const void*)w6757, "europe.js:23 function"},
{(const void*)w6808, "roadcars.js:81 box"},
{(const void*)w6894, "roadfast.js:77 function"},
{(const void*)w6915, "roadclose.js:43 same"},
{(const void*)w6928, "roadclose.js:73 back"},
{(const void*)w6986, "roadhand.js:39 strip"},
{(const void*)w7015, "traffic.js:16 rnd"},
{(const void*)w7039, "traffic.js:72 halt"},
{(const void*)w7049, "traffic.js:169 clear"},
{(const void*)w7060, "figure.js:6 mid2"},
{(const void*)w7100, "figure.js:50 pee"},
{(const void*)w7266, "roadside.js:58 runs"},
{(const void*)w7267, "roadside.js:59 cap3"},
{(const void*)f7280, "roadside.js:85 h4"},
{(const void*)w7305, "roadyard.js:58 constructor"},
{(const void*)w7338, "stationroom.js:26 function"},
{(const void*)w7370, "roadstop.js:95 shop"},
{(const void*)w7375, "roadstop.js:98 shop"},
{(const void*)w7418, "roadstop.js:183 function"},
{(const void*)w7477, "stationrest.js:30 function"},
{(const void*)g7495, "stationplays.js:70 function"}, {(const void*)w7495, "stationplays.js:70 function"},
{(const void*)g7497, "stationplays.js:72 function"}, {(const void*)w7497, "stationplays.js:72 function"},
{(const void*)g7505, "stationplays.js:78 function"}, {(const void*)w7505, "stationplays.js:78 function"},
{(const void*)g7607, "stationlife.js:49 do"}, {(const void*)w7607, "stationlife.js:49 do"},
{(const void*)w7624, "stationlife.js:75 who"},
{(const void*)g7638, "stationlife.js:101 all"}, {(const void*)w7638, "stationlife.js:101 all"},
{(const void*)w7645, "stationlife.js:105 x"},
{(const void*)w7652, "stationlife.js:105 start"},
{(const void*)w7653, "stationlife.js:105 leave"},
{(const void*)w7700, "stationlife.js:172 fits"},
{(const void*)w7936, "paint.js:96 idOf"},
{(const void*)w7959, "carart.js:1267 lineTo"},
{(const void*)f8043, "roadage.js:72 put5"},
{(const void*)f8062, "roadage.js:90 near11"}, {(const void*)w8062, "roadage.js:90 near11"},
{(const void*)w8103, "roadage.js:149 function"},
{(const void*)w8250, "wild.js:8 when"},
{(const void*)w8373, "weatherview.js:83 function"},
{(const void*)w8420, "light.js:33 function"},
{(const void*)w8461, "roadview.js:48 brink"},
{(const void*)f8491, "roadview.js:107 arm3"},
{(const void*)w8509, "roadview.js:124 function"},
{(const void*)w8568, "alpssights.js:80 function"},
{(const void*)w8581, "alpssights.js:102 function"},
{(const void*)w8681, "alpsland.js:80 wet3"},
{(const void*)w8683, "alpsland.js:81 function"},
{(const void*)w8731, "alpslittles.js:29 lungolago"},
{(const void*)w8738, "alpslittles.js:40 function"},
{(const void*)w8781, "alps.js:45 function"},
{(const void*)w8885, "nevadaview.js:229 pinnacle"},
{(const void*)w8952, "nevadaview.js:339 shop"},
{(const void*)w9068, "nevadacanyon.js:29 share2"},
{(const void*)f9084, "lap.js:12 rise"},
{(const void*)w9113, "nevadasights.js:33 trackcamp"},
{(const void*)w9144, "nevadasights.js:71 golfcourse"},
{(const void*)w9237, "nevadalittles.js:12 day7"},
{(const void*)w9250, "nevadalittles.js:23 flock"},
{(const void*)w9516, "africaplants.js:32 fever"},
{(const void*)w9534, "africahouses.js:34 smoke2"},
{(const void*)w9932, "asiaview.js:259 express"},
{(const void*)w9948, "asiaview.js:288 function"},
{(const void*)w10027, "asiaplaces.js:23 cones"},
{(const void*)f10097, "asiaplaces.js:214 g"},
{(const void*)w10109, "asiaplaces.js:233 berrystall"},
{(const void*)w10130, "africaplaces.js:7 shade6"},
{(const void*)w10275, "africa.js:32 function"},
{(const void*)w10276, "africa.js:32 byNorth"},
{(const void*)w10394, "asia.js:5 night5"},
{(const void*)w10445, "floridaview.js:13 cars4"},
{(const void*)w10605, "floridaview.js:276 function"},
{(const void*)w10619, "floridaview.js:291 bikesrow"},
{(const void*)w10635, "floridaplaces.js:7 P04"},
{(const void*)w10668, "floridaplaces.js:145 starisle"},
{(const void*)w10678, "floridaplaces.js:158 buildsite"},
{(const void*)w10687, "floridaplaces.js:163 cigarworks"},
{(const void*)f10718, "floridaplaces.js:197 ring5"},
{(const void*)w10814, "floridaplaces.js:296 dockers"},
{(const void*)w10863, "florida.js:26 snow"},
{(const void*)w11021, "moontown.js:19 nameAt"},
{(const void*)w11040, "moontown.js:50 bed"},
{(const void*)w11057, "moontown.js:66 shed"},
{(const void*)w11107, "mooncity.js:5 function"},
{(const void*)w11202, "moonlockview.js:23 port"},
{(const void*)w11225, "moonlockview.js:118 css"},
{(const void*)w11270, "moonstation.js:16 vine"},
{(const void*)w11363, "dreamview.js:158 luggage"},
{(const void*)w11463, "japankit.js:110 season3"},
{(const void*)w11487, "japantokyo.js:21 function"},
{(const void*)w11545, "japansights.js:12 trees"},
{(const void*)f11555, "japanplaces.js:14 nose"},
{(const void*)w11658, "japanlittles.js:29 ring2"},
{(const void*)w11740, "japanlittles.js:117 function"},
{(const void*)w11750, "japanlittles.js:128 sospost"},
{(const void*)w11770, "japanlittles.js:148 shovellers"},
{(const void*)w11785, "japancars.js:37 function"},
{(const void*)w11826, "japan.js:32 function"},
{(const void*)w12117, "moon.js:104 function"},
{(const void*)w12247, "moon.js:189 paint"},
{(const void*)w12366, "loose.js:29 tail"},
{(const void*)w12386, "scene.js:20 quad"},
{(const void*)f12535, "scene.js:175 pt"},
{(const void*)f12576, "scene.js:234 pt"},
{(const void*)w12765, "traffic.js:226 first"},
{(const void*)w12860, "traffic.js:370 first"},
{(const void*)w12878, "traffic.js:415 back"},
{(const void*)w12917, "traffic.js:471 nose"},
{(const void*)w13020, "traffic.js:649 function"},
{(const void*)w13032, "traffic.js:661 first"},
{(const void*)w13069, "eight.js:20 band3"},
{(const void*)w13495, "cars2.js:428 bonnet"},
{(const void*)w13608, "maker.js:10 empty"},
{(const void*)w13725, "moonview.js:96 function"},
{(const void*)w13803, "view.js:8 peek"},
{(const void*)f13921, "clocks.js:155 side7"},
{(const void*)w13948, "clocks.js:228 mark"},
{(const void*)w14072, "eight.js:57 door"},
{(const void*)w14210, "shopthings.js:1 can"},
{(const void*)w14221, "shopthings.js:1 engineSize"},
{(const void*)w14626, "crash.js:84 crush"},
{(const void*)w14651, "ride.js:7 constructor"},
{(const void*)w14659, "ride.js:19 up"},
{(const void*)w14709, "order.js:3 function"},
{(const void*)w14794, "garage.js:77 again"},
{(const void*)w14847, "crowd.js:173 smoke"},
{(const void*)w15013, "surroundlife.js:104 function"},
{(const void*)w15019, "surroundlife.js:111 function"},
{(const void*)w15057, "surroundlife.js:152 function"},
{(const void*)w15104, "surroundlife.js:199 function"},
{(const void*)w15107, "surroundlife.js:200 function"},
{(const void*)w15131, "surroundlife.js:210 function"},
{(const void*)w15213, "surround.js:104 function"},
{(const void*)w15384, "station.js:44 function"},
{(const void*)w15387, "station.js:53 scene"},
{(const void*)w15416, "station.js:127 function"},
{(const void*)w15561, "announcer.js:76 function"},
{(const void*)w15595, "stage.js:74 function"},
{(const void*)f15660, "venue.js:59 tone3"},
{(const void*)w15692, "roadaid.js:41 step"},
{(const void*)w15748, "tour.js:96 note2"},
{(const void*)w15750, "tour.js:103 guide"},
{(const void*)w15790, "tilt.js:10 function"},
{(const void*)f15805, "hello.js:27 body3"},
{(const void*)w15878, "career.js:26 row5"},
{(const void*)w15933, "career.js:226 ready5"},
{(const void*)w16031, "career.js:454 function"},
{(const void*)w16035, "career.js:455 title"},
{(const void*)w16048, "career.js:459 ok"},
{(const void*)w16190, "career.js:629 function"},
{(const void*)w16212, "career.js:833 function"},
{(const void*)w16242, "career.js:877 function"},
{(const void*)w16332, "career.js:942 function"},
{(const void*)w16337, "career.js:946 function"},
{(const void*)w16381, "careerrun.js:42 pass"},
{(const void*)w16427, "shopyard.js:4 mixc9"},
{(const void*)w16430, "shopyard.js:5 dayOf4"},
{(const void*)w16589, "shopunder.js:9 heightFor"},
{(const void*)w16702, "shopollie.js:177 function"},
{(const void*)w16716, "shopollie.js:181 function"},
{(const void*)w16785, "shopdrive.js:1 mixc"},
{(const void*)w16867, "shophome.js:74 key6"},
{(const void*)w16921, "shophome.js:130 function"},
{(const void*)f17030, "shopshed.js:88 tyre2"},
{(const void*)f17105, "shoppaint.js:22 z"},
{(const void*)w17107, "shoppaint.js:23 function"},
{(const void*)w17158, "shoplife.js:23 function"},
{(const void*)w17192, "shoplife.js:32 function"},
{(const void*)w17204, "shoplife.js:36 function"},
{(const void*)f17240, "shoplife.js:48 up6"},
{(const void*)w17277, "shopvoice.js:33 set"},
{(const void*)w17315, "shopsound.js:30 new_"},
{(const void*)w17322, "shopsound.js:33 function"},
{(const void*)w17344, "shop.js:12 wideOf"},
{(const void*)w17407, "shop.js:83 hang"},
{(const void*)w17503, "shopdeal.js:34 tread2"},
{(const void*)w17508, "shopdeal.js:39 function"},
{(const void*)w17550, "shopdeal.js:109 dataOf"},
{(const void*)w17651, "firstplaces.js:79 function"},
{(const void*)w17748, "firstevening.js:86 goal"},
{(const void*)w17780, "firstevening.js:159 lay"},
{(const void*)w17876, "tin.js:102 block"},
{(const void*)w17914, "lastweek.js:65 function"},
{(const void*)w18018, "weekcard.js:106 back"},
{(const void*)w18088, "weekcard.js:150 function"},
{(const void*)w18186, "careerview.js:71 function"},
{(const void*)w18262, "careerview.js:173 function"},
{(const void*)w18281, "careerview.js:188 function"},
{(const void*)w18289, "careerview.js:193 function"},
{(const void*)w18301, "careerview.js:215 thumbs"},
{(const void*)w18417, "main.js:224 lampUp"},
{(const void*)w18470, "main.js:263 function"},
{(const void*)w18474, "main.js:265 togTc"},
{(const void*)w18481, "main.js:268 function"},
{(const void*)w18513, "main.js:307 function"},
{(const void*)w18527, "main.js:319 function"},
{(const void*)w18572, "main.js:350 function"},
{(const void*)w18600, "main.js:383 function"},
{(const void*)w18606, "main.js:387 function"},
{(const void*)w18642, "main.js:417 runs"},
{(const void*)w18648, "main.js:417 newDriver"},
{(const void*)w18664, "main.js:435 still10"},
{(const void*)w18684, "main.js:439 function"},
{(const void*)w18717, "main.js:480 wake4"},
{(const void*)w18734, "main.js:584 function"},
{(const void*)endOf22, nullptr}};
extern const size_t PLACED22 = sizeof PLACES22 / sizeof(Place);
