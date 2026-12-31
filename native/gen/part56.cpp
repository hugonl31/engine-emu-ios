#include "game.hpp"
// edges 9413
Value f31(Value w_7599, Value t_7600) { Globals& G = *now_; 
if (truthy(get(t_7600, NM(111), SITE(244)))) {
return get(t_7600, NM(111), SITE(245));
}
Value id_7601 = get(get(w_7599, NM(78), SITE(246)), NM(49), SITE(247)); Value c2_7602 = ({ const Value t344 = w_7599; ({ const Value t345[] = {Value((num(({ Value t346 = get(t_7600, NM(77), SITE(248)); add(t346, get(t_7600, NM(75), SITE(249))); })) / 2.0))}; invoke(t344, NM(112), SITE(250), t345, uint32_t(1)); }); });
Value e_7603 = ({ const Value t347 = element(G.EDGE_332, id_7601); truthy(t347) ? t347 : get(G.EDGE_332, NM(113), SITE(251)); });
if ((equal(id_7601, TX(34)) && equal(get(c2_7602, NM(114), SITE(252)), TX(56)))) {
(void)(e_7603 = listed({Value(130.0), Value(150.0)}));
}
if ((equal(id_7601, TX(57)) && !truthy(get(get(c2_7602, NM(115), SITE(253)), NM(116), SITE(254))))) {
(void)(e_7603 = listed({Value(120.0), Value(140.0)}));
}
if ((equal(id_7601, TX(33)) && equal(get(c2_7602, NM(114), SITE(255)), TX(58)))) {
(void)(e_7603 = listed({Value(60.0), Value(60.0)}));
}
return ({ const Value t350 = listed({({ Value t348 = get(t_7600, NM(77), SITE(256)); add(t348, element(e_7603, 0.0)); }), Value(({ Value t349 = get(t_7600, NM(75), SITE(257)); (num(t349) - num(element(e_7603, 1.0))); }))}); set(t_7600, NM(111), t350, SITE(258)); t350; });
}
// oval 10658
Value w139(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_8318 = c.fn->held_()[0]; const Value X_8329 = c.fn->held_()[1]; const Value Y_8330 = c.fn->held_()[2]; const double m3_8323 = num(c.fn->held_()[3]); const Value col_8334 = c.fn->held_()[4]; const bool edge5_8332 = truthy(c.fn->held_()[5]); const Value ink_8327 = c.fn->held_()[6]; const double w0_8331 = num(c.fn->held_()[7]); const Value x_8325 = c.fn->held_()[8]; Box* ox_8335 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_8324 = c.fn->held_()[10]; const double y_8326 = num(c.fn->held_()[11]); const Value mat5_8328 = c.fn->held_()[12];  Value a2_8372 = c[0]; Value b_8373 = c[1]; Value rx_8374 = c[2]; Value ry_8375 = c[3]; Value q2_8376 = c[4]; Value t1308 = c[5]; if (t1308.undef()) t1308 = Value(true); Value s2_8377 = t1308; 
(void)({ const Value t1309 = c2_8318; invoke(t1309, NM(174), SITE(888), nullptr, uint32_t(0)); });
(void)({ const Value t1310 = c2_8318; ({ const Value t1311[] = {f129(a2_8372, x_8325, ox_8335, m3_8323, dir_8324), Value(f130(b_8373, y_8326, m3_8323)), Value(Jmax(0.5, (num(rx_8374) * m3_8323))), Value(Jmax(0.5, (num(ry_8375) * m3_8323))), Value(0.0), Value(0.0), Value(G.TAU7_420)}; invoke(t1310, NM(175), SITE(889), t1311, uint32_t(7)); }); });
if (truthy(q2_8376)) {
{
(void)({ const Value t1312 = f131(q2_8376, mat5_8328); set(c2_8318, NM(25), t1312, SITE(890)); t1312; });
(void)({ const Value t1313 = c2_8318; invoke(t1313, NM(176), SITE(891), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1314 = s2_8377; !truthy(t1314) ? t1314 : Value((edge5_8332 || !truthy(q2_8376))); }))) {
{
(void)({ const Value t1315 = ink_8327; set(c2_8318, NM(173), t1315, SITE(892)); t1315; });
(void)({ const double t1316 = w0_8331; set(c2_8318, NM(177), Value(t1316), SITE(893)); t1316; });
(void)({ const Value t1317 = c2_8318; invoke(t1317, NM(178), SITE(894), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 10960
Value w163(const Call& c) { (void)c;   const Value o_8604 = c.fn->held_()[0];  Value R4_8624 = c[0]; 
return Value((truthy(({ const Value t1844 = o_8604; ({ const Value t1845[] = {R4_8624}; invoke(t1844, NM(57), SITE(1195), t1845, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 12282
Value w202(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_8968 = c.fn->held_()[0];  Value p_9002 = c[0]; Value e_9003 = c[1]; 
return ({ const Value t2546 = c2_8968; const Value t2547 = element(t2546, (truthy(e_9003) ? TX(106) : TX(107))); ({ const Value t2548[] = {({ const Value t2549[] = {element(p_9002, 0.0), element(p_9002, 3.0), Value(0.62)}; call(G.mix3_225, undefined, t2549, uint32_t(3)); }), ({ const Value t2550[] = {element(p_9002, 1.0), element(p_9002, 4.0), Value(0.62)}; call(G.mix3_225, undefined, t2550, uint32_t(3)); })}; call(t2547, t2546, t2548, uint32_t(2)); }); });
}
// r 12953
Value f229(double n4_9210, double i_9201) { Globals& G = *now_; 
return ({ const Value t2928[] = {Value(i_9201), Value(n4_9210), Value(71.0)}; call(G.hash_228, undefined, t2928, uint32_t(3)); });
}
// long5 17667
Value f286(double a2_9658, double w2_9659, double H6_9660, double R4_9661, Value wall5_9662, Value roof5_9663, double hip_9664, Value walls2_9643, Value dim15_9637, Value css12_9630, Value mixc17_9631, Value K_9624, Value o_9628, Value L3_9632, Value c2_9629, Value X_9639, Value Yb_9640, Value x_9625, Value m3_9627, Value y_9626) { if (missing(hip_9664)) hip_9664 = 0.0; 
(void)({ const Value t4063 = walls2_9643; ({ const Value t4064[] = {listed({Value(a2_9658), Value(w2_9659), Value(H6_9660), Value(0.0)})}; invoke(t4063, NM(2), SITE(2599), t4064, uint32_t(1)); }); });
(void)({ Value t4065 = listed({listed({Value(a2_9658), Value(0.0)}), listed({Value(a2_9658), Value(H6_9660)}), listed({Value((a2_9658 + w2_9659)), Value(H6_9660)}), listed({Value((a2_9658 + w2_9659)), Value(0.0)})}); f285(t4065, f281(wall5_9662, css12_9630, mixc17_9631, K_9624, o_9628, L3_9632), c2_9629, X_9639, Yb_9640, x_9625, m3_9627, y_9626); });
(void)({ Value t4066 = listed({listed({Value((a2_9658 - 0.5)), Value((H6_9660 - 0.2))}), listed({Value((a2_9658 + hip_9664)), Value((H6_9660 + R4_9661))}), listed({Value(((a2_9658 + w2_9659) - hip_9664)), Value((H6_9660 + R4_9661))}), listed({Value(((a2_9658 + w2_9659) + 0.5)), Value((H6_9660 - 0.2))})}); f285(t4066, f282(roof5_9663, K_9624, dim15_9637, css12_9630, mixc17_9631, o_9628, L3_9632), c2_9629, X_9639, Yb_9640, x_9625, m3_9627, y_9626); });
return undefined;
}
// chimney3 17769
Value f292(Value form2_9699, Value r_9682, Value P15_9683, Value w_9689, double H6_9693, bool behind6_9700, Value o_9680) { 
if ((!equal(form2_9699, TX(184)) && less(({ const Value t4328[] = {Value(5.0)}; call(r_9682, undefined, t4328, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t4329 = P15_9683; ({ const Value t4330[] = {Value((num(w_9689) * (less(({ const Value t4333[] = {Value(19.0)}; call(r_9682, undefined, t4333, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t4331[] = {Value(6.0)}; call(r_9682, undefined, t4331, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t4332[] = {Value(6.0)}; call(r_9682, undefined, t4332, uint32_t(1)); }))))))), Value((H6_9693 + (behind6_9700 ? (num(w_9689) * 0.2) : Jmin(2.2, (truthy(get(o_9680, NM(397), SITE(2750))) ? (num(get(o_9680, NM(397), SITE(2749))) * 0.5) : 2.2))))), Value(0.75), Value((behind6_9700 ? (2.4 + (num(w_9689) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t4329, NM(107), SITE(2751), t4330, uint32_t(5)); }); });
}
return undefined;
}
// fronts2 17967
Value f303(Value K_9805) { Globals& G = *now_; 
(void)({ const Value t4388[] = {K_9805}; call(G.squares_558, undefined, t4388, uint32_t(1)); });
const Value t4389 = K_9805; needObject(t4389); Value world_9806 = get(t4389, NM(144), SITE(2799)); Value items_9807 = get(t4389, NM(212), SITE(2800)); Value f3_9808 = get(t4389, NM(196), SITE(2801)); Value dz_9809 = get(t4389, NM(300), SITE(2802)); double z_9810 = 60.0; double m3_9811 = (num(f3_9808) / num(add(Value(z_9810), dz_9809))); Value sd_9812 = get(world_9806, NM(131), SITE(2803)); double G17_9813 = 60.0; double a2_9814 = std::floor(((({ Value t4391 = get(K_9805, NM(77), SITE(2804)); (num(t4391) - (({ Value t4390 = get(K_9805, NM(77), SITE(2805)); (num(t4390) - num(get(K_9805, NM(142), SITE(2806)))); }) * 1.4)); }) - 40.0) / G17_9813)); double b_9815 = std::ceil((num(({ Value t4393 = get(K_9805, NM(77), SITE(2807)); add(t4393, Value((({ Value t4392 = get(K_9805, NM(143), SITE(2808)); (num(t4392) - num(get(K_9805, NM(77), SITE(2809)))); }) * 1.4))); })) / G17_9813));
{ Box* g_9816 = box(Value(a2_9814));
for (bool t4394 = false;; t4394 = true) { if (t4394) { g_9816 = box(g_9816->v); (g_9816->v = Value((num(g_9816->v) + 1.0)));
 } if (!less(g_9816->v, Value(b_9815), 2)) break;
{
double A3_9817 = (num(g_9816->v) * G17_9813); Value t_9818 = ({ const Value t4395[] = {K_9805, Value(A3_9817), Value((A3_9817 + G17_9813))}; call(G.homeAt_338, undefined, t4395, uint32_t(3)); });
if ((!truthy(t_9818) || !truthy(({ const Value t4396 = K_9805; ({ const Value t4397[] = {Value((A3_9817 + (G17_9813 / 2.0))), Value(46.0)}; invoke(t4396, NM(320), SITE(2810), t4397, uint32_t(2)); }); })))) {
continue;
}
double mid5_9819 = Jround(((num(({ Value t4398 = get(t_9818, NM(77), SITE(2811)); add(t4398, get(t_9818, NM(75), SITE(2812))); })) / 2.0) / G17_9813)); Value look7_9820 = ({ const Value t4399[] = {world_9806, Value((A3_9817 + (G17_9813 / 2.0))), g_9816->v}; call(G.lookOf2_707, undefined, t4399, uint32_t(3)); }); bool dense_9822 = (((equal(look7_9820, TX(178)) || equal(look7_9820, TX(188))) || equal(look7_9820, TX(39))) || equal(look7_9820, TX(120))); bool heart2_9823 = ((!equal(look7_9820, TX(178)) && !equal(look7_9820, TX(120))) && equal(g_9816->v, Value(mid5_9819)));
if (heart2_9823) {
{
if (!truthy(get(K_9805, NM(404), SITE(2813)))) {
(void)f300(K_9805, t_9818);
}
if ((({ Value t4402 = ({ const Value t4400 = K_9805; ({ const Value t4401[] = {Value((A3_9817 + 46.0)), Value(z_9810)}; invoke(t4400, NM(311), SITE(2814), t4401, uint32_t(2)); }); }); less(t4402, Value((num(get(get(K_9805, NM(107), SITE(2815)), NM(7), SITE(2816))) - 40.0)), 1); }) && equal(look7_9820, TX(39)))) {
(void)({ const Value t4403[] = {K_9805, Value((A3_9817 + 47.0)), Value(z_9810), f304(9.0, sd_9812, g_9816)}; call(G.fountain_725, undefined, t4403, uint32_t(4)); });
}
continue;
}
}
if ((equal(look7_9820, TX(39)) && ({ Value t4404 = g_9816->v; equal(t4404, Value((std::floor((num(add(get(t_9818, NM(77), SITE(2817)), Value(120.0))) / G17_9813)) + 1.0))); }))) {
{
(void)({ const Value t4405[] = {K_9805, Value((A3_9817 + 8.0)), Value(z_9810), Value(m3_9811), f304(2.0, sd_9812, g_9816)}; call(G.gate_726, undefined, t4405, uint32_t(5)); });
continue;
}
}
bool chem_9824 = (equal(look7_9820, TX(39)) && ({ Value t4407 = g_9816->v; equal(t4407, ({ const Value t4406[] = {world_9806, t_9818}; call(G.chemistAt_723, undefined, t4406, uint32_t(2)); })); }));
double at15_9825 = (A3_9817 + (dense_9822 ? 0.0 : (4.0 * num(f304(3.0, sd_9812, g_9816))))); Box* e_9826 = box(Value(0.0));
while ((at15_9825 < ((A3_9817 + G17_9813) - 8.0))) {
{
Value r_9828 = Value(function(w305, "r", 1, {sd_9812, Value(reinterpret_cast<uint64_t>(g_9816), 0), Value(reinterpret_cast<uint64_t>(e_9826), 0)}, 2)); Value range3_9829 = element(G.FLOORS_719, look7_9820); Value fl_9830 = ({ Value t4410 = element(range3_9829, 0.0); add(t4410, Value(double(i32(({ Value t4409 = f305(Value(1.0), sd_9812, g_9816, e_9826); (num(t4409) * (({ Value t4408 = element(range3_9829, 1.0); (num(t4408) - num(element(range3_9829, 0.0))); }) + 1.0)); })) | i32(0.0)))); }); double w0_9831 = ((chem_9824 && equal(e_9826->v, Value(2.0))) ? 10.6 : ({ double t4414 = ((A3_9817 + G17_9813) - at15_9825); Jmin(t4414, num(({ Value t4413 = (equal(look7_9820, TX(178)) ? Value(15.0) : (equal(look7_9820, TX(39)) ? Value(7.5) : (equal(look7_9820, TX(120)) ? element(({ Value t4411 = G.DOM__715; element(t4411, double(i32((num(f305(Value(14.0), sd_9812, g_9816, e_9826)) * 10.0)) | i32(0.0))); }), 1.0) : Value(8.6)))); add(t4413, Value(({ double t4412 = (equal(look7_9820, TX(178)) ? 6.0 : (equal(look7_9820, TX(120)) ? 3.0 : 5.0)); (t4412 * num(f305(Value(2.0), sd_9812, g_9816, e_9826))); }))); }))); })); double w_9832 = ((dense_9822 && ((((A3_9817 + G17_9813) - at15_9825) - w0_9831) < 3.0)) ? ((A3_9817 + G17_9813) - at15_9825) : w0_9831); Value x_9833 = ({ const Value t4415 = K_9805; ({ const Value t4416[] = {Value(at15_9825), Value(z_9810)}; invoke(t4415, NM(311), SITE(2818), t4416, uint32_t(2)); }); }); Value y_9834 = add(({ const Value t4417 = K_9805; ({ const Value t4418[] = {({ const Value t4419 = world_9806; ({ const Value t4420[] = {Value((at15_9825 + (w_9832 / 2.0)))}; invoke(t4419, NM(40), SITE(2819), t4420, uint32_t(1)); }); }), Value(z_9810)}; invoke(t4417, NM(312), SITE(2820), t4418, uint32_t(2)); }); }), Value(2.0));
if ((w_9832 < 6.2)) {
break;
}
(e_9826->v = Value((num(e_9826->v) + 1.0)));
bool third_9835 = (chem_9824 && equal(e_9826->v, Value(3.0))); double gap3_9836 = (dense_9822 ? ((less(f305(Value(3.0), sd_9812, g_9816, e_9826), Value(0.07), 0) && !third_9835) ? 7.0 : 0.0) : (less(f305(Value(3.0), sd_9812, g_9816, e_9826), Value(0.55), 0) ? (2.0 + (6.0 * num(f305(Value(4.0), sd_9812, g_9816, e_9826)))) : 0.0)); double here3_9837 = at15_9825;
(void)(at15_9825 = (at15_9825 + (w_9832 + gap3_9836)));
if ((less(x_9833, add(get(K_9805, NM(315), SITE(2821)), Value(10.0)), 1) || ({ Value t4421 = add(x_9833, Value((w_9832 * m3_9811))); less(t4421, Value((num(get(get(K_9805, NM(107), SITE(2822)), NM(7), SITE(2823))) - 10.0)), 0); }))) {
continue;
}
if ((!dense_9822 && less(f305(Value(5.0), sd_9812, g_9816, e_9826), Value(0.1), 0))) {
continue;
}
Value seed2_9838 = add(Value(({ double t4422 = (num(g_9816->v) * 31.0); (t4422 + (num(e_9826->v) * 7.0)); })), sd_9812);
if (equal(look7_9820, TX(120))) {
{
Value kind3_9840 = element(({ Value t4423 = G.DOM__715; element(t4423, double(i32((num(f305(Value(14.0), sd_9812, g_9816, e_9826)) * 10.0)) | i32(0.0))); }), 0.0);
if (truthy(({ const Value t4424 = items_9807; ({ const Value t4425[] = {Value(function(w306, "", 1, {Value(here3_9837), Value(w_9832)}, 2))}; invoke(t4424, NM(55), SITE(2824), t4425, uint32_t(1)); }); }))) {
continue;
}
if (equal(kind3_9840, TX(189))) {
{
(void)f192(K_9805, x_9833, y_9834, Value(m3_9811), made(SHAPE(43), {Value(((w_9832 > 11.0) ? 8.6 : w_9832)), Value(3.0), seed2_9838, ({ double t4426 = (num(g_9816->v) * 5.0); add(Value(t4426), e_9826->v); })}));
continue;
}
}
if ((equal(kind3_9840, TX(190)) || equal(kind3_9840, TX(191)))) {
{
Value P15_9842 = f128(K_9805, made(SHAPE(38), {x_9833, y_9834, Value(m3_9811), ({ const Value t4427[] = {K_9805}; call(G.near_492, undefined, t4427, uint32_t(1)); }), get(K_9805, NM(254), SITE(2825)), r_9828}), undefined);
if (equal(kind3_9840, TX(190))) {
{
(void)({ double t4428 = (13.0 + (6.0 * num(f305(Value(9.0), sd_9812, g_9816, e_9826)))); f228(P15_9842, 0.0, (w_9832 + 0.03), t4428, double(i32(num(seed2_9838)) & i32(1023.0)), Value(m3_9811), Value(true)); });
(void)f299(K_9805, P15_9842, w_9832, num(({ double t4429 = (num(g_9816->v) * 5.0); add(Value(t4429), e_9826->v); })), r_9828);
}
} else {
{
(void)({ double t4431 = (13.0 + (5.0 * num(f305(Value(9.0), sd_9812, g_9816, e_9826)))); Value t4432 = ({ Value t4430 = listed({listed({Value(214.0), Value(176.0), Value(116.0)}), listed({Value(196.0), Value(128.0), Value(98.0)}), listed({Value(222.0), Value(208.0), Value(178.0)}), listed({Value(156.0), Value(176.0), Value(164.0)}), listed({Value(178.0), Value(188.0), Value(196.0)}), listed({Value(186.0), Value(112.0), Value(92.0)})}); element(t4430, double(i32((num(f305(Value(10.0), sd_9812, g_9816, e_9826)) * 6.0)) | i32(0.0))); }); f226(P15_9842, 0.0, (w_9832 + 0.03), t4431, t4432, double(i32(num(seed2_9838)) & i32(4095.0)), Value(m3_9811)); });
(void)f299(K_9805, P15_9842, w_9832, num(({ double t4433 = (num(g_9816->v) * 5.0); add(Value(t4433), e_9826->v); })), r_9828);
}
}
continue;
}
}
(void)f288(K_9805, x_9833, y_9834, m3_9811, made(SHAPE(44), {TX(178), Value((w_9832 + 0.03)), fl_9830, seed2_9838, ({ double t4434 = (num(g_9816->v) * 5.0); add(Value(t4434), e_9826->v); }), G.STREET_717, ({ Value t4435 = get(G.FORM_718, NM(405), SITE(2826)); element(t4435, double(i32((num(f305(Value(7.0), sd_9812, g_9816, e_9826)) * 4.0)) | i32(0.0))); }), Value(less(f305(Value(8.0), sd_9812, g_9816, e_9826), Value(0.7), 0))}));
continue;
}
}
if (third_9835) {
{
(void)f235(K_9805, f128(K_9805, made(SHAPE(38), {add(x_9833, Value(((w_9832 / 2.0) * m3_9811))), y_9834, Value(m3_9811), ({ const Value t4436[] = {K_9805}; call(G.near_492, undefined, t4436, uint32_t(1)); }), get(K_9805, NM(254), SITE(2827)), r_9828}), undefined));
continue;
}
}
if (((((equal(look7_9820, TX(189)) || equal(look7_9820, TX(39))) || equal(look7_9820, TX(192))) || equal(look7_9820, TX(193))) && ({ Value t4437 = f305(Value(6.0), sd_9812, g_9816, e_9826); less(t4437, element(made(SHAPE(45), {Value(0.5), Value(0.42), Value(0.34), Value(0.16)}), look7_9820), 0); }))) {
{
(void)f192(K_9805, x_9833, y_9834, Value(m3_9811), made(SHAPE(46), {Value(((dense_9822 && (w_9832 < 10.5)) ? w_9832 : Jmin((w_9832 - 0.2), (6.6 + (4.0 * num(f305(Value(1.0), sd_9812, g_9816, e_9826))))))), Value(((equal(look7_9820, TX(39)) || less(f305(Value(16.0), sd_9812, g_9816, e_9826), Value(0.4), 0)) ? 3.0 : 2.0)), seed2_9838, ({ double t4438 = (num(g_9816->v) * 5.0); add(Value(t4438), e_9826->v); }), Value(equal(look7_9820, TX(193)))}));
continue;
}
}
(void)f288(K_9805, x_9833, y_9834, m3_9811, made(SHAPE(47), {look7_9820, Value((w_9832 + (dense_9822 ? 0.03 : (-0.2)))), fl_9830, seed2_9838, ({ double t4439 = (num(g_9816->v) * 5.0); add(Value(t4439), e_9826->v); }), ({ Value t4441 = element(G.FORM_718, look7_9820); element(t4441, double(i32(({ Value t4440 = f305(Value(7.0), sd_9812, g_9816, e_9826); (num(t4440) * num(lengthOf(element(G.FORM_718, look7_9820), SITE(2828)))); })) | i32(0.0))); }), Value(({ Value t4443 = f305(Value(8.0), sd_9812, g_9816, e_9826); less(t4443, ({ const Value t4442 = element(made(SHAPE(48), {Value(0.62), Value(0.55), Value(0.5)}), look7_9820); truthy(t4442) ? t4442 : Value(0.36); }), 0); }))}));
if (((gap3_9836 > 3.0) && less(f305(Value(9.0), sd_9812, g_9816, e_9826), Value(0.7), 0))) {
{
Value P15_9843 = f128(K_9805, made(SHAPE(38), {x_9833, y_9834, Value(m3_9811), ({ const Value t4444[] = {K_9805}; call(G.near_492, undefined, t4444, uint32_t(1)); }), get(K_9805, NM(254), SITE(2829)), r_9828}), undefined);
(void)({ const Value t4445 = P15_9843; ({ const Value t4446[] = {Value((w_9832 + (gap3_9836 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f305(Value(1.0), sd_9812, g_9816, e_9826))))), TX(86), e_9826->v}; invoke(t4445, NM(276), SITE(2830), t4446, uint32_t(5)); }); });
}
}
(void)({ here3_9837; undefined; });
}
}
}
} }
return undefined;
}
Value w303(const Call& c) { (void)c;  return Value(f303(c[0])); }
// up6 19886
Value f313(Value x2_9993, Value Ha_9926, Box* peak3_9933, Box* top3_9934, Value run9_9990) { Globals& G = *now_; 
return add(Ha_9926, Value(({ double t4953 = (num(peak3_9933->v) - num(Ha_9926)); (t4953 * num(({ const Value t4950[] = {Value(({ Value t4952 = ({ double t4951 = (num(x2_9993) - num(top3_9934->v)); add(Value(t4951), element(run9_9990, 0.0)); }); (num(t4952) / num(element(run9_9990, 0.0))); }))}; call(G.clamp4_224, undefined, t4950, uint32_t(1)); }))); })));
}
// fuel 20091
Value w346(const Call& c) { (void)c;   const Value taken_9964 = c.fn->held_()[0]; const Value put7_9966 = c.fn->held_()[1]; const Value r_9923 = c.fn->held_()[2]; const Value c2_9921 = c.fn->held_()[3]; Box* NAMES13_9858 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value items_9963 = c.fn->held_()[5];  Value x2_10135 = c[0]; Value over21_10136 = c[1]; 
(void)({ const Value t5125 = taken_9964; ({ const Value t5126[] = {listed({Value((num(x2_10135) - 1100.0)), add(x2_10135, Value(350.0))})}; invoke(t5125, NM(2), SITE(3236), t5126, uint32_t(1)); }); });
(void)f331(TX(40), x2_10135, made(SHAPE(66), {f379(r_9923, get(c2_9921, NM(114), SITE(3237)), NAMES13_9858), TX(214), get(c2_9921, NM(114), SITE(3238)), over21_10136, Value(std::floor((num(call(r_9923, undefined, nullptr, uint32_t(0))) * 1000000.0))), TX(2), Value((Jround((num(add(Value(1.72), ({ const Value t5127 = r_9923; ({ const Value t5128[] = {Value((-0.05)), Value(0.05)}; invoke(t5127, NM(447), SITE(3239), t5128, uint32_t(2)); }); }))) * 1000.0)) / 1000.0))}), c2_9921, items_9963);
return undefined;
}
// function 19824
Value w382(const Call& c) { Globals& G = *now_; (void)c;   Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_10264 = c.fn->held_()[1];  const Value t5261 = listOf(c[0]); Value km_10270 = element(t5261, 1.0); Value i_10271 = c[1]; 
return Value((num(km_10270) * num(({ const Value t5262[] = {Value(0.78), Value(1.28), ({ const Value t5263[] = {seed2_9853->v, Value(21.0), j_10264, i_10271}; call(G.hash_228, undefined, t5263, uint32_t(4)); })}; call(G.mix3_225, undefined, t5262, uint32_t(3)); }))));
}
// wires 20438
Value w456(const Call& c) { (void)c;   Box* find2_9893 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9892 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9871 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9865 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9889 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_10486 = c[0]; 
Value c2_10487 = f417(s2_10486, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889); double x_10488 = (num(s2_10486) - num(get(c2_10487, NM(123), SITE(3589))));
return ({ const Value t5541 = ({ const Value t5539 = get(c2_10487, NM(424), SITE(3590)); ({ const Value t5540[] = {Value(function(w457, "", 1, {Value(x_10488)}, 2))}; invoke(t5539, NM(370), SITE(3591), t5540, uint32_t(1)); }); }); truthy(t5541) ? t5541 : null; });
}
// function 20466
Value w463(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_10522 = c.fn->held_()[0]; const Value E2_10523 = c.fn->held_()[1]; const double e_10514 = num(c.fn->held_()[2]); const double lst_10517 = num(c.fn->held_()[3]); const double lat2_10497 = num(c.fn->held_()[4]);  const Value t5563 = listOf(c[0]); Value name_10536 = element(t5563, 0.0); Value col_10537 = element(t5563, 1.0); Value mag_10538 = element(t5563, 2.0); Value o_10539 = tail(t5563, 3); 
Value p_10540 = ({ const Value t5564[] = {o_10539}; call(orbit_10522, undefined, t5564, uint32_t(1)); }); double x_10541 = ({ Value t5565 = element(p_10540, 0.0); (num(t5565) - num(element(E2_10523, 0.0))); }); double y__10542 = ({ Value t5566 = element(p_10540, 1.0); (num(t5566) - num(element(E2_10523, 1.0))); }); Value z_10543 = element(p_10540, 2.0); double far7_10544 = Jhypot({x_10541, y__10542, num(z_10543)}); double l_10545 = std::atan2(y__10542, x_10541); double b_10546 = std::asin((num(z_10543) / far7_10544)); double pr_10547 = std::atan2(((std::sin(l_10545) * std::cos(e_10514)) - (std::tan(b_10546) * std::sin(e_10514))), std::cos(l_10545)); double pd_10548 = std::asin(((std::sin(b_10546) * std::cos(e_10514)) + ((std::cos(b_10546) * std::sin(e_10514)) * std::sin(l_10545))));
return ({ Obj* t5567 = object(4); t5567->put(NM(64), name_10536); t5567->put(NM(188), col_10537); t5567->put(NM(534), (equal(name_10536, TX(225)) ? mag_10538 : add(mag_10538, Value((5.0 * std::log10((num(element(p_10540, 3.0)) * far7_10544))))))); copyInto(t5567, ({ const Value t5568[] = {Value((lst_10517 - pr_10547)), Value(pd_10548), Value(lat2_10497)}; call(G.altaz_772, undefined, t5568, uint32_t(3)); })); Value{t5567}; });
}
// dipped 25987
double f543(double a2_11314, double b_11315, double v_11316, Value gap3_11317) { Globals& G = *now_; if (missing(gap3_11317)) gap3_11317 = Value(0.55); 
if ((a2_11314 < 0.1)) {
return 0.0;
}
double c2_11318 = (b_11315 - (0.05 * a2_11314)); Value w_11319 = add(add(gap3_11317, Value(0.55)), Value((((c2_11318 > 0.0) ? 0.2 : 0.15) * a2_11314))); Value k_11320 = add(add(gap3_11317, Value(1.3)), Value((0.42 * a2_11314))); double e_11321 = ({ double t7439 = (0.76 * std::exp((((-c2_11318) * c2_11318) / (num(w_11319) * num(w_11319))))); (t7439 + (0.24 * std::exp((((-b_11315) * b_11315) / (num(k_11320) * num(k_11320)))))); }); double u_11322 = ((v_11316 + (0.01 * a2_11314)) - (0.1 * num(({ const Value t7440[] = {Value((b_11315 - (0.02 * a2_11314))), Value(0.0), Value((0.1 * a2_11314))}; call(G.clamp4_224, undefined, t7440, uint32_t(3)); }))));
return ({ double t7447 = ({ double t7445 = (e_11321 * ({ double t7443 = (0.64 * num(({ const Value t7441[] = {Value(a2_11314), Value(0.0), Value(2.2)}; call(G.ease_227, undefined, t7441, uint32_t(3)); }))); (t7443 + (0.36 * num(({ const Value t7442[] = {Value(a2_11314), Value(3.0), Value(15.0)}; call(G.ease_227, undefined, t7442, uint32_t(3)); })))); })); (t7445 * std::exp(((-Jmax(0.0, (a2_11314 - 10.0))) / (30.0 + (14.0 * num(({ const Value t7444[] = {Value((b_11315 / a2_11314)), Value(0.0), Value(0.1)}; call(G.ease_227, undefined, t7444, uint32_t(3)); }))))))); }); (t7447 * (1.0 - num(({ const Value t7446[] = {Value(u_11322), Value((-0.03)), Value((0.12 + (0.012 * a2_11314)))}; call(G.ease_227, undefined, t7446, uint32_t(3)); })))); });
}
// limb2 27350
Value f676(Value c2_11614, Value p_11615, Value w_11616) { Globals& G = *now_; 
Value n3_11617 = lengthOf(p_11615, SITE(5766)); Value L3_11618 = Value(array()); Value R4_11619 = Value(array());
{ double i_11622 = 0.0;
for (; less(Value(i_11622), n3_11617, 0); (i_11622 = (i_11622 + 1.0))) {
{
Value a2_11623 = element(p_11615, ({ const Value t8657[] = {Value(0.0), Value((i_11622 - 1.0))}; call(G.max3_1029, undefined, t8657, uint32_t(2)); })); Value b_11624 = element(p_11615, ({ const Value t8658[] = {Value((num(n3_11617) - 1.0)), Value((i_11622 + 1.0))}; call(G.min3_1028, undefined, t8658, uint32_t(2)); })); Value d_11625 = ({ const Value t8662 = ({ const Value t8659[] = {Value(({ Value t8660 = element(b_11624, 0.0); (num(t8660) - num(element(a2_11623, 0.0))); })), Value(({ Value t8661 = element(b_11624, 1.0); (num(t8661) - num(element(a2_11623, 1.0))); }))}; call(G.hypot3_1033, undefined, t8659, uint32_t(2)); }); truthy(t8662) ? t8662 : Value(0.000001); }); double u_11626 = ({ double t8664 = ((-({ Value t8663 = element(b_11624, 1.0); (num(t8663) - num(element(a2_11623, 1.0))); })) / num(d_11625)); (t8664 * num(element(w_11616, i_11622))); }); double v_11627 = ({ double t8666 = (({ Value t8665 = element(b_11624, 0.0); (num(t8665) - num(element(a2_11623, 0.0))); }) / num(d_11625)); (t8666 * num(element(w_11616, i_11622))); });
(void)({ const Value t8667 = L3_11618; ({ const Value t8668[] = {listed({add(element(element(p_11615, i_11622), 0.0), Value(u_11626)), add(element(element(p_11615, i_11622), 1.0), Value(v_11627))})}; invoke(t8667, NM(2), SITE(5767), t8668, uint32_t(1)); }); });
(void)({ const Value t8669 = R4_11619; ({ const Value t8670[] = {listed({Value((num(element(element(p_11615, i_11622), 0.0)) - u_11626)), Value((num(element(element(p_11615, i_11622), 1.0)) - v_11627))})}; invoke(t8669, NM(2), SITE(5768), t8670, uint32_t(1)); }); });
}
} }
Value q2_11620 = ({ Arr* t8671 = array(2); spread(t8671, L3_11618); spread(t8671, ({ const Value t8672 = R4_11619; invoke(t8672, NM(216), SITE(5769), nullptr, uint32_t(0)); })); Value{t8671}; }); Value k_11621 = lengthOf(q2_11620, SITE(5770));
(void)({ const Value t8673 = c2_11614; ({ const Value t8674[] = {Value((num(({ Value t8675 = element(element(q2_11620, 0.0), 0.0); add(t8675, element(element(q2_11620, (num(k_11621) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t8676 = element(element(q2_11620, 0.0), 1.0); add(t8676, element(element(q2_11620, (num(k_11621) - 1.0)), 1.0)); })) / 2.0))}; invoke(t8673, NM(181), SITE(5771), t8674, uint32_t(2)); }); });
{ double i_11628 = 0.0;
for (; less(Value(i_11628), k_11621, 0); (i_11628 = (i_11628 + 1.0))) {
{
Value a2_11629 = element(q2_11620, i_11628); Value b_11630 = element(q2_11620, Jmod((i_11628 + 1.0), num(k_11621)));
(void)({ const Value t8678 = c2_11614; ({ const Value t8679[] = {element(a2_11629, 0.0), element(a2_11629, 1.0), Value((num(({ Value t8680 = element(a2_11629, 0.0); add(t8680, element(b_11630, 0.0)); })) / 2.0)), Value((num(({ Value t8681 = element(a2_11629, 1.0); add(t8681, element(b_11630, 1.0)); })) / 2.0))}; invoke(t8678, NM(227), SITE(5772), t8679, uint32_t(4)); }); });
}
} }
(void)({ const Value t8682 = c2_11614; invoke(t8682, NM(179), SITE(5773), nullptr, uint32_t(0)); });
return undefined;
}
// locks2 27815
Value f694(Value l_11853, double len2_11854, double gap3_11855, Box* c2_11631) { Globals& G = *now_; 
double n3_11856 = 0.0;
{ double i_11857 = 0.0;
for (; ({ double t9447 = (i_11857 + 1.0); less(Value(t9447), lengthOf(l_11853, SITE(6227)), 0); }); (i_11857 = (i_11857 + 1.0))) {
{
const Value t9448 = listOf(listed({element(l_11853, i_11857), element(l_11853, (i_11857 + 1.0))})); Value a2_11858 = element(t9448, 0.0); Value b_11859 = element(t9448, 1.0); Value k2_11860 = ({ const Value t9449[] = {Value(1.0), Value(Jround((num(({ const Value t9450[] = {Value(({ Value t9451 = element(b_11859, 0.0); (num(t9451) - num(element(a2_11858, 0.0))); })), Value(({ Value t9452 = element(b_11859, 1.0); (num(t9452) - num(element(a2_11858, 1.0))); }))}; call(G.hypot3_1033, undefined, t9450, uint32_t(2)); })) / gap3_11855)))}; call(G.max3_1029, undefined, t9449, uint32_t(2)); });
{ double e_11861 = 0.0;
for (; less(Value(e_11861), k2_11860, 0); (e_11861 = (e_11861 + 1.0))) {
{
Value x02_11862 = ({ const Value t9454[] = {element(a2_11858, 0.0), element(b_11859, 0.0), Value((e_11861 / num(k2_11860)))}; call(G.mix3_225, undefined, t9454, uint32_t(3)); }); Value y02_11863 = ({ const Value t9455[] = {element(a2_11858, 1.0), element(b_11859, 1.0), Value((e_11861 / num(k2_11860)))}; call(G.mix3_225, undefined, t9455, uint32_t(3)); }); Value x12_11864 = ({ const Value t9456[] = {element(a2_11858, 0.0), element(b_11859, 0.0), Value(((e_11861 + 1.0) / num(k2_11860)))}; call(G.mix3_225, undefined, t9456, uint32_t(3)); }); Value y12_11865 = ({ const Value t9457[] = {element(a2_11858, 1.0), element(b_11859, 1.0), Value(((e_11861 + 1.0) / num(k2_11860)))}; call(G.mix3_225, undefined, t9457, uint32_t(3)); }); double h4_11866 = (len2_11854 * (0.65 + (0.7 * num(({ const Value t9458[] = {Value(({ const double t9459 = n3_11856; n3_11856 = (t9459 + 1.0); t9459; })), Value(95.0)}; call(G.hash_228, undefined, t9458, uint32_t(2)); }))))); double X_11867 = ((num(add(x02_11862, x12_11864)) / 2.0) - (h4_11866 * 0.25)); Value Y_11868 = ({ const Value t9460[] = {Value(0.015), Value(((num(add(y02_11863, y12_11865)) / 2.0) - h4_11866))}; call(G.max3_1029, undefined, t9460, uint32_t(2)); });
(void)({ const Value t9461 = c2_11631->v; ({ const Value t9462[] = {add(x02_11862, Value(((X_11867 - num(x02_11862)) * 0.2))), add(y02_11863, Value(((num(Y_11868) - num(y02_11863)) * 0.6))), Value(X_11867), Y_11868}; invoke(t9461, NM(227), SITE(6228), t9462, uint32_t(4)); }); });
(void)({ const Value t9463 = c2_11631->v; ({ const Value t9464[] = {add(x12_11864, Value(((X_11867 - num(x12_11864)) * 0.6))), add(y12_11865, Value(((num(Y_11868) - num(y12_11865)) * 0.4))), x12_11864, y12_11865}; invoke(t9463, NM(227), SITE(6229), t9464, uint32_t(4)); }); });
}
} }
}
} }
return undefined;
}
// run9 31891
Value f843(Value z_13039, double al_13040, double w_13041, Value c2_13009, double n3_13023, Value XS_13022, Value PX_13014, Value PY_13015, Value world_13010, Value css12_13011, Value mark2_13028) { 
(void)({ const Value t13410 = c2_13009; invoke(t13410, NM(174), SITE(8709), nullptr, uint32_t(0)); });
{ double q2_13042 = 0.0;
for (; (q2_13042 <= n3_13023); (q2_13042 = (q2_13042 + 1.0))) {
{
Value X_13043 = element(XS_13022, q2_13042); Value Z6_13044 = ({ const Value t13412[] = {X_13043}; call(z_13039, undefined, t13412, uint32_t(1)); });
(void)({ const Value t13413 = c2_13009; const Value t13414 = element(t13413, (truthy(q2_13042) ? TX(106) : TX(107))); ({ const Value t13415[] = {({ const Value t13416[] = {X_13043, Z6_13044}; call(PX_13014, undefined, t13416, uint32_t(2)); }), ({ const Value t13417[] = {({ const Value t13418 = world_13010; ({ const Value t13419[] = {X_13043}; invoke(t13418, NM(40), SITE(8710), t13419, uint32_t(1)); }); }), Z6_13044}; call(PY_13015, undefined, t13417, uint32_t(2)); })}; call(t13414, t13413, t13415, uint32_t(2)); }); });
}
} }
(void)({ const Value t13421 = ({ const Value t13420[] = {mark2_13028, Value(al_13040)}; call(css12_13011, undefined, t13420, uint32_t(2)); }); set(c2_13009, NM(173), t13421, SITE(8711)); t13421; });
(void)({ const double t13422 = w_13041; set(c2_13009, NM(177), Value(t13422), SITE(8712)); t13422; });
(void)({ const Value t13423 = c2_13009; invoke(t13423, NM(178), SITE(8713), nullptr, uint32_t(0)); });
return undefined;
}
// function 32793
Value w918(const Call& c) { Globals& G = *now_; (void)c;   const Value r_13324 = c.fn->held_()[0]; const Value look7_13322 = c.fn->held_()[1]; const Value kinds4_13329 = c.fn->held_()[2]; const Value K_13310 = c.fn->held_()[3]; const Value i_13311 = c.fn->held_()[4]; const Value box10_13320 = c.fn->held_()[5]; const Value out10_13321 = c.fn->held_()[6]; const Value c2_13312 = c.fn->held_()[7]; const Value ink_13319 = c.fn->held_()[8];  Value x_13382 = c[0]; Value q2_13383 = c[1]; 
if (({ Value t14139 = f894(add(Value(50.0), q2_13383), i_13311); less(t14139, ({ const Value t14138 = get(look7_13322, NM(923), SITE(9193)); truthy(t14138) ? t14138 : Value(0.16); }), 0); })) {
return undefined;
}
const Value t14141 = listOf(element(kinds4_13329, double(i32(({ Value t14140 = f894(add(Value(60.0), q2_13383), i_13311); (num(t14140) * num(lengthOf(kinds4_13329, SITE(9194)))); })) | i32(0.0)))); Value name_13384 = element(t14141, 0.0); Value lo_13385 = element(t14141, 1.0); Value hi_13386 = element(t14141, 2.0); Value h4_13387 = ({ const Value t14142[] = {({ const Value t14143[] = {lo_13385, hi_13386, f894(add(Value(70.0), q2_13383), i_13311)}; call(G.mix3_225, undefined, t14143, uint32_t(3)); }), Value(4.0), Value(9.5)}; call(G.clamp4_224, undefined, t14142, uint32_t(3)); }); Value X_13388 = add(x_13382, Value((1.6 * (num(f894(add(Value(80.0), q2_13383), i_13311)) - 0.5)))); double z_13389 = (27.2 - (1.2 * num(f894(add(Value(90.0), q2_13383), i_13311))));
double e_13390 = (num(h4_13387) * num(({ const Value t14144[] = {get(K_13310, NM(290), SITE(9195)), name_13384}; call(G.reach3_1276, undefined, t14144, uint32_t(2)); })));
(void)({ Value t14145 = add(TX(279), q2_13383); double t14146 = (num(X_13388) - e_13390); Value t14147 = add(X_13388, Value(e_13390)); double t14148 = (num(h4_13387) * 1.25); f897(t14145, Value(z_13389), t14146, t14147, t14148, Value(function(w919, "", 2, {name_13384, X_13388, h4_13387, q2_13383, i_13311}, 2)), MISSING, box10_13320, out10_13321, c2_13312, K_13310, i_13311, ink_13319); });
return undefined;
}
// function 33562
static Sleeper g1002(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13673 = c[0]; 
Value o_13674 = ({ const Value t15397 = S37_13673; ({ const Value t15398[] = {TX(804), TX(12)}; invoke(t15397, NM(947), SITE(9911), t15398, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15399 = o_13674; ({ const Value t15400[] = {Value((num(get(S37_13673, NM(7), SITE(9912))) - 2.0)), get(S37_13673, NM(133), SITE(9913))}; invoke(t15399, NM(945), SITE(9914), t15400, uint32_t(2)); }); })});
(void)({ const double t15401 = 1.0; set(o_13674, NM(139), Value(t15401), SITE(9915)); t15401; });
Value c2_13675 = ({ const Value t15402 = S37_13673; ({ const Value t15403[] = {TX(587), add(get(S37_13673, NM(7), SITE(9916)), Value(1.4)), get(S37_13673, NM(133), SITE(9917))}; invoke(t15402, NM(954), SITE(9918), t15403, uint32_t(3)); }); });
{ double i_13676 = 0.0;
for (; (i_13676 < 3.0); (i_13676 = (i_13676 + 1.0))) {
{
(void)(co_await Each{({ const Value t15405 = o_13674; ({ const Value t15406[] = {TX(1015), Value(3.0), made(SHAPE(118), {TX(723)})}; invoke(t15405, NM(949), SITE(9919), t15406, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15407 = o_13674; ({ const Value t15408[] = {TX(991), Value(1.2), made(SHAPE(118), {TX(723)})}; invoke(t15407, NM(949), SITE(9920), t15408, uint32_t(3)); }); })});
if ((i_13676 == 2.0)) {
{
(void)({ const Value t15409 = S37_13673; ({ const Value t15410[] = {TX(836), Value((-20.0)), o_13674}; invoke(t15409, NM(930), SITE(9921), t15410, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15411 = o_13674; ({ const Value t15412[] = {TX(836), Value(2.0)}; invoke(t15411, NM(949), SITE(9922), t15412, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t15413 = o_13674; ({ const Value t15414[] = {TX(983), Value(1.3)}; invoke(t15413, NM(949), SITE(9923), t15414, uint32_t(2)); }); })});
}
}
} }
(void)({ const bool t15415 = true; set(c2_13675, NM(955), Value(t15415), SITE(9924)); t15415; });
(void)(co_await Each{({ const Value t15416 = o_13674; ({ const Value t15417[] = {Value((-1.0))}; invoke(t15416, NM(951), SITE(9925), t15417, uint32_t(1)); }); })});
co_return undefined;
}
Value w1002(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1002(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36542
static Sleeper g1380(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14592 = c[0]; 
Value a2_14593 = ({ const Value t21705 = S37_14592; ({ const Value t21706[] = {TX(727), ({ const Value t21707 = S37_14592; ({ const Value t21708[] = {TX(12), TX(9)}; invoke(t21707, NM(946), SITE(14145), t21708, uint32_t(2)); }); })}; invoke(t21705, NM(947), SITE(14146), t21706, uint32_t(2)); }); });
(void)({ const Value t21709 = ({ 0.0; undefined; }); set(a2_14593, NM(57), t21709, SITE(14147)); t21709; });
(void)(co_await Each{({ const Value t21710 = a2_14593; ({ const Value t21711[] = {({ Value t21714 = get(G.WC_1260, NM(886), SITE(14148)); add(t21714, Value((num(({ const Value t21712 = S37_14592; ({ const Value t21713[] = {Value((-1.0)), Value(1.0)}; invoke(t21712, NM(946), SITE(14149), t21713, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow2_1299}; invoke(t21710, NM(945), SITE(14150), t21711, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21715[] = {S37_14592, a2_14593}; call(G.toilet_6401, undefined, t21715, uint32_t(2)); })});
if (truthy(({ const Value t21716 = S37_14592; ({ const Value t21717[] = {Value(0.4)}; invoke(t21716, NM(236), SITE(14151), t21717, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21718 = a2_14593; ({ const Value t21719[] = {TX(775), Value(3.0)}; invoke(t21718, NM(949), SITE(14152), t21719, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t21720 = a2_14593; ({ const Value t21721[] = {Value(0.0), G.slow2_1299}; invoke(t21720, NM(951), SITE(14153), t21721, uint32_t(2)); }); })});
co_return undefined;
}
Value w1380(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1380(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38235
Value w1442(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14810 = c.fn->held_()[0];  Value a2_14813 = c[0]; Value i_14814 = c[1]; 
return ({ const Value t23106 = a2_14813; ({ const Value t23107[] = {Value(({ Value t23108 = get(S37_14810, NM(7), SITE(15042)); (num(t23108) - (truthy(i_14814) ? ((-0.4) - (num(i_14814) * 0.8)) : 1.6)); })), get(S37_14810, NM(133), SITE(15043)), G.slow3_1317}; invoke(t23106, NM(945), SITE(15044), t23107, uint32_t(3)); }); });
}
// function 46602
Value w1670(const Call& c) { (void)c;     Value e_16298 = c[0]; 
return element(e_16298, 1.0);
}
// box10 48794
static Sleeper g1756(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_16840 = num(c.fn->held_()[0]); const Value h4_16829 = c.fn->held_()[1]; const Value w_16828 = c.fn->held_()[2]; const Value S37_16842 = c.fn->held_()[3]; const Value Z6_16843 = c.fn->held_()[4]; Value rad2_16902 = c[0]; 
Value a2_16903 = ({ const Value t28593[] = {Value(n3_16840)}; construct(global(NM(528), SITE(18996)), t28593, uint32_t(1)); }); Value q2_16904 = ({ const Value t28594[] = {Value(n3_16840)}; construct(global(NM(528), SITE(18997)), t28594, uint32_t(1)); }); Value B13_16905 = ({ const Value t28595[] = {Value(n3_16840)}; construct(global(NM(528), SITE(18998)), t28595, uint32_t(1)); });
{ double j_16908 = 0.0;
for (; less(Value(j_16908), h4_16829, 0); (j_16908 = (j_16908 + 1.0))) {
{
Value s3_16909 = Value(0.0); double t2_16910 = 0.0;
double o_16911 = (j_16908 * num(w_16828));
{ double i_16912 = (-num(rad2_16902));
for (; less(Value(i_16912), w_16828, 0); (i_16912 = (i_16912 + 1.0))) {
{
if ((less(add(Value(i_16912), rad2_16902), w_16828, 0) && less(element(S37_16842, add(Value((o_16911 + i_16912)), rad2_16902)), Value(0.0), 1))) {
{
(void)(s3_16909 = ({ Value t28598 = s3_16909; add(t28598, element(Z6_16843, add(Value((o_16911 + i_16912)), rad2_16902))); }));
(t2_16910 = (t2_16910 + 1.0));
}
}
if (((((i_16912 - num(rad2_16902)) - 1.0) >= 0.0) && less(element(S37_16842, (((o_16911 + i_16912) - num(rad2_16902)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_16909 = Value(({ Value t28599 = s3_16909; (num(t28599) - num(element(Z6_16843, (((o_16911 + i_16912) - num(rad2_16902)) - 1.0)))); })));
(t2_16910 = (t2_16910 - 1.0));
}
}
if ((i_16912 >= 0.0)) {
{
(void)({ double t28601 = (o_16911 + i_16912); ({ const Value t28600 = s3_16909; put(a2_16903, Value(t28601), t28600); t28600; }); });
(void)({ double t28603 = (o_16911 + i_16912); ({ const double t28602 = t2_16910; put(q2_16904, Value(t28603), Value(t28602)); t28602; }); });
}
}
}
} }
if ((Jmod(j_16908, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_16828) * 0.5))});
}
}
} }
Value s2_16906 = ({ const Value t28604[] = {w_16828}; construct(global(NM(528), SITE(18999)), t28604, uint32_t(1)); }); Value t_16907 = ({ const Value t28605[] = {w_16828}; construct(global(NM(528), SITE(19000)), t28605, uint32_t(1)); });
{ double j_16913 = (-num(rad2_16902));
for (; less(Value(j_16913), h4_16829, 0); (j_16913 = (j_16913 + 1.0))) {
{
double add10_16914 = (num(add(Value(j_16913), rad2_16902)) * num(w_16828)); double off3_16915 = (((j_16913 - num(rad2_16902)) - 1.0) * num(w_16828)); double to_16916 = (j_16913 * num(w_16828));
if (less(add(Value(j_16913), rad2_16902), h4_16829, 0)) {
{ double i_16917 = 0.0;
for (; less(Value(i_16917), w_16828, 0); (i_16917 = (i_16917 + 1.0))) {
{
(void)({ const Value t28608 = s2_16906; const Value t28609 = Value(i_16917); const Value t28610 = element(t28608, t28609); const Value t28611 = add(t28610, element(a2_16903, (add10_16914 + i_16917))); put(t28608, t28609, t28611); t28611; });
(void)({ const Value t28612 = t_16907; const Value t28613 = Value(i_16917); const Value t28614 = element(t28612, t28613); const Value t28615 = add(t28614, element(q2_16904, (add10_16914 + i_16917))); put(t28612, t28613, t28615); t28615; });
}
} }
}
if ((((j_16913 - num(rad2_16902)) - 1.0) >= 0.0)) {
{ double i_16918 = 0.0;
for (; less(Value(i_16918), w_16828, 0); (i_16918 = (i_16918 + 1.0))) {
{
(void)({ const Value t28617 = s2_16906; const Value t28618 = Value(i_16918); const Value t28619 = element(t28617, t28618); const double t28620 = (num(t28619) - num(element(a2_16903, (off3_16915 + i_16918)))); put(t28617, t28618, Value(t28620)); t28620; });
(void)({ const Value t28621 = t_16907; const Value t28622 = Value(i_16918); const Value t28623 = element(t28621, t28622); const double t28624 = (num(t28623) - num(element(q2_16904, (off3_16915 + i_16918)))); put(t28621, t28622, Value(t28624)); t28624; });
}
} }
}
if ((j_16913 >= 0.0)) {
{ double i_16919 = 0.0;
for (; less(Value(i_16919), w_16828, 0); (i_16919 = (i_16919 + 1.0))) {
(void)({ double t28628 = (to_16916 + i_16919); ({ const double t28627 = (less(element(t_16907, i_16919), Value(0.5), 1) ? ({ Value t28626 = element(s2_16906, i_16919); (num(t28626) / num(element(t_16907, i_16919))); }) : 0.0); put(B13_16905, Value(t28628), Value(t28627)); t28627; }); });
} }
}
if ((Jmod(j_16913, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_16828) * 0.4))});
}
}
} }
co_return B13_16905;
}
Value w1756(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1756(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// halo 50329
Value f1790(Value K_17546, double a2_17547) { Globals& G = *now_; 
const Value t29750 = K_17546; needObject(t29750); Value c2_17548 = get(t29750, NM(154), SITE(19545)); Value css12_17549 = get(t29750, NM(248), SITE(19546)); Value L3_17550 = get(t29750, NM(186), SITE(19547)); Value yh_17551 = get(t29750, NM(642), SITE(19548)); Value f3_17552 = get(t29750, NM(196), SITE(19549)); Value sunX_17553 = get(t29750, NM(650), SITE(19550)); Value sunEl_17554 = get(t29750, NM(338), SITE(19551)); Value sky2_17555 = get(t29750, NM(336), SITE(19552)); Value w_17556 = get(t29750, NM(4), SITE(19553)); Value box10_17557 = get(t29750, NM(107), SITE(19554)); double on13_17558 = ({ double t29755 = ({ double t29753 = (a2_17547 * num(({ const Value t29751[] = {sunEl_17554, Value(2.0), Value(9.0)}; call(G.ease_227, undefined, t29751, uint32_t(3)); }))); (t29753 * (1.0 - num(({ const Value t29752[] = {sunEl_17554, Value(50.0), Value(62.0)}; call(G.ease_227, undefined, t29752, uint32_t(3)); })))); }); (t29755 * (1.0 - (0.4 * num(({ const Value t29754[] = {get(get(K_17546, NM(145), SITE(19555)), NM(201), SITE(19556)), Value(0.5), Value(1.0)}; call(G.ease_227, undefined, t29754, uint32_t(3)); }))))); });
if ((on13_17558 < 0.02)) {
return undefined;
}
double Y_17559 = (num(yh_17551) - (num(f3_17552) * std::tan(Jmin(1.2, num(get(get(sky2_17555, NM(277), SITE(19557)), NM(339), SITE(19558))))))); double R4_17560 = ({ double t29756 = (num(f3_17552) * std::tan((22.0 * G.RAD4_1597))); (t29756 * (1.0 + (0.1 * Jmin(1.0, num(get(get(sky2_17555, NM(277), SITE(19559)), NM(339), SITE(19560))))))); });
if (((({ Value t29757 = add(sunX_17553, Value((R4_17560 * 1.2))); less(t29757, get(box10_17557, NM(7), SITE(19561)), 0); }) || ({ double t29758 = (num(sunX_17553) - (R4_17560 * 1.2)); less(Value(t29758), add(get(box10_17557, NM(7), SITE(19562)), w_17556), 1); })) || less(Value((Y_17559 + (R4_17560 * 1.2))), get(box10_17557, NM(8), SITE(19563)), 0))) {
return undefined;
}
Value g_17561 = ({ const Value t29759 = c2_17548; ({ const Value t29760[] = {sunX_17553, Value(Y_17559), Value((R4_17560 * 0.62)), sunX_17553, Value(Y_17559), Value((R4_17560 * 1.3))}; invoke(t29759, NM(42), SITE(19564), t29760, uint32_t(6)); }); }); Value q2_17562 = ({ const Value t29761 = K_17546; ({ const Value t29762[] = {({ const Value t29763 = L3_17550; ({ const Value t29764[] = {Value(0.0), Value(25.0)}; invoke(t29763, NM(336), SITE(19565), t29764, uint32_t(2)); }); }), listed({Value(240.0), Value(238.0), Value(230.0)}), Value(0.62)}; invoke(t29761, NM(249), SITE(19566), t29762, uint32_t(3)); }); });
for (Walk t29765(listed({listed({Value(0.0), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.0)}), listed({Value(0.45), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.09)}), listed({Value(0.53), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.07)}), listed({Value(0.565), ({ const Value t29767 = K_17546; ({ const Value t29768[] = {q2_17562, listed({Value(226.0), Value(160.0), Value(130.0)}), Value(0.45)}; invoke(t29767, NM(249), SITE(19567), t29768, uint32_t(3)); }); }), Value(0.2)}), listed({Value(0.61), q2_17562, Value(0.24)}), listed({Value(0.68), q2_17562, Value(0.11)}), listed({Value(1.0), q2_17562, Value(0.0)})})); t29765.next();) { const Value t29766 = listOf(t29765.now()); Value u_17563 = element(t29766, 0.0); Value col_17564 = element(t29766, 1.0); Value v_17565 = element(t29766, 2.0);
(void)({ const Value t29769 = g_17561; ({ const Value t29770[] = {u_17563, ({ const Value t29771[] = {col_17564, Value((num(v_17565) * on13_17558))}; call(css12_17549, undefined, t29771, uint32_t(2)); })}; invoke(t29769, NM(43), SITE(19568), t29770, uint32_t(2)); }); });
}
(void)({ const Value t29772 = g_17561; set(c2_17548, NM(25), t29772, SITE(19569)); t29772; });
(void)({ const Value t29773 = c2_17548; invoke(t29773, NM(174), SITE(19570), nullptr, uint32_t(0)); });
(void)({ const Value t29774 = c2_17548; ({ const Value t29775[] = {sunX_17553, Value(Y_17559), Value((R4_17560 * 1.3)), Value(0.0), Value(G.TAU26_1596)}; invoke(t29774, NM(190), SITE(19571), t29775, uint32_t(5)); }); });
(void)({ const Value t29776 = c2_17548; ({ const Value t29777[] = {sunX_17553, Value(Y_17559), Value((R4_17560 * 0.62)), Value(G.TAU26_1596), Value(0.0), Value(true)}; invoke(t29776, NM(190), SITE(19572), t29777, uint32_t(6)); }); });
(void)({ const Value t29778 = c2_17548; invoke(t29778, NM(176), SITE(19573), nullptr, uint32_t(0)); });
return undefined;
}
// function 53955
Value w1825(const Call& c) { (void)c;     const Value t30322 = listOf(c[0]); Value a2_17845 = element(t30322, 0.0); Value b_17846 = element(t30322, 1.0); 
return listed({Value((num(a2_17845) * 1.04)), Value((num(b_17846) * 1.04))});
}
// col 54968
Value f1893(Value q2_18336, Value K_18308) { Globals& G = *now_; 
return ({ const Value t31326[] = {K_18308, q2_18336}; call(G.tarCol_1798, undefined, t31326, uint32_t(2)); });
}
// max12 55234
double f1934(Value k_18613, Value M7_18522, Value Q4_18521) { 
double n3_18614 = 0.0;
{ double i_18615 = 0.0;
for (; less(Value(i_18615), M7_18522, 2); (void)(i_18615 = (i_18615 + 8.0))) {
(void)(n3_18614 = ({ double t31708 = n3_18614; Jmax(t31708, num(element(element(Q4_18521, i_18615), k_18613))); }));
} }
return std::ceil((n3_18614 - 0.02));
}
// crossings 55394
Value f1987(Value K_18741, Value R4_18742, Value col_18743) { Globals& G = *now_; 
const Value t31829 = K_18741; needObject(t31829); Value c2_18744 = get(t31829, NM(154), SITE(20822)); Value PX_18745 = get(t31829, NM(311), SITE(20823)); Value PY_18746 = get(t31829, NM(312), SITE(20824)); Value world_18747 = get(t31829, NM(144), SITE(20825)); Value css12_18748 = get(t31829, NM(248), SITE(20826)); Value near13_18749 = get(t31829, NM(212), SITE(20827)); Value smear_18750 = get(t31829, NM(387), SITE(20828)); Value H6_18751 = get(world_18747, NM(40), SITE(20829));
for (Walk t31830(near13_18749); t31830.next();) { Value i_18757 = t31830.now();
{
if (((!equal(get(i_18757, NM(56), SITE(20830)), TX(219)) || ({ Value t31831 = get(i_18757, NM(77), SITE(20831)); less(t31831, Value((num(get(R4_18742, NM(142), SITE(20832))) - 14.0)), 0); })) || ({ Value t31832 = get(i_18757, NM(77), SITE(20833)); less(t31832, add(get(R4_18742, NM(143), SITE(20834)), Value(14.0)), 1); }))) {
continue;
}
Value q2_18758 = ({ const Value t31833 = world_18747; ({ const Value t31834[] = {get(i_18757, NM(77), SITE(20835))}; invoke(t31833, NM(141), SITE(20836), t31834, uint32_t(1)); }); }); Value a2_18759 = ({ const Value t31835[] = {q2_18758}; call(G.nearOf_242, undefined, t31835, uint32_t(1)); }); Value b_18760 = ({ const Value t31836[] = {q2_18758}; call(G.farOf_243, undefined, t31836, uint32_t(1)); }); double m3_18761 = ({ double t31839 = ({ double t31838 = G.OURS_233; (t31838 + ({ double t31837 = G.LANE_232; (t31837 * (num(get(q2_18758, NM(140), SITE(20837))) - 0.5)); })); }); (t31839 + (num(get(q2_18758, NM(1331), SITE(20838))) / 2.0)); });
(void)({ const Value t31840 = c2_18744; invoke(t31840, NM(174), SITE(20839), nullptr, uint32_t(0)); });
(void)({ double t31841 = (num(get(i_18757, NM(77), SITE(20840))) - 3.4); Value t31842 = add(get(i_18757, NM(77), SITE(20841)), Value(3.4)); double t31843 = (num(b_18760) - 0.1); f1988(Value(t31841), t31842, Value(t31843), add(b_18760, Value(5.0)), c2_18744, PX_18745, PY_18746, H6_18751); });
(void)({ const Value t31845 = ({ const Value t31844[] = {get(R4_18742, NM(1328), SITE(20842))}; call(css12_18748, undefined, t31844, uint32_t(1)); }); set(c2_18744, NM(25), t31845, SITE(20843)); t31845; });
(void)({ const Value t31846 = c2_18744; invoke(t31846, NM(176), SITE(20844), nullptr, uint32_t(0)); });
(void)({ const Value t31847 = c2_18744; invoke(t31847, NM(174), SITE(20845), nullptr, uint32_t(0)); });
{ Value z_18762 = add(a2_18759, Value(0.5));
for (; ({ Value t31849 = z_18762; less(t31849, Value((num(b_18760) - 0.4)), 0); }); (void)(z_18762 = add(z_18762, Value(1.0)))) {
{
(void)({ double t31852 = ({ double t31850 = (num(get(i_18757, NM(77), SITE(20846))) - 7.0); (t31850 - (num(smear_18750) * 0.2)); }); double t31853 = ({ double t31851 = (num(get(i_18757, NM(77), SITE(20847))) - 4.2); (t31851 + (num(smear_18750) * 0.2)); }); Value t31854 = z_18762; f1988(Value(t31852), Value(t31853), t31854, add(z_18762, Value(0.5)), c2_18744, PX_18745, PY_18746, H6_18751); });
(void)({ double t31857 = ({ Value t31855 = add(get(i_18757, NM(77), SITE(20848)), Value(4.2)); (num(t31855) - (num(smear_18750) * 0.2)); }); Value t31858 = ({ Value t31856 = add(get(i_18757, NM(77), SITE(20849)), Value(7.0)); add(t31856, Value((num(smear_18750) * 0.2))); }); Value t31859 = z_18762; f1988(Value(t31857), t31858, t31859, add(z_18762, Value(0.5)), c2_18744, PX_18745, PY_18746, H6_18751); });
}
} }
(void)({ double t31860 = (num(get(i_18757, NM(77), SITE(20850))) - 8.6); double t31861 = (num(get(i_18757, NM(77), SITE(20851))) - 8.1); f1988(Value(t31860), Value(t31861), add(a2_18759, Value(0.3)), Value((m3_18761 - 0.2)), c2_18744, PX_18745, PY_18746, H6_18751); });
(void)({ Value t31862 = add(get(i_18757, NM(77), SITE(20852)), Value(8.1)); Value t31863 = add(get(i_18757, NM(77), SITE(20853)), Value(8.6)); f1988(t31862, t31863, Value((m3_18761 + 0.2)), Value((num(b_18760) - 0.3)), c2_18744, PX_18745, PY_18746, H6_18751); });
(void)({ const Value t31865 = ({ const Value t31864[] = {col_18743, Value((0.8 / (1.0 + (num(smear_18750) * 0.3))))}; call(css12_18748, undefined, t31864, uint32_t(2)); }); set(c2_18744, NM(25), t31865, SITE(20854)); t31865; });
(void)({ const Value t31866 = c2_18744; invoke(t31866, NM(176), SITE(20855), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// edge6 57567
Value f2050(double dir_19783, Value own__19778, Box* s2_19405, double wide4_19777) { 
double q2_19784 = 0.0;
{ double i_19787 = 1.0;
for (; (i_19787 <= 8.0); (i_19787 = (i_19787 + 1.0))) {
if (({ Value t34677 = ({ const Value t34675[] = {add(s2_19405->v, Value((((dir_19783 * wide4_19777) * i_19787) / 8.0)))}; call(own__19778, undefined, t34675, uint32_t(1)); }); !equal(t34677, ({ const Value t34676[] = {s2_19405->v}; call(own__19778, undefined, t34676, uint32_t(1)); })); })) {
{
(void)(q2_19784 = i_19787);
break;
}
}
} }
if (!truthy(q2_19784)) {
return null;
}
double lo_19785 = ((wide4_19777 * (q2_19784 - 1.0)) / 8.0); double hi_19786 = ((wide4_19777 * q2_19784) / 8.0);
{ double i_19788 = 0.0;
for (; (i_19788 < 9.0); (i_19788 = (i_19788 + 1.0))) {
{
double m3_19789 = (({ double t34679 = lo_19785; (t34679 + hi_19786); }) / 2.0);
if (({ Value t34682 = ({ const Value t34680[] = {add(s2_19405->v, Value((dir_19783 * m3_19789)))}; call(own__19778, undefined, t34680, uint32_t(1)); }); !equal(t34682, ({ const Value t34681[] = {s2_19405->v}; call(own__19778, undefined, t34681, uint32_t(1)); })); })) { (void)(hi_19786 = m3_19789);
 } else { (void)(lo_19785 = m3_19789);
 }
}
} }
return add(s2_19405->v, Value((dir_19783 * hi_19786)));
}
// function 58531
Value w2110(const Call& c) { (void)c;   const Value FRONT3_19525 = c.fn->held_()[0]; const double mid5_20241 = num(c.fn->held_()[1]); Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_20239 = c.fn->held_()[3]; Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_19384 = c.fn->held_()[6]; Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value q2_20270 = c[0]; 
return (truthy(({ const bool t35741 = less(q2_20270, Value(0.0), 3); !t35741 ? Value(t35741) : f2106(q2_20270, FRONT3_19525); })) ? f2109(q2_20270, mid5_20241, land2_19400, b_20239, PX_19418, PY_19419, world_19384, FRONT3_19525, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412) : null);
}
// function 58587
Value w2116(const Call& c) { (void)c;   const Value l_20260 = c.fn->held_()[0];  Value v2_20299 = c[0]; Value i_20300 = c[1]; 
return Value(({ double t35759 = (2.0 * num(v2_20299)); (t35759 - num(element(element(l_20260, 2.0), i_20300))); }));
}
// dim15 58648
Value f2125(Value o_20355, Box* tone3_19482, Value z_20323, Box* L3_19439, Box* ground5_19475, Box* airy2_19480, Value st4_19385, Box* here3_19410) { Globals& G = *now_; 
return ({ const Value t35902[] = {({ const Value t35903[] = {f2339(z_20323, ({ const Value t35904 = L3_19439->v; ({ const Value t35905[] = {o_20355}; invoke(t35904, NM(282), SITE(23119), t35905, uint32_t(1)); }); }), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410), get(L3_19439->v, NM(78), SITE(23120)), Value((0.2 + (0.5 * (1.0 - num(get(L3_19439->v, NM(278), SITE(23121)))))))}; call(G.mixc2_1814, undefined, t35903, uint32_t(3)); })}; call(G.css2_1813, undefined, t35902, uint32_t(1)); });
}
// stroll2 59887
Value f2201(Value q2_20971, Value reach7_20972, Value speed_20973, Value look7_20974, Value pet2_20975, Value friend_20976, Box* time_19397, Box* folk3_19593, Box* animal_19595, Box* note2_19487, Box* c2_19382, Box* PX_19418, Value box10_19383, Box* right_19417, Box* WX_19440, Box* f3_19403, Box* dz_19395, Box* PY_19419, Value world_19384, Box* land2_19400, Box* tone3_19482, Box* L3_19439, Box* line8_19478, Box* airy2_19480, Box* carX_19413, Box* s2_19405, Value st4_19385, Box* keep4_19493, Box* big3_19486, Box* turn5_19399, Box* sunX_19424, Box* view10_19420, Box* along3_19600, Box* inTunnel_19499, Box* v_19392, Box* vel_19391, Box* k_19402, Box* H0_19412, Box* yh_19415, Box* bot_19416, Box* X02_19517, Box* X12_19518, Box* pale2_19477, Box* white2_19433, Box* here3_19410, Box* here__19437, Box* sky2_19421, Box* lamps3_19452, Box* lampK_19449, Box* glare_19456, Box* thick_19458, Box* win3_19461, Box* hour_19457, Box* dew_19485, Box* doy_19428, Box* sunEl_19422, Box* bare6_19430, Box* autumn2_19429, Box* snow2_19431, Box* ra_19434, Box* rb_19435, Box* rt_19436, Box* RG_19396, Box* now4_19464, Box* own9_19390, Box* len2_19401, Box* water5_19498, Box* seaNow_19507, Box* FARS2_19512, Box* motor_19513, Box* across3_19558, Box* frost_19472, Box* dry6_19473, Box* ground5_19475, Box* rock3_19476, Box* smear_19483, Box* ride6_19637, Box* veh_19639, Box* lives_19589, Box* herd_19597, Box* stroll2_19594, Box* looks_19592, Box* dust2_19598, Box* blinkOn_19599, Box* headlamp_19641, Box* near13_19526, Box* clearOf_19533, Box* kit__19489) { 
double T6_20977 = ((num(reach7_20972) * 2.0) / num(speed_20973)); double u_20978 = Jmod(num(({ double t37772 = (num(time_19397->v) / T6_20977); add(Value(t37772), ({ const Value t37770 = q2_20971; ({ const Value t37771[] = {Value(1.0)}; invoke(t37770, NM(152), SITE(24225), t37771, uint32_t(1)); }); })); })), 2.0); double go4_20979 = ((u_20978 < 1.0) ? u_20978 : (2.0 - u_20978)); double dir_20980 = ((u_20978 < 1.0) ? 1.0 : (-1.0)); Value X13_20981 = ({ Value t37773 = get(q2_20971, NM(77), SITE(24226)); add(t37773, Value((((go4_20979 - 0.5) * 2.0) * num(reach7_20972)))); }); double walk6_20982 = ({ double t37774 = ((((go4_20979 * num(reach7_20972)) * 2.0) / 0.72) * M_PI); (t37774 * (truthy(get(look7_20974, NM(158), SITE(24228))) ? (1.0 / num(get(look7_20974, NM(158), SITE(24227)))) : 1.0)); });
(void)({ Value t37776 = get(q2_20971, NM(133), SITE(24229)); f2199(X13_20981, t37776, ({ Obj* t37775 = object(5); copyInto(t37775, look7_20974); t37775->put(NM(136), Value(walk6_20982)); t37775->put(NM(139), Value(dir_20980)); t37775->put(NM(948), pet2_20975); t37775->put(NM(49), add(Value(700000.0), get(q2_20971, NM(135), SITE(24230)))); Value{t37775}; }), note2_19487, c2_19382, PX_19418, box10_19383, right_19417, WX_19440, f3_19403, dz_19395, PY_19419, world_19384, land2_19400, tone3_19482, L3_19439, line8_19478, airy2_19480, time_19397, carX_19413, s2_19405, st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, v_19392, vel_19391, k_19402, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, pale2_19477, white2_19433, here3_19410, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); });
if (truthy(friend_20976)) {
(void)({ double t37778 = (num(X13_20981) - (dir_20980 * 1.1)); Value t37779 = get(q2_20971, NM(133), SITE(24231)); f2199(Value(t37778), t37779, ({ Obj* t37777 = object(5); copyInto(t37777, friend_20976); t37777->put(NM(136), Value((walk6_20982 + 1.0))); t37777->put(NM(139), Value(dir_20980)); t37777->put(NM(158), Value(0.97)); t37777->put(NM(49), add(Value(800000.0), get(q2_20971, NM(135), SITE(24232)))); Value{t37777}; }), note2_19487, c2_19382, PX_19418, box10_19383, right_19417, WX_19440, f3_19403, dz_19395, PY_19419, world_19384, land2_19400, tone3_19482, L3_19439, line8_19478, airy2_19480, time_19397, carX_19413, s2_19405, st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, v_19392, vel_19391, k_19402, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, pale2_19477, white2_19433, here3_19410, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); });
}
if (truthy(pet2_20975)) {
(void)({ Value t37783 = add(X13_20981, Value((dir_20980 * 1.5))); Value t37784 = get(q2_20971, NM(133), SITE(24233)); f2202(pet2_20975, t37783, t37784, made(SHAPE(425), {Value(dir_20980), Value((walk6_20982 * 1.8)), ({ Value t37782 = listed({TX(1867), TX(1868), TX(1869)}); element(t37782, double(i32((num(({ const Value t37780 = q2_20971; ({ const Value t37781[] = {Value(6.0)}; invoke(t37780, NM(152), SITE(24234), t37781, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value((num(time_19397->v) * 5.0))}), note2_19487, c2_19382, PX_19418, box10_19383, right_19417, f3_19403, dz_19395, PY_19419, world_19384, land2_19400, tone3_19482, L3_19439, airy2_19480, time_19397, line8_19478, WX_19440, here3_19410, carX_19413, s2_19405, yh_19415, H0_19412, st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, v_19392, vel_19391, k_19402, bot_19416, X02_19517, X12_19518, pale2_19477, white2_19433, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); });
}
return undefined;
}
Value w2201(const Call& c) { (void)c; Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* folk3_19593 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* animal_19595 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_19487 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_19383 = c.fn->held_()[6]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* WX_19440 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19384 = c.fn->held_()[12]; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value st4_19385 = c.fn->held_()[20]; Box* keep4_19493 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big3_19486 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn5_19399 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_19499 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_19392 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_19391 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_19402 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__19437 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sky2_19421 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* thick_19458 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* hour_19457 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_19485 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_19431 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_19434 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_19435 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_19436 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_19464 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len2_19401 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_19498 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_19512 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_19513 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across3_19558 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_19473 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* rock3_19476 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ride6_19637 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* veh_19639 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_19589 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_19597 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_19594 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_19592 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_19598 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_19599 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_19641 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_19533 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__19489 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2201(c[0], c[1], c[2], c[3], c[4], c[5], time_19397, folk3_19593, animal_19595, note2_19487, c2_19382, PX_19418, box10_19383, right_19417, WX_19440, f3_19403, dz_19395, PY_19419, world_19384, land2_19400, tone3_19482, L3_19439, line8_19478, airy2_19480, carX_19413, s2_19405, st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, v_19392, vel_19391, k_19402, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, pale2_19477, white2_19433, here3_19410, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, lives_19589, herd_19597, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489)); }
// jag 59947
double f2212(Value X_21065, double e_21066, Value world_19384) { Globals& G = *now_; if (missing(e_21066)) e_21066 = 0.0; 
return ({ double t38093 = (0.55 * num(({ const Value t38091[] = {get(world_19384, NM(131), SITE(24417)), Value((985.0 + e_21066)), Value((num(X_21065) / 7.0))}; call(G.noise_229, undefined, t38091, uint32_t(3)); }))); (t38093 + (0.3 * num(({ const Value t38092[] = {get(world_19384, NM(131), SITE(24418)), Value((990.0 + e_21066)), Value((num(X_21065) / 2.3))}; call(G.noise_229, undefined, t38092, uint32_t(3)); })))); });
}
// mountain 60451
Value f2248(Value t_21240, Value world_19384, Box* X02_19517, Box* X12_19518, Box* L3_19439, Box* c2_19382, Box* PX_19418, Box* bot_19416, Box* ground5_19475, Box* PY_19419, Box* s2_19405, Box* pale2_19477, Box* v_19392, Box* smear_19483, Box* k_19402, Box* carX_19413, Box* f3_19403, Box* dz_19395, Box* yh_19415, Box* H0_19412, Box* now4_19464, Box* RG_19396, Box* ra_19434, Box* rb_19435, Box* rt_19436, Box* doy_19428) { Globals& G = *now_; 
double TZ2_21241 = 29.0;
Value a2_21242 = get(t_21240, NM(77), SITE(24593)); Value b_21243 = get(t_21240, NM(75), SITE(24594)); double xa_21245 = Jmax(num(X02_19517->v), (num(a2_21242) - 8.0)); double xb_21246 = Jmin(num(X12_19518->v), num(add(b_21243, Value(8.0))));
if ((xb_21246 <= xa_21245)) {
return undefined;
}
double n3_21247 = Jmax(2.0, std::ceil(((xb_21246 - xa_21245) / 2.5)));
Value top3_21248 = f2247(t_21240, X02_19517, X12_19518, PX_19418, PY_19419, world_19384, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412); Value stone3_21249 = ({ const Value t38424[] = {({ const Value t38425 = L3_19439->v; ({ const Value t38426[] = {f2332(TX(1811), now4_19464, RG_19396, ra_19434, rb_19435, rt_19436, doy_19428)}; invoke(t38425, NM(282), SITE(24595), t38426, uint32_t(1)); }); }), G.BLACK7_1892, Value(0.62)}; call(G.mixc2_1814, undefined, t38424, uint32_t(3)); }); Value rock4_21250 = ({ const Value t38427[] = {stone3_21249}; call(G.css2_1813, undefined, t38427, uint32_t(1)); });
(void)({ const Value t38428 = c2_19382->v; invoke(t38428, NM(174), SITE(24596), nullptr, uint32_t(0)); });
(void)({ const Value t38429 = top3_21248; ({ const Value t38430[] = {Value(function(w2250, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19382), 0)}, 2))}; invoke(t38429, NM(21), SITE(24597), t38430, uint32_t(1)); }); });
(void)({ const Value t38431 = c2_19382->v; ({ const Value t38432[] = {f2318(Value(xb_21246), Value(TZ2_21241), carX_19413, s2_19405, f3_19403, dz_19395), add(bot_19416->v, Value(2.0))}; invoke(t38431, NM(180), SITE(24598), t38432, uint32_t(2)); }); });
(void)({ const Value t38433 = c2_19382->v; ({ const Value t38434[] = {f2318(Value(xa_21245), Value(TZ2_21241), carX_19413, s2_19405, f3_19403, dz_19395), add(bot_19416->v, Value(2.0))}; invoke(t38433, NM(180), SITE(24599), t38434, uint32_t(2)); }); });
(void)({ const Value t38435 = c2_19382->v; invoke(t38435, NM(179), SITE(24600), nullptr, uint32_t(0)); });
(void)({ const Value t38436 = rock4_21250; set(c2_19382->v, NM(25), t38436, SITE(24601)); t38436; });
(void)({ const Value t38437[] = {Value(function(w2251, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19382), 0)}, 2))}; call(G.row_465, undefined, t38437, uint32_t(1)); });
(void)({ Value t38441 = c2_19382->v; ({ const Value t38440 = ({ const Value t38438[] = {({ const Value t38439[] = {stone3_21249, ground5_19475->v, Value(0.35)}; call(G.mixc2_1814, undefined, t38439, uint32_t(3)); }), Value(0.5)}; call(G.css2_1813, undefined, t38438, uint32_t(2)); }); set(t38441, NM(173), t38440, SITE(24602)); t38440; }); });
(void)({ const double t38442 = 1.2; set(c2_19382->v, NM(177), Value(t38442), SITE(24603)); t38442; });
(void)({ const Value t38443 = c2_19382->v; invoke(t38443, NM(174), SITE(24604), nullptr, uint32_t(0)); });
(void)({ const Value t38444 = top3_21248; ({ const Value t38445[] = {Value(function(w2252, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19382), 0)}, 2))}; invoke(t38444, NM(21), SITE(24605), t38445, uint32_t(1)); }); });
(void)({ const Value t38446 = c2_19382->v; invoke(t38446, NM(178), SITE(24606), nullptr, uint32_t(0)); });
(void)({ const Value t38447 = c2_19382->v; invoke(t38447, NM(31), SITE(24607), nullptr, uint32_t(0)); });
(void)({ const Value t38448 = c2_19382->v; invoke(t38448, NM(174), SITE(24608), nullptr, uint32_t(0)); });
(void)({ const Value t38449 = top3_21248; ({ const Value t38450[] = {Value(function(w2253, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19382), 0)}, 2))}; invoke(t38449, NM(21), SITE(24609), t38450, uint32_t(1)); }); });
(void)({ const Value t38451 = c2_19382->v; ({ const Value t38452[] = {f2318(Value(xb_21246), Value(TZ2_21241), carX_19413, s2_19405, f3_19403, dz_19395), add(bot_19416->v, Value(2.0))}; invoke(t38451, NM(180), SITE(24610), t38452, uint32_t(2)); }); });
(void)({ const Value t38453 = c2_19382->v; ({ const Value t38454[] = {f2318(Value(xa_21245), Value(TZ2_21241), carX_19413, s2_19405, f3_19403, dz_19395), add(bot_19416->v, Value(2.0))}; invoke(t38453, NM(180), SITE(24611), t38454, uint32_t(2)); }); });
(void)({ const Value t38455 = c2_19382->v; invoke(t38455, NM(179), SITE(24612), nullptr, uint32_t(0)); });
(void)({ const Value t38456 = c2_19382->v; invoke(t38456, NM(305), SITE(24613), nullptr, uint32_t(0)); });

double y02_21253 = (std::floor(((({ double t38457 = (num(f2249(s2_19405->v, world_19384)) - 4.0); (t38457 - f2255(s2_19405->v, world_19384, a2_21242)); }) + 7.0) / 1.15)) - 1.0);
(void)({ const Value t38458 = c2_19382->v; invoke(t38458, NM(174), SITE(24614), nullptr, uint32_t(0)); });
{ double y_21271 = (y02_21253 - 1.0);
for (; (y_21271 < (y02_21253 + 22.0)); (y_21271 = (y_21271 + 1.0))) {
{
if (less(({ const Value t38460[] = {get(world_19384, NM(131), SITE(24615)), Value(688.0), Value(y_21271)}; call(G.hash_228, undefined, t38460, uint32_t(3)); }), Value(0.4), 0)) {
continue;
}
{ double i_21272 = 0.0;
for (; (i_21272 <= n3_21247); (i_21272 = (i_21272 + 1.0))) {
{
double X_21273 = (xa_21245 + (((xb_21246 - xa_21245) * i_21272) / n3_21247));
(void)({ const Value t38462 = c2_19382->v; const Value t38463 = element(t38462, (truthy(i_21272) ? TX(106) : TX(107))); ({ const Value t38464[] = {f2318(Value(X_21273), Value(TZ2_21241), carX_19413, s2_19405, f3_19403, dz_19395), Value(f2254(y_21271, X_21273, PY_19419, world_19384, TZ2_21241, a2_21242, yh_19415, H0_19412, f3_19403, dz_19395))}; call(t38463, t38462, t38464, uint32_t(2)); }); });
}
} }
{ double i_21274 = n3_21247;
for (; (i_21274 >= 0.0); (i_21274 = (i_21274 - 1.0))) {
{
double X_21275 = (xa_21245 + (((xb_21246 - xa_21245) * i_21274) / n3_21247));
(void)({ const Value t38466 = c2_19382->v; ({ const Value t38467[] = {f2318(Value(X_21275), Value(TZ2_21241), carX_19413, s2_19405, f3_19403, dz_19395), Value(f2254(({ double t38469 = (y_21271 + 0.35); (t38469 + (0.6 * num(({ const Value t38468[] = {get(world_19384, NM(131), SITE(24616)), Value(689.0), Value(y_21271)}; call(G.hash_228, undefined, t38468, uint32_t(3)); })))); }), X_21275, PY_19419, world_19384, TZ2_21241, a2_21242, yh_19415, H0_19412, f3_19403, dz_19395))}; invoke(t38466, NM(180), SITE(24617), t38467, uint32_t(2)); }); });
}
} }
(void)({ const Value t38470 = c2_19382->v; invoke(t38470, NM(179), SITE(24618), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t38474 = c2_19382->v; ({ const Value t38473 = ({ const Value t38471[] = {({ const Value t38472[] = {stone3_21249, pale2_19477->v, Value(0.17)}; call(G.mixc2_1814, undefined, t38472, uint32_t(3)); }), Value(0.8)}; call(G.css2_1813, undefined, t38471, uint32_t(2)); }); set(t38474, NM(25), t38473, SITE(24619)); t38473; }); });
(void)({ const Value t38475 = c2_19382->v; invoke(t38475, NM(176), SITE(24620), nullptr, uint32_t(0)); });
(void)({ Value t38480 = c2_19382->v; ({ const Value t38479 = ({ const Value t38476[] = {({ const Value t38477[] = {get(L3_19439->v, NM(48), SITE(24621)), listed({Value(60.0), Value(72.0), Value(80.0)}), Value(0.5)}; call(G.mixc2_1814, undefined, t38477, uint32_t(3)); }), Value((0.28 * (1.0 - (0.5 * num(({ const Value t38478[] = {Value((num(v_19392->v) / 90.0))}; call(G.clamp4_224, undefined, t38478, uint32_t(1)); }))))))}; call(G.css2_1813, undefined, t38476, uint32_t(2)); }); set(t38480, NM(173), t38479, SITE(24622)); t38479; }); });
(void)({ const double t38481 = 0.7; set(c2_19382->v, NM(177), Value(t38481), SITE(24623)); t38481; });
(void)({ const Value t38482 = c2_19382->v; invoke(t38482, NM(174), SITE(24624), nullptr, uint32_t(0)); });
{ double y_21276 = (-3.0);
for (; (y_21276 < 8.0); (y_21276 = (y_21276 + 1.0))) {
{
bool pen7_21277 = false;
{ double i_21278 = 0.0;
for (; (i_21278 <= n3_21247); (i_21278 = (i_21278 + 1.0))) {
{
double X_21279 = (xa_21245 + (((xb_21246 - xa_21245) * i_21278) / n3_21247)); Value H6_21280 = ({ Value t38488 = ({ Value t38487 = ({ Value t38485 = add(f2249(s2_19405->v, world_19384), Value(9.0)); add(t38485, Value((y_21276 * 4.6))); }); add(t38487, Value((3.4 * num(({ const Value t38486[] = {get(world_19384, NM(131), SITE(24625)), Value((680.0 + y_21276)), Value((X_21279 / 46.0))}; call(G.noise_229, undefined, t38486, uint32_t(3)); }))))); }); add(t38488, Value((0.06 * (X_21279 - num(s2_19405->v))))); });
if (less(({ const Value t38489[] = {get(world_19384, NM(131), SITE(24626)), Value((690.0 + y_21276)), Value((X_21279 / 26.0))}; call(G.noise_229, undefined, t38489, uint32_t(3)); }), Value((-0.25)), 0)) {
{
(void)(pen7_21277 = false);
continue;
}
}
Value p_21281 = listed({f2318(Value(X_21279), Value(TZ2_21241), carX_19413, s2_19405, f3_19403, dz_19395), Value(f2319(H6_21280, Value(TZ2_21241), yh_19415, H0_19412, f3_19403, dz_19395))});
if (pen7_21277) { (void)({ const Value t38490 = c2_19382->v; ({ Arr* t38491 = array(1); spread(t38491, p_21281); const Value t38491r = invoke(t38490, NM(180), SITE(24627), t38491->a, uint32_t(t38491->n)); keep(t38491); t38491r; }); });
 } else { (void)({ const Value t38492 = c2_19382->v; ({ Arr* t38493 = array(1); spread(t38493, p_21281); const Value t38493r = invoke(t38492, NM(181), SITE(24628), t38493->a, uint32_t(t38493->n)); keep(t38493); t38493r; }); });
 }
(void)(pen7_21277 = true);
}
} }
}
} }
(void)({ const Value t38494 = c2_19382->v; invoke(t38494, NM(178), SITE(24629), nullptr, uint32_t(0)); });
(void)({ const Value t38495 = c2_19382->v; invoke(t38495, NM(38), SITE(24630), nullptr, uint32_t(0)); });
double ia_21254 = Jmax(num(a2_21242), num(X02_19517->v)); double ib_21255 = Jmin(num(b_21243), num(X12_19518->v));
if ((ib_21255 <= ia_21254)) {
return undefined;
}
double q2_21256 = Jmax(2.0, std::ceil(((ib_21255 - ia_21254) / 4.0))); double roof5_21257 = 6.2;
(void)({ const Value t38496 = c2_19382->v; invoke(t38496, NM(174), SITE(24631), nullptr, uint32_t(0)); });
{ double i_21282 = 0.0;
for (; (i_21282 <= q2_21256); (i_21282 = (i_21282 + 1.0))) {
{
double X_21283 = (ia_21254 + (((ib_21255 - ia_21254) * i_21282) / q2_21256));
(void)({ const Value t38498 = c2_19382->v; ({ const Value t38499[] = {f2318(Value(X_21283), Value(TZ2_21241), carX_19413, s2_19405, f3_19403, dz_19395), Value(f2319(add(({ const Value t38500 = world_19384; ({ const Value t38501[] = {Value(X_21283)}; invoke(t38500, NM(40), SITE(24632), t38501, uint32_t(1)); }); }), Value(roof5_21257)), Value(TZ2_21241), yh_19415, H0_19412, f3_19403, dz_19395))}; invoke(t38498, NM(180), SITE(24633), t38499, uint32_t(2)); }); });
}
} }
{ double i_21284 = q2_21256;
for (; (i_21284 >= 0.0); (i_21284 = (i_21284 - 1.0))) {
{
double X_21285 = (ia_21254 + (((ib_21255 - ia_21254) * i_21284) / q2_21256));
(void)({ const Value t38503 = c2_19382->v; ({ const Value t38504[] = {f2318(Value(X_21285), Value(TZ2_21241), carX_19413, s2_19405, f3_19403, dz_19395), Value(f2319(Value((num(({ const Value t38505 = world_19384; ({ const Value t38506[] = {Value(X_21285)}; invoke(t38505, NM(40), SITE(24634), t38506, uint32_t(1)); }); })) - 0.4)), Value(TZ2_21241), yh_19415, H0_19412, f3_19403, dz_19395))}; invoke(t38503, NM(180), SITE(24635), t38504, uint32_t(2)); }); });
}
} }
(void)({ const Value t38507 = c2_19382->v; invoke(t38507, NM(179), SITE(24636), nullptr, uint32_t(0)); });
Value warm16_21258 = ((Jmod(num(get(t_21240, NM(58), SITE(24637))), 2.0) < 1.0) ? listed({Value(240.0), Value(178.0), Value(84.0)}) : listed({Value(206.0), Value(220.0), Value(224.0)}));
(void)({ Value t38511 = c2_19382->v; ({ const Value t38510 = ({ const Value t38508[] = {({ const Value t38509[] = {listed({Value(14.0), Value(17.0), Value(19.0)}), warm16_21258, Value(0.13)}; call(G.mixc2_1814, undefined, t38509, uint32_t(3)); })}; call(G.css2_1813, undefined, t38508, uint32_t(1)); }); set(t38511, NM(25), t38510, SITE(24638)); t38510; }); });
(void)({ const Value t38512 = c2_19382->v; invoke(t38512, NM(176), SITE(24639), nullptr, uint32_t(0)); });
(void)({ Value t38516 = c2_19382->v; ({ const Value t38515 = ({ const Value t38513[] = {({ const Value t38514[] = {get(L3_19439->v, NM(48), SITE(24640)), warm16_21258, Value(0.3)}; call(G.mixc2_1814, undefined, t38514, uint32_t(3)); }), Value(0.9)}; call(G.css2_1813, undefined, t38513, uint32_t(2)); }); set(t38516, NM(173), t38515, SITE(24641)); t38515; }); });
(void)({ const double t38517 = 1.0; set(c2_19382->v, NM(177), Value(t38517), SITE(24642)); t38517; });
(void)({ const Value t38518 = c2_19382->v; invoke(t38518, NM(178), SITE(24643), nullptr, uint32_t(0)); });
{
Value K_21286 = ({ const Value t38519[] = {world_19384, t_21240}; call(G.kitOf2_326, undefined, t38519, uint32_t(2)); }); double still12_21287 = (1.0 / (1.0 + Jpow((num(v_19392->v) / 22.0), 2.0)));
if (truthy(get(K_21286, NM(1049), SITE(24644)))) {
(void)f2257(0.95, 2.6, ({ const Value t38520[] = {get(K_21286, NM(1049), SITE(24645)), warm16_21258, Value(0.35)}; call(G.mixc2_1814, undefined, t38520, uint32_t(3)); }), 0.17, c2_19382, q2_21256, ia_21254, ib_21255, PX_19418, TZ2_21241, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, world_19384, yh_19415, H0_19412);
}
(void)f2257(0.0, 0.95, G.BLACK7_1892, 0.22, c2_19382, q2_21256, ia_21254, ib_21255, PX_19418, TZ2_21241, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, world_19384, yh_19415, H0_19412);
if (truthy(get(K_21286, NM(48), SITE(24646)))) {
(void)f2257(0.95, 1.12, get(K_21286, NM(48), SITE(24647)), 0.3, c2_19382, q2_21256, ia_21254, ib_21255, PX_19418, TZ2_21241, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, world_19384, yh_19415, H0_19412);
}
(void)f2257(2.58, 2.7, listed({Value(150.0), Value(154.0), Value(154.0)}), 0.16, c2_19382, q2_21256, ia_21254, ib_21255, PX_19418, TZ2_21241, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, world_19384, yh_19415, H0_19412);
{ double n4_21309 = Jmax(1.0, std::ceil(({ double t38522 = (ia_21254 - num(a2_21242)); (t38522 / num(get(K_21286, NM(308), SITE(24648)))); })));
for (; less(add(a2_21242, Value(({ double t38523 = n4_21309; (t38523 * num(get(K_21286, NM(308), SITE(24649)))); }))), Value(ib_21255), 0); (n4_21309 = (n4_21309 + 1.0))) {
{
Value X_21310 = add(a2_21242, Value(({ double t38524 = n4_21309; (t38524 * num(get(K_21286, NM(308), SITE(24650)))); })));
(void)({ Value t38525 = add(X_21310, Value(0.16)); f2258(X_21310, t38525, 0.0, Value(roof5_21257), G.BLACK7_1892, (0.55 * (0.35 + (0.65 * still12_21287))), PX_19418, TZ2_21241, smear_19483, k_19402, PY_19419, c2_19382, carX_19413, s2_19405, f3_19403, dz_19395, world_19384, yh_19415, H0_19412); });
if (truthy(double(i32(n4_21309) & i32(1.0)))) {
(void)({ double t38526 = Jmin(ib_21255, num(add(X_21310, get(K_21286, NM(308), SITE(24651))))); f2258(X_21310, Value(t38526), 0.95, Value(2.6), G.BLACK7_1892, 0.07, PX_19418, TZ2_21241, smear_19483, k_19402, PY_19419, c2_19382, carX_19413, s2_19405, f3_19403, dz_19395, world_19384, yh_19415, H0_19412); });
}
}
} }
for (Walk t38527(f28(world_19384, t_21240, (ia_21254 - 3.0), (ib_21255 + 3.0), K_21286)); t38527.next();) { Value g_21311 = t38527.now();
{
if (less(get(g_21311, NM(109), SITE(24652)), Value(0.0), 1)) {
continue;
}
Value N8_21312 = ({ const Value t38528[] = {g_21311}; call(G.niche_328, undefined, t38528, uint32_t(1)); });
if (truthy(N8_21312)) {
{
bool green4_21313 = equal(get(g_21311, NM(110), SITE(24653)), TX(53));
(void)({ double t38531 = ({ Value t38529 = get(g_21311, NM(108), SITE(24654)); (num(t38529) - num(get(N8_21312, NM(360), SITE(24655)))); }); Value t38532 = ({ Value t38530 = get(g_21311, NM(108), SITE(24656)); add(t38530, get(N8_21312, NM(360), SITE(24657))); }); Value t38533 = get(N8_21312, NM(444), SITE(24658)); f2258(Value(t38531), t38532, 0.15, t38533, (green4_21313 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(226.0), Value(218.0), Value(194.0)})), 0.92, PX_19418, TZ2_21241, smear_19483, k_19402, PY_19419, c2_19382, carX_19413, s2_19405, f3_19403, dz_19395, world_19384, yh_19415, H0_19412); });
(void)({ double t38534 = (num(get(g_21311, NM(108), SITE(24659))) - (green4_21313 ? 0.6 : 0.9)); Value t38535 = add(get(g_21311, NM(108), SITE(24660)), Value((green4_21313 ? 0.6 : 0.0))); f2258(Value(t38534), t38535, (green4_21313 ? 0.15 : 0.9), Value((green4_21313 ? 2.15 : 1.95)), (green4_21313 ? listed({Value(30.0), Value(108.0), Value(66.0)}) : get(K_21286, NM(1477), SITE(24661))), 0.95, PX_19418, TZ2_21241, smear_19483, k_19402, PY_19419, c2_19382, carX_19413, s2_19405, f3_19403, dz_19395, world_19384, yh_19415, H0_19412); });
(void)({ double t38536 = (num(get(g_21311, NM(108), SITE(24662))) - 0.8); Value t38537 = add(get(g_21311, NM(108), SITE(24663)), Value(0.8)); f2258(Value(t38536), t38537, 2.7, Value(3.3), (green4_21313 ? listed({Value(40.0), Value(160.0), Value(94.0)}) : listed({Value(236.0), Value(122.0), Value(36.0)})), 1.0, PX_19418, TZ2_21241, smear_19483, k_19402, PY_19419, c2_19382, carX_19413, s2_19405, f3_19403, dz_19395, world_19384, yh_19415, H0_19412); });
if (((still12_21287 > 0.3) && less(k_19402->v, Value(6.0), 1))) {
{
Value G17_21314 = ({ const Value t38538[] = {(green4_21313 ? get(K_21286, NM(396), SITE(24664)) : get(K_21286, NM(1478), SITE(24665)))}; call(G.strokes_331, undefined, t38538, uint32_t(1)); }); double z_21315 = (0.38 * num(k_19402->v)); double x02_21316 = ({ Value t38539 = f2318(get(g_21311, NM(108), SITE(24666)), Value(TZ2_21241), carX_19413, s2_19405, f3_19403, dz_19395); (num(t38539) - ((num(get(G17_21314, NM(4), SITE(24667))) * z_21315) / 2.0)); }); double y03_21317 = ({ double t38540 = f2319(f2256(get(g_21311, NM(108), SITE(24668)), world_19384), Value(TZ2_21241), yh_19415, H0_19412, f3_19403, dz_19395); (t38540 - (2.81 * num(k_19402->v))); });
(void)({ Value t38543 = c2_19382->v; ({ const Value t38542 = ({ const Value t38541[] = {listed({Value(240.0), Value(246.0), Value(240.0)}), Value(((still12_21287 - 0.3) / 0.7))}; call(G.css2_1813, undefined, t38541, uint32_t(2)); }); set(t38543, NM(173), t38542, SITE(24669)); t38542; }); });
(void)({ const Value t38544 = TX(706); set(c2_19382->v, NM(172), t38544, SITE(24670)); t38544; });
for (Walk t38545(get(G17_21314, NM(198), SITE(24671))); t38545.next();) { const Value t38546 = listOf(t38545.now()); Value ax2_21318 = element(t38546, 0.0); Value ay2_21319 = element(t38546, 1.0); Value bx2_21320 = element(t38546, 2.0); Value by3_21321 = element(t38546, 3.0); Value th2_21322 = element(t38546, 4.0);
{
(void)({ Value t38548 = c2_19382->v; ({ const double t38547 = Jmax(0.6, (num(th2_21322) * z_21315)); set(t38548, NM(177), Value(t38547), SITE(24672)); t38547; }); });
(void)({ const Value t38549 = c2_19382->v; invoke(t38549, NM(174), SITE(24673), nullptr, uint32_t(0)); });
(void)({ const Value t38550 = c2_19382->v; ({ const Value t38551[] = {Value((x02_21316 + (num(ax2_21318) * z_21315))), Value((y03_21317 - (num(ay2_21319) * z_21315)))}; invoke(t38550, NM(181), SITE(24674), t38551, uint32_t(2)); }); });
(void)({ const Value t38552 = c2_19382->v; ({ const Value t38553[] = {Value((x02_21316 + (num(bx2_21320) * z_21315))), Value((y03_21317 - (num(by3_21321) * z_21315)))}; invoke(t38552, NM(180), SITE(24675), t38553, uint32_t(2)); }); });
(void)({ const Value t38554 = c2_19382->v; invoke(t38554, NM(178), SITE(24676), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
{
(void)({ double t38555 = (num(get(g_21311, NM(108), SITE(24677))) - 0.5); Value t38556 = add(get(g_21311, NM(108), SITE(24678)), Value(0.5)); f2258(Value(t38555), t38556, 0.75, Value(1.75), listed({Value(186.0), Value(46.0), Value(34.0)}), 0.95, PX_19418, TZ2_21241, smear_19483, k_19402, PY_19419, c2_19382, carX_19413, s2_19405, f3_19403, dz_19395, world_19384, yh_19415, H0_19412); });
if (truthy(get(K_21286, NM(272), SITE(24679)))) {
(void)({ double t38557 = (num(get(g_21311, NM(108), SITE(24680))) - 0.12); Value t38558 = add(get(g_21311, NM(108), SITE(24681)), Value(0.12)); f2258(Value(t38557), t38558, 1.86, Value(2.06), listed({Value(255.0), Value(84.0), Value(64.0)}), 1.0, PX_19418, TZ2_21241, smear_19483, k_19402, PY_19419, c2_19382, carX_19413, s2_19405, f3_19403, dz_19395, world_19384, yh_19415, H0_19412); });
}
}
}
}
}
if (truthy(get(K_21286, NM(1479), SITE(24682)))) {
{ double n4_21323 = Jmax(1.0, std::ceil(({ double t38560 = (ia_21254 - num(a2_21242)); (t38560 / num(get(K_21286, NM(1479), SITE(24683)))); })));
for (; less(add(a2_21242, Value(({ double t38561 = n4_21323; (t38561 * num(get(K_21286, NM(1479), SITE(24684)))); }))), Value(ib_21255), 0); (n4_21323 = (n4_21323 + 1.0))) {
(void)({ Value t38564 = add(a2_21242, Value(({ double t38562 = n4_21323; (t38562 * num(get(K_21286, NM(1479), SITE(24685)))); }))); Value t38565 = add(add(a2_21242, Value(({ double t38563 = n4_21323; (t38563 * num(get(K_21286, NM(1479), SITE(24686)))); }))), Value(0.22)); f2258(t38564, t38565, 0.16, Value(0.34), listed({Value(255.0), Value(232.0), Value(180.0)}), 0.95, PX_19418, TZ2_21241, smear_19483, k_19402, PY_19419, c2_19382, carX_19413, s2_19405, f3_19403, dz_19395, world_19384, yh_19415, H0_19412); });
} }
}
if (truthy(get(K_21286, NM(1480), SITE(24687)))) {
{ double n4_21324 = Jmax(0.0, std::ceil((({ double t38567 = (ia_21254 - num(a2_21242)); (t38567 / num(get(K_21286, NM(1480), SITE(24688)))); }) - 0.5)));
for (; less(add(add(a2_21242, Value(({ double t38568 = (n4_21324 + 0.5); (t38568 * num(get(K_21286, NM(1480), SITE(24689)))); }))), Value(4.0)), Value(ib_21255), 0); (n4_21324 = (n4_21324 + 1.0))) {
{
Value X_21325 = add(a2_21242, Value(({ double t38569 = (n4_21324 + 0.5); (t38569 * num(get(K_21286, NM(1480), SITE(24690)))); })));
if (less(add(X_21325, Value(40.0)), b_21243, 1)) {
continue;
}
(void)({ Value t38570 = add(X_21325, Value(3.8)); f2258(X_21325, t38570, 4.4, Value(5.3), listed({Value(70.0), Value(74.0), Value(74.0)}), 0.9, PX_19418, TZ2_21241, smear_19483, k_19402, PY_19419, c2_19382, carX_19413, s2_19405, f3_19403, dz_19395, world_19384, yh_19415, H0_19412); });
(void)({ Value t38571 = add(X_21325, Value(0.3)); Value t38572 = add(X_21325, Value(3.5)); f2258(t38571, t38572, 5.05, Value(5.2), listed({Value(120.0), Value(124.0), Value(124.0)}), 0.5, PX_19418, TZ2_21241, smear_19483, k_19402, PY_19419, c2_19382, carX_19413, s2_19405, f3_19403, dz_19395, world_19384, yh_19415, H0_19412); });
}
} }
}
}
double calm2_21259 = (1.0 / (1.0 + Jpow((num(v_19392->v) / 14.0), 2.0))); double gap3_21260 = 12.0;
(void)({ Value t38575 = c2_19382->v; ({ const Value t38574 = ({ const Value t38573[] = {warm16_21258, Value((0.9 - (0.35 * (1.0 - calm2_21259))))}; call(G.css2_1813, undefined, t38573, uint32_t(2)); }); set(t38575, NM(25), t38574, SITE(24691)); t38574; }); });
(void)({ Value t38578 = c2_19382->v; ({ const Value t38577 = ({ const Value t38576[] = {warm16_21258, Value(((0.16 * calm2_21259) + 0.02))}; call(G.css2_1813, undefined, t38576, uint32_t(2)); }); set(t38578, NM(173), t38577, SITE(24692)); t38577; }); });
{ double X_21326 = (std::ceil((ia_21254 / gap3_21260)) * gap3_21260);
for (; (X_21326 < ib_21255); (void)(X_21326 = (X_21326 + gap3_21260))) {
{
Value x_21327 = f2318(Value(X_21326), Value(TZ2_21241), carX_19413, s2_19405, f3_19403, dz_19395); double y_21328 = f2319(Value((num(add(({ const Value t38580 = world_19384; ({ const Value t38581[] = {Value(X_21326)}; invoke(t38580, NM(40), SITE(24693), t38581, uint32_t(1)); }); }), Value(roof5_21257))) - 0.7)), Value(TZ2_21241), yh_19415, H0_19412, f3_19403, dz_19395); double W9_21329 = ({ double t38583 = (gap3_21260 * num(k_19402->v)); Jmin(t38583, ({ double t38582 = ((2.2 * num(k_19402->v)) * 0.5); (t38582 + ((num(smear_19483->v) * num(k_19402->v)) * 2.2)); })); });
(void)({ Value t38585 = c2_19382->v; ({ const double t38584 = (1.0 / (1.0 + ((W9_21329 / ((9.0 * num(k_19402->v)) / 6.0)) * 0.35))); set(t38585, NM(45), Value(t38584), SITE(24694)); t38584; }); });
(void)({ const Value t38586 = c2_19382->v; ({ const Value t38587[] = {Value((num(x_21327) - (W9_21329 / 2.0))), Value(y_21328), Value(W9_21329), Value(1.4)}; invoke(t38586, NM(44), SITE(24695), t38587, uint32_t(4)); }); });
(void)({ const double t38588 = calm2_21259; set(c2_19382->v, NM(45), Value(t38588), SITE(24696)); t38588; });
Value g_21330 = ({ const Value t38589 = c2_19382->v; ({ const Value t38590[] = {x_21327, Value(y_21328), Value(0.0), x_21327, Value(y_21328), Value((5.6 * num(k_19402->v)))}; invoke(t38589, NM(42), SITE(24697), t38590, uint32_t(6)); }); });
(void)({ const Value t38591 = g_21330; ({ const Value t38592[] = {Value(0.0), ({ const Value t38593[] = {warm16_21258, Value(0.2)}; call(G.css2_1813, undefined, t38593, uint32_t(2)); })}; invoke(t38591, NM(43), SITE(24698), t38592, uint32_t(2)); }); });
(void)({ const Value t38594 = g_21330; ({ const Value t38595[] = {Value(1.0), ({ const Value t38596[] = {warm16_21258, Value(0.0)}; call(G.css2_1813, undefined, t38596, uint32_t(2)); })}; invoke(t38594, NM(43), SITE(24699), t38595, uint32_t(2)); }); });
Value old3_21331 = get(c2_19382->v, NM(25), SITE(24700));
(void)({ const Value t38597 = g_21330; set(c2_19382->v, NM(25), t38597, SITE(24701)); t38597; });
(void)({ const Value t38598 = c2_19382->v; ({ const Value t38599[] = {Value((num(x_21327) - (5.6 * num(k_19402->v)))), Value(y_21328), Value((11.2 * num(k_19402->v))), Value(((roof5_21257 - 0.7) * num(k_19402->v)))}; invoke(t38598, NM(44), SITE(24702), t38599, uint32_t(4)); }); });
(void)({ const Value t38600 = old3_21331; set(c2_19382->v, NM(25), t38600, SITE(24703)); t38600; });
}
} }
(void)({ const double t38601 = 1.0; set(c2_19382->v, NM(45), Value(t38601), SITE(24704)); t38601; });
for (Walk t38602(listed({listed({a2_21242, Value(1.0)}), listed({b_21243, Value((-1.0))})})); t38602.next();) { const Value t38603 = listOf(t38602.now()); Value X_21332 = element(t38603, 0.0); Value d_21333 = element(t38603, 1.0);
if ((less(X_21332, X02_19517->v, 1) && less(X_21332, X12_19518->v, 0))) {
{
Value x_21334 = f2318(X_21332, Value(TZ2_21241), carX_19413, s2_19405, f3_19403, dz_19395); double y_21335 = f2319(({ const Value t38604 = world_19384; ({ const Value t38605[] = {X_21332}; invoke(t38604, NM(40), SITE(24705), t38605, uint32_t(1)); }); }), Value(TZ2_21241), yh_19415, H0_19412, f3_19403, dz_19395);
(void)({ Value t38609 = c2_19382->v; ({ const Value t38608 = ({ const Value t38606[] = {({ const Value t38607[] = {get(L3_19439->v, NM(78), SITE(24706)), get(L3_19439->v, NM(48), SITE(24707)), Value(0.45)}; call(G.mixc2_1814, undefined, t38607, uint32_t(3)); })}; call(G.css2_1813, undefined, t38606, uint32_t(1)); }); set(t38609, NM(25), t38608, SITE(24708)); t38608; }); });
(void)({ const Value t38610 = c2_19382->v; ({ const Value t38611[] = {(less(d_21333, Value(0.0), 1) ? Value((num(x_21334) - (0.9 * num(k_19402->v)))) : x_21334), Value((y_21335 - ((roof5_21257 + 1.6) * num(k_19402->v)))), Value((0.9 * num(k_19402->v))), Value(((roof5_21257 + 1.6) * num(k_19402->v)))}; invoke(t38610, NM(44), SITE(24709), t38611, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 57206
Value w2351(const Call& c) { (void)c;     Value l_21872 = c[0]; 
return ({ const Value t40020 = ({ const Value t40018 = ({ const Value t40017 = l_21872; invoke(t40017, NM(1086), SITE(25548), nullptr, uint32_t(0)); }); ({ const Value t40019[] = {TX(1451)}; invoke(t40018, NM(20), SITE(25549), t40019, uint32_t(1)); }); }); invoke(t40020, NM(217), SITE(25550), nullptr, uint32_t(0)); });
}
// faint 64955
Value f2518(Value f3_22827, Value steep3_22824, Value c2_22820) { 
if (less(steep3_22824, Value(0.02), 0)) {
return undefined;
}
Value was_22828 = get(c2_22820, NM(45), SITE(26727));
(void)({ const double t41662 = (num(was_22828) * num(steep3_22824)); set(c2_22820, NM(45), Value(t41662), SITE(26728)); t41662; });
(void)call(f3_22827, undefined, nullptr, uint32_t(0));
(void)({ const Value t41663 = was_22828; set(c2_22820, NM(45), t41663, SITE(26729)); t41663; });
return undefined;
}
// y 66536
Value f2571(Value X_23168, Value zz_23169, Value K_23143, Value land2_23151) { 
return ({ const Value t42370 = K_23143; ({ const Value t42371[] = {(less(zz_23169, Value(60.0), 0) ? ({ const Value t42372 = get(K_23143, NM(144), SITE(27125)); ({ const Value t42373[] = {X_23168}; invoke(t42372, NM(40), SITE(27126), t42373, uint32_t(1)); }); }) : ({ const Value t42374 = land2_23151; ({ const Value t42375[] = {X_23168, zz_23169}; invoke(t42374, NM(53), SITE(27127), t42375, uint32_t(2)); }); })), zz_23169}; invoke(t42370, NM(312), SITE(27128), t42371, uint32_t(2)); }); });
}
// function 74209
Value w2747(const Call& c) { (void)c;     Value q2_24344 = c[0]; 
return element(q2_24344, 1.0);
}
// at15 74303
Value f2755(double a2_24419, double b_24420, Value k_24421, Value x02_24364, Value SP_24366, Value Y_24367, Value K_24359, Value n3_24360, Value i0_24362) { Globals& G = *now_; 
return (less(k_24421, Value(0.0), 1) ? listed({add(x02_24364, Value((num(({ const Value t45141[] = {Value(a2_24419), Value(b_24420), k_24421}; call(G.mix3_225, undefined, t45141, uint32_t(3)); })) * num(SP_24366)))), ({ const Value t45142[] = {element(Y_24367, a2_24419), element(Y_24367, b_24420), k_24421}; call(G.mix3_225, undefined, t45142, uint32_t(3)); }), ({ const Value t45143[] = {Value(f2753(a2_24419, K_24359, n3_24360, i0_24362)), Value(f2753(b_24420, K_24359, n3_24360, i0_24362)), k_24421}; call(G.mix3_225, undefined, t45143, uint32_t(3)); })}) : listed({add(x02_24364, Value((a2_24419 * num(SP_24366)))), element(Y_24367, a2_24419), Value(f2753(a2_24419, K_24359, n3_24360, i0_24362))}));
}
// hall5 75194
Value f2790(double a2_24759, double b_24760, double h4_24761, double n3_24762, Value P15_24734, Value K_24733, Value L3_24741, Value r_24735, bool big3_24747, Value mat5_24736, Value q22_24745, Value i_24737) { Globals& G = *now_; 
(void)({ const Value t45741 = P15_24734; ({ const Value t45742[] = {Value(a2_24759), Value(0.15), Value(b_24760), Value(h4_24761), ({ const Value t45743 = K_24733; ({ const Value t45744[] = {({ const Value t45745 = K_24733; ({ const Value t45746[] = {({ const Value t45747 = L3_24741; ({ const Value t45748[] = {listed({Value(58.0), Value(52.0), Value(52.0)})}; invoke(t45747, NM(282), SITE(29195), t45748, uint32_t(1)); }); }), G.WARM13_2387, Value(({ double t45753 = (0.72 * num(get(L3_24741, NM(218), SITE(29196)))); (t45753 * num(({ const Value t45749 = L3_24741; ({ const Value t45750[] = {({ const Value t45751[] = {Value((30.0 + n3_24762))}; call(r_24735, undefined, t45751, uint32_t(1)); }), ({ const Value t45752[] = {Value((33.0 + n3_24762))}; call(r_24735, undefined, t45752, uint32_t(1)); })}; invoke(t45749, NM(284), SITE(29197), t45750, uint32_t(2)); }); }))); }))}; invoke(t45745, NM(249), SITE(29198), t45746, uint32_t(3)); }); })}; invoke(t45743, NM(248), SITE(29199), t45744, uint32_t(1)); }); })}; invoke(t45741, NM(107), SITE(29200), t45742, uint32_t(5)); }); });
if (big3_24747) {
{
(void)({ const Value t45754 = P15_24734; ({ const Value t45755[] = {Value(a2_24759), Value(0.15), Value((b_24760 * 0.16)), Value(h4_24761), ({ const Value t45756[] = {({ const Value t45757 = q22_24745; ({ const Value t45758[] = {Value(function(w2791, "", 1, {}, 2))}; invoke(t45757, NM(16), SITE(29201), t45758, uint32_t(1)); }); })}; call(mat5_24736, undefined, t45756, uint32_t(1)); })}; invoke(t45754, NM(107), SITE(29202), t45755, uint32_t(5)); }); });
(void)({ const Value t45759 = P15_24734; ({ const Value t45760[] = {Value((a2_24759 + (b_24760 * 0.84))), Value(0.15), Value((b_24760 * 0.16)), Value(h4_24761), ({ const Value t45761[] = {({ const Value t45762 = q22_24745; ({ const Value t45763[] = {Value(function(w2792, "", 1, {}, 2))}; invoke(t45762, NM(16), SITE(29203), t45763, uint32_t(1)); }); })}; call(mat5_24736, undefined, t45761, uint32_t(1)); })}; invoke(t45759, NM(107), SITE(29204), t45760, uint32_t(5)); }); });
{ double e_24765 = 0.0;
for (; (e_24765 < 3.0); (e_24765 = (e_24765 + 1.0))) {
(void)({ const Value t45765 = P15_24734; ({ const Value t45766[] = {Value((a2_24759 + (b_24760 * (0.24 + (0.2 * e_24765))))), Value(0.2), Value((b_24760 * 0.13)), Value((0.5 + (0.9 * num(({ const Value t45767[] = {i_24737, Value(e_24765), Value(n3_24762)}; call(G.hash_228, undefined, t45767, uint32_t(3)); }))))), ({ const Value t45768[] = {({ Value t45769 = G.CLOTHS_2391; element(t45769, Jmod(double(i32(num(add(Value(((e_24765 * 3.0) + n3_24762)), i_24737))) & i32(1023.0)), 10.0)); })}; call(mat5_24736, undefined, t45768, uint32_t(1)); }), Value(false)}; invoke(t45765, NM(107), SITE(29205), t45766, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 77796
Value w2882(const Call& c) { (void)c;   const double w_25468 = num(c.fn->held_()[0]);  Value y_25480 = c[0]; 
return listed({listed({Value(0.3), y_25480}), listed({Value((w_25468 - 0.3)), y_25480})});
}
// function 78663
Value w2938(const Call& c) { Globals& G = *now_; (void)c;   const Value x_26020 = c.fn->held_()[0]; const Value y_26021 = c.fn->held_()[1]; const double m3_26008 = num(c.fn->held_()[2]); const Value ink_26013 = c.fn->held_()[3];  Value K2_26026 = c[0]; 
return ({ const Value t48458[] = {K2_26026, x_26020, y_26021, Value(m3_26008), ink_26013}; call(G.pen5_2427, undefined, t48458, uint32_t(5)); });
}
// function 79946
Value w2950(const Call& c) { (void)c;   const Value c2_26074 = c.fn->held_()[0];   
return ({ const Value t48626 = c2_26074; invoke(t48626, NM(176), SITE(30841), nullptr, uint32_t(0)); });
}
// ok2 84278
bool f3004(double X_26646, Value K_26622) { Globals& G = *now_; 
return less(({ const Value t49733[] = {K_26622, Value(X_26646), TX(2088)}; call(G.share4_2696, undefined, t49733, uint32_t(3)); }), Value(0.6), 1);
}
// function 86527
Value w3057(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_27105 = c.fn->held_()[0]; const Value PX_27109 = c.fn->held_()[1]; const double z1_27117 = num(c.fn->held_()[2]); const Value PY_27110 = c.fn->held_()[3]; const Value K_27104 = c.fn->held_()[4];  Value X_27128 = c[0]; Value i_27129 = c[1]; 
return ({ const Value t50685 = c2_27105; const Value t50686 = element(t50685, (truthy(i_27129) ? TX(106) : TX(107))); ({ const Value t50687[] = {({ const Value t50688[] = {X_27128, Value(z1_27117)}; call(PX_27109, undefined, t50688, uint32_t(2)); }), ({ const Value t50689[] = {({ const Value t50690[] = {K_27104, X_27128}; call(G.levOf_2764, undefined, t50690, uint32_t(2)); }), Value(z1_27117)}; call(PY_27110, undefined, t50689, uint32_t(2)); })}; call(t50686, t50685, t50687, uint32_t(2)); }); });
}
// stamp 90305
Value f3127(Value key7_27755, Value w_27756, Value lo_27757, Value hi_27758, Value m3_27759, Value paint4_27760) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value q2_27761 = ({ const Value t52300[] = {Value((num(m3_27759) * num(call(G.dpr_2889, undefined, nullptr, uint32_t(0)))))}; call(G.step2_2890, undefined, t52300, uint32_t(1)); }); Value id_27762 = ({ Value t52303 = add(key7_27755, TX(529)); add(t52303, ({ const Value t52301 = q2_27761; ({ const Value t52302[] = {Value(2.0)}; invoke(t52301, NM(189), SITE(32916), t52302, uint32_t(1)); }); })); });
Value S37_27763 = ({ const Value t52304 = G.kept5_2886; ({ const Value t52305[] = {id_27762}; invoke(t52304, NM(191), SITE(32917), t52305, uint32_t(1)); }); });
if (truthy(S37_27763)) {
{
(void)({ const Value t52306 = G.kept5_2886; ({ const Value t52307[] = {id_27762}; invoke(t52306, NM(516), SITE(32918), t52307, uint32_t(1)); }); });
(void)({ const Value t52308 = G.kept5_2886; ({ const Value t52309[] = {id_27762, S37_27763}; invoke(t52308, NM(194), SITE(32919), t52309, uint32_t(2)); }); });
return S37_27763;
}
}
double W9_27764 = Jmax(2.0, (std::ceil((num(w_27756) * num(q2_27761))) + 2.0)); double H6_27765 = Jmax(2.0, (std::ceil(((num(hi_27758) - num(lo_27757)) * num(q2_27761))) + 2.0));
(void)(S37_27763 = made(SHAPE(486), {f3128(0.0, W9_27764, H6_27765, q2_27761, lo_27757, paint4_27760), f3128(1.0, W9_27764, H6_27765, q2_27761, lo_27757, paint4_27760), Value((W9_27764 / num(q2_27761))), add(Value(((H6_27765 - 1.0) / num(q2_27761))), lo_27757), Value((H6_27765 / num(q2_27761))), Value(((2.0 * W9_27764) * H6_27765))}));
({ const Value t52310 = G.stats_2888; const Value t52312 = get(t52310, NM(66), SITE(32920)); const double t52313 = (num(t52312) + 1.0); set(t52310, NM(66), Value(t52313), SITE(32921)); t52313; });
(void)({ const Value t52314 = G.kept5_2886; ({ const Value t52315[] = {id_27762, S37_27763}; invoke(t52314, NM(194), SITE(32922), t52315, uint32_t(2)); }); });
(void)(G.sum_2887 = ({ Value t52316 = G.sum_2887; add(t52316, get(S37_27763, NM(192), SITE(32923))); }));
for (Walk t52317(G.kept5_2886); t52317.next();) { const Value t52318 = listOf(t52317.now()); Value k_27770 = element(t52318, 0.0); Value o_27771 = element(t52318, 1.0);
{
if (({ Value t52319 = G.sum_2887; less(t52319, Value(G.LIM_2872), 0); })) {
break;
}
if (equal(o_27771, S37_27763)) {
break;
}
(void)({ const Value t52320 = G.kept5_2886; ({ const Value t52321[] = {k_27770}; invoke(t52320, NM(516), SITE(32924), t52321, uint32_t(1)); }); });
(void)(G.sum_2887 = Value(({ Value t52322 = G.sum_2887; (num(t52322) - num(get(o_27771, NM(192), SITE(32925)))); })));
}
}
return S37_27763;
}
// t 92400
Value f3253(Value q2_28532, Value K_28514) { 
return ({ const Value t54167 = K_28514; ({ const Value t54168[] = {({ const Value t54169 = K_28514; ({ const Value t54170[] = {({ const Value t54171 = get(K_28514, NM(186), SITE(34054)); ({ const Value t54172[] = {q2_28532}; invoke(t54171, NM(282), SITE(34055), t54172, uint32_t(1)); }); }), get(get(K_28514, NM(186), SITE(34056)), NM(78), SITE(34057)), Value(0.1)}; invoke(t54169, NM(249), SITE(34058), t54170, uint32_t(3)); }); })}; invoke(t54167, NM(248), SITE(34059), t54168, uint32_t(1)); }); });
}
// rock3 92439
Value f3260(double z_28571, double u_28572, Value K_28534, Value Q4_28535, Value mixc17_28539, Value fog_28551, Value day17_28546) { 
return ({ Value t54257 = ({ const Value t54255[] = {f3255(u_28572, mixc17_28539, day17_28546), fog_28551, Value((u_28572 * 0.4))}; call(mixc17_28539, undefined, t54255, uint32_t(3)); }); f3160(K_28534, Q4_28535, Value(z_28571), t54257, ({ const Value t54256[] = {f3256(u_28572, mixc17_28539, day17_28546), fog_28551, Value((u_28572 * 0.3))}; call(mixc17_28539, undefined, t54256, uint32_t(3)); })); });
}
// frame5 95150
Value f3419(double d_29763, double y_29764, double t_29765, Value x_29753, double r_29757) { 
return listed({listed({Value((num(x_29753) - d_29763)), Value(y_29764)}), listed({Value((num(x_29753) - d_29763)), Value((t_29765 - r_29757))}), listed({Value(((num(x_29753) - d_29763) + r_29757)), Value(t_29765)}), listed({Value((num(add(add(x_29753, Value(1.0)), Value(d_29763))) - r_29757)), Value(t_29765)}), listed({add(add(x_29753, Value(1.0)), Value(d_29763)), Value((t_29765 - r_29757))}), listed({add(add(x_29753, Value(1.0)), Value(d_29763)), Value(y_29764)})});
}
// function 97051
Value w3486(const Call& c) { (void)c;   const Value c2_30208 = c.fn->held_()[0]; const Value x_30219 = c.fn->held_()[1]; const double u_30220 = num(c.fn->held_()[2]); const Value far7_30215 = c.fn->held_()[3]; const Value base10_30223 = c.fn->held_()[4];  Value r_30257 = c[0]; Value i_30258 = c[1]; 
return ({ const Value t57975 = c2_30208; const Value t57976 = element(t57975, (truthy(i_30258) ? TX(106) : TX(107))); ({ const Value t57977[] = {add(x_30219, Value((num(r_30257) * u_30220))), Value((f3482((f3483(r_30257, far7_30215) - 380.0), base10_30223, u_30220) - 0.3))}; call(t57976, t57975, t57977, uint32_t(2)); }); });
}
// function 99530
Value w3708(const Call& c) { (void)c;   const double a2_31989 = num(c.fn->held_()[0]); const double h4_31990 = num(c.fn->held_()[1]);  Value __31991 = c[0]; Value k_31992 = c[1]; 
return listed({listed({Value((a2_31989 - 1.0)), Value(((h4_31990 * num(add(k_31992, Value(1.0)))) / 7.0))}), listed({Value((a2_31989 + 6.0)), Value(((h4_31990 * num(add(k_31992, Value(1.0)))) / 7.0))})});
}
// function 104470
Value w3900(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33512 = c.fn->held_()[0];  Value e_33529 = c[0]; 
return ({ const Value t65176 = get(e_33529, NM(1016), SITE(40329)); Value t65175 = get(t65176, NM(549), SITE(40327)); if (t65175.none()) { t65175 = ({ const Value t65177[] = {({ const Value t65178 = sc_33512; ({ const Value t65179[] = {({ const Value t65180[] = {get(get(e_33529, NM(1016), SITE(40330)), NM(154), SITE(40331)), get(get(e_33529, NM(1016), SITE(40332)), NM(354), SITE(40333)), Value(0.42)}; call(G.mixc6_3447, undefined, t65180, uint32_t(3)); }), Value(0.9)}; invoke(t65178, NM(296), SITE(40334), t65179, uint32_t(2)); }); }), get(get(e_33529, NM(1016), SITE(40335)), NM(576), SITE(40336))}; call(G.dim3_3448, undefined, t65177, uint32_t(2)); }); set(t65176, NM(549), t65175, SITE(40328)); } t65175; });
}
// skin2 108472
Value f4086(Value site_34844, Value a2_34845, Value b_34846, Value finish2_34847) { Globals& G = *now_; if (missing(finish2_34847)) finish2_34847 = Value((-999.0)); 
Value out10_34848 = Value(array()); const Value t67207 = listOf(G.EDGE2_3591); Value L3_34849 = element(t67207, 0.0); Value R4_34850 = element(t67207, 1.0); Value q2_34851 = get(site_34844, NM(503), SITE(41511));
if (((equal(q2_34851, TX(32)) || equal(q2_34851, TX(2450))) || equal(q2_34851, TX(2451)))) {
{
double d_34873 = (equal(q2_34851, TX(2451)) ? 10.0 : 5.0);
(void)f4088(d_34873, 0.0, Value(function(w4092, "", 3, {q2_34851, L3_34849, R4_34850, out10_34848, Value(d_34873)}, 2)), a2_34845, b_34846);
(void)f4091(Value((-1.85)), MISSING, MISSING, out10_34848, a2_34845, b_34846);
}
}
if ((equal(q2_34851, TX(39)) || equal(q2_34851, TX(2452)))) {
{
(void)f4088(9.0, 1.0, Value(function(w4093, "", 3, {q2_34851, L3_34849, out10_34848}, 2)), a2_34845, b_34846);
if (equal(q2_34851, TX(39))) {
(void)f4088(17.0, 2.0, Value(function(w4094, "", 3, {out10_34848, L3_34849, R4_34850}, 2)), a2_34845, b_34846);
} else {
(void)f4088(46.0, 3.0, Value(function(w4095, "", 3, {out10_34848}, 2)), a2_34845, b_34846);
}
}
}
if (equal(q2_34851, TX(499))) {
{
Value lime_34898 = listed({Value(212.0), Value(206.0), Value(188.0)}); Value EARTH2_34899 = listed({Value(150.0), Value(122.0), Value(88.0)});

(void)f4088(58.0, 8.0, Value(function(w4103, "", 3, {L3_34849, R4_34850, out10_34848}, 2)), a2_34845, b_34846);
(void)f4088(8.0, 9.0, Value(function(w4104, "", 3, {L3_34849, out10_34848}, 2)), a2_34845, b_34846);
(void)f4088(6.0, 10.0, Value(function(w4106, "", 3, {L3_34849, out10_34848}, 2)), a2_34845, b_34846);

for (Walk t67208(listed({listed({Value(19.5), Value(5.4), Value((-1.45)), Value(3.1)}), listed({Value(92.0), Value(6.4), Value((-6.2)), Value(3.4)}), listed({Value(205.0), Value(4.6), Value((-1.2)), Value(2.8)}), listed({Value(318.0), Value(6.0), Value((-5.4)), Value(3.0)})})); t67208.next();) { const Value t67209 = listOf(t67208.now()); Value X_34968 = element(t67209, 0.0); Value l_34969 = element(t67209, 1.0); Value o_34970 = element(t67209, 2.0); Value w_34971 = element(t67209, 3.0);
if ((({ Value t67210 = add(X_34968, l_34969); less(t67210, Value((num(a2_34845) - 8.0)), 1); }) && less(X_34968, add(b_34846, Value(1.0)), 0))) {
(void)f4107(X_34968, l_34969, o_34970, w_34971, out10_34848);
}
}
(void)f4088(17.0, 11.0, Value(function(w4108, "", 3, {L3_34849, out10_34848}, 2)), a2_34845, b_34846);
if (truthy(({ const Value t67211 = get(site_34844, NM(1749), SITE(41512)); !t67211.none() ? t67211 : Value(1.0); }))) {
{
if (((131.0 >= (num(a2_34845) - 1.0)) && less(Value(131.0), b_34846, 0))) {
{
(void)({ const Value t67212 = out10_34848; ({ const Value t67213[] = {made(SHAPE(612), {listed({listed({Value(128.6), L3_34849}), listed({Value(134.0), L3_34849}), listed({Value(134.6), R4_34850}), listed({Value(129.2), R4_34850})}), listed({Value(0.7), Value(0.69), Value(0.67)}), Value(1.0)})}; invoke(t67212, NM(2), SITE(41513), t67213, uint32_t(1)); }); });
(void)({ const Value t67214 = out10_34848; ({ const Value t67215[] = {made(SHAPE(612), {listed({listed({Value(130.0), L3_34849}), listed({Value(132.4), L3_34849}), listed({Value(132.8), R4_34850}), listed({Value(130.5), R4_34850})}), listed({Value(0.86), Value(0.85), Value(0.83)}), Value(1.0)})}; invoke(t67214, NM(2), SITE(41514), t67215, uint32_t(1)); }); });
}
}
if (((66.0 >= (num(a2_34845) - 1.0)) && less(Value(66.0), b_34846, 0))) {
{
double k_34982 = 0.07; Value c2_34983 = listed({Value(82.0), Value(78.0), Value(73.0)});
for (Walk t67216(listed({listed({Value(65.4), Value(65.75), Value(0.004), Value(k_34982), Value(1.12)}), listed({Value(65.75), Value(66.25), Value(k_34982), Value(k_34982), Value(1.0)}), listed({Value(66.25), Value(66.6), Value(k_34982), Value(0.004), Value(0.74)})})); t67216.next();) { const Value t67217 = listOf(t67216.now()); Value x02_34984 = element(t67217, 0.0); Value x12_34985 = element(t67217, 1.0); Value y02_34986 = element(t67217, 2.0); Value y12_34987 = element(t67217, 3.0); Value g_34988 = element(t67217, 4.0);
(void)({ Value t67219 = listed({listed({x02_34984, L3_34849}), listed({x12_34985, L3_34849}), listed({x12_34985, R4_34850}), listed({x02_34984, R4_34850})}); Value t67220 = ({ const Value t67218[] = {c2_34983, g_34988}; call(G.dim8_3568, undefined, t67218, uint32_t(2)); }); f4097(t67219, t67220, 6.0, listed({y02_34986, y12_34987, y12_34987, y02_34986}), out10_34848); });
}
{ double i_34989 = 0.0;
for (; (i_34989 < 8.0); (i_34989 = (i_34989 + 1.0))) {
if (!(i_34989 == 3.0)) {
{
Value o_34990 = ({ Value t67224 = ({ Value t67222 = add(L3_34849, Value(0.5)); add(t67222, Value((i_34989 * 1.24))); }); add(t67224, Value((0.1 * num(({ const Value t67223[] = {Value(i_34989), Value(651.0)}; call(G.hash_228, undefined, t67223, uint32_t(2)); }))))); }); double w_34991 = (0.4 + (0.16 * num(({ const Value t67225[] = {Value(i_34989), Value(652.0)}; call(G.hash_228, undefined, t67225, uint32_t(2)); }))));
(void)({ Value t67227 = listed({listed({Value(65.45), o_34990}), listed({Value(65.75), add(o_34990, Value(0.05))}), listed({Value(65.75), add(o_34990, Value(w_34991))}), listed({Value(65.45), Value((num(add(o_34990, Value(w_34991))) - 0.06))})}); Value t67228 = ({ const Value t67226[] = {lime_34898, Value(0.8)}; call(G.dim8_3568, undefined, t67226, uint32_t(2)); }); f4097(t67227, t67228, 7.0, listed({Value(0.02), Value((k_34982 + 0.006)), Value((k_34982 + 0.006)), Value(0.02)}), out10_34848); });
(void)({ Value t67230 = listed({listed({Value(65.75), add(o_34990, Value(0.05))}), listed({Value(66.2), add(o_34990, Value(0.1))}), listed({Value(66.2), add(add(o_34990, Value(w_34991)), Value(0.04))}), listed({Value(65.75), add(o_34990, Value(w_34991))})}); Value t67231 = ({ const Value t67229[] = {lime_34898, Value(0.76)}; call(G.dim8_3568, undefined, t67229, uint32_t(2)); }); f4097(t67230, t67231, 7.0, listed({Value((k_34982 + 0.006)), Value((k_34982 + 0.006)), Value((k_34982 + 0.006)), Value((k_34982 + 0.006))}), out10_34848); });
}
}
} }
}
}
}
}
(void)f4088(1.6, 12.0, Value(function(w4109, "", 3, {L3_34849, R4_34850, EARTH2_34899, out10_34848}, 2)), a2_34845, b_34846);
(void)f4088(12.0, 13.0, Value(function(w4111, "", 3, {L3_34849, R4_34850, out10_34848}, 2)), a2_34845, b_34846);
if (less(a2_34845, Value(24.0), 0)) {
{
for (Walk t67232(listed({listed({Value((-0.8)), Value(0.4), Value(9.0), Value(0.5)}), listed({Value(0.76), Value(0.5), Value(6.5), Value(0.56)}), listed({Value((-4.5)), Value(0.3), Value(7.5), Value(0.54)}), listed({Value((-2.95)), Value(0.6), Value(11.0), Value(0.6)}), listed({Value(0.7), Value(9.0), Value(6.0), Value(0.72)})})); t67232.next();) { const Value t67233 = listOf(t67232.now()); Value o_35016 = element(t67233, 0.0); Value x_35017 = element(t67233, 1.0); Value l_35018 = element(t67233, 2.0); Value v_35019 = element(t67233, 3.0);
if ((less(x_35017, a2_34845, 3) && less(x_35017, b_34846, 0))) {
(void)({ const Value t67234 = out10_34848; ({ const Value t67235[] = {made(SHAPE(613), {listed({listed({x_35017, o_35016}), listed({add(x_35017, Value((num(l_35018) * 0.5))), add(o_35016, Value(0.05))}), listed({add(x_35017, l_35018), ({ Value t67236 = add(o_35016, Value(0.02)); add(t67236, Value((0.12 * (num(v_35019) - 0.5)))); })})}), Value(0.19), listed({v_35019, v_35019, v_35019}), Value(2.0)})}; invoke(t67234, NM(2), SITE(41515), t67235, uint32_t(1)); }); });
}
}
}
}
if ((less(a2_34845, Value(1.0), 0) && less(b_34846, Value((-1.0)), 1))) {
{ double i_35020 = 0.0;
for (; (i_35020 < 8.0); (i_35020 = (i_35020 + 1.0))) {
{
Value o0_35021 = ({ Value t67238 = add(L3_34849, Value(0.5)); add(t67238, Value((i_35020 * 1.2))); }); double w_35023 = (0.1 + (0.05 * num(({ const Value t67239[] = {Value(i_35020), Value(659.0)}; call(G.hash_228, undefined, t67239, uint32_t(2)); }))));
(void)({ Value t67241 = listed({listed({Value((f4112(i_35020) - w_35023)), o0_35021}), listed({Value((f4112(i_35020) + w_35023)), o0_35021}), listed({Value((f4112((i_35020 + 1.0)) + w_35023)), add(o0_35021, Value(1.16))}), listed({Value((f4112((i_35020 + 1.0)) - w_35023)), add(o0_35021, Value(1.16))})}); f4097(t67241, ({ const Value t67240[] = {lime_34898, Value((truthy(double(i32(i_35020) & i32(1.0))) ? 0.93 : 1.0))}; call(G.dim8_3568, undefined, t67240, uint32_t(2)); }), 7.0, undefined, out10_34848); });
if ((i_35020 < 5.0)) {
(void)({ Value t67243 = listed({listed({Value((f4112(i_35020) - 0.62)), add(o0_35021, Value(0.1))}), listed({Value((f4112(i_35020) - 0.52)), add(o0_35021, Value(0.1))}), listed({Value((f4112((i_35020 + 1.0)) - 0.5)), add(o0_35021, Value(1.2))}), listed({Value((f4112((i_35020 + 1.0)) - 0.6)), add(o0_35021, Value(1.2))})}); f4097(t67243, ({ const Value t67242[] = {lime_34898, Value(0.8)}; call(G.dim8_3568, undefined, t67242, uint32_t(2)); }), 7.0, undefined, out10_34848); });
}
}
} }
}
{

(void)f4088(1.5, 14.0, Value(function(w4115, "", 3, {lime_34898, out10_34848}, 2)), a2_34845, b_34846);
if ((less(Value(86.0), a2_34845, 3) && less(Value(86.0), b_34846, 0))) {
for (Walk t67244(listed({listed({Value(86.2), Value((-2.75)), Value(0.26)}), listed({Value(86.9), Value((-2.5)), Value(0.11)}), listed({Value(87.3), Value((-2.9)), Value(0.08)}), listed({Value(85.6), Value((-3.1)), Value(0.07)})})); t67244.next();) { const Value t67245 = listOf(t67244.now()); Value x_35034 = element(t67245, 0.0); Value o_35035 = element(t67245, 1.0); Value r_35036 = element(t67245, 2.0);
(void)f4097(listed({listed({Value((num(x_35034) - num(r_35036))), Value((num(o_35035) - (num(r_35036) * 0.5)))}), listed({add(x_35034, Value((num(r_35036) * 0.4))), Value((num(o_35035) - num(r_35036)))}), listed({add(x_35034, r_35036), add(o_35035, Value((num(r_35036) * 0.6)))}), listed({Value((num(x_35034) - (num(r_35036) * 0.5))), add(o_35035, r_35036)})}), lime_34898, 7.0, undefined, out10_34848);
}
}
}
if ((less(finish2_34847, a2_34845, 3) && less(finish2_34847, b_34846, 0))) {
{
{ Box* i_35037 = box(Value(0.0));
for (bool t67246 = false;; t67246 = true) { if (t67246) { i_35037 = box(i_35037->v); (i_35037->v = Value((num(i_35037->v) + 1.0)));
 } if (!less(i_35037->v, Value(11.0), 0)) break;
for (Walk t67247(listed({Value(0.0), Value(1.0)})); t67247.next();) { Value j_35038 = t67247.now();
if (truthy(double(i32(num(add(i_35037->v, j_35038))) & i32(1.0)))) {
{
double w_35039 = (((num(R4_34850) - num(L3_34849)) - 0.8) / 11.0); Value o_35040 = ({ Value t67248 = add(L3_34849, Value(0.4)); add(t67248, Value((num(i_35037->v) * w_35039))); }); Value g_35041 = Value(function(w4117, "g", 0, {Value(reinterpret_cast<uint64_t>(i_35037), 0), j_35038}, 2)); Value x_35042 = add(finish2_34847, Value((num(j_35038) * 0.74)));
(void)({ Value t67262 = listed({listed({add(x_35042, ({ const Value t67249[] = {Value(0.0)}; call(g_35041, undefined, t67249, uint32_t(1)); })), add(o_35040, ({ const Value t67250[] = {Value(1.0)}; call(g_35041, undefined, t67250, uint32_t(1)); }))}), listed({({ Value t67252 = add(x_35042, Value(0.72)); add(t67252, ({ const Value t67251[] = {Value(2.0)}; call(g_35041, undefined, t67251, uint32_t(1)); })); }), add(o_35040, ({ const Value t67253[] = {Value(3.0)}; call(g_35041, undefined, t67253, uint32_t(1)); }))}), listed({({ Value t67255 = add(x_35042, Value(0.74)); add(t67255, ({ const Value t67254[] = {Value(4.0)}; call(g_35041, undefined, t67254, uint32_t(1)); })); }), ({ Value t67257 = add(o_35040, Value(w_35039)); add(t67257, ({ const Value t67256[] = {Value(5.0)}; call(g_35041, undefined, t67256, uint32_t(1)); })); })}), listed({add(x_35042, ({ const Value t67258[] = {Value(6.0)}; call(g_35041, undefined, t67258, uint32_t(1)); })), ({ Value t67260 = add(o_35040, Value(w_35039)); add(t67260, ({ const Value t67259[] = {Value(7.0)}; call(g_35041, undefined, t67259, uint32_t(1)); })); })})}); f4097(t67262, ({ const Value t67261[] = {lime_34898, Value((truthy(double(i32(num(i_35037->v)) & i32(2.0))) ? 0.95 : 1.02))}; call(G.dim8_3568, undefined, t67261, uint32_t(2)); }), 7.0, undefined, out10_34848); });
}
}
}
} }
}
}
(void)({ const Value t67263 = out10_34848; ({ const Value t67264[] = {Value(function(w4118, "", 2, {}, 2))}; invoke(t67263, NM(67), SITE(41516), t67264, uint32_t(1)); }); });
}
}
if (equal(q2_34851, TX(2453))) {
{
(void)f4088(8.0, 11.0, Value(function(w4119, "", 3, {L3_34849, R4_34850, out10_34848}, 2)), a2_34845, b_34846);
(void)f4091(Value((-1.85)), 0.78, 0.03, out10_34848, a2_34845, b_34846);
for (Walk t67265(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t67265.next();) { Value o_35054 = t67265.now();
(void)f4091(o_35054, 0.93, 0.34, out10_34848, a2_34845, b_34846);
}
(void)f4088(11.0, 12.0, Value(function(w4120, "", 3, {L3_34849, R4_34850, out10_34848}, 2)), a2_34845, b_34846);
(void)f4088(24.0, 13.0, Value(function(w4121, "", 2, {out10_34848}, 2)), a2_34845, b_34846);
if (((48.0 >= (num(a2_34845) - 1.0)) && less(Value(48.0), b_34846, 0))) {
{
(void)({ const Value t67266 = out10_34848; ({ const Value t67267[] = {made(SHAPE(614), {listed({listed({Value(47.84), L3_34849}), listed({Value(48.16), L3_34849}), listed({Value(48.16), R4_34850}), listed({Value(47.84), R4_34850})}), listed({Value(122.0), Value(127.0), Value(130.0)})})}; invoke(t67266, NM(2), SITE(41517), t67267, uint32_t(1)); }); });
(void)f4090(Value(48.0), 0.4, 0.05, out10_34848, L3_34849, R4_34850);
{ double i_35072 = 0.0;
for (; (i_35072 < 17.0); (i_35072 = (i_35072 + 1.0))) {
for (Walk t67269(listed({Value(47.88), Value(48.07)})); t67269.next();) { Value x_35073 = t67269.now();
(void)({ const Value t67270 = out10_34848; ({ const Value t67271[] = {made(SHAPE(614), {listed({listed({x_35073, ({ Value t67272 = add(L3_34849, Value(0.3)); add(t67272, Value((i_35072 * 0.6))); })}), listed({add(x_35073, Value(0.06)), ({ Value t67273 = add(L3_34849, Value(0.3)); add(t67273, Value((i_35072 * 0.6))); })}), listed({add(x_35073, Value(0.06)), ({ Value t67274 = add(L3_34849, Value(0.42)); add(t67274, Value((i_35072 * 0.6))); })}), listed({x_35073, ({ Value t67275 = add(L3_34849, Value(0.42)); add(t67275, Value((i_35072 * 0.6))); })})}), listed({Value(58.0), Value(60.0), Value(62.0)})})}; invoke(t67270, NM(2), SITE(41518), t67271, uint32_t(1)); }); });
}
} }
}
}

if ((less(a2_34845, Value(1.0), 0) && less(b_34846, Value((-1.0)), 1))) {
(void)f4122((-0.09), 0.18, 1.0, L3_34849, R4_34850, out10_34848);
}
if ((((100.584 >= (num(a2_34845) - 1.0)) && less(Value(100.584), b_34846, 0)) && equal(get(site_34844, NM(1360), SITE(41519)), Value(5.0)))) {
(void)f4122(100.584, 0.26, 2.0, L3_34849, R4_34850, out10_34848);
}
if (((30.0 >= (num(a2_34845) - 6.0)) && less(Value(30.0), b_34846, 0))) {
{
(void)f4087(Value(27.6), Value(1.7), 3.4, 1.3, listed({Value(0.74), Value(0.76), Value(0.78)}), MISSING, out10_34848);
(void)f4087(Value(28.4), Value(2.0), 1.8, 0.7, listed({Value(0.62), Value(0.65), Value(0.68)}), MISSING, out10_34848);
}
}
}
}
if (equal(q2_34851, TX(1797))) {
{
(void)f4088(13.0, 4.0, Value(function(w4123, "", 3, {L3_34849, R4_34850, out10_34848}, 2)), a2_34845, b_34846);
(void)f4088(31.0, 5.0, Value(function(w4124, "", 3, {out10_34848, L3_34849, R4_34850}, 2)), a2_34845, b_34846);
}
}
if (equal(q2_34851, TX(2454))) {
{
for (Walk t67276(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t67276.next();) { Value o_35094 = t67276.now();
(void)f4091(o_35094, 0.93, 0.5, out10_34848, a2_34845, b_34846);
}
(void)f4088(4.0, 6.0, Value(function(w4125, "", 3, {L3_34849, R4_34850, out10_34848}, 2)), a2_34845, b_34846);
}
}
if (equal(q2_34851, TX(1798))) {
{
for (Walk t67277(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t67277.next();) { Value o_35102 = t67277.now();
(void)f4091(o_35102, 1.1, 0.45, out10_34848, a2_34845, b_34846);
}
(void)f4088(6.0, 7.0, Value(function(w4126, "", 3, {L3_34849, out10_34848}, 2)), a2_34845, b_34846);
}
}
if ((equal(get(site_34844, NM(66), SITE(41520)), Value(1.0)) && less(a2_34845, Value(30.0), 0))) {
for (Walk t67278(listed({Value((-0.8)), Value(0.8), Value((-4.5)), Value((-2.9))})); t67278.next();) { Value o_35107 = t67278.now();
{ double i_35108 = 0.0;
for (; (i_35108 < 5.0); (i_35108 = (i_35108 + 1.0))) {
{
Value X_35109 = ({ double t67281 = ((-3.0) + (i_35108 * 4.2)); add(Value(t67281), ({ const Value t67280[] = {Value(i_35108), Value(660.0), Value((num(o_35107) * 10.0))}; call(G.hash_228, undefined, t67280, uint32_t(3)); })); }); double v_35110 = (equal(q2_34851, TX(2454)) ? 0.8 : 0.78);
if ((less(add(X_35109, Value(5.0)), a2_34845, 1) && less(X_35109, b_34846, 0))) {
(void)({ const Value t67282 = out10_34848; ({ const Value t67283[] = {made(SHAPE(615), {listed({listed({X_35109, Value((num(o_35107) - 0.16))}), listed({add(X_35109, Value(4.5)), Value((num(o_35107) - 0.12))}), listed({add(X_35109, Value(4.5)), add(o_35107, Value(0.12))}), listed({X_35109, add(o_35107, Value(0.16))})}), listed({Value((v_35110 + (i_35108 * 0.04))), Value((v_35110 + (i_35108 * 0.04))), Value((v_35110 + (i_35108 * 0.035)))})})}; invoke(t67282, NM(2), SITE(41521), t67283, uint32_t(1)); }); });
}
}
} }
}
}
return out10_34848;
}
// function 108478
Value w4092(const Call& c) { (void)c;   const Value q2_34851 = c.fn->held_()[0]; const Value L3_34849 = c.fn->held_()[1]; const Value R4_34850 = c.fn->held_()[2]; const Value out10_34848 = c.fn->held_()[3]; const double d_34873 = num(c.fn->held_()[4]);  Value i_34874 = c[0]; Value X_34875 = c[1]; Value h4_34876 = c[2]; 
(void)f4090(X_34875, (equal(q2_34851, TX(2450)) ? 0.5 : 0.58), MISSING, out10_34848, L3_34849, R4_34850);
for (Walk t67293(({ const Value t67296 = listed({listed({L3_34849, Value((-1.85))}), listed({Value((-1.85)), R4_34850})}); invoke(t67296, NM(51), SITE(41525), nullptr, uint32_t(0)); })); t67293.next();) { const Value t67294 = listOf(t67293.now()); Value j_34877 = element(t67294, 0.0); const Value t67295 = listOf(element(t67294, 1.0)); Value o0_34878 = element(t67295, 0.0); Value o1_34879 = element(t67295, 1.0);
{
double v_34880 = (0.93 + (0.15 * num(({ const Value t67297[] = {j_34877}; call(h4_34876, undefined, t67297, uint32_t(1)); }))));
if (less(({ const Value t67298[] = {j_34877, Value(1.0)}; call(h4_34876, undefined, t67298, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t67299 = out10_34848; ({ const Value t67300[] = {made(SHAPE(615), {listed({listed({X_34875, o0_34878}), listed({add(X_34875, Value(d_34873)), o0_34878}), listed({add(X_34875, Value(d_34873)), o1_34879}), listed({X_34875, o1_34879})}), listed({Value(v_34880), Value(v_34880), Value((v_34880 * 0.995))})})}; invoke(t67299, NM(2), SITE(41526), t67300, uint32_t(1)); }); });
}
if ((equal(q2_34851, TX(32)) && less(({ const Value t67301[] = {j_34877, Value(2.0)}; call(h4_34876, undefined, t67301, uint32_t(2)); }), Value(0.16), 0))) {
{
Value u_34881 = add(o0_34878, Value(({ double t67303 = (num(o1_34879) - num(o0_34878)); (t67303 * num(({ const Value t67302[] = {j_34877, Value(3.0)}; call(h4_34876, undefined, t67302, uint32_t(2)); }))); })));
(void)({ const Value t67304 = out10_34848; ({ const Value t67305[] = {made(SHAPE(616), {listed({listed({X_34875, u_34881}), listed({add(X_34875, Value((d_34873 * 0.5))), add(u_34881, Value((0.5 * (num(({ const Value t67306[] = {j_34877, Value(4.0)}; call(h4_34876, undefined, t67306, uint32_t(2)); })) - 0.5))))}), listed({add(X_34875, Value(d_34873)), add(u_34881, Value((1.4 * (num(({ const Value t67307[] = {j_34877, Value(5.0)}; call(h4_34876, undefined, t67307, uint32_t(2)); })) - 0.5))))})}), Value(0.035), listed({Value(0.55), Value(0.55), Value(0.55)})})}; invoke(t67304, NM(2), SITE(41527), t67305, uint32_t(1)); }); });
}
}
if ((equal(q2_34851, TX(32)) && less(({ const Value t67308[] = {j_34877, Value(6.0)}; call(h4_34876, undefined, t67308, uint32_t(2)); }), Value(0.3), 0))) {
(void)({ double t67312 = (num(X_34875) - 0.12); Value t67313 = add(o0_34878, Value(({ double t67310 = (num(o1_34879) - num(o0_34878)); (t67310 * num(({ const Value t67309[] = {j_34877, Value(7.0)}; call(h4_34876, undefined, t67309, uint32_t(2)); }))); }))); double t67314 = (0.16 + (0.3 * num(({ const Value t67311[] = {j_34877, Value(8.0)}; call(h4_34876, undefined, t67311, uint32_t(2)); })))); f4087(Value(t67312), t67313, 0.24, t67314, listed({Value(0.66), Value(0.82), Value(0.5)}), MISSING, out10_34848); });
}
if ((equal(q2_34851, TX(2451)) && less(({ const Value t67315[] = {j_34877, Value(2.0)}; call(h4_34876, undefined, t67315, uint32_t(2)); }), Value(0.2), 0))) {
(void)({ Value t67318 = add(X_34875, Value((6.0 * num(({ const Value t67316[] = {j_34877, Value(3.0)}; call(h4_34876, undefined, t67316, uint32_t(2)); }))))); Value t67319 = add(o0_34878, Value((2.0 * num(({ const Value t67317[] = {j_34877, Value(4.0)}; call(h4_34876, undefined, t67317, uint32_t(2)); }))))); f4087(t67318, t67319, 1.6, 0.9, listed({Value(0.8), Value(0.8), Value(0.82)}), MISSING, out10_34848); });
}
}
}
return undefined;
}
// function 108614
Value w4116(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_34898 = c.fn->held_()[0]; const Value X_35030 = c.fn->held_()[1];  Value k_35033 = c[0]; 
return ({ Value t67468 = element(lime_34898, k_35033); add(t67468, Value(({ double t67467 = ((140.0 - num(element(lime_34898, k_35033))) * 0.5); (t67467 * num(({ const Value t67466[] = {Value((num(X_35030) / 90.0))}; call(G.clamp4_224, undefined, t67466, uint32_t(1)); }))); }))); });
}
// function 108705
Value w4126(const Call& c) { (void)c;   const Value L3_34849 = c.fn->held_()[0]; const Value out10_34848 = c.fn->held_()[1];  Value i_35103 = c[0]; Value X_35104 = c[1]; Value h4_35105 = c[2]; 
if (less(({ const Value t67545[] = {Value(0.0)}; call(h4_35105, undefined, t67545, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ Value t67550 = add(L3_34849, Value((9.0 * num(({ const Value t67546[] = {Value(1.0)}; call(h4_35105, undefined, t67546, uint32_t(1)); }))))); double t67551 = (1.5 + (3.0 * num(({ const Value t67547[] = {Value(2.0)}; call(h4_35105, undefined, t67547, uint32_t(1)); })))); double t67552 = (0.3 + (0.6 * num(({ const Value t67548[] = {Value(3.0)}; call(h4_35105, undefined, t67548, uint32_t(1)); })))); f4087(X_35104, t67550, t67551, t67552, (less(({ const Value t67549[] = {Value(4.0)}; call(h4_35105, undefined, t67549, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.84), Value(0.82), Value(0.8)}) : listed({Value(1.14), Value(1.12), Value(1.1)})), MISSING, out10_34848); });
}
{ double k_35106 = 0.0;
for (; (k_35106 < 2.0); (k_35106 = (k_35106 + 1.0))) {
if (less(({ const Value t67554[] = {Value(5.0), Value(k_35106)}; call(h4_35105, undefined, t67554, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t67557 = add(X_35104, Value((5.0 * num(({ const Value t67555[] = {Value(6.0), Value(k_35106)}; call(h4_35105, undefined, t67555, uint32_t(2)); }))))); Value t67558 = add(L3_34849, Value((9.6 * num(({ const Value t67556[] = {Value(7.0), Value(k_35106)}; call(h4_35105, undefined, t67556, uint32_t(2)); }))))); f4087(t67557, t67558, 0.16, 0.12, listed({Value(0.68), Value(0.68), Value(0.7)}), MISSING, out10_34848); });
}
} }
return undefined;
}
// function 108767
Value w4136(const Call& c) { (void)c;   const Value t_35153 = c.fn->held_()[0];  Value v_35154 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_35154) - 1.0) * num(t_35153)))));
}
// function 108805
Value w4146(const Call& c) { (void)c;     Value x_35200 = c[0]; Value y_35201 = c[1]; 
return Value((num(x_35200) - num(y_35201)));
}
// function 108844
Value w4149(const Call& c) { Globals& G = *now_; (void)c;   const double S03_35126 = num(c.fn->held_()[0]); const Value S110_35127 = c.fn->held_()[1]; const Value P15_35124 = c.fn->held_()[2]; const double step4_35131 = num(c.fn->held_()[3]); const Value at15_35125 = c.fn->held_()[4];  Value q2_35237 = c[0]; 
return ((less(element(q2_35237, 0.0), Value((S03_35126 - 0.000001)), 3) && ({ Value t67771 = element(q2_35237, 0.0); less(t67771, add(S110_35127, Value(0.000001)), 2); })) ? ({ Value t67770 = ({ const Value t67768[] = {Value(S03_35126), ({ const Value t67769[] = {S110_35127, element(q2_35237, 0.0)}; call(G.min10_3595, undefined, t67769, uint32_t(2)); })}; call(G.max10_3596, undefined, t67768, uint32_t(2)); }); f4133(t67770, element(q2_35237, 1.0), P15_35124, S03_35126, step4_35131, at15_35125); }) : null);
}
// function 108963
Value w4161(const Call& c) { (void)c;   const double o_35320 = num(c.fn->held_()[0]); const Value R4_35338 = c.fn->held_()[1]; const double n3_35339 = num(c.fn->held_()[2]); const Value y_35340 = c.fn->held_()[3]; const Value at15_35319 = c.fn->held_()[4]; const Value f3_35328 = c.fn->held_()[5]; const Value p_35318 = c.fn->held_()[6];  Value __35342 = c[0]; Value i_35343 = c[1]; 
return ({ double t67857 = (o_35320 + (num(R4_35338) * std::cos((((num(add(i_35343, Value(0.5))) / n3_35339) * 2.0) * M_PI)))); f4160(t67857, add(y_35340, Value((num(R4_35338) * std::sin((((num(add(i_35343, Value(0.5))) / n3_35339) * 2.0) * M_PI))))), at15_35319, f3_35328, p_35318); });
}
// dim15 109103
Value f4174(Value c2_35499, double k_35500) { 
return listed({Value((num(element(c2_35499, 0.0)) * k_35500)), Value((num(element(c2_35499, 1.0)) * k_35500)), Value((num(element(c2_35499, 2.0)) * k_35500))});
}
// h4 109259
double f4184(double o_35636, double top3_35626, double o0_35623) { 
return (top3_35626 + ((o_35636 - o0_35623) * 0.055));
}
// function 111530
Value w4267(const Call& c) { (void)c;   Box* i_36084 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_36086 = c[0]; Value y2_36087 = c[1]; Value b_36088 = c[2]; 
return listed({(truthy(double(i32(num(i_36084->v)) & i32(1.0))) ? b_36088 : x_36086), Value((num(y2_36087) * 1.3))});
}
// ds 111984
double f4342(Value x_36506, Value b_36507, Value sg_36465, double cs2_36474, double sn_36475) { 
return ({ double t70084 = (less(sg_36465, Value(0.0), 0) ? (num(x_36506) * cs2_36474) : ((-num(x_36506)) * cs2_36474)); (t70084 + (num(b_36507) * sn_36475)); });
}
// build6 112151
Value f4376(Value sc_36698, Value i_36699, Value out10_36700, Value P15_36701) { Globals& G = *now_; 
Value f3_36702 = get(i_36699, NM(398), SITE(43750)); Value c2_36703 = get(i_36699, NM(1717), SITE(43751)); Value t_36704 = get(c2_36703, NM(299), SITE(43752)); Value V4_36705 = ({ Value t70253 = get(P15_36701, NM(6), SITE(43753)); Value t70254 = ({ Obj* t70252 = object(2); copyInto(t70252, t_36704); t70252->put(NM(946), get(c2_36703, NM(946), SITE(43754))); Value{t70252}; }); Value t70255 = ({ 0.0; undefined; }); f4225(f3_36702, c2_36703, t70253, t70254, t70255, get(P15_36701, NM(122), SITE(43755))); });
(void)({ const Value t70257 = ({ const Value t70256[] = {get(c2_36703, NM(1719), SITE(43756)), Value(function(w4377, "", 2, {f3_36702, P15_36701}, 2))}; call(G.vents_3494, undefined, t70256, uint32_t(2)); }); set(i_36699, NM(1719), t70257, SITE(43757)); t70257; });
if (truthy(get(P15_36701, NM(1775), SITE(43758)))) {
(void)f4372(f3_36702, get(({ const Value t70258 = P15_36701; ({ const Value t70259[] = {element(get(f3_36702, NM(198), SITE(43759)), 0.0)}; invoke(t70258, NM(6), SITE(43760), t70259, uint32_t(1)); }); }), NM(53), SITE(43761)), t_36704, V4_36705);
}
(void)({ const Value t70263 = (truthy(get(V4_36705, NM(140), SITE(43765))) ? ({ const Value t70260 = get(sc_36698, NM(327), SITE(43762)); ({ const Value t70261[] = {TX(700), ({ const Value t70262 = V4_36705; invoke(t70262, NM(659), SITE(43763), nullptr, uint32_t(0)); })}; invoke(t70260, NM(1776), SITE(43764), t70261, uint32_t(2)); }); }) : null); set(i_36699, NM(462), t70263, SITE(43766)); t70263; });
Value L3_36708 = Value(array());
Value S37_36709 = (truthy(get(sc_36698, NM(340), SITE(43767))) ? null : Value(array()));
for (Walk t70264(get(f3_36702, NM(1434), SITE(43768))); t70264.next();) { const Value t70265 = listOf(t70264.now()); Box* x02_36717 = box(element(t70265, 0.0)); Value y02_36718 = element(t70265, 1.0); Box* x12_36719 = box(element(t70265, 2.0)); Value y12_36720 = element(t70265, 3.0); Value b_36721 = element(t70265, 4.0); Value mid5_36722 = element(t70265, 5.0); Value low9_36723 = element(t70265, 6.0); Value leafy_36724 = element(t70265, 7.0);
{
if (truthy(get(P15_36701, NM(122), SITE(43769)))) {
{
if (equal(mid5_36722, null)) {
{
(void)(x02_36717->v = Value(({ Value t70266 = x02_36717->v; Jmax(num(t70266), num(element(get(P15_36701, NM(122), SITE(43770)), 0.0))); })));
(void)(x12_36719->v = Value(({ Value t70267 = x12_36719->v; Jmin(num(t70267), num(element(get(P15_36701, NM(122), SITE(43771)), 1.0))); })));
if ((({ Value t70268 = x12_36719->v; (num(t70268) - num(x02_36717->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid5_36722, element(get(P15_36701, NM(122), SITE(43772)), 0.0), 0) || less(mid5_36722, element(get(P15_36701, NM(122), SITE(43773)), 1.0), 3))) {
continue;
}
}
}
}
Value g_36725 = ({ const Value t70269 = P15_36701; ({ const Value t70270[] = {({ const Value t70272 = mid5_36722; !t70272.none() ? t70272 : Value((num(({ Value t70271 = x02_36717->v; add(t70271, x12_36719->v); })) / 2.0)); }), b_36721, low9_36723}; invoke(t70269, NM(1194), SITE(43774), t70270, uint32_t(3)); }); });
if (truthy(({ const Value t70277 = ({ const Value t70275 = ({ const Value t70274 = ({ const Value t70273 = S37_36709; !truthy(t70273) ? t70273 : low9_36723; }); !truthy(t70274) ? t70274 : Value(less(y12_36720, Value(0.8), 1)); }); !truthy(t70275) ? t70275 : Value(less(get(P15_36701, NM(133), SITE(43775)), Value(420.0), 0)); }); !truthy(t70277) ? t70277 : Value((({ Value t70276 = x12_36719->v; (num(t70276) - num(x02_36717->v)); }) < 60.0)); }))) {
for (Walk t70278(listed({listed({x02_36717->v, y02_36718}), listed({x12_36719->v, y02_36718}), listed({x12_36719->v, y12_36720}), listed({x02_36717->v, y02_36718}), listed({x12_36719->v, y12_36720}), listed({x02_36717->v, y12_36720})})); t70278.next();) { const Value t70279 = listOf(t70278.now()); Value x_36736 = element(t70279, 0.0); Value y_36737 = element(t70279, 1.0);
{
Value q2_36738 = (equal(mid5_36722, null) ? f4381(x_36736, P15_36701, mid5_36722, b_36721, x02_36717, x12_36719, g_36725) : listed({element(g_36725, 0.0), element(g_36725, 2.0)}));
(void)({ const Value t70280 = S37_36709; ({ Arr* t70281 = array(8); t70281->push(element(q2_36738, 0.0)); t70281->push(element(g_36725, 1.0)); t70281->push(element(q2_36738, 1.0)); t70281->push(Value(f4378(x_36736, c2_36703))); t70281->push(Value(f4379(y_36737, c2_36703))); t70281->push(Value((equal(mid5_36722, null) ? 0.0 : (num(x_36736) - num(mid5_36722))))); t70281->push(Value(Jmax(0.0, num(y_36737)))); spread(t70281, get(P15_36701, NM(669), SITE(43776))); const Value t70281r = invoke(t70280, NM(2), SITE(43777), t70281->a, uint32_t(t70281->n)); keep(t70281); t70281r; }); });
}
}
}
if (truthy(leafy_36724)) {
{

(void)({ Value t70282 = f4382(x02_36717->v, g_36725, P15_36701, mid5_36722); f4380(t70282, f4382(x12_36719->v, g_36725, P15_36701, mid5_36722), g_36725, x02_36717, y02_36718, x12_36719, y12_36720, L3_36708, c2_36703); });
continue;
}
}
(void)({ Value t70283 = f4381(x02_36717->v, P15_36701, mid5_36722, b_36721, x02_36717, x12_36719, g_36725); f4380(t70283, f4381(x12_36719->v, P15_36701, mid5_36722, b_36721, x02_36717, x12_36719, g_36725), g_36725, x02_36717, y02_36718, x12_36719, y12_36720, L3_36708, c2_36703); });
if (!equal(mid5_36722, null)) {
{

(void)({ Value t70284 = f4383(x02_36717->v, g_36725, P15_36701, mid5_36722); f4380(t70284, f4383(x12_36719->v, g_36725, P15_36701, mid5_36722), g_36725, x02_36717, y02_36718, x12_36719, y12_36720, L3_36708, c2_36703); });
}
}
}
}
if (truthy(({ Value t70286; t70286 = ({ const Value t70287 = S37_36709; if (t70287.none()) goto L70285; lengthOf(t70287, SITE(43778)); }); L70285: t70286; }))) {
(void)({ const Value t70291 = ({ const Value t70288 = get(sc_36698, NM(327), SITE(43779)); ({ const Value t70289[] = {TX(1408), ({ const Value t70290[] = {S37_36709}; construct(global(NM(528), SITE(43780)), t70290, uint32_t(1)); })}; invoke(t70288, NM(1776), SITE(43781), t70289, uint32_t(2)); }); }); set(i_36699, NM(1065), t70291, SITE(43782)); t70291; });
}
(void)({ const Value t70295 = (truthy(lengthOf(L3_36708, SITE(43786))) ? ({ const Value t70292 = get(sc_36698, NM(327), SITE(43783)); ({ const Value t70293[] = {TX(2466), ({ const Value t70294[] = {L3_36708}; construct(global(NM(528), SITE(43784)), t70294, uint32_t(1)); })}; invoke(t70292, NM(1776), SITE(43785), t70293, uint32_t(2)); }); }) : null); set(i_36699, NM(250), t70295, SITE(43787)); t70295; });
if ((!truthy(get(i_36699, NM(250), SITE(43788))) && !truthy(get(i_36699, NM(462), SITE(43789))))) {
(void)({ const bool t70296 = true; set(i_36699, NM(1777), Value(t70296), SITE(43790)); t70296; });
}
return undefined;
}
// P15 112927
Value f4416(Value X_36963, Value d_36964, Value V4_36941, Value q2_36954) { 
return ({ Value t70872 = ({ const Value t70868 = V4_36941; ({ const Value t70869[] = {get(q2_36954, NM(108), SITE(44194))}; invoke(t70868, NM(108), SITE(44195), t70869, uint32_t(1)); }); }); add(t70872, Value(({ double t70871 = ({ double t70870 = (num(X_36963) - num(get(q2_36954, NM(108), SITE(44196)))); (t70870 * num(get(V4_36941, NM(250), SITE(44197)))); }); (t70871 * f4414(d_36964)); }))); });
}
// function 113384
Value w4449(const Call& c) { (void)c;   const double h4_37116 = num(c.fn->held_()[0]); const Value q2_37115 = c.fn->held_()[1]; const Value out10_37044 = c.fn->held_()[2]; const Value cache2_37049 = c.fn->held_()[3]; const Value sc_37042 = c.fn->held_()[4]; const Value S03_37046 = c.fn->held_()[5];  const Value t71428 = listOf(c[0]); Value X_37117 = element(t71428, 0.0); Value o_37118 = element(t71428, 1.0); Value i_37119 = c[1]; 
return f4457(X_37117, o_37118, add(Value(h4_37116), ({ const Value t71432 = ({ Value t71430; t71430 = ({ const Value t71431 = get(q2_37115, NM(8), SITE(44452)); if (t71431.none()) goto L71429; element(t71431, i_37119); }); L71429: t71430; }); truthy(t71432) ? t71432 : Value(0.0); })), out10_37044, cache2_37049, sc_37042, S03_37046);
}
// paint 113604
Value w4481(const Call& c) { (void)c;   const Value q2_37374 = c.fn->held_()[0]; const Value K_37367 = c.fn->held_()[1]; const Value X_37377 = c.fn->held_()[2]; const Value A3_37365 = c.fn->held_()[3]; const Value tone3_37372 = c.fn->held_()[4]; const Value line8_37371 = c.fn->held_()[5]; const Value st4_37366 = c.fn->held_()[6];   
double z_37380 = (30.0 - num(get(q2_37374, NM(137), SITE(44612))));
(void)({ Value t71679 = get(K_37367, NM(154), SITE(44613)); Value t71680 = ({ const Value t71671 = K_37367; ({ const Value t71672[] = {X_37377, Value(z_37380)}; invoke(t71671, NM(311), SITE(44614), t71672, uint32_t(2)); }); }); Value t71681 = ({ const Value t71673 = K_37367; ({ const Value t71674[] = {({ const Value t71675 = get(A3_37365, NM(4), SITE(44615)); ({ const Value t71676[] = {X_37377}; invoke(t71675, NM(40), SITE(44616), t71676, uint32_t(1)); }); }), Value(z_37380)}; invoke(t71673, NM(312), SITE(44617), t71674, uint32_t(2)); }); }); double t71682 = ({ Value t71678 = get(K_37367, NM(196), SITE(44618)); (num(t71678) / num(add(Value(z_37380), ({ const Value t71677 = get(K_37367, NM(300), SITE(44619)); truthy(t71677) ? t71677 : Value(0.0); })))); }); f4418(t71679, t71680, t71681, Value(t71682), q2_37374, tone3_37372, line8_37371, get(st4_37366, NM(148), SITE(44620))); });
return undefined;
}
// function 117190
Value w4657(const Call& c) { (void)c;     Value p_38385 = c[0]; 
return ({ const Value t73061 = ({ const Value t73059 = p_38385; ({ const Value t73060[] = {Value(function(w4658, "", 1, {}, 2))}; invoke(t73059, NM(16), SITE(45505), t73060, uint32_t(1)); }); }); ({ const Value t73062[] = {TX(1)}; invoke(t73061, NM(17), SITE(45506), t73062, uint32_t(1)); }); });
}
// paint4 117421
Value f4688(Value z_38584, double y_38585, double sideY_38406, double kS_38405, double y02_38579, double wide4_38578, Value seen2_38580, Value P05_38577) { 
double q2_38586 = ((((Jround(((sideY_38406 - 3.0) - (y_38585 * kS_38405))) - y02_38579) * wide4_38578) + Jround((num(add(Value(3.0), z_38584)) * kS_38405))) * 4.0); Value v_38587 = listed({element(seen2_38580, q2_38586), element(seen2_38580, (q2_38586 + 1.0)), element(seen2_38580, (q2_38586 + 2.0))});
return (less(({ const Value t74050 = global(NM(14), SITE(46065)); ({ Arr* t74051 = array(1); spread(t74051, ({ const Value t74052 = v_38587; ({ const Value t74053[] = {Value(function(w4689, "", 2, {P05_38577}, 2))}; invoke(t74052, NM(16), SITE(46066), t74053, uint32_t(1)); }); })); const Value t74051r = invoke(t74050, NM(303), SITE(46067), t74051->a, uint32_t(t74051->n)); keep(t74051); t74051r; }); }), Value(30.0), 0) ? v_38587 : null);
}
// U2 117455
Value f4694(Value p_38631, double dir_38623, double r_38622, double tw_38407, double kE_38409, double S37_38397, double sideY_38406, double th2_38408, double TT_38399) { 
return ({ double t74059 = (dir_38623 * num(element(p_38631, 0.0))); f4691(Value(t74059), element(p_38631, 1.0), Value(r_38622), tw_38407, kE_38409, S37_38397, sideY_38406, th2_38408, TT_38399); });
}
// function 117817
Value w4781(const Call& c) { (void)c;     Value q2_39127 = c[0]; 
return Value((({ Value t74473 = element(q2_39127, 0.0); (num(t74473) - (num(element(q2_39127, 2.0)) / 2.0)); }) - 1.0));
}
// function 118242
Value w4844(const Call& c) { (void)c;   const Value q2_39442 = c.fn->held_()[0]; const Value P15_39458 = c.fn->held_()[1];   
return ({ Value t74862; t74862 = ({ const Value t74863 = q2_39442; const Value t74864 = get(t74863, NM(674), SITE(46430)); if (t74864.none()) goto L74861; ({ const Value t74865[] = {P15_39458}; call(t74864, t74863, t74865, uint32_t(1)); }); }); L74861: t74862; });
}
// P15 141717
Value w4973(const Call& c) { (void)c;   const Value B13_40300 = c.fn->held_()[0]; const double turn5_40304 = num(c.fn->held_()[1]); const Value cx_40303 = c.fn->held_()[2]; const Value f3_40301 = c.fn->held_()[3]; const Value box10_40298 = c.fn->held_()[4]; const Value hy2_40302 = c.fn->held_()[5];  Value X_40313 = c[0]; Value h4_40314 = c[1]; Value z_40315 = c[2]; 
double Z6_40316 = Jmax(0.12, num(z_40315)); Value a2_40317 = add(X_40313, Value(((num(z_40315) - (num(get(B13_40300, NM(53), SITE(47671))) * 0.55)) * turn5_40304)));
return listed({add(cx_40303, Value(((num(a2_40317) / Z6_40316) * num(f3_40301)))), ({ Value t76975 = add(get(box10_40298, NM(8), SITE(47672)), hy2_40302); add(t76975, Value((((num(get(B13_40300, NM(665), SITE(47673))) - num(h4_40314)) / Z6_40316) * num(f3_40301)))); })});
}
// face5 145386
Value f5001(Value l_40605, double v_40606, Value x_40575, Value P15_40590, Value light5_40581, Value c2_40589) { Globals& G = *now_; 
(void)({ const Value t77463 = x_40575; invoke(t77463, NM(174), SITE(47953), nullptr, uint32_t(0)); });
(void)({ const Value t77464 = l_40605; ({ const Value t77465[] = {Value(function(w5002, "", 2, {x_40575, P15_40590}, 2))}; invoke(t77464, NM(21), SITE(47954), t77465, uint32_t(1)); }); });
(void)({ const Value t77466 = x_40575; invoke(t77466, NM(179), SITE(47955), nullptr, uint32_t(0)); });
(void)({ const Value t77468 = ({ const Value t77467[] = {f4998(v_40606, light5_40581, c2_40589)}; call(G.css8_4592, undefined, t77467, uint32_t(1)); }); set(x_40575, NM(25), t77468, SITE(47956)); t77468; });
(void)({ const Value t77469 = x_40575; invoke(t77469, NM(176), SITE(47957), nullptr, uint32_t(0)); });
(void)({ const Value t77471 = ({ const Value t77470[] = {f4998(v_40606, light5_40581, c2_40589)}; call(G.css8_4592, undefined, t77470, uint32_t(1)); }); set(x_40575, NM(173), t77471, SITE(47958)); t77471; });
(void)({ const double t77472 = 1.0; set(x_40575, NM(177), Value(t77472), SITE(47959)); t77472; });
(void)({ const Value t77473 = x_40575; invoke(t77473, NM(178), SITE(47960), nullptr, uint32_t(0)); });
return undefined;
}
// function 150525
Value w5065(const Call& c) { (void)c;   const Value was_40932 = c.fn->held_()[0];  Value q3_40938 = c[0]; 
return Value(({ Value t78143 = get(q3_40938, NM(22), SITE(48371)); !equal(t78143, ({ Value t78141; t78141 = ({ const Value t78142 = was_40932; if (t78142.none()) goto L78140; get(t78142, NM(22), SITE(48372)); }); L78140: t78141; })); }));
}
// nearest 155979
Value f5083(Value from3_41030, Value list5_41031, Value dir_41032) { 
Value a2_41033 = ({ const Value t78333 = from3_41030; invoke(t78333, NM(11), SITE(48475), nullptr, uint32_t(0)); }); double ax2_41034 = (num(({ Value t78334 = get(a2_41033, NM(12), SITE(48476)); add(t78334, get(a2_41033, NM(315), SITE(48477))); })) / 2.0); double ay2_41035 = (num(({ Value t78335 = get(a2_41033, NM(13), SITE(48478)); add(t78335, get(a2_41033, NM(1925), SITE(48479))); })) / 2.0);
Value best2_41036 = null; double cost_41037 = 1000000000.0;
for (Walk t78336(list5_41031); t78336.next();) { Value e_41038 = t78336.now();
{
if (equal(e_41038, from3_41030)) {
continue;
}
Value b_41039 = ({ const Value t78337 = e_41038; invoke(t78337, NM(11), SITE(48480), nullptr, uint32_t(0)); }); double dx_41040 = ((num(({ Value t78338 = get(b_41039, NM(12), SITE(48481)); add(t78338, get(b_41039, NM(315), SITE(48482))); })) / 2.0) - ax2_41034); double dy_41041 = ((num(({ Value t78339 = get(b_41039, NM(13), SITE(48483)); add(t78339, get(b_41039, NM(1925), SITE(48484))); })) / 2.0) - ay2_41035); double gap3_41042 = (equal(dir_41032, TX(835)) ? ({ Value t78340 = get(a2_41033, NM(13), SITE(48485)); (num(t78340) - num(get(b_41039, NM(1925), SITE(48486)))); }) : (equal(dir_41032, TX(2770)) ? ({ Value t78341 = get(b_41039, NM(13), SITE(48487)); (num(t78341) - num(get(a2_41033, NM(1925), SITE(48488)))); }) : (equal(dir_41032, TX(12)) ? ({ Value t78342 = get(a2_41033, NM(12), SITE(48489)); (num(t78342) - num(get(b_41039, NM(315), SITE(48490)))); }) : ({ Value t78343 = get(b_41039, NM(12), SITE(48491)); (num(t78343) - num(get(a2_41033, NM(315), SITE(48492)))); }))));
if ((gap3_41042 < (-3.0))) {
continue;
}
double side7_41043 = ((equal(dir_41032, TX(835)) || equal(dir_41032, TX(2770))) ? ((Jmax(0.0, ({ double t78346 = ({ Value t78344 = get(a2_41033, NM(12), SITE(48493)); Jmax(num(t78344), num(get(b_41039, NM(12), SITE(48494)))); }); (t78346 - ({ Value t78345 = get(a2_41033, NM(315), SITE(48495)); Jmin(num(t78345), num(get(b_41039, NM(315), SITE(48496)))); })); })) * 2.0) + (std::fabs(dx_41040) * 0.2)) : ((Jmax(0.0, ({ double t78349 = ({ Value t78347 = get(a2_41033, NM(13), SITE(48497)); Jmax(num(t78347), num(get(b_41039, NM(13), SITE(48498)))); }); (t78349 - ({ Value t78348 = get(a2_41033, NM(1925), SITE(48499)); Jmin(num(t78348), num(get(b_41039, NM(1925), SITE(48500)))); })); })) * 6.0) + (std::fabs(dy_41041) * 0.3))); double c2_41044 = (Jmax(0.0, gap3_41042) + side7_41043);
if ((c2_41044 < cost_41037)) {
{
(void)(cost_41037 = c2_41044);
(void)(best2_41036 = e_41038);
}
}
}
}
return best2_41036;
}
// function 156377
Value w5167(const Call& c) { (void)c;   Box* FAULTS2_41051 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f4_41366 = c[0]; 
return ({ const Value t79010 = listed({TX(2796), TX(2797)}); ({ const Value t79011[] = {get(element(FAULTS2_41051->v, f4_41366), NM(1828), SITE(49270))}; invoke(t79010, NM(292), SITE(49271), t79011, uint32_t(1)); }); });
}
// function 158430
Value w5285(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_41756 = c.fn->held_()[0];  Value c2_41763 = c[0]; 
return ({ const Value t80056 = ({ const Value t80054[] = {get(c2_41763, NM(135), SITE(50171))}; call(G.roadable_5004, undefined, t80054, uint32_t(1)); }); !truthy(t80056) ? t80056 : ({ const Value t80055[] = {s2_41756, c2_41763}; call(G.ready6_5029, undefined, t80055, uint32_t(2)); }); });
}
// function 158557
Value w5309(const Call& c) { (void)c;   const Value j_41789 = c.fn->held_()[0];  Value x_41833 = c[0]; 
return Value(!equal(x_41833, j_41789));
}
// whoSells 158638
Value f5314(Value s2_41855, Value i_41856, Value mood_41857) { Globals& G = *now_; 
Value all6_41858 = ({ const Value t80426 = ({ const Value t80424 = element(G.SELLER_5084, mood_41857); ({ const Value t80425[] = {Value(function(w5315, "", 1, {i_41856}, 2))}; invoke(t80424, NM(52), SITE(50510), t80425, uint32_t(1)); }); }); ({ const Value t80427[] = {Value(function(w5316, "", 1, {}, 2))}; invoke(t80426, NM(16), SITE(50511), t80427, uint32_t(1)); }); }); Value had_41859 = ({ const Value t80429 = get(s2_41855, NM(1982), SITE(50514)); Value t80428 = get(t80429, NM(2138), SITE(50512)); if (!truthy(t80428)) { t80428 = Value(array()); set(t80429, NM(2138), t80428, SITE(50513)); } t80428; }); Value here3_41860 = ({ const Value t80430 = get(s2_41855, NM(1774), SITE(50515)); ({ const Value t80431[] = {Value(function(w5317, "", 1, {}, 2))}; invoke(t80430, NM(16), SITE(50516), t80431, uint32_t(1)); }); }); Value fresh4_41861 = ({ const Value t80432 = all6_41858; ({ const Value t80433[] = {Value(function(w5318, "", 1, {here3_41860, had_41859}, 2))}; invoke(t80432, NM(52), SITE(50517), t80433, uint32_t(1)); }); }); Value some2_41862 = (truthy(lengthOf(fresh4_41861, SITE(50519))) ? fresh4_41861 : ({ const Value t80434 = all6_41858; ({ const Value t80435[] = {Value(function(w5319, "", 1, {here3_41860, had_41859}, 2))}; invoke(t80434, NM(52), SITE(50518), t80435, uint32_t(1)); }); })); Value from3_41863 = ({ const Value t80436[] = {s2_41855, (truthy(lengthOf(some2_41862, SITE(50520))) ? some2_41862 : all6_41858)}; call(G.pick4_4922, undefined, t80436, uint32_t(2)); });
(void)({ const Value t80437 = had_41859; ({ const Value t80438[] = {from3_41863}; invoke(t80437, NM(2), SITE(50521), t80438, uint32_t(1)); }); });
if (less(lengthOf(had_41859, SITE(50522)), Value(12.0), 1)) {
(void)({ const Value t80439 = had_41859; invoke(t80439, NM(257), SITE(50523), nullptr, uint32_t(0)); });
}
return from3_41863;
}
// othersRun 160018
Value f5388(Value s2_42091, Value e_42092, Value mine5_42093) { Globals& G = *now_; 
Value l_42094 = get(e_42092, NM(2156), SITE(51312)); Value next3_42095 = Value(array());
{ double k_42096 = 0.0;
for (; ({ double t81282 = k_42096; less(Value(t81282), lengthOf(l_42094, SITE(51313)), 0); }); (void)(k_42096 = (k_42096 + 2.0))) {
{
Value x_42097 = element(l_42094, k_42096); Value y_42098 = element(l_42094, (k_42096 + 1.0));
if ((equal(x_42097, TX(2925)) || equal(y_42098, TX(2925)))) {
{
(void)({ const Value t81283 = next3_42095; ({ const Value t81284[] = {mine5_42093}; invoke(t81283, NM(2), SITE(51314), t81284, uint32_t(1)); }); });
continue;
}
}
Value w_42099 = (truthy(y_42098) ? f5392(s2_42091, e_42092, x_42097, y_42098) : x_42097);
if (equal(get(e_42092, NM(56), SITE(51315)), TX(569))) {
(void)({ const Value t81285[] = {s2_42091, e_42092, w_42099, Value(10.0)}; call(G.gain_5141, undefined, t81285, uint32_t(4)); });
}
(void)({ const Value t81286 = next3_42095; ({ const Value t81287[] = {w_42099}; invoke(t81286, NM(2), SITE(51316), t81287, uint32_t(1)); }); });
}
} }
return next3_42095;
}
// k 160038
double f5390(Value i_42105, Value e_42101, Value s2_42100) { Globals& G = *now_; 
return ({ Value t81299 = ({ Value t81297 = get(element(G.T4_4933, i_42105), NM(1914), SITE(51327)); element(t81297, get(e_42101, NM(1360), SITE(51328))); }); (num(t81299) * num(({ const Value t81298[] = {s2_42100, e_42101, i_42105, get(e_42101, NM(1360), SITE(51329))}; call(G.flatK_5023, undefined, t81298, uint32_t(4)); }))); });
}
// plan5 162412
Value f5583(Value i_42791, Value V4_42792, Value stage2_42793) { Globals& G = *now_; 
Value A3_42794 = element(G.ART_1497, i_42791); double left_42795 = ({ double t83654 = (-num(get(V4_42792, NM(1088), SITE(53470)))); (t83654 / num(get(V4_42792, NM(158), SITE(53471)))); }); Value n3_42797 = get(A3_42794, NM(561), SITE(53472)); Value W9_42798 = Value(array()); double cx_42800 = ({ double t83656 = ({ Value t83655 = element(get(stage2_42793, NM(2236), SITE(53473)), 0.0); (num(t83655) - num(get(V4_42792, NM(1088), SITE(53474)))); }); (t83656 / num(get(V4_42792, NM(158), SITE(53475)))); }); Value S37_42801 = made(SHAPE(882), {TX(2210)});
(void)f5585(TX(3943), Value(cx_42800), 0.0, TX(2453), ({ Obj* t83657 = object(2); t83657->put(NM(192), listed({Value(0.98), Value(1.6)})); copyInto(t83657, S37_42801); Value{t83657}; }), W9_42798);
(void)f5585(TX(681), Value((cx_42800 + 0.05)), 1.6, TX(3943), ({ Obj* t83658 = object(2); t83658->put(NM(192), listed({Value(0.29), Value(0.34)})); copyInto(t83658, S37_42801); Value{t83658}; }), W9_42798);
(void)f5585(TX(3944), Value((cx_42800 + 0.385)), 1.6, TX(3943), ({ Obj* t83659 = object(2); t83659->put(NM(192), listed({Value(0.29), Value(0.095)})); copyInto(t83659, S37_42801); Value{t83659}; }), W9_42798);
(void)f5585(TX(3825), Value((cx_42800 + 0.69)), 1.6, TX(3943), ({ Obj* t83660 = object(2); t83660->put(NM(192), listed({Value(0.27), Value(0.17)})); copyInto(t83660, S37_42801); Value{t83660}; }), W9_42798);
(void)f5585(TX(65), Value((cx_42800 + 1.1)), 0.0, TX(2453), made(SHAPE(223), {listed({Value(0.98), Value(1.2)})}), W9_42798);
double wl_42802 = ({ double t83662 = ({ Value t83661 = element(get(stage2_42793, NM(356), SITE(53476)), 0.0); (num(t83661) - num(get(V4_42792, NM(1088), SITE(53477)))); }); (t83662 / num(get(V4_42792, NM(158), SITE(53478)))); }); double wr_42803 = ({ double t83665 = ({ Value t83664 = ({ Value t83663 = element(get(stage2_42793, NM(356), SITE(53479)), 0.0); add(t83663, element(get(stage2_42793, NM(356), SITE(53480)), 2.0)); }); (num(t83664) - num(get(V4_42792, NM(1088), SITE(53481)))); }); (t83665 / num(get(V4_42792, NM(158), SITE(53482)))); }); double wx_42804 = (cx_42800 + 1.12); double room8_42805 = Jmax(0.42, Jmin(1.5, ((wl_42802 - 0.12) - wx_42804)));
(void)f5585(TX(3829), Value(wx_42804), 1.92, TX(1133), made(SHAPE(223), {listed({Value(room8_42805), Value(0.92)})}), W9_42798);
(void)f5585(TX(3945), Value(wx_42804), 1.87, TX(1133), made(SHAPE(223), {listed({Value(room8_42805), Value(0.05)})}), W9_42798);
(void)f5585(TX(967), Value(((wx_42804 + (room8_42805 * 0.5)) - 0.18)), 1.92, TX(3945), made(SHAPE(223), {listed({Value(0.36), Value(0.32)})}), W9_42798);
(void)({ double t83672 = ({ double t83668 = ({ double t83667 = ({ Value t83666 = get(V4_42792, NM(113), SITE(53483)); (num(t83666) - num(element(get(stage2_42793, NM(356), SITE(53484)), 1.0))); }); (t83667 - num(element(get(stage2_42793, NM(356), SITE(53485)), 3.0))); }); (t83668 / num(get(V4_42792, NM(158), SITE(53486)))); }); f5585(TX(1580), Value(wl_42802), t83672, TX(1133), ({ Obj* t83669 = object(2); t83669->put(NM(192), listed({Value(({ Value t83670 = element(get(stage2_42793, NM(356), SITE(53487)), 2.0); (num(t83670) / num(get(V4_42792, NM(158), SITE(53488)))); })), Value(({ Value t83671 = element(get(stage2_42793, NM(356), SITE(53489)), 3.0); (num(t83671) / num(get(V4_42792, NM(158), SITE(53490)))); }))})); copyInto(t83669, S37_42801); Value{t83669}; }), W9_42798); });
(void)({ double t83673 = Jmax((wr_42803 + 0.1), num(add(n3_42797, Value(0.28)))); f5585(TX(3946), Value(t83673), 2.3, TX(1133), made(SHAPE(223), {listed({Value(0.62), Value(0.42)})}), W9_42798); });
(void)({ double t83674 = (Jmax((wr_42803 + 0.1), num(add(n3_42797, Value(0.28)))) + 0.1); f5585(TX(3947), Value(t83674), 1.86, TX(1133), made(SHAPE(223), {listed({Value(0.3), Value(0.32)})}), W9_42798); });
(void)({ Value t83675 = add(n3_42797, Value(0.3)); f5585(TX(3948), t83675, 0.0, TX(2453), made(SHAPE(223), {listed({Value(0.34), Value(0.8)})}), W9_42798); });
(void)({ Value t83677 = add(n3_42797, Value(0.7)); f5585(TX(842), t83677, 0.0, TX(2453), ({ Obj* t83676 = object(3); t83676->put(NM(192), listed({Value(0.62), Value(1.13)})); t83676->put(NM(1404), Value(1.0)); copyInto(t83676, S37_42801); Value{t83676}; }), W9_42798); });
(void)({ Value t83679 = add(n3_42797, Value(1.52)); f5585(TX(1282), t83679, 1.64, TX(1133), ({ Obj* t83678 = object(2); t83678->put(NM(192), listed({Value(0.34), Value(0.34)})); copyInto(t83678, S37_42801); Value{t83678}; }), W9_42798); });
(void)({ Value t83681 = add(n3_42797, Value(1.62)); f5585(TX(3949), t83681, 0.0, TX(2453), ({ Obj* t83680 = object(3); t83680->put(NM(192), listed({Value(0.64), Value(1.4)})); t83680->put(NM(1404), Value(1.0)); copyInto(t83680, S37_42801); Value{t83680}; }), W9_42798); });
(void)({ Value t83682 = add(n3_42797, Value(1.98)); f5585(TX(3950), t83682, 1.72, TX(1133), made(SHAPE(223), {listed({Value(0.42), Value(0.3)})}), W9_42798); });
(void)({ Value t83684 = add(n3_42797, Value(2.86)); f5585(TX(3843), t83684, 0.7, TX(1133), ({ Obj* t83683 = object(1); copyInto(t83683, S37_42801); Value{t83683}; }), W9_42798); });
(void)f5585(TX(173), Value((cx_42800 + 1.2)), 1.0, TX(226), made(SHAPE(223), {listed({Value(0.0), Value(0.0)})}), W9_42798);
return made(SHAPE(883), {({ const Value t83685 = W9_42798; ({ const Value t83686[] = {Value(function(w5586, "", 1, {}, 2))}; invoke(t83685, NM(52), SITE(53491), t83686, uint32_t(1)); }); }), ({ const Value t83687 = global(NM(50), SITE(53492)); ({ const Value t83688[] = {({ const Value t83689 = W9_42798; ({ const Value t83690[] = {Value(function(w5587, "", 1, {}, 2))}; invoke(t83689, NM(16), SITE(53493), t83690, uint32_t(1)); }); })}; invoke(t83687, NM(1111), SITE(53494), t83688, uint32_t(1)); }); }), Value((num(get(A3_42794, NM(563), SITE(53495))) - 0.3)), add(n3_42797, Value(0.3)), Value((num(({ Value t83691 = get(A3_42794, NM(563), SITE(53496)); add(t83691, get(A3_42794, NM(561), SITE(53497))); })) / 2.0)), Value(left_42795), Value((left_42795 + ({ Value t83692 = get(V4_42792, NM(4), SITE(53498)); (num(t83692) / num(get(V4_42792, NM(158), SITE(53499)))); }))), add(n3_42797, Value(2.64)), Value(cx_42800)});
}
Value w5583(const Call& c) { (void)c;  return Value(f5583(c[0], c[1], c[2])); }
// still7 162438
Value f5588(Value x_42816, Value V4_42817, Value P15_42818, Value s2_42819, Value stage2_42820) { Globals& G = *now_; 
(void)({ const Value t83707 = stage2_42820; ({ const Value t83708[] = {x_42816, get(V4_42817, NM(4), SITE(53505)), get(V4_42817, NM(197), SITE(53506))}; invoke(t83707, NM(435), SITE(53507), t83708, uint32_t(3)); }); });
const Value t83709 = V4_42817; needObject(t83709); Value k_42821 = get(t83709, NM(158), SITE(53508)); Value X_42822 = get(t83709, NM(108), SITE(53509)); Value B13_42823 = get(V4_42817, NM(113), SITE(53510)); Value p_42824 = ({ const Value t83710[] = {x_42816, k_42821}; construct(G.Pen2_1682, t83710, uint32_t(2)); });
(void)({ const Value t83711 = p_42824; ({ const Value t83712[] = {({ const Value t83713[] = {get(P15_42818, NM(154), SITE(53511))}; call(X_42822, undefined, t83713, uint32_t(1)); }), get(V4_42817, NM(8), SITE(53512)), Value(function(w5590, "", 1, {V4_42817, k_42821}, 2))}; invoke(t83711, NM(53), SITE(53513), t83712, uint32_t(3)); }); });
(void)f5589(TX(3829), Value(function(w5591, "", 1, {P15_42818}, 2)), P15_42818, p_42824, X_42822, B13_42823, k_42821);
(void)f5589(TX(3945), Value(function(w5592, "", 1, {P15_42818}, 2)), P15_42818, p_42824, X_42822, B13_42823, k_42821);
(void)f5589(TX(3946), Value(function(w5593, "", 1, {s2_42819}, 2)), P15_42818, p_42824, X_42822, B13_42823, k_42821);
(void)f5589(TX(3947), Value(function(w5594, "", 1, {s2_42819}, 2)), P15_42818, p_42824, X_42822, B13_42823, k_42821);
(void)f5589(TX(65), Value(function(w5596, "", 1, {s2_42819}, 2)), P15_42818, p_42824, X_42822, B13_42823, k_42821);
(void)f5589(TX(3948), Value(function(w5597, "", 1, {}, 2)), P15_42818, p_42824, X_42822, B13_42823, k_42821);
if (less(get(s2_42819, NM(1891), SITE(53514)), Value(0.99), 1)) {
(void)f5589(TX(65), Value(function(w5598, "", 1, {}, 2)), P15_42818, p_42824, X_42822, B13_42823, k_42821);
}
return undefined;
}
Value w5588(const Call& c) { (void)c;  return Value(f5588(c[0], c[1], c[2], c[3], c[4])); }
// down3 162759
Value f5605(Value c2_42884, Value what_42885) { Globals& G = *now_; 
const Value t83842 = c2_42884; needObject(t83842); Value G17_42886 = get(t83842, NM(441), SITE(53607)); Value up6_42887 = ({ const Value t83843[] = {G17_42886}; call(G.heightFor_5253, undefined, t83843, uint32_t(1)); }); Value X_42888 = ({ const Value t83844[] = {get(G17_42886, NM(107), SITE(53608)), Value((num(get(G17_42886, NM(154), SITE(53609))) - 1.1)), add(get(G17_42886, NM(154), SITE(53610)), Value(1.1))}; call(G.clamp36_5246, undefined, t83844, uint32_t(3)); }); double d_42889 = (({ Value t83845 = get(G17_42886, NM(107), SITE(53611)); less(t83845, get(G17_42886, NM(154), SITE(53612)), 1); }) ? (-1.0) : 1.0); double y02_42890 = (num(add(up6_42887, get(G17_42886, NM(557), SITE(53613)))) - 0.03); double y12_42891 = 0.19; Value x_42892 = add(X_42888, Value((d_42889 * 0.66))); bool clu_42893 = equal(what_42885, TX(2774)); double s2_42894 = (equal(what_42885, TX(2773)) ? 1.0 : 0.0);
return made(SHAPE(885), {what_42885, listed({add(X_42888, Value((d_42889 * 0.2))), Value(0.72), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({listed({Value(1.9), ({ const Value t83846 = get(c2_42884, NM(1381), SITE(53614)); truthy(t83846) ? t83846 : get(c2_42884, NM(936), SITE(53615)); }), what_42885})}), listed({listed({Value(0.02), TX(3975)}), listed({Value(0.92), TX(3976), Value(0.0), Value(0.5), Value(1.84)}), listed({Value(3.36), TX(227)}), listed({Value(3.8), TX(227)}), listed({Value(4.22), TX(3975)})}), Value(function(w5606, "at", 1, {Value(y02_42890), Value(y12_42891), c2_42884, x_42892, Value(d_42889), X_42888, up6_42887, G17_42886, Value(clu_42893)}, 0))});
}
// hang2 163181
Value f5654(Value id_43072, Value f3_43073, Value p_43023, Value X_43018, Value B13_43022, Value k_43017, Value P15_43015) { 
Value q3_43074 = f5653(id_43072, P15_43015);
if (truthy(q3_43074)) {
(void)({ const Value t84207 = p_43023; ({ const Value t84208[] = {({ const Value t84209[] = {get(q3_43074, NM(7), SITE(53799))}; call(X_43018, undefined, t84209, uint32_t(1)); }), Value((num(B13_43022) - (num(get(q3_43074, NM(8), SITE(53800))) * num(k_43017)))), f3_43073}; invoke(t84207, NM(53), SITE(53801), t84208, uint32_t(3)); }); });
}
return undefined;
}
// function 163402
Value w5678(const Call& c) { (void)c;   const Value d_43128 = c.fn->held_()[0];  Value q2_43135 = c[0]; 
return Value(double(i32((num(q2_43135) * (0.2 + (0.8 * num(d_43128))))) | i32(0.0)));
}
// function 163654
Value w5692(const Call& c) { (void)c;     Value p2_43183 = c[0]; 
(void)({ const Value t84535 = p2_43183; ({ const Value t84536[] = {Value(0.06), Value(0.02), Value(function(w5693, "", 1, {}, 2)), Value((-0.5))}; invoke(t84535, NM(447), SITE(53972), t84536, uint32_t(4)); }); });
return undefined;
}
// function 164945
Value w5798(const Call& c) { Globals& G = *now_; (void)c;   const double L3_43538 = num(c.fn->held_()[0]);  Value p3_43540 = c[0]; 
return ({ const Value t85731[] = {p3_43540, Value(L3_43538)}; call(G.spanner_1716, undefined, t85731, uint32_t(2)); });
}
// function 165230
Value w5823(const Call& c) { (void)c;   const Value p2_43590 = c.fn->held_()[0];  const Value t85874 = listOf(c[0]); Value a2_43591 = element(t85874, 0.0); Value b_43592 = element(t85874, 1.0); Value h4_43593 = element(t85874, 2.0); 
(void)({ const Value t85875 = p2_43590; ({ const Value t85876[] = {Value((num(b_43592) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_43591, Value(0.0)}; invoke(t85875, NM(152), SITE(54681), t85876, uint32_t(6)); }); });
(void)({ const Value t85877 = p2_43590; ({ const Value t85878[] = {b_43592, Value(0.15), Value(0.022), TX(4313), Value(0.0)}; invoke(t85877, NM(137), SITE(54682), t85878, uint32_t(5)); }); });
(void)({ const Value t85879 = p2_43590; ({ const Value t85880[] = {Value((num(b_43592) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_43593, Value(0.0)}; invoke(t85879, NM(152), SITE(54683), t85880, uint32_t(6)); }); });
return undefined;
}
// booth 166664
Value f6028(Value c2_44234, Value from3_44235, Value wild3_44236) { Globals& G = *now_; 
const Value t87172 = c2_44234; needObject(t87172); Value G17_44237 = get(t87172, NM(441), SITE(55502)); Value col_44238 = (truthy(wild3_44236) ? get(({ Value t87175 = G.WILD3_1442; element(t87175, ({ const Value t87173 = get(c2_44234, NM(1049), SITE(55503)); ({ const Value t87174[] = {Value(2.0)}; invoke(t87173, NM(226), SITE(55504), t87174, uint32_t(1)); }); })); }), NM(154), SITE(55505)) : get(({ const Value t87176[] = {get(G17_44237, NM(135), SITE(55506)), get(c2_44234, NM(1049), SITE(55507))}; call(G.paintOf2_1445, undefined, t87176, uint32_t(2)); }), NM(154), SITE(55508))); double A3_44239 = 1.52; double B13_44240 = 3.08; Value way3_44241 = f6016(G17_44237, 0.16, A3_44239, (A3_44239 + 0.06), (B13_44240 - 0.06)); Value look7_44242 = (truthy(wild3_44236) ? made(SHAPE(992), {TX(4512), Value(0.0), TX(4513), Value(0.95)}) : made(SHAPE(993), {TX(4514), Value(0.45), TX(4184)})); Value base10_44243 = ({ Obj* t87177 = object(4); copyInto(t87177, G.WHITE32_5452); copyInto(t87177, look7_44242); t87177->put(NM(694), Value(1.0)); t87177->put(NM(165), TX(4515)); Value{t87177}; }); double wx_44244 = (num(get(G17_44237, NM(563), SITE(55509))) - 0.8); double high4_44245 = Jmax(2.95, num(add(get(G17_44237, NM(444), SITE(55510)), Value(0.75)))); Value lx2_44246 = ({ Value t87178 = get(G17_44237, NM(561), SITE(55511)); add(t87178, Value((truthy(get(G17_44237, NM(87), SITE(55512))) ? 0.75 : 0.62))); });
Value host4_44247 = made(SHAPE(994), {get(c2_44234, NM(936), SITE(55513)), Value((wx_44244 + 0.4)), Value((-1.0)), TX(997), Value(1.0), Value(1.0)});
Value scene3_44248 = Value(function(w6029, "scene3", 7, {G17_44237, Value(high4_44245), Value(wx_44244), host4_44247}, 2));
return made(SHAPE(980), {TX(133), Value(4.9), listed({Value(0.16), Value((B13_44240 - 0.02))}), listed({Value(A3_44239), Value(B13_44240)}), Value(function(w6030, "view", 1, {G17_44237, Value(B13_44240)}, 2)), listed({listed({Value(0.5), get(c2_44234, NM(936), SITE(55514)), (truthy(wild3_44236) ? TX(2087) : TX(4516))})}), listed({listed({Value(0.0), TX(4516), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(811), Value(0.0), Value(0.5), Value((A3_44239 - 0.02))}), listed({Value((A3_44239 + 0.06)), TX(811), Value(0.0), Value(0.5), Value((B13_44240 - 0.06))}), listed({Value((B13_44240 + 0.15)), TX(3984)})}), Value(function(w6031, "at", 1, {Value(B13_44240), way3_44241, base10_44243, Value(A3_44239), from3_44235, scene3_44248, host4_44247, G17_44237, col_44238, lx2_44246}, 0))});
}
// function 166825
Value w6052(const Call& c) { Globals& G = *now_; (void)c;   const Value x_44364 = c.fn->held_()[0]; const Value y_44365 = c.fn->held_()[1]; const double u_44363 = num(c.fn->held_()[2]); const Value t_44362 = c.fn->held_()[3]; const Value f3_44366 = c.fn->held_()[4];  Value p_44368 = c[0]; 
(void)({ const Value t87433[] = {p_44368, x_44364, y_44365, Value((0.5 + (0.5 * u_44363)))}; call(G.caliper_1692, undefined, t87433, uint32_t(4)); });
if (less(t_44362, Value(1.4), 1)) {
for (Walk t87434(listed({Value(0.0), Value(1.0)})); t87434.next();) { Value n3_44369 = t87434.now();
(void)({ const Value t87435 = p_44368; ({ const Value t87436[] = {Value(({ double t87438 = (num(x_44364) - 0.02); (t87438 + ({ double t87437 = (num(n3_44369) * 0.07); (t87437 * num(add(Value(1.0), f3_44366))); })); })), ({ const Value t87439[] = {Value((num(y_44365) - 0.04)), Value(0.0), Value((num(f3_44366) * num(f3_44366)))}; call(G.mix27_5455, undefined, t87439, uint32_t(3)); }), Value(0.045), Value((less(f3_44366, Value(1.0), 0) ? 0.03 : 0.008)), TX(4542), Value(0.6)}; invoke(t87435, NM(152), SITE(55650), t87436, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t87440[] = {t_44362, Value(2.0), Value(2.6)}; call(G.on8_5460, undefined, t87440, uint32_t(3)); }))) {
(void)({ const Value t87441 = p_44368; ({ const Value t87442[] = {({ const Value t87443[] = {add(x_44364, Value(0.12)), Value((num(x_44364) - 0.02)), ({ const Value t87444[] = {t_44362, Value(2.0), Value(2.5)}; call(G.S21_5459, undefined, t87444, uint32_t(3)); })}; call(G.mix27_5455, undefined, t87443, uint32_t(3)); }), Value((num(y_44365) - 0.02)), Value(0.04), Value(0.045), TX(4543), Value(0.8)}; invoke(t87441, NM(152), SITE(55651), t87442, uint32_t(6)); }); });
}
return undefined;
}
// function 169446
Value w6164(const Call& c) { (void)c;     Value q2_44828 = c[0]; 
return ({ const Value t88250 = ({ Arr* t88247 = array(1); spread(t88247, ({ const Value t88248 = Value(toStr(q2_44828)); ({ const Value t88249[] = {regex(TX(4597), "g")}; invoke(t88248, NM(2320), SITE(56155), t88249, uint32_t(1)); }); })); Value{t88247}; }); ({ const Value t88251[] = {Value(function(w6165, "", 1, {}, 2))}; invoke(t88250, NM(16), SITE(56156), t88251, uint32_t(1)); }); });
}
// haggle 169600
Value f6176(Value c2_44881, Value d_44882) { Globals& G = *now_; 
const Value t88336 = c2_44881; needObject(t88336); Value P15_44883 = get(t88336, NM(663), SITE(56221)); Value G17_44884 = get(t88336, NM(441), SITE(56222)); Value q2_44885 = ({ Value t88337 = G.SELLERS_5553; element(t88337, get(d_44882, NM(125), SITE(56223))); }); Value a2_44886 = ({ const Value t88338[] = {P15_44883}; call(G.spot4_5555, undefined, t88338, uint32_t(1)); }); double say6_44887 = 2.6; bool shut3_44888 = equal(get(d_44882, NM(75), SITE(56224)), TX(4598)); double len2_44889 = (shut3_44888 ? 9.6 : (equal(get(d_44882, NM(75), SITE(56225)), TX(4599)) ? 7.6 : 6.4)); Value door4_44890 = add(get(P15_44883, NM(154), SITE(56226)), Value(0.1)); Value line8_44891 = ({ Value t88339 = made(SHAPE(1043), {TX(4600), TX(4601), TX(4602), TX(4603)}); element(t88339, get(d_44882, NM(75), SITE(56227))); }); Value s2_44892 = ({ const Value t88340[] = {get(q2_44885, NM(936), SITE(56228)), add(a2_44886, Value(1.0))}; construct(G.Way2_5242, t88340, uint32_t(2)); });
(void)({ const Value t88343 = ({ const Value t88341 = s2_44892; ({ const Value t88342[] = {Value((-1.0))}; invoke(t88341, NM(674), SITE(56229), t88342, uint32_t(1)); }); }); ({ const Value t88344[] = {TX(997), Value(say6_44887)}; invoke(t88343, NM(949), SITE(56230), t88344, uint32_t(2)); }); });
if (shut3_44888) {
(void)({ const Value t88349 = ({ const Value t88347 = ({ const Value t88345 = s2_44892; ({ const Value t88346[] = {TX(511), Value(0.9)}; invoke(t88345, NM(949), SITE(56231), t88346, uint32_t(2)); }); }); ({ const Value t88348[] = {door4_44890, Value(1.7)}; invoke(t88347, NM(945), SITE(56232), t88348, uint32_t(2)); }); }); ({ const Value t88350[] = {Value(1.0)}; invoke(t88349, NM(75), SITE(56233), t88350, uint32_t(1)); }); });
} else {
(void)({ const Value t88353 = ({ const Value t88351 = s2_44892; ({ const Value t88352[] = {(equal(get(d_44882, NM(75), SITE(56235)), TX(4604)) ? TX(837) : (equal(get(d_44882, NM(75), SITE(56234)), TX(4599)) ? TX(780) : TX(997))), Value(9.0), (equal(get(d_44882, NM(75), SITE(56236)), TX(4599)) ? made(SHAPE(118), {TX(63)}) : Value(object()))}; invoke(t88351, NM(949), SITE(56237), t88352, uint32_t(3)); }); }); invoke(t88353, NM(75), SITE(56238), nullptr, uint32_t(0)); });
}
Value in__44893 = get(s2_44892, NM(147), SITE(56239)); Value y_44894 = G.man_7228;
return made(SHAPE(958), {Value(len2_44889), ({ const Value t88354[] = {P15_44883, G17_44884}; call(G.look5_5556, undefined, t88354, uint32_t(2)); }), listed({listed({Value((shut3_44888 ? (say6_44887 + 0.1) : say6_44887)), get(q2_44885, NM(936), SITE(56240)), line8_44891})}), ({ Arr* t88355 = array(2); t88355->push(listed({Value(0.1), TX(4440), Value(0.0), Value(0.5), Value(len2_44889)})); spread(t88355, (shut3_44888 ? listed({listed({add(in__44893, Value(1.88)), TX(1107), Value(0.0), Value(0.5)}), listed({add(in__44893, Value(2.64)), TX(173), Value(0.0), Value(0.5)})}) : Value(array()))); Value{t88355}; }), Value(function(w6177, "at", 1, {y_44894, a2_44886, Value(say6_44887), d_44882, Value(shut3_44888), in__44893, q2_44885, c2_44881, G17_44884, s2_44892, P15_44883}, 0))});
}
// filmOf2 169704
Value f6196(Value a2_44973, Value s2_44974, Value n3_44975, Value coat3_44976) { Globals& G = *now_; 
Value l_44977 = ({ const Value t88510 = get(s2_44974, NM(1774), SITE(56365)); ({ const Value t88511[] = {Value(function(w6197, "", 1, {n3_44975}, 2))}; invoke(t88510, NM(370), SITE(56366), t88511, uint32_t(1)); }); }); Value said_44978 = ({ const Value t88517 = ({ Value t88513; t88513 = ({ const Value t88516 = ({ const Value t88514 = get(n3_44975, NM(2091), SITE(56367)); ({ const Value t88515[] = {Value((-1.0))}; invoke(t88514, NM(53), SITE(56368), t88515, uint32_t(1)); }); }); if (t88516.none()) goto L88512; get(t88516, NM(147), SITE(56369)); }); L88512: t88513; }); truthy(t88517) ? t88517 : TX(2); });
if (equal(a2_44973, TX(4625))) {
{
Value q2_44982 = ({ const Value t88518 = get(n3_44975, NM(1774), SITE(56370)); ({ const Value t88519[] = {Value(function(w6199, "", 1, {s2_44974}, 2))}; invoke(t88518, NM(370), SITE(56371), t88519, uint32_t(1)); }); }); Value o_44983 = ({ const Value t88522 = q2_44982; !truthy(t88522) ? t88522 : ({ const Value t88520 = get(s2_44974, NM(1774), SITE(56372)); ({ const Value t88521[] = {Value(function(w6201, "", 1, {q2_44982}, 2))}; invoke(t88520, NM(370), SITE(56373), t88521, uint32_t(1)); }); }); });
if (truthy(q2_44982)) {
return made(SHAPE(976), {TX(4625), ({ Obj* t88523 = object(2); copyInto(t88523, ({ const Value t88524[] = {n3_44975, q2_44982, coat3_44976}; call(G.dataOf_5565, undefined, t88524, uint32_t(3)); })); t88523->put(NM(75), (({ Value t88525 = get(q2_44982, NM(535), SITE(56374)); less(t88525, get(o_44983, NM(535), SITE(56375)), 0); }) ? TX(4604) : TX(3206))); Value{t88523}; })});
}
if (truthy(l_44977)) {
return made(SHAPE(976), {TX(4625), ({ Obj* t88526 = object(2); copyInto(t88526, ({ const Value t88527[] = {n3_44975, l_44977, coat3_44976}; call(G.dataOf_5565, undefined, t88527, uint32_t(3)); })); t88526->put(NM(75), (truthy(({ const Value t88528 = regex(TX(4626), ""); ({ const Value t88529[] = {said_44978}; invoke(t88528, NM(225), SITE(56376), t88529, uint32_t(1)); }); })) ? TX(4598) : TX(4599))); Value{t88526}; })});
}
}
}
if (truthy(({ const Value t88535 = ({ const Value t88532 = ({ const Value t88530 = listed({TX(4627), TX(4628)}); ({ const Value t88531[] = {a2_44973}; invoke(t88530, NM(292), SITE(56377), t88531, uint32_t(1)); }); }); !truthy(t88532) ? t88532 : l_44977; }); !truthy(t88535) ? t88535 : ({ const Value t88533 = get(n3_44975, NM(1417), SITE(56378)); ({ const Value t88534[] = {Value(function(w6202, "", 1, {l_44977}, 2))}; invoke(t88533, NM(55), SITE(56379), t88534, uint32_t(1)); }); }); }))) {
return made(SHAPE(976), {TX(4627), ({ Obj* t88536 = object(2); copyInto(t88536, ({ const Value t88537[] = {n3_44975, l_44977, coat3_44976}; call(G.dataOf_5565, undefined, t88537, uint32_t(3)); })); t88536->put(NM(355), Value((equal(a2_44973, TX(4628)) ? 1.0 : 0.0))); Value{t88536}; })});
}
Value gone2_44979 = ({ const Value t88538 = get(s2_44974, NM(1417), SITE(56380)); ({ const Value t88539[] = {Value(function(w6203, "", 1, {n3_44975}, 2))}; invoke(t88538, NM(370), SITE(56381), t88539, uint32_t(1)); }); });
if (truthy(({ const Value t88543 = ({ const Value t88540 = gone2_44979; !truthy(t88540) ? t88540 : Value(!truthy(get(gone2_44979, NM(1985), SITE(56382)))); }); !truthy(t88543) ? t88543 : ({ const bool t88542 = equal(a2_44973, TX(4629)); t88542 ? Value(t88542) : ({ const bool t88541 = equal(a2_44973, TX(2937)); !t88541 ? Value(t88541) : get(gone2_44979, NM(2014), SITE(56383)); }); }); }))) {
{
Value t_44990 = ({ const Value t88548 = ({ const Value t88546 = ({ const Value t88544 = get(n3_44975, NM(2091), SITE(56384)); ({ const Value t88545[] = {Value(function(w6205, "", 1, {}, 2))}; invoke(t88544, NM(16), SITE(56385), t88545, uint32_t(1)); }); }); ({ const Value t88547[] = {TX(1912)}; invoke(t88546, NM(17), SITE(56386), t88547, uint32_t(1)); }); }); ({ const Value t88549[] = {Value((-1600.0))}; invoke(t88548, NM(226), SITE(56387), t88549, uint32_t(1)); }); });
return made(SHAPE(976), {TX(3619), made(SHAPE(1051), {get(gone2_44979, NM(135), SITE(56388)), ({ const Value t88550[] = {gone2_44979}; call(coat3_44976, undefined, t88550, uint32_t(1)); }), ({ const Value t88551[] = {gone2_44979}; call(G.marks4_5547, undefined, t88551, uint32_t(1)); }), get(n3_44975, NM(1957), SITE(56389)), ({ double t88552 = ((num(get(n3_44975, NM(411), SITE(56390))) - 1.0) * 20.0); add(Value(t88552), get(n3_44975, NM(1957), SITE(56391))); }), (equal(a2_44973, TX(4629)) ? TX(4616) : (truthy(({ const Value t88555 = regex(TX(4632), ""); ({ const Value t88556[] = {t_44990}; invoke(t88555, NM(225), SITE(56393), t88556, uint32_t(1)); }); })) ? TX(765) : (truthy(({ const Value t88553 = regex(TX(4631), ""); ({ const Value t88554[] = {t_44990}; invoke(t88553, NM(225), SITE(56392), t88554, uint32_t(1)); }); })) ? TX(3946) : TX(4630))))})});
}
}
return null;
}
// function 169786
Value w6224(const Call& c) { Globals& G = *now_; (void)c;   const double h4_45042 = num(c.fn->held_()[0]); const bool open11_45067 = truthy(c.fn->held_()[1]); const bool first3_45040 = truthy(c.fn->held_()[2]);  Value p2_45070 = c[0]; 
return ({ const Value t88658[] = {p2_45070, Value(h4_45042), made(SHAPE(1061), {Value(open11_45067), (first3_45040 ? TX(4640) : TX(4641))})}; call(G.trophy_5575, undefined, t88658, uint32_t(3)); });
}
// function 177777
Value w6293(const Call& c) { (void)c;   const Value l_45356 = c.fn->held_()[0];  Value q2_45358 = c[0]; 
return Value(equal(get(q2_45358, NM(49), SITE(56973)), l_45356));
}
// function 179960
Value w6350(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t90194 = get(G.body2_5871, NM(18), SITE(57964)); ({ const Value t90195[] = {TX(3002)}; invoke(t90194, NM(2423), SITE(57965), t90195, uint32_t(1)); }); });
}
// LEAST 22
Value w6398(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LEAST2_161);
}
// reach 27
Value w6403(const Call& c) { Globals& G = *now_; (void)c;      
return G.reach_188;
}
// function 421
Value w6442(const Call& c) { (void)c;   const Value k_45765 = c.fn->held_()[0]; const Value d_45764 = c.fn->held_()[1];  Value m3_45766 = c[0]; Value r_45767 = c[1]; Value i_45768 = c[2]; 
Value v_45769 = (truthy(k_45765) ? element(get(d_45764, NM(1), SITE(59521)), i_45768) : Value((((num(element(get(d_45764, NM(1), SITE(59522)), i_45768)) * num(r_45767)) * M_PI) / 30000.0)));
return (less(v_45769, element(m3_45766, 1.0), 1) ? listed({Value((Jround((num(r_45767) / 10.0)) * 10.0)), v_45769}) : m3_45766);
}
// back 2210
Value w6639(const Call& c) { (void)c;   const Value clk2_46197 = c.fn->held_()[0]; const Value SANS3_46211 = c.fn->held_()[1]; const Value U2_46208 = c.fn->held_()[2];  Value p_46843 = c[0]; Value S37_46844 = c[1]; Value D10_46845 = c[2]; 
Value W9_46846 = TX(5570);
(void)({ const Value t94062 = p_46843; ({ const Value t94063[] = {Value((-168.0)), Value((-99.0)), Value(336.0), Value(198.0), Value(22.0), ({ const Value t94064 = p_46843; ({ const Value t94065[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5571), TX(5410), TX(5260)}; invoke(t94064, NM(1092), SITE(61279), t94065, uint32_t(7)); }); }), TX(5572), Value(1.4)}; invoke(t94062, NM(107), SITE(61280), t94063, uint32_t(8)); }); });
for (Walk t94066(listed({listed({Value((-152.0)), Value((-82.0))}), listed({Value(152.0), Value((-82.0))}), listed({Value((-152.0)), Value(82.0)}), listed({Value(152.0), Value(82.0)})})); t94066.next();) { const Value t94067 = listOf(t94066.now()); Value a2_46847 = element(t94067, 0.0); Value b_46848 = element(t94067, 1.0);
{
(void)({ const Value t94068 = p_46843; ({ const Value t94069[] = {a2_46847, b_46848, Value(4.4), TX(5573)}; invoke(t94068, NM(246), SITE(61281), t94069, uint32_t(4)); }); });
(void)({ const Value t94070 = p_46843; ({ const Value t94071[] = {Value((num(a2_46847) - 0.6)), Value((num(b_46848) - 0.8)), Value(2.6), TX(5419)}; invoke(t94070, NM(246), SITE(61282), t94071, uint32_t(4)); }); });
}
}
(void)({ const Value t94072 = p_46843; ({ const Value t94073[] = {Value((-48.0)), Value(0.0), Value(96.0), ({ const Value t94074 = p_46843; ({ const Value t94075[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(4114), TX(5574)}; invoke(t94074, NM(1092), SITE(61283), t94075, uint32_t(6)); }); })}; invoke(t94072, NM(246), SITE(61284), t94073, uint32_t(4)); }); });
(void)({ const Value t94076 = p_46843; ({ const Value t94077[] = {Value((-48.0)), Value(0.0), Value(91.6), TX(5203)}; invoke(t94076, NM(246), SITE(61285), t94077, uint32_t(4)); }); });
(void)({ const Value t94078 = p_46843; ({ const Value t94079[] = {Value((-48.0)), Value(0.0), Value(89.0), TX(268), TX(5575)}; invoke(t94078, NM(712), SITE(61286), t94079, uint32_t(5)); }); });
(void)({ const Value t94080 = p_46843; ({ const Value t94081[] = {S37_46844, Value(85.0), made(SHAPE(1179), {listed({Value(14.0), Value(8.0), Value(4.0)}), listed({Value(2.8), Value(1.5), Value(0.9)}), listed({W9_46846, W9_46846, TX(5576)}), Value(5.0), TX(5480)})}; invoke(t94080, NM(2558), SITE(61287), t94081, uint32_t(3)); }); });
(void)({ const Value t94082 = p_46843; ({ const Value t94083[] = {S37_46844, Value(60.0), Value(16.0), W9_46846, made(SHAPE(1153), {made(SHAPE(1126), {Value(0.54), Value(0.13), Value(1.0)}), TX(5577)})}; invoke(t94082, NM(2559), SITE(61288), t94083, uint32_t(5)); }); });
(void)({ const Value t94084 = p_46843; ({ const Value t94085[] = {add(TX(5466), get(S37_46844, NM(2560), SITE(61289))), Value((-48.0)), Value(34.0), Value(7.4), TX(5578), made(SHAPE(1156), {Value(56.0)})}; invoke(t94084, NM(103), SITE(61290), t94085, uint32_t(6)); }); });
for (Walk t94086(listed({listed({Value((-49.0)), TX(3880), listed({TX(10), TX(5579), TX(4319)})}), listed({Value(47.0), TX(5180), listed({TX(4077), TX(5580), TX(5581)})})})); t94086.next();) { const Value t94087 = listOf(t94086.now()); Value y_46849 = element(t94087, 0.0); Value s2_46850 = element(t94087, 1.0); Value l_46851 = element(t94087, 2.0);
{
(void)({ const Value t94088 = p_46843; ({ const Value t94089[] = {Value(106.0), y_46849, Value(44.0), ({ const Value t94090 = p_46843; ({ const Value t94091[] = {Value(0.0), Value((num(y_46849) - 44.0)), Value(0.0), add(y_46849, Value(44.0)), TX(4114), TX(5574)}; invoke(t94090, NM(1092), SITE(61291), t94091, uint32_t(6)); }); })}; invoke(t94088, NM(246), SITE(61292), t94089, uint32_t(4)); }); });
(void)({ const Value t94092 = p_46843; ({ const Value t94093[] = {Value(106.0), y_46849, Value(41.4), TX(5203)}; invoke(t94092, NM(246), SITE(61293), t94093, uint32_t(4)); }); });
(void)({ const Value t94094 = p_46843; ({ const Value t94095[] = {Value(106.0), y_46849, Value(40.0), TX(268), TX(5575)}; invoke(t94094, NM(712), SITE(61294), t94095, uint32_t(5)); }); });
{ double k_46852 = 0.0;
for (; (k_46852 <= 8.0); (k_46852 = (k_46852 + 1.0))) {
{
Value w_46853 = ({ const Value t94097[] = {Value(((-120.0) + (30.0 * k_46852)))}; call(clk2_46197, undefined, t94097, uint32_t(1)); }); double c2_46854 = std::cos(num(w_46853)); double q2_46855 = std::sin(num(w_46853)); bool b_46856 = (Jmod(k_46852, 4.0) == 0.0);
(void)({ const Value t94098 = p_46843; ({ const Value t94099[] = {W9_46846, Value((b_46856 ? 2.2 : 1.1)), Value((106.0 + (c2_46854 * 37.0))), add(y_46849, Value((q2_46855 * 37.0))), Value((106.0 + (c2_46854 * (b_46856 ? 30.0 : 33.0)))), add(y_46849, Value((q2_46855 * (b_46856 ? 30.0 : 33.0))))}; invoke(t94098, NM(48), SITE(61295), t94099, uint32_t(6)); }); });
if (b_46856) {
(void)({ const Value t94100 = p_46843; ({ const Value t94101[] = {Value(toStr(Value(Jround(num(element(l_46851, (k_46852 / 4.0))))))), Value((106.0 + (c2_46854 * 20.0))), ({ Value t94102 = add(y_46849, Value((q2_46855 * 20.0))); add(t94102, Value(((k_46852 == 4.0) ? 1.0 : 0.0))); }), Value(9.0), W9_46846, ({ Obj* t94103 = object(2); copyInto(t94103, SANS3_46211); t94103->put(NM(2510), Value(17.0)); Value{t94103}; })}; invoke(t94100, NM(2557), SITE(61296), t94101, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t94104 = p_46843; ({ const Value t94105[] = {s2_46850, Value(106.0), add(y_46849, Value(25.0)), Value(6.4), TX(5578), made(SHAPE(1164), {Value(5.0), Value(30.0)})}; invoke(t94104, NM(103), SITE(61297), t94105, uint32_t(6)); }); });
}
}
(void)({ const Value t94106 = p_46843; ({ const Value t94107[] = {Value((-77.0)), Value(51.0), Value(62.0), Value(18.0), Value(1.5), TX(5582), TX(5583), Value(0.7)}; invoke(t94106, NM(284), SITE(61298), t94107, uint32_t(8)); }); });
if (!truthy(get(p_46843, NM(2158), SITE(61299)))) {
(void)({ const Value t94108 = p_46843; ({ const Value t94109[] = {TX(5583), Value(1.0), Value((-63.5)), Value(52.0), Value((-63.5)), Value(68.0)}; invoke(t94108, NM(48), SITE(61300), t94109, uint32_t(6)); }); });
}
if (!truthy(get(p_46843, NM(2158), SITE(61301)))) {
(void)({ const Value t94110 = p_46843; ({ const Value t94111[] = {get(U2_46208, NM(140), SITE(61302)), Value((-23.0)), Value(61.0), Value(5.4), TX(5584), made(SHAPE(1164), {Value(5.0), Value(13.0)})}; invoke(t94110, NM(103), SITE(61303), t94111, uint32_t(6)); }); });
}
return undefined;
}
// function 2640
Value w6673(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47107 = c.fn->held_()[0]; const Value clk2_46197 = c.fn->held_()[1]; const Value clamp54_46199 = c.fn->held_()[2]; const Value N8_47112 = c.fn->held_()[3]; const Value hub2_47113 = c.fn->held_()[4];  Value f3_47114 = c[0]; Value i_47115 = c[1]; 
const Value t94775 = listOf(element(get(self, NM(1182), SITE(61688)), i_47115)); Value X_47116 = element(t94775, 0.0); Value y_47117 = element(t94775, 1.0); Value r_47118 = element(t94775, 5.0); double q2_47119 = (num(r_47118) / 26.0);
(void)({ const Value t94776 = p_47107; ({ const Value t94777[] = {X_47116, y_47117, ({ const Value t94778[] = {Value(((-120.0) + (240.0 * num(({ const Value t94779[] = {f3_47114, Value((-0.02)), Value(1.02)}; call(clamp54_46199, undefined, t94779, uint32_t(3)); })))))}; call(clk2_46197, undefined, t94778, uint32_t(1)); }), TX(5223), Value((22.0 * q2_47119)), Value(1.8), N8_47112, Value(0.0), made(SHAPE(1165), {Value(1.0)})}; invoke(t94776, NM(579), SITE(61689), t94777, uint32_t(9)); }); });
(void)({ const Value t94780 = p_47107; ({ const Value t94781[] = {X_47116, y_47117, Value((5.0 * q2_47119)), hub2_47113}; invoke(t94780, NM(246), SITE(61690), t94781, uint32_t(4)); }); });
(void)({ const Value t94782 = p_47107; ({ const Value t94783[] = {X_47116, y_47117, Value((5.0 * q2_47119)), Value(0.7), TX(5702)}; invoke(t94782, NM(47), SITE(61691), t94783, uint32_t(5)); }); });
return undefined;
}
// function 3816
Value w6733(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_47507 = c.fn->held_()[0];  Value k_47508 = c[0]; 
return Value((equal(get(element(G.KITS_94, k_47508), NM(956), SITE(62196)), place9_47507) || equal(get(element(G.KITS_94, k_47508), NM(1403), SITE(62197)), place9_47507)));
}
// wood 4221
Value w6780(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_47808 = c[0]; Value t_47809 = c[1]; Value w_47810 = c[2]; Value h4_47811 = c[3]; Value r_47812 = c[4]; Value dark5_47813 = c[5]; Value light5_47814 = c[6]; Value t96120 = c[7]; if (t96120.undef()) t96120 = Value(5.0); Value seed2_47815 = t96120; 
Value x_47816 = get(self, NM(7), SITE(62504));
(void)({ const Value t96121 = self; ({ const Value t96122[] = {l_47808, t_47809, w_47810, h4_47811, r_47812, ({ const Value t96123 = self; ({ const Value t96124[] = {l_47808, t_47809, add(l_47808, Value((num(w_47810) * 0.3))), add(t_47809, h4_47811), light5_47814, dark5_47813, light5_47814, dark5_47813}; invoke(t96123, NM(1092), SITE(62505), t96124, uint32_t(8)); }); })}; invoke(t96121, NM(107), SITE(62506), t96122, uint32_t(6)); }); });
(void)({ const Value t96125 = x_47816; invoke(t96125, NM(31), SITE(62507), nullptr, uint32_t(0)); });
(void)({ const Value t96126 = x_47816; invoke(t96126, NM(305), SITE(62508), nullptr, uint32_t(0)); });
Box* s2_47817 = box(seed2_47815);

{ double i_47819 = 0.0;
for (; (i_47819 < 46.0); (i_47819 = (i_47819 + 1.0))) {
{
Value y_47820 = add(t_47809, Value(((num(h4_47811) * i_47819) / 45.0))); double a2_47821 = (2.0 + (f6781(s2_47817) * 5.0)); double f3_47822 = (0.02 + (f6781(s2_47817) * 0.03)); double p_47823 = (f6781(s2_47817) * 9.0);
(void)({ const Value t96128 = (truthy(double(i32(i_47819) & i32(1.0))) ? TX(5817) : TX(5818)); set(x_47816, NM(173), t96128, SITE(62509)); t96128; });
(void)({ const double t96129 = (0.5 + (f6781(s2_47817) * 1.6)); set(x_47816, NM(177), Value(t96129), SITE(62510)); t96129; });
(void)({ const Value t96130 = x_47816; invoke(t96130, NM(174), SITE(62511), nullptr, uint32_t(0)); });
{ Value q2_47824 = l_47808;
for (; ({ Value t96132 = q2_47824; less(t96132, add(l_47808, w_47810), 2); }); (void)(q2_47824 = add(q2_47824, Value(5.0)))) {
(void)({ const Value t96133 = x_47816; ({ const Value t96134[] = {q2_47824, ({ Value t96135 = add(y_47820, Value((std::sin(((num(q2_47824) * f3_47822) + p_47823)) * a2_47821))); add(t96135, Value(((std::sin((((num(q2_47824) * f3_47822) * 2.7) + (p_47823 * 2.0))) * a2_47821) * 0.4))); })}; invoke(t96133, NM(180), SITE(62512), t96134, uint32_t(2)); }); });
} }
(void)({ const Value t96136 = x_47816; invoke(t96136, NM(178), SITE(62513), nullptr, uint32_t(0)); });
}
} }
{ double i_47825 = 0.0;
for (; (i_47825 < 9.0); (i_47825 = (i_47825 + 1.0))) {
{
Value px3_47826 = add(l_47808, Value((f6781(s2_47817) * num(w_47810)))); Value py2_47827 = add(t_47809, Value((f6781(s2_47817) * num(h4_47811)))); double q2_47828 = (2.0 + (f6781(s2_47817) * 4.0));
{ double j_47829 = 3.0;
for (; (j_47829 > 0.0); (j_47829 = (j_47829 - 1.0))) {
(void)({ const Value t96139 = self; ({ const Value t96140[] = {px3_47826, py2_47827, Value(((q2_47828 * j_47829) * 0.7)), Value(0.8), glue({TX(5819), Value((0.5 - (j_47829 * 0.1))), TX(21)})}; invoke(t96139, NM(47), SITE(62514), t96140, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t96141 = x_47816; invoke(t96141, NM(38), SITE(62515), nullptr, uint32_t(0)); });
return undefined;
}
// back 4531
Value w6830(const Call& c) { Globals& G = *now_; (void)c;     Value p_48053 = c[0]; Value S37_48054 = c[1]; 
(void)({ const Value t96565 = p_48053; ({ const Value t96566[] = {Value(0.0), Value(0.0), Value(100.0), TX(5829)}; invoke(t96565, NM(246), SITE(62811), t96566, uint32_t(4)); }); });
(void)({ const Value t96567 = p_48053; ({ const Value t96568[] = {Value(0.0), Value(0.0), Value(98.0), TX(3822), TX(5830)}; invoke(t96567, NM(712), SITE(62812), t96568, uint32_t(5)); }); });
(void)({ const Value t96569 = p_48053; ({ const Value t96570[] = {S37_48054, get(S37_48054, NM(1126), SITE(62813)), get(S37_48054, NM(303), SITE(62814)), Value(93.0), Value(5.0), TX(1502)}; invoke(t96569, NM(929), SITE(62815), t96570, uint32_t(6)); }); });
(void)({ const Value t96571 = p_48053; ({ const Value t96572[] = {S37_48054, Value(95.0), made(SHAPE(915), {listed({TX(1621), TX(5831), TX(5832)})})}; invoke(t96571, NM(2558), SITE(62816), t96572, uint32_t(3)); }); });
(void)({ const Value t96573 = p_48053; ({ const Value t96574[] = {S37_48054, Value(71.0), Value(13.0), TX(1621), made(SHAPE(1153), {G.DIN_131, TX(1502)})}; invoke(t96573, NM(2559), SITE(62817), t96574, uint32_t(5)); }); });
(void)({ const Value t96575 = p_48053; ({ const Value t96576[] = {add(TX(5481), get(S37_48054, NM(2560), SITE(62818))), Value(0.0), Value((-36.0)), Value(8.0), TX(5833)}; invoke(t96575, NM(103), SITE(62819), t96576, uint32_t(5)); }); });
return undefined;
}
// function 4675
Value w6843(const Call& c) { (void)c;   const Value S37_48104 = c.fn->held_()[0];  Value i_48108 = c[0]; Value f3_48109 = c[1]; 
return (less(f3_48109, get(S37_48104, NM(1126), SITE(62954)), 3) ? TX(5887) : TX(1604));
}
// function 5590
Value w6907(const Call& c) { (void)c;   const Value p_48493 = c.fn->held_()[0];  const Value t98207 = listOf(c[0]); Value c2_48505 = element(t98207, 0.0); Value on13_48506 = element(t98207, 1.0); Value i_48507 = c[1]; 
return ({ const Value t98208 = p_48493; ({ const Value t98209[] = {Value(((-13.5) + (num(i_48507) * 9.5))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_48506) ? c2_48505 : TX(5225))}; invoke(t98208, NM(107), SITE(63821), t98209, uint32_t(6)); }); });
}
// lights 6844
Value w7039(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49110 = c[0]; Value L3_49111 = c[1]; Value kind3_49112 = c[2]; Value D10_49113 = c[3]; Value f3_49114 = c[4]; Value now4_49115 = c[5]; Value flash4_49116 = c[6]; Value on13_49117 = c[7]; 
Value R4_49118 = (truthy(get(self, NM(791), SITE(65273))) ? Value(({ double t99960 = (num(get(L3_49111, NM(799), SITE(65268))) / 2.0); Jmin(t99960, num(get(L3_49111, NM(360), SITE(65269)))); })) : (truthy(get(self, NM(291), SITE(65272))) ? get(L3_49111, NM(360), SITE(65270)) : Value((num(get(L3_49111, NM(360), SITE(65271))) - 52.0)))); Value cx_49119 = ({ Value t99966 = get(L3_49111, NM(1088), SITE(65274)); add(t99966, ({ const Value t99961[] = {Value((truthy(get(L3_49111, NM(2594), SITE(65281))) ? ({ Value t99965 = ({ Value t99964 = get(element(get(L3_49111, NM(2594), SITE(65275)), 0.0), NM(7), SITE(65276)); add(t99964, Value(({ Value t99963 = ({ const Value t99962 = get(get(self, NM(631), SITE(65277)), NM(7), SITE(65278)); truthy(t99962) ? t99962 : Value(0.0); }); (num(t99963) * num(get(L3_49111, NM(158), SITE(65279)))); }))); }); (num(t99965) - num(get(L3_49111, NM(1088), SITE(65280)))); }) : 0.0)), Value((-Jmax(0.0, (num(R4_49118) - 34.0)))), Value(Jmax(0.0, (num(R4_49118) - 34.0)))}; call(G.clamp2_100, undefined, t99961, uint32_t(3)); })); }); double W9_49120 = ({ double t99968 = Jmin(((num(R4_49118) - std::fabs((num(cx_49119) - num(get(L3_49111, NM(1088), SITE(65282)))))) * 2.0), 230.0); (t99968 - (truthy(({ const Value t99967 = get(self, NM(791), SITE(65283)); truthy(t99967) ? t99967 : get(self, NM(291), SITE(65284)); })) ? 12.0 : 0.0)); }); Value y_49121 = add(get(L3_49111, NM(13), SITE(65285)), Value(7.0));
if (!truthy(on13_49117)) {
{
(void)(f3_49114 = Value(0.0));
(void)(now4_49115 = Value(false));
}
}
Value bed3_49123 = Value(function(w7041, "bed3", 2, {x_49110, cx_49119, y_49121, self}, 2));
if (equal(kind3_49112, TX(1388))) {
{
(void)({ const Value t99969[] = {Value(8.0), Value(8.0)}; call(bed3_49123, undefined, t99969, uint32_t(2)); });
(void)f7040(cx_49119, 5.0, TX(5182), ({ const Value t99971 = ({ const Value t99970 = now4_49115; !truthy(t99970) ? t99970 : flash4_49116; }); truthy(t99971) ? t99971 : Value(less(f3_49114, Value(1.0), 3)); }), x_49110, y_49121);
return undefined;
}
}
if (equal(kind3_49112, TX(2013))) {
{
const Value t99973 = listOf(({ const Value t99972 = get(D10_49113, NM(72), SITE(65286)); truthy(t99972) ? t99972 : listed({TX(5182), Value(5.0)}); })); Value c2_49134 = element(t99973, 0.0); Value n4_49135 = element(t99973, 1.0); double g2_49136 = ({ double t99974 = (less(n4_49135, Value(6.0), 1) ? 14.0 : 20.0); Jmin(t99974, (W9_49120 / num(n4_49135))); });
(void)({ const Value t99975[] = {Value((((num(n4_49135) * g2_49136) / 2.0) + 1.0)), Value(7.0)}; call(bed3_49123, undefined, t99975, uint32_t(2)); });
{ double i_49137 = 0.0;
for (; less(Value(i_49137), n4_49135, 0); (i_49137 = (i_49137 + 1.0))) {
(void)({ Value t99979 = add(cx_49119, Value((({ double t99977 = i_49137; (t99977 - ((num(n4_49135) - 1.0) / 2.0)); }) * g2_49136))); f7040(t99979, Jmin(4.0, (g2_49136 * 0.31)), c2_49134, (truthy(now4_49115) ? flash4_49116 : Value(({ Value t99978 = f3_49114; less(t99978, Value(((i_49137 + 0.5) / num(n4_49135))), 1); }))), x_49110, y_49121); });
} }
return undefined;
}
}
if (equal(kind3_49112, TX(5062))) {
{
double n4_49138 = 13.0; double g2_49139 = Jmin(14.0, (W9_49120 / n4_49138));
(void)({ const Value t99980[] = {Value((((n4_49138 * g2_49139) / 2.0) + 1.0)), Value(7.0)}; call(bed3_49123, undefined, t99980, uint32_t(2)); });
{ double i_49140 = 0.0;
for (; (i_49140 < n4_49138); (i_49140 = (i_49140 + 1.0))) {
{
double e_49141 = (({ double t99982 = i_49140; Jmin(t99982, ((n4_49138 - 1.0) - i_49140)); }) / 6.0);
(void)({ Value t99983 = add(cx_49119, Value(((i_49140 - 6.0) * g2_49139))); Value t99984 = (truthy(now4_49115) ? TX(6383) : ((e_49141 < 0.34) ? TX(5920) : ((e_49141 < 0.67) ? TX(6384) : TX(5182)))); f7040(t99983, Jmin(3.6, (g2_49139 * 0.31)), t99984, (truthy(now4_49115) ? flash4_49116 : Value(less(f3_49114, Value(((e_49141 * 0.92) + 0.05)), 1))), x_49110, y_49121); });
}
} }
return undefined;
}
}
double n3_49124 = 15.0; double g_49125 = 3.0; double w_49126 = ((W9_49120 - (g_49125 * (n3_49124 - 1.0))) / n3_49124); double lit7_49127 = Jround((num(f3_49114) * n3_49124));
(void)({ const Value t99985[] = {Value(((W9_49120 / 2.0) + 5.0)), Value(7.0)}; call(bed3_49123, undefined, t99985, uint32_t(2)); });
{ double i_49142 = 0.0;
for (; (i_49142 < n3_49124); (i_49142 = (i_49142 + 1.0))) {
{
(void)({ const Value t99987 = (truthy(now4_49115) ? (truthy(flash4_49116) ? TX(6385) : get(G.C_30, NM(927), SITE(65287))) : ((i_49142 < lit7_49127) ? ((i_49142 < 6.0) ? get(G.C_30, NM(1919), SITE(65288)) : ((i_49142 < 11.0) ? get(G.C_30, NM(36), SITE(65289)) : get(G.C_30, NM(1126), SITE(65290)))) : TX(6386))); set(x_49110, NM(25), t99987, SITE(65291)); t99987; });
(void)({ const Value t99988 = x_49110; ({ const Value t99989[] = {Value(({ double t99990 = (num(cx_49119) - (W9_49120 / 2.0)); (t99990 + (i_49142 * (w_49126 + g_49125))); })), Value((num(y_49121) - 4.0)), Value(w_49126), Value(8.0)}; invoke(t99988, NM(44), SITE(65292), t99989, uint32_t(4)); }); });
}
} }
return undefined;
}
// on 7216
Value w7086(const Call& c) { (void)c;     Value p_49313 = c[0]; Value v_49314 = c[1]; Value t_49315 = c[2]; 
(void)({ const Value t100274 = listed({listed({TX(5190), Value((num(add(get(v_49314, NM(1970), SITE(65514)), Value(1.0))) / 2.6))}), listed({TX(3880), Value(((num(get(v_49314, NM(2371), SITE(65515))) - 40.0) / 110.0))}), listed({TX(5180), Value(((num(get(v_49314, NM(1497), SITE(65516))) - 40.0) / 90.0))})}); ({ const Value t100275[] = {Value(function(w7087, "", 2, {v_49314, p_49313}, 2))}; invoke(t100274, NM(21), SITE(65517), t100275, uint32_t(1)); }); });
return undefined;
}
// function 7821
Value w7163(const Call& c) { (void)c;     const Value t101083 = listOf(c[0]); Value v_49674 = element(t101083, 0.0); Value i_49675 = c[1]; Value a2_49676 = c[2]; 
return Value(equal(({ const Value t101084 = a2_49676; ({ const Value t101085[] = {Value(function(w7164, "", 1, {v_49674}, 2))}; invoke(t101084, NM(460), SITE(66278), t101085, uint32_t(1)); }); }), i_49675));
}
// function 8070
Value w7192(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t101459 = self; ({ const Value t101460[] = {TX(6488)}; invoke(t101459, NM(2090), SITE(66670), t101460, uint32_t(1)); }); });
}
// constructor 8348
Value w7231(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t101802 = self; invoke(t101802, NM(879), SITE(67013), nullptr, uint32_t(0)); });
(void)({ const Value t101803 = TX(2); set(self, NM(2684), t101803, SITE(67014)); t101803; });
(void)({ const double t101804 = 0.0; set(self, NM(12), Value(t101804), SITE(67015)); t101804; });
return self;
}
// dots 9202
Value w7315(const Call& c) { (void)c;     Value n3_50442 = c[0]; Value by3_50443 = c[1]; 
Value s2_50444 = Value(toStr(Value(Jround(num(n3_50442)))));
return (less(lengthOf(s2_50444, SITE(67807)), Value(3.0), 1) ? ({ Value t102859 = add(({ const Value t102855 = s2_50444; ({ const Value t102856[] = {Value(0.0), Value((num(lengthOf(s2_50444, SITE(67803))) - 3.0))}; invoke(t102855, NM(226), SITE(67804), t102856, uint32_t(2)); }); }), by3_50443); add(t102859, ({ const Value t102857 = s2_50444; ({ const Value t102858[] = {Value((num(lengthOf(s2_50444, SITE(67805))) - 3.0))}; invoke(t102857, NM(226), SITE(67806), t102858, uint32_t(1)); }); })); }) : s2_50444);
}
// placeNear 9505
Value w7352(const Call& c) { Globals& G = *now_; (void)c;     Value w_50536 = c[0]; Value a2_50537 = c[1]; Value b_50538 = c[2]; 
return ({ const Value t102978 = ({ const Value t102976 = w_50536; ({ const Value t102977[] = {Value((num(a2_50537) - G.APART_351)), add(b_50538, Value(G.APART_351))}; invoke(t102976, NM(74), SITE(67911), t102977, uint32_t(2)); }); }); ({ const Value t102979[] = {Value(function(w7353, "", 1, {a2_50537, b_50538}, 2))}; invoke(t102978, NM(55), SITE(67912), t102979, uint32_t(1)); }); });
}
// once 10136
Value w7382(const Call& c) { (void)c;     Value world_50635 = c[0]; Value t_50636 = c[1]; Value G17_50637 = c[2]; Value n3_50638 = c[3]; Value key7_50639 = c[4]; 
Value m3_50640 = ({ const Value t103123 = t_50636; Value t103122 = get(t103123, NM(1142), SITE(68006)); if (!truthy(t103122)) { t103122 = Value(object()); set(t103123, NM(1142), t103122, SITE(68007)); } t103122; });
return ({ const Value t103125 = m3_50640; const Value t103126 = key7_50639; Value t103124 = element(t103125, t103126); if (!truthy(t103124)) { t103124 = ({ const Value t103127 = global(NM(169), SITE(68008)); ({ const Value t103128[] = {made(SHAPE(12), {n3_50638}), Value(function(w7383, "", 2, {t_50636, G17_50637, world_50635, key7_50639, n3_50638}, 2))}; invoke(t103127, NM(125), SITE(68009), t103128, uint32_t(2)); }); }); put(t103125, t103126, t103124); } t103124; });
}
// winevillage 11895
Value w7475(const Call& c) { Globals& G = *now_; (void)c;     Value K_51004 = c[0]; Value i_51005 = c[1]; Value T5_51006 = c[2]; 
const Value t103703 = T5_51006; needObject(t103703); Value r_51007 = get(t103703, NM(152), SITE(68465)); Value R4_51008 = ({ const Value t103704[] = {K_51004}; call(G.river_497, undefined, t103704, uint32_t(1)); }); double g_51009 = ({ double t103705 = Jmax(num(get(T5_51006, NM(250), SITE(68466))), 1.05); (t103705 / num(get(T5_51006, NM(250), SITE(68467)))); }); double m3_51010 = (num(get(T5_51006, NM(250), SITE(68468))) * g_51009); Value X02_51011 = get(T5_51006, NM(108), SITE(68469)); double y02_51012 = ({ Value t103708 = get(T5_51006, NM(8), SITE(68470)); Jmin(num(t103708), num(({ const Value t103706 = K_51004; ({ const Value t103707[] = {(truthy(R4_51008) ? add(get(R4_51008, NM(438), SITE(68471)), Value(2.0)) : Value((-9.0))), get(i_51005, NM(133), SITE(68472))}; invoke(t103706, NM(312), SITE(68473), t103707, uint32_t(2)); }); }))); }); double n3_51013 = (9.0 + double(i32((num(({ const Value t103709[] = {Value(1.0)}; call(r_51007, undefined, t103709, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value l_51014 = Value(array());
{ double j_51018 = 0.0;
for (; (j_51018 < n3_51013); (j_51018 = (j_51018 + 1.0))) {
{
double a2_51019 = ({ double t103712 = ((j_51018 - (n3_51013 / 2.0)) * 10.4); (t103712 + (num(({ const Value t103711[] = {Value(2.0), Value(j_51018)}; call(r_51007, undefined, t103711, uint32_t(2)); })) * 4.0)); });
if ((std::fabs((a2_51019 + 1.0)) < 8.0)) {
continue;
}
(void)({ const Value t103713 = l_51014; ({ const Value t103714[] = {listed({Value(a2_51019), Value((truthy(Jmod(j_51018, 2.0)) ? (5.0 + (3.0 * num(({ const Value t103715[] = {Value(3.0), Value(j_51018)}; call(r_51007, undefined, t103715, uint32_t(2)); })))) : 0.0)), Value(j_51018)})}; invoke(t103713, NM(2), SITE(68474), t103714, uint32_t(1)); }); });
}
} }
(void)({ const Value t103716 = l_51014; ({ const Value t103717[] = {Value(function(w7476, "", 2, {}, 2))}; invoke(t103716, NM(67), SITE(68475), t103717, uint32_t(1)); }); });
Value P15_51015 = ({ const Value t103718[] = {K_51004, X02_51011, Value(y02_51012), Value(m3_51010), get(T5_51006, NM(48), SITE(68476))}; call(G.pen_493, undefined, t103718, uint32_t(5)); }); Value wall5_51016 = listed({({ const Value t103719 = T5_51006; ({ const Value t103720[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t103719, NM(255), SITE(68477), t103720, uint32_t(1)); }); }), ({ const Value t103721 = K_51004; ({ const Value t103722[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.42 * num(({ const Value t103723 = get(K_51004, NM(186), SITE(68478)); ({ const Value t103724[] = {({ const Value t103725[] = {Value(8.0)}; call(r_51007, undefined, t103725, uint32_t(1)); })}; invoke(t103723, NM(279), SITE(68479), t103724, uint32_t(1)); }); }))))}; invoke(t103721, NM(248), SITE(68480), t103722, uint32_t(2)); }); })}); Value slate_51017 = (less(get(K_51004, NM(347), SITE(68483)), Value(0.4), 1) ? ({ const Value t103726 = T5_51006; ({ const Value t103727[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t103726, NM(255), SITE(68481), t103727, uint32_t(1)); }); }) : ({ const Value t103728 = T5_51006; ({ const Value t103729[] = {listed({Value(84.0), Value(88.0), Value(98.0)})}; invoke(t103728, NM(255), SITE(68482), t103729, uint32_t(1)); }); }));
(void)({ const double t103730 = 0.8; set(get(K_51004, NM(154), SITE(68484)), NM(177), Value(t103730), SITE(68485)); t103730; });
for (Walk t103731(l_51014); t103731.next();) { const Value t103732 = listOf(t103731.now()); Value a2_51022 = element(t103732, 0.0); Value up6_51023 = element(t103732, 1.0); Value j_51024 = element(t103732, 2.0);
if (truthy(up6_51023)) {
(void)({ Value t103735 = add(X02_51011, Value((num(a2_51022) * m3_51010))); double t103736 = (y02_51012 - (num(up6_51023) * m3_51010)); f192(K_51004, t103735, Value(t103736), Value((m3_51010 * 0.95)), made(SHAPE(1272), {Value((7.5 + (3.0 * num(({ const Value t103733[] = {Value(4.0), j_51024}; call(r_51007, undefined, t103733, uint32_t(2)); }))))), Value(2.0), add(get(i_51005, NM(131), SITE(68486)), j_51024), get(T5_51006, NM(255), SITE(68487)), get(T5_51006, NM(48), SITE(68488)), Value(less(({ const Value t103734[] = {Value(6.0), j_51024}; call(r_51007, undefined, t103734, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t103737 = P15_51015; ({ const Value t103738[] = {Value((-2.0)), Value(0.0), Value(15.0), Value(8.4), wall5_51016}; invoke(t103737, NM(107), SITE(68489), t103738, uint32_t(5)); }); });
(void)({ const Value t103739 = P15_51015; ({ const Value t103740[] = {listed({listed({Value((-2.4)), Value(8.2)}), listed({Value((-1.0)), Value(13.6)}), listed({Value(12.0), Value(13.6)}), listed({Value(13.4), Value(8.2)})}), slate_51017}; invoke(t103739, NM(260), SITE(68490), t103740, uint32_t(2)); }); });
(void)({ const Value t103741 = P15_51015; ({ const Value t103742[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(18.0), wall5_51016}; invoke(t103741, NM(107), SITE(68491), t103742, uint32_t(5)); }); });
(void)({ const Value t103743 = P15_51015; ({ const Value t103744[] = {listed({listed({Value((-7.6)), Value(18.0)}), listed({Value((-6.0)), Value(21.0)}), listed({Value((-4.3)), Value(34.0)}), listed({Value((-2.6)), Value(21.0)}), listed({Value((-1.0)), Value(18.0)})}), slate_51017}; invoke(t103743, NM(260), SITE(68492), t103744, uint32_t(2)); }); });
(void)({ const Value t103745 = P15_51015; ({ const Value t103746[] = {Value((-5.0)), Value(13.6), Value(1.4), Value(2.2), ({ const Value t103747[] = {K_51004, Value(0.1)}; call(G.pane_494, undefined, t103747, uint32_t(2)); }), Value(false)}; invoke(t103745, NM(107), SITE(68493), t103746, uint32_t(6)); }); });
for (Walk t103748(l_51014); t103748.next();) { const Value t103749 = listOf(t103748.now()); Value a2_51025 = element(t103749, 0.0); Value up6_51026 = element(t103749, 1.0); Value j_51027 = element(t103749, 2.0);
if (!truthy(up6_51026)) {
(void)({ Value t103753 = add(X02_51011, Value((num(a2_51025) * m3_51010))); f192(K_51004, t103753, Value(y02_51012), Value(m3_51010), made(SHAPE(1272), {Value((7.5 + (3.0 * num(({ const Value t103750[] = {Value(4.0), j_51027}; call(r_51007, undefined, t103750, uint32_t(2)); }))))), Value((2.0 + (less(({ const Value t103751[] = {Value(5.0), j_51027}; call(r_51007, undefined, t103751, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))), add(get(i_51005, NM(131), SITE(68494)), j_51027), get(T5_51006, NM(255), SITE(68495)), get(T5_51006, NM(48), SITE(68496)), Value(less(({ const Value t103752[] = {Value(6.0), j_51027}; call(r_51007, undefined, t103752, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t103754 = P15_51015; ({ const Value t103755[] = {Value((((-(n3_51013 / 2.0)) * 10.4) - 8.0)), Value((-3.0)), Value(((n3_51013 * 10.4) + 16.0)), Value(3.1), ({ const Value t103756 = T5_51006; ({ const Value t103757[] = {listed({Value(128.0), Value(122.0), Value(112.0)})}; invoke(t103756, NM(255), SITE(68497), t103757, uint32_t(1)); }); })}; invoke(t103754, NM(107), SITE(68498), t103755, uint32_t(5)); }); });
return undefined;
}
// tri 12449
Value w7519(const Call& c) { (void)c;     Value P15_51350 = c[0]; Value a2_51351 = c[1]; Value b_51352 = c[2]; Value w_51353 = c[3]; Value h4_51354 = c[4]; Value q2_51355 = c[5]; Value t104611 = c[6]; if (t104611.undef()) t104611 = Value(0.5); Value ov3_51356 = t104611; 
return ({ const Value t104612 = P15_51350; ({ const Value t104613[] = {listed({listed({Value((num(a2_51351) - num(ov3_51356))), Value((num(b_51352) - 0.3))}), listed({add(a2_51351, Value((num(w_51353) / 2.0))), add(b_51352, h4_51354)}), listed({add(add(a2_51351, w_51353), ov3_51356), Value((num(b_51352) - 0.3))})}), ({ const Value t104614 = P15_51350; ({ const Value t104615[] = {q2_51355}; invoke(t104614, NM(264), SITE(69091), t104615, uint32_t(1)); }); })}; invoke(t104612, NM(260), SITE(69092), t104613, uint32_t(2)); }); });
}
// at15 12976
double f7567(Value p_51590, Value l_51585, Value T5_51586) { 
return ({ double t105270 = ({ Value t105269 = get(p_51590, NM(7), SITE(69441)); (num(t105269) - num(get(element(l_51585, 0.0), NM(7), SITE(69442)))); }); (t105270 / num(get(T5_51586, NM(250), SITE(69443)))); });
}
// sun 13996
Value w7712(const Call& c) { (void)c;   const Value K_52237 = c.fn->held_()[0];  Value q2_52239 = c[0]; 
return ({ const Value t107045 = K_52237; ({ const Value t107046[] = {({ const Value t107047 = K_52237; ({ const Value t107048[] = {({ const Value t107049 = get(K_52237, NM(186), SITE(70564)); ({ const Value t107050[] = {q2_52239}; invoke(t107049, NM(394), SITE(70565), t107050, uint32_t(1)); }); }), get(get(K_52237, NM(186), SITE(70566)), NM(78), SITE(70567)), Value(0.14)}; invoke(t107047, NM(249), SITE(70568), t107048, uint32_t(3)); }); })}; invoke(t107045, NM(248), SITE(70569), t107046, uint32_t(1)); }); });
}
// function 14314
Value w7731(const Call& c) { (void)c;   const Value c2_52325 = c.fn->held_()[0]; const Value X_52327 = c.fn->held_()[1]; const Value m3_52326 = c.fn->held_()[2]; const Value y_52328 = c.fn->held_()[3];  const Value t107237 = listOf(c[0]); Value a2_52334 = element(t107237, 0.0); Value b_52335 = element(t107237, 1.0); Value e_52336 = c[1]; 
return ({ const Value t107238 = c2_52325; const Value t107239 = element(t107238, (truthy(e_52336) ? TX(106) : TX(107))); ({ const Value t107240[] = {add(X_52327, Value((num(a2_52334) * num(m3_52326)))), Value((num(y_52328) - (num(b_52335) * num(m3_52326))))}; call(t107239, t107238, t107240, uint32_t(2)); }); });
}
// photo 15586
Value w7814(const Call& c) { Globals& G = *now_; (void)c;     Value K_52950 = c[0]; Value q2_52951 = c[1]; 
(void)({ const Value t109210 = K_52950; ({ const Value t109211[] = {get(q2_52951, NM(77), SITE(72181)), get(q2_52951, NM(133), SITE(72182)), ({ Obj* t109212 = object(4); copyInto(t109212, ({ const Value t109213 = K_52950; ({ const Value t109214[] = {get(q2_52951, NM(135), SITE(72183))}; invoke(t109213, NM(368), SITE(72184), t109214, uint32_t(1)); }); })); t109212->put(NM(57), TX(665)); t109212->put(NM(139), Value(1.0)); t109212->put(NM(98), Value(1.0)); Value{t109212}; })}; invoke(t109210, NM(151), SITE(72185), t109211, uint32_t(3)); }); });
(void)({ const Value t109215 = K_52950; ({ const Value t109216[] = {add(get(q2_52951, NM(77), SITE(72186)), Value(3.2)), get(q2_52951, NM(133), SITE(72187)), ({ Obj* t109217 = object(3); copyInto(t109217, ({ const Value t109218 = K_52950; ({ const Value t109219[] = {add(get(q2_52951, NM(135), SITE(72188)), Value(1.0))}; invoke(t109218, NM(368), SITE(72189), t109219, uint32_t(1)); }); })); t109217->put(NM(138), TX(1015)); t109217->put(NM(139), Value((-1.0))); Value{t109217}; })}; invoke(t109215, NM(151), SITE(72190), t109216, uint32_t(3)); }); });
(void)({ const Value t109220 = K_52950; ({ const Value t109221[] = {add(get(q2_52951, NM(77), SITE(72191)), Value(4.0)), get(q2_52951, NM(133), SITE(72192)), ({ const Value t109222[] = {K_52950, add(get(q2_52951, NM(135), SITE(72193)), Value(2.0)), made(SHAPE(209), {Value((-1.0))})}; call(G.kid_655, undefined, t109222, uint32_t(3)); })}; invoke(t109220, NM(151), SITE(72194), t109221, uint32_t(3)); }); });
(void)({ const Value t109223 = K_52950; ({ const Value t109224[] = {made(SHAPE(460), {({ Value t109225 = listed({TX(348), TX(2100), TX(1343), TX(6620)}); element(t109225, Jmod(std::fabs(num(get(q2_52951, NM(135), SITE(72195)))), 4.0)); }), Value((num(get(q2_52951, NM(77), SITE(72196))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(6636), Value(0.0), Value(1.0), Value(true)}), get(q2_52951, NM(133), SITE(72197)), get(get(K_52950, NM(144), SITE(72198)), NM(40), SITE(72199))}; invoke(t109223, NM(1501), SITE(72200), t109224, uint32_t(3)); }); });
return undefined;
}
// regionAt 17056
Value w7895(const Call& c) { (void)c;     Value K_53671 = c[0]; Value i_53672 = c[1]; 
return get(({ const Value t111427 = get(K_53671, NM(144), SITE(73567)); ({ const Value t111428[] = {get(i_53672, NM(77), SITE(73568)), Value(12.0)}; invoke(t111427, NM(53), SITE(73569), t111428, uint32_t(2)); }); }), NM(393), SITE(73570));
}
// lakes 17249
Value w7920(const Call& c) { Globals& G = *now_; (void)c;     Value X_53807 = c[0]; Value z_53808 = c[1]; Value base10_53809 = c[2]; Value k_53810 = c[3]; Value sd_53811 = c[4]; Value w_53812 = c[5]; 
Value V4_53813 = get(G.LEVEL2_684, NM(1599), SITE(73798)); Value B13_53814 = ({ const Value t111853[] = {w_53812, X_53807}; call(G.far2_505, undefined, t111853, uint32_t(2)); }); Value q2_53815 = ({ const Value t111854[] = {sd_53811, add(Value(1440.0), k_53810), Value((num(X_53807) / ((num(z_53808) * 0.22) + 90.0)))}; call(G.noise_229, undefined, t111854, uint32_t(3)); }); Value R4_53816 = ({ const Value t111855[] = {sd_53811, add(Value(1430.0), k_53810), Value((num(X_53807) / ((num(z_53808) * 0.9) + 300.0)))}; call(G.noise_229, undefined, t111855, uint32_t(3)); });
if (less(z_53808, Value(62.0), 0)) {
return Value(({ Value t111857 = add(V4_53813, Value(1.4)); Jmax(num(t111857), ({ double t111856 = (num(base10_53809) - 1.5); (t111856 + (0.4 * num(q2_53815))); })); }));
}
if (less(z_53808, Value(78.0), 0)) {
return (less(B13_53814, Value(90.0), 0) ? Value(({ Value t111859 = add(V4_53813, Value(1.2)); Jmax(num(t111859), ({ double t111858 = (num(base10_53809) - 2.6); (t111858 + (0.5 * num(q2_53815))); })); })) : ({ const Value t111860[] = {Value((num(base10_53809) - 2.4)), add(V4_53813, Value(0.9)), ({ const Value t111861[] = {B13_53814, Value(80.0), Value(160.0)}; call(G.ease_227, undefined, t111861, uint32_t(3)); })}; call(G.mix3_225, undefined, t111860, uint32_t(3)); }));
}
Value up6_53817 = ({ Value t111867 = ({ Value t111866 = ({ Value t111865 = ({ const Value t111862[] = {Value((num(base10_53809) - 2.2)), add(V4_53813, Value(1.8)), ({ const Value t111863[] = {B13_53814, Value(80.0), Value(150.0)}; call(G.ease_227, undefined, t111863, uint32_t(3)); })}; call(G.mix3_225, undefined, t111862, uint32_t(3)); }); add(t111865, Value(({ double t111864 = (1.0 - std::exp(((-Jmax(0.0, (num(z_53808) - Jmax(70.0, num(B13_53814))))) / 900.0))); (t111864 * (16.0 + (20.0 * num(R4_53816)))); }))); }); add(t111866, Value((1.4 * num(q2_53815)))); }); add(t111867, Value((less(z_53808, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t111868[] = {Value((num(V4_53813) - 3.0)), up6_53817, ({ const Value t111869[] = {Value((num(z_53808) - num(B13_53814))), Value(((-14.0) - (num(z_53808) * 0.06))), Value((6.0 + (num(z_53808) * 0.06)))}; call(G.ease_227, undefined, t111869, uint32_t(3)); })}; call(G.mix3_225, undefined, t111868, uint32_t(3)); });
}
// mat5 17577
Value f7950(Value q2_54058, Value a2_54059, Value css12_54053, Value mixc17_54054, Value K_54051, Value z_54052, Value L3_54055, double dark5_54056) { if (missing(a2_54059)) a2_54059 = Value(1.0); 
return ({ const Value t112380[] = {({ const Value t112381[] = {({ const Value t112382 = K_54051; ({ const Value t112383[] = {z_54052, ({ const Value t112384 = L3_54055; ({ const Value t112385[] = {q2_54058}; invoke(t112384, NM(282), SITE(74117), t112385, uint32_t(1)); }); })}; invoke(t112382, NM(299), SITE(74118), t112383, uint32_t(2)); }); }), get(L3_54055, NM(78), SITE(74119)), Value(dark5_54056)}; call(mixc17_54054, undefined, t112381, uint32_t(3)); }), a2_54059}; call(css12_54053, undefined, t112380, uint32_t(2)); });
}
Value w7950(const Call& c) { (void)c; const Value css12_54053 = c.fn->held_()[0]; const Value mixc17_54054 = c.fn->held_()[1]; const Value K_54051 = c.fn->held_()[2]; const Value z_54052 = c.fn->held_()[3]; const Value L3_54055 = c.fn->held_()[4]; const double dark5_54056 = num(c.fn->held_()[5]); return Value(f7950(c[0], c[1], css12_54053, mixc17_54054, K_54051, z_54052, L3_54055, dark5_54056)); }
// winter 18126
Value w8000(const Call& c) { (void)c;     Value e_54254 = c[0]; 
return Value(less(get(e_54254, NM(347), SITE(74381)), Value(0.4), 1));
}
// fishvan 18714
Value w8038(const Call& c) { Globals& G = *now_; (void)c;     Value K_54376 = c[0]; Value q2_54377 = c[1]; Value T5_54378 = c[2]; 
Value P15_54379 = f128(K_54376, T5_54378, undefined);
(void)({ const Value t112981 = T5_54378; ({ const Value t112982[] = {get(T5_54378, NM(7), SITE(74527)), get(T5_54378, NM(8), SITE(74528)), Value(3.0)}; invoke(t112981, NM(330), SITE(74529), t112982, uint32_t(3)); }); });
(void)({ const Value t112983 = P15_54379; ({ const Value t112984[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t112983, NM(260), SITE(74530), t112984, uint32_t(2)); }); });
for (Walk t112985(listed({Value((-2.0)), Value(1.9)})); t112985.next();) { Value a2_54380 = t112985.now();
(void)({ const Value t112986 = P15_54379; ({ const Value t112987[] = {a2_54380, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t112986, NM(246), SITE(74531), t112987, uint32_t(4)); }); });
}
(void)({ const Value t112988 = P15_54379; ({ const Value t112989[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t112990 = K_54376; ({ const Value t112991[] = {({ const Value t112992 = K_54376; ({ const Value t112993[] = {({ const Value t112994 = get(K_54376, NM(186), SITE(74532)); ({ const Value t112995[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t112994, NM(282), SITE(74533), t112995, uint32_t(1)); }); }), G.WARM4_422, Value((0.8 * num(({ const Value t112996 = get(K_54376, NM(186), SITE(74534)); ({ const Value t112997[] = {({ const Value t112998 = T5_54378; ({ const Value t112999[] = {Value(2.0)}; invoke(t112998, NM(152), SITE(74535), t112999, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t112996, NM(126), SITE(74536), t112997, uint32_t(4)); }); }))))}; invoke(t112992, NM(249), SITE(74537), t112993, uint32_t(3)); }); })}; invoke(t112990, NM(248), SITE(74538), t112991, uint32_t(1)); }); })}; invoke(t112988, NM(107), SITE(74539), t112989, uint32_t(5)); }); });
(void)({ const Value t113000[] = {P15_54379, K_54376, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_54377, NM(135), SITE(74540))}; call(G.inside3_750, undefined, t113000, uint32_t(7)); });
(void)({ const Value t113001[] = {P15_54379, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes_746, undefined, t113001, uint32_t(9)); });
(void)({ const Value t113002 = P15_54379; ({ const Value t113003[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t113002, NM(107), SITE(74541), t113003, uint32_t(5)); }); });
(void)({ const Value t113004 = P15_54379; ({ const Value t113005[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t113004, NM(107), SITE(74542), t113005, uint32_t(5)); }); });
(void)({ const Value t113006 = P15_54379; ({ const Value t113007[] = {TX(6663), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t113006, NM(37), SITE(74543), t113007, uint32_t(5)); }); });
if ((less(get(get(K_54376, NM(186), SITE(74544)), NM(367), SITE(74545)), Value((-8.0)), 1) && less(get(get(K_54376, NM(145), SITE(74546)), NM(128), SITE(74547)), Value(0.4), 0))) {
{ double e_54381 = 0.0;
for (; (e_54381 < 4.0); (e_54381 = (e_54381 + 1.0))) {
(void)({ const Value t113009[] = {K_54376, q2_54377, Value(((-2.0) + (e_54381 * 1.2))), made(SHAPE(213), {Value((truthy(double(i32(e_54381) & i32(1.0))) ? 1.0 : (-1.0))), ((e_54381 > 1.0) ? TX(664) : ({ 0.0; undefined; }))}), Value(e_54381)}; call(G.one2_744, undefined, t113009, uint32_t(5)); });
} }
}
return undefined;
}
// function 19213
Value w8082(const Call& c) { (void)c;     Value __54674 = c[0]; Value e_54675 = c[1]; 
return listed({Value(((-7.0) + ((num(e_54675) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_54675) * 0.525)))))});
}
// postKind 22299
Value w8218(const Call& c) { Globals& G = *now_; (void)c;     Value w_55152 = c[0]; Value X_55153 = c[1]; 
Value id_55154 = element(({ const Value t114873 = w_55152; ({ const Value t114874[] = {X_55153}; invoke(t114873, NM(416), SITE(75785), t114874, uint32_t(1)); }); }), 0.0); Value R4_55155 = element(get(get(w_55152, NM(78), SITE(75786)), NM(408), SITE(75787)), id_55154); Value k_55156 = ({ const Value t114876 = ({ const Value t114875 = get(R4_55155, NM(903), SITE(75788)); !t114875.none() ? t114875 : get(get(w_55152, NM(78), SITE(75789)), NM(903), SITE(75790)); }); !t114876.none() ? t114876 : TX(2572); });
return (truthy(get(R4_55155, NM(124), SITE(75792))) ? TX(226) : (equal(k_55156, TX(2572)) ? ({ const Value t114879 = ({ Value t114878 = G.NEAR_913; element(t114878, ({ const Value t114877[] = {get(w_55152, NM(78), SITE(75791)), id_55154}; call(G.kitOf3_904, undefined, t114877, uint32_t(2)); })); }); truthy(t114879) ? t114879 : TX(710); }) : k_55156));
}
// at15 23628
Value w8347(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value lo_55805 = c.fn->held_()[0]; const double hi_55806 = num(c.fn->held_()[1]); const Value o_55797 = c.fn->held_()[2]; const Value z0_55804 = c.fn->held_()[3]; const Value h4_55803 = c.fn->held_()[4]; const Value list5_55801 = c.fn->held_()[5]; const Value gap3_55807 = c.fn->held_()[6]; const Value E2_55802 = c.fn->held_()[7]; const Value me_55799 = c.fn->held_()[8]; Box* best2_55808 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value z_55810 = c[0]; Value k_55811 = c[1]; 
if ((less(z_55810, Value((num(lo_55805) - 0.000001)), 0) || less(z_55810, Value((hi_55806 + 0.000001)), 1))) {
return undefined;
}
Value slack_55812 = ({ const Value t116534 = self; ({ const Value t116535[] = {o_55797, z0_55804, z_55810, h4_55803, list5_55801, gap3_55807}; invoke(t116534, NM(225), SITE(77508), t116535, uint32_t(6)); }); });
if (truthy(({ const bool t116538 = equal(slack_55812, null); t116538 ? Value(t116538) : ({ const Value t116536 = self; ({ const Value t116537[] = {o_55797, z_55810, get(E2_55802, NM(580), SITE(77509))}; invoke(t116536, NM(2810), SITE(77510), t116537, uint32_t(3)); }); }); }))) {
return undefined;
}
bool wrong_55813 = (less(get(o_55797, NM(139), SITE(77513)), Value(0.0), 1) ? less(z_55810, get(E2_55802, NM(580), SITE(77511)), 1) : less(z_55810, get(E2_55802, NM(580), SITE(77512)), 0)); Value u_55814 = ({ Value t116549 = ({ Value t116546 = add(({ Value t116542 = ({ const Value t116539 = self; ({ const Value t116540[] = {o_55797, Value((num(z_55810) - num(z0_55804)))}; invoke(t116539, NM(2570), SITE(77514), t116540, uint32_t(2)); }); }); add(t116542, Value((wrong_55813 ? (0.9 + (6.0 * num(({ const Value t116541 = get(self, NM(789), SITE(77515)); truthy(t116541) ? t116541 : Value(0.0); })))) : 0.0))); }), k_55811); add(t116546, Value(((({ double t116545 = (num(z_55810) - (num(({ Value t116543 = get(me_55799, NM(120), SITE(77516)); add(t116543, get(me_55799, NM(121), SITE(77517))); })) / 2.0)); (t116545 * (num(z0_55804) - (num(({ Value t116544 = get(me_55799, NM(120), SITE(77518)); add(t116544, get(me_55799, NM(121), SITE(77519))); })) / 2.0))); }) < 0.0) ? 0.3 : 0.0))); }); add(t116549, Value((0.4 * Jmax(0.0, (1.0 - ({ double t116548 = ({ double t116547 = (num(z_55810) - num(h4_55803)); (t116547 - num(get(me_55799, NM(121), SITE(77520)))); }); Jmax(t116548, ((num(get(me_55799, NM(120), SITE(77521))) - num(z_55810)) - num(h4_55803))); })))))); });
if ((!truthy(best2_55808->v) || less(u_55814, get(best2_55808->v, NM(878), SITE(77522)), 0))) {
(void)(best2_55808->v = made(SHAPE(1385), {z_55810, slack_55812, u_55814, Value(wrong_55813), Value(false), get(self, NM(475), SITE(77523))}));
}
return undefined;
}
// constructor 23747
Value w8365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_55904 = c[0]; 
(void)({ const Value t116723 = T5_55904; set(self, NM(550), t116723, SITE(77667)); t116723; });
(void)({ const bool t116724 = false; set(self, NM(126), Value(t116724), SITE(77668)); t116724; });
(void)({ const double t116725 = 0.0; set(self, NM(198), Value(t116725), SITE(77669)); t116725; });
(void)({ const Value t116726 = null; set(self, NM(158), t116726, SITE(77670)); t116726; });
(void)({ const double t116727 = 1.0; set(self, NM(140), Value(t116727), SITE(77671)); t116727; });
(void)({ const Value t116728 = null; set(self, NM(581), t116728, SITE(77672)); t116728; });
(void)({ const Value t116729 = made(SHAPE(1389), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1867), t116729, SITE(77673)); t116729; });
(void)({ const Value t116730 = null; set(self, NM(318), t116730, SITE(77674)); t116730; });
(void)({ const double t116731 = 0.0; set(self, NM(2269), Value(t116731), SITE(77675)); t116731; });
(void)({ const Value t116732 = null; set(self, NM(1297), t116732, SITE(77676)); t116732; });
(void)({ const Value t116734 = ({ const Value t116733[] = {T5_55904}; construct(G.Strips_964, t116733, uint32_t(1)); }); set(self, NM(631), t116734, SITE(77677)); t116734; });
(void)({ Value t116736 = get(self, NM(631), SITE(77678)); ({ const Value t116735 = Value(function(w8366, "", 1, {self}, 2)); set(t116736, NM(2488), t116735, SITE(77679)); t116735; }); });
(void)({ const Value t116738 = ({ const Value t116737[] = {Value((G.SEE_966 + 1.0))}; construct(global(NM(528), SITE(77680)), t116737, uint32_t(1)); }); set(self, NM(1459), t116738, SITE(77681)); t116738; });
(void)({ const Value t116739 = construct(global(NM(412), SITE(77682)), nullptr, uint32_t(0)); set(self, NM(1745), t116739, SITE(77683)); t116739; });
(void)({ const Value t116740 = null; set(self, NM(603), t116740, SITE(77684)); t116740; });
(void)({ const bool t116741 = false; set(self, NM(399), Value(t116741), SITE(77685)); t116741; });
(void)({ const double t116742 = 0.0; set(self, NM(2788), Value(t116742), SITE(77686)); t116742; });
(void)({ const Value t116743 = null; set(self, NM(1969), t116743, SITE(77687)); t116743; });
return self;
}
// between 24080
Value w8396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56064 = c[0]; Value rel_56065 = c[1]; Value g_56066 = c[2]; 
Value T5_56067 = get(self, NM(550), SITE(78098)); double at15_56068 = Jmax((-0.82), num(({ const Value t117136 = T5_56067; ({ const Value t117137[] = {o_56064}; invoke(t117136, NM(435), SITE(78099), t117137, uint32_t(1)); }); }))); Value E2_56069 = ({ const Value t117138 = get(self, NM(631), SITE(78100)); ({ const Value t117139[] = {o_56064, Value(1.0)}; invoke(t117138, NM(1328), SITE(78101), t117139, uint32_t(2)); }); }); double z_56070 = ({ double t117140 = G.OURS_233; (t117140 + (G.LANE_232 * at15_56068)); }); double far7_56071 = Jmin((num(add(get(E2_56069, NM(654), SITE(78102)), Value(0.2))) - 0.95), (z_56070 + 6.0)); Value gap3_56072 = made(SHAPE(1392), {o_56064, get(self, NM(537), SITE(78103)), ({ Value t117145 = get(self, NM(537), SITE(78104)); add(t117145, ({ const Value t117141[] = {Value(({ double t117144 = ({ double t117143 = ({ double t117142 = (less(get(get(T5_56067, NM(485), SITE(78105)), NM(140), SITE(78106)), Value(1.5), 0) ? ((z_56070 + far7_56071) / 2.0) : (z_56070 + 2.4)); (t117142 - G.OURS_233); }); (t117143 / G.LANE_232); }); (t117144 - num(get(self, NM(537), SITE(78107)))); })), Value(0.0), Value(0.6)}; call(G.clamp4_224, undefined, t117141, uint32_t(3)); })); }), add(({ Value t117147 = get(T5_56067, NM(148), SITE(78108)); add(t117147, Value((num(add(({ Value t117146 = add(g_56066, get(o_56064, NM(58), SITE(78109))); add(t117146, get(T5_56067, NM(58), SITE(78110))); }), Value(4.0))) / Jmax(3.0, num(rel_56065))))); }), Value(0.3))});
(void)({ const Value t117148 = gap3_56072; set(self, NM(318), t117148, SITE(78111)); t117148; });
(void)({ const double t117149 = at15_56068; set(o_56064, NM(2782), Value(t117149), SITE(78112)); t117149; });
(void)({ const Value t117150 = get(T5_56067, NM(859), SITE(78113)); ({ const Value t117151[] = {o_56064, Value(at15_56068), Value(({ Value t117152 = get(gap3_56072, NM(894), SITE(78114)); (num(t117152) - num(get(T5_56067, NM(148), SITE(78115)))); })), Value(true)}; invoke(t117150, NM(2049), SITE(78116), t117151, uint32_t(4)); }); });
(void)({ const double t117153 = 0.0; set(o_56064, NM(1976), Value(t117153), SITE(78117)); t117153; });
({ const Value t117154 = get(self, NM(1867), SITE(78118)); const Value t117156 = get(t117154, NM(318), SITE(78119)); const double t117157 = (num(t117156) + 1.0); set(t117154, NM(318), Value(t117157), SITE(78120)); t117157; });
(void)({ const double t117158 = 1.0; set(self, NM(2269), Value(t117158), SITE(78121)); t117158; });
(void)({ const Value t117159 = TX(1487); set(self, NM(1297), t117159, SITE(78122)); t117159; });
(void)({ const Value t117160 = self; ({ const Value t117161[] = {o_56064, Value(G.LONG_882), TX(6744), Value(0.05)}; invoke(t117160, NM(2167), SITE(78123), t117161, uint32_t(4)); }); });
if (less(get(get(T5_56067, NM(485), SITE(78124)), NM(140), SITE(78125)), Value(1.5), 0)) {
{
for (Walk t117162(get(T5_56067, NM(198), SITE(78126))); t117162.next();) { Value e_56073 = t117162.now();
if ((((less(get(e_56073, NM(139), SITE(78127)), Value(0.0), 0) && !truthy(get(e_56073, NM(541), SITE(78128)))) && ({ Value t117163 = get(e_56073, NM(77), SITE(78129)); less(t117163, Value((num(get(T5_56067, NM(77), SITE(78130))) - 10.0)), 1); })) && ({ double t117168 = ({ Value t117164 = get(e_56073, NM(77), SITE(78131)); (num(t117164) - num(get(T5_56067, NM(77), SITE(78132)))); }); (t117168 < ({ Value t117167 = ({ Value t117165 = get(T5_56067, NM(182), SITE(78133)); add(t117165, get(e_56073, NM(182), SITE(78134))); }); (num(t117167) * (({ Value t117166 = get(gap3_56072, NM(894), SITE(78135)); (num(t117166) - num(get(T5_56067, NM(148), SITE(78136)))); }) + 0.5)); })); }))) {
(void)({ const Value t117169 = get(T5_56067, NM(859), SITE(78137)); ({ const Value t117170[] = {e_56073, Value((-0.32)), Value((({ Value t117171 = get(gap3_56072, NM(894), SITE(78138)); (num(t117171) - num(get(T5_56067, NM(148), SITE(78139)))); }) + 0.3)), Value(true)}; invoke(t117169, NM(2049), SITE(78140), t117170, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// rnd 24641
Value w8429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t117999[] = {get(get(self, NM(4), SITE(79027)), NM(131), SITE(79028)), Value(910.0), Value(({ const Value t118000 = self; const Value t118002 = get(t118000, NM(140), SITE(79029)); const double t118003 = (num(t118002) + 1.0); set(t118000, NM(140), Value(t118003), SITE(79030)); t118003; }))}; call(G.hash_228, undefined, t117999, uint32_t(3)); });
}
// add 24694
Value w8443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56344 = c[0]; Value dir_56345 = c[1]; Value p_56346 = c[2]; Value lane3_56347 = c[3]; Value art2_56348 = c[4]; Value who4_56349 = c[5]; Value prep_56350 = c[6]; 
const Value t118100 = listOf(({ const Value t118099 = who4_56349; truthy(t118099) ? t118099 : ({ const Value t118097 = self; ({ const Value t118098[] = {p_56346}; invoke(t118097, NM(946), SITE(79139), t118098, uint32_t(1)); }); }); })); Value k0_56351 = element(t118100, 0.0); Value f3_56352 = element(t118100, 2.0); Value load_56353 = element(t118100, 3.0); Value own9_56354 = ({ const Value t118102 = ({ const bool t118101 = equal(Value(kindOf(k0_56351)), TX(1805)); !t118101 ? Value(t118101) : art2_56348; }); !truthy(t118102) ? t118102 : element(get(art2_56348, NM(1423), SITE(79140)), k0_56351); }); Value k_56355 = (truthy(own9_56354) ? k0_56351 : (equal(Value(kindOf(k0_56351)), TX(1805)) ? element(G.PLAIN2_978, k0_56351) : k0_56351)); Value rear2_56356 = (equal(k_56355, TX(131)) ? element(({ const Value t118103[] = {({ const Value t118104 = get(get(self, NM(550), SITE(79141)), NM(2843), SITE(79142)); truthy(t118104) ? t118104 : G.TRAILERS_988; }), ({ const Value t118105 = self; invoke(t118105, NM(1295), SITE(79143), nullptr, uint32_t(0)); })}; call(G.pick2_870, undefined, t118103, uint32_t(2)); }), 0.0) : (equal(k_56355, TX(349)) ? ({ Value t118107 = listed({TX(2100), TX(6750), TX(2098), TX(6751)}); element(t118107, double(i32((num(({ const Value t118106 = self; invoke(t118106, NM(1295), SITE(79144), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0))); }) : TX(2))); Value len2_56357 = (truthy(own9_56354) ? lengthOf(own9_56354, SITE(79145)) : get(f488(k_56355, rear2_56356), NM(58), SITE(79146))); bool slow5_56358 = ((equal(k_56355, TX(2016)) || equal(k_56355, TX(1848))) || equal(k_56355, TX(1849))); bool lit7_56359 = less(get(self, NM(218), SITE(79147)), Value(0.3), 1); bool wet7_56360 = (less(get(p_56346, NM(128), SITE(79148)), Value(0.3), 1) || less(get(p_56346, NM(129), SITE(79149)), Value(2.0), 0)); bool moto2_56361 = equal(get(p_56346, NM(428), SITE(79150)), TX(196)); Value q__56362 = ({ const Value t118108 = get(self, NM(4), SITE(79151)); ({ const Value t118109[] = {s2_56344}; invoke(t118108, NM(141), SITE(79152), t118109, uint32_t(1)); }); }); Value N8_56363 = ({ const Value t118110[] = {q__56362, dir_56345}; call(G.lanesOf_244, undefined, t118110, uint32_t(2)); });
if (((slow5_56358 && moto2_56361) || (equal(k_56355, TX(2016)) && (wet7_56360 || (lit7_56359 && less(({ const Value t118111 = self; invoke(t118111, NM(1295), SITE(79153), nullptr, uint32_t(0)); }), Value(0.8), 0)))))) {
return null;
}
Value c2_56364 = get(get(self, NM(550), SITE(79154)), NM(282), SITE(79155)); Value q0_56365 = ({ const Value t118115 = ({ Value t118113; t118113 = ({ const Value t118114 = get(get(self, NM(550), SITE(79156)), NM(1049), SITE(79157)); if (t118114.none()) goto L118112; element(t118114, k_56355); }); L118112: t118113; }); truthy(t118115) ? t118115 : element(G.COAT_893, k_56355); }); Value paint4_56366 = (truthy(({ const Value t118121 = global(NM(169), SITE(79162)); ({ const Value t118122[] = {q0_56365}; invoke(t118121, NM(1492), SITE(79163), t118122, uint32_t(1)); }); })) ? element(q0_56365, double(i32(({ Value t118117 = ({ const Value t118116 = self; invoke(t118116, NM(1295), SITE(79158), nullptr, uint32_t(0)); }); (num(t118117) * num(lengthOf(q0_56365, SITE(79159)))); })) | i32(0.0))) : ({ const Value t118120 = q0_56365; truthy(t118120) ? t118120 : element(c2_56364, double(i32(({ Value t118119 = ({ const Value t118118 = self; invoke(t118118, NM(1295), SITE(79160), nullptr, uint32_t(0)); }); (num(t118119) * num(lengthOf(c2_56364, SITE(79161)))); })) | i32(0.0))); })); Value o_56367 = made(SHAPE(1397), {k_56355, rear2_56356, Value(!!truthy(own9_56354)), dir_56345, s2_56344, len2_56357, Value((num(f3_56352) * (1.0 + ((slow5_56358 ? 0.1 : 0.13) * (num(({ const Value t118123 = self; invoke(t118123, NM(1295), SITE(79164), nullptr, uint32_t(0)); })) - 0.5))))), Value(0.0), lane3_56347, paint4_56366, (equal(k_56355, TX(349)) ? TX(296) : element(c2_56364, double(i32(({ Value t118125 = ({ const Value t118124 = self; invoke(t118124, NM(1295), SITE(79165), nullptr, uint32_t(0)); }); (num(t118125) * num(lengthOf(c2_56364, SITE(79166)))); })) | i32(0.0)))), (truthy(({ const Value t118130 = ({ const Value t118128 = ({ const Value t118126 = G.CAMP_892; ({ const Value t118127[] = {k_56355}; invoke(t118126, NM(57), SITE(79167), t118127, uint32_t(1)); }); }); !truthy(t118128) ? t118128 : get(get(self, NM(550), SITE(79168)), NM(1105), SITE(79169)); }); !truthy(t118130) ? t118130 : Value(less(({ const Value t118129 = self; invoke(t118129, NM(1295), SITE(79170), nullptr, uint32_t(0)); }), Value(0.45), 0)); })) ? TX(6752) : null), ({ const Value t118131 = G.CAMP_892; ({ const Value t118132[] = {k_56355}; invoke(t118131, NM(57), SITE(79171), t118132, uint32_t(1)); }); }), Value(0.0), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((num(({ const Value t118133 = self; invoke(t118133, NM(1295), SITE(79172), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(140), SITE(79173)), Value(0.0), null, Value(0.0), Value((num(({ const Value t118134 = self; invoke(t118134, NM(1295), SITE(79174), nullptr, uint32_t(0)); })) * 0.3)), Value(9.0), ({ 0.0; undefined; }), q__56362, Value(0.0)});
(void)({ Value t118135 = get(self, NM(550), SITE(79175)); f518(o_56367, k0_56351, t118135, get(self, NM(553), SITE(79176))); });
(void)({ const Value t118137 = ({ const Value t118136 = element(G.VOICE_896, k0_56351); truthy(t118136) ? t118136 : Value(0.0); }); set(o_56367, NM(1381), t118137, SITE(79177)); t118137; });
if (truthy(prep_56350)) {
(void)({ const Value t118138[] = {o_56367}; call(prep_56350, undefined, t118138, uint32_t(1)); });
} else {
if (truthy(({ const Value t118139 = self; ({ const Value t118140[] = {o_56367}; invoke(t118139, NM(2844), SITE(79178), t118140, uint32_t(1)); }); }))) {
{
{ double n3_56369 = 0.0;
for (; truthy(({ const bool t118144 = ((n3_56369 < 6.0) && !truthy(own9_56354)); !t118144 ? Value(t118144) : ({ const Value t118142 = self; ({ const Value t118143[] = {o_56367}; invoke(t118142, NM(2844), SITE(79179), t118143, uint32_t(1)); }); }); })); (n3_56369 = (n3_56369 + 1.0))) {
(void)({ const Value t118152 = ({ Value t118151 = (truthy(({ const Value t118145 = global(NM(169), SITE(79180)); ({ const Value t118146[] = {q0_56365}; invoke(t118145, NM(1492), SITE(79181), t118146, uint32_t(1)); }); })) ? q0_56365 : c2_56364); element(t118151, double(i32(({ Value t118150 = ({ const Value t118147 = self; invoke(t118147, NM(1295), SITE(79182), nullptr, uint32_t(0)); }); (num(t118150) * num(lengthOf((truthy(({ const Value t118148 = global(NM(169), SITE(79183)); ({ const Value t118149[] = {q0_56365}; invoke(t118148, NM(1492), SITE(79184), t118149, uint32_t(1)); }); })) ? q0_56365 : c2_56364), SITE(79185)))); })) | i32(0.0))); }); set(o_56367, NM(282), t118152, SITE(79186)); t118152; });
} }
if (truthy(({ const Value t118156 = ({ const Value t118153 = own9_56354; truthy(t118153) ? t118153 : Value(less(len2_56357, Value(5.6), 1)); }); !truthy(t118156) ? t118156 : ({ const Value t118154 = self; ({ const Value t118155[] = {o_56367}; invoke(t118154, NM(2844), SITE(79187), t118155, uint32_t(1)); }); }); }))) {
return null;
}
}
}
}
Value L3_56368 = ({ const Value t118162 = load_56353; truthy(t118162) ? t118162 : (equal(Value(kindOf(get(get(self, NM(550), SITE(79193)), NM(1463), SITE(79194)))), TX(115)) ? ({ const Value t118157 = get(self, NM(550), SITE(79188)); ({ const Value t118158[] = {k_56355, get(self, NM(966), SITE(79189))}; invoke(t118157, NM(1463), SITE(79190), t118158, uint32_t(2)); }); }) : ({ Value t118160; t118160 = ({ const Value t118161 = get(get(self, NM(550), SITE(79191)), NM(1463), SITE(79192)); if (t118161.none()) goto L118159; element(t118161, k_56355); }); L118159: t118160; })); });
if (truthy(({ const Value t118165 = L3_56368; !truthy(t118165) ? t118165 : Value(({ Value t118164 = ({ const Value t118163 = self; invoke(t118163, NM(1295), SITE(79195), nullptr, uint32_t(0)); }); less(t118164, element(L3_56368, 1.0), 0); })); }))) {
(void)({ const Value t118168 = element(({ const Value t118166[] = {element(L3_56368, 0.0), ({ const Value t118167 = self; invoke(t118167, NM(1295), SITE(79196), nullptr, uint32_t(0)); })}; call(G.pick2_870, undefined, t118166, uint32_t(2)); }), 0.0); set(o_56367, NM(597), t118168, SITE(79197)); t118168; });
}
(void)({ const Value t118171 = ({ const Value t118169 = self; ({ const Value t118170[] = {o_56367, s2_56344}; invoke(t118169, NM(2799), SITE(79198), t118170, uint32_t(2)); }); }); set(o_56367, NM(182), t118171, SITE(79199)); t118171; });
for (Walk t118172(({ const Value t118176 = ({ Value t118174; t118174 = ({ const Value t118175 = get(self, NM(72), SITE(79200)); if (t118175.none()) goto L118173; get(t118175, NM(198), SITE(79201)); }); L118173: t118174; }); truthy(t118176) ? t118176 : Value(array()); })); t118172.next();) { Value i_56370 = t118172.now();
{
double x_56371 = ((num(get(i_56370, NM(77), SITE(79202))) - num(s2_56344)) * num(dir_56345));
if (truthy(({ const bool t118183 = ((x_56371 > 0.0) && (x_56371 < ((({ Value t118177 = get(o_56367, NM(182), SITE(79203)); (num(t118177) * num(get(o_56367, NM(182), SITE(79204)))); }) / 4.0) + 25.0))); !t118183 ? Value(t118183) : ({ Value t118179; t118179 = ({ const Value t118182 = ({ const Value t118180 = get(get(self, NM(72), SITE(79205)), NM(488), SITE(79206)); ({ const Value t118181[] = {get(i_56370, NM(77), SITE(79207))}; invoke(t118180, NM(191), SITE(79208), t118181, uint32_t(1)); }); }); if (t118182.none()) goto L118178; get(t118182, NM(1126), SITE(79209)); }); L118178: t118179; }); }))) {
return null;
}
}
}
if ((((less(N8_56363, Value(2.0), 1) && !truthy(lane3_56347)) && !truthy(get(o_56367, NM(620), SITE(79210)))) && less(({ const Value t118184 = self; invoke(t118184, NM(1295), SITE(79211), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
(void)({ const Value t118185 = (lane3_56347 = Value(1.0)); set(o_56367, NM(537), t118185, SITE(79212)); t118185; });
}
if (less(lane3_56347, N8_56363, 3)) {
(void)({ const Value t118186 = (lane3_56347 = Value((num(N8_56363) - 1.0))); set(o_56367, NM(537), t118186, SITE(79213)); t118186; });
}
(void)({ const Value t118189 = ({ const Value t118187 = self; ({ const Value t118188[] = {o_56367, lane3_56347, q__56362}; invoke(t118187, NM(465), SITE(79214), t118188, uint32_t(3)); }); }); set(o_56367, NM(53), t118189, SITE(79215)); t118189; });
(void)({ const Value t118190 = get(o_56367, NM(182), SITE(79216)); set(o_56367, NM(2362), t118190, SITE(79217)); t118190; });
if (!truthy(({ const Value t118191 = self; ({ const Value t118192[] = {o_56367}; invoke(t118191, NM(2801), SITE(79218), t118192, uint32_t(1)); }); }))) {
{
if (truthy(({ const bool t118193 = less(N8_56363, Value(2.0), 0); t118193 ? Value(t118193) : lane3_56347; }))) {
return null;
}
(void)({ const double t118194 = 1.0; set(o_56367, NM(537), Value(t118194), SITE(79219)); t118194; });
(void)({ const Value t118197 = ({ const Value t118195 = self; ({ const Value t118196[] = {o_56367, Value(1.0), q__56362}; invoke(t118195, NM(465), SITE(79220), t118196, uint32_t(3)); }); }); set(o_56367, NM(53), t118197, SITE(79221)); t118197; });
if (!truthy(({ const Value t118198 = self; ({ const Value t118199[] = {o_56367}; invoke(t118198, NM(2801), SITE(79222), t118199, uint32_t(1)); }); }))) {
return null;
}
}
}
(void)({ const Value t118200 = get(self, NM(198), SITE(79223)); ({ const Value t118201[] = {o_56367}; invoke(t118200, NM(2), SITE(79224), t118201, uint32_t(1)); }); });
return o_56367;
}
// bow 26212
Value w8586(const Call& c) { Globals& G = *now_; (void)c;     Value t_56925 = c[0]; 
return made(SHAPE(1423), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t119981[] = {t_56925, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1015, undefined, t119981, uint32_t(4)); })))), Value((0.2 * num(({ const Value t119982[] = {t_56925, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1015, undefined, t119982, uint32_t(4)); }))))});
}
// balance 26245
Value w8604(const Call& c) { Globals& G = *now_; (void)c;     Value t_56949 = c[0]; 
return made(SHAPE(928), {listed({Value(0.42), Value((0.02 + (0.1 * num(({ const Value t120026[] = {Value((num(t_56949) * 3.0))}; call(G.sin2_1004, undefined, t120026, uint32_t(1)); })))))}), listed({Value((-0.4)), Value((0.02 - (0.1 * num(({ const Value t120027[] = {Value((num(t_56949) * 3.0))}; call(G.sin2_1004, undefined, t120027, uint32_t(1)); })))))}), Value((0.06 * num(({ const Value t120028[] = {Value((num(t_56949) * 3.0))}; call(G.sin2_1004, undefined, t120028, uint32_t(1)); })))), Value(0.88)});
}
// reach2 29921
Value w8678(const Call& c) { (void)c;     Value q2_57216 = c[0]; 
Value x_57217 = Value(0.0); Value y_57218 = Value(0.0); double low9_57219 = 9.0;
double s2_57220 = std::sin((-num(get(q2_57216, NM(790), SITE(81408))))); double k_57221 = std::cos(num(get(q2_57216, NM(790), SITE(81409))));
for (Walk t120467(({ const Value t120469 = get(q2_57216, NM(197), SITE(81410)); ({ const Value t120470[] = {regex(TX(6771), "g")}; invoke(t120469, NM(2320), SITE(81411), t120470, uint32_t(1)); }); })); t120467.next();) { const Value t120468 = listOf(t120467.now()); Value t_57224 = element(t120468, 1.0); Value n3_57225 = element(t120468, 2.0);
{
Value v_57226 = ({ const Value t120474 = ({ const Value t120473 = ({ const Value t120471 = n3_57225; ({ const Value t120472[] = {regex(TX(6770), "g")}; invoke(t120471, NM(1075), SITE(81412), t120472, uint32_t(1)); }); }); truthy(t120473) ? t120473 : Value(array()); }); ({ const Value t120475[] = {global(NM(1073), SITE(81413))}; invoke(t120474, NM(16), SITE(81414), t120475, uint32_t(1)); }); });
if (equal(t_57224, TX(1938))) {
(void)(x_57217 = element(v_57226, 0.0));
} else {
if (equal(t_57224, TX(1673))) {
(void)(y_57218 = element(v_57226, 0.0));
} else {
{
(void)(x_57217 = element(v_57226, (num(lengthOf(v_57226, SITE(81415))) - 2.0)));
(void)(y_57218 = element(v_57226, (num(lengthOf(v_57226, SITE(81416))) - 1.0)));
}
}
}
(void)(low9_57219 = ({ double t120477 = low9_57219; Jmin(t120477, ({ double t120476 = (num(x_57217) * s2_57220); (t120476 + (num(y_57218) * k_57221)); })); }));
}
}
double need3_57222 = Jmax(0.0, (num(({ double t120478 = low9_57219; add(Value(t120478), element(get(q2_57216, NM(236), SITE(81417)), 1.0)); })) - 0.05)); double dip2_57223 = Jmin((0.07 * num(get(q2_57216, NM(444), SITE(81418)))), need3_57222);
(void)({ const double t120479 = Jmin(0.45, ((need3_57222 - dip2_57223) / Jmax(0.1, (-low9_57219)))); set(q2_57216, NM(90), Value(t120479), SITE(81419)); t120479; });
return Value(dip2_57223);
}
// track 30469
Value w8720(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57409 = c[0]; Value z_57410 = c[1]; Value side7_57411 = c[2]; 
Value w_57412 = get(self, NM(4), SITE(81682)); Value q2_57413 = ({ const Value t120827 = w_57412; ({ const Value t120828[] = {X_57409}; invoke(t120827, NM(141), SITE(81683), t120828, uint32_t(1)); }); });
if (truthy(({ const Value t120834 = ({ const Value t120831 = ({ const Value t120829 = self; ({ const Value t120830[] = {X_57409, side7_57411, Value(16.0)}; invoke(t120829, NM(399), SITE(81684), t120830, uint32_t(3)); }); }); truthy(t120831) ? t120831 : Value(less(get(q2_57413, NM(523), SITE(81685)), Value(0.02), 1)); }); truthy(t120834) ? t120834 : ({ const Value t120832 = self; ({ const Value t120833[] = {X_57409, side7_57411}; invoke(t120832, NM(508), SITE(81686), t120833, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t120835(listed({Value((-16.0)), Value(0.0), Value(16.0)})); t120835.next();) { Value d_57416 = t120835.now();
if (truthy(({ const Value t120836 = self; ({ const Value t120837[] = {Value(std::floor(({ Value t120838 = add(X_57409, d_57416); (num(t120838) / G.STEP3_1133); }))), side7_57411}; invoke(t120836, NM(126), SITE(81687), t120837, uint32_t(2)); }); }))) {
return Value(false);
}
}
if (truthy(({ const bool t120844 = less(side7_57411, Value(0.0), 0); !t120844 ? Value(t120844) : ({ Value t120840; t120840 = lengthOf(({ const Value t120841 = get(self, NM(78), SITE(81688)); const Value t120842 = get(t120841, NM(1380), SITE(81689)); if (t120842.none()) goto L120839; ({ const Value t120843[] = {Value((num(X_57409) - 20.0)), add(X_57409, Value(20.0))}; call(t120842, t120841, t120843, uint32_t(2)); }); }), SITE(81690)); L120839: t120840; }); }))) {
return Value(false);
}
Value was_57414 = ({ const Value t120845 = w_57412; ({ const Value t120846[] = {X_57409}; invoke(t120845, NM(40), SITE(81691), t120846, uint32_t(1)); }); }); double at15_57415 = 45.0;
if ((std::fabs(({ Value t120849 = ({ const Value t120847 = self; ({ const Value t120848[] = {X_57409, Value(53.0), side7_57411}; invoke(t120847, NM(381), SITE(81692), t120848, uint32_t(3)); }); }); (num(t120849) - num(was_57414)); })) > 1.6)) {
return Value(false);
}
{ double e_57417 = 53.0;
for (; less(Value(e_57417), z_57410, 2); (void)(e_57417 = (e_57417 + 5.0))) {
{
Value h4_57418 = ({ const Value t120851 = self; ({ const Value t120852[] = {X_57409, Value(e_57417), side7_57411}; invoke(t120851, NM(381), SITE(81693), t120852, uint32_t(3)); }); });
if (({ double t120854 = std::fabs((num(h4_57418) - num(was_57414))); (t120854 > ((0.24 * ({ double t120853 = e_57417; (t120853 - at15_57415); })) + 0.3)); })) {
return Value(false);
}
(void)(was_57414 = h4_57418);
(void)(at15_57415 = e_57417);
}
} }
return Value(true);
}
// part2 31480
Value f8816(double a2_57762, double b_57763, double y02_57764, double y12_57765, Value c2_57766, Value B13_57734, Value x_57756, double w_57750, Value P15_57736, double t_57751, Value n3_57758) { 
return ({ const Value t121881 = B13_57734; ({ const Value t121882[] = {listed({listed({add(x_57756, Value((w_57750 * a2_57762))), Value((y02_57764 + f8815(a2_57762, t_57751, n3_57758)))}), listed({add(x_57756, Value((w_57750 * b_57763))), Value((y02_57764 + f8815(b_57763, t_57751, n3_57758)))}), listed({add(x_57756, Value((w_57750 * b_57763))), Value((y12_57765 + f8815(b_57763, t_57751, n3_57758)))}), listed({add(x_57756, Value((w_57750 * a2_57762))), Value((y12_57765 + f8815(a2_57762, t_57751, n3_57758)))})}), ({ const Value t121883[] = {c2_57766}; call(P15_57736, undefined, t121883, uint32_t(1)); }), Value(false)}; invoke(t121881, NM(293), SITE(82433), t121882, uint32_t(3)); }); });
}
// function 32293
Value w8868(const Call& c) { (void)c;     Value g_58037 = c[0]; 
return Value(!truthy(get(g_58037, NM(2876), SITE(82912))));
}
// busker 33087
Value w8936(const Call& c) { (void)c;     Value o_58308 = c[0]; 
return Value(function(w8937, "", 1, {o_58308}, 0));
}
// one 39853
Value w9239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_59252 = c[0]; 
Value P15_59253 = get(self, NM(956), SITE(87188));
return Value(function(w9240, "", 1, {P15_59253, a2_59252}, 2));
}
// hat 40135
Value w9291(const Call& c) { Globals& G = *now_; (void)c;     Value K_59549 = c[0]; Value a2_59550 = c[1]; Value x_59551 = c[2]; Value y_59552 = c[3]; Value m3_59553 = c[4]; Value t_59554 = c[5]; Value line8_59555 = c[6]; 
Value P15_59556 = ({ const Value t128377[] = {K_59549, a2_59550, x_59551, y_59552, m3_59553, line8_59555}; call(G.pen2_1366, undefined, t128377, uint32_t(6)); });
(void)({ const Value t128378 = P15_59556; ({ const Value t128379[] = {listed({listed({Value((-0.22)), Value(0.02)}), listed({Value(0.22), Value(0.02)}), listed({Value(0.1), Value(0.06)}), listed({Value(0.08), Value(0.14)}), listed({Value((-0.08)), Value(0.14)}), listed({Value((-0.1)), Value(0.06)})}), ({ const Value t128380[] = {({ const Value t128381 = get(a2_59550, NM(165), SITE(87423)); truthy(t128381) ? t128381 : TX(406); })}; call(t_59554, undefined, t128380, uint32_t(1)); })}; invoke(t128378, NM(293), SITE(87424), t128379, uint32_t(2)); }); });
return undefined;
}
// horn 40359
Value w9321(const Call& c) { Globals& G = *now_; (void)c;     Value K_59799 = c[0]; Value a2_59800 = c[1]; Value x_59801 = c[2]; Value y_59802 = c[3]; Value m3_59803 = c[4]; Value t_59804 = c[5]; 
Value P15_59805 = ({ const Value t128769[] = {K_59799, a2_59800, x_59801, y_59802, m3_59803}; call(G.pen2_1366, undefined, t128769, uint32_t(5)); });
(void)({ const Value t128770 = P15_59805; ({ const Value t128771[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t128772[] = {TX(470)}; call(t_59804, undefined, t128772, uint32_t(1)); }), Value(0.09)}; invoke(t128770, NM(48), SITE(87637), t128771, uint32_t(3)); }); });
(void)({ const Value t128773 = P15_59805; ({ const Value t128774[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t128775[] = {TX(470)}; call(t_59804, undefined, t128775, uint32_t(1)); })}; invoke(t128773, NM(293), SITE(87638), t128774, uint32_t(2)); }); });
return undefined;
}
// draw 43370
Value w9420(const Call& c) { (void)c;     Value x_60327 = c[0]; Value w_60328 = c[1]; Value h4_60329 = c[2]; 
Value g_60330 = ({ const Value t130095 = x_60327; ({ const Value t130096[] = {Value(0.0), Value(0.0), Value(0.0), h4_60329}; invoke(t130095, NM(280), SITE(88664), t130096, uint32_t(4)); }); });
(void)({ const Value t130097 = listed({listed({TX(6972), Value(0.0)}), listed({TX(6973), Value(0.34)}), listed({TX(6974), Value(0.47)}), listed({TX(6975), Value(0.53)}), listed({TX(6976), Value(0.75)}), listed({TX(6977), Value(1.0)})}); ({ const Value t130098[] = {Value(function(w9421, "", 1, {g_60330}, 2))}; invoke(t130097, NM(21), SITE(88665), t130098, uint32_t(1)); }); });
(void)({ const Value t130099 = g_60330; set(x_60327, NM(25), t130099, SITE(88666)); t130099; });
(void)({ const Value t130100 = x_60327; ({ const Value t130101[] = {Value(0.0), Value(0.0), w_60328, h4_60329}; invoke(t130100, NM(44), SITE(88667), t130101, uint32_t(4)); }); });
return undefined;
}
// INK 48092
Value w9538(const Call& c) { Globals& G = *now_; (void)c;      
return G.INK4_1678;
}
// someLane 48362
double f9651(Value X_60840, Value u_60841, Value w_60782) { Globals& G = *now_; 
const Value t131188 = listOf(f9650(X_60840, w_60782)); Value n3_60842 = element(t131188, 0.0); Value m3_60843 = element(t131188, 1.0); Value q2_60844 = element(t131188, 2.0); double k_60845 = ((num(u_60841) * num(({ Value t131189 = add(n3_60842, m3_60843); add(t131189, Value((0.7 * num(n3_60842)))); }))) - 0.7);
return (((k_60845 < 0.0) || (k_60845 < 1.0)) ? 0.0 : (less(Value(k_60845), n3_60842, 0) ? ({ double t131191 = G.LANE_232; (t131191 * num(({ const Value t131190[] = {Value(k_60845)}; call(G.floor4_1526, undefined, t131190, uint32_t(1)); }))); }) : ({ double t131197 = ({ Value t131193 = ({ const Value t131192[] = {q2_60844}; call(G.base_239, undefined, t131192, uint32_t(1)); }); (num(t131193) - G.OURS_233); }); (t131197 + ({ double t131196 = G.LANE_232; (t131196 * num(({ const Value t131194[] = {Value((num(m3_60843) - 1.0)), ({ const Value t131195[] = {Value((k_60845 - num(n3_60842)))}; call(G.floor4_1526, undefined, t131195, uint32_t(1)); })}; call(G.min9_1528, undefined, t131194, uint32_t(2)); }))); })); })));
}
Value w9651(const Call& c) { (void)c; const Value w_60782 = c.fn->held_()[0]; return Value(f9651(c[0], c[1], w_60782)); }
// mouth 48506
Value w9674(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N8_60979 = c[0]; Value S03_60980 = c[1]; Value line8_60981 = c[2]; Value area5_60982 = c[3]; 
Value w_60983 = get(self, NM(4), SITE(89326));
for (Walk t131430(get(N8_60979, NM(971), SITE(89327))); t131430.next();) { Value i_60984 = t131430.now();
for (Walk t131431(listed({Value((-1.0)), Value(1.0)})); t131431.next();) { Value d_60985 = t131431.now();
{
Value e_60986 = ({ Value t131432 = get(i_60984, NM(77), SITE(89328)); add(t131432, Value((num(d_60985) * num(get(G.STOP_774, NM(125), SITE(89329)))))); }); Value a2_60987 = ({ const Value t131433[] = {e_60986, Value((num(e_60986) - (num(d_60985) * 46.0)))}; call(G.min9_1528, undefined, t131433, uint32_t(2)); }); Value b_60988 = ({ const Value t131434[] = {e_60986, Value((num(e_60986) - (num(d_60985) * 46.0)))}; call(G.max9_1529, undefined, t131434, uint32_t(2)); });
if ((less(b_60988, S03_60980, 0) || less(a2_60987, add(S03_60980, Value(G.CELL7_1522)), 3))) {
continue;
}
Value p_60989 = Value(array());
{ Value X_60990 = ({ const Value t131436[] = {a2_60987, S03_60980}; call(G.max9_1529, undefined, t131436, uint32_t(2)); });
for (; ({ Value t131438 = X_60990; less(t131438, add(({ const Value t131437[] = {b_60988, add(S03_60980, Value(G.CELL7_1522))}; call(G.min9_1528, undefined, t131437, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_60990 = add(X_60990, Value(5.0)))) {
(void)({ const Value t131439 = p_60989; ({ const Value t131440[] = {listed({X_60990, Value((({ Value t131444 = ({ const Value t131441[] = {({ const Value t131442 = w_60983; ({ const Value t131443[] = {X_60990}; invoke(t131442, NM(141), SITE(89330), t131443, uint32_t(1)); }); })}; call(G.nearOf_242, undefined, t131441, uint32_t(1)); }); (num(t131444) - G.OURS_233); }) + 0.1))})}; invoke(t131439, NM(2), SITE(89331), t131440, uint32_t(1)); }); });
} }
(void)({ const Value t131445[] = {p_60989, Value(0.07), Value(0.5)}; call(line8_60981, undefined, t131445, uint32_t(3)); });
for (Walk t131446(listed({Value((-G.TRACK_257)), Value(G.TRACK_257)})); t131446.next();) { Value u_60991 = t131446.now();
for (Walk t131447(listed({Value(0.0), Value(0.55)})); t131447.next();) { Value v_60992 = t131447.now();
{
Value q2_60993 = Value(array());
{ Value X_60994 = ({ const Value t131449[] = {Value((num(a2_60987) - 24.0)), S03_60980}; call(G.max9_1529, undefined, t131449, uint32_t(2)); });
for (; ({ Value t131451 = X_60994; less(t131451, add(({ const Value t131450[] = {add(b_60988, Value(24.0)), add(S03_60980, Value(G.CELL7_1522))}; call(G.min9_1528, undefined, t131450, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_60994 = add(X_60994, Value(5.0)))) {
{
double o_60995 = (num(u_60991) - ({ Value t131455 = ({ const Value t131452[] = {Value(({ double t131454 = ({ Value t131453 = X_60994; (num(t131453) - ((num(v_60992) * 12.0) * num(d_60985))); }); (t131454 - num(get(i_60984, NM(77), SITE(89332)))); }))}; call(G.slip_779, undefined, t131452, uint32_t(1)); }); (num(t131455) * num(get(G.STOP_774, NM(879), SITE(89333)))); }));
if (((o_60995 > (({ Value t131459 = ({ const Value t131456[] = {({ const Value t131457 = w_60983; ({ const Value t131458[] = {X_60994}; invoke(t131457, NM(141), SITE(89334), t131458, uint32_t(1)); }); })}; call(G.nearOf_242, undefined, t131456, uint32_t(1)); }); (num(t131459) - G.OURS_233); }) + 0.15)) && less(({ const Value t131460[] = {Value(({ double t131462 = ({ Value t131461 = X_60994; (num(t131461) - ((num(v_60992) * 12.0) * num(d_60985))); }); (t131462 - num(get(i_60984, NM(77), SITE(89335)))); }))}; call(G.slip_779, undefined, t131460, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t131463 = q2_60993; ({ const Value t131464[] = {listed({X_60994, Value(o_60995)})}; invoke(t131463, NM(2), SITE(89336), t131464, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t131465[] = {q2_60993, Value(0.34), Value(0.9), made(SHAPE(1564), {Value(1.0)})}; call(line8_60981, undefined, t131465, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// flood 52573
Value w9969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62922 = c[0]; Value R4_62923 = c[1]; 
const Value t136035 = K_62922; needObject(t136035); Value c2_62924 = get(t136035, NM(154), SITE(92584)); Value css12_62925 = get(t136035, NM(248), SITE(92585)); Value mixc17_62926 = get(t136035, NM(249), SITE(92586)); Value L3_62927 = get(t136035, NM(186), SITE(92587)); Value PX_62928 = get(t136035, NM(311), SITE(92588)); Value PY_62929 = get(t136035, NM(312), SITE(92589)); Value world_62930 = get(t136035, NM(144), SITE(92590)); Value f3_62931 = get(t136035, NM(196), SITE(92591)); Value dz_62932 = get(t136035, NM(300), SITE(92592)); Value WHITE33_62933 = get(t136035, NM(1051), SITE(92593)); Value time_62934 = get(t136035, NM(148), SITE(92594)); Value l_62935 = ({ const Value t136038 = ({ const Value t136036 = get(self, NM(799), SITE(92595)); ({ const Value t136037[] = {Value((num(get(K_62922, NM(142), SITE(92596))) - 90.0)), add(get(K_62922, NM(143), SITE(92597)), Value(90.0))}; invoke(t136036, NM(1870), SITE(92598), t136037, uint32_t(2)); }); }); set(self, NM(1869), t136038, SITE(92599)); t136038; });
if (!truthy(lengthOf(l_62935, SITE(92600)))) {
return undefined;
}
for (Walk t136039(l_62935); t136039.next();) { Value q2_62936 = t136039.now();
{
if ((({ Value t136040 = get(q2_62936, NM(522), SITE(92601)); less(t136040, get(K_62922, NM(142), SITE(92602)), 0); }) || ({ Value t136041 = get(q2_62936, NM(125), SITE(92603)); less(t136041, get(K_62922, NM(143), SITE(92604)), 1); }))) {
continue;
}
Value back5_62937 = add(get(R4_62923, NM(1498), SITE(92605)), Value(9.0)); double low9_62938 = 23.0; Value y02_62939 = ({ const Value t136042[] = {get(q2_62936, NM(13), SITE(92606)), back5_62937}; call(PY_62929, undefined, t136042, uint32_t(2)); }); Value y12_62940 = ({ const Value t136043[] = {get(q2_62936, NM(13), SITE(92607)), Value(low9_62938)}; call(PY_62929, undefined, t136043, uint32_t(2)); }); Value g_62941 = ({ const Value t136044 = c2_62924; ({ const Value t136045[] = {Value(0.0), y02_62939, Value(0.0), y12_62940}; invoke(t136044, NM(280), SITE(92608), t136045, uint32_t(4)); }); }); Value mud_62942 = ({ const Value t136046[] = {({ const Value t136047 = L3_62927; ({ const Value t136048[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t136047, NM(282), SITE(92609), t136048, uint32_t(1)); }); }), get(L3_62927, NM(289), SITE(92610)), Value(0.3)}; call(mixc17_62926, undefined, t136046, uint32_t(3)); });
(void)({ const Value t136049 = g_62941; ({ const Value t136050[] = {Value(0.0), ({ const Value t136051[] = {({ const Value t136052[] = {get(L3_62927, NM(289), SITE(92611)), WHITE33_62933, Value((0.12 * num(get(L3_62927, NM(278), SITE(92612)))))}; call(mixc17_62926, undefined, t136052, uint32_t(3)); }), Value(0.95)}; call(css12_62925, undefined, t136051, uint32_t(2)); })}; invoke(t136049, NM(43), SITE(92613), t136050, uint32_t(2)); }); });
(void)({ const Value t136053 = g_62941; ({ const Value t136054[] = {Value(0.45), ({ const Value t136055[] = {({ const Value t136056[] = {mud_62942, get(L3_62927, NM(289), SITE(92614)), Value(0.45)}; call(mixc17_62926, undefined, t136056, uint32_t(3)); }), Value(0.94)}; call(css12_62925, undefined, t136055, uint32_t(2)); })}; invoke(t136053, NM(43), SITE(92615), t136054, uint32_t(2)); }); });
(void)({ const Value t136057 = g_62941; ({ const Value t136058[] = {Value(0.66), ({ const Value t136059[] = {mud_62942, Value(0.88)}; call(css12_62925, undefined, t136059, uint32_t(2)); })}; invoke(t136057, NM(43), SITE(92616), t136058, uint32_t(2)); }); });
(void)({ const Value t136060 = g_62941; ({ const Value t136061[] = {Value(1.0), ({ const Value t136062[] = {mud_62942, Value(0.0)}; call(css12_62925, undefined, t136062, uint32_t(2)); })}; invoke(t136060, NM(43), SITE(92617), t136061, uint32_t(2)); }); });
Value a2_62943 = get(q2_62936, NM(125), SITE(92618)); Value b_62944 = get(q2_62936, NM(522), SITE(92619)); double e_62945 = 5.0;
(void)({ const Value t136063 = c2_62924; invoke(t136063, NM(174), SITE(92620), nullptr, uint32_t(0)); });
(void)({ const Value t136064 = c2_62924; ({ const Value t136065[] = {({ const Value t136066[] = {a2_62943, Value(32.0)}; call(PX_62928, undefined, t136066, uint32_t(2)); }), ({ const Value t136067[] = {get(q2_62936, NM(13), SITE(92621)), Value(32.0)}; call(PY_62929, undefined, t136067, uint32_t(2)); })}; invoke(t136064, NM(181), SITE(92622), t136065, uint32_t(2)); }); });
(void)({ const Value t136068 = c2_62924; ({ const Value t136069[] = {({ const Value t136070[] = {add(a2_62943, Value(e_62945)), back5_62937}; call(PX_62928, undefined, t136070, uint32_t(2)); }), y02_62939, ({ const Value t136071[] = {add(a2_62943, Value((e_62945 * 3.0))), back5_62937}; call(PX_62928, undefined, t136071, uint32_t(2)); }), y02_62939}; invoke(t136068, NM(227), SITE(92623), t136069, uint32_t(4)); }); });
(void)({ const Value t136072 = c2_62924; ({ const Value t136073[] = {({ const Value t136074[] = {Value((num(b_62944) - (e_62945 * 3.0))), back5_62937}; call(PX_62928, undefined, t136074, uint32_t(2)); }), y02_62939}; invoke(t136072, NM(180), SITE(92624), t136073, uint32_t(2)); }); });
(void)({ const Value t136075 = c2_62924; ({ const Value t136076[] = {({ const Value t136077[] = {Value((num(b_62944) - e_62945)), back5_62937}; call(PX_62928, undefined, t136077, uint32_t(2)); }), y02_62939, ({ const Value t136078[] = {b_62944, Value(32.0)}; call(PX_62928, undefined, t136078, uint32_t(2)); }), ({ const Value t136079[] = {get(q2_62936, NM(13), SITE(92625)), Value(32.0)}; call(PY_62929, undefined, t136079, uint32_t(2)); })}; invoke(t136075, NM(227), SITE(92626), t136076, uint32_t(4)); }); });
(void)({ const Value t136080 = c2_62924; ({ const Value t136081[] = {({ const Value t136082[] = {Value((num(b_62944) - e_62945)), Value(low9_62938)}; call(PX_62928, undefined, t136082, uint32_t(2)); }), y12_62940, ({ const Value t136083[] = {Value((num(b_62944) - (e_62945 * 3.0))), Value(low9_62938)}; call(PX_62928, undefined, t136083, uint32_t(2)); }), y12_62940}; invoke(t136080, NM(227), SITE(92627), t136081, uint32_t(4)); }); });
(void)({ const Value t136084 = c2_62924; ({ const Value t136085[] = {({ const Value t136086[] = {add(a2_62943, Value((e_62945 * 3.0))), Value(low9_62938)}; call(PX_62928, undefined, t136086, uint32_t(2)); }), y12_62940}; invoke(t136084, NM(180), SITE(92628), t136085, uint32_t(2)); }); });
(void)({ const Value t136087 = c2_62924; ({ const Value t136088[] = {({ const Value t136089[] = {add(a2_62943, Value(e_62945)), Value(low9_62938)}; call(PX_62928, undefined, t136089, uint32_t(2)); }), y12_62940, ({ const Value t136090[] = {a2_62943, Value(32.0)}; call(PX_62928, undefined, t136090, uint32_t(2)); }), ({ const Value t136091[] = {get(q2_62936, NM(13), SITE(92629)), Value(32.0)}; call(PY_62929, undefined, t136091, uint32_t(2)); })}; invoke(t136087, NM(227), SITE(92630), t136088, uint32_t(4)); }); });
(void)({ const Value t136092 = g_62941; set(c2_62924, NM(25), t136092, SITE(92631)); t136092; });
(void)({ const Value t136093 = c2_62924; invoke(t136093, NM(176), SITE(92632), nullptr, uint32_t(0)); });
(void)({ const Value t136094 = c2_62924; invoke(t136094, NM(174), SITE(92633), nullptr, uint32_t(0)); });
{ double i_62946 = 0.0;
for (; (i_62946 < 26.0); (i_62946 = (i_62946 + 1.0))) {
{
Value z_62947 = ({ const Value t136096[] = {Value((low9_62938 + 1.0)), Value((num(back5_62937) - 1.0)), ({ const Value t136097[] = {Value(5.0), Value(i_62946)}; call(G.hash_228, undefined, t136097, uint32_t(2)); })}; call(G.mix3_225, undefined, t136096, uint32_t(3)); }); Value X_62948 = ({ Value t136101 = ({ const Value t136098[] = {add(a2_62943, Value(6.0)), Value((num(b_62944) - 6.0)), ({ const Value t136099[] = {Value(6.0), Value(i_62946)}; call(G.hash_228, undefined, t136099, uint32_t(2)); })}; call(G.mix3_225, undefined, t136098, uint32_t(3)); }); add(t136101, Value((std::sin(({ double t136100 = (num(time_62934) * 0.7); (t136100 + i_62946); })) * 0.8))); }); double w_62949 = ({ double t136103 = ((0.5 + (1.4 * num(({ const Value t136102[] = {Value(7.0), Value(i_62946)}; call(G.hash_228, undefined, t136102, uint32_t(2)); })))) * num(f3_62931)); (t136103 / num(add(z_62947, dz_62932))); }); Value x_62950 = ({ const Value t136104[] = {X_62948, z_62947}; call(PX_62928, undefined, t136104, uint32_t(2)); }); Value y_62951 = ({ const Value t136105[] = {get(q2_62936, NM(13), SITE(92634)), z_62947}; call(PY_62929, undefined, t136105, uint32_t(2)); });
(void)({ const Value t136106 = c2_62924; ({ const Value t136107[] = {Value((num(x_62950) - w_62949)), y_62951}; invoke(t136106, NM(181), SITE(92635), t136107, uint32_t(2)); }); });
(void)({ const Value t136108 = c2_62924; ({ const Value t136109[] = {x_62950, Value((num(y_62951) - 0.9)), add(x_62950, Value(w_62949)), y_62951}; invoke(t136108, NM(227), SITE(92636), t136109, uint32_t(4)); }); });
}
} }
(void)({ const Value t136112 = ({ const Value t136110[] = {({ const Value t136111[] = {get(L3_62927, NM(289), SITE(92637)), WHITE33_62933, Value(0.5)}; call(mixc17_62926, undefined, t136111, uint32_t(3)); }), Value(0.4)}; call(css12_62925, undefined, t136110, uint32_t(2)); }); set(c2_62924, NM(173), t136112, SITE(92638)); t136112; });
(void)({ const double t136113 = 0.8; set(c2_62924, NM(177), Value(t136113), SITE(92639)); t136113; });
(void)({ const Value t136114 = c2_62924; invoke(t136114, NM(178), SITE(92640), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// high4 52816
double f9984(Value z_63164, Value box10_63148, double E2_63154, Value f3_63149) { 
return ((({ Value t136491 = get(box10_63148, NM(197), SITE(93028)); (num(t136491) * num(add(z_63164, Value(E2_63154)))); }) / num(f3_63149)) + 4.0);
}
// mouse 53824
Value w10086(const Call& c) { Globals& G = *now_; (void)c;     Value p_63810 = c[0]; Value t137866 = c[1]; if (t137866.undef()) t137866 = Value(object()); Value s2_63811 = t137866; 
double h4_63812 = ({ double t137868 = (std::sin((num(({ const Value t137867 = get(s2_63811, NM(147), SITE(93882)); truthy(t137867) ? t137867 : Value(0.0); })) * 30.0)) * 0.003); (t137868 * (truthy(get(s2_63811, NM(351), SITE(93883))) ? 1.0 : 0.0)); });
(void)({ const Value t137869 = p_63810; ({ const Value t137870[] = {TX(7201), Value(0.0), TX(7202), Value(0.006)}; invoke(t137869, NM(232), SITE(93884), t137870, uint32_t(4)); }); });
(void)({ const Value t137871 = p_63810; ({ const Value t137872[] = {glue({TX(7203), Value((0.036 + h4_63812)), TX(7204)}), TX(7205)}; invoke(t137871, NM(232), SITE(93885), t137872, uint32_t(2)); }); });
(void)({ const Value t137873 = p_63810; ({ const Value t137874[] = {Value(0.012), Value(0.036), Value(0.011), TX(7206)}; invoke(t137873, NM(137), SITE(93886), t137874, uint32_t(4)); }); });
(void)({ const Value t137875 = p_63810; ({ const Value t137876[] = {Value(0.034), Value(0.019), Value(0.0035), G.BLACK5_1688, Value(0.0)}; invoke(t137875, NM(137), SITE(93887), t137876, uint32_t(5)); }); });
if (truthy(get(s2_63811, NM(2998), SITE(93888)))) {
(void)({ const Value t137877 = p_63810; ({ const Value t137878[] = {Value(0.045), Value(0.004), Value(0.035), Value(0.016), TX(7207), Value(1.0), Value(0.004)}; invoke(t137877, NM(152), SITE(93889), t137878, uint32_t(7)); }); });
}
return undefined;
}
// key 54117
Value w10133(const Call& c) { (void)c;     Value s2_63919 = c[0]; 
return ({ const Value t138102 = listed({TX(3378), Value(Jround(num(get(s2_63919, NM(127), SITE(94018)))))}); invoke(t138102, NM(17), SITE(94019), nullptr, uint32_t(0)); });
}
// key 54217
Value w10146(const Call& c) { (void)c;      
return TX(7296);
}
// function 55607
Value w10210(const Call& c) { Globals& G = *now_; (void)c;     Value __64313 = c[0]; Value i_64314 = c[1]; 
double e_64315 = ((-18.0) + (num(i_64314) * 0.5));
double q2_64316 = 0.0;
Value at15_64317 = ({ const Value t138823[] = {G.SE_1805, Value(e_64315), G.W4_1828}; call(G.near4_1827, undefined, t138823, uint32_t(3)); });
{ double k_64319 = 0.0;
for (; (k_64319 < 4.0); (k_64319 = (k_64319 + 1.0))) {
if (truthy(({ Value t138825 = G.W4_1828; element(t138825, k_64319); }))) {
{
double j_64320 = ({ double t138826 = (num(at15_64317) - 1.0); (t138826 + k_64319); });
(void)(q2_64316 = ({ double t138831 = q2_64316; (t138831 + ({ Value t138830 = ({ Value t138827 = G.W4_1828; element(t138827, k_64319); }); (num(t138830) * ({ double t138829 = (0.55 * num(element(G.LUX_1811, (j_64320 * 3.0)))); (t138829 + (0.45 * num(({ Value t138828 = G.LUX_1811; element(t138828, (num(add(G.NS_1817, Value(j_64320))) * 3.0)); })))); })); })); }));
}
}
} }
double s2_64318 = 0.0;
{ double k_64321 = 0.0;
for (; (k_64321 < 4.0); (k_64321 = (k_64321 + 1.0))) {
if (truthy(({ Value t138833 = G.W4_1828; element(t138833, k_64321); }))) {
(void)(s2_64318 = ({ double t138842 = s2_64318; (t138842 + ({ Value t138841 = ({ Value t138834 = G.W4_1828; element(t138834, k_64321); }); (num(t138841) * ({ double t138840 = (0.55 * num(({ Value t138836 = G.SUN_1810; element(t138836, (({ double t138835 = (num(at15_64317) - 1.0); (t138835 + k_64321); }) * 12.0)); }))); (t138840 + (0.45 * num(({ Value t138839 = G.SUN_1810; element(t138839, (({ double t138838 = (num(G.NS_1817) * 4.0); (t138838 + (({ double t138837 = (num(at15_64317) - 1.0); (t138837 + k_64321); }) * 4.0)); }) * 3.0)); })))); })); })); }));
}
} }
return Value(std::log10(({ double t138844 = Jpow(10.0, q2_64316); (t138844 + ({ double t138843 = Jpow(10.0, s2_64318); (t138843 * Jmax(0.0, std::sin((e_64315 * G.RAD6_1816)))); })); })));
}
// constructor 56097
Value w10230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t138955 = Value(array()); set(self, NM(208), t138955, SITE(94513)); t138955; });
(void)({ const Value t138956 = null; set(self, NM(186), t138956, SITE(94514)); t138956; });
(void)({ const double t138957 = 0.0; set(self, NM(140), Value(t138957), SITE(94515)); t138957; });
(void)({ const Value t138960 = ({ const Value t138958[] = {Value((({ double t138959 = G.TX_1844; (t138959 * G.TY_1845); }) * 4.0))}; construct(global(NM(528), SITE(94516)), t138958, uint32_t(1)); }); set(self, NM(1344), t138960, SITE(94517)); t138960; });
return self;
}
// at15 61742
double f10328(double u_64957, double w_64952, Value n3_64951) { Globals& G = *now_; 
return (((w_64952 * Jmin(1.0, (0.5 + (u_64957 * 2.6)))) * std::sqrt(Jmax(0.0, (1.0 - (Jpow(((u_64957 - 0.22) / 0.78), 2.0) * double((u_64957 > 0.22))))))) * (1.0 + (0.1 * (num(({ const Value t140210[] = {n3_64951, Value(double(i32((u_64957 * 97.0)) | i32(0.0))), Value(5.0)}; call(G.hash_228, undefined, t140210, uint32_t(3)); })) - 0.5))));
}
// casa 61786
Value w10333(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65002 = c[0]; Value a2_65003 = c[1]; Value b_65004 = c[2]; Value w_65005 = c[3]; Value f3_65006 = c[4]; Value s2_65007 = c[5]; Value t140248 = c[6]; if (t140248.undef()) t140248 = Value(object()); Value o_65008 = t140248; 
double h4_65009 = ((num(f3_65006) * 3.0) + 0.8); Value q2_65010 = ({ Value t140250 = G.SKIN4_1951; element(t140250, double(i32((num(({ const Value t140249[] = {s2_65007, Value(1.0)}; call(G.hash_228, undefined, t140249, uint32_t(2)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t140251 = P15_65002; ({ const Value t140252[] = {a2_65003, b_65004, w_65005, Value(h4_65009), q2_65010}; invoke(t140251, NM(107), SITE(95343), t140252, uint32_t(5)); }); });
(void)({ const Value t140253 = P15_65002; ({ const Value t140254[] = {listed({listed({Value((num(a2_65003) - 0.6)), Value((num(add(b_65004, Value(h4_65009))) - 0.1))}), listed({add(a2_65003, Value(1.6)), add(add(b_65004, Value(h4_65009)), Value(1.7))}), listed({Value((num(add(a2_65003, w_65005)) - 1.6)), add(add(b_65004, Value(h4_65009)), Value(1.7))}), listed({add(add(a2_65003, w_65005), Value(0.6)), Value((num(add(b_65004, Value(h4_65009))) - 0.1))})}), ({ const Value t140255 = P15_65002; ({ const Value t140256[] = {G.TERRA_1952}; invoke(t140255, NM(264), SITE(95344), t140256, uint32_t(1)); }); })}; invoke(t140253, NM(260), SITE(95345), t140254, uint32_t(2)); }); });
double n3_65011 = Jmax(2.0, Jround((num(w_65005) / 3.0))); double d_65012 = (num(w_65005) / n3_65011);
if (less(get(P15_65002, NM(250), SITE(95346)), Value(1.6), 1)) {
{
Value sh3_65013 = ({ Value t140258 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(90.0), Value(78.0), Value(62.0)}), listed({Value(70.0), Value(96.0), Value(116.0)})}); element(t140258, double(i32((num(({ const Value t140257[] = {s2_65007, Value(2.0)}; call(G.hash_228, undefined, t140257, uint32_t(2)); })) * 3.0)) | i32(0.0))); });
{ double e_65014 = 0.0;
for (; (e_65014 < n3_65011); (e_65014 = (e_65014 + 1.0))) {
{ double g_65015 = 0.0;
for (; less(Value(g_65015), f3_65006, 0); (g_65015 = (g_65015 + 1.0))) {
(void)({ const Value t140261 = P15_65002; ({ const Value t140262[] = {Value((num(add(a2_65003, Value((d_65012 * (e_65014 + 0.5))))) - 1.0)), add(add(b_65004, Value((g_65015 * 3.0))), Value(1.0)), Value(2.0), Value(1.6), sh3_65013, Value(false)}; invoke(t140261, NM(107), SITE(95347), t140262, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t140263 = P15_65002; ({ const Value t140264[] = {Value((num(add(a2_65003, Value((d_65012 * 0.5)))) - 0.5)), add(b_65004, Value(1.0)), Value(n3_65011), f3_65006, Value(d_65012), Value(3.0), Value(1.0), Value(1.6), s2_65007}; invoke(t140263, NM(269), SITE(95348), t140264, uint32_t(9)); }); });
if (truthy(get(o_65008, NM(190), SITE(95349)))) {
{ double e_65016 = 0.0;
for (; (e_65016 < n3_65011); (e_65016 = (e_65016 + 1.0))) {
{
Value x_65017 = add(a2_65003, Value((d_65012 * (e_65016 + 0.5))));
(void)({ const Value t140266 = P15_65002; ({ const Value t140267[] = {listed({listed({Value((num(x_65017) - 0.9)), b_65004}), listed({Value((num(x_65017) - 0.9)), add(b_65004, Value(1.8))}), listed({x_65017, add(b_65004, Value(2.6))}), listed({add(x_65017, Value(0.9)), add(b_65004, Value(1.8))}), listed({add(x_65017, Value(0.9)), b_65004})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t140266, NM(260), SITE(95350), t140267, uint32_t(3)); }); });
}
} }
}
return Value(h4_65009);
}
// species 63389
Value w10508(const Call& c) { (void)c;     Value r_65999 = c[0]; 
return (less(r_65999, Value(0.5), 0) ? listed({TX(86), Value(6.0), Value(12.0)}) : (less(r_65999, Value(0.85), 0) ? listed({TX(7441), Value(9.0), Value(16.0)}) : listed({TX(92), Value(1.2), Value(2.4)})));
}
// cheesefire 63826
Value w10548(const Call& c) { Globals& G = *now_; (void)c;     Value K_66155 = c[0]; Value q2_66156 = c[1]; Value T5_66157 = c[2]; 
Value P15_66158 = f128(K_66155, T5_66157, undefined);
(void)({ const Value t143085 = P15_66158; ({ const Value t143086[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.4)}), listed({Value(0.0), Value(2.4)}), listed({Value(0.0), Value(1.6)})})}), listed({Value(110.0), Value(86.0), Value(64.0)}), Value(1.6)}; invoke(t143085, NM(261), SITE(97098), t143086, uint32_t(3)); }); });
(void)({ const Value t143087 = P15_66158; ({ const Value t143088[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.9)), Value(0.9)}), listed({Value((-0.5)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.9), Value(0.9)}), listed({Value(0.8), Value(1.5)})}), listed({Value(196.0), Value(120.0), Value(74.0)})}; invoke(t143087, NM(260), SITE(97099), t143088, uint32_t(2)); }); });
(void)({ const Value t143089 = P15_66158; ({ const Value t143090[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.3), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t143089, NM(107), SITE(97100), t143090, uint32_t(5)); }); });
(void)({ const Value t143091 = P15_66158; ({ const Value t143092[] = {Value(0.0), Value(0.3), Value(2.2), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.3), Value(0.2)}; invoke(t143091, NM(274), SITE(97101), t143092, uint32_t(6)); }); });
for (Walk t143093(listed({listed({Value(0.42), Value(0.5), listed({Value(232.0), Value(112.0), Value(44.0)})}), listed({Value(0.24), Value(0.34), listed({Value(255.0), Value(196.0), Value(96.0)})})})); t143093.next();) { const Value t143094 = listOf(t143093.now()); Value w_66159 = element(t143094, 0.0); Value h4_66160 = element(t143094, 1.0); Value q3_66161 = element(t143094, 2.0);
{
double f3_66162 = (0.08 * std::sin(({ double t143095 = (num(get(K_66155, NM(148), SITE(97102))) * 9.0); (t143095 + (num(w_66159) * 20.0)); })));
(void)({ const Value t143096 = P15_66158; ({ const Value t143097[] = {listed({listed({Value((-num(w_66159))), Value(0.06)}), listed({Value(((-num(w_66159)) * 0.8)), Value((num(h4_66160) * 0.55))}), listed({Value(((-num(w_66159)) * 0.35)), Value((num(h4_66160) * 0.4))}), listed({Value(f3_66162), h4_66160}), listed({Value((num(w_66159) * 0.4)), Value((num(h4_66160) * 0.45))}), listed({Value((num(w_66159) * 0.85)), Value(((num(h4_66160) * 0.7) + f3_66162))}), listed({w_66159, Value(0.06)})}), ({ const Value t143098 = K_66155; ({ const Value t143099[] = {q3_66161, Value(0.9)}; invoke(t143098, NM(248), SITE(97103), t143099, uint32_t(2)); }); }), Value(false)}; invoke(t143096, NM(260), SITE(97104), t143097, uint32_t(3)); }); });
}
}
(void)({ const Value t143100 = P15_66158; ({ const Value t143101[] = {Value(0.0), Value(1.7), Value(0.12), Value(0.9), Value(5.0), Value(0.35), Value(7.0)}; invoke(t143100, NM(275), SITE(97105), t143101, uint32_t(7)); }); });
(void)({ const Value t143102 = P15_66158; ({ const Value t143103[] = {Value(2.0), Value(0.7), Value(2.6), Value(0.12), listed({Value(150.0), Value(116.0), Value(80.0)})}; invoke(t143102, NM(107), SITE(97106), t143103, uint32_t(5)); }); });
(void)({ const Value t143104 = P15_66158; ({ const Value t143105[] = {listed({listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(0.7)})}), listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(0.7)})})}), get(P15_66158, NM(254), SITE(97107)), Value(1.0)}; invoke(t143104, NM(261), SITE(97108), t143105, uint32_t(3)); }); });
{ double e_66163 = 0.0;
for (; (e_66163 < 3.0); (e_66163 = (e_66163 + 1.0))) {
{ double u_66164 = 0.0;
for (; (u_66164 < 2.0); (u_66164 = (u_66164 + 1.0))) {
(void)({ const Value t143108 = P15_66158; ({ const Value t143109[] = {Value((2.1 + (e_66163 * 0.82))), Value((0.84 + (u_66164 * 0.24))), Value(0.72), Value(0.2), listed({Value(216.0), Value(178.0), Value(96.0)})}; invoke(t143108, NM(107), SITE(97109), t143109, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t143110[] = {K_66155}; call(G.out4_2043, undefined, t143110, uint32_t(1)); }))) {
{
(void)({ const Value t143111[] = {K_66155, q2_66156, Value(1.3), made(SHAPE(1645), {TX(666), Value((-1.0)), TX(990)})}; call(G.one3_2046, undefined, t143111, uint32_t(4)); });
(void)({ const Value t143112[] = {K_66155, q2_66156, Value(5.4), made(SHAPE(213), {Value((-1.0)), TX(76)}), Value(1.0)}; call(G.one3_2046, undefined, t143112, uint32_t(5)); });
(void)({ const Value t143113 = K_66155; ({ const Value t143114[] = {add(get(q2_66156, NM(77), SITE(97110)), Value(6.3)), get(q2_66156, NM(133), SITE(97111)), ({ const Value t143115[] = {K_66155, get(q2_66156, NM(135), SITE(97112))}; call(G.kids_431, undefined, t143115, uint32_t(2)); })}; invoke(t143113, NM(151), SITE(97113), t143114, uint32_t(3)); }); });
}
}
return undefined;
}
// wrestling 63847
Value w10549(const Call& c) { Globals& G = *now_; (void)c;     Value K_66165 = c[0]; Value q2_66166 = c[1]; Value T5_66167 = c[2]; 
if (!truthy(({ const Value t143116[] = {K_66165}; call(G.out4_2043, undefined, t143116, uint32_t(1)); }))) {
return undefined;
}
Value P15_66168 = f128(K_66165, T5_66167, undefined);
(void)({ const Value t143117 = P15_66168; ({ const Value t143118[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t143117, NM(263), SITE(97114), t143118, uint32_t(5)); }); });
{ double e_66170 = 0.0;
for (; (e_66170 < 9.0); (e_66170 = (e_66170 + 1.0))) {
(void)({ const Value t143120[] = {K_66165, q2_66166, Value(({ double t143121 = ((-8.0) + (e_66170 * 0.8)); (t143121 + ((e_66170 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1331), {Value(((e_66170 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K_66165, NM(148), SITE(97115))), 9.0) > 7.4) ? TX(1015) : ((Jmod(e_66170, 3.0) == 0.0) ? TX(921) : TX(65)))}), Value(e_66170)}; call(G.one3_2046, undefined, t143120, uint32_t(5)); });
} }
double u_66169 = (std::sin((num(get(K_66165, NM(148), SITE(97116))) * 1.1)) * 0.25);
(void)({ const Value t143122 = K_66165; ({ const Value t143123[] = {Value(((num(get(q2_66166, NM(77), SITE(97117))) - 0.42) + u_66169)), get(q2_66166, NM(133), SITE(97118)), ({ Obj* t143124 = object(5); copyInto(t143124, ({ const Value t143125 = K_66165; ({ const Value t143126[] = {get(q2_66166, NM(135), SITE(97119))}; invoke(t143125, NM(368), SITE(97120), t143126, uint32_t(1)); }); })); t143124->put(NM(86), TX(7455)); t143124->put(NM(92), TX(7456)); t143124->put(NM(139), Value(1.0)); t143124->put(NM(138), TX(666)); Value{t143124}; })}; invoke(t143122, NM(151), SITE(97121), t143123, uint32_t(3)); }); });
(void)({ const Value t143127 = K_66165; ({ const Value t143128[] = {add(add(get(q2_66166, NM(77), SITE(97122)), Value(0.5)), Value(u_66169)), get(q2_66166, NM(133), SITE(97123)), ({ Obj* t143129 = object(5); copyInto(t143129, ({ const Value t143130 = K_66165; ({ const Value t143131[] = {add(get(q2_66166, NM(135), SITE(97124)), Value(4.0))}; invoke(t143130, NM(368), SITE(97125), t143131, uint32_t(1)); }); })); t143129->put(NM(86), TX(7457)); t143129->put(NM(92), TX(7456)); t143129->put(NM(139), Value((-1.0))); t143129->put(NM(138), TX(666)); Value{t143129}; })}; invoke(t143127, NM(151), SITE(97126), t143128, uint32_t(3)); }); });
return undefined;
}
// function 64478
Value w10605(const Call& c) { (void)c;   const Value dx_66399 = c.fn->held_()[0];  Value __66400 = c[0]; Value k_66401 = c[1]; Value a2_66402 = c[2]; 
Value n3_66403 = ({ const Value t143661 = ({ const Value t143660 = ({ const Value t143658 = a2_66402; ({ const Value t143659[] = {regex(TX(6770), "g")}; invoke(t143658, NM(1075), SITE(97449), t143659, uint32_t(1)); }); }); truthy(t143660) ? t143660 : Value(array()); }); ({ const Value t143662[] = {global(NM(1073), SITE(97450))}; invoke(t143661, NM(16), SITE(97451), t143662, uint32_t(1)); }); });
(void)({ const Value t143663 = n3_66403; ({ const Value t143664[] = {Value(function(w10606, "", 2, {k_66401, dx_66399, n3_66403}, 2))}; invoke(t143663, NM(21), SITE(97452), t143664, uint32_t(1)); }); });
return add(k_66401, ({ const Value t143665 = n3_66403; ({ const Value t143666[] = {TX(220)}; invoke(t143665, NM(17), SITE(97453), t143666, uint32_t(1)); }); }));
}
// function 64480
Value w10606(const Call& c) { (void)c;   const Value k_66401 = c.fn->held_()[0]; const Value dx_66399 = c.fn->held_()[1]; const Value n3_66403 = c.fn->held_()[2];  Value v_66404 = c[0]; Value i_66405 = c[1]; 
if (((equal(k_66401, TX(1938)) || (equal(k_66401, TX(6765)) && (Jmod(num(i_66405), 7.0) == 5.0))) || (((equal(k_66401, TX(1694)) || equal(k_66401, TX(1941))) || equal(k_66401, TX(1578))) && !truthy(double(i32(num(i_66405)) & i32(1.0)))))) {
(void)({ const double t143669 = num(({ const Value t143667 = add(v_66404, dx_66399); ({ const Value t143668[] = {Value(3.0)}; invoke(t143667, NM(189), SITE(97454), t143668, uint32_t(1)); }); })); put(n3_66403, i_66405, Value(t143669)); t143669; });
}
return undefined;
}
// function 65505
Value w10682(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66809 = c.fn->held_()[0]; const Value i_66810 = c.fn->held_()[1];   
return ({ const Value t144826[] = {K_66809, i_66810, Value((-7.8)), Value((num(get(i_66810, NM(133), SITE(98090))) - 1.0)), Value((31.0 + Jmod(num(get(i_66810, NM(131), SITE(98091))), 60.0))), made(SHAPE(1333), {TX(921), TX(2023)})}; call(G.people2_2113, undefined, t144826, uint32_t(6)); });
}
// arch 65585
Value w10688(const Call& c) { Globals& G = *now_; (void)c;     Value K_66872 = c[0]; Value i_66873 = c[1]; Value T5_66874 = c[2]; 
const Value t145007 = T5_66874; needObject(t145007); Value r_66875 = get(t145007, NM(152), SITE(98203)); const Value t145008 = K_66872; needObject(t145008); Value c2_66876 = get(t145008, NM(154), SITE(98204)); Value L3_66877 = get(t145008, NM(186), SITE(98205)); double m3_66878 = (num(get(T5_66874, NM(250), SITE(98206))) * 1.5); Value P15_66879 = ({ const Value t145009[] = {K_66872, get(T5_66874, NM(108), SITE(98207)), add(get(T5_66874, NM(8), SITE(98208)), Value(2.0)), Value(m3_66878), get(T5_66874, NM(48), SITE(98209)), ({ const Value t145010[] = {K_66872}; call(G.sunSide_2105, undefined, t145010, uint32_t(1)); })}; call(G.pen4_2079, undefined, t145009, uint32_t(6)); }); Value g_66880 = ({ const Value t145011[] = {K_66872}; call(G.dusk_2106, undefined, t145011, uint32_t(1)); });
(void)({ const double t145012 = 0.9; set(c2_66876, NM(177), Value(t145012), SITE(98210)); t145012; });
(void)({ const Value t145013 = c2_66876; invoke(t145013, NM(174), SITE(98211), nullptr, uint32_t(0)); });
Value l_66882 = listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-4.0)), Value(48.0)}), listed({Value(14.0), Value(46.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(52.0), Value(6.0)}), listed({Value(66.0), Value(0.0)})}); Value q2_66883 = listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-15.0)), Value(27.0)}), listed({Value((-17.0)), Value(6.0)})});
(void)({ const Value t145014 = l_66882; ({ const Value t145015[] = {Value(function(w10690, "", 2, {c2_66876, P15_66879}, 2))}; invoke(t145014, NM(21), SITE(98212), t145015, uint32_t(1)); }); });
(void)({ const Value t145016 = c2_66876; invoke(t145016, NM(179), SITE(98213), nullptr, uint32_t(0)); });
(void)({ const Value t145017 = q2_66883; ({ const Value t145018[] = {Value(function(w10691, "", 2, {c2_66876, P15_66879}, 2))}; invoke(t145017, NM(21), SITE(98214), t145018, uint32_t(1)); }); });
(void)({ const Value t145019 = c2_66876; invoke(t145019, NM(179), SITE(98215), nullptr, uint32_t(0)); });
(void)({ const Value t145020 = f10689(listed({Value(188.0), Value(104.0), Value(70.0)}), K_66872, i_66873, L3_66877, g_66880); set(c2_66876, NM(25), t145020, SITE(98216)); t145020; });
(void)({ const Value t145021 = c2_66876; ({ const Value t145022[] = {TX(230)}; invoke(t145021, NM(176), SITE(98217), t145022, uint32_t(1)); }); });
(void)({ const Value t145023 = get(T5_66874, NM(48), SITE(98218)); set(c2_66876, NM(173), t145023, SITE(98219)); t145023; });
(void)({ const Value t145024 = c2_66876; invoke(t145024, NM(178), SITE(98220), nullptr, uint32_t(0)); });
(void)({ const Value t145025 = P15_66879; ({ const Value t145026[] = {listed({listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-19.0)), Value(40.0)}), listed({Value((-23.0)), Value(28.0)}), listed({Value((-24.0)), Value(8.0)}), listed({Value((-30.0)), Value(3.0)})}), ({ const Value t145027 = K_66872; ({ const Value t145028[] = {({ const Value t145029 = get(K_66872, NM(186), SITE(98221)); ({ const Value t145030[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t145029, NM(282), SITE(98222), t145030, uint32_t(1)); }); }), Value((0.5 * (0.3 + (0.7 * num(get(L3_66877, NM(277), SITE(98223)))))))}; invoke(t145027, NM(248), SITE(98224), t145028, uint32_t(2)); }); }), Value(false)}; invoke(t145025, NM(260), SITE(98225), t145026, uint32_t(3)); }); });
(void)({ const Value t145031 = P15_66879; ({ const Value t145032[] = {listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-2.0)), Value(36.5)}), listed({Value(9.0), Value(35.6)}), listed({Value(19.0), Value(26.0)}), listed({Value(21.0), Value(6.0)})}), ({ const Value t145033 = K_66872; ({ const Value t145034[] = {({ const Value t145035 = get(K_66872, NM(186), SITE(98226)); ({ const Value t145036[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t145035, NM(282), SITE(98227), t145036, uint32_t(1)); }); }), Value((0.4 * (0.3 + (0.7 * num(get(L3_66877, NM(277), SITE(98228)))))))}; invoke(t145033, NM(248), SITE(98229), t145034, uint32_t(2)); }); }), Value(false)}; invoke(t145031, NM(260), SITE(98230), t145032, uint32_t(3)); }); });
(void)({ const Value t145037 = P15_66879; ({ const Value t145038[] = {listed({listed({listed({Value((-26.0)), Value(39.0)}), listed({Value(2.0), Value(44.0)}), listed({Value(25.0), Value(37.0)})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(29.0), Value(14.0)})}), listed({listed({Value((-33.0)), Value(16.0)}), listed({Value((-25.0)), Value(18.0)})})}), ({ const Value t145039 = K_66872; ({ const Value t145040[] = {({ const Value t145041 = get(K_66872, NM(186), SITE(98231)); ({ const Value t145042[] = {listed({Value(110.0), Value(60.0), Value(48.0)})}; invoke(t145041, NM(282), SITE(98232), t145042, uint32_t(1)); }); }), Value(0.6)}; invoke(t145039, NM(248), SITE(98233), t145040, uint32_t(2)); }); }), Value(0.8)}; invoke(t145037, NM(261), SITE(98234), t145038, uint32_t(3)); }); });
(void)({ r_66875; undefined; });
return undefined;
}
// function 66256
Value w10762(const Call& c) { (void)c;   const Value g_67285 = c.fn->held_()[0];  Value q2_67286 = c[0]; Value h4_67287 = c[1]; Value S37_67288 = c[2]; 
return ({ const Value t146210[] = {q2_67286, h4_67287, S37_67288}; call(g_67285, undefined, t146210, uint32_t(3)); });
}
// function 66916
Value w10824(const Call& c) { (void)c;   const Value busy3_67556 = c.fn->held_()[0];  Value q2_67567 = c[0]; Value i_67568 = c[1]; Value a2_67569 = c[2]; 
return Value((!truthy(({ const Value t146671 = busy3_67556; ({ const Value t146672[] = {Value(function(w10825, "", 1, {q2_67567}, 2))}; invoke(t146671, NM(55), SITE(99266), t146672, uint32_t(1)); }); })) && (!truthy(i_67568) || (({ Value t146673 = get(q2_67567, NM(77), SITE(99267)); (num(t146673) - num(get(element(a2_67569, (num(i_67568) - 1.0)), NM(77), SITE(99268)))); }) > 200.0))));
}
// function 68492
Value w10937(const Call& c) { (void)c;   const Value c2_68006 = c.fn->held_()[0]; const Value P15_68005 = c.fn->held_()[1];  Value p_68012 = c[0]; 
return ({ const Value t147533 = c2_68006; ({ const Value t147534[] = {({ const Value t147535 = P15_68005; ({ const Value t147536[] = {element(p_68012, 0.0)}; invoke(t147535, NM(108), SITE(99777), t147536, uint32_t(1)); }); }), ({ const Value t147537 = P15_68005; ({ const Value t147538[] = {element(p_68012, 1.0)}; invoke(t147537, NM(256), SITE(99778), t147538, uint32_t(1)); }); })}; invoke(t147533, NM(180), SITE(99779), t147534, uint32_t(2)); }); });
}
// h0 68646
double f10951(double k_68108, double on13_68103, Value t_68102) { 
return (on13_68103 * (7.0 + ({ double t147809 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_68102) * 0.8) + (k_68108 * 0.42)))))); (t147809 * (0.5 + (0.5 * std::sin(((num(t_68102) * 0.27) + (k_68108 * 0.13)))))); })));
}
// function 70516
Value w11149(const Call& c) { (void)c;     const Value t150873 = listOf(c[0]); Value a2_69258 = element(t150873, 0.0); Value b_69259 = element(t150873, 1.0); 
return listed({Value(({ double t150874 = (num(a2_69258) * 0.95); (t150874 - (num(b_69259) * 0.3)); })), Value(({ double t150875 = (4.8 + (num(b_69259) * 0.95)); (t150875 + (num(a2_69258) * 0.3)); }))});
}
// irontower 71160
Value w11214(const Call& c) { Globals& G = *now_; (void)c;     Value K_69681 = c[0]; Value i_69682 = c[1]; Value T5_69683 = c[2]; 
Value P15_69684 = ({ const Value t151930[] = {K_69681, T5_69683}; call(G.kit4_2273, undefined, t151930, uint32_t(2)); }); Value d_69685 = get(get(K_69681, NM(186), SITE(102523)), NM(218), SITE(102524)); Value q2_69686 = listed({Value(150.0), Value(122.0), Value(88.0)}); Value S37_69687 = listed({Value(222.0), Value(208.0), Value(180.0)});
(void)({ const Value t151931 = P15_69684; ({ const Value t151932[] = {Value((-86.0)), Value((-20.0)), Value(60.0), Value((20.0 + 62.0)), S37_69687}; invoke(t151931, NM(107), SITE(102525), t151932, uint32_t(5)); }); });
(void)({ const Value t151933 = P15_69684; ({ const Value t151934[] = {Value((-62.0)), Value((-20.0)), Value(104.0), Value((20.0 + 26.0)), S37_69687}; invoke(t151933, NM(107), SITE(102526), t151934, uint32_t(5)); }); });
(void)({ const Value t151935 = P15_69684; ({ const Value t151936[] = {Value((-82.0)), Value(4.0), Value(9.0), Value(8.0), Value(6.2), Value(6.6), Value(2.6), Value(3.8), get(i_69682, NM(131), SITE(102527))}; invoke(t151935, NM(269), SITE(102528), t151936, uint32_t(9)); }); });
(void)({ const Value t151937 = P15_69684; ({ const Value t151938[] = {listed({listed({Value((-88.0)), Value(60.0)}), listed({Value((-84.0)), Value(74.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-24.0)), Value(60.0)})}), ({ const Value t151939 = P15_69684; ({ const Value t151940[] = {listed({Value(92.0), Value(100.0), Value(112.0)})}; invoke(t151939, NM(264), SITE(102529), t151940, uint32_t(1)); }); })}; invoke(t151937, NM(260), SITE(102530), t151938, uint32_t(2)); }); });
(void)({ const Value t151941 = P15_69684; ({ const Value t151942[] = {Value((-80.0)), Value(63.0), Value(8.0), Value(1.0), Value(6.6), Value(0.0), Value(2.6), Value(4.0), add(get(i_69682, NM(131), SITE(102531)), Value(3.0))}; invoke(t151941, NM(269), SITE(102532), t151942, uint32_t(9)); }); });
(void)({ const Value t151943[] = {K_69681, P15_69684, listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(62.0)}), listed({Value((-26.0)), Value(62.0)}), listed({Value((-26.0)), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.46)}; call(G.wash3_2278, undefined, t151943, uint32_t(5)); });
(void)({ const Value t151944 = P15_69684; ({ const Value t151945[] = {Value(44.0), Value((-20.0)), Value(40.0), Value((20.0 + 22.0)), S37_69687}; invoke(t151944, NM(107), SITE(102533), t151945, uint32_t(5)); }); });
(void)({ const Value t151946 = P15_69684; ({ const Value t151947[] = {Value(47.0), Value(3.0), Value(5.0), Value(2.0), Value(7.4), Value(8.0), Value(3.0), Value(5.0), add(get(i_69682, NM(131), SITE(102534)), Value(5.0)), made(SHAPE(453), {Value(1.0)})}; invoke(t151946, NM(269), SITE(102535), t151947, uint32_t(10)); }); });

(void)f11218((-1.0), P15_69684, K_69681, i_69682, q2_69686);
(void)f11218(1.0, P15_69684, K_69681, i_69682, q2_69686);
(void)({ const Value t151948 = P15_69684; ({ const Value t151949[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(3.0), q2_69686}; invoke(t151948, NM(107), SITE(102536), t151949, uint32_t(5)); }); });
(void)({ const Value t151950 = P15_69684; ({ const Value t151951[] = {Value((-17.0)), Value(55.0), Value(34.0), Value(3.2), q2_69686}; invoke(t151950, NM(107), SITE(102537), t151951, uint32_t(5)); }); });
{
Value o_69699 = ({ const Value t151952[] = {Value(14.0), Value(function(w11221, "", 1, {}, 2))}; call(G.ring_2282, undefined, t151952, uint32_t(2)); }); Value n3_69700 = ({ const Value t151953 = o_69699; ({ const Value t151954[] = {Value(function(w11222, "", 1, {}, 2))}; invoke(t151953, NM(16), SITE(102538), t151954, uint32_t(1)); }); });
(void)({ const Value t151955 = P15_69684; ({ const Value t151956[] = {({ Arr* t151957 = array(2); spread(t151957, o_69699); spread(t151957, ({ const Value t151959 = ({ const Value t151958 = n3_69700; invoke(t151958, NM(226), SITE(102539), nullptr, uint32_t(0)); }); invoke(t151959, NM(216), SITE(102540), nullptr, uint32_t(0)); })); Value{t151957}; }), ({ const Value t151960 = K_69681; ({ const Value t151961[] = {({ const Value t151962 = K_69681; ({ const Value t151963[] = {({ const Value t151964 = K_69681; ({ const Value t151965[] = {get(i_69682, NM(133), SITE(102541)), ({ const Value t151966 = get(K_69681, NM(186), SITE(102542)); ({ const Value t151967[] = {q2_69686}; invoke(t151966, NM(282), SITE(102543), t151967, uint32_t(1)); }); })}; invoke(t151964, NM(299), SITE(102544), t151965, uint32_t(2)); }); }), get(get(K_69681, NM(186), SITE(102545)), NM(78), SITE(102546)), Value(0.3)}; invoke(t151962, NM(249), SITE(102547), t151963, uint32_t(3)); }); }), Value(0.4)}; invoke(t151960, NM(248), SITE(102548), t151961, uint32_t(2)); }); }), Value(false)}; invoke(t151955, NM(260), SITE(102549), t151956, uint32_t(3)); }); });
(void)({ const Value t151968 = P15_69684; ({ const Value t151969[] = {o_69699, n3_69700, Value(18.0), q2_69686, Value(1.0)}; invoke(t151968, NM(271), SITE(102550), t151969, uint32_t(5)); }); });
}
(void)({ const Value t151970 = P15_69684; ({ const Value t151971[] = {Value((-3.0)), Value(138.0), Value(6.0), Value(3.0), q2_69686}; invoke(t151970, NM(107), SITE(102551), t151971, uint32_t(5)); }); });
(void)({ const Value t151972 = P15_69684; ({ const Value t151973[] = {listed({listed({listed({Value(0.0), Value(150.0)}), listed({Value(0.0), Value(165.0)})})}), q2_69686, Value(1.6)}; invoke(t151972, NM(261), SITE(102552), t151973, uint32_t(3)); }); });
(void)f11215(P15_69684, q2_69686);
if (less(d_69685, Value(0.02), 1)) {
{
(void)({ const Value t151974[] = {K_69681, P15_69684, listed({listed({Value((-31.0)), Value(0.0)}), listed({Value((-9.0)), Value(60.0)}), listed({Value(0.0), Value(165.0)}), listed({Value(9.0), Value(60.0)}), listed({Value(31.0), Value(0.0)})}), listed({Value(255.0), Value(190.0), Value(90.0)}), Value(0.62)}; call(G.wash3_2278, undefined, t151974, uint32_t(5)); });
double u_69704 = (Jmod(num(get(K_69681, NM(148), SITE(102553))), 60.0) / 60.0);
{ double e_69705 = 0.0;
for (; (e_69705 < 34.0); (e_69705 = (e_69705 + 1.0))) {
{
double y_69706 = (160.0 * num(({ const Value t151976[] = {Value(e_69705), Value(3.0)}; call(G.hash_228, undefined, t151976, uint32_t(2)); }))); double v_69707 = std::sin(({ double t151979 = ({ Value t151978 = get(K_69681, NM(148), SITE(102554)); (num(t151978) * (2.0 + (2.0 * num(({ const Value t151977[] = {Value(e_69705), Value(5.0)}; call(G.hash_228, undefined, t151977, uint32_t(2)); }))))); }); (t151979 + (e_69705 * 2.1)); }));
if (((u_69704 < 0.5) && (v_69707 > 0.2))) {
(void)({ const Value t151980 = P15_69684; ({ const Value t151981[] = {Value(({ double t151983 = ((num(({ const Value t151982[] = {Value(e_69705), Value(4.0)}; call(G.hash_228, undefined, t151982, uint32_t(2)); })) - 0.5) * 2.0); (t151983 * num(f11217(y_69706))); })), Value(y_69706), Value(1.8), listed({Value(255.0), Value(250.0), Value(230.0)}), Value(({ double t151986 = ((v_69707 - 0.2) * num(({ const Value t151984[] = {Value(u_69704), Value(0.0), Value(0.05)}; call(G.ease_227, undefined, t151984, uint32_t(3)); }))); (t151986 * (1.0 - num(({ const Value t151985[] = {Value(u_69704), Value(0.42), Value(0.5)}; call(G.ease_227, undefined, t151985, uint32_t(3)); })))); }))}; invoke(t151980, NM(272), SITE(102555), t151981, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t151987 = P15_69684; ({ const Value t151988[] = {Value(0.0), Value(165.0), Value(2.4), listed({Value(255.0), Value(90.0), Value(70.0)}), Value(0.9)}; invoke(t151987, NM(272), SITE(102556), t151988, uint32_t(5)); }); });
(void)({ const Value t151989 = P15_69684; ({ const Value t151990[] = {Value(0.0), Value(60.0), Value(70.0), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(0.2)}; invoke(t151989, NM(274), SITE(102557), t151990, uint32_t(5)); }); });
}
}
(void)({ const Value t151991 = P15_69684; ({ const Value t151992[] = {Value(50.0), Value(0.0), Value(6.0), Value(21.0), S37_69687}; invoke(t151991, NM(107), SITE(102558), t151992, uint32_t(5)); }); });
(void)({ const Value t151993 = P15_69684; ({ const Value t151994[] = {Value(64.0), Value(0.0), Value(6.0), Value(21.0), S37_69687}; invoke(t151993, NM(107), SITE(102559), t151994, uint32_t(5)); }); });
(void)({ const Value t151995 = P15_69684; ({ const Value t151996[] = {Value(49.0), Value(20.0), Value(22.0), Value(8.0), S37_69687}; invoke(t151995, NM(107), SITE(102560), t151996, uint32_t(5)); }); });
(void)({ const Value t151997 = P15_69684; ({ const Value t151998[] = {listed({listed({Value(56.0), Value(12.0)}), listed({Value(57.0), Value(18.0)}), listed({Value(60.0), Value(20.4)}), listed({Value(63.0), Value(18.0)}), listed({Value(64.0), Value(12.0)}), listed({Value(64.0), Value(21.0)}), listed({Value(56.0), Value(21.0)})}), S37_69687, Value(false)}; invoke(t151997, NM(260), SITE(102561), t151998, uint32_t(3)); }); });
(void)({ const Value t151999 = P15_69684; ({ const Value t152000[] = {Value(48.4), Value(24.0), Value(23.2), Value(1.0), listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t151999, NM(107), SITE(102562), t152000, uint32_t(5)); }); });
(void)({ const Value t152001[] = {K_69681, P15_69684, listed({listed({Value(50.0), Value(0.0)}), listed({Value(50.0), Value(28.0)}), listed({Value(71.0), Value(28.0)}), listed({Value(71.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.6)}; call(G.wash3_2278, undefined, t152001, uint32_t(5)); });
for (Walk t152002(listed({Value((-50.0)), Value((-40.0)), Value(38.0), Value(46.0), Value(78.0)})); t152002.next();) { Value a2_69708 = t152002.now();
(void)({ const Value t152003[] = {P15_69684, a2_69708, Value(0.0), Value(10.0), Value(double(i32(num(a2_69708)) & i32(15.0)))}; call(G.palm2_1960, undefined, t152003, uint32_t(5)); });
}
return undefined;
}
// umbrella4 72260
Value w11285(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70044 = c[0]; 
double lean5_70046 = (0.12 * (num(f11286(1.0, s2_70044)) - 0.5)); Value L3_70047 = Value(array()); Value W9_70048 = listed({({ const Value t152826[] = {Value(0.0), Value(0.0), Value((lean5_70046 * 0.6)), Value(0.34), Value(0.03), Value(0.024)}; call(G.stick2_2308, undefined, t152826, uint32_t(6)); })}); double n3_70049 = (3.0 + double(i32((num(f11286(2.0, s2_70044)) * 2.6)) | i32(0.0))); double y02_70050 = (0.74 + (0.06 * num(f11286(3.0, s2_70044))));
{ double i_70052 = 0.0;
for (; (i_70052 < n3_70049); (i_70052 = (i_70052 + 1.0))) {
{
double u_70053 = ((n3_70049 > 1.0) ? (((i_70052 / (n3_70049 - 1.0)) * 2.0) - 1.0) : 0.0); double x_70054 = (lean5_70046 + (u_70053 * (0.46 + (0.14 * num(f11286(4.0, s2_70044)))))); double y_70055 = ((y02_70050 - ((0.05 * u_70053) * u_70053)) + (0.06 * num(f11286((10.0 + i_70052), s2_70044))));
(void)({ const Value t152828 = W9_70048; ({ const Value t152829[] = {({ const Value t152830[] = {Value((lean5_70046 * 0.6)), Value(0.33), Value((x_70054 * 0.55)), Value((y02_70050 - 0.16)), Value(0.02), Value(0.013)}; call(G.stick2_2308, undefined, t152830, uint32_t(6)); }), ({ const Value t152831[] = {Value((x_70054 * 0.55)), Value((y02_70050 - 0.16)), Value(x_70054), Value((y_70055 + 0.02)), Value(0.013), Value(0.007)}; call(G.stick2_2308, undefined, t152831, uint32_t(6)); })}; invoke(t152828, NM(2), SITE(103057), t152829, uint32_t(2)); }); });
(void)({ const Value t152832 = L3_70047; ({ const Value t152833[] = {({ const Value t152834[] = {Value(({ double t152835 = (num(s2_70044) * 9.0); (t152835 + i_70052); })), Value(x_70054), Value(y_70055), Value((0.27 + (0.12 * num(f11286((20.0 + i_70052), s2_70044))))), Value((0.13 + (0.07 * num(f11286((30.0 + i_70052), s2_70044)))))}; call(G.cushion_2310, undefined, t152834, uint32_t(5)); })}; invoke(t152832, NM(2), SITE(103058), t152833, uint32_t(1)); }); });
}
} }
(void)({ const Value t152836 = L3_70047; ({ const Value t152837[] = {({ const Value t152838[] = {Value(((num(s2_70044) * 9.0) + 8.0)), Value(lean5_70046), Value((y02_70050 + 0.1)), Value(0.34), Value(0.15)}; call(G.cushion_2310, undefined, t152838, uint32_t(5)); })}; invoke(t152836, NM(2), SITE(103059), t152837, uint32_t(1)); }); });
return ({ const Value t152839[] = {({ const Value t152840[] = {L3_70047, W9_70048}; call(G.many2_2307, undefined, t152840, uint32_t(2)); }), G.flat4_2312}; call(G.far3_2311, undefined, t152839, uint32_t(2)); });
}
// palm3 72340
Value w11298(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70142 = c[0]; 
double lean5_70144 = (0.2 * (num(f11299(1.0, s2_70142)) - 0.5)); Value L3_70145 = Value(array()); Value W9_70146 = listed({({ const Value t152958[] = {Value(0.0), Value(0.0), Value((lean5_70144 * 0.5)), Value(0.5), Value(0.02), Value(0.015)}; call(G.stick2_2308, undefined, t152958, uint32_t(6)); }), ({ const Value t152959[] = {Value((lean5_70144 * 0.5)), Value(0.5), Value(lean5_70144), Value(0.84), Value(0.015), Value(0.013)}; call(G.stick2_2308, undefined, t152959, uint32_t(6)); })}); double n3_70147 = 9.0;
{ double i_70149 = 0.0;
for (; (i_70149 < n3_70147); (i_70149 = (i_70149 + 1.0))) {
{
double a2_70150 = ({ double t152961 = ((-1.9) + ((3.8 * i_70149) / (n3_70147 - 1.0))); (t152961 + (0.16 * (num(f11299((3.0 + i_70149), s2_70142)) - 0.5))); }); double r_70151 = (0.26 + (0.05 * num(f11299((20.0 + i_70149), s2_70142)))); double x_70152 = (lean5_70144 + (std::sin(a2_70150) * r_70151)); double y_70153 = ((0.84 + ((std::cos(a2_70150) * r_70151) * 0.62)) - (0.03 * std::fabs(a2_70150))); double cx_70154 = (lean5_70144 + ((std::sin(a2_70150) * r_70151) * 0.55)); double cy_70155 = ((0.84 + ((std::cos(a2_70150) * r_70151) * 0.62)) + 0.05);
(void)({ const Value t152962 = L3_70145; ({ const Value t152963[] = {listed({listed({Value(lean5_70144), Value(0.84)}), listed({Value(cx_70154), Value(cy_70155)}), listed({Value(x_70152), Value(y_70153)}), listed({Value((((cx_70154 * 0.96) + (lean5_70144 * 0.04)) + (std::cos(a2_70150) * 0.03))), Value((cy_70155 - 0.06))})})}; invoke(t152962, NM(2), SITE(103086), t152963, uint32_t(1)); }); });
}
} }
return ({ const Value t152964[] = {({ const Value t152965[] = {L3_70145, W9_70146}; call(G.many2_2307, undefined, t152965, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.01)), Value(0.7)}), listed({Value((-0.24)), Value(0.74)}), listed({Value((-0.14)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.16), Value(0.94)}), listed({Value(0.24), Value(0.74)}), listed({Value(0.02), Value(0.7)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_2311, undefined, t152964, uint32_t(2)); });
}
// camel 72443
Value w11316(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153070[] = {Value(6.0), G.camel_2317}; call(G.set6_2306, undefined, t153070, uint32_t(2)); });
}
// plantain 72443
Value w11330(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153084[] = {Value(5.0), G.banana_2321}; call(G.set6_2306, undefined, t153084, uint32_t(2)); });
}
// kudus 72875
Value w11392(const Call& c) { Globals& G = *now_; (void)c;     Value K_70487 = c[0]; Value q2_70488 = c[1]; Value T5_70489 = c[2]; 
(void)({ Value t153445 = ({ const Value t153444[] = {T5_70489, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2351, undefined, t153444, uint32_t(4)); }); f2712(K_70487, q2_70488, T5_70489, TX(8026), t153445, 14.0, made(SHAPE(1773), {Value(function(w11393, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// ohi 75636
Value w11701(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71992 = c[0]; 
double y02_71993 = (0.17 + (0.05 * num(({ const Value t157726[] = {s2_71992, Value(1.0)}; call(G.hash_228, undefined, t157726, uint32_t(2)); })))); Value C6_71994 = listed({listed({Value((-0.31)), Value(0.5)}), listed({Value(0.3), Value(0.54)}), listed({Value((-0.36)), Value(0.68)}), listed({Value(0.35), Value(0.72)}), listed({Value((-0.13)), Value(0.62)}), listed({Value(0.12), Value(0.66)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.19), Value(0.87)}), listed({Value(0.0), Value(0.95)})}); Value bark2_71995 = listed({({ const Value t157727[] = {Value(0.0), Value(0.0), Value(0.0), Value((y02_71993 + 0.02)), Value(0.026), Value(0.02)}; call(G.stick3_2438, undefined, t157727, uint32_t(6)); })}); Value m3_71996 = Value(array());
(void)({ const Value t157728 = C6_71994; ({ const Value t157729[] = {Value(function(w11702, "", 2, {s2_71992, Value(y02_71993), bark2_71995, m3_71996}, 2))}; invoke(t157728, NM(21), SITE(105990), t157729, uint32_t(1)); }); });
Value g_71997 = ({ const Value t157730[] = {({ Arr* t157731 = array(2); spread(t157731, bark2_71995); spread(t157731, m3_71996); Value{t157731}; })}; call(G.many3_2437, undefined, t157730, uint32_t(1)); });
(void)({ const Value t157732 = listed({listed({Value((-0.026)), Value(0.0)}), listed({Value((-0.02)), Value(y02_71993)}), listed({Value((-0.17)), Value(0.45)}), listed({Value((-0.155)), Value(0.455)}), listed({Value((-0.012)), Value((y02_71993 + 0.1))}), listed({Value((-0.09)), Value(0.56)}), listed({Value((-0.075)), Value(0.565)}), listed({Value(0.004), Value((y02_71993 + 0.12))}), listed({Value(0.08), Value(0.58)}), listed({Value(0.095), Value(0.575)}), listed({Value(0.014), Value((y02_71993 + 0.09))}), listed({Value(0.16), Value(0.47)}), listed({Value(0.175), Value(0.465)}), listed({Value(0.022), Value(y02_71993)}), listed({Value(0.026), Value(0.0)})}); set(g_71997, NM(224), t157732, SITE(105991)); t157732; });
(void)({ const double t157733 = 13.0; set(g_71997, NM(1446), Value(t157733), SITE(105992)); t157733; });
(void)({ const Value t157734 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.36)), Value(0.44)}), listed({Value((-0.44)), Value(0.64)}), listed({Value((-0.3)), Value(0.84)}), listed({Value((-0.06)), Value(0.99)}), listed({Value(0.12), Value(0.99)}), listed({Value(0.33), Value(0.86)}), listed({Value(0.44), Value(0.68)}), listed({Value(0.34), Value(0.48)}), listed({Value(0.018), Value(0.3)}), listed({Value(0.022), Value(0.0)})}); set(g_71997, NM(352), t157734, SITE(105993)); t157734; });
return g_71997;
}
// pagoda 76455
Value w11744(const Call& c) { Globals& G = *now_; (void)c;     Value K_72166 = c[0]; Value i_72167 = c[1]; Value T5_72168 = c[2]; 
const Value t158113 = T5_72168; needObject(t158113); Value r_72169 = get(t158113, NM(152), SITE(106231)); double n3_72170 = (less(({ const Value t158114[] = {Value(1.0)}; call(r_72169, undefined, t158114, uint32_t(1)); }), Value(0.4), 0) ? 7.0 : 5.0); double m3_72171 = ({ Value t158116 = get(T5_72168, NM(250), SITE(106232)); (num(t158116) * (1.0 + (0.4 * num(({ const Value t158115[] = {Value(2.0)}; call(r_72169, undefined, t158115, uint32_t(1)); }))))); }); Value P15_72172 = ({ const Value t158117[] = {K_72166, get(T5_72168, NM(108), SITE(106233)), add(get(T5_72168, NM(8), SITE(106234)), Value(1.0)), Value(m3_72171), get(T5_72168, NM(48), SITE(106235))}; call(G.pen5_2427, undefined, t158117, uint32_t(5)); }); Value wall5_72173 = ({ const Value t158118 = T5_72168; ({ const Value t158119[] = {listed({Value(206.0), Value(176.0), Value(122.0)})}; invoke(t158118, NM(255), SITE(106236), t158119, uint32_t(1)); }); }); Value roof5_72174 = ({ const Value t158120 = T5_72168; ({ const Value t158121[] = {listed({Value(152.0), Value(78.0), Value(54.0)})}; invoke(t158120, NM(255), SITE(106237), t158121, uint32_t(1)); }); }); Value red_72175 = ({ const Value t158122 = T5_72168; ({ const Value t158123[] = {listed({Value(138.0), Value(54.0), Value(44.0)})}; invoke(t158122, NM(255), SITE(106238), t158123, uint32_t(1)); }); }); const Value t158124 = K_72166; needObject(t158124); Value c2_72176 = get(t158124, NM(154), SITE(106239));
(void)({ const double t158125 = 0.9; set(c2_72176, NM(177), Value(t158125), SITE(106240)); t158125; });
(void)({ const Value t158126 = P15_72172; ({ const Value t158127[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(1.2), ({ const Value t158128 = T5_72168; ({ const Value t158129[] = {listed({Value(160.0), Value(152.0), Value(136.0)})}; invoke(t158128, NM(255), SITE(106241), t158129, uint32_t(1)); }); })}; invoke(t158126, NM(107), SITE(106242), t158127, uint32_t(5)); }); });
for (Walk t158130(listed({Value((-1.0)), Value(1.0)})); t158130.next();) { Value d_72179 = t158130.now();
{
(void)({ const Value t158131 = P15_72172; ({ const Value t158132[] = {Value(((num(d_72179) * 15.0) - 5.0)), Value(0.0), Value(10.0), Value(3.0), wall5_72173}; invoke(t158131, NM(107), SITE(106243), t158132, uint32_t(5)); }); });
(void)({ const Value t158133 = P15_72172; ({ const Value t158134[] = {listed({listed({Value(((num(d_72179) * 15.0) - 6.6)), Value(3.4)}), listed({Value(((num(d_72179) * 15.0) - 5.0)), Value(3.1), Value(((num(d_72179) * 15.0) - 3.6)), Value(5.0)}), listed({Value(((num(d_72179) * 15.0) + 3.6)), Value(5.0)}), listed({Value(((num(d_72179) * 15.0) + 5.0)), Value(3.1), Value(((num(d_72179) * 15.0) + 6.6)), Value(3.4)}), listed({Value(((num(d_72179) * 15.0) + 5.4)), Value(2.7)}), listed({Value(((num(d_72179) * 15.0) - 5.4)), Value(2.7)})}), roof5_72174}; invoke(t158133, NM(501), SITE(106244), t158134, uint32_t(2)); }); });
}
}
Box* y_72177 = box(Value(1.2)); Box* w_72178 = box(Value(5.4));
{ double e_72180 = 0.0;
for (; (e_72180 < n3_72170); (e_72180 = (e_72180 + 1.0))) {
{
double h4_72181 = (3.0 - (e_72180 * 0.16));
(void)({ const Value t158136 = P15_72172; ({ const Value t158137[] = {Value((-num(w_72178->v))), y_72177->v, Value((num(w_72178->v) * 2.0)), Value(h4_72181), wall5_72173}; invoke(t158136, NM(107), SITE(106245), t158137, uint32_t(5)); }); });
(void)({ const Value t158138 = P15_72172; ({ const Value t158139[] = {Value(((-num(w_72178->v)) * 0.32)), add(y_72177->v, Value(0.2)), Value((num(w_72178->v) * 0.64)), Value((h4_72181 * 0.72)), ({ const Value t158140[] = {K_72166, ({ const Value t158141[] = {Value((20.0 + e_72180))}; call(r_72169, undefined, t158141, uint32_t(1)); }), G.KEROSENE_2468}; call(G.pane3_2426, undefined, t158140, uint32_t(3)); })}; invoke(t158138, NM(107), SITE(106246), t158139, uint32_t(5)); }); });
if ((m3_72171 > 2.0)) {
(void)({ const Value t158142 = P15_72172; ({ const Value t158143[] = {({ const Value t158144 = listed({Value((-0.66)), Value(0.66)}); ({ const Value t158145[] = {Value(function(w11745, "", 1, {Value(reinterpret_cast<uint64_t>(w_72178), 0), Value(reinterpret_cast<uint64_t>(y_72177), 0), Value(h4_72181)}, 2))}; invoke(t158144, NM(16), SITE(106247), t158145, uint32_t(1)); }); }), red_72175, Value(Jmax(1.0, (0.2 * m3_72171)))}; invoke(t158142, NM(261), SITE(106248), t158143, uint32_t(3)); }); });
}
(void)({ const Value t158146 = P15_72172; ({ const Value t158147[] = {listed({listed({Value(((-num(w_72178->v)) - 2.2)), add(add(y_72177->v, Value(h4_72181)), Value(0.9))}), listed({Value(((-num(w_72178->v)) - 0.6)), add(add(y_72177->v, Value(h4_72181)), Value(0.1)), Value(((-num(w_72178->v)) + 0.5)), add(add(y_72177->v, Value(h4_72181)), Value(1.5))}), listed({Value((num(w_72178->v) - 0.5)), add(add(y_72177->v, Value(h4_72181)), Value(1.5))}), listed({add(w_72178->v, Value(0.6)), add(add(y_72177->v, Value(h4_72181)), Value(0.1)), add(w_72178->v, Value(2.2)), add(add(y_72177->v, Value(h4_72181)), Value(0.9))}), listed({add(w_72178->v, Value(0.8)), Value((num(add(y_72177->v, Value(h4_72181))) - 0.3))}), listed({Value(((-num(w_72178->v)) - 0.8)), Value((num(add(y_72177->v, Value(h4_72181))) - 0.3))})}), roof5_72174}; invoke(t158146, NM(501), SITE(106249), t158147, uint32_t(2)); }); });
(void)(y_72177->v = add(y_72177->v, Value((h4_72181 + 1.3))));
(void)(w_72178->v = Value((num(w_72178->v) * 0.84)));
}
} }
(void)({ const Value t158148 = P15_72172; ({ const Value t158149[] = {listed({listed({listed({Value(0.0), y_72177->v}), listed({Value(0.0), add(y_72177->v, Value(4.0))})})}), ({ const Value t158150 = T5_72168; ({ const Value t158151[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t158150, NM(255), SITE(106250), t158151, uint32_t(1)); }); }), Value(Jmax(1.2, (0.3 * m3_72171)))}; invoke(t158148, NM(261), SITE(106251), t158149, uint32_t(3)); }); });
(void)({ const Value t158152 = P15_72172; ({ const Value t158153[] = {Value(0.0), add(y_72177->v, Value(1.4)), Value(0.5), ({ const Value t158154 = T5_72168; ({ const Value t158155[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t158154, NM(255), SITE(106252), t158155, uint32_t(1)); }); })}; invoke(t158152, NM(246), SITE(106253), t158153, uint32_t(4)); }); });
if (less(get(get(K_72166, NM(186), SITE(106254)), NM(218), SITE(106255)), Value(0.01), 1)) {
{
(void)({ const Value t158156[] = {K_72166, ({ const Value t158157 = P15_72172; ({ const Value t158158[] = {Value(0.0)}; invoke(t158157, NM(108), SITE(106256), t158158, uint32_t(1)); }); }), ({ const Value t158159 = P15_72172; ({ const Value t158160[] = {Value((num(y_72177->v) * 0.5))}; invoke(t158159, NM(256), SITE(106257), t158160, uint32_t(1)); }); }), Value(((num(y_72177->v) * 0.6) * m3_72171)), G.WARM14_2418, Value((0.14 * num(get(get(K_72166, NM(186), SITE(106258)), NM(218), SITE(106259)))))}; call(G.glow3_2428, undefined, t158156, uint32_t(6)); });
}
}
return undefined;
}
// date 79798
Value w11967(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163631[] = {Value(6.0), ({ const Value t163632[] = {Value(function(w11968, "", 1, {}, 2))}; call(G.mid3_2456, undefined, t163632, uint32_t(1)); })}; call(G.set7_2435, undefined, t163631, uint32_t(2)); });
}
// cape 79804
Value w11971(const Call& c) { Globals& G = *now_; (void)c;     Value X_74029 = c[0]; Value z_74030 = c[1]; Value base10_74031 = c[2]; Value k_74032 = c[3]; Value sd_74033 = c[4]; Value w_74034 = c[5]; Value land2_74035 = c[6]; 
Value n3_74036 = ({ const Value t163640[] = {sd_74033, k_74032, X_74029, z_74030}; call(G.roll_2547, undefined, t163640, uint32_t(4)); }); double off3_74037 = Jmax(0.0, (num(z_74030) - 45.0)); Value side7_74038 = ({ const Value t163641[] = {sd_74033, Value(616.0), Value((num(X_74029) / 5200.0))}; call(G.noise_229, undefined, t163641, uint32_t(3)); }); Value low9_74039 = ({ Value t163643 = add(base10_74031, Value(((num(({ const Value t163642[] = {Value(off3_74037), Value(10.0), Value(220.0)}; call(G.ease_227, undefined, t163642, uint32_t(3)); })) * 3.0) * num(n3_74036)))); add(t163643, Value(((Jmin(off3_74037, 2600.0) * 0.035) * (1.0 + (0.8 * num(n3_74036)))))); });
if (less(z_74030, Value(2400.0), 0)) {
return low9_74039;
}
Value a2_74040 = ({ const Value t163644[] = {sd_74033, k_74032, Value((num(X_74029) / ((num(z_74030) * 0.2) + 700.0)))}; call(G.ridge4_2548, undefined, t163644, uint32_t(3)); }); Value b_74041 = ({ const Value t163645[] = {sd_74033, add(k_74032, Value(40.0)), Value((num(X_74029) / ((num(z_74030) * 0.06) + 190.0)))}; call(G.ridge4_2548, undefined, t163645, uint32_t(3)); }); double high4_74042 = (less(z_74030, Value(20000.0), 1) ? 2100.0 : (1420.0 + (300.0 * num(side7_74038))));
double top3_74043 = high4_74042; double most_74044 = 9999.0;
if (less(z_74030, Value(20000.0), 0)) {
{
for (Walk t163646(({ const Value t163647 = get(land2_74035, NM(349), SITE(109782)); ({ const Value t163648[] = {Value((num(X_74029) - 6000.0)), add(X_74029, Value(6000.0))}; invoke(t163647, NM(74), SITE(109783), t163648, uint32_t(2)); }); })); t163646.next();) { Value q2_74045 = t163646.now();
if (equal(get(q2_74045, NM(56), SITE(109784)), TX(2127))) {
{
double a3_74046 = ({ double t163649 = std::fabs((num(X_74029) - num(get(q2_74045, NM(77), SITE(109785))))); (t163649 / num(get(q2_74045, NM(360), SITE(109786)))); });
if (less(z_74030, get(q2_74045, NM(580), SITE(109787)), 0)) {
(void)(most_74044 = ({ double t163654 = most_74044; Jmin(t163654, num(({ Value t163653 = ({ Value t163651 = ({ Value t163650 = add(get(q2_74045, NM(186), SITE(109788)), Value(0.6)); add(t163650, Value(((num(get(q2_74045, NM(580), SITE(109789))) - num(z_74030)) * 0.07))); }); add(t163651, Value(((Jmax(0.0, (a3_74046 - 1.0)) * num(get(q2_74045, NM(360), SITE(109790)))) * 0.22))); }); add(t163653, Value((1800.0 * num(({ const Value t163652[] = {Value(a3_74046), Value(1.6), Value(3.2)}; call(G.ease_227, undefined, t163652, uint32_t(3)); }))))); }))); }));
} else {
(void)(top3_74043 = ({ double t163656 = top3_74043; (t163656 * num(({ const Value t163655[] = {Value(a3_74046), Value(0.85), Value(1.55)}; call(G.ease_227, undefined, t163655, uint32_t(3)); }))); }));
}
}
}
}
}
}
return Value(({ double t163661 = most_74044; Jmin(t163661, num(add(low9_74039, Value(({ double t163660 = ({ double t163658 = top3_74043; (t163658 * num(({ const Value t163657[] = {Value(std::log(num(z_74030))), Value(std::log(2300.0)), Value(std::log(6400.0))}; call(G.ease_227, undefined, t163657, uint32_t(3)); }))); }); (t163660 * ({ double t163659 = (0.34 + (0.56 * Jpow(num(a2_74040), 1.6))); (t163659 + (((0.22 * num(b_74041)) * num(b_74041)) * num(a2_74040))); })); }))))); }));
}
// function 79818
Value w11973(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_74048 = c.fn->held_()[0]; const Value high4_74047 = c.fn->held_()[1];  Value X_74049 = c[0]; Value z_74050 = c[1]; Value base10_74051 = c[2]; Value k_74052 = c[3]; Value sd_74053 = c[4]; 
Value shore6_74054 = ({ const Value t163662[] = {sd_74053, X_74049}; call(G.SHORE_2432, undefined, t163662, uint32_t(2)); }); Value n3_74055 = ({ const Value t163663[] = {sd_74053, k_74052, X_74049, z_74050}; call(G.roll_2547, undefined, t163663, uint32_t(4)); });
if (less(z_74050, shore6_74054, 0)) {
return ({ Value t163668 = ({ const Value t163664[] = {Value((num(base10_74051) - 0.6)), ({ const Value t163665[] = {Value(Jmax(2.2, (num(base10_74051) - 3.4))), Value(0.9), ({ const Value t163666[] = {z_74050, Value(58.0), shore6_74054}; call(G.ease_227, undefined, t163666, uint32_t(3)); })}; call(G.mix3_225, undefined, t163665, uint32_t(3)); }), ({ const Value t163667[] = {z_74050, Value(40.0), Value(57.0)}; call(G.ease_227, undefined, t163667, uint32_t(3)); })}; call(G.mix3_225, undefined, t163664, uint32_t(3)); }); add(t163668, Value((0.2 * num(n3_74055)))); });
}
double c2_74056 = (less(z_74050, far7_74048, 1) ? (num(({ const Value t163669[] = {sd_74053, add(k_74052, Value(200.0)), Value((num(X_74049) / ((num(z_74050) * 0.4) + 900.0)))}; call(G.noise_229, undefined, t163669, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_74056 > 0.0) ? ({ double t163672 = ((1.0 - std::exp(((-c2_74056) * 3.0))) * num(add(high4_74047, Value(((num(z_74050) * num(high4_74047)) * 0.0003))))); (t163672 * ({ double t163671 = (0.55 + (0.5 * num(({ const Value t163670[] = {sd_74053, add(k_74052, Value(60.0)), Value((num(X_74049) / ((num(z_74050) * 0.1) + 300.0)))}; call(G.ridge4_2548, undefined, t163670, uint32_t(3)); })))); (t163671 + (0.3 * num(n3_74055))); })); }) : (-8.0)));
}
// sawgrass 84090
Value w12309(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167267[] = {G.sawgrass_2687}; call(G.soft4_2689, undefined, t167267, uint32_t(1)); });
}
// conchbar 85284
Value w12383(const Call& c) { Globals& G = *now_; (void)c;     Value K_76138 = c[0]; Value i_76139 = c[1]; Value T5_76140 = c[2]; 
Value P15_76141 = ({ const Value t169309[] = {K_76138, i_76139, T5_76140}; call(G.begin_2671, undefined, t169309, uint32_t(3)); }); Value mat5_76142 = ({ const Value t169310[] = {K_76138}; call(G.near6_2424, undefined, t169310, uint32_t(1)); }); const Value t169311 = T5_76140; needObject(t169311); Value r_76143 = get(t169311, NM(152), SITE(113002)); const Value t169312 = K_76138; needObject(t169312); Value L3_76144 = get(t169312, NM(186), SITE(113003)); Value col_76145 = ({ Value t169314 = G.NEON3_2422; element(t169314, ({ Value t169313 = G.TUBES_2666; element(t169313, Jmod(num(get(i_76139, NM(131), SITE(113004))), 7.0)); })); });
(void)({ const Value t169315 = P15_76141; ({ const Value t169316[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t169317[] = {({ Value t169318 = G.CONCH_2670; element(t169318, Jmod(num(get(i_76139, NM(131), SITE(113005))), 6.0)); })}; call(mat5_76142, undefined, t169317, uint32_t(1)); })}; invoke(t169315, NM(107), SITE(113006), t169316, uint32_t(5)); }); });
(void)({ const Value t169319 = P15_76141; ({ const Value t169320[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t169321[] = {element(G.TIN3_2669, 0.0)}; call(mat5_76142, undefined, t169321, uint32_t(1)); })}; invoke(t169319, NM(260), SITE(113007), t169320, uint32_t(2)); }); });
(void)({ const Value t169322 = P15_76141; ({ const Value t169323[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t169324 = K_76138; ({ const Value t169325[] = {({ const Value t169326 = K_76138; ({ const Value t169327[] = {({ const Value t169328 = L3_76144; ({ const Value t169329[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t169328, NM(282), SITE(113008), t169329, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L3_76144, NM(218), SITE(113009)))))}; invoke(t169326, NM(249), SITE(113010), t169327, uint32_t(3)); }); })}; invoke(t169324, NM(248), SITE(113011), t169325, uint32_t(1)); }); })}; invoke(t169322, NM(107), SITE(113012), t169323, uint32_t(5)); }); });
(void)({ const Value t169330 = P15_76141; ({ const Value t169331[] = {({ const Value t169332 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t169333[] = {Value(function(w12384, "", 1, {}, 2))}; invoke(t169332, NM(16), SITE(113013), t169333, uint32_t(1)); }); }), ({ const Value t169334[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_76142, undefined, t169334, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_76141, NM(250), SITE(113014))))))}; invoke(t169330, NM(261), SITE(113015), t169331, uint32_t(3)); }); });
(void)({ const Value t169335 = P15_76141; ({ const Value t169336[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t169337[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_76142, undefined, t169337, uint32_t(1)); })}; invoke(t169335, NM(107), SITE(113016), t169336, uint32_t(5)); }); });
(void)({ const Value t169338 = P15_76141; ({ const Value t169339[] = {({ Arr* t169340 = array(2); t169340->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t169340, ({ const Value t169341 = global(NM(169), SITE(113017)); ({ const Value t169342[] = {made(SHAPE(12), {Value(21.0)}), Value(function(w12385, "", 2, {}, 2))}; invoke(t169341, NM(125), SITE(113018), t169342, uint32_t(2)); }); })); Value{t169340}; }), ({ const Value t169343[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_76142, undefined, t169343, uint32_t(1)); }), Value(0.9)}; invoke(t169338, NM(261), SITE(113019), t169339, uint32_t(3)); }); });
{ double e_76149 = 0.0;
for (; (e_76149 < 4.0); (e_76149 = (e_76149 + 1.0))) {
(void)({ const Value t169345 = P15_76141; ({ const Value t169346[] = {Value(((-8.0) + (e_76149 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t169347[] = {K_76138, ({ const Value t169348[] = {Value(e_76149)}; call(r_76143, undefined, t169348, uint32_t(1)); })}; call(G.pane3_2426, undefined, t169347, uint32_t(2)); })}; invoke(t169345, NM(107), SITE(113020), t169346, uint32_t(5)); }); });
} }
(void)({ const Value t169349 = P15_76141; ({ const Value t169350[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t169351[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_76142, undefined, t169351, uint32_t(1)); })}; invoke(t169349, NM(107), SITE(113021), t169350, uint32_t(5)); }); });
(void)({ const Value t169352[] = {K_76138, P15_76141, ({ Value t169353 = listed({TX(8391), TX(8392), TX(8393)}); element(t169353, Jmod(num(get(i_76139, NM(131), SITE(113022))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_76145}; call(G.neonText2_2430, undefined, t169352, uint32_t(7)); });
(void)({ const Value t169354[] = {K_76138, P15_76141, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON3_2422, NM(924), SITE(113023)), Value(1.2)}; call(G.tube4_2429, undefined, t169354, uint32_t(5)); });
{ double e_76150 = 0.0;
for (; (e_76150 < 5.0); (e_76150 = (e_76150 + 1.0))) {
if (less(({ const Value t169356[] = {Value((20.0 + e_76150))}; call(r_76143, undefined, t169356, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t169357 = K_76138; ({ const Value t169358[] = {Value(({ double t169359 = (num(get(i_76139, NM(77), SITE(113024))) - 7.0); (t169359 + (e_76150 * 3.2)); })), Value((num(get(i_76139, NM(133), SITE(113025))) - 1.4)), ({ Obj* t169360 = object(4); copyInto(t169360, ({ const Value t169361 = K_76138; ({ const Value t169362[] = {Value(({ double t169363 = Jmod(num(get(i_76139, NM(131), SITE(113026))), 90.0); (t169363 + e_76150); }))}; invoke(t169361, NM(368), SITE(113027), t169362, uint32_t(1)); }); })); t169360->put(NM(138), (truthy(double(i32(e_76150) & i32(1.0))) ? TX(921) : TX(65))); t169360->put(NM(57), TX(664)); t169360->put(NM(139), Value((less(({ const Value t169364[] = {Value((30.0 + e_76150))}; call(r_76143, undefined, t169364, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t169360}; })}; invoke(t169357, NM(151), SITE(113028), t169358, uint32_t(3)); }); });
}
} }
(void)({ const Value t169365[] = {K_76138, P15_76141, ({ const Value t169366 = global(NM(169), SITE(113029)); ({ const Value t169367[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12386, "", 2, {}, 2))}; invoke(t169366, NM(125), SITE(113030), t169367, uint32_t(2)); }); }), G.WARM17_2661, Value(1.0), Value(0.6)}; call(G.lampRow_2482, undefined, t169365, uint32_t(6)); });
{ double e_76153 = 0.0;
for (; (e_76153 < 3.0); (e_76153 = (e_76153 + 1.0))) {
(void)({ const Value t169369[] = {K_76138, made(SHAPE(460), {TX(1342), ({ Value t169370 = add(get(i_76139, NM(77), SITE(113031)), Value(12.4)); add(t169370, Value((e_76153 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t169372 = G.COATS4_2676; element(t169372, Jmod(num(({ Value t169371 = get(i_76139, NM(131), SITE(113032)); add(t169371, Value(e_76153)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_76139, NM(133), SITE(113033))) - 3.0)), Value(function(w12387, "", 1, {K_76138, i_76139}, 2))}; call(G.park_2675, undefined, t169369, uint32_t(4)); });
} }
return undefined;
}
// strollers 85430
Value w12397(const Call& c) { Globals& G = *now_; (void)c;     Value K_76227 = c[0]; Value q2_76228 = c[1]; Value T5_76229 = c[2]; 
const Value t169563 = T5_76229; needObject(t169563); Value r_76230 = get(t169563, NM(152), SITE(113145)); const Value t169567 = listOf(({ const Value t169564[] = {({ Value t169566 = get(K_76227, NM(148), SITE(113146)); add(t169566, Value((num(({ const Value t169565[] = {Value(2.0)}; call(r_76230, undefined, t169565, uint32_t(1)); })) * 120.0))); }), Value(1.1), Value(34.0)}; call(G.turn_2704, undefined, t169564, uint32_t(3)); })); Value at15_76231 = element(t169567, 0.0); Value dir_76232 = element(t169567, 1.0); double u_76233 = (num(at15_76231) * num(dir_76232)); double k_76234 = double(i32(num(get(q2_76228, NM(135), SITE(113147)))) & i32(63.0)); bool onsand_76235 = less(get(q2_76228, NM(133), SITE(113148)), Value(60.0), 1);
if (onsand_76235) {
{
(void)({ const Value t169568[] = {K_76227, ({ Value t169569 = get(q2_76228, NM(77), SITE(113149)); add(t169569, Value((num(dir_76232) * u_76233))); }), get(q2_76228, NM(133), SITE(113150)), Value(k_76234), made(SHAPE(1282), {dir_76232, Value((((num(get(K_76227, NM(148), SITE(113151))) * 1.15) + k_76234) * 4.6))})}; call(G.swim_2678, undefined, t169568, uint32_t(5)); });
(void)({ const Value t169570[] = {K_76227, ({ Value t169571 = add(get(q2_76228, NM(77), SITE(113152)), Value(0.8)); add(t169571, Value((num(dir_76232) * u_76233))); }), Value((num(get(q2_76228, NM(133), SITE(113153))) - 0.2)), Value((k_76234 + 5.0)), made(SHAPE(1857), {dir_76232, Value(0.97), Value(((((num(get(K_76227, NM(148), SITE(113154))) * 1.15) + k_76234) + 5.0) * 4.6))})}; call(G.swim_2678, undefined, t169570, uint32_t(5)); });
}
} else {
{
(void)({ const Value t169572[] = {K_76227, get(q2_76228, NM(77), SITE(113155)), get(q2_76228, NM(133), SITE(113156)), Value(k_76234), dir_76232, Value(u_76233)}; call(G.walk2_2677, undefined, t169572, uint32_t(6)); });
(void)({ const Value t169573[] = {K_76227, add(get(q2_76228, NM(77), SITE(113157)), Value(0.8)), Value((num(get(q2_76228, NM(133), SITE(113158))) - 0.2)), Value((k_76234 + 5.0)), dir_76232, Value(u_76233), made(SHAPE(1816), {Value(2.0), TX(8196)})}; call(G.walk2_2677, undefined, t169573, uint32_t(7)); });
}
}
if (less(({ const Value t169574[] = {Value(3.0)}; call(r_76230, undefined, t169574, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t169575 = K_76227; ({ const Value t169576[] = {TX(554), ({ Value t169577 = get(q2_76228, NM(77), SITE(113159)); add(t169577, Value((num(dir_76232) * (u_76233 + 1.8)))); }), Value((num(get(q2_76228, NM(133), SITE(113160))) - 0.3)), made(SHAPE(1653), {dir_76232, Value((num(get(K_76227, NM(148), SITE(113161))) * 8.0)), element(listed({TX(2024), TX(8394), TX(7829)}), Jmod(k_76234, 3.0))})}; invoke(t169575, NM(973), SITE(113162), t169576, uint32_t(4)); }); });
}
return undefined;
}
// towngate 87277
Value w12532(const Call& c) { Globals& G = *now_; (void)c;     Value K_77076 = c[0]; Value i_77077 = c[1]; Value T5_77078 = c[2]; 
Value P15_77079 = ({ const Value t171918[] = {K_77076, i_77077, T5_77078}; call(G.PT3_2736, undefined, t171918, uint32_t(3)); }); Value mat5_77080 = ({ const Value t171919[] = {K_77076}; call(G.near6_2424, undefined, t171919, uint32_t(1)); }); Value st4_77081 = ({ const Value t171920[] = {listed({Value(206.0), Value(194.0), Value(166.0)})}; call(mat5_77080, undefined, t171920, uint32_t(1)); });
for (Walk t171921(listed({Value((-1.0)), Value(1.0)})); t171921.next();) { Value d_77082 = t171921.now();
{
(void)({ const Value t171922 = P15_77079; ({ const Value t171923[] = {Value((less(d_77082, Value(0.0), 1) ? 4.6 : (-11.0))), Value(0.0), Value(6.4), Value(1.7), st4_77081}; invoke(t171922, NM(107), SITE(114632), t171923, uint32_t(5)); }); });
double x_77083 = (num(d_77082) * 3.4);
(void)({ const Value t171924 = P15_77079; ({ const Value t171925[] = {Value((x_77083 - 1.3)), Value(0.0), Value(2.6), Value(6.4), st4_77081}; invoke(t171924, NM(107), SITE(114633), t171925, uint32_t(5)); }); });
(void)({ const Value t171926 = P15_77079; ({ const Value t171927[] = {Value((x_77083 - 1.6)), Value(1.1), Value(3.2), Value(0.35), st4_77081}; invoke(t171926, NM(107), SITE(114634), t171927, uint32_t(5)); }); });
(void)({ const Value t171928 = P15_77079; ({ const Value t171929[] = {Value((x_77083 - 1.6)), Value(5.8), Value(3.2), Value(0.5), st4_77081}; invoke(t171928, NM(107), SITE(114635), t171929, uint32_t(5)); }); });
(void)({ const Value t171930 = P15_77079; ({ const Value t171931[] = {listed({listed({Value((x_77083 - 1.4)), Value(6.3)}), listed({Value(x_77083), Value(8.2)}), listed({Value((x_77083 + 1.4)), Value(6.3)})}), st4_77081}; invoke(t171930, NM(260), SITE(114636), t171931, uint32_t(2)); }); });
(void)({ const Value t171932 = P15_77079; ({ const Value t171933[] = {Value(x_77083), Value(8.7), Value(0.55), st4_77081}; invoke(t171932, NM(246), SITE(114637), t171933, uint32_t(4)); }); });
(void)({ const Value t171934 = P15_77079; ({ const Value t171935[] = {listed({listed({Value((x_77083 - 0.3)), Value(9.1)}), listed({Value((x_77083 - 0.2)), Value(9.6)}), listed({Value(x_77083), Value(9.3)}), listed({Value((x_77083 + 0.2)), Value(9.6)}), listed({Value((x_77083 + 0.3)), Value(9.1)})}), st4_77081}; invoke(t171934, NM(260), SITE(114638), t171935, uint32_t(2)); }); });
(void)({ const Value t171936 = P15_77079; ({ const Value t171937[] = {Value((less(d_77082, Value(0.0), 1) ? (x_77083 + 0.5) : (x_77083 + 0.5))), Value(0.0), Value(0.8), Value(5.8), ({ const Value t171938[] = {K_77076, Value(0.1)}; call(G.dark2_2737, undefined, t171938, uint32_t(2)); }), Value(false)}; invoke(t171936, NM(107), SITE(114639), t171937, uint32_t(6)); }); });
}
}
for (Walk t171939(listed({Value((-14.0)), Value(13.6)})); t171939.next();) { Value x_77084 = t171939.now();
(void)({ double t171941 = double(i32(num(add(get(i_77077, NM(131), SITE(114640)), x_77084))) & i32(1023.0)); f3015(K_77076, P15_77079, x_77084, Value(8.0), Value(t171941), ({ const Value t171940[] = {G.LEAF2_2731}; call(mat5_77080, undefined, t171940, uint32_t(1)); }), TX(2101)); });
}
(void)({ Value t171943 = get(i_77077, NM(131), SITE(114641)); f3015(K_77076, P15_77079, Value(19.0), Value(10.0), t171943, ({ const Value t171942[] = {G.OAK_2732}; call(mat5_77080, undefined, t171942, uint32_t(1)); }), TX(2092)); });
(void)({ const Value t171944[] = {K_77076, P15_77079, listed({listed({Value((-3.4)), Value(5.2)}), listed({Value(3.4), Value(5.2)})}), G.WARM18_2728, Value(1.0), Value(3.0)}; call(G.lampRow_2482, undefined, t171944, uint32_t(6)); });
return undefined;
}
// function 87783
Value w12580(const Call& c) { (void)c;     Value __77445 = c[0]; Value e_77446 = c[1]; 
return listed({Value(((-66.0) + (num(e_77446) * 15.0))), Value((8.0 + (double(i32(num(e_77446)) & i32(1.0)) * 6.0)))});
}
// S10 88457
Value w12653(const Call& c) { (void)c;     Value w_77931 = c[0]; Value d_77932 = c[1]; Value h4_77933 = c[2]; Value m3_77934 = restArgs(c, 3); 
return made(SHAPE(1832), {listed({w_77931, d_77932, h4_77933}), Value(1.0), m3_77934});
}
// back2 88602
Value w12663(const Call& c) { Globals& G = *now_; (void)c;     Value K_77965 = c[0]; Value z_77966 = c[1]; 
if (!equal(z_77966, Value(95.0))) {
return undefined;
}
(void)({ const Value t174697[] = {K_77965, Value(88.0), Value(36.0), Value(function(w12664, "", 3, {K_77965}, 2))}; call(G.each3_2797, undefined, t174697, uint32_t(4)); });
return undefined;
}
// species 88939
Value w12703(const Call& c) { (void)c;     Value r_78103 = c[0]; 
return (less(r_78103, Value(0.6), 0) ? listed({TX(2090), Value(8.0), Value(13.0)}) : (less(r_78103, Value(0.85), 0) ? listed({TX(2091), Value(11.0), Value(16.0)}) : listed({TX(2101), Value(6.0), Value(9.0)})));
}
// spot2 89771
Value w12757(const Call& c) { (void)c;     Value w_78185 = c[0]; Value s2_78186 = c[1]; 
Value c2_78187 = ({ const Value t175076 = w_78185; ({ const Value t175077[] = {s2_78186}; invoke(t175076, NM(112), SITE(116388), t175077, uint32_t(1)); }); });
return ({ const Value t175085 = ({ const Value t175084 = ({ Value t175079; t175079 = ({ const Value t175080 = get(c2_78187, NM(900), SITE(116389)); if (t175080.none()) goto L175078; get(t175080, NM(3094), SITE(116390)); }); L175078: t175079; }); truthy(t175084) ? t175084 : ({ Value t175082; t175082 = ({ const Value t175083 = get(c2_78187, NM(870), SITE(116391)); if (t175083.none()) goto L175081; get(t175083, NM(3094), SITE(116392)); }); L175081: t175082; }); }); truthy(t175085) ? t175085 : null; });
}
// locksNear 89779
Value w12759(const Call& c) { Globals& G = *now_; (void)c;     Value w_78191 = c[0]; Value a2_78192 = c[1]; Value b_78193 = c[2]; 
Value out10_78194 = Value(array());
Value was_78195 = null;
for (Walk t175089(listed({a2_78192, Value((num(add(a2_78192, b_78193)) / 2.0)), b_78193})); t175089.next();) { Value s2_78196 = t175089.now();
{
Value l_78197 = ({ const Value t175090[] = {w_78191, s2_78196}; call(G.spot2_2839, undefined, t175090, uint32_t(2)); });
if (truthy(({ const Value t175091 = l_78197; !truthy(t175091) ? t175091 : Value(!equal(l_78197, was_78195)); }))) {
{
for (Walk t175092(l_78197); t175092.next();) { Value q2_78198 = t175092.now();
if (((less(get(q2_78198, NM(121), SITE(116395)), a2_78192, 1) && less(get(q2_78198, NM(120), SITE(116396)), b_78193, 0)) && !truthy(({ const Value t175093 = out10_78194; ({ const Value t175094[] = {q2_78198}; invoke(t175093, NM(292), SITE(116397), t175094, uint32_t(1)); }); })))) {
(void)({ const Value t175095 = out10_78194; ({ const Value t175096[] = {q2_78198}; invoke(t175095, NM(2), SITE(116398), t175096, uint32_t(1)); }); });
}
}
}
}
(void)(was_78195 = l_78197);
}
}
return out10_78194;
}
// function 90063
Value w12777(const Call& c) { (void)c;     Value i_78254 = c[0]; 
return Value(equal(get(i_78254, NM(56), SITE(116487)), TX(56)));
}
// massifAt 90137
Value w12794(const Call& c) { Globals& G = *now_; (void)c;     Value w_78321 = c[0]; Value X_78322 = c[1]; 
double q2_78323 = 0.0;
for (Walk t175291(listed({X_78322, Value((num(X_78322) - 1500.0)), add(X_78322, Value(1500.0))})); t175291.next();) { Value s2_78324 = t175291.now();
{
Value t_78325 = get(({ const Value t175292[] = {w_78321, s2_78324}; call(G.chapter_2856, undefined, t175292, uint32_t(2)); }), NM(900), SITE(116562));
if (truthy(t_78325)) {
(void)(q2_78323 = ({ double t175296 = q2_78323; Jmax(t175296, ({ Value t175295 = ({ const Value t175293[] = {X_78322, Value((num(get(t_78325, NM(77), SITE(116563))) - 1500.0)), add(get(t_78325, NM(77), SITE(116564)), Value(60.0))}; call(G.ease_227, undefined, t175293, uint32_t(3)); }); (num(t175295) * num(({ const Value t175294[] = {Value((num(add(get(t_78325, NM(75), SITE(116565)), Value(1500.0))) - num(X_78322))), Value(0.0), Value(1560.0)}; call(G.ease_227, undefined, t175294, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_78323);
}
// dpr 90303
Value w12812(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t175479[] = {({ const Value t175480 = get(global(NM(1140), SITE(116677)), NM(1141), SITE(116678)); truthy(t175480) ? t175480 : Value(1.0); }), Value(1.0), Value(2.0)}; call(G.clamp4_224, undefined, t175479, uint32_t(3)); });
}
// function 91023
Value w12896(const Call& c) { (void)c;     Value v_78882 = c[0]; 
return Value((num(v_78882) * 0.7));
}
// clock 91127
Value w12912(const Call& c) { Globals& G = *now_; (void)c;     Value E2_78950 = c[0]; 
(void)({ const Value t176611 = E2_78950; ({ const Value t176612[] = {TX(8599), Value(0.0), Value(1.6), Value(6.0), Value(15.0)}; invoke(t176611, NM(466), SITE(117166), t176612, uint32_t(5)); }); });
Value h4_78951 = get(get(E2_78950, NM(1016), SITE(117167)), NM(127), SITE(117168)); double y_78952 = 13.2; double a2_78953 = ((M_PI / 2.0) - ({ double t176613 = (num(h4_78951) / 12.0); (t176613 * G.TAU47_2893); })); double b_78954 = ((M_PI / 2.0) - ({ double t176614 = Jmod(num(h4_78951), 1.0); (t176614 * G.TAU47_2893); })); double m3_78955 = ({ Value t176616 = get(get(E2_78950, NM(1016), SITE(117169)), NM(196), SITE(117170)); (num(t176616) / num(({ Value t176615 = add(get(E2_78950, NM(133), SITE(117171)), Value(1.6)); add(t176615, get(get(E2_78950, NM(1016), SITE(117172)), NM(300), SITE(117173))); }))); }); Value P15_78956 = ({ const Value t176617[] = {get(E2_78950, NM(1016), SITE(117174)), ({ const Value t176618 = get(E2_78950, NM(1016), SITE(117175)); ({ const Value t176619[] = {get(E2_78950, NM(108), SITE(117176)), add(get(E2_78950, NM(133), SITE(117177)), Value(1.6))}; invoke(t176618, NM(311), SITE(117178), t176619, uint32_t(2)); }); }), ({ const Value t176620 = get(E2_78950, NM(1016), SITE(117179)); ({ const Value t176621[] = {add(({ const Value t176622 = get(E2_78950, NM(1182), SITE(117180)); ({ const Value t176623[] = {get(E2_78950, NM(108), SITE(117181))}; invoke(t176622, NM(381), SITE(117182), t176623, uint32_t(1)); }); }), Value(0.3)), add(get(E2_78950, NM(133), SITE(117183)), Value(1.6))}; invoke(t176620, NM(312), SITE(117184), t176621, uint32_t(2)); }); }), Value(m3_78955), TX(294)}; call(G.pen5_2427, undefined, t176617, uint32_t(5)); });
(void)({ const Value t176624 = P15_78956; ({ const Value t176625[] = {listed({listed({listed({Value(0.0), Value(y_78952)}), listed({Value((std::cos(a2_78953) * 0.55)), Value((y_78952 + (std::sin(a2_78953) * 0.55)))})})}), TX(8600), Value(Jmax(1.3, (0.1 * m3_78955)))}; invoke(t176624, NM(261), SITE(117185), t176625, uint32_t(3)); }); });
(void)({ const Value t176626 = P15_78956; ({ const Value t176627[] = {listed({listed({listed({Value(0.0), Value(y_78952)}), listed({Value((std::cos(b_78954) * 0.84)), Value((y_78952 + (std::sin(b_78954) * 0.84)))})})}), TX(8600), Value(Jmax(1.0, (0.06 * m3_78955)))}; invoke(t176626, NM(261), SITE(117186), t176627, uint32_t(3)); }); });
if (less(get(E2_78950, NM(950), SITE(117187)), Value(0.5), 1)) {
{
(void)({ const Value t176628 = E2_78950; ({ const Value t176629[] = {Value(1.0), Value(2.6), made(SHAPE(4), {TX(661), Value((-1.0))})}; invoke(t176628, NM(936), SITE(117188), t176629, uint32_t(3)); }); });
(void)({ const Value t176630 = E2_78950; ({ const Value t176631[] = {Value(2.0), Value(3.3), made(SHAPE(4), {TX(511), Value((-1.0))})}; invoke(t176630, NM(936), SITE(117189), t176631, uint32_t(3)); }); });
}
}
return undefined;
}
// icecream 91331
Value w12934(const Call& c) { Globals& G = *now_; (void)c;     Value E2_79045 = c[0]; 
(void)({ const Value t176890 = E2_79045; ({ const Value t176891[] = {Value(2.0)}; invoke(t176890, NM(1621), SITE(117385), t176891, uint32_t(1)); }); });
if (less(get(E2_79045, NM(950), SITE(117386)), Value(0.25), 1)) {
{
(void)({ const Value t176892 = E2_79045; ({ const Value t176893[] = {Value(1.0), Value((-2.1)), made(SHAPE(4), {TX(64), Value(1.0)})}; invoke(t176892, NM(936), SITE(117387), t176893, uint32_t(3)); }); });
(void)({ const Value t176894[] = {E2_79045, Value(2.0), Value((-2.9)), made(SHAPE(4), {TX(836), Value(1.0)})}; call(G.kid2_2921, undefined, t176894, uint32_t(4)); });
(void)({ const Value t176895 = E2_79045; ({ const Value t176896[] = {Value(3.0), Value(2.4), made(SHAPE(1887), {TX(1011), TX(587), Value(1.0), Value(0.0)})}; invoke(t176895, NM(936), SITE(117388), t176896, uint32_t(3)); }); });
}
}
return undefined;
}
// wall5 91512
Value f12954(double q2_79110, Value h4_79108) { 
return Value(function(w12955, "", 1, {Value(q2_79110), h4_79108}, 2));
}
// PY 92225
Value w12990(const Call& c) { (void)c;   const double S37_79200 = num(c.fn->held_()[0]);  Value y_79204 = c[0]; 
return Value(((-num(y_79204)) * S37_79200));
}
// spot3 92272
Value w12997(const Call& c) { Globals& G = *now_; (void)c;     Value K_79207 = c[0]; Value Q4_79208 = c[1]; Value U2_79209 = c[2]; Value X_79210 = c[3]; Value z_79211 = c[4]; 
double m3_79212 = ({ Value t177152 = get(K_79207, NM(196), SITE(117579)); (num(t177152) / num(add(z_79211, get(K_79207, NM(300), SITE(117580))))); });
return listed({({ const Value t177153[] = {K_79207, ({ const Value t177154 = K_79207; ({ const Value t177155[] = {X_79210, z_79211}; invoke(t177154, NM(311), SITE(117581), t177155, uint32_t(2)); }); }), ({ const Value t177156 = K_79207; ({ const Value t177157[] = {add(({ const Value t177158 = Q4_79208; ({ const Value t177159[] = {X_79210}; invoke(t177158, NM(381), SITE(117582), t177159, uint32_t(1)); }); }), Value(0.3)), z_79211}; invoke(t177156, NM(312), SITE(117583), t177157, uint32_t(2)); }); }), Value(m3_79212), ({ const Value t177160 = K_79207; ({ const Value t177161[] = {get(K_79207, NM(48), SITE(117584)), Value(0.7)}; invoke(t177160, NM(248), SITE(117585), t177161, uint32_t(2)); }); })}; call(G.pen5_2427, undefined, t177153, uint32_t(5)); }), Value(m3_79212), Value(function(w12998, "", 1, {K_79207, U2_79209}, 2))});
}
// mural 93787
Value w13045(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79368 = c[0]; Value w_79369 = c[1]; Value h4_79370 = c[2]; Value sd_79371 = c[3]; 
(void)({ const Value t177501[] = {B13_79368, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3014, undefined, t177501, uint32_t(3)); });
{ Box* i_79372 = box(Value(0.0));
for (bool t177502 = false;; t177502 = true) { if (t177502) { i_79372 = box(i_79372->v); (i_79372->v = Value((num(i_79372->v) + 1.0)));
 } if (!less(i_79372->v, Value(5.0), 0)) break;
{
double x_79373 = ((-5.1) + (num(i_79372->v) * 2.1)); double y_79374 = (1.9 + (0.3 * num(({ const Value t177503[] = {sd_79371, i_79372->v}; call(G.hash_228, undefined, t177503, uint32_t(2)); }))));
(void)({ const Value t177504 = B13_79368; ({ const Value t177505[] = {Value((x_79373 - 0.06)), Value((y_79374 - 0.06)), Value(1.86), Value(1.5), listed({Value(250.0), Value(248.0), Value(238.0)}), Value(0.4)}; invoke(t177504, NM(107), SITE(117770), t177505, uint32_t(6)); }); });
(void)({ const Value t177506 = B13_79368; ({ const Value t177507[] = {Value(x_79373), Value(y_79374), Value(1.74), Value(1.38), ({ Value t177508 = listed({listed({Value(24.0), Value(30.0), Value(52.0)}), listed({Value(150.0), Value(200.0), Value(226.0)}), listed({Value(246.0), Value(226.0), Value(160.0)}), listed({Value(30.0), Value(34.0), Value(60.0)}), listed({Value(170.0), Value(214.0), Value(160.0)})}); element(t177508, Jmod(num(add(sd_79371, i_79372->v)), 5.0)); }), Value(0.0)}; invoke(t177506, NM(107), SITE(117771), t177507, uint32_t(6)); }); });
double t_79376 = Jmod(num(add(sd_79371, i_79372->v)), 5.0); Value bright3_79377 = ({ Value t177509 = listed({listed({Value(236.0), Value(90.0), Value(70.0)}), listed({Value(250.0), Value(200.0), Value(60.0)}), listed({Value(80.0), Value(170.0), Value(220.0)}), listed({Value(120.0), Value(200.0), Value(110.0)}), listed({Value(240.0), Value(140.0), Value(190.0)})}); element(t177509, std::floor((5.0 * num(f13046(1.0, sd_79371, i_79372))))); });
if (((t_79376 == 0.0) || (t_79376 == 3.0))) {
{
(void)({ const Value t177510 = B13_79368; ({ const Value t177511[] = {Value((x_79373 + 1.3)), Value((y_79374 + 1.0)), Value(0.2), listed({Value(96.0), Value(160.0), Value(220.0)})}; invoke(t177510, NM(246), SITE(117772), t177511, uint32_t(4)); }); });
(void)({ const Value t177512 = B13_79368; ({ const Value t177513[] = {listed({listed({Value(x_79373), Value(y_79374)}), listed({Value(x_79373), Value((y_79374 + 0.3))}), listed({Value((x_79373 + 1.74)), Value((y_79374 + 0.24))}), listed({Value((x_79373 + 1.74)), Value(y_79374)})}), listed({Value(196.0), Value(196.0), Value(190.0)}), Value(0.0)}; invoke(t177512, NM(260), SITE(117773), t177513, uint32_t(3)); }); });
(void)({ const Value t177514 = B13_79368; ({ const Value t177515[] = {listed({listed({Value((x_79373 + 0.4)), Value((y_79374 + 0.3))}), listed({Value((x_79373 + 0.4)), Value((y_79374 + 0.8))}), listed({Value((x_79373 + 0.55)), Value((y_79374 + 1.1))}), listed({Value((x_79373 + 0.7)), Value((y_79374 + 0.8))}), listed({Value((x_79373 + 0.7)), Value((y_79374 + 0.3))})}), bright3_79377, Value(0.0)}; invoke(t177514, NM(260), SITE(117774), t177515, uint32_t(3)); }); });
}
} else {
if ((t_79376 == 1.0)) {
{
(void)({ const Value t177516 = B13_79368; ({ const Value t177517[] = {listed({listed({Value(x_79373), Value(y_79374)}), listed({Value(x_79373), Value((y_79374 + 0.3))}), listed({Value((x_79373 + 1.74)), Value((y_79374 + 0.3))}), listed({Value((x_79373 + 1.74)), Value(y_79374)})}), listed({Value(110.0), Value(170.0), Value(90.0)}), Value(0.0)}; invoke(t177516, NM(260), SITE(117775), t177517, uint32_t(3)); }); });
(void)({ const Value t177518 = B13_79368; ({ const Value t177519[] = {Value((x_79373 + 0.3)), Value((y_79374 + 0.3)), Value(0.6), Value(0.4), bright3_79377, Value(0.0)}; invoke(t177518, NM(107), SITE(117776), t177519, uint32_t(6)); }); });
(void)({ const Value t177520 = B13_79368; ({ const Value t177521[] = {listed({listed({Value((x_79373 + 0.2)), Value((y_79374 + 0.7))}), listed({Value((x_79373 + 0.6)), Value((y_79374 + 1.05))}), listed({Value((x_79373 + 1.0)), Value((y_79374 + 0.7))})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(0.0)}; invoke(t177520, NM(260), SITE(117777), t177521, uint32_t(3)); }); });
(void)({ const Value t177522 = B13_79368; ({ const Value t177523[] = {Value((x_79373 + 1.4)), Value((y_79374 + 1.1)), Value(0.16), listed({Value(250.0), Value(210.0), Value(70.0)})}; invoke(t177522, NM(246), SITE(117778), t177523, uint32_t(4)); }); });
}
} else {
if ((t_79376 == 2.0)) {
{
(void)({ const Value t177524 = B13_79368; ({ const Value t177525[] = {Value((x_79373 + 0.3)), Value((y_79374 + 0.3)), Value(1.1), Value(0.3), bright3_79377, Value(0.0)}; invoke(t177524, NM(107), SITE(117779), t177525, uint32_t(6)); }); });
(void)({ const Value t177526 = B13_79368; ({ const Value t177527[] = {Value((x_79373 + 0.55)), Value((y_79374 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t177526, NM(246), SITE(117780), t177527, uint32_t(4)); }); });
(void)({ const Value t177528 = B13_79368; ({ const Value t177529[] = {Value((x_79373 + 1.15)), Value((y_79374 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t177528, NM(246), SITE(117781), t177529, uint32_t(4)); }); });
(void)({ const Value t177530 = B13_79368; ({ const Value t177531[] = {Value((x_79373 + 0.6)), Value((y_79374 + 0.6)), Value(0.5), Value(0.24), listed({Value(200.0), Value(230.0), Value(240.0)}), Value(0.0)}; invoke(t177530, NM(107), SITE(117782), t177531, uint32_t(6)); }); });
}
} else {
{
for (Walk t177532(listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.8), Value(0.36)}), listed({Value(1.2), Value(0.56)})})); t177532.next();) { const Value t177533 = listOf(t177532.now()); Value e_79379 = element(t177533, 0.0); Value k_79380 = element(t177533, 1.0);
{
(void)({ const Value t177534 = B13_79368; ({ const Value t177535[] = {listed({listed({add(Value(x_79373), e_79379), Value((y_79374 + 0.1))}), listed({add(Value(x_79373), e_79379), add(Value((y_79374 + 0.1)), k_79380)})}), bright3_79377, Value(0.1)}; invoke(t177534, NM(48), SITE(117783), t177535, uint32_t(3)); }); });
(void)({ const Value t177536 = B13_79368; ({ const Value t177537[] = {add(Value(x_79373), e_79379), add(Value((y_79374 + 0.2)), k_79380), Value(0.13), listed({Value(240.0), Value(200.0), Value(170.0)})}; invoke(t177536, NM(246), SITE(117784), t177537, uint32_t(4)); }); });
}
}
}
}
}
}
}
} }
(void)({ const Value t177538 = B13_79368; ({ const Value t177539[] = {add(add(TX(8635), Value((1.0 + Jmod(num(sd_79371), 4.0)))), TX(1163)), Value(0.0), Value(3.75), Value(0.5), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t177538, NM(37), SITE(117785), t177539, uint32_t(5)); }); });
(void)({ const Value t177540 = B13_79368; ({ const Value t177541[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), add(sd_79371, Value(1.0)), Value(0.8)}; invoke(t177540, NM(71), SITE(117786), t177541, uint32_t(6)); }); });
(void)({ const Value t177542 = B13_79368; ({ const Value t177543[] = {Value((-2.0)), Value(0.5), Value(4.0), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t177542, NM(107), SITE(117787), t177543, uint32_t(5)); }); });
for (Walk t177544(listed({Value((-1.8)), Value(1.7)})); t177544.next();) { Value x_79381 = t177544.now();
(void)({ const Value t177545 = B13_79368; ({ const Value t177546[] = {x_79381, Value(0.0), Value(0.1), Value(0.5), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t177545, NM(107), SITE(117788), t177546, uint32_t(5)); }); });
}
(void)({ const Value t177547[] = {B13_79368, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3013, undefined, t177547, uint32_t(2)); });
return undefined;
}
// function 94304
Value w13074(const Call& c) { Globals& G = *now_; (void)c;   const Value i_79466 = c.fn->held_()[0]; const Value B13_79467 = c.fn->held_()[1];  Value c2_79468 = c[0]; 
Value K_79469 = ({ const Value t177696[] = {c2_79468, null, add(Value(3.0), i_79466), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_3028, undefined, t177696, uint32_t(6)); }); double k_79470 = (1.0 - (0.5 * num(get(B13_79467, NM(140), SITE(117858)))));
(void)({ Value t177698 = get(K_79469, NM(186), SITE(117859)); ({ const Value t177697 = Value(function(w13075, "", 1, {Value(k_79470), B13_79467}, 2)); set(t177698, NM(282), t177697, SITE(117860)); t177697; }); });
(void)f3173(K_79469, Value(0.0), Value(1.0), ({ Obj* t177699 = object(6); copyInto(t177699, f3170(Value(((311.0 * num(i_79466)) + 17.0)))); copyInto(t177699, ((Jmod(num(i_79466), 5.0) == 4.0) ? made(SHAPE(535), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t177699->put(NM(139), Value((truthy(double(i32(num(i_79466)) & i32(1.0))) ? 1.0 : (-1.0)))); t177699->put(NM(138), ({ Value t177700 = listed({TX(62), TX(64), TX(63), TX(62), TX(64), TX(807)}); element(t177700, Jmod(num(i_79466), 6.0)); })); t177699->put(NM(49), Value(Jmod((num(i_79466) * 7.0), 97.0))); t177699->put(NM(1085), Value((0.25 + (0.1 * num(get(B13_79467, NM(140), SITE(117861))))))); Value{t177699}; }), 0.0);
return undefined;
}
// H6 95040
double f13121(Value u_79842) { 
return (4.7 + (1.3 * Jpow(std::cos(((num(u_79842) * M_PI) / 2.0)), 0.8)));
}
Value w13121(const Call& c) { (void)c;  return Value(f13121(c[0])); }
// r 97482
Value f13332(double e_80947, double k_80948, double n3_80949) { Globals& G = *now_; 
return ({ const Value t181227[] = {Value((777.0 + n3_80949)), Value(e_80947), Value(k_80948)}; call(G.hash_228, undefined, t181227, uint32_t(3)); });
}
// oldshop 98008
Value w13345(const Call& c) { Globals& G = *now_; (void)c;     Value l_81033 = restArgs(c, 0); 
return ({ Arr* t181327 = array(3); t181327->push(TX(8677)); t181327->push(G.oldshop__6833); spread(t181327, l_81033); const Value t181327r = call(G.whole_3215, undefined, t181327->a, uint32_t(t181327->n)); keep(t181327); t181327r; });
}
// bays 98668
Value w13375(const Call& c) { Globals& G = *now_; (void)c;     Value K_81142 = c[0]; Value P15_81143 = c[1]; Value x_81144 = c[2]; Value w_81145 = c[3]; Value b_81146 = c[4]; Value h4_81147 = c[5]; Value n3_81148 = c[6]; Value red_81149 = c[7]; Value s2_81150 = c[8]; Value t181462 = c[9]; if (t181462.undef()) t181462 = Value(1.0); Value open11_81151 = t181462; 
Value f3_81152 = ({ const Value t181463[] = {K_81142}; call(G.near6_2424, undefined, t181463, uint32_t(1)); }); Value wood4_81153 = ({ const Value t181464[] = {(truthy(red_81149) ? G.VERM_3142 : element(G.WOOD4_3253, 1.0))}; call(f3_81152, undefined, t181464, uint32_t(1)); }); double W9_81154 = (num(w_81145) / num(n3_81148));
(void)({ const Value t181465 = P15_81143; ({ const Value t181466[] = {Value((num(x_81144) - (num(w_81145) / 2.0))), b_81146, w_81145, h4_81147, ({ const Value t181467[] = {G.PLASTER4_3254}; call(f3_81152, undefined, t181467, uint32_t(1)); })}; invoke(t181465, NM(107), SITE(119940), t181466, uint32_t(5)); }); });
{ double e_81155 = 0.0;
for (; less(Value(e_81155), n3_81148, 0); (e_81155 = (e_81155 + 1.0))) {
{
double a2_81156 = ({ double t181469 = (num(x_81144) - (num(w_81145) / 2.0)); (t181469 + (e_81155 * W9_81154)); }); bool mid5_81157 = less(Value(std::fabs(({ double t181470 = e_81155; (t181470 - ((num(n3_81148) - 1.0) / 2.0)); }))), open11_81151, 2);
if (mid5_81157) {
(void)({ const Value t181471[] = {K_81142, P15_81143, Value((a2_81156 + 0.1)), b_81146, Value((W9_81154 - 0.2)), Value((num(h4_81147) * 0.72)), Value(4.0), s2_81150, wood4_81153}; call(G.shoji_3256, undefined, t181471, uint32_t(9)); });
} else {
{
(void)({ const Value t181472 = P15_81143; ({ const Value t181473[] = {Value((a2_81156 + 0.1)), b_81146, Value((W9_81154 - 0.2)), Value((num(h4_81147) * 0.34)), ({ const Value t181474[] = {(truthy(red_81149) ? listed({Value(176.0), Value(60.0), Value(42.0)}) : listed({Value(120.0), Value(94.0), Value(70.0)}))}; call(f3_81152, undefined, t181474, uint32_t(1)); })}; invoke(t181472, NM(107), SITE(119941), t181473, uint32_t(5)); }); });
if (less(get(P15_81143, NM(250), SITE(119942)), Value(3.0), 1)) {
(void)({ const Value t181475 = P15_81143; ({ const Value t181476[] = {({ const Value t181477 = global(NM(169), SITE(119943)); ({ const Value t181478[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w13376, "", 2, {Value(a2_81156), Value(W9_81154), b_81146, h4_81147}, 2))}; invoke(t181477, NM(125), SITE(119944), t181478, uint32_t(2)); }); }), ({ const Value t181479[] = {(truthy(red_81149) ? listed({Value(85.0), Value(107.0), Value(76.0)}) : listed({Value(92.0), Value(76.0), Value(60.0)}))}; call(f3_81152, undefined, t181479, uint32_t(1)); }), Value(1.0)}; invoke(t181475, NM(261), SITE(119945), t181476, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t181480 = P15_81143; ({ const Value t181481[] = {({ const Value t181482 = global(NM(169), SITE(119946)); ({ const Value t181483[] = {made(SHAPE(12), {add(n3_81148, Value(1.0))}), Value(function(w13377, "", 2, {x_81144, w_81145, Value(W9_81154), b_81146, h4_81147}, 2))}; invoke(t181482, NM(125), SITE(119947), t181483, uint32_t(2)); }); }), wood4_81153, Value(Jmax(1.2, (0.34 * num(get(P15_81143, NM(250), SITE(119948))))))}; invoke(t181480, NM(261), SITE(119949), t181481, uint32_t(3)); }); });
(void)({ const Value t181484 = P15_81143; ({ const Value t181485[] = {Value(((num(x_81144) - (num(w_81145) / 2.0)) - 0.2)), add(b_81146, Value((num(h4_81147) * 0.74))), add(w_81145, Value(0.4)), Value(0.26), wood4_81153, Value(false)}; invoke(t181484, NM(107), SITE(119950), t181485, uint32_t(6)); }); });
(void)({ const Value t181486 = P15_81143; ({ const Value t181487[] = {Value(((num(x_81144) - (num(w_81145) / 2.0)) - 0.2)), Value((num(add(b_81146, h4_81147)) - 0.3)), add(w_81145, Value(0.4)), Value(0.3), wood4_81153, Value(false)}; invoke(t181486, NM(107), SITE(119951), t181487, uint32_t(6)); }); });
return undefined;
}
// pick7 99019
Value f13395(double q2_81283, Value seed2_81271) { Globals& G = *now_; 
return ({ Value t181745 = G.BAND_3144; element(t181745, ({ const Value t181744[] = {add(Value((q2_81283 * 5.0)), seed2_81271), Value(8.0)}; call(G.mod2_3211, undefined, t181744, uint32_t(2)); })); });
}
// nose 99671
Value f13399(double x02_81329, double k_81330, Value P15_81304, double H6_81308, double N8_81324, Value w_81325) { 
return ({ const Value t181863 = P15_81304; ({ const Value t181864[] = {listed({listed({Value(x02_81329), Value((H6_81308 + 4.4))}), listed({Value((x02_81329 + ((k_81330 * N8_81324) * 0.5))), Value((H6_81308 + 4.3)), Value((x02_81329 + ((k_81330 * N8_81324) * 0.8))), Value((H6_81308 + 2.4))}), listed({Value((x02_81329 + (k_81330 * N8_81324))), Value((H6_81308 + 1.6)), Value((x02_81329 + ((k_81330 * N8_81324) * 0.97))), Value((H6_81308 + 0.9))}), listed({Value(x02_81329), Value((H6_81308 + 0.9))})}), w_81325}; invoke(t181863, NM(501), SITE(120133), t181864, uint32_t(2)); }); });
}
// H6 99730
Value f13406(Value X_81373, Value K_81359, Value z_81364) { 
return ({ const Value t182014 = K_81359; ({ const Value t182015[] = {add(({ const Value t182016 = get(K_81359, NM(78), SITE(120241)); ({ const Value t182017[] = {X_81373, z_81364}; invoke(t182016, NM(53), SITE(120242), t182017, uint32_t(2)); }); }), Value(1.3)), z_81364}; invoke(t182014, NM(312), SITE(120243), t182015, uint32_t(2)); }); });
}
// sobaya 99781
Value w13409(const Call& c) { Globals& G = *now_; (void)c;     Value K_81399 = c[0]; Value i_81400 = c[1]; Value T5_81401 = c[2]; 
Value P15_81402 = ({ const Value t182045[] = {K_81399, T5_81401}; call(G.at7_3264, undefined, t182045, uint32_t(2)); }); Value f3_81403 = ({ const Value t182046[] = {K_81399}; call(G.near6_2424, undefined, t182046, uint32_t(1)); }); Value s2_81404 = get(i_81400, NM(131), SITE(120257)); Value wood4_81405 = ({ const Value t182047[] = {({ Value t182049 = G.WOOD4_3253; element(t182049, ({ const Value t182048[] = {s2_81404, Value(3.0)}; call(G.mod2_3211, undefined, t182048, uint32_t(2)); })); })}; call(f3_81403, undefined, t182047, uint32_t(1)); }); Value t_81406 = ({ const Value t182050[] = {K_81399}; call(G.hourOf_3146, undefined, t182050, uint32_t(1)); }); bool open11_81407 = (less(t_81406, Value(10.5), 1) && less(t_81406, Value(20.5), 0));
(void)({ const Value t182051 = P15_81402; ({ const Value t182052[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.3), ({ const Value t182053[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(f3_81403, undefined, t182053, uint32_t(1)); })}; invoke(t182051, NM(107), SITE(120258), t182052, uint32_t(5)); }); });
(void)({ const Value t182054[] = {K_81399, P15_81402, Value((-6.4)), Value(0.6), Value(5.6), Value(1.9), wood4_81405, s2_81404}; call(G.lattice2_3257, undefined, t182054, uint32_t(8)); });
(void)({ const Value t182055[] = {K_81399, P15_81402, Value(3.0), Value(0.6), Value(3.6), Value(1.9), wood4_81405, add(s2_81404, Value(1.0))}; call(G.lattice2_3257, undefined, t182055, uint32_t(8)); });
(void)({ const Value t182056 = P15_81402; ({ const Value t182057[] = {Value((-0.2)), Value(0.0), Value(2.6), Value(2.4), ({ const Value t182058 = K_81399; ({ const Value t182059[] = {({ const Value t182060 = K_81399; ({ const Value t182061[] = {({ const Value t182062 = get(K_81399, NM(186), SITE(120259)); ({ const Value t182063[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; invoke(t182062, NM(282), SITE(120260), t182063, uint32_t(1)); }); }), G.WARM24_3138, Value((open11_81407 ? ((0.85 * num(({ const Value t182064[] = {K_81399}; call(G.eve3_3157, undefined, t182064, uint32_t(1)); }))) + 0.05) : 0.0))}; invoke(t182060, NM(249), SITE(120261), t182061, uint32_t(3)); }); })}; invoke(t182058, NM(248), SITE(120262), t182059, uint32_t(1)); }); })}; invoke(t182056, NM(107), SITE(120263), t182057, uint32_t(5)); }); });
if (open11_81407) {
(void)({ const Value t182065[] = {K_81399, P15_81402, Value((-0.4)), Value(2.6), Value(3.0), Value(0.9), listed({Value(40.0), Value(56.0), Value(104.0)}), TX(2260)}; call(G.noren_3171, undefined, t182065, uint32_t(8)); });
}
(void)({ const Value t182066[] = {K_81399, P15_81402, Value(0.0), Value(14.0), Value(3.2), Value(3.0), ({ const Value t182067[] = {(less(({ const Value t182070 = T5_81401; ({ const Value t182071[] = {Value(1.0)}; invoke(t182070, NM(152), SITE(120264), t182071, uint32_t(1)); }); }), Value(0.4), 0) ? G.THATCH4_3279 : ({ Value t182069 = G.TILE5_3252; element(t182069, ({ const Value t182068[] = {s2_81404, Value(3.0)}; call(G.mod2_3211, undefined, t182068, uint32_t(2)); })); }))}; call(f3_81403, undefined, t182067, uint32_t(1)); }), made(SHAPE(1952), {Value(1.2), Value(less(({ const Value t182072 = T5_81401; ({ const Value t182073[] = {Value(1.0)}; invoke(t182072, NM(152), SITE(120265), t182073, uint32_t(1)); }); }), Value(0.4), 0))})}; call(G.roof2_3166, undefined, t182066, uint32_t(8)); });
(void)({ const Value t182074[] = {K_81399, P15_81402, Value((-3.4)), Value(3.5), Value(6.8), Value(1.0), TX(2279), listed({Value(92.0), Value(64.0), Value(44.0)}), made(SHAPE(555), {Value((open11_81407 ? 0.6 : 0.0)), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate4_3163, undefined, t182074, uint32_t(9)); });
(void)({ const Value t182075[] = {K_81399, P15_81402, Value(11.0), Value(4.4), Value(2.6), Value(3.4), TX(2260), listed({Value(250.0), Value(246.0), Value(234.0)}), made(SHAPE(566), {Value(1.0), listed({Value(180.0), Value(40.0), Value(40.0)}), Value((open11_81407 ? 1.0 : 0.1))})}; call(G.pole_3270, undefined, t182075, uint32_t(9)); });
{ double e_81408 = 0.0;
for (; (e_81408 < 3.0); (e_81408 = (e_81408 + 1.0))) {
(void)({ double t182079 = ((-9.0) - (e_81408 * 1.3)); Value t182080 = ({ Value t182077 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(44.0), Value(84.0), Value(150.0)}), listed({Value(250.0), Value(246.0), Value(236.0)})}); element(t182077, e_81408); }); f3698(K_81399, P15_81402, t182079, 2.9, t182080, ({ Value t182078 = listed({TX(2260), TX(8692), TX(8693)}); element(t182078, e_81408); }), undefined); });
} }
(void)f3557(K_81399, P15_81402, Value(7.6), s2_81404, MISSING);
(void)({ const Value t182081[] = {K_81399, P15_81402, Value(3.0), Value(2.7), Value(0.6), Value(0.9), TX(8694), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value((open11_81407 ? 1.0 : 0.0))}; call(G.chochin_3170, undefined, t182081, uint32_t(10)); });
if (open11_81407) {
{
{ double e_81409 = 0.0;
for (; (e_81409 < 3.0); (e_81409 = (e_81409 + 1.0))) {
if (less(({ const Value t182083 = T5_81401; ({ const Value t182084[] = {Value((10.0 + e_81409))}; invoke(t182083, NM(152), SITE(120266), t182084, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t182085[] = {K_81399, Value(({ double t182086 = (num(get(i_81400, NM(77), SITE(120267))) - 8.0); (t182086 + (e_81409 * 6.0)); })), Value((num(get(i_81400, NM(133), SITE(120268))) - 3.4)), ({ Value t182088 = listed({TX(2294), TX(2295), TX(2388), TX(2297)}); element(t182088, ({ const Value t182087[] = {add(s2_81404, Value(e_81409)), Value(4.0)}; call(G.mod2_3211, undefined, t182087, uint32_t(2)); })); }), Value((truthy(double(i32(e_81409) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_81404, Value(e_81409))}; call(G.park3_3267, undefined, t182085, uint32_t(6)); });
}
} }
}
}
return undefined;
}
// passhouse 100466
Value w13473(const Call& c) { Globals& G = *now_; (void)c;     Value K_81906 = c[0]; Value i_81907 = c[1]; Value T5_81908 = c[2]; 
Value P15_81909 = ({ const Value t183620[] = {K_81906, T5_81908}; call(G.at7_3264, undefined, t183620, uint32_t(2)); }); Value f3_81910 = ({ const Value t183621[] = {K_81906}; call(G.near6_2424, undefined, t183621, uint32_t(1)); }); Value s2_81911 = get(i_81907, NM(131), SITE(121054));
(void)({ const Value t183622 = P15_81909; ({ const Value t183623[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.6), ({ const Value t183624[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_81910, undefined, t183624, uint32_t(1)); })}; invoke(t183622, NM(107), SITE(121055), t183623, uint32_t(5)); }); });
(void)({ const Value t183625[] = {K_81906, P15_81909, Value((-8.4)), Value(0.6), Value(6.4), Value(2.0), ({ const Value t183626[] = {element(G.WOOD4_3253, 1.0)}; call(f3_81910, undefined, t183626, uint32_t(1)); }), s2_81911}; call(G.lattice2_3257, undefined, t183625, uint32_t(8)); });
(void)({ const Value t183627 = P15_81909; ({ const Value t183628[] = {Value((-0.6)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t183629 = K_81906; ({ const Value t183630[] = {({ const Value t183631 = K_81906; ({ const Value t183632[] = {({ const Value t183633 = get(K_81906, NM(186), SITE(121056)); ({ const Value t183634[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t183633, NM(282), SITE(121057), t183634, uint32_t(1)); }); }), G.WARM24_3138, Value((0.8 * num(({ const Value t183635[] = {K_81906}; call(G.eve3_3157, undefined, t183635, uint32_t(1)); }))))}; invoke(t183631, NM(249), SITE(121058), t183632, uint32_t(3)); }); })}; invoke(t183629, NM(248), SITE(121059), t183630, uint32_t(1)); }); })}; invoke(t183627, NM(107), SITE(121060), t183628, uint32_t(5)); }); });
(void)({ const Value t183636[] = {K_81906, P15_81909, Value((-0.8)), Value(2.7), Value(3.4), Value(0.9), listed({Value(150.0), Value(48.0), Value(44.0)}), TX(2318)}; call(G.noren_3171, undefined, t183636, uint32_t(8)); });
(void)({ const Value t183637 = P15_81909; ({ const Value t183638[] = {Value(3.4), Value(0.3), Value(5.0), Value(2.2), ({ const Value t183639 = K_81906; ({ const Value t183640[] = {({ const Value t183641 = K_81906; ({ const Value t183642[] = {({ const Value t183643 = get(K_81906, NM(186), SITE(121061)); ({ const Value t183644[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; invoke(t183643, NM(282), SITE(121062), t183644, uint32_t(1)); }); }), G.WARM24_3138, Value((0.3 + (0.5 * num(({ const Value t183645[] = {K_81906}; call(G.eve3_3157, undefined, t183645, uint32_t(1)); })))))}; invoke(t183641, NM(249), SITE(121063), t183642, uint32_t(3)); }); })}; invoke(t183639, NM(248), SITE(121064), t183640, uint32_t(1)); }); })}; invoke(t183637, NM(107), SITE(121065), t183638, uint32_t(5)); }); });
(void)({ const Value t183646[] = {K_81906, P15_81909, Value(0.0), Value(18.0), Value(3.5), Value(3.6), ({ const Value t183647[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(f3_81910, undefined, t183647, uint32_t(1)); }), made(SHAPE(1952), {Value(1.3), Value(1.0)})}; call(G.roof2_3166, undefined, t183646, uint32_t(8)); });
(void)({ const Value t183648[] = {K_81906, P15_81909, Value((-5.4)), Value(3.7), Value(10.8), Value(1.1), TX(8728), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(555), {Value(0.6), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate4_3163, undefined, t183648, uint32_t(9)); });
(void)f3557(K_81906, P15_81909, Value(9.6), s2_81911, MISSING);
(void)f3557(K_81906, P15_81909, Value(10.8), add(s2_81911, Value(1.0)), MISSING);
{ double e_81912 = 0.0;
for (; (e_81912 < 3.0); (e_81912 = (e_81912 + 1.0))) {
(void)({ double t183652 = ((-10.6) - (e_81912 * 1.3)); Value t183653 = ({ Value t183650 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(250.0), Value(246.0), Value(236.0)}), listed({Value(60.0), Value(120.0), Value(70.0)})}); element(t183650, e_81912); }); f3698(K_81906, P15_81909, t183652, 2.9, t183653, ({ Value t183651 = listed({TX(8729), TX(8730), TX(8731)}); element(t183651, e_81912); }), undefined); });
} }
(void)({ const Value t183654 = P15_81909; ({ const Value t183655[] = {Value(14.0), Value(0.0), Value(0.9), Value(2.6), ({ const Value t183656[] = {listed({Value(180.0), Value(176.0), Value(164.0)})}; call(f3_81910, undefined, t183656, uint32_t(1)); })}; invoke(t183654, NM(107), SITE(121066), t183655, uint32_t(5)); }); });
(void)({ const Value t183657[] = {K_81906, P15_81909, TX(8732), Value(14.45), Value(2.4), Value(0.6), ({ const Value t183658[] = {listed({Value(50.0), Value(46.0), Value(42.0)})}; call(f3_81910, undefined, t183658, uint32_t(1)); })}; call(G.down2_3156, undefined, t183657, uint32_t(7)); });
if ((less(({ const Value t183659[] = {K_81906}; call(G.hourOf_3146, undefined, t183659, uint32_t(1)); }), Value(8.0), 1) && less(({ const Value t183660[] = {K_81906}; call(G.hourOf_3146, undefined, t183660, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t183661[] = {K_81906, add(get(i_81907, NM(77), SITE(121067)), Value(5.0)), Value((num(get(i_81907, NM(133), SITE(121068))) - 0.7)), Value(3.0), s2_81911, Value(9.0), made(SHAPE(1333), {TX(921), TX(985)})}; call(G.crowd_3266, undefined, t183661, uint32_t(7)); });
}
{ double e_81913 = 0.0;
for (; (e_81913 < 3.0); (e_81913 = (e_81913 + 1.0))) {
if (less(({ const Value t183663 = T5_81908; ({ const Value t183664[] = {Value(e_81913)}; invoke(t183663, NM(152), SITE(121069), t183664, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t183665[] = {K_81906, Value(({ double t183666 = (num(get(i_81907, NM(77), SITE(121070))) - 12.0); (t183666 - (e_81913 * 5.4)); })), Value((num(get(i_81907, NM(133), SITE(121071))) - 2.0)), ({ Value t183667 = listed({TX(2294), TX(2297), TX(2295)}); element(t183667, e_81913); }), Value(1.0), add(s2_81911, Value(e_81913))}; call(G.park3_3267, undefined, t183665, uint32_t(6)); });
}
} }
(void)({ const Value t183668[] = {K_81906, P15_81909, Value(5.0), Value(6.6), Value(0.8), Value(5.0), Value(0.5), s2_81911}; call(G.steam_3206, undefined, t183668, uint32_t(8)); });
return undefined;
}
// higanbana 101095
Value w13536(const Call& c) { Globals& G = *now_; (void)c;     Value K_82274 = c[0]; Value q2_82275 = c[1]; Value T5_82276 = c[2]; 
Value P15_82277 = ({ const Value t184622[] = {K_82274, T5_82276}; call(G.at8_3303, undefined, t184622, uint32_t(2)); }); Value f3_82278 = ({ const Value t184623[] = {K_82274}; call(G.near6_2424, undefined, t184623, uint32_t(1)); }); Value a2_82279 = ({ const Value t184624 = G.WHEN_3150; ({ const Value t184625[] = {({ const Value t184626[] = {K_82274}; call(G.dayOf2_3145, undefined, t184626, uint32_t(1)); })}; invoke(t184624, NM(3116), SITE(121605), t184625, uint32_t(1)); }); }); Value red_82280 = ({ const Value t184627[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_82278, undefined, t184627, uint32_t(1)); }); Value l_82281 = Value(array()); double n3_82282 = 46.0;
if (less(a2_82279, Value(0.05), 0)) {
return ({ const Value t184628 = P15_82277; ({ const Value t184629[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t184630[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_82278, undefined, t184630, uint32_t(1)); }), Value(1.0)}; invoke(t184628, NM(261), SITE(121606), t184629, uint32_t(3)); }); });
}
{ double e_82283 = 0.0;
for (; (e_82283 < n3_82282); (e_82283 = (e_82283 + 1.0))) {
(void)({ const Value t184632 = l_82281; ({ const Value t184633[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t184635 = e_82283; add(Value(t184635), ({ const Value t184634[] = {get(q2_82275, NM(135), SITE(121607)), Value(e_82283)}; call(G.hash_228, undefined, t184634, uint32_t(2)); })); }))) / n3_82282))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t184637 = e_82283; add(Value(t184637), ({ const Value t184636[] = {get(q2_82275, NM(135), SITE(121608)), Value(e_82283)}; call(G.hash_228, undefined, t184636, uint32_t(2)); })); }))) / n3_82282))), Value((0.4 + (0.12 * num(({ const Value t184638[] = {get(q2_82275, NM(135), SITE(121609)), Value(e_82283), Value(2.0)}; call(G.hash_228, undefined, t184638, uint32_t(3)); })))))})})}; invoke(t184632, NM(2), SITE(121610), t184633, uint32_t(1)); }); });
} }
(void)({ const Value t184639 = P15_82277; ({ const Value t184640[] = {l_82281, ({ const Value t184641[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_82278, undefined, t184641, uint32_t(1)); }), Value(1.0)}; invoke(t184639, NM(261), SITE(121611), t184640, uint32_t(3)); }); });
for (Walk t184642(l_82281); t184642.next();) { const Value t184643 = listOf(t184642.now()); const Value t184644 = listOf(element(t184643, 0.0)); Value x_82284 = element(t184644, 0.0); const Value t184645 = listOf(element(t184643, 1.0)); Value y_82285 = element(t184645, 1.0);
{
(void)({ const Value t184646 = P15_82277; ({ const Value t184647[] = {listed({listed({Value((num(x_82284) - 0.15)), add(y_82285, Value(0.04))}), listed({Value((num(x_82284) - 0.1)), add(y_82285, Value(0.15))}), listed({x_82284, add(y_82285, Value(0.11))}), listed({add(x_82284, Value(0.1)), add(y_82285, Value(0.15))}), listed({add(x_82284, Value(0.15)), add(y_82285, Value(0.04))}), listed({x_82284, Value((num(y_82285) - 0.02))})}), red_82280, Value(false)}; invoke(t184646, NM(260), SITE(121612), t184647, uint32_t(3)); }); });
}
}
return undefined;
}
// deckbox 101614
Value w13593(const Call& c) { Globals& G = *now_; (void)c;     Value K_82673 = c[0]; Value q2_82674 = c[1]; Value T5_82675 = c[2]; 
Value P15_82676 = ({ const Value t185795[] = {K_82673, T5_82675}; call(G.at8_3303, undefined, t185795, uint32_t(2)); }); Value f3_82677 = ({ const Value t185796[] = {K_82673}; call(G.near6_2424, undefined, t185796, uint32_t(1)); }); Value k_82678 = ({ const Value t185797[] = {get(q2_82674, NM(135), SITE(122299)), Value(3.0)}; call(G.mod2_3211, undefined, t185797, uint32_t(2)); });
if (equal(k_82678, Value(0.0))) {
{
(void)({ const Value t185798 = P15_82676; ({ const Value t185799[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.2), ({ const Value t185800[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_82677, undefined, t185800, uint32_t(1)); })}; invoke(t185798, NM(107), SITE(122300), t185799, uint32_t(5)); }); });
(void)({ const Value t185801 = P15_82676; ({ const Value t185802[] = {TX(8801), Value(0.0), Value(0.36), Value(0.5), ({ const Value t185803[] = {listed({Value(20.0), Value(130.0), Value(80.0)})}; call(f3_82677, undefined, t185803, uint32_t(1)); })}; invoke(t185801, NM(37), SITE(122301), t185802, uint32_t(5)); }); });
(void)({ const Value t185804 = P15_82676; ({ const Value t185805[] = {Value((-1.4)), Value(1.2), Value(2.8), Value(0.9), ({ const Value t185806 = K_82673; ({ const Value t185807[] = {({ const Value t185808 = K_82673; ({ const Value t185809[] = {({ const Value t185810 = get(K_82673, NM(186), SITE(122302)); ({ const Value t185811[] = {listed({Value(24.0), Value(140.0), Value(84.0)})}; invoke(t185810, NM(282), SITE(122303), t185811, uint32_t(1)); }); }), listed({Value(50.0), Value(220.0), Value(130.0)}), ({ const Value t185812[] = {K_82673}; call(G.eve3_3157, undefined, t185812, uint32_t(1)); })}; invoke(t185808, NM(249), SITE(122304), t185809, uint32_t(3)); }); })}; invoke(t185806, NM(248), SITE(122305), t185807, uint32_t(1)); }); })}; invoke(t185804, NM(107), SITE(122306), t185805, uint32_t(5)); }); });
(void)({ const Value t185813 = P15_82676; ({ const Value t185814[] = {listed({listed({Value((-0.3)), Value(1.3)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.3), Value(1.6)}), listed({Value(0.2), Value(1.95)}), listed({Value((-0.1)), Value(1.8)})}), ({ const Value t185815[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_82677, undefined, t185815, uint32_t(1)); }), Value(false)}; invoke(t185813, NM(260), SITE(122307), t185814, uint32_t(3)); }); });
}
} else {
if (equal(k_82678, Value(1.0))) {
{
(void)({ const Value t185816 = P15_82676; ({ const Value t185817[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(1.9), ({ const Value t185818[] = {listed({Value(226.0), Value(100.0), Value(40.0)})}; call(f3_82677, undefined, t185818, uint32_t(1)); })}; invoke(t185816, NM(107), SITE(122308), t185817, uint32_t(5)); }); });
(void)({ const Value t185819 = P15_82676; ({ const Value t185820[] = {TX(8802), Value(0.0), Value(1.3), Value(0.34), ({ const Value t185821[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_82677, undefined, t185821, uint32_t(1)); })}; invoke(t185819, NM(37), SITE(122309), t185820, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t185822[] = {K_82673, P15_82676, Value(0.0), Value(3.2)}; call(G.mast3_3312, undefined, t185822, uint32_t(4)); });
(void)({ const Value t185823[] = {K_82673, P15_82676, Value(0.0), Value(3.0), ({ const Value t185824[] = {K_82673, get(q2_82674, NM(77), SITE(122310))}; call(G.limitOf_3315, undefined, t185824, uint32_t(2)); }), Value(0.46)}; call(G.ring2_3311, undefined, t185823, uint32_t(6)); });
}
}
}
return undefined;
}
// nanohana 101700
Value w13604(const Call& c) { Globals& G = *now_; (void)c;     Value K_82736 = c[0]; Value q2_82737 = c[1]; Value T5_82738 = c[2]; 
(void)({ const Value t185974[] = {K_82736, q2_82737, T5_82738, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t185975 = G.WHEN_3150; ({ const Value t185976[] = {({ const Value t185977[] = {K_82736}; call(G.dayOf2_3145, undefined, t185977, uint32_t(1)); })}; invoke(t185975, NM(3134), SITE(122381), t185976, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_3324, undefined, t185974, uint32_t(6)); });
return undefined;
}
// plain7 102251
Value w13658(const Call& c) { Globals& G = *now_; (void)c;     Value X_82972 = c[0]; Value z_82973 = c[1]; Value base10_82974 = c[2]; Value k_82975 = c[3]; Value sd_82976 = c[4]; 
Value n3_82977 = ({ const Value t186511[] = {sd_82976, k_82975, X_82972, Value(((num(z_82973) * 0.42) + 230.0)), Value(((num(z_82973) * 0.15) + 70.0)), Value(((num(z_82973) * 0.05) + 22.0))}; call(G.N34_3352, undefined, t186511, uint32_t(6)); }); double low9_82978 = ({ double t186512 = (num(base10_82974) - 0.8); (t186512 + ((Jmin(num(z_82973), 900.0) * 0.001) * num(n3_82977))); });
if (less(z_82973, Value(1500.0), 0)) {
return Value(low9_82978);
}
Value on13_82979 = ({ const Value t186513[] = {({ const Value t186514[] = {sd_82976, add(k_82975, Value(160.0)), Value((num(X_82972) / 11000.0))}; call(G.noise_229, undefined, t186514, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_227, undefined, t186513, uint32_t(3)); });
return Value((low9_82978 + ({ double t186517 = (num(on13_82979) * (less(z_82973, Value(2500.0), 0) ? 60.0 : (less(z_82973, Value(5000.0), 0) ? 230.0 : (less(z_82973, Value(9000.0), 0) ? 480.0 : (less(z_82973, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t186517 * ({ double t186516 = (0.2 + (1.0 * num(({ const Value t186515[] = {sd_82976, add(k_82975, Value(100.0)), X_82972, Value(((num(z_82973) * 0.24) + 500.0))}; call(G.ribs2_3354, undefined, t186515, uint32_t(4)); })))); (t186516 + (0.16 * num(n3_82977))); })); })));
}
// function 103542
Value w13760(const Call& c) { (void)c; Value self = c.self;    Value a2_83388 = c[0]; Value b_83389 = c[1]; 
Value out10_83390 = Value(array());
(void)({ const Value t187194 = self; ({ const Value t187195[] = {Value((num(add(a2_83388, b_83389)) / 2.0)), Value(function(w13761, "", 1, {a2_83388, b_83389, out10_83390}, 2)), Value(1100.0), Value(4.0)}; invoke(t187194, NM(1819), SITE(123192), t187195, uint32_t(4)); }); });
return out10_83390;
}
// function 103552
Value w13763(const Call& c) { (void)c;   const Value a2_83393 = c.fn->held_()[0]; const Value b_83394 = c.fn->held_()[1]; const Value side7_83395 = c.fn->held_()[2]; Box* out10_83396 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value K_83397 = c[0]; 
(void)(out10_83396->v = ({ const Value t187203 = ({ const Value t187201 = K_83397; ({ const Value t187202[] = {a2_83393, b_83394, side7_83395}; invoke(t187201, NM(1386), SITE(123198), t187202, uint32_t(3)); }); }); ({ const Value t187204[] = {Value(function(w13764, "", 1, {a2_83393, b_83394}, 2))}; invoke(t187203, NM(52), SITE(123199), t187204, uint32_t(1)); }); }));
return Value(1.0);
}
// HOME2 103732
Value w13770(const Call& c) { (void)c;     Value z_83413 = c[0]; Value i_83414 = c[1]; 
return Value((((num(i_83414) * 30.0) * num(z_83413)) / 600.0));
}
// paint 104745
Value w13810(const Call& c) { Globals& G = *now_; (void)c;     Value T5_83594 = c[0]; Value sc_83595 = c[1]; Value L3_83596 = c[2]; Value i_83597 = c[3]; 
const Value t187469 = T5_83594; needObject(t187469); Value box10_83598 = get(t187469, NM(107), SITE(123342)); Value flat11_83599 = get(t187469, NM(667), SITE(123343)); Value m3_83600 = get(i_83597, NM(77), SITE(123344)); double x_83601 = 14.6; double o0_83602 = 7.2; double o1_83603 = 18.2; double y_83604 = 4.45; double t_83605 = 5.8; Value w_83606 = listed({Value(232.0), Value(224.0), Value(202.0)}); const Value t187471 = listOf(({ const Value t187470[] = {get(sc_83595, NM(4), SITE(123345)), m3_83600}; call(G.bandsOf_610, undefined, t187470, uint32_t(2)); })); Value c0_83607 = element(t187471, 0.0); Value c1_83608 = element(t187471, 1.0);
(void)({ const Value t187472[] = {Value((num(m3_83600) - x_83601)), add(m3_83600, Value(x_83601)), Value(o0_83602), Value(o1_83603), Value(y_83604), Value(t_83605), w_83606}; call(box10_83598, undefined, t187472, uint32_t(7)); });
if (less(get(sc_83595, NM(347), SITE(123346)), Value(0.2), 1)) {
(void)({ const Value t187473[] = {Value((num(m3_83600) - x_83601)), add(m3_83600, Value(x_83601)), Value(o0_83602), Value(o1_83603), ({ const Value t187474 = sc_83595; ({ const Value t187475[] = {w_83606}; invoke(t187474, NM(296), SITE(123347), t187475, uint32_t(1)); }); }), Value((t_83605 + 0.01))}; call(flat11_83599, undefined, t187473, uint32_t(6)); });
}
(void)({ const Value t187476[] = {T5_83594, L3_83596, Value(((num(m3_83600) - x_83601) - 0.03)), add(add(m3_83600, Value(x_83601)), Value(0.03)), Value((o0_83602 - 0.03)), Value((o1_83603 + 0.03)), Value(y_83604), Value((y_83604 + 0.24)), c0_83607}; call(G.ring3_3478, undefined, t187476, uint32_t(9)); });
(void)({ const Value t187477[] = {T5_83594, L3_83596, Value(((num(m3_83600) - x_83601) - 0.03)), add(add(m3_83600, Value(x_83601)), Value(0.03)), Value((o0_83602 - 0.03)), Value((o1_83603 + 0.03)), Value((t_83605 - 0.16)), Value((t_83605 + 0.02)), c1_83608}; call(G.ring3_3478, undefined, t187477, uint32_t(9)); });
for (Walk t187478(listed({Value((-9.9)), Value(9.9)})); t187478.next();) { Value s2_83614 = t187478.now();
{
(void)({ const Value t187479[] = {Value((num(add(m3_83600, s2_83614)) - 0.3)), add(add(m3_83600, s2_83614), Value(0.3)), Value((G.P13_3473 - 0.3)), Value((G.P13_3473 + 0.3)), Value(0.15), Value(y_83604), w_83606}; call(box10_83598, undefined, t187479, uint32_t(7)); });
(void)({ const Value t187480[] = {Value((num(add(m3_83600, s2_83614)) - 0.32)), add(add(m3_83600, s2_83614), Value(0.32)), Value((G.P13_3473 - 0.32)), Value((G.P13_3473 + 0.32)), Value(0.15), Value(1.3), c0_83607}; call(box10_83598, undefined, t187480, uint32_t(7)); });
}
}
Value hue3_83610 = listed({c1_83608, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_83607}); double b_83611 = (y_83604 + 0.3); double h4_83612 = (y_83604 + 1.02); double d_83613 = 0.04;
{ double e_83619 = 0.0;
for (; (e_83619 < 18.0); (e_83619 = (e_83619 + 1.0))) {
{
double s2_83620 = ({ double t187482 = (num(m3_83600) - 13.5); (t187482 + (1.5 * e_83619)); });
if ((std::fabs(((s2_83620 + 0.75) - num(m3_83600))) > 3.4)) {
(void)({ Value t187489 = ({ const Value t187483 = T5_83594; ({ const Value t187484[] = {Value((s2_83620 + 1.5)), Value((o0_83602 - d_83613)), Value(b_83611)}; invoke(t187483, NM(120), SITE(123348), t187484, uint32_t(3)); }); }); Value t187490 = ({ const Value t187485 = T5_83594; ({ const Value t187486[] = {Value(s2_83620), Value((o0_83602 - d_83613)), Value(b_83611)}; invoke(t187485, NM(120), SITE(123349), t187486, uint32_t(3)); }); }); Value t187491 = ({ const Value t187487 = T5_83594; ({ const Value t187488[] = {Value((s2_83620 + 0.75)), Value((o0_83602 - d_83613)), Value(h4_83612)}; invoke(t187487, NM(120), SITE(123350), t187488, uint32_t(3)); }); }); f13811(t187489, t187490, t187491, element(hue3_83610, Jmod(e_83619, 3.0)), L3_83596); });
}
}
} }
for (Walk t187492(listed({listed({Value(7.4), Value(0.0)}), listed({Value(8.6), Value(1.0)}), listed({Value(15.6), Value(1.0)}), listed({Value(16.8), Value(2.0)})})); t187492.next();) { const Value t187493 = listOf(t187492.now()); Value o_83621 = element(t187493, 0.0); Value e_83622 = element(t187493, 1.0);
(void)({ Value t187500 = ({ const Value t187494 = T5_83594; ({ const Value t187495[] = {Value(((num(m3_83600) - x_83601) - d_83613)), o_83621, Value(b_83611)}; invoke(t187494, NM(120), SITE(123351), t187495, uint32_t(3)); }); }); Value t187501 = ({ const Value t187496 = T5_83594; ({ const Value t187497[] = {Value(((num(m3_83600) - x_83601) - d_83613)), add(o_83621, Value(1.2)), Value(b_83611)}; invoke(t187496, NM(120), SITE(123352), t187497, uint32_t(3)); }); }); Value t187502 = ({ const Value t187498 = T5_83594; ({ const Value t187499[] = {Value(((num(m3_83600) - x_83601) - d_83613)), add(o_83621, Value(0.6)), Value(h4_83612)}; invoke(t187498, NM(120), SITE(123353), t187499, uint32_t(3)); }); }); f13811(t187500, t187501, t187502, element(hue3_83610, e_83622), L3_83596); });
}
return Value(y_83604);
}
// function 105400
Value w13863(const Call& c) { (void)c;   const Value top3_83956 = c.fn->held_()[0]; const double most_83961 = num(c.fn->held_()[1]); const Value G17_83955 = c.fn->held_()[2];  Value q2_83975 = c[0]; Value i_83976 = c[1]; 
return Value(({ Value t188118 = element(top3_83956, i_83976); Jmin(num(t188118), Jmax(num(q2_83975), (f13862(i_83976, G17_83955) + most_83961))); }));
}
// wagon 105577
Value w13894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_84166 = c[0]; Value j_84167 = c[1]; Value n3_84168 = c[2]; Value f3_84169 = c[3]; Value b_84170 = c[4]; Value r_84171 = c[5]; Value far7_84172 = c[6]; Value seed2_84173 = c[7]; 
Value L3_84174 = get(self, NM(186), SITE(123900)); Value d_84175 = listed({Value(({ Value t188393 = element(f3_84169, 0.0); (num(t188393) - num(element(b_84170, 0.0))); })), Value(({ Value t188394 = element(f3_84169, 1.0); (num(t188394) - num(element(b_84170, 1.0))); })), Value(({ Value t188395 = element(f3_84169, 2.0); (num(t188395) - num(element(b_84170, 2.0))); }))}); double len2_84176 = ({ const double t188397 = ({ Value t188396 = element(d_84175, 0.0); Jhypot(num(t188396), num(element(d_84175, 2.0))); }); truthy(t188397) ? t188397 : 1.0; }); Value U2_84177 = ({ const Value t188398 = d_84175; ({ const Value t188399[] = {Value(function(w13895, "", 1, {Value(len2_84176)}, 2))}; invoke(t188398, NM(16), SITE(123901), t188399, uint32_t(1)); }); }); Value V4_84178 = listed({Value((-num(element(U2_84177, 2.0)))), Value(0.0), element(U2_84177, 0.0)}); Value m3_84179 = ({ const Value t188400 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t188401[] = {Value(function(w13896, "", 1, {f3_84169, b_84170}, 2))}; invoke(t188400, NM(16), SITE(123902), t188401, uint32_t(1)); }); }); double h4_84180 = (len2_84176 / 2.0); double near13_84182 = ((({ double t188404 = ({ Value t188402 = element(m3_84179, 0.0); (num(t188402) * num(element(V4_84178, 0.0))); }); (t188404 + ({ Value t188403 = element(m3_84179, 2.0); (num(t188403) * num(element(V4_84178, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); double back5_84183 = ((({ double t188407 = ({ Value t188405 = element(m3_84179, 0.0); (num(t188405) * num(element(U2_84177, 0.0))); }); (t188407 + ({ Value t188406 = element(m3_84179, 2.0); (num(t188406) * num(element(U2_84177, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value dim15_84185 = get(self, NM(218), SITE(123903));

Value glass3_84189 = (less(dim15_84185, Value(0.3), 1) ? ({ const Value t188408[] = {G.GLASS9_3521, listed({Value(255.0), Value(226.0), Value(170.0)}), dim15_84185}; call(G.mix33_3518, undefined, t188408, uint32_t(3)); }) : G.GLASS9_3521); double gk_84190 = (less(dim15_84185, Value(0.3), 1) ? 2.0 : 3.0);
Value lamp8_84192 = Value(function(w13904, "lamp8", 2, {dim15_84185, m3_84179, U2_84177, V4_84178, self}, 2));

bool first3_84194 = equal(j_84167, Value(0.0)); bool last4_84195 = equal(j_84167, Value((num(n3_84168) - 1.0)));
(void)f13902(h4_84180, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
if (equal(what_84166, TX(8829))) {
{
double w2_84249 = 1.68; double N8_84250 = 13.0;
if ((first3_84194 || last4_84195)) {
{
double g_84251 = (first3_84194 ? 1.0 : (-1.0));
(void)f13905(g_84251, N8_84250, 1.1, 4.5, w2_84249, G.WHITE25_3512, h4_84180, L3_84174, near13_84182, back5_84183, m3_84179, U2_84177, V4_84178);
(void)f13901(((g_84251 > 0.0) ? (-h4_84180) : ((-h4_84180) + N8_84250)), ((g_84251 > 0.0) ? (h4_84180 - N8_84250) : h4_84180), 0.9, 4.5, w2_84249, G.WHITE25_3512, undefined, back5_84183, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
(void)f13900(Value(((g_84251 > 0.0) ? (-h4_84180) : ((-h4_84180) + (N8_84250 * 0.3)))), Value(((g_84251 > 0.0) ? (h4_84180 - (N8_84250 * 0.3)) : h4_84180)), 1.5, 2.0, w2_84249, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
(void)f13903(((g_84251 > 0.0) ? ((-h4_84180) + 2.0) : (((-h4_84180) + N8_84250) + 1.0)), ((g_84251 > 0.0) ? ((h4_84180 - N8_84250) - 1.0) : (h4_84180 - 2.0)), 2.6, 3.4, w2_84249, 1.4, 0.8, far7_84172, glass3_84189, gk_84190, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
(void)({ const Value t188409 = L3_84174; ({ const Value t188410[] = {f13897(Value((g_84251 * (h4_84180 - (N8_84250 * 0.5)))), Value(3.5), Value((-1.0)), m3_84179, U2_84177, V4_84178), f13897(Value((g_84251 * (h4_84180 - (N8_84250 * 0.5)))), Value(3.5), Value(1.0), m3_84179, U2_84177, V4_84178), f13897(Value((g_84251 * (h4_84180 - (N8_84250 * 0.72)))), Value(4.15), Value(1.0), m3_84179, U2_84177, V4_84178), f13897(Value((g_84251 * (h4_84180 - (N8_84250 * 0.72)))), Value(4.15), Value((-1.0)), m3_84179, U2_84177, V4_84178), G.GLASS9_3521, Value(3.0)}; invoke(t188409, NM(1650), SITE(123904), t188410, uint32_t(6)); }); });
(void)({ const Value t188411[] = {Value((g_84251 * h4_84180)), Value(1.7)}; call(lamp8_84192, undefined, t188411, uint32_t(2)); });
}
} else {
{
(void)f13901((-h4_84180), h4_84180, 0.9, 4.5, w2_84249, G.WHITE25_3512, undefined, back5_84183, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
(void)f13900(Value((-h4_84180)), Value(h4_84180), 1.5, 2.0, w2_84249, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
(void)f13903(((-h4_84180) + 2.0), (h4_84180 - 2.0), 2.6, 3.4, w2_84249, 1.4, 0.8, far7_84172, glass3_84189, gk_84190, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
}
}
return undefined;
}
}
if (equal(what_84166, TX(8828))) {
{
double w2_84252 = 1.42; Value c3_84253 = get(self, NM(595), SITE(123905)); Value body3_84254 = listed({Value(206.0), Value(210.0), Value(212.0)});
(void)f13901((-h4_84180), h4_84180, 0.55, 3.42, w2_84252, body3_84254, listed({Value(170.0), Value(176.0), Value(178.0)}), back5_84183, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
(void)f13900(Value((-h4_84180)), Value(h4_84180), 2.95, 3.28, w2_84252, c3_84253, 3.0, 0.02, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
if ((std::fabs(num(far7_84172)) > 500.0)) {
(void)f13900(Value(((-h4_84180) + 1.0)), Value((h4_84180 - 1.0)), 1.75, 2.7, w2_84252, ({ const Value t188412[] = {glass3_84189, body3_84254, Value(0.4)}; call(G.mix33_3518, undefined, t188412, uint32_t(3)); }), gk_84190, 0.02, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
} else {
{ double e_84255 = 0.0;
for (; (e_84255 < 4.0); (e_84255 = (e_84255 + 1.0))) {
{
double a2_84256 = (((-h4_84180) + 1.42) + (e_84255 * 4.95));
(void)f13900(Value(a2_84256), Value((a2_84256 + 1.48)), 0.7, 1.55, w2_84252, c3_84253, 3.0, 0.02, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
for (Walk t188414(listed({Value((a2_84256 + 0.08)), Value((a2_84256 + 0.8))})); t188414.next();) { Value u_84257 = t188414.now();
(void)f13900(u_84257, add(u_84257, Value(0.6)), 1.65, 2.75, w2_84252, glass3_84189, gk_84190, 0.02, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
}
(void)f13900(Value((a2_84256 + 2.1)), Value((a2_84256 + 4.1)), 1.67, 2.72, w2_84252, glass3_84189, gk_84190, 0.02, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
}
} }
}
if (((first3_84194 && (back5_84183 > 0.0)) || (last4_84195 && (back5_84183 < 0.0)))) {
{
double u_84258 = (back5_84183 * h4_84180);
for (Walk t188415(listed({listed({Value(0.55), Value(3.42), Value(w2_84252), c3_84253, Value(3.0), Value(0.02)}), listed({Value(1.6), Value(3.0), Value(1.15), listed({Value(34.0), Value(38.0), Value(44.0)}), Value(3.0), Value(0.05)})})); t188415.next();) { const Value t188416 = listOf(t188415.now()); Value y02_84259 = element(t188416, 0.0); Value y12_84260 = element(t188416, 1.0); Value v_84261 = element(t188416, 2.0); Value q2_84262 = element(t188416, 3.0); Value z_84263 = element(t188416, 4.0); Value e_84264 = element(t188416, 5.0);
(void)({ const Value t188417 = L3_84174; ({ const Value t188418[] = {({ double t188419 = (u_84258 + (back5_84183 * num(e_84264))); f13897(Value(t188419), y02_84259, Value((-num(v_84261))), m3_84179, U2_84177, V4_84178); }), f13897(Value((u_84258 + (back5_84183 * num(e_84264)))), y02_84259, v_84261, m3_84179, U2_84177, V4_84178), f13897(Value((u_84258 + (back5_84183 * num(e_84264)))), y12_84260, v_84261, m3_84179, U2_84177, V4_84178), ({ double t188420 = (u_84258 + (back5_84183 * num(e_84264))); f13897(Value(t188420), y12_84260, Value((-num(v_84261))), m3_84179, U2_84177, V4_84178); }), q2_84262, z_84263}; invoke(t188417, NM(1650), SITE(123906), t188418, uint32_t(6)); }); });
}
}
}
if (first3_84194) {
(void)({ const Value t188421[] = {Value(h4_84180), Value(1.2)}; call(lamp8_84192, undefined, t188421, uint32_t(2)); });
}
if (last4_84195) {
(void)({ const Value t188422[] = {Value((-h4_84180)), Value(1.2)}; call(lamp8_84192, undefined, t188422, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_84166, TX(7602))) {
{
double engines_84265 = (2.0 + double(i32((num(({ const Value t188423[] = {Value(5.0)}; call(r_84171, undefined, t188423, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value kind3_84266 = (less(({ const Value t188425[] = {Value(6.0)}; call(r_84171, undefined, t188425, uint32_t(1)); }), Value(0.6), 0) ? TX(4231) : (less(({ const Value t188424[] = {Value(6.0)}; call(r_84171, undefined, t188424, uint32_t(1)); }), Value(0.8), 0) ? TX(7520) : TX(7521))); double w2_84267 = 1.5;
if (less(j_84167, Value(engines_84265), 0)) {
{
Value c3_84268 = listed({Value(196.0), Value(104.0), Value(48.0)});
(void)f13901((-h4_84180), (h4_84180 - 0.3), 1.0, 1.9, w2_84267, listed({Value(48.0), Value(46.0), Value(48.0)}), undefined, back5_84183, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
(void)f13901(((-h4_84180) + 0.6), (h4_84180 - 4.8), 1.9, 4.3, 1.15, c3_84268, undefined, back5_84183, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
(void)f13901((h4_84180 - 4.6), (h4_84180 - 2.0), 1.9, 4.8, w2_84267, c3_84268, undefined, back5_84183, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
(void)f13901((h4_84180 - 2.0), (h4_84180 - 0.5), 1.9, 3.0, 1.0, c3_84268, undefined, back5_84183, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
(void)f13900(Value((h4_84180 - 4.0)), Value((h4_84180 - 2.6)), 3.4, 4.3, w2_84267, G.GLASS9_3521, 3.0, 0.02, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
if (first3_84194) {
(void)({ const Value t188426[] = {Value(h4_84180), Value(3.2)}; call(lamp8_84192, undefined, t188426, uint32_t(2)); });
}
return undefined;
}
}
if ((equal(kind3_84266, TX(4231)) || (Jmod(num(j_84167), 9.0) < 3.0))) {
{
(void)f13901((-h4_84180), h4_84180, 0.9, 1.25, 1.3, G.DARK7_3511, undefined, back5_84183, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
Value a2_84269 = ({ const Value t188427[] = {add(Value(10.0), j_84167)}; call(r_84171, undefined, t188427, uint32_t(1)); });
(void)f13901(((-h4_84180) + 0.7), (h4_84180 - 0.7), 1.25, 3.95, 1.3, ({ Value t188429 = G.BOX3_3519; element(t188429, double(i32((num(({ const Value t188428[] = {add(Value(20.0), j_84167)}; call(r_84171, undefined, t188428, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back5_84183, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
if (less(a2_84269, Value(0.16), 3)) {
{
double q2_84270 = (less(a2_84269, Value(0.4), 0) ? 2.6 : 0.0);
(void)f13901((((-h4_84180) + 0.7) + q2_84270), ((h4_84180 - 0.7) - q2_84270), 3.98, 6.7, 1.3, ({ Value t188431 = G.BOX3_3519; element(t188431, double(i32((num(({ const Value t188430[] = {add(Value(60.0), j_84167)}; call(r_84171, undefined, t188430, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back5_84183, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
}
}
}
} else {
if (equal(kind3_84266, TX(7520))) {
{
Value c3_84271 = ({ Value t188432 = G.BOX3_3519; element(t188432, (truthy(Jmod(num(j_84167), 5.0)) ? 6.0 : 4.0)); });
(void)f13901((-h4_84180), h4_84180, 0.9, 1.2, 1.2, G.DARK7_3511, undefined, back5_84183, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
{ double e_84273 = 0.0;
for (; (e_84273 < 5.0); (e_84273 = (e_84273 + 1.0))) {
{
const Value t188434 = listOf(f13906(e_84273)); Value v0_84275 = element(t188434, 0.0); Value y02_84276 = element(t188434, 1.0); const Value t188435 = listOf(f13906((e_84273 + 1.0))); Value v1_84277 = element(t188435, 0.0); Value y12_84278 = element(t188435, 1.0);
(void)({ const Value t188436 = L3_84174; ({ const Value t188437[] = {f13897(Value(((-h4_84180) + 1.0)), y02_84276, Value((near13_84182 * num(v0_84275))), m3_84179, U2_84177, V4_84178), f13897(Value((h4_84180 - 1.0)), y02_84276, Value((near13_84182 * num(v0_84275))), m3_84179, U2_84177, V4_84178), f13897(Value((h4_84180 - 1.0)), y12_84278, Value((near13_84182 * num(v1_84277))), m3_84179, U2_84177, V4_84178), f13897(Value(((-h4_84180) + 1.0)), y12_84278, Value((near13_84182 * num(v1_84277))), m3_84179, U2_84177, V4_84178), f13898(c3_84271, (0.78 + (0.1 * e_84273))), Value(3.0)}; invoke(t188436, NM(1650), SITE(123907), t188437, uint32_t(6)); }); });
}
} }
double u_84272 = (back5_84183 * (h4_84180 - 1.0));
{ double e_84280 = 0.0;
for (; (e_84280 < 8.0); (e_84280 = (e_84280 + 1.0))) {
{
double q2_84281 = ((e_84280 * M_PI) / 4.0); double q1_84282 = (q2_84281 + (M_PI / 4.0));
(void)({ const Value t188439 = L3_84174; ({ const Value t188440[] = {f13897(Value(u_84272), Value(2.8), Value(0.0), m3_84179, U2_84177, V4_84178), f13897(Value(u_84272), Value((2.8 + (1.5 * std::sin(q2_84281)))), Value((1.5 * std::cos(q2_84281))), m3_84179, U2_84177, V4_84178), f13897(Value(u_84272), Value((2.8 + (1.5 * std::sin(q1_84282)))), Value((1.5 * std::cos(q1_84282))), m3_84179, U2_84177, V4_84178), f13897(Value(u_84272), Value(2.8), Value(0.0), m3_84179, U2_84177, V4_84178), f13898(c3_84271, 0.75), Value(3.0)}; invoke(t188439, NM(1650), SITE(123908), t188440, uint32_t(6)); }); });
}
} }
(void)f13901((-1.0), 1.0, 4.2, 4.8, 0.6, G.DARK7_3511, undefined, back5_84183, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
}
} else {
{
Value c3_84283 = ({ Value t188441 = G.BOX3_3519; element(t188441, (truthy(Jmod(num(j_84167), 4.0)) ? 4.0 : 5.0)); });
(void)f13901(((-h4_84180) + 0.4), (h4_84180 - 0.4), 2.0, 4.6, w2_84267, c3_84283, listed({Value(58.0), Value(54.0), Value(52.0)}), back5_84183, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
(void)f13900(Value(((-h4_84180) + 3.0)), Value((h4_84180 - 3.0)), 1.0, 2.0, 1.1, f13898(c3_84283, 0.7), MISSING, MISSING, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
}
}
}
return undefined;
}
}
if (equal(what_84166, TX(8830))) {
{
double w2_84284 = 1.45;
if (first3_84194) {
{
Value c3_84285 = listed({Value(176.0), Value(62.0), Value(50.0)});
(void)f13901((-h4_84180), (h4_84180 - 3.0), 1.0, 4.1, w2_84284, c3_84285, listed({Value(92.0), Value(60.0), Value(54.0)}), back5_84183, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
(void)f13905(1.0, 3.0, 2.2, 4.1, w2_84284, c3_84285, h4_84180, L3_84174, near13_84182, back5_84183, m3_84179, U2_84177, V4_84178);
(void)f13900(Value((-h4_84180)), Value((h4_84180 - 0.4)), 1.6, 2.1, w2_84284, listed({Value(222.0), Value(186.0), Value(84.0)}), 3.0, 0.02, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
(void)f13900(Value((h4_84180 - 3.6)), Value((h4_84180 - 2.2)), 2.9, 3.7, w2_84284, G.GLASS9_3521, 3.0, 0.03, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
(void)({ const Value t188442[] = {Value(h4_84180), Value(2.2)}; call(lamp8_84192, undefined, t188442, uint32_t(2)); });
return undefined;
}
}
(void)({ Value t188443 = listed({Value(54.0), Value(86.0), Value(140.0)}); f13901((-h4_84180), h4_84180, 1.0, 3.9, w2_84284, t188443, listed({Value(74.0), Value(76.0), Value(78.0)}), back5_84183, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178); });
(void)f13900(Value((-h4_84180)), Value(h4_84180), 2.05, 3.15, w2_84284, listed({Value(206.0), Value(204.0), Value(192.0)}), 3.0, 0.015, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
(void)f13900(Value((-h4_84180)), Value(h4_84180), 1.25, 1.5, w2_84284, listed({Value(176.0), Value(62.0), Value(50.0)}), 3.0, 0.015, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
(void)f13903(((-h4_84180) + 1.4), (h4_84180 - 1.2), 2.2, 3.0, w2_84284, 2.24, 1.35, far7_84172, glass3_84189, gk_84190, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
if (last4_84195) {
(void)({ const Value t188444[] = {Value((-h4_84180)), Value(1.6)}; call(lamp8_84192, undefined, t188444, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_84166, TX(2246))) {
{
double w2_84286 = 1.42; Value c3_84287 = ({ Value t188445 = G.LOCAL_3520; element(t188445, double(i32(Jmod((Jmod(num(seed2_84173), 4.0) + 4.0), 4.0)) | i32(0.0))); });
(void)f13901((-h4_84180), h4_84180, 0.9, 3.8, w2_84286, c3_84287, listed({Value(150.0), Value(154.0), Value(156.0)}), back5_84183, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
(void)f13900(Value((-h4_84180)), Value(h4_84180), 1.95, 3.15, w2_84286, listed({Value(240.0), Value(232.0), Value(208.0)}), 3.0, 0.015, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
(void)f13903(((-h4_84180) + 1.6), (h4_84180 - 1.4), 2.1, 3.0, w2_84286, 2.0, 1.5, far7_84172, glass3_84189, gk_84190, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
double u_84288 = (back5_84183 * h4_84180);
(void)({ const Value t188446 = L3_84174; ({ const Value t188447[] = {f13897(Value((u_84288 + (back5_84183 * 0.03))), Value(2.2), Value((-1.0)), m3_84179, U2_84177, V4_84178), f13897(Value((u_84288 + (back5_84183 * 0.03))), Value(2.2), Value(1.0), m3_84179, U2_84177, V4_84178), f13897(Value((u_84288 + (back5_84183 * 0.03))), Value(3.1), Value(1.0), m3_84179, U2_84177, V4_84178), f13897(Value((u_84288 + (back5_84183 * 0.03))), Value(3.1), Value((-1.0)), m3_84179, U2_84177, V4_84178), glass3_84189, Value(gk_84190)}; invoke(t188446, NM(1650), SITE(123909), t188447, uint32_t(6)); }); });
if (first3_84194) {
(void)({ const Value t188448[] = {Value(h4_84180), Value(1.7)}; call(lamp8_84192, undefined, t188448, uint32_t(2)); });
}
if (last4_84195) {
(void)({ const Value t188449[] = {Value((-h4_84180)), Value(1.7)}; call(lamp8_84192, undefined, t188449, uint32_t(2)); });
}
return undefined;
}
}
bool red_84196 = equal(what_84166, TX(7380)); double w_84197 = (red_84196 ? 1.32 : 1.48); Value c2_84198 = (red_84196 ? listed({Value(190.0), Value(44.0), Value(38.0)}) : listed({Value(176.0), Value(62.0), Value(52.0)}));
if ((first3_84194 && !red_84196)) {
{
(void)f13905(1.0, 7.0, 1.4, 4.1, w_84197, c2_84198, h4_84180, L3_84174, near13_84182, back5_84183, m3_84179, U2_84177, V4_84178);
(void)f13901((-h4_84180), (h4_84180 - 7.0), 1.0, 4.1, w_84197, c2_84198, listed({Value(120.0), Value(116.0), Value(114.0)}), back5_84183, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
(void)({ const Value t188450 = L3_84174; ({ const Value t188451[] = {f13897(Value((h4_84180 - 3.4)), Value(3.05), Value((-1.1)), m3_84179, U2_84177, V4_84178), f13897(Value((h4_84180 - 3.4)), Value(3.05), Value(1.1), m3_84179, U2_84177, V4_84178), f13897(Value((h4_84180 - 5.0)), Value(3.75), Value(1.1), m3_84179, U2_84177, V4_84178), f13897(Value((h4_84180 - 5.0)), Value(3.75), Value((-1.1)), m3_84179, U2_84177, V4_84178), G.GLASS9_3521, Value(3.0)}; invoke(t188450, NM(1650), SITE(123910), t188451, uint32_t(6)); }); });
}
} else {
(void)f13901((-h4_84180), h4_84180, 1.0, (red_84196 ? 3.7 : 4.1), w_84197, c2_84198, listed({Value(122.0), Value(118.0), Value(116.0)}), back5_84183, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
}
(void)f13900(Value((-h4_84180)), Value(((first3_84194 && !red_84196) ? (h4_84180 - 3.0) : h4_84180)), 1.05, 1.45, w_84197, f13898(c2_84198, 0.72), 3.0, 0.015, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
(void)f13903(((-h4_84180) + 1.2), (first3_84194 ? (h4_84180 - (red_84196 ? 5.0 : 8.0)) : (h4_84180 - 1.0)), 2.2, 3.15, w_84197, (red_84196 ? 2.1 : 2.4), (red_84196 ? 1.5 : 1.8), far7_84172, glass3_84189, gk_84190, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
if (first3_84194) {
(void)({ const Value t188452[] = {Value(h4_84180), Value(1.8)}; call(lamp8_84192, undefined, t188452, uint32_t(2)); });
}
if (last4_84195) {
(void)({ const Value t188453[] = {Value((-h4_84180)), Value(1.8)}; call(lamp8_84192, undefined, t188453, uint32_t(2)); });
}
return undefined;
}
// lorry 106692
Value w13946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84464 = c[0]; Value d_84465 = c[1]; Value c2_84466 = c[2]; Value t188710 = c[3]; if (t188710.undef()) t188710 = Value(6.0); Value people9_84467 = t188710; 
(void)({ const Value t188711 = self; ({ const Value t188712[] = {add(X_84464, Value(3.0)), d_84465}; invoke(t188711, NM(53), SITE(124065), t188712, uint32_t(2)); }); });
Value D10_84468 = add(d_84465, Value(2.2)); Value hue3_84469 = listed({listed({Value(196.0), Value(156.0), Value(70.0)}), listed({Value(212.0), Value(206.0), Value(190.0)}), listed({Value(70.0), Value(108.0), Value(128.0)})});
(void)({ const Value t188713 = self; ({ const Value t188714[] = {X_84464, add(X_84464, Value(5.0)), d_84465, D10_84468, Value(0.95), Value(1.15), get(G.C2_3569, NM(651), SITE(124066))}; invoke(t188713, NM(107), SITE(124067), t188714, uint32_t(7)); }); });
(void)({ const Value t188715 = self; ({ const Value t188716[] = {X_84464, add(X_84464, Value(5.0)), Value(1.15), Value(1.95), d_84465, c2_84466}; invoke(t188715, NM(356), SITE(124068), t188716, uint32_t(6)); }); });
(void)({ const Value t188717 = self; ({ const Value t188718[] = {X_84464, add(X_84464, Value(5.0)), Value(1.15), Value(1.95), D10_84468, ({ const Value t188719[] = {c2_84466, Value(0.7)}; call(G.dim8_3568, undefined, t188719, uint32_t(2)); })}; invoke(t188717, NM(356), SITE(124069), t188718, uint32_t(6)); }); });
(void)({ const Value t188720 = self; ({ const Value t188721[] = {X_84464, d_84465, D10_84468, Value(1.15), Value(1.95), ({ const Value t188722[] = {c2_84466, Value(0.8)}; call(G.dim8_3568, undefined, t188722, uint32_t(2)); })}; invoke(t188720, NM(109), SITE(124070), t188721, uint32_t(6)); }); });
{ double i_84470 = 0.0;
for (; (i_84470 < 5.0); (i_84470 = (i_84470 + 1.0))) {
{
(void)({ const Value t188724 = self; ({ const Value t188725[] = {({ Value t188726 = add(X_84464, Value(0.12)); add(t188726, Value(i_84470)); }), ({ Value t188727 = add(X_84464, Value(0.88)); add(t188727, Value(i_84470)); }), Value(1.28), Value(1.8), Value((num(d_84465) - 0.012)), element(hue3_84469, Jmod(i_84470, 3.0))}; invoke(t188724, NM(356), SITE(124071), t188725, uint32_t(6)); }); });
(void)({ const Value t188728 = self; ({ const Value t188729[] = {({ Value t188730 = add(X_84464, Value(0.5)); add(t188730, Value(i_84470)); }), Value(1.54), Value(0.18), Value((num(d_84465) - 0.02)), (truthy(double(i32(i_84470) & i32(1.0))) ? c2_84466 : ({ const Value t188731[] = {c2_84466, Value(1.25)}; call(G.dim8_3568, undefined, t188731, uint32_t(2)); }))}; invoke(t188728, NM(246), SITE(124072), t188729, uint32_t(5)); }); });
}
} }
(void)({ const Value t188732 = self; ({ const Value t188733[] = {add(X_84464, Value(5.15)), add(X_84464, Value(6.9)), d_84465, D10_84468, Value(0.6), Value(2.5), ({ const Value t188734[] = {c2_84466, Value(1.04)}; call(G.dim8_3568, undefined, t188734, uint32_t(2)); })}; invoke(t188732, NM(107), SITE(124073), t188733, uint32_t(7)); }); });
(void)({ const Value t188735 = self; ({ const Value t188736[] = {add(X_84464, Value(5.5)), add(X_84464, Value(6.5)), Value(1.55), Value(2.2), Value((num(d_84465) - 0.015)), get(G.C2_3569, NM(281), SITE(124074))}; invoke(t188735, NM(356), SITE(124075), t188736, uint32_t(6)); }); });
(void)({ const Value t188737 = self; ({ const Value t188738[] = {add(X_84464, Value(5.15)), add(X_84464, Value(6.9)), Value(2.5), Value(2.85), Value((num(d_84465) - 0.1)), element(hue3_84469, 0.0)}; invoke(t188737, NM(356), SITE(124076), t188738, uint32_t(6)); }); });
{ double i_84471 = 0.0;
for (; (i_84471 < 6.0); (i_84471 = (i_84471 + 1.0))) {
(void)({ const Value t188740 = self; ({ const Value t188741[] = {({ Value t188742 = add(X_84464, Value(5.3)); add(t188742, Value((i_84471 * 0.29))); }), Value(2.67), Value(0.09), Value((num(d_84465) - 0.12)), (truthy(double(i32(i_84471) & i32(1.0))) ? listed({Value(166.0), Value(60.0), Value(48.0)}) : get(G.C2_3569, NM(347), SITE(124077)))}; invoke(t188740, NM(246), SITE(124078), t188741, uint32_t(5)); }); });
} }
(void)({ const Value t188743 = self; ({ const Value t188744[] = {add(X_84464, Value(6.9)), add(d_84465, Value(0.1)), Value((num(D10_84468) - 0.1)), Value(1.5), Value(2.3), get(G.C2_3569, NM(281), SITE(124079))}; invoke(t188743, NM(109), SITE(124080), t188744, uint32_t(6)); }); });
(void)({ const Value t188745 = self; ({ const Value t188746[] = {listed({add(X_84464, Value(1.1)), add(X_84464, Value(5.9))}), Value((num(d_84465) - 0.03)), Value(0.5)}; invoke(t188745, NM(1458), SITE(124081), t188746, uint32_t(3)); }); });
{ double i_84472 = 0.0;
for (; less(Value(i_84472), people9_84467, 0); (i_84472 = (i_84472 + 1.0))) {
(void)({ const Value t188748 = self; ({ const Value t188749[] = {({ Value t188750 = add(X_84464, Value(0.35)); add(t188750, Value((Jmod(i_84472, 6.0) * 0.82))); }), ({ Value t188751 = add(d_84465, Value(0.45)); add(t188751, Value(((i_84472 > 5.0) ? 0.7 : 0.0))); }), Value(1.3)}; invoke(t188748, NM(1682), SITE(124082), t188749, uint32_t(3)); }); });
} }
return undefined;
}
// bay3 109002
Value w14102(const Call& c) { Globals& G = *now_; (void)c;     Value d_85473 = c[0]; 
return ({ const Value t191389[] = {Value((66.0 - num(({ const Value t191390[] = {d_85473}; call(G.abs9_3619, undefined, t191390, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_227, undefined, t191389, uint32_t(3)); });
}
// function 109201
Value w14111(const Call& c) { Globals& G = *now_; (void)c;     Value k_85512 = c[0]; 
return element(G.BAR_3630, k_85512);
}
// cross5 110149
Value f14277(Value p_86376, Value q2_86377) { 
return listed({Value(({ double t192870 = ({ Value t192868 = element(p_86376, 1.0); (num(t192868) * num(element(q2_86377, 2.0))); }); (t192870 - ({ Value t192869 = element(p_86376, 2.0); (num(t192869) * num(element(q2_86377, 1.0))); })); })), Value(({ double t192873 = ({ Value t192871 = element(p_86376, 2.0); (num(t192871) * num(element(q2_86377, 0.0))); }); (t192873 - ({ Value t192872 = element(p_86376, 0.0); (num(t192872) * num(element(q2_86377, 2.0))); })); })), Value(({ double t192876 = ({ Value t192874 = element(p_86376, 0.0); (num(t192874) * num(element(q2_86377, 1.0))); }); (t192876 - ({ Value t192875 = element(p_86376, 1.0); (num(t192875) * num(element(q2_86377, 0.0))); })); }))});
}
// function 110276
Value w14311(const Call& c) { (void)c;   const Value o_86537 = c.fn->held_()[0]; const Value e_86546 = c.fn->held_()[1];  Value f3_86551 = c[0]; 
return add(({ const Value t193086[] = {f3_86551}; call(o_86537, undefined, t193086, uint32_t(1)); }), e_86546);
}
// function 110294
Value w14322(const Call& c) { (void)c;   const Value o_86577 = c.fn->held_()[0]; const double e_86581 = num(c.fn->held_()[1]);  Value f3_86591 = c[0]; 
return Value((num(({ const Value t193128[] = {f3_86591}; call(o_86577, undefined, t193128, uint32_t(1)); })) - e_86581));
}
// P15 110372
Value f14362(Value e_86736, double r_86737, double u_86738, Value pt_86724, Value f3_86732, Value o_86733) { 
Value p_86739 = ({ const Value t193281[] = {f3_86732, add(o_86733, Value(((std::sin(num(e_86736)) * r_86737) * 0.5))), Value(u_86738)}; call(pt_86724, undefined, t193281, uint32_t(3)); }); double d_86740 = (std::cos(num(e_86736)) * r_86737);
return listed({({ Value t193282 = element(p_86739, 0.0); add(t193282, Value((num(get(f3_86732, NM(140), SITE(126597))) * d_86740))); }), element(p_86739, 1.0), Value(({ Value t193283 = element(p_86739, 2.0); (num(t193283) - (num(get(f3_86732, NM(154), SITE(126598))) * d_86740)); }))});
}
// v 110743
double f14411(Value h4_87015, Value d_86993, Value NH2_86984) { 
return (num(({ Value t193760 = get(d_86993, NM(8), SITE(127087)); add(t193760, Value(({ double t193759 = (num(element(get(d_86993, NM(107), SITE(127088)), 3.0)) - num(h4_87015)); (t193759 * num(get(d_86993, NM(581), SITE(127089)))); }))); })) / num(NH2_86984));
}
// function 114723
Value w14640(const Call& c) { (void)c;     Value q2_87946 = c[0]; 
return Value((!truthy(get(q2_87946, NM(388), SITE(128507))) && less(get(q2_87946, NM(469), SITE(128508)), Value(14.0), 1)));
}
// function 115330
Value w14770(const Call& c) { (void)c;     Value g_88530 = c[0]; 
return Value(!equal(get(g_88530, NM(56), SITE(129643)), Value(2.0)));
}
// function 115333
Value w14773(const Call& c) { (void)c;   const Value s2_88532 = c.fn->held_()[0]; const Value f3_88534 = c.fn->held_()[1];  Value o_88537 = c[0]; 
return Value(((equal(get(o_88537, NM(56), SITE(129650)), TX(47)) && less(get(o_88537, NM(77), SITE(129651)), Value((Jmax(num(s2_88532), num(f3_88534)) + 6.0)), 0)) && less(get(o_88537, NM(75), SITE(129652)), Value((Jmin(num(s2_88532), num(f3_88534)) - 6.0)), 1)));
}
// things 115519
Value w14807(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_88792 = c[0]; Value P15_88793 = c[1]; const Value t197195 = c[2]; needObject(t197195); Value tun_88794 = get(t197195, NM(1699), SITE(129930)); Value bri_88795 = get(t197195, NM(1700), SITE(129931)); Value town2_88796 = get(t197195, NM(124), SITE(129932)); Value stops2_88797 = get(t197195, NM(1701), SITE(129933)); 
Value w_88798 = get(self, NM(4), SITE(129934)); Value st4_88799 = get(self, NM(146), SITE(129935)); Value w2_88800 = get(st4_88799, NM(4), SITE(129936)); Value a2_88801 = get(out10_88792, NM(77), SITE(129937)); Value b_88802 = add(a2_88801, get(out10_88792, NM(58), SITE(129938))); Value ch2_88803 = ({ const Value t197196 = w2_88800; ({ const Value t197197[] = {add(a2_88801, Value(50.0))}; invoke(t197196, NM(112), SITE(129939), t197197, uint32_t(1)); }); }); Value free4_88805 = Value(function(w14809, "free4", 2, {w_88798, tun_88794, bri_88795, self}, 2));
for (Walk t197198(get(out10_88792, NM(74), SITE(129940))); t197198.next();) { Value i_88815 = t197198.now();
{
Value sg_88816 = Value(function(w14812, "sg", 1, {a2_88801, b_88802, i_88815, out10_88792, self}, 2));
if ((((equal(get(i_88815, NM(56), SITE(129941)), TX(218)) || equal(get(i_88815, NM(56), SITE(129942)), TX(197))) || equal(get(i_88815, NM(56), SITE(129943)), TX(56))) || equal(get(i_88815, NM(56), SITE(129944)), TX(195)))) {
(void)({ const Value t197199[] = {get(i_88815, NM(77), SITE(129945))}; call(sg_88816, undefined, t197199, uint32_t(1)); });
}
if (equal(get(i_88815, NM(56), SITE(129946)), TX(60))) {
(void)({ const Value t197200[] = {Value((num(get(i_88815, NM(77), SITE(129947))) - 45.0))}; call(sg_88816, undefined, t197200, uint32_t(1)); });
}
if (equal(get(i_88815, NM(56), SITE(129948)), TX(47))) {
(void)({ const Value t197201[] = {Value((num(get(i_88815, NM(77), SITE(129949))) - 130.0))}; call(sg_88816, undefined, t197201, uint32_t(1)); });
}
if ((equal(get(i_88815, NM(56), SITE(129950)), TX(198)) && !truthy(get(get(({ const Value t197202 = w_88798; ({ const Value t197203[] = {get(i_88815, NM(77), SITE(129951))}; invoke(t197202, NM(112), SITE(129952), t197203, uint32_t(1)); }); }), NM(115), SITE(129953)), NM(153), SITE(129954))))) {
(void)({ const Value t197204[] = {Value((num(get(i_88815, NM(77), SITE(129955))) - 20.0))}; call(sg_88816, undefined, t197204, uint32_t(1)); });
}
}
}
if (!truthy(get(w_88798, NM(117), SITE(129956)))) {
for (Walk t197205(f523(w_88798, a2_88801, b_88802)); t197205.next();) { Value i_88818 = t197205.now();
(void)f14808(made(SHAPE(625), {TX(1282), i_88818, get(i_88818, NM(77), SITE(129957)), Value(1.0)}), out10_88792);
}
}
if (!truthy(get(w_88798, NM(117), SITE(129958)))) {
{
for (Walk t197206(({ const Value t197207 = w_88798; ({ const Value t197208[] = {Value((num(a2_88801) - 10.0)), add(b_88802, Value(460.0))}; invoke(t197207, NM(421), SITE(129959), t197208, uint32_t(2)); }); })); t197206.next();) { Value e_88819 = t197206.now();
if (less(get(e_88819, NM(139), SITE(129960)), Value(0.0), 1)) {
for (Walk t197209((({ Value t197210 = get(e_88819, NM(522), SITE(129961)); less(t197210, get(e_88819, NM(125), SITE(129962)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t197209.next();) { Value d_88820 = t197209.now();
{
double X_88821 = (num(get(e_88819, NM(77), SITE(129963))) - num(d_88820));
if (((less(Value(X_88821), a2_88801, 3) && less(Value(X_88821), b_88802, 0)) && !truthy(({ const Value t197211 = tun_88794; ({ const Value t197212[] = {Value(function(w14813, "", 1, {Value(X_88821)}, 2))}; invoke(t197211, NM(55), SITE(129964), t197212, uint32_t(1)); }); })))) {
(void)f14808(made(SHAPE(2065), {TX(1282), e_88819, Value(1.0), Value(X_88821), Value(1.0)}), out10_88792);
}
}
}
}
}
}
}
for (Walk t197213(({ const Value t197214 = w_88798; ({ const Value t197215[] = {b_88802, add(b_88802, Value(2400.0))}; invoke(t197214, NM(74), SITE(129965), t197215, uint32_t(2)); }); })); t197213.next();) { Value i_88823 = t197213.now();
if (equal(get(i_88823, NM(56), SITE(129966)), TX(40))) {
{
for (Walk t197216(({ const Value t197217[] = {get(w_88798, NM(78), SITE(129967))}; call(G.boardsOf_778, undefined, t197217, uint32_t(1)); })); t197216.next();) { Value d_88824 = t197216.now();
{
double X_88825 = (({ Value t197218 = get(i_88823, NM(77), SITE(129968)); (num(t197218) - num(get(G.STOP_774, NM(125), SITE(129969)))); }) - num(d_88824));
if (((less(Value(X_88825), a2_88801, 3) && less(Value(X_88825), b_88802, 0)) && !truthy(({ const Value t197221 = get(self, NM(340), SITE(129970)); !truthy(t197221) ? t197221 : ({ const Value t197219 = get(self, NM(340), SITE(129971)); ({ const Value t197220[] = {Value(X_88825)}; invoke(t197219, NM(3259), SITE(129972), t197220, uint32_t(1)); }); }); })))) {
(void)f14808(made(SHAPE(625), {TX(1282), i_88823, Value(X_88825), Value(1.0)}), out10_88792);
}
}
}
}
} else {
if (equal(get(i_88823, NM(56), SITE(129973)), TX(41))) {
for (Walk t197222(listed({Value(1000.0), Value(300.0)})); t197222.next();) { Value d_88826 = t197222.now();
{
double X_88827 = (({ Value t197223 = get(i_88823, NM(77), SITE(129974)); (num(t197223) - num(get(G.STOP_774, NM(125), SITE(129975)))); }) - num(d_88826));
if ((less(Value(X_88827), a2_88801, 3) && less(Value(X_88827), b_88802, 0))) {
(void)f14808(made(SHAPE(625), {TX(1282), i_88823, Value(X_88827), Value(1.0)}), out10_88792);
}
}
}
}
}
}
for (Walk t197224(({ const Value t197225 = w2_88800; ({ const Value t197226[] = {a2_88801, b_88802, TX(194)}; invoke(t197225, NM(74), SITE(129976), t197226, uint32_t(3)); }); })); t197224.next();) { Value i_88828 = t197224.now();
{
Value g_88829 = ({ const Value t197227 = self; ({ const Value t197228[] = {i_88828}; invoke(t197227, NM(956), SITE(129977), t197228, uint32_t(1)); }); });
if (truthy(({ const Value t197242 = ({ const Value t197238 = ({ const bool t197234 = (((less(get(g_88829, NM(77), SITE(129978)), a2_88801, 0) || less(get(g_88829, NM(77), SITE(129979)), b_88802, 3)) || ({ Value t197231 = get(g_88829, NM(133), SITE(129980)); less(t197231, Value((truthy(({ const Value t197229 = G.ALONG_3855; ({ const Value t197230[] = {get(g_88829, NM(110), SITE(129981))}; invoke(t197229, NM(57), SITE(129982), t197230, uint32_t(1)); }); })) ? 700.0 : 420.0)), 1); })) || equal(get(g_88829, NM(110), SITE(129983)), TX(203))); t197234 ? Value(t197234) : ({ const Value t197233 = get(self, NM(1096), SITE(129984)); !truthy(t197233) ? t197233 : ({ const Value t197232[] = {g_88829}; call(G.isTrain_365, undefined, t197232, uint32_t(1)); }); }); }); truthy(t197238) ? t197238 : ({ const Value t197237 = ({ const Value t197235 = get(w_88798, NM(117), SITE(129985)); !truthy(t197235) ? t197235 : Value(less(get(g_88829, NM(133), SITE(129986)), Value(120.0), 0)); }); !truthy(t197237) ? t197237 : ({ const Value t197236[] = {w_88798, get(g_88829, NM(77), SITE(129987))}; call(G.near11_3785, undefined, t197236, uint32_t(2)); }); }); }); truthy(t197242) ? t197242 : ({ const bool t197241 = less(get(g_88829, NM(133), SITE(129988)), Value(200.0), 0); !t197241 ? Value(t197241) : ({ const Value t197239 = tun_88794; ({ const Value t197240[] = {Value(function(w14814, "", 1, {g_88829}, 2))}; invoke(t197239, NM(55), SITE(129989), t197240, uint32_t(1)); }); }); }); }))) {
continue;
}
Value z_88830 = ({ const Value t197243 = self; ({ const Value t197244[] = {g_88829, w2_88800}; invoke(t197243, NM(3260), SITE(129990), t197244, uint32_t(2)); }); });
if (truthy(z_88830)) {
(void)f14808(made(SHAPE(2066), {TX(4233), (equal(z_88830, get(g_88829, NM(133), SITE(129991))) ? g_88829 : ({ Obj* t197245 = object(2); copyInto(t197245, g_88829); t197245->put(NM(133), z_88830); Value{t197245}; })), get(g_88829, NM(77), SITE(129992)), z_88830, Value((truthy(get(g_88829, NM(212), SITE(129993))) ? 1.0 : (-1.0)))}), out10_88792);
}
}
}
for (Walk t197246(({ const Value t197247 = st4_88799; ({ const Value t197248[] = {a2_88801, b_88802}; invoke(t197247, NM(1702), SITE(129994), t197248, uint32_t(2)); }); })); t197246.next();) { Value q2_88832 = t197246.now();
{
if (truthy(({ const bool t197252 = (less(get(q2_88832, NM(133), SITE(129995)), Value(420.0), 1) || less(get(q2_88832, NM(133), SITE(129996)), Value(30.0), 0)); t197252 ? Value(t197252) : ({ const Value t197251 = ({ const Value t197249 = get(w_88798, NM(117), SITE(129997)); !truthy(t197249) ? t197249 : Value(less(get(q2_88832, NM(133), SITE(129998)), Value(80.0), 0)); }); !truthy(t197251) ? t197251 : ({ const Value t197250[] = {w_88798, get(q2_88832, NM(77), SITE(129999))}; call(G.near11_3785, undefined, t197250, uint32_t(2)); }); }); }))) {
continue;
}
if (!truthy(({ const Value t197253[] = {get(q2_88832, NM(77), SITE(130000)), Value(12.0)}; call(free4_88805, undefined, t197253, uint32_t(2)); }))) {
continue;
}
if (!truthy(get(q2_88832, NM(1409), SITE(130001)))) {
(void)f14808(made(SHAPE(2066), {TX(8921), q2_88832, get(q2_88832, NM(77), SITE(130002)), get(q2_88832, NM(133), SITE(130003)), Value((-1.0))}), out10_88792);
}
}
}
if (!truthy(get(w_88798, NM(117), SITE(130004)))) {
for (Walk t197254(listed({Value((-1.0)), Value(1.0)})); t197254.next();) { Value side7_88833 = t197254.now();
for (Walk t197255(({ const Value t197256 = st4_88799; ({ const Value t197257[] = {a2_88801, b_88802, side7_88833}; invoke(t197256, NM(1386), SITE(130005), t197257, uint32_t(3)); }); })); t197255.next();) { Value q2_88834 = t197255.now();
{
(void)f14808(made(SHAPE(2066), {TX(8921), q2_88834, get(q2_88834, NM(77), SITE(130006)), get(q2_88834, NM(133), SITE(130007)), side7_88833}), out10_88792);
if (truthy(({ const Value t197258 = G.PROPS_3852; ({ const Value t197259[] = {get(q2_88834, NM(64), SITE(130008))}; invoke(t197258, NM(57), SITE(130009), t197259, uint32_t(1)); }); }))) {
(void)f14808(made(SHAPE(2067), {TX(8921), q2_88834, get(q2_88834, NM(77), SITE(130010)), get(q2_88834, NM(133), SITE(130011)), side7_88833, Value(1.0)}), out10_88792);
}
}
}
}
}
if (truthy(get(w_88798, NM(117), SITE(130012)))) {
for (Walk t197260(({ const Value t197262[] = {get(w_88798, NM(117), SITE(130013)), a2_88801, b_88802}; call(G.boards9_3794, undefined, t197262, uint32_t(3)); })); t197260.next();) { const Value t197261 = listOf(t197260.now()); Value X_88835 = element(t197261, 0.0); Value text2_88836 = element(t197261, 1.0); Value warn_88837 = element(t197261, 2.0);
for (Walk t197263(listed({Value((-1.0)), Value(1.0)})); t197263.next();) { Value side7_88838 = t197263.now();
(void)f14808(made(SHAPE(2068), {TX(701), add(get(get(w_88798, NM(117), SITE(130014)), NM(77), SITE(130015)), X_88835), text2_88836, warn_88837, side7_88838, Value(1.0)}), out10_88792);
}
}
}
double ma_88806 = (num(({ Value t197264 = get(ch2_88803, NM(123), SITE(130016)); add(t197264, get(ch2_88803, NM(75), SITE(130017))); })) - num(b_88802)); double mb_88807 = (num(({ Value t197265 = get(ch2_88803, NM(123), SITE(130018)); add(t197265, get(ch2_88803, NM(75), SITE(130019))); })) - num(a2_88801));
if ((((std::fabs((((ma_88806 + mb_88807) / 2.0) - num(add(a2_88801, Value(50.0))))) > 1600.0) && less(Value(ma_88806), get(ch2_88803, NM(123), SITE(130020)), 1)) && less(Value(mb_88807), get(ch2_88803, NM(75), SITE(130021)), 0))) {
{

for (Walk t197266(({ const Value t197267 = st4_88799; ({ const Value t197268[] = {Value(ma_88806), Value(mb_88807)}; invoke(t197267, NM(1702), SITE(130022), t197268, uint32_t(2)); }); })); t197266.next();) { Value q2_88841 = t197266.now();
if (truthy(({ const Value t197291 = ({ const Value t197288 = ({ const Value t197286 = ({ const Value t197282 = ({ const Value t197281 = ({ const Value t197280 = ({ const bool t197274 = !truthy(get(q2_88841, NM(1409), SITE(130023))); !t197274 ? Value(t197274) : ({ const bool t197273 = !truthy(({ const Value t197269 = get(self, NM(109), SITE(130024)); ({ const Value t197270[] = {get(q2_88841, NM(64), SITE(130025))}; invoke(t197269, NM(1415), SITE(130026), t197270, uint32_t(1)); }); })); t197273 ? Value(t197273) : ({ const Value t197271 = get(self, NM(109), SITE(130027)); ({ const Value t197272[] = {Value(f14815(q2_88841, ch2_88803)), get(q2_88841, NM(133), SITE(130028)), Value(1.0)}; invoke(t197271, NM(1459), SITE(130029), t197272, uint32_t(3)); }); }); }); }); !truthy(t197280) ? t197280 : ({ const bool t197279 = !truthy(({ const Value t197275 = G.ASTRIDE_1146; ({ const Value t197276[] = {get(q2_88841, NM(64), SITE(130030))}; invoke(t197275, NM(57), SITE(130031), t197276, uint32_t(1)); }); })); t197279 ? Value(t197279) : ({ const Value t197277 = get(self, NM(109), SITE(130032)); ({ const Value t197278[] = {Value(f14815(q2_88841, ch2_88803)), Value(1.0)}; invoke(t197277, NM(388), SITE(130033), t197278, uint32_t(2)); }); }); }); }); !truthy(t197281) ? t197281 : Value(less(get(q2_88841, NM(133), SITE(130034)), Value(36.0), 1)); }); !truthy(t197282) ? t197282 : Value(less(get(q2_88841, NM(133), SITE(130035)), Value(420.0), 0)); }); !truthy(t197286) ? t197286 : Value(!truthy(({ const Value t197285 = ({ const Value t197283 = get(w_88798, NM(117), SITE(130036)); !truthy(t197283) ? t197283 : Value(less(get(q2_88841, NM(133), SITE(130037)), Value(80.0), 0)); }); !truthy(t197285) ? t197285 : ({ const Value t197284[] = {w_88798, Value(f14815(q2_88841, ch2_88803))}; call(G.near11_3785, undefined, t197284, uint32_t(2)); }); }))); }); !truthy(t197288) ? t197288 : ({ const Value t197287[] = {Value(f14815(q2_88841, ch2_88803)), Value(14.0)}; call(free4_88805, undefined, t197287, uint32_t(2)); }); }); !truthy(t197291) ? t197291 : Value(!truthy(({ const Value t197289 = stops2_88797; ({ const Value t197290[] = {Value(function(w14816, "", 1, {q2_88841, ch2_88803}, 2))}; invoke(t197289, NM(55), SITE(130038), t197290, uint32_t(1)); }); }))); }))) {
(void)f14808(made(SHAPE(2066), {TX(8921), q2_88841, Value(f14815(q2_88841, ch2_88803)), get(q2_88841, NM(133), SITE(130039)), Value(1.0)}), out10_88792);
}
}
for (Walk t197292(({ const Value t197293 = w2_88800; ({ const Value t197294[] = {Value(ma_88806), Value(mb_88807), TX(194)}; invoke(t197293, NM(74), SITE(130040), t197294, uint32_t(3)); }); })); t197292.next();) { Value i_88843 = t197292.now();
{
if (truthy(({ const bool t197298 = !truthy(({ const Value t197295 = G.MANY3_393; ({ const Value t197296[] = {get(i_88843, NM(110), SITE(130041))}; invoke(t197295, NM(57), SITE(130042), t197296, uint32_t(1)); }); })); t197298 ? Value(t197298) : ({ const Value t197297[] = {i_88843}; call(G.isTrain_365, undefined, t197297, uint32_t(1)); }); }))) {
continue;
}
Value g_88844 = ({ const Value t197299 = self; ({ const Value t197300[] = {i_88843}; invoke(t197299, NM(956), SITE(130043), t197300, uint32_t(1)); }); });
if (truthy(({ const Value t197309 = ({ const Value t197306 = ({ const bool t197304 = (less(get(g_88844, NM(133), SITE(130044)), Value(420.0), 1) || equal(get(g_88844, NM(110), SITE(130045)), TX(203))); t197304 ? Value(t197304) : ({ const Value t197303 = ({ const Value t197301 = get(w_88798, NM(117), SITE(130046)); !truthy(t197301) ? t197301 : Value(less(get(g_88844, NM(133), SITE(130047)), Value(120.0), 0)); }); !truthy(t197303) ? t197303 : ({ const Value t197302[] = {w_88798, Value(f14815(g_88844, ch2_88803))}; call(G.near11_3785, undefined, t197302, uint32_t(2)); }); }); }); truthy(t197306) ? t197306 : Value(!truthy(({ const Value t197305[] = {Value(f14815(g_88844, ch2_88803)), Value(40.0)}; call(free4_88805, undefined, t197305, uint32_t(2)); }))); }); truthy(t197309) ? t197309 : ({ const Value t197307 = stops2_88797; ({ const Value t197308[] = {Value(function(w14817, "", 1, {g_88844, ch2_88803}, 2))}; invoke(t197307, NM(55), SITE(130048), t197308, uint32_t(1)); }); }); }))) {
continue;
}
if ((less(get(g_88844, NM(133), SITE(130049)), Value(78.0), 1) && !truthy(({ const Value t197310 = G.ABOVEWOOD_3854; ({ const Value t197311[] = {get(g_88844, NM(110), SITE(130050))}; invoke(t197310, NM(57), SITE(130051), t197311, uint32_t(1)); }); })))) {
{
Value p_88846 = ({ const Value t197312 = self; ({ const Value t197313[] = {Value(f14815(g_88844, ch2_88803)), out10_88792}; invoke(t197312, NM(188), SITE(130052), t197313, uint32_t(2)); }); }); double o_88847 = (num(({ Value t197314 = get(p_88846, NM(1689), SITE(130053)); add(t197314, get(g_88844, NM(133), SITE(130054))); })) - 35.6);
if (less(({ const Value t197315 = self; ({ const Value t197316[] = {get(p_88846, NM(77), SITE(130055)), ({ const Value t197317 = self; ({ const Value t197318[] = {p_88846, Value(o_88847)}; invoke(t197317, NM(1697), SITE(130056), t197318, uint32_t(2)); }); }), ({ const Value t197319 = self; ({ const Value t197320[] = {p_88846, Value(1.0), Value(o_88847), get(p_88846, NM(77), SITE(130057))}; invoke(t197319, NM(1194), SITE(130058), t197320, uint32_t(4)); }); }), Value(1.0)}; invoke(t197315, NM(926), SITE(130059), t197316, uint32_t(4)); }); }), Value(0.3), 1)) {
continue;
}
}
}
(void)f14808(made(SHAPE(2066), {TX(4233), g_88844, Value(f14815(g_88844, ch2_88803)), get(g_88844, NM(133), SITE(130060)), Value(1.0)}), out10_88792);
}
}
}
}
Value G17_88808 = get(get(get(get(self, NM(146), SITE(130061)), NM(4), SITE(130062)), NM(78), SITE(130063)), NM(3047), SITE(130064));
if (truthy(G17_88808)) {
{
for (Walk t197321(({ const Value t197322 = w2_88800; ({ const Value t197323[] = {a2_88801, b_88802, TX(56)}; invoke(t197322, NM(74), SITE(130065), t197323, uint32_t(3)); }); })); t197321.next();) { Value t_88848 = t197321.now();
for (Walk t197324(({ const Value t197325[] = {w2_88800, t_88848}; call(G17_88808, undefined, t197325, uint32_t(2)); })); t197324.next();) { Value q2_88849 = t197324.now();
if ((less(get(q2_88849, NM(77), SITE(130066)), a2_88801, 3) && less(get(q2_88849, NM(77), SITE(130067)), b_88802, 0))) {
(void)f14808(made(SHAPE(2066), {TX(4233), q2_88849, get(q2_88849, NM(77), SITE(130068)), get(q2_88849, NM(133), SITE(130069)), Value((-1.0))}), out10_88792);
}
}
}
}
}
Value seen2_88809 = construct(global(NM(472), SITE(130070)), nullptr, uint32_t(0));
for (Walk t197326(listed({a2_88801, Value((num(b_88802) - 0.1)), add(b_88802, Value(100.0)), add(b_88802, Value(200.0)), add(b_88802, Value(400.0))})); t197326.next();) { Value X_88850 = t197326.now();
{
Value c2_88851 = ({ const Value t197327 = w2_88800; ({ const Value t197328[] = {X_88850}; invoke(t197327, NM(112), SITE(130071), t197328, uint32_t(1)); }); });
if (truthy(({ const Value t197329 = seen2_88809; ({ const Value t197330[] = {get(c2_88851, NM(123), SITE(130072))}; invoke(t197329, NM(57), SITE(130073), t197330, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t197331 = seen2_88809; ({ const Value t197332[] = {get(c2_88851, NM(123), SITE(130074))}; invoke(t197331, NM(247), SITE(130075), t197332, uint32_t(1)); }); });
for (Walk t197333(({ const Value t197335[] = {get(w_88798, NM(78), SITE(130076)), ({ const Value t197336 = get(c2_88851, NM(115), SITE(130077)); truthy(t197336) ? t197336 : Value(object()); })}; call(G.backsOf_3638, undefined, t197335, uint32_t(2)); })); t197333.next();) { const Value t197334 = listOf(t197333.now()); Value zr_88852 = element(t197334, 0.0); Value z_88853 = element(t197334, 1.0); Value W9_88854 = element(t197334, 2.0); Value high4_88855 = element(t197334, 3.0); Value only2_88856 = element(t197334, 4.0);
for (Walk t197337(listed({Value((-1.0)), Value(1.0)})); t197337.next();) { Value side7_88857 = t197337.now();
{ Value X2_88858 = Value((std::ceil((num(a2_88801) / num(W9_88854))) * num(W9_88854)));
for (; less(X2_88858, b_88802, 0); (void)(X2_88858 = add(X2_88858, W9_88854))) {
{
Value m3_88859 = ({ Value t197339 = X2_88858; add(t197339, Value((num(W9_88854) / 2.0))); });
if (truthy(({ const bool t197344 = ((less(m3_88859, get(c2_88851, NM(123), SITE(130078)), 0) || less(m3_88859, get(c2_88851, NM(75), SITE(130079)), 3)) || (less(z_88853, Value(240.0), 0) && !truthy(({ const Value t197340[] = {m3_88859, Value((num(W9_88854) / 2.0))}; call(free4_88805, undefined, t197340, uint32_t(2)); })))); t197344 ? Value(t197344) : ({ const bool t197343 = (less(side7_88857, Value(0.0), 1) && less(z_88853, Value(140.0), 0)); !t197343 ? Value(t197343) : ({ const Value t197341 = stops2_88797; ({ const Value t197342[] = {Value(function(w14818, "", 1, {m3_88859, W9_88854}, 2))}; invoke(t197341, NM(55), SITE(130080), t197342, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)f14808(made(SHAPE(2069), {TX(702), zr_88852, z_88853, W9_88854, high4_88855, only2_88856, X2_88858, ({ Value t197347 = (less(side7_88857, Value(0.0), 0) ? X2_88858 : Value((({ Value t197346 = ({ Value t197345 = get(c2_88851, NM(123), SITE(130081)); add(t197345, get(c2_88851, NM(75), SITE(130082))); }); (num(t197346) - num(X2_88858)); }) - num(W9_88854)))); add(t197347, Value((num(W9_88854) / 2.0))); }), side7_88857}), out10_88792);
}
} }
}
}
}
}
for (Walk t197348(f32(w_88798, a2_88801, b_88802)); t197348.next();) { Value t_88861 = t197348.now();
for (Walk t197349(listed({Value((-1.0)), Value(1.0)})); t197349.next();) { Value side7_88862 = t197349.now();
{ Box* X_88863 = box(Value((std::ceil((num(a2_88801) / 50.0)) * 50.0)));
for (bool t197350 = false;; t197350 = true) { if (t197350) { X_88863 = box(X_88863->v); (void)(X_88863->v = add(X_88863->v, Value(50.0)));
 } if (!less(X_88863->v, b_88802, 0)) break;
{
double p_88864 = ({ double t197352 = ({ Value t197351 = get(t_88861, NM(120), SITE(130083)); (num(t197351) - (truthy(element(get(t_88861, NM(122), SITE(130084)), 0.0)) ? 0.0 : 3.0)); }); Jmax(t197352, num(X_88863->v)); }); double q2_88865 = ({ Value t197354 = ({ Value t197353 = get(t_88861, NM(121), SITE(130085)); add(t197353, Value((truthy(element(get(t_88861, NM(122), SITE(130086)), 1.0)) ? 0.0 : 24.0))); }); Jmin(num(t197354), num(add(X_88863->v, Value(50.0)))); });
if (truthy(({ const bool t197359 = (((q2_88865 - p_88864) < 2.0) || !truthy(({ const Value t197355[] = {add(X_88863->v, Value(25.0)), Value(40.0)}; call(free4_88805, undefined, t197355, uint32_t(2)); }))); t197359 ? Value(t197359) : ({ const bool t197358 = less(side7_88862, Value(0.0), 1); !t197358 ? Value(t197358) : ({ const Value t197356 = stops2_88797; ({ const Value t197357[] = {Value(function(w14819, "", 1, {Value(reinterpret_cast<uint64_t>(X_88863), 0)}, 2))}; invoke(t197356, NM(55), SITE(130087), t197357, uint32_t(1)); }); }); }); }))) {
continue;
}
Value X2_88866 = (less(side7_88862, Value(0.0), 0) ? X_88863->v : ({ const Value t197360[] = {t_88861, X_88863->v, Value(50.0)}; call(G.mirrored_339, undefined, t197360, uint32_t(3)); })); double M7_88867 = num(add(X_88863->v, Value(25.0))); Value e0_88868 = ({ const Value t197362 = element(get(t_88861, NM(122), SITE(130088)), 0.0); !truthy(t197362) ? t197362 : Value(({ Value t197361 = get(t_88861, NM(120), SITE(130089)); less(t197361, X_88863->v, 3); })); }); Value e1_88869 = ({ const Value t197364 = element(get(t_88861, NM(122), SITE(130090)), 1.0); !truthy(t197364) ? t197364 : Value(({ Value t197363 = get(t_88861, NM(121), SITE(130091)); less(t197363, add(X_88863->v, Value(50.0)), 2); })); }); Value cut3_88870 = (truthy(({ const Value t197365 = e0_88868; truthy(t197365) ? t197365 : e1_88869; })) ? (less(side7_88862, Value(0.0), 0) ? listed({Value((p_88864 - M7_88867)), Value((q2_88865 - M7_88867)), e0_88868, e1_88869}) : listed({Value((M7_88867 - q2_88865)), Value((M7_88867 - p_88864)), e1_88869, e0_88868})) : null);
(void)f14808(({ Obj* t197366 = object(7); t197366->put(NM(56), TX(2013)); t197366->put(NM(108), X_88863->v); t197366->put(NM(1820), X2_88866); t197366->put(NM(109), side7_88862); t197366->put(NM(122), cut3_88870); t197366->put(NM(212), Value(1.0)); copyInto(t197366, ((less(side7_88862, Value(0.0), 0) && equal(get(t_88861, NM(116), SITE(130092)), TX(2249))) ? made(SHAPE(824), {Value(G.BEHIND_3818)}) : Value(object()))); Value{t197366}; }), out10_88792);
Value G18_88871 = ({ const Value t197367[] = {w_88798, add(X2_88866, Value(25.0))}; call(G.stalls2_3856, undefined, t197367, uint32_t(2)); });
if (truthy(G18_88871)) {
(void)f14808(made(SHAPE(2070), {TX(3677), X_88863->v, X2_88866, side7_88862, G18_88871, Value(1.0)}), out10_88792);
}
}
} }
}
}
if (truthy(get(get(w_88798, NM(78), SITE(130093)), NM(118), SITE(130094)))) {
{
for (Walk t197368(f32(w_88798, a2_88801, b_88802)); t197368.next();) { Value t_88873 = t197368.now();
if (equal(get(t_88873, NM(116), SITE(130095)), TX(357))) {
{
Value c2_88874 = ({ const Value t197369 = w2_88800; ({ const Value t197370[] = {Value((num(({ Value t197371 = get(t_88873, NM(120), SITE(130096)); add(t197371, get(t_88873, NM(121), SITE(130097))); })) / 2.0))}; invoke(t197369, NM(112), SITE(130098), t197370, uint32_t(1)); }); }); double X_88875 = (num(({ Value t197372 = get(c2_88874, NM(123), SITE(130099)); add(t197372, get(c2_88874, NM(75), SITE(130100))); })) / 2.0);
if ((less(Value(X_88875), a2_88801, 3) && less(Value(X_88875), b_88802, 0))) {
(void)f14808(made(SHAPE(2066), {TX(4233), made(SHAPE(2071), {TX(194), TX(8922), Value(X_88875), Value(62.0), Value(4.0)}), Value(X_88875), Value(62.0), Value((-1.0))}), out10_88792);
}
}
}
}
}
}
return undefined;
}
// function 116200
Value w14896(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_89428 = c[0]; 
return ({ const Value t198528 = self; ({ const Value t198529[] = {k_89428, Value(G.DEEP4_3831), Value(40.0), G.WIDED_3842, Value(false)}; invoke(t198528, NM(3271), SITE(131453), t198529, uint32_t(5)); }); });
}
// nose 118385
Value w15016(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89941 = c[0]; 
(void)({ const Value t199826 = P15_89941; ({ const Value t199827[] = {TX(8949), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(0.6), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t199826, NM(1848), SITE(132534), t199827, uint32_t(4)); }); });
(void)({ const Value t199828 = P15_89941; ({ const Value t199829[] = {TX(8950), Value(0.7), TX(2550), Value(0.8)}; invoke(t199828, NM(1847), SITE(132535), t199829, uint32_t(4)); }); });
(void)({ const Value t199830 = P15_89941; ({ const Value t199831[] = {({ const Value t199832[] = {Value(46.0), Value(25.0), Value(99.0), Value(40.0), Value(12.0), Value((-1.0)), Value(0.0)}; call(G.pan2_3902, undefined, t199832, uint32_t(7)); }), Value(0.6), TX(2550), Value(0.7)}; invoke(t199830, NM(198), SITE(132536), t199831, uint32_t(4)); }); });
(void)({ const Value t199833 = P15_89941; ({ const Value t199834[] = {({ const Value t199835[] = {Value((-0.7)), Value(58.0), Value(0.7), Value(97.0), Value(0.6)}; call(G.bx_3900, undefined, t199835, uint32_t(5)); }), TX(1476), Value(0.8)}; invoke(t199833, NM(196), SITE(132537), t199834, uint32_t(3)); }); });
(void)({ const Value t199836 = P15_89941; ({ const Value t199837[] = {({ const Value t199838[] = {Value((-5.0)), Value(59.0), Value(5.0), Value(62.0), Value(1.2)}; call(G.bx_3900, undefined, t199838, uint32_t(5)); }), TX(1476)}; invoke(t199836, NM(196), SITE(132538), t199837, uint32_t(2)); }); });
(void)f4834(P15_89941, TX(202), Value(59.0), 67.0, 9.0, TX(1476), undefined);
(void)({ const Value t199839 = P15_89941; ({ const Value t199840[] = {TX(1905), ({ const Value t199841[] = {Value(60.5), Value(87.5), Value(4.6), Value(2.4)}; call(G.ov_3901, undefined, t199841, uint32_t(4)); })}; invoke(t199839, NM(272), SITE(132539), t199840, uint32_t(2)); }); });
(void)({ const Value t199842 = P15_89941; ({ const Value t199843[] = {({ const Value t199844[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3900, undefined, t199844, uint32_t(5)); }), TX(1476)}; invoke(t199842, NM(121), SITE(132540), t199843, uint32_t(2)); }); });
return undefined;
}
// over 118708
Value w15040(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89990 = c[0]; 
(void)({ const Value t200142[] = {P15_89990, Value(52.0), Value(150.0), Value(159.0), G.BLU_3935}; call(G.beam_3934, undefined, t200142, uint32_t(5)); });
return undefined;
}
// back 118961
Value w15061(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90047 = c[0]; 
for (Walk t200354(listed({listed({Value(70.0), Value(91.0)}), listed({Value(140.0), Value(91.0)}), listed({Value(190.0), Value(86.0)}), listed({Value(230.0), Value(81.0)})})); t200354.next();) { const Value t200355 = listOf(t200354.now()); Value y_90048 = element(t200355, 0.0); Value x_90049 = element(t200355, 1.0);
(void)({ const Value t200356 = P15_90047; ({ const Value t200357[] = {({ const Value t200358[] = {Value((num(x_90049) - 4.0)), y_90048, add(x_90049, Value(3.0)), add(y_90048, Value(6.0)), Value(1.4)}; call(G.bx_3900, undefined, t200358, uint32_t(5)); }), TX(2555), Value(0.8)}; invoke(t200356, NM(121), SITE(132701), t200357, uint32_t(3)); }); });
}
(void)({ const Value t200359 = P15_90047; ({ const Value t200360[] = {TX(8997), Value(0.9), TX(2550), Value(0.9)}; invoke(t200359, NM(198), SITE(132702), t200360, uint32_t(4)); }); });
(void)({ const Value t200361 = P15_90047; ({ const Value t200362[] = {TX(8998), Value(0.6), TX(2550), Value(0.7)}; invoke(t200361, NM(1847), SITE(132703), t200362, uint32_t(4)); }); });
(void)({ const Value t200363[] = {P15_90047, ({ const Value t200364[] = {listed({Value(8.0), Value(156.0), Value(5.0)}), listed({Value(77.0), Value(156.0), Value(5.0)}), listed({Value(72.0), Value(222.0), Value(8.0)}), listed({Value(8.0), Value(224.0), Value(5.0)})}; call(G.pp_3899, undefined, t200364, uint32_t(4)); }), Value(156.0), Value(224.0)}; call(G.pane4_3942, undefined, t200363, uint32_t(4)); });
(void)({ const Value t200365[] = {P15_90047, Value(36.0), Value(57.0), TX(2555), Value(97.0), Value(86.0), Value(0.0)}; call(G.bump2_7049, undefined, t200365, uint32_t(7)); });
(void)({ const Value t200366 = P15_90047; ({ const Value t200367[] = {({ const Value t200368[] = {Value((-44.0)), Value(56.0), Value(44.0), Value(58.4), Value(1.0)}; call(G.bx_3900, undefined, t200368, uint32_t(5)); }), TX(1477)}; invoke(t200366, NM(196), SITE(132704), t200367, uint32_t(2)); }); });
(void)({ const Value t200369[] = {P15_90047, listed({listed({Value(88.0), Value(84.0)}), listed({Value(98.5), Value(84.0)}), listed({Value(97.6), Value(134.0)}), listed({Value(89.6), Value(134.0)})}), TX(8999), Value(true), Value(1.6)}; call(G.lam_7046, undefined, t200369, uint32_t(5)); });
(void)({ const Value t200370 = P15_90047; ({ const Value t200371[] = {({ const Value t200372[] = {Value((-6.0)), Value(106.0), Value(3.0), Value(118.0), Value(2.0)}; call(G.bx_3900, undefined, t200372, uint32_t(5)); }), TX(2555)}; invoke(t200370, NM(196), SITE(132705), t200371, uint32_t(2)); }); });
(void)({ const Value t200373 = P15_90047; ({ const Value t200374[] = {({ const Value t200375[] = {Value((-59.0)), Value(86.0), Value((-2.0)), Value(104.0), Value(2.0)}; call(G.bx_3900, undefined, t200375, uint32_t(5)); }), TX(1470), Value(0.6)}; invoke(t200373, NM(196), SITE(132706), t200374, uint32_t(3)); }); });
(void)({ const Value t200376[] = {P15_90047, Value(95.0), TX(2572), Value((-30.0))}; call(G.plate5_7050, undefined, t200376, uint32_t(4)); });
(void)({ const Value t200377 = P15_90047; ({ const Value t200378[] = {TX(1475), ({ const Value t200379[] = {Value((-10.0)), Value(250.0), Value(10.0), Value(252.6), Value(1.0)}; call(G.bx_3900, undefined, t200379, uint32_t(5)); })}; invoke(t200377, NM(272), SITE(132707), t200378, uint32_t(2)); }); });
(void)({ const Value t200380[] = {P15_90047, Value((-58.0)), Value(33.0), Value(3.0)}; call(G.pipe2_3915, undefined, t200380, uint32_t(4)); });
return undefined;
}
// nose 119392
Value w15087(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90119 = c[0]; 
(void)({ const Value t200913 = P15_90119; ({ const Value t200914[] = {({ const Value t200915[] = {Value((-111.0)), Value(252.0), Value(111.0), Value(308.0), Value(8.0)}; call(G.bx_3900, undefined, t200915, uint32_t(5)); }), TX(1477), Value(0.06)}; invoke(t200913, NM(196), SITE(132850), t200914, uint32_t(3)); }); });
(void)({ const Value t200916[] = {P15_90119, ({ const Value t200917[] = {G.BOXC_3957}; call(G.shell2_3905, undefined, t200917, uint32_t(1)); }), Value(function(w15088, "", 0, {P15_90119}, 2))}; call(G.inside10_3907, undefined, t200916, uint32_t(3)); });
Value c2_90120 = ({ const Value t200918[] = {listed({Value((-98.0)), Value(66.0), Value(5.0)}), listed({Value(98.0), Value(66.0), Value(5.0)}), listed({Value(101.0), Value(100.0), Value(8.0)}), listed({Value(100.0), Value(168.0), Value(8.0)}), listed({Value(93.0), Value(240.0), Value(10.0)}), listed({Value(84.0), Value(249.0), Value(8.0)}), listed({Value((-84.0)), Value(249.0), Value(8.0)}), listed({Value((-93.0)), Value(240.0), Value(10.0)}), listed({Value((-100.0)), Value(168.0), Value(8.0)}), listed({Value((-101.0)), Value(100.0), Value(8.0)})}; call(G.pp_3899, undefined, t200918, uint32_t(10)); });
(void)({ const Value t200919 = P15_90119; ({ const Value t200920[] = {c2_90120}; invoke(t200919, NM(196), SITE(132851), t200920, uint32_t(1)); }); });
(void)({ const Value t200921 = P15_90119; ({ const Value t200922[] = {c2_90120, Value(66.0), Value(249.0), listed({listed({Value(0.0), G.SH_3908, Value(0.55)}), listed({Value(0.3), G.SH_3908, Value(0.0)}), listed({Value(0.8), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.35)})})}; invoke(t200921, NM(251), SITE(132852), t200922, uint32_t(4)); }); });
(void)({ const Value t200923 = P15_90119; ({ const Value t200924[] = {c2_90120, Value(0.6), TX(2550), Value(0.6)}; invoke(t200923, NM(198), SITE(132853), t200924, uint32_t(4)); }); });
(void)({ const Value t200925[] = {P15_90119, ({ const Value t200926[] = {Value((-30.0)), Value(272.0), Value(30.0), Value(292.0), Value(5.0)}; call(G.bx_3900, undefined, t200926, uint32_t(5)); }), Value(272.0), Value(292.0), Value(2.0)}; call(G.one6_3943, undefined, t200925, uint32_t(5)); });
(void)({ Value t200927 = listed({Value(166.0), Value(90.0), Value(232.0), Value(84.0), Value(7.0), Value((-1.0)), Value(1.4)}); f4855(P15_90119, t200927, TX(12), made(SHAPE(2102), {Value(202.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t200928 = P15_90119; ({ const Value t200929[] = {({ const Value t200930[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_3902, undefined, t200930, uint32_t(5)); }), Value(130.0), Value(162.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(0.5), TX(1409), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t200928, NM(251), SITE(132854), t200929, uint32_t(4)); }); });
(void)({ const Value t200931 = P15_90119; ({ const Value t200932[] = {({ const Value t200933[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_3902, undefined, t200933, uint32_t(5)); }), Value(0.5), TX(2550), Value(0.6)}; invoke(t200931, NM(198), SITE(132855), t200932, uint32_t(4)); }); });
Value d_90121 = ({ const Value t200934[] = {Value((-54.0)), Value(98.0), Value(54.0), Value(124.0), Value(4.0)}; call(G.bx_3900, undefined, t200934, uint32_t(5)); });
(void)({ const Value t200935[] = {P15_90119, d_90121, Value(98.0), Value(124.0)}; call(G.hole2_3925, undefined, t200935, uint32_t(4)); });
(void)({ const Value t200936[] = {P15_90119, Value(100.0), Value(122.0), Value(4.0), Value(51.0), Value(51.0), TX(2577), Value(0.8), Value(1.8)}; call(G.slats_3924, undefined, t200936, uint32_t(9)); });
(void)({ Value t200938 = ({ const Value t200937[] = {Value(62.0), Value(100.0), Value(88.0), Value(122.0), Value(4.0)}; call(G.bx_3900, undefined, t200937, uint32_t(5)); }); f4835(P15_90119, t200938, Value(100.0), Value(122.0), Value(74.0), Value(111.0), 7.6, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t200939 = P15_90119; ({ const Value t200940[] = {TX(1905), ({ const Value t200941[] = {Value(89.6), Value(100.0), Value(98.0), Value(122.0), Value(2.0)}; call(G.bx_3900, undefined, t200941, uint32_t(5)); })}; invoke(t200939, NM(272), SITE(132856), t200940, uint32_t(2)); }); });
(void)({ const Value t200942[] = {P15_90119, Value(66.0), Value(92.0), TX(2555), Value(104.0), Value(100.0), Value(0.0)}; call(G.bump2_7049, undefined, t200942, uint32_t(7)); });
(void)({ const Value t200943 = P15_90119; ({ const Value t200944[] = {TX(9028), Value(3.6), TX(2555), Value(1.0)}; invoke(t200943, NM(198), SITE(132857), t200944, uint32_t(4)); }); });
for (Walk t200945(listed({Value(24.0)})); t200945.next();) { Value x_90122 = t200945.now();
(void)({ const Value t200946 = P15_90119; ({ const Value t200947[] = {glue({TX(1694), x_90122, TX(9029), x_90122, TX(9030)}), Value(2.4), TX(2555), Value(1.0)}; invoke(t200946, NM(1847), SITE(132858), t200947, uint32_t(4)); }); });
}
(void)({ const Value t200948[] = {P15_90119, Value(78.0), TX(2572)}; call(G.plate5_7050, undefined, t200948, uint32_t(3)); });
(void)({ const Value t200949 = P15_90119; ({ const Value t200950[] = {({ const Value t200951[] = {Value(70.0), Value(74.0), Value(86.0), Value(84.0), Value(2.0)}; call(G.bx_3900, undefined, t200951, uint32_t(5)); }), TX(1648), Value(0.7)}; invoke(t200949, NM(121), SITE(132859), t200950, uint32_t(3)); }); });
return undefined;
}
// lid 119813
Value w15119(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90189 = c[0]; 
(void)({ const Value t201407 = P15_90189; ({ const Value t201408[] = {({ const Value t201409[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3900, undefined, t201409, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t201407, NM(196), SITE(132988), t201408, uint32_t(3)); }); });
(void)({ const Value t201410 = P15_90189; ({ const Value t201411[] = {({ const Value t201412[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3900, undefined, t201412, uint32_t(4)); }), TX(2607), Value(0.6)}; invoke(t201410, NM(196), SITE(132989), t201411, uint32_t(3)); }); });
return undefined;
}
// nose 120057
Value w15146(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90228 = c[0]; 
(void)f4835(P15_90228, TX(9068), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t201720 = P15_90228; ({ const Value t201721[] = {TX(1905), TX(9069)}; invoke(t201720, NM(272), SITE(133073), t201721, uint32_t(2)); }); });
(void)({ const Value t201722[] = {P15_90228, ({ const Value t201723[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan2_3902, undefined, t201723, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole2_3925, undefined, t201722, uint32_t(4)); });
(void)({ const Value t201724[] = {P15_90228, ({ const Value t201725[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan2_3902, undefined, t201725, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3925, undefined, t201724, uint32_t(4)); });
(void)({ const Value t201726[] = {P15_90228, Value(51.0)}; call(G.keip_3971, undefined, t201726, uint32_t(2)); });
(void)({ const Value t201727 = P15_90228; ({ const Value t201728[] = {({ const Value t201729[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov_3901, undefined, t201729, uint32_t(4)); }), TX(1477)}; invoke(t201727, NM(121), SITE(133074), t201728, uint32_t(2)); }); });
(void)f4847(P15_90228, 57.0, 37.0, 2.8);
return undefined;
}
// trailer 120291
Value w15161(const Call& c) { Globals& G = *now_; (void)c;     Value q2_90262 = c[0]; 
return f4849(({ Obj* t201899 = object(8); t201899->put(NM(158), Value(0.2)); t201899->put(NM(463), G.BOX5_3922); t201899->put(NM(147), G.ART2_3980); t201899->put(NM(685), Value(260.0)); t201899->put(NM(439), Value(80.0)); t201899->put(NM(900), Value(26.0)); t201899->put(NM(561), Value(function(w15162, "nose", 1, {q2_90262}, 0))); copyInto(t201899, q2_90262); Value{t201899}; }));
}
// first 120772
Value w15195(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90335 = c[0]; Value back5_90336 = c[1]; 
if (truthy(back5_90336)) {
{
Value c2_90337 = ({ const Value t202264[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx_3900, undefined, t202264, uint32_t(5)); });
(void)({ const Value t202265 = P15_90335; ({ const Value t202266[] = {c2_90337, TX(2607)}; invoke(t202265, NM(196), SITE(133226), t202266, uint32_t(2)); }); });
(void)({ const Value t202267 = P15_90335; ({ const Value t202268[] = {c2_90337, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t202267, NM(251), SITE(133227), t202268, uint32_t(4)); }); });
(void)({ const Value t202269[] = {P15_90335, ({ const Value t202270[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx_3900, undefined, t202270, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one6_3943, undefined, t202269, uint32_t(5)); });
Value b_90338 = ({ const Value t202271[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx_3900, undefined, t202271, uint32_t(5)); });
(void)({ const Value t202272 = P15_90335; ({ const Value t202273[] = {b_90338, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t202272, NM(196), SITE(133228), t202273, uint32_t(2)); }); });
(void)({ const Value t202274 = P15_90335; ({ const Value t202275[] = {b_90338, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t202274, NM(251), SITE(133229), t202275, uint32_t(4)); }); });
}
}
for (Walk t202276(listed({Value(60.0)})); t202276.next();) { Value x_90339 = t202276.now();
{
(void)({ const Value t202277 = P15_90335; ({ const Value t202278[] = {({ const Value t202279[] = {Value((num(x_90339) - 7.0)), Value(296.0), add(x_90339, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx_3900, undefined, t202279, uint32_t(5)); }), TX(2555)}; invoke(t202277, NM(121), SITE(133230), t202278, uint32_t(2)); }); });
(void)({ const Value t202280 = P15_90335; ({ const Value t202281[] = {({ const Value t202282[] = {Value((num(x_90339) - 6.0)), Value(301.0), add(x_90339, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3900, undefined, t202282, uint32_t(5)); }), TX(1479)}; invoke(t202280, NM(121), SITE(133231), t202281, uint32_t(2)); }); });
(void)({ const Value t202283 = P15_90335; ({ const Value t202284[] = {({ const Value t202285[] = {Value((num(x_90339) - 6.0)), Value(301.0), add(x_90339, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3900, undefined, t202285, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t202283, NM(1848), SITE(133232), t202284, uint32_t(4)); }); });
}
}
if (!truthy(back5_90336)) {
(void)({ const Value t202286 = P15_90335; ({ const Value t202287[] = {({ const Value t202288[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx_3900, undefined, t202288, uint32_t(4)); }), TX(1499)}; invoke(t202286, NM(196), SITE(133233), t202287, uint32_t(2)); }); });
}
return undefined;
}
// slim2 121333
Value w15243(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90461 = c[0]; Value x_90462 = c[1]; Value y_90463 = c[2]; Value t202884 = c[3]; if (t202884.undef()) t202884 = Value(34.0); Value r_90464 = t202884; Value t202885 = c[4]; if (t202885.undef()) t202885 = TX(2596); Value col_90465 = t202885; 
(void)({ const Value t202886 = P15_90461; ({ const Value t202887[] = {({ const Value t202888[] = {Value((num(x_90462) - 2.2)), y_90463, add(x_90462, Value(2.2)), add(y_90463, Value((2.0 * num(r_90464)))), Value(2.0)}; call(G.bx_3900, undefined, t202888, uint32_t(5)); }), col_90465}; invoke(t202886, NM(196), SITE(133423), t202887, uint32_t(2)); }); });
return undefined;
}
// first 122128
Value w15290(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90619 = c[0]; Value back5_90620 = c[1]; 
Value r_90621 = ({ const Value t203971[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan2_3902, undefined, t203971, uint32_t(7)); });
if (truthy(back5_90620)) {
{
(void)({ const Value t203972 = P15_90619; ({ const Value t203973[] = {({ const Value t203974[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3899, undefined, t203974, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t203972, NM(196), SITE(133796), t203973, uint32_t(2)); }); });
(void)({ const Value t203975 = P15_90619; ({ const Value t203976[] = {({ const Value t203977[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan2_3902, undefined, t203977, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t203975, NM(196), SITE(133797), t203976, uint32_t(3)); }); });
(void)({ const Value t203978[] = {P15_90619, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd2_4013, undefined, t203978, uint32_t(3)); });
(void)({ const Value t203979 = P15_90619; ({ const Value t203980[] = {({ const Value t203981[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx_3900, undefined, t203981, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t203979, NM(121), SITE(133798), t203980, uint32_t(2)); }); });
(void)({ const Value t203982[] = {P15_90619, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd2_4013, undefined, t203982, uint32_t(3)); });
(void)({ const Value t203983[] = {P15_90619, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd2_4013, undefined, t203983, uint32_t(3)); });
for (Walk t203984(listed({Value(142.0), Value(168.0)})); t203984.next();) { Value y_90622 = t203984.now();
(void)({ const Value t203985 = P15_90619; ({ const Value t203986[] = {glue({TX(9219), y_90622, TX(9220), y_90622}), Value(2.0), TX(2594), Value(0.9)}; invoke(t203985, NM(1847), SITE(133799), t203986, uint32_t(4)); }); });
}
}
}
(void)({ const Value t203987 = P15_90619; ({ const Value t203988[] = {({ const Value t203989[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx_3900, undefined, t203989, uint32_t(5)); }), TX(1499)}; invoke(t203987, NM(121), SITE(133800), t203988, uint32_t(2)); }); });
(void)({ const Value t203990 = P15_90619; ({ const Value t203991[] = {TX(9221), Value(1.0), TX(1477), Value(0.4)}; invoke(t203990, NM(1847), SITE(133801), t203991, uint32_t(4)); }); });
(void)({ const Value t203992 = P15_90619; ({ const Value t203993[] = {r_90621, TX(1499)}; invoke(t203992, NM(196), SITE(133802), t203993, uint32_t(2)); }); });
(void)({ const Value t203994 = P15_90619; ({ const Value t203995[] = {r_90621, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_3908, Value(0.4)}), listed({Value(0.5), G.SH_3908, Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.26)})})}; invoke(t203994, NM(251), SITE(133803), t203995, uint32_t(4)); }); });
(void)({ const Value t203996 = P15_90619; ({ const Value t203997[] = {r_90621, Value(0.6), TX(2550), Value(0.7)}; invoke(t203996, NM(198), SITE(133804), t203997, uint32_t(4)); }); });
(void)({ const Value t203998 = P15_90619; ({ const Value t203999[] = {({ const Value t204000[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx_3900, undefined, t204000, uint32_t(5)); }), TX(2607)}; invoke(t203998, NM(196), SITE(133805), t203999, uint32_t(2)); }); });
{ double x_90623 = 10.0;
for (; (x_90623 < 80.0); (void)(x_90623 = (x_90623 + 14.0))) {
(void)({ const Value t204002 = P15_90619; ({ const Value t204003[] = {({ const Value t204004[] = {Value(x_90623), Value(209.0), Value(2.4)}; call(G.ov_3901, undefined, t204004, uint32_t(3)); }), ((Jmod(x_90623, 28.0) == 10.0) ? TX(1479) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t204002, NM(121), SITE(133806), t204003, uint32_t(2)); }); });
} }
return undefined;
}
// mooncar 122199
Value w15294(const Call& c) { (void)c;     Value q2_90638 = c[0]; 
return f4849(({ Obj* t204089 = object(4); t204089->put(NM(158), Value(0.7)); t204089->put(NM(685), Value(100.0)); copyInto(t204089, q2_90638); t204089->put(NM(1639), ({ Obj* t204090 = object(2); t204090->put(NM(1064), listed({TX(8061), TX(9228)})); copyInto(t204090, ({ const Value t204091 = get(q2_90638, NM(1639), SITE(133834)); truthy(t204091) ? t204091 : Value(object()); })); Value{t204090}; })); Value{t204089}; }));
}
// back 122790
Value w15348(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90745 = c[0]; 
Value d_90746 = ({ const Value t204674[] = {Value((-19.0)), Value(32.0), Value(19.0), Value(57.0), Value(4.0)}; call(G.bx_3900, undefined, t204674, uint32_t(5)); });
(void)({ const Value t204675 = P15_90745; ({ const Value t204676[] = {d_90746, Value(0.7), TX(2550), Value(0.8)}; invoke(t204675, NM(198), SITE(134009), t204676, uint32_t(4)); }); });
(void)({ const Value t204677 = P15_90745; ({ const Value t204678[] = {({ const Value t204679[] = {Value((-6.0)), Value(51.0), Value(6.0), Value(54.0), Value(1.0)}; call(G.bx_3900, undefined, t204679, uint32_t(5)); }), TX(2555)}; invoke(t204677, NM(196), SITE(134010), t204678, uint32_t(2)); }); });
(void)({ const Value t204680[] = {P15_90745, TX(46), ({ const Value t204681[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3900, undefined, t204681, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204680, uint32_t(3)); });
(void)({ const Value t204682[] = {P15_90745, TX(1905), ({ const Value t204683[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3900, undefined, t204683, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204682, uint32_t(3)); });
return undefined;
}
// front 123174
Value w15389(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90842 = c[0]; 
Value B13_90843 = ({ const Value t205117[] = {G.S02_4036, TX(9303)}; call(G.hull4_4031, undefined, t205117, uint32_t(2)); });
(void)({ const Value t205118 = P15_90842; ({ const Value t205119[] = {Value(80.9), Value(36.0), Value(24.5)}; invoke(t205118, NM(568), SITE(134149), t205119, uint32_t(3)); }); });
(void)({ const Value t205120 = P15_90842; ({ const Value t205121[] = {({ const Value t205122[] = {TX(9304)}; call(G.m_4030, undefined, t205122, uint32_t(1)); }), TX(1477)}; invoke(t205120, NM(196), SITE(134150), t205121, uint32_t(2)); }); });
(void)({ const Value t205123 = P15_90842; ({ const Value t205124[] = {B13_90843}; invoke(t205123, NM(196), SITE(134151), t205124, uint32_t(1)); }); });
(void)({ const Value t205125[] = {P15_90842, B13_90843, Value(191.6), Value(137.6), Value(16.0), Value(60.0)}; call(G.round10_4034, undefined, t205125, uint32_t(6)); });
(void)({ const Value t205126 = P15_90842; ({ const Value t205127[] = {({ const Value t205128[] = {TX(9305)}; call(G.m_4030, undefined, t205128, uint32_t(1)); }), TX(1477)}; invoke(t205126, NM(196), SITE(134152), t205127, uint32_t(2)); }); });
(void)({ const Value t205129 = P15_90842; ({ const Value t205130[] = {({ const Value t205131[] = {TX(9306)}; call(G.m_4030, undefined, t205131, uint32_t(1)); }), Value(98.0), Value(130.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t205129, NM(251), SITE(134153), t205130, uint32_t(4)); }); });
(void)({ const Value t205132 = P15_90842; ({ const Value t205133[] = {({ const Value t205134[] = {TX(9307)}; call(G.s_4029, undefined, t205134, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t205132, NM(1847), SITE(134154), t205133, uint32_t(4)); }); });
(void)({ const Value t205135 = P15_90842; ({ const Value t205136[] = {({ const Value t205137[] = {Value(0.0), Value(123.4), Value(21.0), Value(5.6), Value(1.6)}; call(G.box5_4033, undefined, t205137, uint32_t(5)); }), TX(1477), Value(0.55)}; invoke(t205135, NM(196), SITE(134155), t205136, uint32_t(3)); }); });
(void)({ const Value t205138 = P15_90842; ({ const Value t205139[] = {({ const Value t205140[] = {TX(9308)}; call(G.s_4029, undefined, t205140, uint32_t(1)); }), Value(82.0), Value(98.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.22)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t205138, NM(1848), SITE(134156), t205139, uint32_t(4)); }); });
(void)({ const Value t205141 = P15_90842; ({ const Value t205142[] = {({ const Value t205143[] = {TX(9309)}; call(G.s_4029, undefined, t205143, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.35)}; invoke(t205141, NM(1847), SITE(134157), t205142, uint32_t(4)); }); });
Value K_90844 = ({ const Value t205144[] = {TX(9310)}; call(G.m_4030, undefined, t205144, uint32_t(1)); });
(void)({ const Value t205145 = P15_90842; ({ const Value t205146[] = {K_90844, Value(78.0), Value(98.0), listed({listed({Value(0.0), TX(1470), Value(0.35)}), listed({Value(0.25), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.42)})})}; invoke(t205145, NM(251), SITE(134158), t205146, uint32_t(4)); }); });
(void)({ const Value t205147 = P15_90842; ({ const Value t205148[] = {({ const Value t205149[] = {TX(9311)}; call(G.s_4029, undefined, t205149, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t205147, NM(1847), SITE(134159), t205148, uint32_t(4)); }); });
Value T5_90845 = ({ const Value t205150[] = {TX(9312)}; call(G.m_4030, undefined, t205150, uint32_t(1)); });
(void)({ const Value t205151 = P15_90842; ({ const Value t205152[] = {T5_90845}; invoke(t205151, NM(196), SITE(134160), t205152, uint32_t(1)); }); });
(void)({ const Value t205153 = P15_90842; ({ const Value t205154[] = {T5_90845, Value(87.4), Value(102.6), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.3), TX(1409), Value(0.16)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t205153, NM(251), SITE(134161), t205154, uint32_t(4)); }); });
(void)({ const Value t205155 = P15_90842; ({ const Value t205156[] = {({ const Value t205157[] = {TX(9313)}; call(G.s_4029, undefined, t205157, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.42)}; invoke(t205155, NM(1847), SITE(134162), t205156, uint32_t(4)); }); });
(void)({ const Value t205158 = P15_90842; ({ const Value t205159[] = {({ const Value t205160[] = {TX(9314)}; call(G.m_4030, undefined, t205160, uint32_t(1)); }), TX(1477)}; invoke(t205158, NM(196), SITE(134163), t205159, uint32_t(2)); }); });
(void)({ const Value t205161 = P15_90842; ({ const Value t205162[] = {({ const Value t205163[] = {TX(9315)}; call(G.m_4030, undefined, t205163, uint32_t(1)); }), TX(1409), Value(0.5)}; invoke(t205161, NM(196), SITE(134164), t205162, uint32_t(3)); }); });
Value G17_90846 = ({ const Value t205164[] = {TX(9316)}; call(G.m_4030, undefined, t205164, uint32_t(1)); });
(void)({ const Value t205165 = P15_90842; ({ const Value t205166[] = {G17_90846, TX(1477)}; invoke(t205165, NM(196), SITE(134165), t205166, uint32_t(2)); }); });
(void)({ const Value t205167 = P15_90842; ({ const Value t205168[] = {G17_90846, Value(0.5), TX(2550), Value(0.8)}; invoke(t205167, NM(198), SITE(134166), t205168, uint32_t(4)); }); });
(void)({ const Value t205169 = P15_90842; ({ const Value t205170[] = {({ const Value t205171[] = {TX(9317)}; call(G.m_4030, undefined, t205171, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t205169, NM(196), SITE(134167), t205170, uint32_t(2)); }); });
for (Walk t205172(listed({Value(12.2), Value(24.4), Value(36.6)})); t205172.next();) { Value x_90848 = t205172.now();
(void)({ const Value t205173 = P15_90842; ({ const Value t205174[] = {({ const Value t205175[] = {glue({Value((num(x_90848) - 0.7)), TX(1), Value((60.2 + (num(x_90848) * 0.03))), TX(9318), add(x_90848, Value(0.7)), TX(1), Value((60.2 + (num(x_90848) * 0.03))), TX(9318), add(x_90848, Value(0.7)), TX(1), Value((75.0 + (num(x_90848) * 0.03))), TX(9318), Value((num(x_90848) - 0.7)), TX(1), Value((75.0 + (num(x_90848) * 0.03))), TX(9319)})}; call(G.s_4029, undefined, t205175, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t205173, NM(121), SITE(134168), t205174, uint32_t(2)); }); });
}
(void)({ const Value t205176 = P15_90842; ({ const Value t205177[] = {TX(9320), Value(1.4), listed({Value(52.0), Value(56.0), Value(60.0)}), Value(1.0)}; invoke(t205176, NM(198), SITE(134169), t205177, uint32_t(4)); }); });
(void)({ const Value t205178 = P15_90842; ({ const Value t205179[] = {({ const Value t205180[] = {TX(9321)}; call(G.s_4029, undefined, t205180, uint32_t(1)); }), Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t205178, NM(198), SITE(134170), t205179, uint32_t(4)); }); });
for (Walk t205181(listed({Value(6.0), Value(18.0), Value(30.0), Value(42.0)})); t205181.next();) { Value x_90849 = t205181.now();
for (Walk t205182(listed({Value(63.0), Value(65.6), Value(71.6), Value(74.0)})); t205182.next();) { Value y_90850 = t205182.now();
(void)({ const Value t205183 = P15_90842; ({ const Value t205184[] = {glue({TX(1694), Value((num(x_90849) - 4.0)), TX(1), add(y_90850, Value((num(x_90849) * 0.03))), TX(2547), add(x_90849, Value(4.0)), TX(1), add(y_90850, Value((num(x_90849) * 0.03)))}), Value(0.3), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t205183, NM(1847), SITE(134171), t205184, uint32_t(4)); }); });
}
}
(void)({ const Value t205185 = P15_90842; ({ const Value t205186[] = {TX(1905), TX(9322), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t205185, NM(272), SITE(134172), t205186, uint32_t(3)); }); });
(void)({ const Value t205187 = P15_90842; ({ const Value t205188[] = {TX(1905), TX(9323), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t205187, NM(272), SITE(134173), t205188, uint32_t(3)); }); });
{ double x_90851 = 49.2;
for (; (x_90851 < 56.0); (void)(x_90851 = (x_90851 + 1.4))) {
(void)({ const Value t205190 = P15_90842; ({ const Value t205191[] = {glue({TX(1694), Value(x_90851), TX(9324), Value(x_90851), TX(9325), Value(x_90851), TX(9326), Value(x_90851), TX(9327)}), Value(0.25), listed({Value(70.0), Value(52.0), Value(40.0)}), Value(0.7)}; invoke(t205190, NM(1847), SITE(134174), t205191, uint32_t(4)); }); });
} }
(void)({ const Value t205192 = P15_90842; ({ const Value t205193[] = {({ const Value t205194[] = {TX(9328)}; call(G.s_4029, undefined, t205194, uint32_t(1)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t205192, NM(121), SITE(134175), t205193, uint32_t(2)); }); });
(void)({ const Value t205195 = P15_90842; ({ const Value t205196[] = {({ const Value t205197[] = {Value(67.4), Value(70.9), Value(8.0), Value(5.9)}; call(G.ring4_4032, undefined, t205197, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(55.0)})}; invoke(t205195, NM(121), SITE(134176), t205196, uint32_t(2)); }); });
(void)({ const Value t205198 = P15_90842; ({ const Value t205199[] = {TX(202), ({ const Value t205200[] = {Value(67.4), Value(70.8), Value(4.3)}; call(G.ring4_4032, undefined, t205200, uint32_t(3)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t205198, NM(272), SITE(134177), t205199, uint32_t(3)); }); });
(void)({ const Value t205201 = P15_90842; ({ const Value t205202[] = {({ const Value t205203[] = {Value(67.4), Value(70.8), Value(2.2)}; call(G.ring4_4032, undefined, t205203, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.9)}; invoke(t205201, NM(1847), SITE(134178), t205202, uint32_t(4)); }); });
(void)({ const Value t205204 = P15_90842; ({ const Value t205205[] = {TX(8928), TX(9329)}; invoke(t205204, NM(272), SITE(134179), t205205, uint32_t(2)); }); });
(void)({ const Value t205206 = P15_90842; ({ const Value t205207[] = {({ const Value t205208[] = {TX(9330)}; call(G.s_4029, undefined, t205208, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t205206, NM(1847), SITE(134180), t205207, uint32_t(4)); }); });
(void)({ const Value t205209 = P15_90842; ({ const Value t205210[] = {({ const Value t205211[] = {TX(9331)}; call(G.s_4029, undefined, t205211, uint32_t(1)); }), Value(52.0), Value(59.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.0)})})}; invoke(t205209, NM(1848), SITE(134181), t205210, uint32_t(4)); }); });
(void)({ const Value t205212 = P15_90842; ({ const Value t205213[] = {({ const Value t205214[] = {TX(9332)}; call(G.s_4029, undefined, t205214, uint32_t(1)); }), Value(60.0), Value(65.0), listed({listed({Value(0.0), listed({Value(170.0), Value(92.0), Value(28.0)})}), listed({Value(1.0), TX(1479)})})}; invoke(t205212, NM(1848), SITE(134182), t205213, uint32_t(4)); }); });
(void)({ const Value t205215 = P15_90842; ({ const Value t205216[] = {TX(1905), ({ const Value t205217[] = {TX(9333)}; call(G.s_4029, undefined, t205217, uint32_t(1)); }), listed({Value(190.0), Value(106.0), Value(32.0)})}; invoke(t205215, NM(272), SITE(134183), t205216, uint32_t(3)); }); });
(void)({ const Value t205218 = P15_90842; ({ const Value t205219[] = {({ const Value t205220[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring4_4032, undefined, t205220, uint32_t(4)); }), TX(1477)}; invoke(t205218, NM(121), SITE(134184), t205219, uint32_t(2)); }); });
(void)({ const Value t205221 = P15_90842; ({ const Value t205222[] = {({ const Value t205223[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring4_4032, undefined, t205223, uint32_t(4)); }), Value(0.4), TX(2550), Value(0.8)}; invoke(t205221, NM(1847), SITE(134185), t205222, uint32_t(4)); }); });
(void)({ const Value t205224 = P15_90842; ({ const Value t205225[] = {TX(202), ({ const Value t205226[] = {Value(75.0), Value(41.4), Value(5.0)}; call(G.ring4_4032, undefined, t205226, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t205224, NM(272), SITE(134186), t205225, uint32_t(3)); }); });
(void)({ const Value t205227 = P15_90842; ({ const Value t205228[] = {({ const Value t205229[] = {Value(75.0), Value(41.4), Value(2.2)}; call(G.ring4_4032, undefined, t205229, uint32_t(3)); }), Value(0.3), listed({Value(80.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t205227, NM(1847), SITE(134187), t205228, uint32_t(4)); }); });
(void)({ const Value t205230 = P15_90842; ({ const Value t205231[] = {TX(9334), Value(0.25), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.5)}; invoke(t205230, NM(1847), SITE(134188), t205231, uint32_t(4)); }); });
Value L3_90847 = ({ const Value t205232[] = {TX(9335)}; call(G.m_4030, undefined, t205232, uint32_t(1)); });
(void)({ const Value t205233 = P15_90842; ({ const Value t205234[] = {L3_90847, TX(1477)}; invoke(t205233, NM(196), SITE(134189), t205234, uint32_t(2)); }); });
(void)({ const Value t205235 = P15_90842; ({ const Value t205236[] = {L3_90847, Value(0.5), TX(2550), Value(0.8)}; invoke(t205235, NM(198), SITE(134190), t205236, uint32_t(4)); }); });
for (Walk t205237(listed({Value(31.8), Value(35.4), Value(39.0)})); t205237.next();) { Value y_90852 = t205237.now();
(void)({ const Value t205238 = P15_90842; ({ const Value t205239[] = {({ const Value t205240[] = {glue({Value(((-55.0) + ((num(y_90852) - 31.0) * 0.3))), TX(1), add(y_90852, Value(1.0)), TX(2602), y_90852, TX(220), Value((55.0 - ((num(y_90852) - 31.0) * 0.3))), TX(1), add(y_90852, Value(1.0))})}; call(G.s_4029, undefined, t205240, uint32_t(1)); }), Value(0.55), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t205238, NM(198), SITE(134191), t205239, uint32_t(4)); }); });
}
{ double x_90853 = 0.0;
for (; (x_90853 < 55.0); (void)(x_90853 = (x_90853 + 9.3))) {
(void)({ const Value t205242 = P15_90842; ({ const Value t205243[] = {glue({TX(1694), Value(x_90853), TX(9336), Value(x_90853), TX(9337)}), Value(0.5), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(0.9)}; invoke(t205242, NM(1847), SITE(134192), t205243, uint32_t(4)); }); });
} }
(void)({ const Value t205244 = P15_90842; ({ const Value t205245[] = {({ const Value t205246[] = {TX(9338)}; call(G.m_4030, undefined, t205246, uint32_t(1)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.7), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.18)})})}; invoke(t205244, NM(251), SITE(134193), t205245, uint32_t(4)); }); });
(void)({ const Value t205247 = P15_90842; ({ const Value t205248[] = {({ const Value t205249[] = {TX(9339)}; call(G.s_4029, undefined, t205249, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.55)}; invoke(t205247, NM(198), SITE(134194), t205248, uint32_t(4)); }); });
(void)({ const Value t205250 = P15_90842; ({ const Value t205251[] = {({ const Value t205252[] = {TX(9340)}; call(G.m_4030, undefined, t205252, uint32_t(1)); }), TX(2555)}; invoke(t205250, NM(196), SITE(134195), t205251, uint32_t(2)); }); });
return undefined;
}
// dash 125132
Value w15446(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91316 = c[0]; 
Value HIDE2_91317 = listed({Value(168.0), Value(108.0), Value(66.0)});
Value T5_91319 = ({ const Value t209176[] = {TX(10133)}; call(G.s_4029, undefined, t209176, uint32_t(1)); });
(void)({ const Value t209177 = P15_91316; ({ const Value t209178[] = {T5_91319, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t209177, NM(196), SITE(135561), t209178, uint32_t(2)); }); });
(void)({ const Value t209179 = P15_91316; ({ const Value t209180[] = {T5_91319, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(0.5), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.95)})})}; invoke(t209179, NM(251), SITE(135562), t209180, uint32_t(4)); }); });
Value Q4_91320 = ({ const Value t209181[] = {TX(10134)}; call(G.s_4029, undefined, t209181, uint32_t(1)); });
(void)({ const Value t209182 = P15_91316; ({ const Value t209183[] = {Q4_91320, HIDE2_91317}; invoke(t209182, NM(196), SITE(135563), t209183, uint32_t(2)); }); });
(void)({ const Value t209184 = P15_91316; ({ const Value t209185[] = {Q4_91320, Value((-62.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1477), Value(0.72)}), listed({Value(0.55), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t209184, NM(251), SITE(135564), t209185, uint32_t(4)); }); });
(void)({ const Value t209186 = P15_91316; ({ const Value t209187[] = {({ const Value t209188[] = {TX(10135)}; call(G.s_4029, undefined, t209188, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.6)}; invoke(t209186, NM(198), SITE(135565), t209187, uint32_t(4)); }); });
Value Z6_91321 = ({ const Value t209189[] = {TX(10136)}; call(G.s_4029, undefined, t209189, uint32_t(1)); });
(void)({ const Value t209190 = P15_91316; ({ const Value t209191[] = {Z6_91321, HIDE2_91317}; invoke(t209190, NM(196), SITE(135566), t209191, uint32_t(2)); }); });
(void)({ const Value t209192 = P15_91316; ({ const Value t209193[] = {Z6_91321, Value((-62.0)), Value((-41.0)), listed({listed({Value(0.0), TX(1477), Value(0.72)}), listed({Value(0.6), TX(1477), Value(0.28)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t209192, NM(251), SITE(135567), t209193, uint32_t(4)); }); });
Value Y_91322 = ({ const Value t209194[] = {TX(10137)}; call(G.s_4029, undefined, t209194, uint32_t(1)); });
(void)({ const Value t209195 = P15_91316; ({ const Value t209196[] = {Y_91322, TX(2594)}; invoke(t209195, NM(196), SITE(135568), t209196, uint32_t(2)); }); });
(void)({ const Value t209197 = P15_91316; ({ const Value t209198[] = {Y_91322, Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t209197, NM(251), SITE(135569), t209198, uint32_t(4)); }); });
(void)({ const Value t209199 = P15_91316; ({ const Value t209200[] = {({ const Value t209201[] = {TX(10138)}; call(G.s_4029, undefined, t209201, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t209199, NM(196), SITE(135570), t209200, uint32_t(2)); }); });
(void)({ const Value t209202 = P15_91316; ({ const Value t209203[] = {({ const Value t209204[] = {TX(10139)}; call(G.s_4029, undefined, t209204, uint32_t(1)); }), HIDE2_91317, Value(0.85)}; invoke(t209202, NM(196), SITE(135571), t209203, uint32_t(3)); }); });
(void)({ const Value t209205 = P15_91316; ({ const Value t209206[] = {({ const Value t209207[] = {TX(10140)}; call(G.s_4029, undefined, t209207, uint32_t(1)); }), TX(1477)}; invoke(t209205, NM(196), SITE(135572), t209206, uint32_t(2)); }); });
{ double q2_91330 = 0.0;
for (; (q2_91330 < 14.0); (q2_91330 = (q2_91330 + 1.0))) {
{ double k_91331 = 0.0;
for (; (k_91331 < 4.0); (k_91331 = (k_91331 + 1.0))) {
{
double x_91332 = (57.2 + (q2_91330 * 1.9)); double y_91333 = ({ double t209211 = ({ double t209210 = ((-25.2) - (k_91331 * 1.9)); (t209210 - (Jmod(q2_91330, 2.0) * 0.95)); }); (t209211 + (q2_91330 * 0.05)); });
if (((y_91333 > (-30.8)) && (x_91332 < 69.6))) {
(void)({ const Value t209212 = P15_91316; ({ const Value t209213[] = {({ const Value t209214[] = {Value(x_91332), Value(y_91333), Value(0.85)}; call(G.ring4_4032, undefined, t209214, uint32_t(3)); }), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t209212, NM(198), SITE(135573), t209213, uint32_t(4)); }); });
}
}
} }
} }
(void)({ const Value t209215 = P15_91316; ({ const Value t209216[] = {({ const Value t209217[] = {TX(10141)}; call(G.s_4029, undefined, t209217, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t209215, NM(196), SITE(135574), t209216, uint32_t(2)); }); });
(void)f15447(47.6, (-29.6), 6.6, P15_91316);
(void)f15447(75.6, (-27.6), 5.0, P15_91316);
(void)f15447((-43.0), (-31.6), 6.4, P15_91316);
for (Walk t209218(listed({listed({Value(43.0), Value((-45.4)), Value(21.0)}), listed({Value((-43.0)), Value((-45.6)), Value(19.0)})})); t209218.next();) { const Value t209219 = listOf(t209218.now()); Value x_91334 = element(t209219, 0.0); Value y_91335 = element(t209219, 1.0); Value w_91336 = element(t209219, 2.0);
{
(void)({ const Value t209220 = P15_91316; ({ const Value t209221[] = {({ const Value t209222[] = {x_91334, y_91335, w_91336, Value(6.2), Value(2.4)}; call(G.box5_4033, undefined, t209222, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t209220, NM(196), SITE(135575), t209221, uint32_t(2)); }); });
(void)({ const Value t209223 = P15_91316; ({ const Value t209224[] = {({ const Value t209225[] = {x_91334, y_91335, w_91336, Value(6.2), Value(2.4)}; call(G.box5_4033, undefined, t209225, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t209223, NM(198), SITE(135576), t209224, uint32_t(4)); }); });
(void)({ const Value t209226 = P15_91316; ({ const Value t209227[] = {({ const Value t209228[] = {x_91334, y_91335, Value((num(w_91336) - 11.0)), Value(3.8), Value(0.5)}; call(G.box5_4033, undefined, t209228, uint32_t(5)); }), TX(1477)}; invoke(t209226, NM(196), SITE(135577), t209227, uint32_t(2)); }); });
(void)({ const Value t209229 = P15_91316; ({ const Value t209230[] = {glue({TX(1694), x_91334, TX(1), Value((num(y_91335) - 1.9)), TX(10142)}), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t209229, NM(198), SITE(135578), t209230, uint32_t(4)); }); });
for (Walk t209231(listed({Value((-1.0)), Value(1.0)})); t209231.next();) { Value k_91337 = t209231.now();
{
(void)({ const Value t209232 = P15_91316; ({ const Value t209233[] = {({ const Value t209234[] = {add(x_91334, Value((num(k_91337) * ((num(w_91336) / 2.0) - 3.0)))), y_91335, Value(2.6)}; call(G.ring4_4032, undefined, t209234, uint32_t(3)); }), TX(2594)}; invoke(t209232, NM(196), SITE(135579), t209233, uint32_t(2)); }); });
(void)({ const Value t209235 = P15_91316; ({ const Value t209236[] = {({ const Value t209237[] = {add(x_91334, Value((num(k_91337) * ((num(w_91336) / 2.0) - 3.0)))), y_91335, Value(1.9)}; call(G.ring4_4032, undefined, t209237, uint32_t(3)); }), TX(1477)}; invoke(t209235, NM(196), SITE(135580), t209236, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t209238 = P15_91316; ({ const Value t209239[] = {({ const Value t209240[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_4033, undefined, t209240, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t209238, NM(196), SITE(135581), t209239, uint32_t(2)); }); });
(void)({ const Value t209241 = P15_91316; ({ const Value t209242[] = {({ const Value t209243[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_4033, undefined, t209243, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t209241, NM(198), SITE(135582), t209242, uint32_t(4)); }); });
for (Walk t209244(listed({Value(58.0), Value(82.0)})); t209244.next();) { Value x_91338 = t209244.now();
{
(void)({ const Value t209245 = P15_91316; ({ const Value t209246[] = {({ const Value t209247[] = {x_91338, Value((-47.0)), Value(2.3)}; call(G.ring4_4032, undefined, t209247, uint32_t(3)); }), TX(2594)}; invoke(t209245, NM(196), SITE(135583), t209246, uint32_t(2)); }); });
(void)({ const Value t209248 = P15_91316; ({ const Value t209249[] = {({ const Value t209250[] = {x_91338, Value((-47.0)), Value(1.6)}; call(G.ring4_4032, undefined, t209250, uint32_t(3)); }), TX(1477)}; invoke(t209248, NM(196), SITE(135584), t209249, uint32_t(2)); }); });
}
}
for (Walk t209251(listed({Value(63.4), Value(66.8), Value(70.2), Value(73.6), Value(77.0)})); t209251.next();) { Value x_91339 = t209251.now();
(void)({ const Value t209252 = P15_91316; ({ const Value t209253[] = {glue({TX(1694), Value((num(x_91339) - 1.0)), TX(10143)}), Value(0.5), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t209252, NM(198), SITE(135585), t209253, uint32_t(4)); }); });
}
Value H6_91323 = ({ const Value t209254[] = {TX(10144)}; call(G.m_4030, undefined, t209254, uint32_t(1)); });
(void)({ const Value t209255 = P15_91316; ({ const Value t209256[] = {H6_91323, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t209255, NM(196), SITE(135586), t209256, uint32_t(2)); }); });
(void)({ const Value t209257 = P15_91316; ({ const Value t209258[] = {H6_91323, Value((-30.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t209257, NM(251), SITE(135587), t209258, uint32_t(4)); }); });
(void)({ const Value t209259 = P15_91316; ({ const Value t209260[] = {({ const Value t209261[] = {TX(10145)}; call(G.s_4029, undefined, t209261, uint32_t(1)); }), Value(0.8), HIDE2_91317, Value(0.9)}; invoke(t209259, NM(1847), SITE(135588), t209260, uint32_t(4)); }); });
Value I2_91324 = ({ const Value t209262[] = {TX(10146)}; call(G.s_4029, undefined, t209262, uint32_t(1)); });
(void)({ const Value t209263 = P15_91316; ({ const Value t209264[] = {I2_91324, TX(1477)}; invoke(t209263, NM(121), SITE(135589), t209264, uint32_t(2)); }); });
(void)({ const Value t209265 = P15_91316; ({ const Value t209266[] = {({ const Value t209267[] = {TX(10147)}; call(G.s_4029, undefined, t209267, uint32_t(1)); }), listed({Value(22.0), Value(30.0), Value(36.0)})}; invoke(t209265, NM(121), SITE(135590), t209266, uint32_t(2)); }); });
(void)({ const Value t209268 = P15_91316; ({ const Value t209269[] = {({ const Value t209270[] = {TX(10147)}; call(G.s_4029, undefined, t209270, uint32_t(1)); }), Value((-37.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(100.0), Value(110.0)}), Value(0.3)})})}; invoke(t209268, NM(1848), SITE(135591), t209269, uint32_t(4)); }); });
(void)({ const Value t209271 = P15_91316; ({ const Value t209272[] = {({ const Value t209273[] = {TX(10148)}; call(G.s_4029, undefined, t209273, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t209271, NM(121), SITE(135592), t209272, uint32_t(2)); }); });
(void)({ const Value t209274 = P15_91316; ({ const Value t209275[] = {({ const Value t209276[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring4_4032, undefined, t209276, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t209274, NM(196), SITE(135593), t209275, uint32_t(2)); }); });
(void)({ const Value t209277 = P15_91316; ({ const Value t209278[] = {({ const Value t209279[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring4_4032, undefined, t209279, uint32_t(3)); }), Value((-37.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t209277, NM(251), SITE(135594), t209278, uint32_t(4)); }); });
(void)({ const Value t209280 = P15_91316; ({ const Value t209281[] = {({ const Value t209282[] = {Value(0.0), Value((-24.6)), Value(11.9)}; call(G.ring4_4032, undefined, t209282, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t209280, NM(198), SITE(135595), t209281, uint32_t(4)); }); });
(void)({ const Value t209283 = P15_91316; ({ const Value t209284[] = {({ const Value t209285[] = {Value(0.0), Value((-24.6)), Value(10.4)}; call(G.ring4_4032, undefined, t209285, uint32_t(3)); }), TX(1477)}; invoke(t209283, NM(196), SITE(135596), t209284, uint32_t(2)); }); });
(void)({ const Value t209286 = P15_91316; ({ const Value t209287[] = {({ const Value t209288[] = {Value(0.0), Value((-24.6)), Value(10.0)}; call(G.ring4_4032, undefined, t209288, uint32_t(3)); }), Value(0.5), listed({Value(150.0), Value(134.0), Value(58.0)}), Value(0.6)}; invoke(t209286, NM(198), SITE(135597), t209287, uint32_t(4)); }); });
(void)({ const Value t209289 = P15_91316; ({ const Value t209290[] = {({ const Value t209291[] = {TX(10149)}; call(G.s_4029, undefined, t209291, uint32_t(1)); }), TX(1477)}; invoke(t209289, NM(196), SITE(135598), t209290, uint32_t(2)); }); });
(void)({ const Value t209292 = P15_91316; ({ const Value t209293[] = {({ const Value t209294[] = {TX(10150)}; call(G.s_4029, undefined, t209294, uint32_t(1)); }), TX(1477)}; invoke(t209292, NM(196), SITE(135599), t209293, uint32_t(2)); }); });
(void)({ const Value t209295 = P15_91316; ({ const Value t209296[] = {({ const Value t209297[] = {TX(10151)}; call(G.s_4029, undefined, t209297, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t209295, NM(196), SITE(135600), t209296, uint32_t(2)); }); });
return undefined;
}
// function 125275
Value w15461(const Call& c) { Globals& G = *now_; (void)c;     Value s2_91385 = c[0]; 
Value a2_91386 = ({ const Value t209462[] = {s2_91385}; call(G.list2_4051, undefined, t209462, uint32_t(1)); }); Value m3_91387 = ({ const Value t209463[] = {a2_91386}; call(G.flip2_4053, undefined, t209463, uint32_t(1)); });
if (equal(element(element(a2_91386, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t209464 = m3_91387; invoke(t209464, NM(217), SITE(135652), nullptr, uint32_t(0)); });
}
return ({ const Value t209465[] = {({ Arr* t209466 = array(2); spread(t209466, m3_91387); spread(t209466, a2_91386); Value{t209466}; }), Value(false)}; call(G.curve3_4052, undefined, t209465, uint32_t(2)); });
}
// dash 126740
Value w15533(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91743 = c[0]; 
(void)({ const Value t212563 = P15_91743; ({ const Value t212564[] = {({ const Value t212565[] = {Value(22.0), Value(21.0), Value(18.0), Value(7.0), Value(2.0)}; call(G.box6_4059, undefined, t212565, uint32_t(5)); }), TX(1477)}; invoke(t212563, NM(196), SITE(136679), t212564, uint32_t(2)); }); });
(void)({ const Value t212566 = P15_91743; ({ const Value t212567[] = {({ const Value t212568[] = {Value(23.2), Value(22.2), Value(15.6), Value(4.6), Value(1.2)}; call(G.box6_4059, undefined, t212568, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t212566, NM(251), SITE(136680), t212567, uint32_t(4)); }); });
(void)({ const Value t212569 = P15_91743; ({ const Value t212570[] = {({ const Value t212571[] = {Value(29.8), Value(27.0), Value(2.4), Value(22.0)}; call(G.box6_4059, undefined, t212571, uint32_t(4)); }), TX(1477)}; invoke(t212569, NM(196), SITE(136681), t212570, uint32_t(2)); }); });
(void)({ const Value t212572 = P15_91743; ({ const Value t212573[] = {({ const Value t212574[] = {TX(10773)}; call(G.shut_4056, undefined, t212574, uint32_t(1)); }), Value((-60.0)), Value((-23.6)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(0.8), listed({Value(58.0), Value(61.0), Value(64.0)})}), listed({Value(1.0), listed({Value(72.0), Value(76.0), Value(79.0)})})})}; invoke(t212572, NM(251), SITE(136682), t212573, uint32_t(4)); }); });
(void)({ const Value t212575 = P15_91743; ({ const Value t212576[] = {({ const Value t212577[] = {TX(10774)}; call(G.shut_4056, undefined, t212577, uint32_t(1)); }), Value((-29.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t212575, NM(251), SITE(136683), t212576, uint32_t(4)); }); });
(void)({ const Value t212578 = P15_91743; ({ const Value t212579[] = {({ const Value t212580[] = {TX(10775)}; call(G.shut_4056, undefined, t212580, uint32_t(1)); }), Value((-62.0)), Value((-42.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(46.0), Value(36.0)})}), listed({Value(0.7), listed({Value(44.0), Value(35.0), Value(28.0)})}), listed({Value(1.0), listed({Value(20.0), Value(18.0), Value(17.0)})})})}; invoke(t212578, NM(251), SITE(136684), t212579, uint32_t(4)); }); });
(void)({ const Value t212581 = P15_91743; ({ const Value t212582[] = {({ const Value t212583[] = {TX(10776)}; call(G.shut_4056, undefined, t212583, uint32_t(1)); }), Value((-54.0)), Value((-49.0)), listed({listed({Value(0.0), listed({Value(76.0), Value(60.0), Value(46.0)})}), listed({Value(1.0), listed({Value(116.0), Value(94.0), Value(72.0)})})})}; invoke(t212581, NM(251), SITE(136685), t212582, uint32_t(4)); }); });
(void)({ const Value t212584 = P15_91743; ({ const Value t212585[] = {({ const Value t212586[] = {TX(10777)}; call(G.shut_4056, undefined, t212586, uint32_t(1)); }), Value((-37.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), TX(1477)})})}; invoke(t212584, NM(251), SITE(136686), t212585, uint32_t(4)); }); });
(void)({ const Value t212587 = P15_91743; ({ const Value t212588[] = {({ const Value t212589[] = {TX(10778)}; call(G.run4_4057, undefined, t212589, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.5)}; invoke(t212587, NM(198), SITE(136687), t212588, uint32_t(4)); }); });
(void)({ const Value t212590 = P15_91743; ({ const Value t212591[] = {({ const Value t212592[] = {TX(10779)}; call(G.shut_4056, undefined, t212592, uint32_t(1)); }), Value((-42.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(0.7), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t212590, NM(251), SITE(136688), t212591, uint32_t(4)); }); });
(void)({ const Value t212593 = P15_91743; ({ const Value t212594[] = {({ const Value t212595[] = {Value((-22.6)), Value((-31.6)), Value(1.7)}; call(G.ov2_4058, undefined, t212595, uint32_t(3)); }), TX(1477)}; invoke(t212593, NM(196), SITE(136689), t212594, uint32_t(2)); }); });
(void)({ const Value t212596 = P15_91743; ({ const Value t212597[] = {({ const Value t212598[] = {Value((-22.6)), Value((-31.6)), Value(1.2)}; call(G.ov2_4058, undefined, t212598, uint32_t(3)); }), TX(1479)}; invoke(t212596, NM(196), SITE(136690), t212597, uint32_t(2)); }); });
for (Walk t212599(listed({Value((-28.4)), Value((-34.4))})); t212599.next();) { Value x_91744 = t212599.now();
{
(void)({ const Value t212600 = P15_91743; ({ const Value t212601[] = {({ const Value t212602[] = {x_91744, Value((-32.0)), Value(2.0)}; call(G.ov2_4058, undefined, t212602, uint32_t(3)); }), TX(1477)}; invoke(t212600, NM(196), SITE(136691), t212601, uint32_t(2)); }); });
(void)({ const Value t212603 = P15_91743; ({ const Value t212604[] = {({ const Value t212605[] = {x_91744, Value((-32.0)), Value(1.5)}; call(G.ov2_4058, undefined, t212605, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t212603, NM(196), SITE(136692), t212604, uint32_t(2)); }); });
}
}
(void)({ const Value t212606 = P15_91743; ({ const Value t212607[] = {({ const Value t212608[] = {Value(22.6), Value((-31.6)), Value(1.7)}; call(G.ov2_4058, undefined, t212608, uint32_t(3)); }), TX(1477)}; invoke(t212606, NM(196), SITE(136693), t212607, uint32_t(2)); }); });
(void)({ const Value t212609 = P15_91743; ({ const Value t212610[] = {({ const Value t212611[] = {Value(22.6), Value((-31.6)), Value(1.2)}; call(G.ov2_4058, undefined, t212611, uint32_t(3)); }), listed({Value(44.0), Value(96.0), Value(60.0)})}; invoke(t212609, NM(196), SITE(136694), t212610, uint32_t(2)); }); });
for (Walk t212612(listed({Value((-54.0)), Value((-44.0))})); t212612.next();) { Value x_91745 = t212612.now();
{
(void)({ const Value t212613 = P15_91743; ({ const Value t212614[] = {({ const Value t212615[] = {x_91745, Value((-32.6)), Value(3.9)}; call(G.ov2_4058, undefined, t212615, uint32_t(3)); }), TX(2576)}; invoke(t212613, NM(196), SITE(136695), t212614, uint32_t(2)); }); });
(void)({ const Value t212616 = P15_91743; ({ const Value t212617[] = {({ const Value t212618[] = {x_91745, Value((-32.6)), Value(3.9)}; call(G.ov2_4058, undefined, t212618, uint32_t(3)); }), Value((-36.6)), Value((-28.6)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.35)})})}; invoke(t212616, NM(251), SITE(136696), t212617, uint32_t(4)); }); });
(void)({ const Value t212619 = P15_91743; ({ const Value t212620[] = {({ const Value t212621[] = {x_91745, Value((-32.6)), Value(3.9)}; call(G.ov2_4058, undefined, t212621, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t212619, NM(198), SITE(136697), t212620, uint32_t(4)); }); });
(void)({ const Value t212622 = P15_91743; ({ const Value t212623[] = {({ const Value t212624[] = {x_91745, Value((-32.6)), Value(2.2)}; call(G.ov2_4058, undefined, t212624, uint32_t(3)); }), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t212622, NM(198), SITE(136698), t212623, uint32_t(4)); }); });
}
}
(void)({ const Value t212625 = P15_91743; ({ const Value t212626[] = {({ const Value t212627[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_4059, undefined, t212627, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t212625, NM(196), SITE(136699), t212626, uint32_t(2)); }); });
(void)({ const Value t212628 = P15_91743; ({ const Value t212629[] = {({ const Value t212630[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_4059, undefined, t212630, uint32_t(5)); }), Value(0.3), TX(2577), Value(0.5)}; invoke(t212628, NM(198), SITE(136700), t212629, uint32_t(4)); }); });
for (Walk t212631(listed({Value(47.0), Value(61.0)})); t212631.next();) { Value x_91746 = t212631.now();
(void)({ const Value t212632 = P15_91743; ({ const Value t212633[] = {({ const Value t212634[] = {x_91746, Value((-40.0)), Value(1.5)}; call(G.ov2_4058, undefined, t212634, uint32_t(3)); }), TX(2594), Value(0.7)}; invoke(t212632, NM(196), SITE(136701), t212633, uint32_t(3)); }); });
}
(void)({ const Value t212635 = P15_91743; ({ const Value t212636[] = {({ const Value t212637[] = {Value(50.0), Value((-41.2)), Value(8.0), Value(2.4)}; call(G.box6_4059, undefined, t212637, uint32_t(4)); }), listed({Value(52.0), Value(66.0), Value(58.0)}), Value(0.8)}; invoke(t212635, NM(196), SITE(136702), t212636, uint32_t(3)); }); });
return undefined;
}
// front 128111
Value w15590(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92061 = c[0]; 
Value D10_92062 = ({ const Value t214973[] = {G.F19_4120}; call(G.sym_4105, undefined, t214973, uint32_t(1)); });
(void)({ const Value t214974 = P15_92061; ({ const Value t214975[] = {Value(75.6), Value(31.7), Value(19.5)}; invoke(t214974, NM(568), SITE(137534), t214975, uint32_t(3)); }); });
(void)({ const Value t214976 = P15_92061; ({ const Value t214977[] = {D10_92062}; invoke(t214976, NM(196), SITE(137535), t214977, uint32_t(1)); }); });
(void)({ const Value t214978[] = {P15_92061, D10_92062, Value(86.7), Value(17.0), Value(143.9)}; call(G.round11_4109, undefined, t214978, uint32_t(5)); });
Value W9_92063 = TX(11207);
(void)({ const Value t214979[] = {P15_92061, W9_92063, TX(11208), Value(95.0), Value(135.0), listed({listed({Value(35.0), Value(114.0), Value(22.0), Value(15.0)})})}; call(G.pane6_4112, undefined, t214979, uint32_t(6)); });
(void)({ const Value t214980 = P15_92061; ({ const Value t214981[] = {({ const Value t214982[] = {Value(0.0), Value(129.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_4108, undefined, t214982, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t214980, NM(196), SITE(137536), t214981, uint32_t(3)); }); });
(void)({ const Value t214983 = P15_92061; ({ const Value t214984[] = {TX(11209), Value(0.9), TX(1477), Value(1.0)}; invoke(t214983, NM(198), SITE(137537), t214984, uint32_t(4)); }); });
(void)({ const Value t214985 = P15_92061; ({ const Value t214986[] = {TX(11210), Value(0.9), TX(1477), Value(1.0)}; invoke(t214985, NM(198), SITE(137538), t214986, uint32_t(4)); }); });
Value N8_92064 = TX(11211);
(void)({ const Value t214987 = P15_92061; ({ const Value t214988[] = {N8_92064, Value(73.0), Value(97.0), listed({listed({Value(0.0), TX(1409), Value(0.7)}), listed({Value(0.4), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.2)})})}; invoke(t214987, NM(251), SITE(137539), t214988, uint32_t(4)); }); });
(void)({ const Value t214989 = P15_92061; ({ const Value t214990[] = {TX(11212), Value(0.5), TX(2550), Value(0.8)}; invoke(t214989, NM(1847), SITE(137540), t214990, uint32_t(4)); }); });
(void)({ const Value t214991 = P15_92061; ({ const Value t214992[] = {TX(11213), Value(1.6), TX(1470), Value(0.3)}; invoke(t214991, NM(1847), SITE(137541), t214992, uint32_t(4)); }); });
Value G17_92065 = TX(11214);
(void)({ const Value t214993 = P15_92061; ({ const Value t214994[] = {G17_92065, TX(1477)}; invoke(t214993, NM(196), SITE(137542), t214994, uint32_t(2)); }); });
for (Walk t214995(listed({Value(65.8), Value(69.2)})); t214995.next();) { Value y_92071 = t214995.now();
{
(void)({ const Value t214996 = P15_92061; ({ const Value t214997[] = {glue({TX(11215), Value((num(y_92071) - 0.75)), TX(11216)})}; invoke(t214996, NM(196), SITE(137543), t214997, uint32_t(1)); }); });
(void)({ const Value t214998 = P15_92061; ({ const Value t214999[] = {glue({TX(11215), add(y_92071, Value(0.6)), TX(11217)}), Value(0.4), TX(1409), Value(0.6)}; invoke(t214998, NM(198), SITE(137544), t214999, uint32_t(4)); }); });
}
}
(void)({ const Value t215000 = P15_92061; ({ const Value t215001[] = {G17_92065, Value(0.5), TX(2550), Value(0.8)}; invoke(t215000, NM(198), SITE(137545), t215001, uint32_t(4)); }); });
(void)({ const Value t215002 = P15_92061; ({ const Value t215003[] = {({ const Value t215004[] = {Value(0.0), Value(67.4), Value(6.4)}; call(G.ell_4107, undefined, t215004, uint32_t(3)); }), TX(1499)}; invoke(t215002, NM(196), SITE(137546), t215003, uint32_t(2)); }); });
(void)({ const Value t215005 = P15_92061; ({ const Value t215006[] = {({ const Value t215007[] = {Value(0.0), Value(67.4), Value(5.9)}; call(G.ell_4107, undefined, t215007, uint32_t(3)); }), TX(2577), Value(0.9)}; invoke(t215005, NM(196), SITE(137547), t215006, uint32_t(3)); }); });
(void)({ const Value t215008 = P15_92061; ({ const Value t215009[] = {({ const Value t215010[] = {Value(0.0), Value(67.4), Value(4.7)}; call(G.ell_4107, undefined, t215010, uint32_t(3)); }), TX(1477), Value(0.75)}; invoke(t215008, NM(196), SITE(137548), t215009, uint32_t(3)); }); });
Value L3_92066 = TX(11218);
(void)({ const Value t215011 = P15_92061; ({ const Value t215012[] = {L3_92066, TX(1477)}; invoke(t215011, NM(121), SITE(137549), t215012, uint32_t(2)); }); });
(void)({ const Value t215013 = P15_92061; ({ const Value t215014[] = {TX(11219), listed({Value(158.0), Value(168.0), Value(174.0)})}; invoke(t215013, NM(121), SITE(137550), t215014, uint32_t(2)); }); });
(void)({ const Value t215015 = P15_92061; ({ const Value t215016[] = {({ const Value t215017[] = {Value(66.0), Value(68.0), Value(7.4), Value(6.8)}; call(G.ell_4107, undefined, t215017, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t215015, NM(121), SITE(137551), t215016, uint32_t(2)); }); });
(void)({ const Value t215018 = P15_92061; ({ const Value t215019[] = {TX(202), ({ const Value t215020[] = {Value(66.0), Value(68.0), Value(6.4), Value(6.0)}; call(G.ell_4107, undefined, t215020, uint32_t(4)); }), listed({Value(192.0), Value(201.0), Value(206.0)})}; invoke(t215018, NM(272), SITE(137552), t215019, uint32_t(3)); }); });
(void)({ const Value t215021 = P15_92061; ({ const Value t215022[] = {({ const Value t215023[] = {Value(50.6), Value(67.2), Value(6.6), Value(6.0)}; call(G.ell_4107, undefined, t215023, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t215021, NM(121), SITE(137553), t215022, uint32_t(2)); }); });
(void)({ const Value t215024 = P15_92061; ({ const Value t215025[] = {TX(8928), ({ const Value t215026[] = {Value(50.6), Value(67.2), Value(5.6), Value(5.2)}; call(G.ell_4107, undefined, t215026, uint32_t(4)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t215024, NM(272), SITE(137554), t215025, uint32_t(3)); }); });
(void)({ const Value t215027 = P15_92061; ({ const Value t215028[] = {TX(1905), ({ const Value t215029[] = {Value(57.6), Value(73.0), Value(2.2), Value(1.9)}; call(G.ell_4107, undefined, t215029, uint32_t(4)); }), listed({Value(190.0), Value(134.0), Value(74.0)})}; invoke(t215027, NM(272), SITE(137555), t215028, uint32_t(3)); }); });
(void)({ const Value t215030 = P15_92061; ({ const Value t215031[] = {({ const Value t215032[] = {Value(58.0), Value(63.2), Value(1.8)}; call(G.ell_4107, undefined, t215032, uint32_t(3)); }), TX(2577), Value(0.7)}; invoke(t215030, NM(121), SITE(137556), t215031, uint32_t(3)); }); });
(void)({ const Value t215033 = P15_92061; ({ const Value t215034[] = {TX(11220), Value(0.3), TX(2577), Value(0.6)}; invoke(t215033, NM(1847), SITE(137557), t215034, uint32_t(4)); }); });
(void)({ const Value t215035 = P15_92061; ({ const Value t215036[] = {L3_92066, Value(0.5), TX(2550), Value(0.8)}; invoke(t215035, NM(1847), SITE(137558), t215036, uint32_t(4)); }); });
Value S37_92067 = TX(11221);
(void)({ const Value t215037 = P15_92061; ({ const Value t215038[] = {S37_92067, TX(2555)}; invoke(t215037, NM(196), SITE(137559), t215038, uint32_t(2)); }); });
(void)({ const Value t215039 = P15_92061; ({ const Value t215040[] = {S37_92067, Value(47.0), Value(57.4), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.85)})})}; invoke(t215039, NM(251), SITE(137560), t215040, uint32_t(4)); }); });
(void)({ const Value t215041 = P15_92061; ({ const Value t215042[] = {S37_92067, Value(0.4), TX(2550), Value(0.8)}; invoke(t215041, NM(198), SITE(137561), t215042, uint32_t(4)); }); });
(void)({ const Value t215043 = P15_92061; ({ const Value t215044[] = {TX(11222), Value(0.4), TX(2550), Value(0.35)}; invoke(t215043, NM(198), SITE(137562), t215044, uint32_t(4)); }); });
Value A3_92068 = TX(11223); Value C6_92069 = TX(11224);
(void)({ const Value t215045 = P15_92061; ({ const Value t215046[] = {A3_92068, TX(1477)}; invoke(t215045, NM(196), SITE(137563), t215046, uint32_t(2)); }); });
(void)({ const Value t215047 = P15_92061; ({ const Value t215048[] = {C6_92069, TX(1477)}; invoke(t215047, NM(121), SITE(137564), t215048, uint32_t(2)); }); });
for (Walk t215049(listed({Value(30.4), Value(33.4), Value(36.4)})); t215049.next();) { Value y_92072 = t215049.now();
{
(void)({ const Value t215050 = P15_92061; ({ const Value t215051[] = {glue({TX(11225), y_92072, TX(11226)}), Value(0.7), TX(2577), Value(0.5)}; invoke(t215050, NM(198), SITE(137565), t215051, uint32_t(4)); }); });
(void)({ const Value t215052 = P15_92061; ({ const Value t215053[] = {glue({TX(11227), y_92072, TX(11228), y_92072}), Value(0.7), TX(2577), Value(0.5)}; invoke(t215052, NM(1847), SITE(137566), t215053, uint32_t(4)); }); });
}
}
(void)({ const Value t215054 = P15_92061; ({ const Value t215055[] = {A3_92068, Value(0.45), TX(2550), Value(0.7)}; invoke(t215054, NM(198), SITE(137567), t215055, uint32_t(4)); }); });
(void)({ const Value t215056 = P15_92061; ({ const Value t215057[] = {C6_92069, Value(0.45), TX(2550), Value(0.7)}; invoke(t215056, NM(1847), SITE(137568), t215057, uint32_t(4)); }); });
(void)({ const Value t215058 = P15_92061; ({ const Value t215059[] = {({ const Value t215060[] = {Value(0.0), Value(49.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4108, undefined, t215060, uint32_t(5)); }), TX(1477)}; invoke(t215058, NM(196), SITE(137569), t215059, uint32_t(2)); }); });
(void)({ const Value t215061 = P15_92061; ({ const Value t215062[] = {Value(0.0), Value(49.8), Value(52.0), Value(11.0)}; invoke(t215061, NM(600), SITE(137570), t215062, uint32_t(4)); }); });
Value U2_92070 = ({ const Value t215063[] = {TX(11229)}; call(G.sym_4105, undefined, t215063, uint32_t(1)); });
(void)({ const Value t215064 = P15_92061; ({ const Value t215065[] = {U2_92070, TX(2555)}; invoke(t215064, NM(196), SITE(137571), t215065, uint32_t(2)); }); });
(void)({ const Value t215066 = P15_92061; ({ const Value t215067[] = {U2_92070, Value(16.0), Value(28.0), listed({listed({Value(0.0), TX(1477), Value(0.7)}), listed({Value(0.7), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t215066, NM(251), SITE(137572), t215067, uint32_t(4)); }); });
(void)({ const Value t215068 = P15_92061; ({ const Value t215069[] = {TX(11230), TX(1477)}; invoke(t215068, NM(196), SITE(137573), t215069, uint32_t(2)); }); });
(void)({ const Value t215070 = P15_92061; ({ const Value t215071[] = {TX(11231), Value(0.4), TX(2550), Value(0.5)}; invoke(t215070, NM(1847), SITE(137574), t215071, uint32_t(4)); }); });
return undefined;
}
// rim3 129281
Value w15651(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92399 = c[0]; Value r_92400 = c[1]; Value t_92401 = c[2]; Value t216999 = c[3]; if (t216999.undef()) t216999 = TX(10856); Value col_92402 = t216999; Value t217000 = c[4]; if (t217000.undef()) t217000 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit7_92403 = t217000; 
Value e_92404 = ({ const Value t217001[] = {Value(0.0), Value(0.0), r_92400}; call(G.el_4140, undefined, t217001, uint32_t(3)); });
(void)({ const Value t217002 = P15_92399; ({ const Value t217003[] = {e_92404, t_92401, col_92402, Value(1.0)}; invoke(t217002, NM(198), SITE(138347), t217003, uint32_t(4)); }); });
(void)({ const Value t217004 = P15_92399; ({ const Value t217005[] = {({ const Value t217006[] = {Value(0.0), Value(0.0), Value((num(r_92400) - (num(t_92401) * 0.32)))}; call(G.el_4140, undefined, t217006, uint32_t(3)); }), Value((num(t_92401) * 0.3)), TX(1477), Value(0.5)}; invoke(t217004, NM(198), SITE(138348), t217005, uint32_t(4)); }); });
(void)({ const Value t217007 = P15_92399; ({ const Value t217008[] = {glue({TX(1694), Value(((-num(r_92400)) * 0.82)), TX(1), Value(({ double t217009 = (num(r_92400) * 0.57); (t217009 + (num(t_92401) * 0.2)); })), TX(10167), add(r_92400, Value((num(t_92401) * 0.2))), TX(1), add(r_92400, Value((num(t_92401) * 0.2))), TX(6766), Value((num(r_92400) * 0.82)), TX(1), Value(({ double t217010 = (num(r_92400) * 0.57); (t217010 + (num(t_92401) * 0.2)); }))}), Value((num(t_92401) * 0.22)), lit7_92403, Value(0.55)}; invoke(t217007, NM(198), SITE(138349), t217008, uint32_t(4)); }); });
return undefined;
}
// cross4 135171
Value w15934(const Call& c) { (void)c;     Value a2_94152 = c[0]; Value b_94153 = c[1]; 
return listed({Value(({ double t227465 = ({ Value t227463 = element(a2_94152, 1.0); (num(t227463) * num(element(b_94153, 2.0))); }); (t227465 - ({ Value t227464 = element(a2_94152, 2.0); (num(t227464) * num(element(b_94153, 1.0))); })); })), Value(({ double t227468 = ({ Value t227466 = element(a2_94152, 2.0); (num(t227466) * num(element(b_94153, 0.0))); }); (t227468 - ({ Value t227467 = element(a2_94152, 0.0); (num(t227467) * num(element(b_94153, 2.0))); })); })), Value(({ double t227471 = ({ Value t227469 = element(a2_94152, 0.0); (num(t227469) * num(element(b_94153, 1.0))); }); (t227471 - ({ Value t227470 = element(a2_94152, 1.0); (num(t227470) * num(element(b_94153, 0.0))); })); }))});
}
// outOf 135353
Value w15985(const Call& c) { Globals& G = *now_; (void)c;     Value place9_94377 = c[0]; Value tail3_94378 = c[1]; 
return (truthy(element(G.OUT2_1769, place9_94377)) ? Value(function(w15986, "", 1, {place9_94377, tail3_94378}, 2)) : null);
}
// empty 135496
Value w15998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t227844(get(self, NM(3314), SITE(142284))); t227844.next();) { Value q2_94413 = t227844.now();
(void)({ const Value t227845 = self; ({ Arr* t227846 = array(1); spread(t227846, q2_94413); const Value t227846r = invoke(t227845, NM(994), SITE(142285), t227846->a, uint32_t(t227846->n)); keep(t227846); t227846r; }); });
}
(void)({ const double t227847 = 0.0; set(get(self, NM(3314), SITE(142286)), NM(54), Value(t227847), SITE(142287)); t227847; });
return undefined;
}
// throws 136139
Value w16071(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_94644 = c[0]; Value far7_94645 = c[1]; 
const Value t228620 = self; needObject(t228620); Value gl_94646 = get(t228620, NM(327), SITE(143106)); Value S37_94647 = ({ const Value t228622 = self; Value t228621 = get(t228622, NM(77), SITE(143107)); if (!truthy(t228621)) { t228621 = ({ const Value t228623[] = {Value(54.0)}; construct(global(NM(528), SITE(143109)), t228623, uint32_t(1)); }); set(t228622, NM(77), t228621, SITE(143108)); } t228621; });
if (truthy(get(self, NM(951), SITE(143110)))) {
for (Walk t228624(get(self, NM(951), SITE(143111))); t228624.next();) { Value q2_94648 = t228624.now();
{
if ((!truthy(get(q2_94648, NM(147), SITE(143112))) || less(get(q2_94648, NM(352), SITE(143113)), far7_94645, 1))) {
continue;
}
double W9_94649 = ({ Value t228625 = get(get(q2_94648, NM(147), SITE(143114)), NM(4), SITE(143115)); (num(t228625) / num(get(q2_94648, NM(1324), SITE(143116)))); });
double j_94650 = 0.0;
for (Walk t228626(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t228626.next();) { const Value t228627 = listOf(t228626.now()); Value u_94651 = element(t228627, 0.0); Value v_94652 = element(t228627, 1.0);
{
(void)({ double t228631 = ({ const double t228629 = j_94650; j_94650 = (t228629 + 1.0); t228629; }); ({ const double t228630 = ({ Value t228628 = get(q2_94648, NM(7), SITE(143117)); (num(t228628) - num(element(eye4_94644, 0.0))); }); put(S37_94647, Value(t228631), Value(t228630)); t228630; }); });
(void)({ double t228635 = ({ const double t228633 = j_94650; j_94650 = (t228633 + 1.0); t228633; }); ({ const double t228634 = ({ Value t228632 = get(q2_94648, NM(8), SITE(143118)); (num(t228632) - num(element(eye4_94644, 1.0))); }); put(S37_94647, Value(t228635), Value(t228634)); t228634; }); });
(void)({ double t228639 = ({ const double t228637 = j_94650; j_94650 = (t228637 + 1.0); t228637; }); ({ const double t228638 = ({ Value t228636 = get(q2_94648, NM(4), SITE(143119)); (num(t228636) - num(element(eye4_94644, 2.0))); }); put(S37_94647, Value(t228639), Value(t228638)); t228638; }); });
(void)({ const Value t228641 = u_94651; put(S37_94647, Value(({ const double t228640 = j_94650; j_94650 = (t228640 + 1.0); t228640; })), t228641); t228641; });
(void)({ double t228644 = ({ const double t228642 = j_94650; j_94650 = (t228642 + 1.0); t228642; }); ({ const double t228643 = (truthy(v_94652) ? (1.0 - (num(get(q2_94648, NM(3330), SITE(143120))) / W9_94649)) : 0.0); put(S37_94647, Value(t228644), Value(t228643)); t228643; }); });
(void)({ double t228647 = ({ const double t228645 = j_94650; j_94650 = (t228645 + 1.0); t228645; }); ({ const double t228646 = ((num(u_94651) - 0.5) * W9_94649); put(S37_94647, Value(t228647), Value(t228646)); t228646; }); });
(void)({ double t228650 = ({ const double t228648 = j_94650; j_94650 = (t228648 + 1.0); t228648; }); ({ const double t228649 = (truthy(v_94652) ? 0.0 : (W9_94649 - num(get(q2_94648, NM(3330), SITE(143121))))); put(S37_94647, Value(t228650), Value(t228649)); t228649; }); });
(void)({ const double t228652 = 0.0; put(S37_94647, Value(({ const double t228651 = j_94650; j_94650 = (t228651 + 1.0); t228651; })), Value(t228652)); t228652; });
(void)({ const double t228654 = 0.0; put(S37_94647, Value(({ const double t228653 = j_94650; j_94650 = (t228653 + 1.0); t228653; })), Value(t228654)); t228654; });
}
}
(void)({ const Value t228655 = gl_94646; ({ const Value t228656[] = {TX(351), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t228655, NM(194), SITE(143122), t228656, uint32_t(2)); }); });
(void)({ const Value t228657 = gl_94646; ({ const Value t228658[] = {get(q2_94648, NM(147), SITE(143123))}; invoke(t228657, NM(946), SITE(143124), t228658, uint32_t(1)); }); });
(void)({ const Value t228659 = gl_94646; ({ const Value t228660[] = {TX(1408), S37_94647, Value(54.0)}; invoke(t228659, NM(818), SITE(143125), t228660, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 136764
Value w16134(const Call& c) { (void)c;     Value a2_95092 = c[0]; Value b_95093 = c[1]; 
return Value(({ Value t229661 = get(b_95093, NM(352), SITE(143879)); (num(t229661) - num(get(a2_95092, NM(352), SITE(143880)))); }));
}
// beam2 137813
Value w16198(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_95496 = c.fn->held_()[0]; const Value K_95497 = c.fn->held_()[1]; const Value L3_95498 = c.fn->held_()[2];  Value o_95500 = c[0]; 
return ({ const Value t230830 = self; ({ const Value t230831[] = {o_95500, A3_95496, K_95497, L3_95498}; invoke(t230830, NM(262), SITE(144998), t230831, uint32_t(4)); }); });
}
// constructor 137896
Value w16205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_95564 = c[0]; 
(void)({ const Value t230926 = gl_95564; set(self, NM(327), t230926, SITE(145095)); t230926; });
Value f3_95565 = ({ const Value t230927[] = {Value(((G.MOST16_4376 * 6.0) * 5.0))}; construct(global(NM(528), SITE(145096)), t230927, uint32_t(1)); });
{ Box* i_95566 = box(Value(0.0));
for (bool t230928 = false;; t230928 = true) { if (t230928) { i_95566 = box(i_95566->v); (i_95566->v = Value((num(i_95566->v) + 1.0)));
 } if (!({ Value t230929 = i_95566->v; less(t230929, Value(G.MOST16_4376), 0); })) break;
{
Value p_95567 = listed({call(G.rnd3_4374, undefined, nullptr, uint32_t(0)), call(G.rnd3_4374, undefined, nullptr, uint32_t(0)), call(G.rnd3_4374, undefined, nullptr, uint32_t(0))});
(void)({ const Value t230930 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})}); ({ const Value t230931[] = {Value(function(w16206, "", 2, {f3_95565, p_95567, Value(reinterpret_cast<uint64_t>(i_95566), 0)}, 2))}; invoke(t230930, NM(21), SITE(145097), t230931, uint32_t(1)); }); });
}
} }
(void)({ const Value t230934 = ({ const Value t230932 = gl_95564; ({ const Value t230933[] = {TX(13501), f3_95565}; invoke(t230932, NM(1776), SITE(145098), t230933, uint32_t(2)); }); }); set(self, NM(1776), t230934, SITE(145099)); t230934; });
(void)({ const Value t230935 = Value(object()); set(self, NM(105), t230935, SITE(145100)); t230935; });
(void)({ const double t230936 = 1.0; set(self, NM(923), Value(t230936), SITE(145101)); t230936; });
return self;
}
// of3 139297
Value f16331(Value q2_96287, Value e_96271) { Globals& G = *now_; 
Value f3_96288 = f16328(q2_96287); Value M7_96289 = ({ const Value t233059[] = {get(q2_96287, NM(120), SITE(146954)), get(q2_96287, NM(184), SITE(146955)), get(q2_96287, NM(553), SITE(146956))}; call(G.turnOf2_3896, undefined, t233059, uint32_t(3)); });
return listed({listed({Value(({ double t233064 = ({ double t233063 = ({ Value t233061 = get(q2_96287, NM(7), SITE(146957)); (num(t233061) - ({ Value t233060 = element(M7_96289, 8.0); (num(t233060) * num(get(f3_96288, NM(133), SITE(146958)))); })); }); (t233063 + ({ Value t233062 = element(M7_96289, 4.0); (num(t233062) * num(get(f3_96288, NM(8), SITE(146959)))); })); }); (t233064 - num(element(e_96271, 0.0))); })), Value(({ double t233069 = ({ double t233068 = ({ Value t233066 = get(q2_96287, NM(8), SITE(146960)); (num(t233066) - ({ Value t233065 = element(M7_96289, 9.0); (num(t233065) * num(get(f3_96288, NM(133), SITE(146961)))); })); }); (t233068 + ({ Value t233067 = element(M7_96289, 5.0); (num(t233067) * num(get(f3_96288, NM(8), SITE(146962)))); })); }); (t233069 - num(element(e_96271, 1.0))); })), Value(({ double t233074 = ({ double t233073 = ({ Value t233071 = get(q2_96287, NM(133), SITE(146963)); (num(t233071) - ({ Value t233070 = element(M7_96289, 10.0); (num(t233070) * num(get(f3_96288, NM(133), SITE(146964)))); })); }); (t233073 + ({ Value t233072 = element(M7_96289, 6.0); (num(t233072) * num(get(f3_96288, NM(8), SITE(146965)))); })); }); (t233074 - num(element(e_96271, 2.0))); })), get(f3_96288, NM(7), SITE(146966))}), listed({Value(std::sin(num(get(q2_96287, NM(120), SITE(146967))))), Value((-num(element(M7_96289, 9.0)))), Value((-std::cos(num(get(q2_96287, NM(120), SITE(146968))))))})});
}
// function 139307
Value w16332(const Call& c) { (void)c;     Value a2_96292 = c[0]; Value b_96293 = c[1]; 
return Value(({ Value t233075 = element(a2_96292, 0.0); (num(t233075) - num(element(b_96293, 0.0))); }));
}
// after 140405
Value w16440(const Call& c) { (void)c;     Value D10_96777 = c[0]; Value P15_96778 = c[1]; Value far7_96779 = c[2]; 

if (truthy(far7_96779)) {
return f16441(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P15_96778, D10_96777);
}
(void)f16441(listed({({ const Value t234640 = D10_96777; ({ const Value t234641[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t234640, NM(53), SITE(147770), t234641, uint32_t(3)); }); }), ({ const Value t234642 = D10_96777; ({ const Value t234643[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t234642, NM(53), SITE(147771), t234643, uint32_t(3)); }); })}), 3.4, P15_96778, D10_96777);
(void)f16441(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P15_96778, D10_96777);
return undefined;
}
// speaker4 140851
Value w16465(const Call& c) { (void)c;     Value D10_96855 = c[0]; Value b_96856 = c[1]; Value h4_96857 = c[2]; Value r_96858 = c[3]; Value t235173 = c[4]; if (t235173.undef()) t235173 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_96859 = t235173; 
(void)({ const Value t235174 = D10_96855; ({ const Value t235175[] = {({ const Value t235176 = D10_96855; ({ const Value t235177[] = {b_96856, h4_96857, r_96858}; invoke(t235176, NM(15), SITE(148022), t235177, uint32_t(3)); }); }), col_96859}; invoke(t235174, NM(196), SITE(148023), t235175, uint32_t(2)); }); });
(void)({ const Value t235178 = D10_96855; ({ const Value t235179[] = {({ const Value t235180 = D10_96855; ({ const Value t235181[] = {b_96856, h4_96857, r_96858}; invoke(t235180, NM(15), SITE(148024), t235181, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t235178, NM(47), SITE(148025), t235179, uint32_t(4)); }); });
(void)({ const Value t235182 = D10_96855; ({ const Value t235183[] = {({ const Value t235184 = D10_96855; ({ const Value t235185[] = {b_96856, h4_96857, Value((num(r_96858) * 0.72))}; invoke(t235184, NM(15), SITE(148026), t235185, uint32_t(3)); }); }), Value(0.3), TX(1477), Value(0.8)}; invoke(t235182, NM(47), SITE(148027), t235183, uint32_t(4)); }); });
return undefined;
}
// door 141013
Value w16474(const Call& c) { (void)c;     Value D10_96890 = c[0]; 
(void)({ const Value t235363 = D10_96890; ({ const Value t235364[] = {TX(13658), Value(0.4), TX(1477), Value(0.8)}; invoke(t235363, NM(198), SITE(148112), t235364, uint32_t(4)); }); });
{ double b_96891 = 4.0;
for (; (b_96891 < 60.0); (void)(b_96891 = (b_96891 + 7.0))) {
(void)({ const Value t235366 = D10_96890; ({ const Value t235367[] = {({ const Value t235368 = D10_96890; ({ const Value t235369[] = {Value(b_96891), Value(1.7), Value(0.5)}; invoke(t235368, NM(15), SITE(148113), t235369, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t235366, NM(196), SITE(148114), t235367, uint32_t(2)); }); });
} }
(void)({ const Value t235370 = D10_96890; ({ const Value t235371[] = {({ const Value t235372 = D10_96890; ({ const Value t235373[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t235372, NM(107), SITE(148115), t235373, uint32_t(5)); }); }), TX(1477)}; invoke(t235370, NM(196), SITE(148116), t235371, uint32_t(2)); }); });
(void)({ const Value t235374 = D10_96890; ({ const Value t235375[] = {TX(13816), Value(1.2), TX(45), Value(0.9), Value(2.0)}; invoke(t235374, NM(198), SITE(148117), t235375, uint32_t(5)); }); });
(void)({ const Value t235376 = D10_96890; ({ const Value t235377[] = {TX(13817), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t235376, NM(47), SITE(148118), t235377, uint32_t(4)); }); });
(void)({ const Value t235378 = D10_96890; ({ const Value t235379[] = {({ const Value t235380 = D10_96890; ({ const Value t235381[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t235380, NM(107), SITE(148119), t235381, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t235378, NM(196), SITE(148120), t235379, uint32_t(2)); }); });
(void)({ const Value t235382 = D10_96890; ({ const Value t235383[] = {({ const Value t235384 = D10_96890; ({ const Value t235385[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t235384, NM(107), SITE(148121), t235385, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t235382, NM(47), SITE(148122), t235383, uint32_t(4)); }); });
return undefined;
}
// seat2 141194
Value w16489(const Call& c) { Globals& G = *now_; (void)c;     Value i_96950 = c[0]; 
Value C6_96951 = ({ Value t235568; t235568 = ({ const Value t235569 = element(G.ENDS_4243, i_96950); if (t235569.none()) goto L235567; get(t235569, NM(1477), SITE(148224)); }); L235567: t235568; });
return Value((truthy(({ const bool t235570 = !truthy(C6_96951); t235570 ? Value(t235570) : get(element(G.ENDS_4243, i_96950), NM(667), SITE(148227)); })) ? 0.0 : (equal(get(C6_96951, NM(109), SITE(148226)), TX(12)) ? (-0.35) : (equal(get(C6_96951, NM(109), SITE(148225)), TX(9)) ? 0.35 : 0.0))));
}
// clap 142345
Value w16608(const Call& c) { Globals& G = *now_; (void)c;     Value o_97452 = c[0]; Value u_97453 = c[1]; 
(void)({ const Value t236732[] = {o_97452, Value(G.STAND2_4527), Value((-2.0)), Value((-6.0)), TX(13836), TX(13836)}; call(G.pose2_4543, undefined, t236732, uint32_t(6)); });
double s2_97454 = (std::fabs(std::sin(((num(u_97453) * G.TAU63_4500) * 1.9))) * 0.1);
(void)({ const Value t236733 = o_97452; const Value t236734 = Value(10.0); const Value t236735 = element(t236733, t236734); const Value t236736 = add(t236735, Value(s2_97454)); put(t236733, t236734, t236736); t236736; });
(void)({ const Value t236737 = o_97452; const Value t236738 = Value(12.0); const Value t236739 = element(t236737, t236738); const double t236740 = (num(t236739) - s2_97454); put(t236737, t236738, Value(t236740)); t236740; });
return undefined;
}
// Y 144612
double f16750(Value q2_98408, Value y_98401, Value k_98400) { 
return (num(y_98401) - (num(q2_98408) * num(k_98400)));
}
// shape10 145770
Value w16847(const Call& c) { (void)c;     Value i_99087 = c[0]; 
return i_99087;
}
// has6 146464
Value w16890(const Call& c) { Globals& G = *now_; (void)c;     Value i_99367 = c[0]; 
return Value(!!truthy(element(G.BOOK_4611, i_99367)));
}
// headOf 146486
Value w16903(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99380 = c[0]; 
return ({ const Value t242591 = ({ const Value t242590 = ({ Value t242584 = G.OWN8_4622; element(t242584, ({ const Value t242583 = get(c2_99380, NM(1893), SITE(154448)); !t242583.none() ? t242583 : get(c2_99380, NM(135), SITE(154449)); })); }); truthy(t242590) ? t242590 : ({ Value t242586; t242586 = ({ const Value t242589 = ({ const Value t242587 = G.HEADS2_4621; ({ const Value t242588[] = {Value(function(w16904, "", 1, {c2_99380}, 2))}; invoke(t242587, NM(370), SITE(154450), t242588, uint32_t(1)); }); }); if (t242589.none()) goto L242585; element(t242589, 0.0); }); L242585: t242586; }); }); truthy(t242591) ? t242591 : G.FUN_4624; });
}
// function 148483
Value w17295(const Call& c) { Globals& G = *now_; (void)c;     Value e_100138 = c[0]; 
return Value((({ double t246186 = ({ Value t246185 = ({ const Value t246183 = get(e_100138, NM(1644), SITE(157291)); truthy(t246183) ? t246183 : ({ const Value t246182[] = {e_100138, TX(2064), TX(6573)}; call(G.at13_4690, undefined, t246182, uint32_t(3)); }); }); (num(t246185) * num(({ const Value t246184[] = {get(e_100138, NM(288), SITE(157292)), Value(1.0), Value(4.0)}; call(G.up3_4688, undefined, t246184, uint32_t(3)); }))); }); (t246186 * double(less(get(e_100138, NM(129), SITE(157293)), Value((-2.0)), 1))); }) * 0.9));
}
// function 148483
Value w17296(const Call& c) { Globals& G = *now_; (void)c;     Value e_100139 = c[0]; 
return Value(({ double t246200 = ({ double t246198 = ({ double t246195 = ({ Value t246190 = ({ const Value t246187[] = {e_100139, TX(6643), TX(6640)}; call(G.at13_4690, undefined, t246187, uint32_t(3)); }); (num(t246190) * num(({ const Value t246188 = e_100139; ({ const Value t246189[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t246188, NM(411), SITE(157294), t246189, uint32_t(3)); }); }))); }); (t246195 + ({ Value t246194 = ({ const Value t246191[] = {e_100139, TX(14121)}; call(G.at13_4690, undefined, t246191, uint32_t(2)); }); (num(t246194) * num(({ const Value t246192 = e_100139; ({ const Value t246193[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t246192, NM(411), SITE(157295), t246193, uint32_t(3)); }); }))); })); }); (t246198 * num(({ const Value t246196 = e_100139; ({ const Value t246197[] = {Value(18.0), Value(28.0)}; invoke(t246196, NM(394), SITE(157296), t246197, uint32_t(2)); }); }))); }); (t246200 * num(({ const Value t246199[] = {get(e_100139, NM(129), SITE(157297)), Value(13.0), Value(17.0)}; call(G.up3_4688, undefined, t246199, uint32_t(3)); }))); }));
}
// dry5 148493
Value w17306(const Call& c) { Globals& G = *now_; (void)c;     Value e_100151 = c[0]; 
return Value((1.0 - num(({ const Value t246261[] = {Value((num(get(e_100151, NM(128), SITE(157329))) * 4.0))}; call(G.lim3_4687, undefined, t246261, uint32_t(1)); }))));
}
// pump 149661
Value w17593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_100774 = c[0]; Value filling_100775 = c[1]; Value litres_100776 = c[2]; 
Value f3_100777 = get(self, NM(3770), SITE(159475)); bool still12_100778 = less(get(self, NM(1883), SITE(159476)), Value(3.0), 0); bool moon3_100779 = equal(get(self, NM(78), SITE(159477)), TX(354)); bool old3_100780 = (equal(get(self, NM(78), SITE(159478)), TX(34)) || equal(get(self, NM(78), SITE(159479)), TX(33))); Value on13_100781 = ({ const Value t249012 = filling_100775; truthy(t249012) ? t249012 : Value(equal(state4_100774, TX(696))); }); Value C6_100782 = Value(function(w17594, "C6", 2, {self}, 2));
bool lane3_100783 = (equal(state4_100774, TX(26)) || equal(state4_100774, TX(2793)));
if ((((((old3_100780 && lane3_100783) && !equal(get(self, NM(1226), SITE(159480)), TX(26))) && less(get(self, NM(1883), SITE(159481)), Value(1.0), 1)) && less(get(self, NM(212), SITE(159482)), Value(0.55), 1)) && ({ Value t249014 = get(self, NM(147), SITE(159483)); less(t249014, ({ const Value t249013 = get(get(self, NM(476), SITE(159484)), NM(727), SITE(159485)); !t249013.none() ? t249013 : Value((-1.0)); }), 1); }))) {
{
(void)({ Value t249016 = get(self, NM(476), SITE(159487)); ({ const Value t249015 = add(get(self, NM(147), SITE(159486)), Value(20.0)); set(t249016, NM(727), t249015, SITE(159488)); t249015; }); });
(void)({ const Value t249017 = self; ({ const Value t249018[] = {TX(723), Value(0.1), Value((-13.0)), made(SHAPE(2329), {Value(0.2), Value(0.2)})}; invoke(t249017, NM(3683), SITE(159489), t249018, uint32_t(4)); }); });
(void)({ const Value t249019 = TX(26); set(self, NM(1226), t249019, SITE(159490)); t249019; });
}
} else {
if (!lane3_100783) {
(void)({ const Value t249020 = state4_100774; set(self, NM(1226), t249020, SITE(159491)); t249020; });
}
}
if (truthy(({ const bool t249021 = !truthy(f3_100777); !t249021 ? Value(t249021) : on13_100781; }))) {
{
(void)({ const Value t249022 = made(SHAPE(2379), {Value(still12_100778), Value(false), Value(0.0), Value(0.0), get(self, NM(147), SITE(159492))}); set(self, NM(3770), t249022, SITE(159493)); t249022; });
if (moon3_100779) {
(void)({ const Value t249023[] = {TX(1185), Value(0.2), Value((-14.0))}; call(C6_100782, undefined, t249023, uint32_t(3)); });
}
if (still12_100778) {
{
(void)({ const Value t249024[] = {TX(509), Value(0.05), Value((-11.0))}; call(C6_100782, undefined, t249024, uint32_t(3)); });
(void)({ const Value t249025[] = {TX(142), Value(0.6), Value((-9.0))}; call(C6_100782, undefined, t249025, uint32_t(3)); });
(void)({ const Value t249026[] = {TX(14215), Value(1.65), Value((-8.0))}; call(C6_100782, undefined, t249026, uint32_t(3)); });
}
}
return undefined;
}
}
if (!truthy(f3_100777)) {
return undefined;
}
if (truthy(({ const Value t249027 = filling_100775; !truthy(t249027) ? t249027 : Value(!truthy(get(f3_100777, NM(126), SITE(159494)))); }))) {
{
(void)({ const bool t249028 = true; set(f3_100777, NM(126), Value(t249028), SITE(159495)); t249028; });
if (!truthy(get(f3_100777, NM(2191), SITE(159496)))) {
(void)({ const Value t249029[] = {TX(14216), Value(0.0), Value((-10.0))}; call(C6_100782, undefined, t249029, uint32_t(3)); });
}
(void)({ const bool t249030 = true; set(f3_100777, NM(2191), Value(t249030), SITE(159497)); t249030; });
(void)({ const Value t249031 = get(self, NM(147), SITE(159498)); set(f3_100777, NM(2848), t249031, SITE(159499)); t249031; });
}
}
if (truthy(({ const Value t249033 = ({ const Value t249032 = filling_100775; !truthy(t249032) ? t249032 : Value(less(litres_100776, Value(0.0), 1)); }); !truthy(t249033) ? t249033 : Value(less(litres_100776, Value(5.0), 0)); }))) {
{
(void)({ const Value t249034 = f3_100777; const Value t249036 = get(t249034, NM(2157), SITE(159500)); const Value t249037 = add(t249036, litres_100776); set(t249034, NM(2157), t249037, SITE(159501)); t249037; });
(void)({ const Value t249038 = f3_100777; const Value t249040 = get(t249038, NM(813), SITE(159502)); const Value t249041 = add(t249040, litres_100776); set(t249038, NM(813), t249041, SITE(159503)); t249041; });
if (truthy(({ const Value t249044 = ({ const bool t249042 = old3_100780; !t249042 ? Value(t249042) : get(f3_100777, NM(541), SITE(159504)); }); !truthy(t249044) ? t249044 : Value(({ Value t249043 = get(f3_100777, NM(813), SITE(159505)); less(t249043, Value(G.GALLON_4724), 3); })); }))) {
{
(void)({ const Value t249045 = f3_100777; const Value t249047 = get(t249045, NM(813), SITE(159506)); const double t249048 = (num(t249047) - G.GALLON_4724); set(t249045, NM(813), Value(t249048), SITE(159507)); t249048; });
(void)({ const Value t249049[] = {TX(14217), Value(0.0), Value((-17.0)), made(SHAPE(2380), {Value(0.1)})}; call(C6_100782, undefined, t249049, uint32_t(4)); });
}
}
}
}
if (truthy(({ const Value t249050 = get(f3_100777, NM(126), SITE(159508)); !truthy(t249050) ? t249050 : Value(!truthy(filling_100775)); }))) {
{
(void)({ const bool t249051 = false; set(f3_100777, NM(126), Value(t249051), SITE(159509)); t249051; });
(void)({ const Value t249054 = ({ const Value t249052 = get(self, NM(463), SITE(159510)); ({ const Value t249053[] = {Value(function(w17595, "", 1, {}, 2))}; invoke(t249052, NM(52), SITE(159511), t249053, uint32_t(1)); }); }); set(self, NM(463), t249054, SITE(159512)); t249054; });
(void)({ const Value t249055[] = {TX(14218), Value(0.0), Value((-10.0))}; call(C6_100782, undefined, t249055, uint32_t(3)); });
(void)({ const Value t249056 = get(self, NM(147), SITE(159513)); set(f3_100777, NM(499), t249056, SITE(159514)); t249056; });
}
}
if (truthy(({ const bool t249057 = !still12_100778; !t249057 ? Value(t249057) : get(f3_100777, NM(541), SITE(159515)); }))) {
{
(void)({ const Value t249060 = ({ const Value t249058 = get(self, NM(463), SITE(159516)); ({ const Value t249059[] = {Value(function(w17596, "", 1, {}, 2))}; invoke(t249058, NM(52), SITE(159517), t249059, uint32_t(1)); }); }); set(self, NM(463), t249060, SITE(159518)); t249060; });
(void)({ const Value t249061 = null; set(self, NM(3770), t249061, SITE(159519)); t249061; });
return undefined;
}
}
if ((!truthy(on13_100781) && !truthy(get(f3_100777, NM(399), SITE(159520))))) {
{
(void)({ const bool t249062 = true; set(f3_100777, NM(399), Value(t249062), SITE(159521)); t249062; });
(void)({ const Value t249065 = ({ const Value t249063 = get(self, NM(463), SITE(159522)); ({ const Value t249064[] = {Value(function(w17597, "", 1, {}, 2))}; invoke(t249063, NM(52), SITE(159523), t249064, uint32_t(1)); }); }); set(self, NM(463), t249065, SITE(159524)); t249065; });
if (truthy(get(f3_100777, NM(541), SITE(159525)))) {
{
if (truthy(({ const Value t249067 = ({ const Value t249066 = get(f3_100777, NM(2191), SITE(159526)); !truthy(t249066) ? t249066 : Value(less(get(f3_100777, NM(2157), SITE(159527)), Value(1.0), 1)); }); !truthy(t249067) ? t249067 : Value(!moon3_100779); }))) {
(void)({ const Value t249068[] = {TX(14219), Value(1.0), Value((-20.0))}; call(C6_100782, undefined, t249068, uint32_t(3)); });
}
if (truthy(({ const Value t249070 = get(f3_100777, NM(2191), SITE(159528)); truthy(t249070) ? t249070 : Value((({ Value t249069 = get(self, NM(147), SITE(159529)); (num(t249069) - num(get(f3_100777, NM(125), SITE(159530)))); }) > 1.6)); }))) {
{
(void)({ const Value t249071[] = {TX(2788), Value(1.5), Value((-9.0))}; call(C6_100782, undefined, t249071, uint32_t(3)); });
(void)({ const Value t249072[] = {TX(2153), Value(2.7), Value((-9.0))}; call(C6_100782, undefined, t249072, uint32_t(3)); });
(void)({ const Value t249073[] = {TX(1459), Value(4.1), Value((-10.0))}; call(C6_100782, undefined, t249073, uint32_t(3)); });
}
}
if (moon3_100779) {
(void)({ const Value t249074[] = {TX(1185), Value(5.0), Value((-14.0))}; call(C6_100782, undefined, t249074, uint32_t(3)); });
}
}
}
(void)({ const Value t249076 = ({ Value t249075 = get(self, NM(147), SITE(159531)); add(t249075, Value((truthy(get(f3_100777, NM(541), SITE(159532))) ? 5.5 : 1.0))); }); set(f3_100777, NM(75), t249076, SITE(159533)); t249076; });
}
}
if (truthy(on13_100781)) {
(void)({ const bool t249077 = false; set(f3_100777, NM(399), Value(t249077), SITE(159534)); t249077; });
} else {
if (({ Value t249079 = get(self, NM(147), SITE(159535)); less(t249079, ({ const Value t249078 = get(f3_100777, NM(75), SITE(159536)); !t249078.none() ? t249078 : Value(0.0); }), 1); })) {
(void)({ const Value t249080 = null; set(self, NM(3770), t249080, SITE(159537)); t249080; });
}
}
return undefined;
}
// straps 151918
Value w17864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101822 = c[0]; 
const Value t252336 = get(self, NM(182), SITE(162428)); needObject(t252336); Value k_101823 = get(t252336, NM(158), SITE(162429)); Value X_101824 = get(t252336, NM(108), SITE(162430)); Value g_101825 = get(get(self, NM(182), SITE(162431)), NM(8), SITE(162432)); Value A3_101826 = ({ Value t252337 = G.ART_1497; element(t252337, get(self, NM(135), SITE(162433))); }); Value kind3_101827 = get(get(self, NM(2044), SITE(162434)), NM(56), SITE(162435)); Value ax2_101828 = get(A3_101826, NM(610), SITE(162436)); Value first3_101829 = element(ax2_101828, 0.0); Value end_101830 = ({ const Value t252338 = ax2_101828; ({ const Value t252339[] = {Value((-1.0))}; invoke(t252338, NM(53), SITE(162437), t252339, uint32_t(1)); }); }); double hold4_101831 = Jmin(0.3, (num(get(first3_101829, NM(152), SITE(162438))) * 0.95)); Value o_101832 = get(get(self, NM(2044), SITE(162439)), NM(237), SITE(162440)); Value u_101833 = get(self, NM(53), SITE(162441));
Value one9_101834 = Value(function(w17865, "one9", 4, {u_101833, X_101824, o_101832, g_101825, k_101823, x_101822, self}, 2));
if (equal(kind3_101827, TX(134))) {
{
(void)({ const Value t252340[] = {add(get(A3_101826, NM(563), SITE(162442)), Value(0.75)), Value(0.5), Value((num(get(A3_101826, NM(563), SITE(162443))) - 0.3))}; call(one9_101834, undefined, t252340, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t252341 = TX(706); set(x_101822, NM(172), t252341, SITE(162444)); t252341; });
if (equal(kind3_101827, TX(1279))) {
{
(void)({ const Value t252342[] = {Value((num(get(end_101830, NM(7), SITE(162445))) - 0.22)), Value((num(get(A3_101826, NM(40), SITE(162446))) * 0.74)), add(get(end_101830, NM(7), SITE(162447)), Value(0.62))}; call(one9_101834, undefined, t252342, uint32_t(3)); });
(void)({ const Value t252343[] = {Value((-0.12)), Value((num(get(A3_101826, NM(40), SITE(162448))) * 0.5)), Value((num(get(A3_101826, NM(563), SITE(162449))) - 0.45))}; call(one9_101834, undefined, t252343, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t252344[] = {Value(0.05), Value(hold4_101831), Value((num(get(A3_101826, NM(563), SITE(162450))) - 0.72)), Value(true)}; call(one9_101834, undefined, t252344, uint32_t(4)); });
(void)({ const Value t252345[] = {Value((-0.1)), Value(hold4_101831), Value((num(get(A3_101826, NM(563), SITE(162451))) - 0.52))}; call(one9_101834, undefined, t252345, uint32_t(3)); });
(void)({ const Value t252346[] = {Value((num(get(end_101830, NM(7), SITE(162452))) - 0.05)), Value(hold4_101831), add(get(A3_101826, NM(561), SITE(162453)), Value(0.5)), Value(true)}; call(one9_101834, undefined, t252346, uint32_t(4)); });
(void)({ const Value t252347[] = {add(get(end_101830, NM(7), SITE(162454)), Value(0.1)), Value(hold4_101831), add(get(A3_101826, NM(561), SITE(162455)), Value(0.32))}; call(one9_101834, undefined, t252347, uint32_t(3)); });
return undefined;
}
// flat11 153085
Value w17993(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_102593 = c[0]; 
return ({ const Value t254323[] = {({ const Value t254324 = self; ({ const Value t254325[] = {q2_102593}; invoke(t254324, NM(3838), SITE(164116), t254325, uint32_t(1)); }); })}; call(G.css2_1813, undefined, t254323, uint32_t(1)); });
}
// function 154581
Value w18129(const Call& c) { (void)c;   const Value at15_103226 = c.fn->held_()[0]; const double h5_103229 = num(c.fn->held_()[1]);  Value s2_103230 = c[0]; Value z_103231 = c[1]; 
return ({ const Value t256656[] = {add(s2_103230, Value(h5_103229)), z_103231}; call(at15_103226, undefined, t256656, uint32_t(2)); });
}
// function 155247
Value w18202(const Call& c) { (void)c;      
return TX(14466);
}
// function 155256
Value w18205(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t257287 = self; ({ const Value t257288[] = {Value(1.0)}; invoke(t257287, NM(380), SITE(167346), t257288, uint32_t(1)); }); });
}
// paints 155727
Value w18247(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103746 = c[0]; Value w_103747 = c[1]; Value h4_103748 = c[2]; Value hy2_103749 = c[3]; Value vx_103750 = c[4]; 

Value zs_103753 = ({ const Value t257827 = Value(array()); set(self, NM(3914), t257827, SITE(167884)); t257827; });
{ double z_103768 = 1.3;
for (; (z_103768 < 420.0); (void)(z_103768 = (z_103768 * 1.17))) {
(void)({ const Value t257829 = zs_103753; ({ const Value t257830[] = {Value(z_103768)}; invoke(t257829, NM(2), SITE(167885), t257830, uint32_t(1)); }); });
} }
double s2_103754 = (Jmin(num(w_103747), num(h4_103748)) * 0.33);
return made(SHAPE(2494), {f18248(Value(0.0), hy2_103749, listed({listed({Value(0.0), TX(14504)}), listed({Value(0.42), TX(14505)}), listed({Value(0.76), TX(14506)}), listed({Value(0.92), TX(14507)}), listed({Value(1.0), TX(14508)})}), x_103746), ({ Value t257831 = add(vx_103750, Value((s2_103754 * 0.45))); double t257832 = (num(hy2_103749) - 4.0); f18249(t257831, t257832, (s2_103754 * 1.5), listed({listed({Value(0.0), TX(14509)}), listed({Value(0.16), TX(14510)}), listed({Value(1.0), TX(14511)})}), x_103746); }), listed({TX(14512), TX(14513), TX(14514)}), f18248(hy2_103749, h4_103748, listed({listed({Value(0.0), TX(14515)}), listed({Value(0.3), TX(14516)}), listed({Value(1.0), TX(14517)})}), x_103746), TX(14518), f18248(hy2_103749, h4_103748, listed({listed({Value(0.0), TX(14519)}), listed({Value(1.0), TX(14520)})}), x_103746), f18248(hy2_103749, h4_103748, listed({listed({Value(0.0), TX(14521)}), listed({Value(0.12), TX(14522)}), listed({Value(1.0), TX(14523)})}), x_103746), TX(14524), listed({TX(14525), TX(14526), TX(14527)}), f18249(Value(0.0), 0.0, (Jmin(num(w_103747), num(h4_103748)) * 0.055), listed({listed({Value(0.0), TX(14528)}), listed({Value(0.3), TX(14529)}), listed({Value(1.0), TX(14530)})}), x_103746), (less(w_103747, h4_103748, 1) ? null : ({ double t257833 = (num(h4_103748) * 0.9); f18248(Value(t257833), h4_103748, listed({listed({Value(0.0), TX(13901)}), listed({Value(1.0), TX(5305)})}), x_103746); }))});
}
// function 156254
Value w18306(const Call& c) { (void)c;     Value n3_103905 = c[0]; Value x_103906 = c[1]; 
return add(n3_103905, get(x_103906, NM(2013), SITE(168277)));
}
// told2 156739
Value w18309(const Call& c) { (void)c;     Value x_103909 = c[0]; 
return Value(equal(get(get(x_103909, NM(232), SITE(168281)), NM(2050), SITE(168282)), TX(3002)));
}
// log 156914
Value w18362(const Call& c) { (void)c;     Value x_103957 = c[0]; Value k_103958 = c[1]; 
return (equal(k_103958, TX(142)) ? TX(14743) : TX(14744));
}
// act 157065
Value w18405(const Call& c) { (void)c;     Value x_104000 = c[0]; 
(void)({ Value t258348 = get(x_104000, NM(196), SITE(168376)); ({ const double t258347 = ({ const double t258346 = 1.0; set(get(x_104000, NM(196), SITE(168374)), NM(2041), Value(t258346), SITE(168375)); t258346; }); set(t258348, NM(2056), Value(t258347), SITE(168377)); t258347; }); });
return undefined;
}
// none 157130
Value w18429(const Call& c) { (void)c;      
return TX(15031);
}
// act 157150
Value w18435(const Call& c) { (void)c;     Value x_104020 = c[0]; Value k_104021 = c[1]; 
(void)({ const double t258360 = 1.0; set(get(x_104020, NM(196), SITE(168392)), NM(2059), Value(t258360), SITE(168393)); t258360; });
if (equal(k_104021, TX(14094))) {
(void)({ const double t258361 = 1.0; set(get(x_104020, NM(196), SITE(168394)), NM(2057), Value(t258361), SITE(168395)); t258361; });
}
return undefined;
}
// tease 157363
Value w18495(const Call& c) { (void)c;      
return TX(15274);
}
// function 157587
Value w18558(const Call& c) { Globals& G = *now_; (void)c;     Value x_104142 = c[0]; 
return Value(!truthy(({ const Value t258462[] = {x_104142, TX(3005)}; call(G.out7_4905, undefined, t258462, uint32_t(2)); })));
}
// function 157640
Value w18588(const Call& c) { (void)c;     Value x_104173 = c[0]; 
return Value(!truthy(({ Value t258488; t258488 = ({ const Value t258489 = get(x_104173, NM(196), SITE(168656)); if (t258489.none()) goto L258487; get(t258489, NM(2057), SITE(168657)); }); L258487: t258488; })));
}
// sec5 157867
Value w18600(const Call& c) { (void)c;     Value v_104192 = c[0]; Value t258513 = c[1]; if (t258513.undef()) t258513 = Value(2.0); Value d_104193 = t258513; 
return ({ const Value t258514 = v_104192; ({ const Value t258515[] = {d_104193}; invoke(t258514, NM(189), SITE(168669), t258515, uint32_t(1)); }); });
}
// jobName 158442
Value w18735(const Call& c) { Globals& G = *now_; (void)c;     Value j_104456 = c[0]; 
return (equal(get(j_104456, NM(158), SITE(168968)), TX(2570)) ? glue({TX(15566), ({ const Value t258992[] = {get(j_104456, NM(135), SITE(168964))}; call(G.a_4946, undefined, t258992, uint32_t(1)); })}) : glue({TX(15567), get(j_104456, NM(110), SITE(168965)), TX(3166), ({ const Value t258993[] = {get(({ Value t258994 = G.RIVALS_4981; element(t258994, get(j_104456, NM(1800), SITE(168966))); }), NM(140), SITE(168967))}; call(G.short_5077, undefined, t258993, uint32_t(1)); })}));
}
// ok 158814
Value w18812(const Call& c) { (void)c;     Value s2_104536 = c[0]; 
return ({ const Value t259112 = get(s2_104536, NM(1417), SITE(169082)); ({ const Value t259113[] = {Value(function(w18813, "", 1, {s2_104536}, 2))}; invoke(t259112, NM(55), SITE(169083), t259113, uint32_t(1)); }); });
}
// need2 158932
Value w18854(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_104568 = c[0]; Value why_104569 = c[1]; 
return ({ const Value t259172 = ok2_104568; truthy(t259172) ? t259172 : ({ const Value t259171[] = {why_104569}; call(G.stop_5103, undefined, t259171, uint32_t(1)); }); });
}
// landSeed 159789
Value w18971(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104885 = c[0]; 
return Value((1.0 + std::floor((num(({ const Value t260418[] = {({ const Value t260419 = get(s2_104885, NM(131), SITE(170088)); truthy(t260419) ? t260419 : Value(1.0); }), Value(881.0)}; call(G.hash_228, undefined, t260418, uint32_t(2)); })) * 999999.0))));
}
// function 160901
Value w19055(const Call& c) { (void)c;     Value x_105054 = c[0]; 
return element(x_105054, 1.0);
}
// function 161058
Value w19150(const Call& c) { (void)c;     Value h4_105252 = c[0]; 
return get(h4_105252, NM(278), SITE(171597));
}
// function 161060
Value w19153(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105245 = c.fn->held_()[0];  Value k2_105256 = c[0]; 
return (equal(k2_105256, TX(1469)) ? ({ const Value t261922[] = {get(c2_105245, NM(135), SITE(171627)), TX(16296), get(G.SAW_5099, NM(608), SITE(171628))}; call(G.by2_4945, undefined, t261922, uint32_t(3)); }) : element(G.SAW_5099, k2_105256));
}
// bank 161074
Value w19162(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105271 = c[0]; 
Value bad_105272 = ({ const Value t261966[] = {s2_105271}; call(G.hopeless_5115, undefined, t261966, uint32_t(1)); });
return made(SHAPE(2606), {TX(3068), TX(3696), glue({(truthy(get(s2_105271, NM(2015), SITE(171676))) ? glue({TX(16309), ({ const Value t261967[] = {get(get(s2_105271, NM(2015), SITE(171672)), NM(12), SITE(171673))}; call(G.money_4917, undefined, t261967, uint32_t(1)); }), TX(16310), ({ const Value t261968[] = {({ const Value t261969[] = {get(s2_105271, NM(2015), SITE(171674))}; call(G.weekly_5119, undefined, t261969, uint32_t(1)); })}; call(G.money_4917, undefined, t261968, uint32_t(1)); }), TX(16311)}) : (less(get(s2_105271, NM(1942), SITE(171675)), Value(0.0), 0) ? TX(16312) : TX(16313)))}), G.SCREENS_5177, ({ Arr* t261970 = array(3); spread(t261970, ({ const Value t261971[] = {s2_105271}; call(G.base9_5178, undefined, t261971, uint32_t(1)); })); t261970->push(listed({TX(16314), ({ const Value t261972[] = {({ const Value t261973[] = {({ const Value t261974 = get(s2_105271, NM(1417), SITE(171677)); ({ const Value t261975[] = {Value(function(w19163, "", 1, {s2_105271}, 2))}; invoke(t261974, NM(16), SITE(171678), t261975, uint32_t(1)); }); })}; call(G.sum3_4916, undefined, t261973, uint32_t(1)); })}; call(G.money_4917, undefined, t261972, uint32_t(1)); })})); spread(t261970, ({ const Value t261980 = ({ const Value t261978 = ({ const Value t261976 = global(NM(50), SITE(171679)); ({ const Value t261977[] = {get(s2_105271, NM(2004), SITE(171680))}; invoke(t261976, NM(51), SITE(171681), t261977, uint32_t(1)); }); }); ({ const Value t261979[] = {Value(function(w19164, "", 1, {}, 2))}; invoke(t261978, NM(52), SITE(171682), t261979, uint32_t(1)); }); }); ({ const Value t261981[] = {Value(function(w19165, "", 1, {}, 2))}; invoke(t261980, NM(16), SITE(171683), t261981, uint32_t(1)); }); })); Value{t261970}; }), listed({made(SHAPE(745), {TX(16315), (less(get(s2_105271, NM(1942), SITE(171684)), Value(0.0), 0) ? TX(16316) : TX(2)), ({ Arr* t261982 = array(4); spread(t261982, (less(get(s2_105271, NM(1942), SITE(171689)), Value(0.0), 0) ? listed({({ const Value t261983[] = {TX(16317), listed({TX(16318)}), made(SHAPE(2607), {Value(((-num(get(s2_105271, NM(1942), SITE(171685)))) + 500.0)), glue({TX(16319), ({ const Value t261984[] = {({ Value t261989 = ({ const Value t261988 = ({ Value t261986; t261986 = ({ const Value t261987 = get(s2_105271, NM(2015), SITE(171686)); if (t261987.none()) goto L261985; get(t261987, NM(12), SITE(171687)); }); L261985: t261986; }); truthy(t261988) ? t261988 : Value(0.0); }); add(t261989, Value((((-num(get(s2_105271, NM(1942), SITE(171688)))) + 500.0) * 1.12))); })}; call(G.money_4917, undefined, t261984, uint32_t(1)); }), TX(2846)}), Value(true)})}; call(G.ch_5174, undefined, t261983, uint32_t(3)); })}) : Value(array()))); spread(t261982, (truthy(({ const Value t261996 = get(s2_105271, NM(2015), SITE(171695)); !truthy(t261996) ? t261996 : Value(less(get(s2_105271, NM(1942), SITE(171696)), Value(0.0), 1)); })) ? ({ const Value t261994 = ({ const Value t261992 = ({ Arr* t261990 = array(1); spread(t261990, ({ const Value t261991[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_105271, NM(2015), SITE(171690)), NM(12), SITE(171691)))))})}; construct(global(NM(472), SITE(171692)), t261991, uint32_t(1)); })); Value{t261990}; }); ({ const Value t261993[] = {Value(function(w19166, "", 1, {s2_105271}, 2))}; invoke(t261992, NM(52), SITE(171693), t261993, uint32_t(1)); }); }); ({ const Value t261995[] = {Value(function(w19167, "", 1, {s2_105271}, 2))}; invoke(t261994, NM(16), SITE(171694), t261995, uint32_t(1)); }); }) : Value(array()))); spread(t261982, (truthy(({ const Value t262000 = get(s2_105271, NM(2015), SITE(171698)); truthy(t262000) ? t262000 : Value(less(get(s2_105271, NM(1942), SITE(171699)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t261998 = ({ const Value t261997[] = {s2_105271}; call(G.loanSizes_5120, undefined, t261997, uint32_t(1)); }); ({ const Value t261999[] = {Value(function(w19168, "", 1, {s2_105271}, 2))}; invoke(t261998, NM(16), SITE(171697), t261999, uint32_t(1)); }); }))); spread(t261982, (truthy(bad_105272) ? listed({({ const Value t262001[] = {TX(16320), listed({TX(3004)}), made(SHAPE(747), {TX(16321)})}; call(G.ch_5174, undefined, t262001, uint32_t(3)); })}) : Value(array()))); Value{t261982}; })}), made(SHAPE(745), {TX(16322), glue({(({ Value t262003 = get(s2_105271, NM(2085), SITE(171704)); less(t262003, ({ const Value t262002[] = {s2_105271}; call(G.stamp2_5031, undefined, t262002, uint32_t(1)); }), 1); }) ? TX(16323) : (truthy(get(s2_105271, NM(2083), SITE(171703))) ? glue({get(s2_105271, NM(2084), SITE(171700)), TX(16324), (less(get(s2_105271, NM(2084), SITE(171701)), Value(1.0), 1) ? TX(535) : TX(2)), TX(16325), Value(Jround(((Jpow(1.45, num(get(s2_105271, NM(2083), SITE(171702)))) - 1.0) * 100.0))), TX(16326)}) : TX(16327)))}), Value(array())}), made(SHAPE(770), {Value(1.0), TX(16328), ({ Value t262004 = G.LEVELNAME_4972; element(t262004, get(s2_105271, NM(438), SITE(171705))); }), TX(16329), ({ const Value t262005 = G.LEVELNAME_4972; ({ const Value t262006[] = {Value(function(w19169, "", 2, {s2_105271}, 2))}; invoke(t262005, NM(16), SITE(171706), t262006, uint32_t(1)); }); })})})});
}
// draw 162145
Value w19310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105580 = c[0]; Value V4_105581 = c[1]; Value t262818 = c[2]; if (t262818.undef()) t262818 = Value(object()); Value s2_105582 = t262818; 
if (truthy(get(s2_105582, NM(1714), SITE(172720)))) {
return ({ const Value t262819 = self; ({ const Value t262820[] = {x_105580, V4_105581, s2_105582}; invoke(t262819, NM(3996), SITE(172721), t262820, uint32_t(3)); }); });
}
Value sc_105583 = get(self, NM(1174), SITE(172722)); Value v_105584 = ({ Obj* t262821 = object(2); copyInto(t262821, V4_105581); t262821->put(NM(8), Value(({ Value t262824 = get(V4_105581, NM(8), SITE(172723)); (num(t262824) - ({ Value t262823 = ({ const Value t262822 = get(s2_105582, NM(665), SITE(172724)); truthy(t262822) ? t262822 : Value(0.0); }); (num(t262823) * num(get(V4_105581, NM(158), SITE(172725)))); })); }))); Value{t262821}; }); Value k_105585 = get(V4_105581, NM(158), SITE(172726)); Value i_105586 = get(self, NM(135), SITE(172727)); Value L3_105587 = get(sc_105583, NM(877), SITE(172728));
(void)({ const Value t262825 = get(get(sc_105583, NM(3211), SITE(172729)), NM(561), SITE(172730)); set(sc_105583, NM(561), t262825, SITE(172731)); t262825; });
(void)({ const Value t262827 = ({ const Value t262826 = get(s2_105582, NM(252), SITE(172732)); truthy(t262826) ? t262826 : Value(0.0); }); set(sc_105583, NM(252), t262827, SITE(172733)); t262827; });
(void)({ const Value t262828 = null; set(sc_105583, NM(2150), t262828, SITE(172734)); t262828; });
(void)({ const Value t262830 = (truthy(get(s2_105582, NM(291), SITE(172736))) ? Value(0.0) : ({ const Value t262829 = get(s2_105582, NM(1304), SITE(172735)); truthy(t262829) ? t262829 : Value(0.0); })); set(sc_105583, NM(1304), t262830, SITE(172737)); t262830; });
(void)({ const Value t262832 = ({ const Value t262831 = get(s2_105582, NM(886), SITE(172738)); truthy(t262831) ? t262831 : Value(0.0); }); set(sc_105583, NM(3486), t262832, SITE(172739)); t262832; });
(void)({ Value t262834 = get(sc_105583, NM(2455), SITE(172741)); ({ const bool t262833 = !!truthy(get(s2_105582, NM(1131), SITE(172740))); set(t262834, NM(1131), Value(t262833), SITE(172742)); t262833; }); });
(void)({ const bool t262835 = equal(get(s2_105582, NM(1131), SITE(172743)), Value(2.0)); set(sc_105583, NM(577), Value(t262835), SITE(172744)); t262835; });
(void)({ Value t262838 = get(sc_105583, NM(2455), SITE(172746)); ({ const Value t262837 = ({ const Value t262836 = get(s2_105582, NM(184), SITE(172745)); truthy(t262836) ? t262836 : Value(0.0); }); set(t262838, NM(184), t262837, SITE(172747)); t262837; }); });
(void)({ Value t262841 = get(sc_105583, NM(2455), SITE(172749)); ({ const Value t262840 = ({ const Value t262839 = get(s2_105582, NM(3474), SITE(172748)); truthy(t262839) ? t262839 : Value(0.0); }); set(t262841, NM(3474), t262840, SITE(172750)); t262840; }); });
(void)({ Value t262844 = get(sc_105583, NM(2455), SITE(172752)); ({ const Value t262843 = ({ const Value t262842 = get(s2_105582, NM(488), SITE(172751)); truthy(t262842) ? t262842 : Value(0.0); }); set(t262844, NM(488), t262843, SITE(172753)); t262843; }); });
(void)({ Value t262847 = get(sc_105583, NM(2455), SITE(172755)); ({ const Value t262846 = ({ const Value t262845 = get(s2_105582, NM(2269), SITE(172754)); truthy(t262845) ? t262845 : Value(0.0); }); set(t262847, NM(2269), t262846, SITE(172756)); t262846; }); });
(void)({ Value t262850 = get(sc_105583, NM(2455), SITE(172758)); ({ const Value t262849 = ({ const Value t262848 = get(s2_105582, NM(553), SITE(172757)); truthy(t262848) ? t262848 : Value(0.0); }); set(t262850, NM(553), t262849, SITE(172759)); t262849; }); });
(void)({ const double t262851 = 1.0; set(sc_105583, NM(438), Value(t262851), SITE(172760)); t262851; });
(void)({ const bool t262852 = !!truthy(get(s2_105582, NM(291), SITE(172761))); set(sc_105583, NM(3545), Value(t262852), SITE(172762)); t262852; });
(void)({ const bool t262853 = !!truthy(get(s2_105582, NM(569), SITE(172763))); set(sc_105583, NM(569), Value(t262853), SITE(172764)); t262853; });
(void)({ const Value t262854 = sc_105583; ({ const Value t262855[] = {x_105580, v_105584, made(SHAPE(2624), {({ const Value t262856[] = {i_105586, get(self, NM(1049), SITE(172765))}; call(G.paintOf2_1445, undefined, t262856, uint32_t(2)); }), get(s2_105582, NM(879), SITE(172766)), get(s2_105582, NM(1145), SITE(172767)), Value(!!truthy(get(s2_105582, NM(72), SITE(172768)))), ({ const Value t262857 = get(s2_105582, NM(1156), SITE(172769)); truthy(t262857) ? t262857 : Value(0.0); }), ({ const Value t262859 = ({ const Value t262858 = get(s2_105582, NM(476), SITE(172770)); !t262858.none() ? t262858 : get(s2_105582, NM(553), SITE(172771)); }); !t262859.none() ? t262859 : Value(0.0); })})}; invoke(t262854, NM(957), SITE(172772), t262855, uint32_t(3)); }); });
(void)({ Value t262863 = get(sc_105583, NM(2354), SITE(172775)); ({ const Value t262862 = ({ Value t262861 = get(sc_105583, NM(2354), SITE(172773)); ({ const Value t262860 = ({ 0.0; undefined; }); set(t262861, NM(1145), t262860, SITE(172774)); t262860; }); }); set(t262863, NM(879), t262862, SITE(172776)); t262862; }); });
if (truthy(({ const Value t262864 = get(s2_105582, NM(291), SITE(172777)); !truthy(t262864) ? t262864 : L3_105587; }))) {
{
Value q2_105588 = (truthy(get(get(self, NM(251), SITE(172780)), NM(582), SITE(172781))) ? get(L3_105587, NM(804), SITE(172778)) : get(L3_105587, NM(1304), SITE(172779)));
if (less(({ Value t262866; t262866 = ({ const Value t262867 = q2_105588; if (t262867.none()) goto L262865; lengthOf(t262867, SITE(172782)); }); L262865: t262866; }), Value(2.0), 1)) {
{
(void)({ const Value t262868 = x_105580; invoke(t262868, NM(31), SITE(172783), nullptr, uint32_t(0)); });
(void)({ const Value t262870 = ({ const Value t262869 = TX(86); set(x_105580, NM(172), t262869, SITE(172784)); t262869; }); set(x_105580, NM(171), t262870, SITE(172785)); t262870; });
(void)({ const Value t262871 = TX(1587); set(x_105580, NM(173), t262871, SITE(172786)); t262871; });
(void)({ const double t262872 = Jmax(2.0, (0.06 * num(k_105585))); set(x_105580, NM(177), Value(t262872), SITE(172787)); t262872; });
(void)({ const Value t262873 = x_105580; invoke(t262873, NM(174), SITE(172788), nullptr, uint32_t(0)); });
(void)({ const Value t262874 = q2_105588; ({ const Value t262875[] = {Value(function(w19311, "", 2, {q2_105588, x_105580, v_105584, sc_105583, k_105585}, 2))}; invoke(t262874, NM(21), SITE(172789), t262875, uint32_t(1)); }); });
(void)({ const Value t262876 = x_105580; invoke(t262876, NM(178), SITE(172790), nullptr, uint32_t(0)); });
(void)({ const Value t262877 = x_105580; invoke(t262877, NM(38), SITE(172791), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t262878 = less(get(s2_105582, NM(329), SITE(172792)), Value(0.01), 1); t262878 ? Value(t262878) : get(s2_105582, NM(603), SITE(172793)); }))) {
(void)({ const Value t262879 = self; ({ const Value t262880[] = {x_105580, v_105584, k_105585, s2_105582}; invoke(t262879, NM(1009), SITE(172794), t262880, uint32_t(4)); }); });
}
if (truthy(get(s2_105582, NM(879), SITE(172795)))) {
{
Value p_105591 = ({ const Value t262881[] = {x_105580, k_105585}; construct(G.Pen2_1682, t262881, uint32_t(2)); });
for (Walk t262882(get(s2_105582, NM(879), SITE(172796))); t262882.next();) { Value n3_105592 = t262882.now();
{
Value w_105593 = element(get(element(G.ART_1497, i_105586), NM(610), SITE(172797)), n3_105592);
(void)({ const Value t262883 = p_105591; ({ const Value t262884[] = {({ const Value t262885 = v_105584; ({ const Value t262886[] = {({ Value t262887 = get(w_105593, NM(7), SITE(172798)); add(t262887, get(sc_105583, NM(237), SITE(172799))); })}; invoke(t262885, NM(108), SITE(172800), t262886, uint32_t(1)); }); }), Value(({ Value t262888 = get(v_105584, NM(8), SITE(172801)); (num(t262888) - (num(get(w_105593, NM(8), SITE(172802))) * num(k_105585))); })), Value(function(w19312, "", 1, {w_105593, i_105586, s2_105582, n3_105592, self}, 2))}; invoke(t262883, NM(53), SITE(172803), t262884, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 162173
Value w19311(const Call& c) { (void)c;   const Value q2_105588 = c.fn->held_()[0]; const Value x_105580 = c.fn->held_()[1]; const Value v_105584 = c.fn->held_()[2]; const Value sc_105583 = c.fn->held_()[3]; const Value k_105585 = c.fn->held_()[4];  Value p_105589 = c[0]; Value n3_105590 = c[1]; 
return ({ const Value t262896 = ({ const Value t262889 = n3_105590; !truthy(t262889) ? t262889 : Value(less(n3_105590, Value((num(lengthOf(q2_105588, SITE(172804))) - 1.0)), 0)); }); !truthy(t262896) ? t262896 : ({ const Value t262890 = x_105580; ({ const Value t262891[] = {({ const Value t262892 = v_105584; ({ const Value t262893[] = {({ Value t262894 = element(p_105589, 0.0); add(t262894, get(sc_105583, NM(237), SITE(172805))); })}; invoke(t262892, NM(108), SITE(172806), t262893, uint32_t(1)); }); }), Value(({ Value t262895 = get(v_105584, NM(8), SITE(172807)); (num(t262895) - ((num(element(p_105589, 1.0)) - 0.035) * num(k_105585))); }))}; invoke(t262890, NM(180), SITE(172808), t262891, uint32_t(2)); }); }); });
}
// function 162317
Value w19324(const Call& c) { (void)c;     Value p_105677 = c[0]; 
return ({ const Value t263146 = ({ const Value t263144 = p_105677; ({ const Value t263145[] = {Value(function(w19325, "", 1, {}, 2))}; invoke(t263144, NM(16), SITE(173002), t263145, uint32_t(1)); }); }); ({ const Value t263147[] = {TX(220)}; invoke(t263146, NM(17), SITE(173003), t263147, uint32_t(1)); }); });
}
// constructor 162402
Value w19329(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t263177[] = {null}; superCall(self, c.fn, t263177, uint32_t(1), fresh); });
(void)({ const double t263178 = 1.0; set(get(self, NM(1682), SITE(173017)), NM(2518), Value(t263178), SITE(173018)); t263178; });
return self;
}
// key4 163599
Value w19506(const Call& c) { (void)c;     Value s2_106094 = c[0]; 
return ({ const Value t264101 = listed({get(s2_106094, NM(291), SITE(173731)), get(s2_106094, NM(3210), SITE(173732)), get(s2_106094, NM(2255), SITE(173733)), get(s2_106094, NM(388), SITE(173734)), get(s2_106094, NM(2125), SITE(173735)), get(s2_106094, NM(2256), SITE(173736)), get(s2_106094, NM(1855), SITE(173737))}); invoke(t264101, NM(17), SITE(173738), nullptr, uint32_t(0)); });
}
// function 163822
Value w19545(const Call& c) { (void)c;   const double u_106188 = num(c.fn->held_()[0]);  Value p3_106191 = c[0]; 
(void)({ const Value t264343 = p3_106191; ({ const Value t264344[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_106188)), TX(16474)}; invoke(t264343, NM(152), SITE(173919), t264344, uint32_t(5)); }); });
{ double n3_106192 = 0.0;
for (; (n3_106192 < 4.0); (n3_106192 = (n3_106192 + 1.0))) {
(void)({ const Value t264346 = p3_106191; ({ const Value t264347[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_106192 * 0.022) * u_106188)))}), listed({Value(0.055), Value((0.015 + ((n3_106192 * 0.022) * u_106188)))})}), TX(1712), Value(0.006)}; invoke(t264346, NM(198), SITE(173920), t264347, uint32_t(3)); }); });
} }
return undefined;
}
// at 163860
Value w19557(const Call& c) { Globals& G = *now_; (void)c;   const Value w_106217 = c.fn->held_()[0]; const Value P15_106216 = c.fn->held_()[1];  Value t_106219 = c[0]; 
return made(SHAPE(2645), {({ const Value t264423[] = {({ const Value t264424 = w_106217; ({ const Value t264425[] = {t_106219}; invoke(t264424, NM(53), SITE(173977), t264425, uint32_t(1)); }); }), t_106219}; call(G.rings2_5321, undefined, t264423, uint32_t(2)); }), (less(t_106219, Value(5.8), 0) ? listed({Value(function(w19558, "", 1, {P15_106216, t_106219}, 2))}) : Value(array()))});
}
// function 163893
Value w19567(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106244 = c[0]; 
const Value t264527 = c2_106244; needObject(t264527); Value P15_106245 = get(t264527, NM(663), SITE(174040)); Value w_106246 = ({ const Value t264528[] = {TX(2930), get(P15_106245, NM(465), SITE(174041))}; construct(G.Way2_5242, t264528, uint32_t(2)); });
(void)({ const Value t264533 = ({ const Value t264531 = ({ const Value t264529 = w_106246; ({ const Value t264530[] = {TX(65), Value(0.6)}; invoke(t264529, NM(949), SITE(174042), t264530, uint32_t(2)); }); }); ({ const Value t264532[] = {Value((num(get(get(get(P15_106245, NM(53), SITE(174043)), NM(526), SITE(174044)), NM(7), SITE(174045))) - 0.3)), Value(1.05)}; invoke(t264531, NM(945), SITE(174046), t264532, uint32_t(2)); }); }); ({ const Value t264534[] = {Value(1.0)}; invoke(t264533, NM(674), SITE(174047), t264534, uint32_t(1)); }); });
Value t0_106247 = get(w_106246, NM(147), SITE(174048));
(void)({ const Value t264543 = ({ const Value t264541 = ({ const Value t264539 = ({ const Value t264537 = ({ const Value t264535 = w_106246; ({ const Value t264536[] = {TX(4125), Value(1.4), made(SHAPE(921), {made(SHAPE(2641), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t264535, NM(949), SITE(174049), t264536, uint32_t(3)); }); }); ({ const Value t264538[] = {TX(702), Value(1.2)}; invoke(t264537, NM(949), SITE(174050), t264538, uint32_t(2)); }); }); ({ const Value t264540[] = {TX(965), Value(2.4)}; invoke(t264539, NM(949), SITE(174051), t264540, uint32_t(2)); }); }); ({ const Value t264542[] = {get(P15_106245, NM(465), SITE(174052)), Value(1.05)}; invoke(t264541, NM(945), SITE(174053), t264542, uint32_t(2)); }); }); invoke(t264543, NM(75), SITE(174054), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_106246, NM(147), SITE(174055)), listed({listed({add(t0_106247, Value(2.2)), TX(2930), TX(16563)})}), listed({listed({add(t0_106247, Value(1.2)), TX(6829), Value(0.0), Value(0.9)})}), Value(function(w19568, "at", 1, {w_106246, t0_106247}, 2))});
}
// OWNED 163924
Value w19585(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_5364;
}
// function 165307
Value w19749(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106586 = c[0]; 
const Value t265490 = c2_106586; needObject(t265490); Value P15_106587 = get(t265490, NM(663), SITE(174797)); double x_106588 = (num(get(P15_106587, NM(465), SITE(174798))) - 0.9); Value g_106589 = ({ const Value t265491[] = {TX(4380), ({ const Value t265492[] = {P15_106587}; call(G.door3_5392, undefined, t265492, uint32_t(1)); })}; construct(G.Way2_5242, t265491, uint32_t(2)); }); Value h4_106590 = ({ const Value t265493[] = {TX(2925), get(P15_106587, NM(465), SITE(174799))}; construct(G.Way2_5242, t265493, uint32_t(2)); });
(void)({ const Value t265496 = ({ const Value t265494 = g_106589; ({ const Value t265495[] = {Value(Jmax((x_106588 - 0.35), num(add(get(P15_106587, NM(12), SITE(174800)), Value(0.42))))), Value(0.8), made(SHAPE(921), {made(SHAPE(640), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))}), Value(0.15)})})}; invoke(t265494, NM(945), SITE(174801), t265495, uint32_t(3)); }); }); ({ const Value t265497[] = {Value(1.0)}; invoke(t265496, NM(674), SITE(174802), t265497, uint32_t(1)); }); });
Value t0_106591 = get(g_106589, NM(147), SITE(174803));
(void)({ const Value t265504 = ({ const Value t265502 = ({ const Value t265500 = ({ const Value t265498 = g_106589; ({ const Value t265499[] = {TX(62), Value(3.0)}; invoke(t265498, NM(949), SITE(174804), t265499, uint32_t(2)); }); }); ({ const Value t265501[] = {TX(807), Value(3.4)}; invoke(t265500, NM(949), SITE(174805), t265501, uint32_t(2)); }); }); ({ const Value t265503[] = {TX(702), Value(1.6)}; invoke(t265502, NM(949), SITE(174806), t265503, uint32_t(2)); }); }); ({ const Value t265505[] = {TX(861), Value(1.6)}; invoke(t265504, NM(949), SITE(174807), t265505, uint32_t(2)); }); });
Value t1_106592 = get(g_106589, NM(147), SITE(174808));
(void)({ const Value t265509 = ({ const Value t265506 = g_106589; ({ const Value t265507[] = {({ const Value t265508[] = {P15_106587}; call(G.door3_5392, undefined, t265508, uint32_t(1)); }), Value(1.0), made(SHAPE(921), {made(SHAPE(97), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))})})})}; invoke(t265506, NM(945), SITE(174809), t265507, uint32_t(3)); }); }); ({ const Value t265510[] = {Value(1.0)}; invoke(t265509, NM(75), SITE(174810), t265510, uint32_t(1)); }); });
(void)({ const Value t265523 = ({ const Value t265521 = ({ const Value t265519 = ({ const Value t265517 = ({ const Value t265515 = ({ const Value t265513 = ({ const Value t265511 = h4_106590; ({ const Value t265512[] = {Value((num(t0_106591) - 0.2))}; invoke(t265511, NM(962), SITE(174811), t265512, uint32_t(1)); }); }); ({ const Value t265514[] = {Value((-1.0))}; invoke(t265513, NM(674), SITE(174812), t265514, uint32_t(1)); }); }); ({ const Value t265516[] = {TX(997), Value(3.0)}; invoke(t265515, NM(949), SITE(174813), t265516, uint32_t(2)); }); }); ({ const Value t265518[] = {TX(202), Value(1.6)}; invoke(t265517, NM(949), SITE(174814), t265518, uint32_t(2)); }); }); ({ const Value t265520[] = {TX(984), Value(1.8)}; invoke(t265519, NM(949), SITE(174815), t265520, uint32_t(2)); }); }); ({ const Value t265522[] = {TX(807), Value(2.4)}; invoke(t265521, NM(949), SITE(174816), t265522, uint32_t(2)); }); }); invoke(t265523, NM(75), SITE(174817), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {({ const Value t265524[] = {g_106589, h4_106590}; call(G.longest_5243, undefined, t265524, uint32_t(2)); }), listed({listed({add(t0_106591, Value(0.3)), TX(4380), TX(16730)}), listed({add(t0_106591, Value(6.8)), TX(4380), TX(16731)})}), listed({listed({add(t0_106591, Value(5.9)), TX(16732), Value(0.0), Value(0.2), add(t0_106591, Value(10.0))})}), Value(function(w19750, "at", 1, {g_106589, t0_106591, t1_106592, Value(x_106588), P15_106587, h4_106590}, 0))});
}
// play 165996
Value w19887(const Call& c) { (void)c;   const Value d_106964 = c.fn->held_()[0];  Value c2_106965 = c[0]; 
return f5880(c2_106965, d_106964);
}
// function 166088
Value w19903(const Call& c) { (void)c;   const Value G17_106979 = c.fn->held_()[0]; const Value j_106982 = c.fn->held_()[1];  Value p2_106986 = c[0]; 
return ({ const Value t266634 = p2_106986; ({ const Value t266635[] = {Value((num(get(G17_106979, NM(561), SITE(175486))) - 0.74)), add(Value((0.5 - num(get(get(G17_106979, NM(562), SITE(175487)), NM(152), SITE(175488))))), j_106982), Value(function(w19904, "", 1, {}, 2))}; invoke(t266634, NM(447), SITE(175489), t266635, uint32_t(3)); }); });
}
// baked 166287
Value w19921(const Call& c) { (void)c;     Value p_107043 = c[0]; Value x_107044 = c[1]; Value y_107045 = c[2]; Value t_107046 = c[3]; 
return ({ const Value t266744 = p_107043; ({ const Value t266745[] = {x_107044, y_107045, Value(function(w19922, "", 1, {t_107046}, 2))}; invoke(t266744, NM(447), SITE(175537), t266745, uint32_t(3)); }); });
}
// function 167150
Value w19952(const Call& c) { Globals& G = *now_; (void)c;     const Value t266877 = listOf(c[0]); Value t_107144 = element(t266877, 0.0); Value q2_107145 = tail(t266877, 1); 
return ({ Arr* t266878 = array(2); t266878->push(Value(Jmax(0.6, (num(t_107144) - G.HALF8_5474)))); spread(t266878, q2_107145); Value{t266878}; });
}
// function 168679
Value w20184(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value l_107752 = c[0]; 
return Value(({ Value t268604 = element(l_107752, 1.0); !equal(t268604, ({ const Value t268603[] = {get(self, NM(435), SITE(177165))}; call(G.HOST_5532, undefined, t268603, uint32_t(1)); })); }));
}
// X 168919
Value w20226(const Call& c) { (void)c;   const double cx_107848 = num(c.fn->held_()[0]); const double k_107844 = num(c.fn->held_()[1]);  Value m3_107850 = c[0]; 
return Value((cx_107848 + (num(m3_107850) * k_107844)));
}
// back 169540
Value w20346(const Call& c) { (void)c;     Value p_108205 = c[0]; Value P15_108206 = c[1]; 
return ({ const Value t270137 = p_108205; ({ const Value t270138[] = {add(get(P15_108206, NM(152), SITE(178671)), Value(0.15)), Value(0.02), Value(function(w20347, "", 1, {}, 2))}; invoke(t270137, NM(447), SITE(178672), t270138, uint32_t(3)); }); });
}
// haggle 169699
Value w20372(const Call& c) { Globals& G = *now_; (void)c;     Value d_108270 = c[0]; 
return made(SHAPE(2667), {({ Value t270227 = made(SHAPE(1043), {TX(17006), TX(17007), TX(17008), TX(17009)}); element(t270227, get(d_108270, NM(75), SITE(178746))); }), listed({({ const Value t270228[] = {d_108270, Value(function(w20373, "", 1, {d_108270}, 2)), Value(15.6)}; call(G.scene2_5558, undefined, t270228, uint32_t(3)); })})});
}
// raced 169903
Value w20396(const Call& c) { (void)c;     Value d_108337 = c[0]; Value play_108338 = c[1]; 
return Value(function(w20397, "", 1, {play_108338, d_108337}, 2));
}
// lamps 170826
Value w20532(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108862 = c[0]; 
Value G17_108863 = ({ const Value t271719 = G.bank6_5647; ({ const Value t271720[] = {c2_108862}; invoke(t271719, NM(285), SITE(179671), t271720, uint32_t(1)); }); }); Value w_108864 = (({ Value t271723 = get(c2_108862, NM(147), SITE(179673)); less(t271723, Value(G.COME_5640), 1); }) ? ({ const Value t271721 = G.bank6_5647; ({ const Value t271722[] = {c2_108862}; invoke(t271721, NM(105), SITE(179672), t271722, uint32_t(1)); }); }) : null); Value l_108865 = listed({listed({Value((-5.25)), Value(2.6), Value(2.6), Value(2.6), G.WARM26_5606, Value(0.5)}), listed({Value(4.98), Value(2.6), Value(2.6), Value(2.6), G.WARM26_5606, Value(0.5)}), listed({Value((-5.25)), Value((-0.5)), Value(2.4), Value(0.7), G.WARM26_5606, Value(0.45)}), listed({Value(4.98), Value((-0.5)), Value(2.4), Value(0.7), G.WARM26_5606, Value(0.45)}), listed({Value(0.0), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.95 * num(G17_108863)))}), listed({Value(0.0), Value(0.6), Value(3.8), Value(1.5), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.6 * num(G17_108863)))}), listed({Value(0.0), Value((-0.7)), Value(3.6), Value(0.8), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.62 * num(G17_108863)))})});
if (truthy(({ Value t271725; t271725 = ({ const Value t271726 = w_108864; if (t271726.none()) goto L271724; get(t271726, NM(1154), SITE(179674)); }); L271724: t271725; }))) {
(void)({ const Value t271727 = l_108865; ({ const Value t271728[] = {listed({add(get(w_108864, NM(108), SITE(179675)), Value(8.2)), Value((-0.2)), Value(2.4), Value(0.6), G.COOL6_5607, Value(0.7)}), listed({add(get(w_108864, NM(108), SITE(179676)), Value(7.6)), Value(0.4), Value(1.4), Value(0.8), G.COOL6_5607, Value(0.35)}), listed({Value((num(get(w_108864, NM(108), SITE(179677))) - 0.5)), Value(0.4), Value(1.0), Value(0.7), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.4)})}; invoke(t271727, NM(2), SITE(179678), t271728, uint32_t(3)); }); });
}
return l_108865;
}
// function 171168
Value w20576(const Call& c) { (void)c;   const Value t_108965 = c.fn->held_()[0];  const Value t272155 = listOf(c[0]); Value a2_108966 = element(t272155, 0.0); Value d_108967 = element(t272155, 1.0); 
return Value((less(t_108965, a2_108966, 3) && less(t_108965, add(a2_108966, d_108967), 0)));
}
// frame 171953
Value w20677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109462 = c[0]; 
if (truthy(({ const Value t273280 = ({ const Value t273279 = ({ const bool t273274 = !truthy(get(get(self, NM(107), SITE(181000)), NM(1909), SITE(181001))); t273274 ? Value(t273274) : get(global(NM(5), SITE(181002)), NM(979), SITE(181003)); }); truthy(t273279) ? t273279 : ({ Value t273276; t273276 = ({ const Value t273277 = get(self, NM(3587), SITE(181004)); const Value t273278 = get(t273277, NM(2908), SITE(181005)); if (t273278.none()) goto L273275; call(t273278, t273277, nullptr, uint32_t(0)); }); L273275: t273276; }); }); truthy(t273280) ? t273280 : Value(!truthy(get(self, NM(232), SITE(181006)))); }))) {
return undefined;
}
Value w_109463 = get(get(self, NM(154), SITE(181007)), NM(3576), SITE(181008));
if (!truthy(w_109463)) {
return undefined;
}
if ((!equal(w_109463, get(self, NM(4), SITE(181009))) || ({ Value t273281 = get(self, NM(2638), SITE(181010)); !equal(t273281, global(NM(1141), SITE(181011))); }))) {
{
(void)({ const Value t273282 = w_109463; set(self, NM(4), t273282, SITE(181012)); t273282; });
(void)({ const Value t273283 = global(NM(1141), SITE(181013)); set(self, NM(2638), t273283, SITE(181014)); t273283; });
(void)({ const Value t273284 = null; set(self, NM(113), t273284, SITE(181015)); t273284; });
(void)({ const bool t273285 = true; set(self, NM(1299), Value(t273285), SITE(181016)); t273285; });
}
}
if (truthy(({ const Value t273286 = get(self, NM(950), SITE(181017)); !truthy(t273286) ? t273286 : get(self, NM(541), SITE(181018)); }))) {
(void)({ const Value t273287 = self; invoke(t273287, NM(1661), SITE(181019), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(950), SITE(181020)))) {
{
if (truthy(get(self, NM(1299), SITE(181021)))) {
{
(void)({ const bool t273288 = false; set(self, NM(1299), Value(t273288), SITE(181022)); t273288; });
(void)({ const Value t273289 = self; invoke(t273289, NM(322), SITE(181023), nullptr, uint32_t(0)); });
}
}
if (less(get(self, NM(47), SITE(181024)), Value(0.0), 1)) {
{
(void)({ const Value t273290 = self; const Value t273292 = get(t273290, NM(47), SITE(181025)); const double t273293 = (num(t273292) - num(dt_109462)); set(t273290, NM(47), Value(t273293), SITE(181026)); t273293; });
(void)({ Value t273295; t273295 = ({ const Value t273296 = get(get(self, NM(3587), SITE(181027)), NM(930), SITE(181028)); if (t273296.none()) goto L273294; ({ const Value t273297[] = {Value(array())}; invoke(t273296, NM(2457), SITE(181029), t273297, uint32_t(1)); }); }); L273294: t273295; });
}
}
return undefined;
}
}
Value wait_109464 = ({ const Value t273299 = add(({ const Value t273298 = get(self, NM(881), SITE(181030)); truthy(t273298) ? t273298 : Value(0.0); }), dt_109462); set(self, NM(881), t273299, SITE(181031)); t273299; });
if (less(wait_109464, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t273300 = 0.0; set(self, NM(881), Value(t273300), SITE(181032)); t273300; });
Value snd_109465 = get(get(self, NM(3587), SITE(181033)), NM(930), SITE(181034));
(void)({ Value t273302; t273302 = ({ const Value t273303 = snd_109465; if (t273303.none()) goto L273301; ({ const Value t273304[] = {TX(4129), get(self, NM(1952), SITE(181035))}; invoke(t273303, NM(388), SITE(181036), t273304, uint32_t(2)); }); }); L273301: t273302; });
(void)({ const Value t273305 = self; const Value t273307 = get(t273305, NM(147), SITE(181037)); const Value t273308 = add(t273307, Value(Jmin(num(wait_109464), 0.1))); set(t273305, NM(147), t273308, SITE(181038)); t273308; });
(void)({ const bool t273309 = true; set(self, NM(1299), Value(t273309), SITE(181039)); t273309; });
(void)({ const double t273310 = 2.0; set(self, NM(47), Value(t273310), SITE(181040)); t273310; });
while ((({ Value t273311 = get(self, NM(3683), SITE(181041)); less(t273311, lengthOf(get(get(self, NM(663), SITE(181042)), NM(2171), SITE(181043)), SITE(181044)), 0); }) && ({ Value t273314 = element(({ Value t273312 = get(get(self, NM(663), SITE(181045)), NM(2171), SITE(181046)); element(t273312, get(self, NM(3683), SITE(181047))); }), 0.0); less(t273314, ({ Value t273313 = get(self, NM(147), SITE(181048)); add(t273313, Value(G.AHEAD2_5514)); }), 2); }))) {
{
const Value t273320 = listOf(({ Value t273319 = get(get(self, NM(663), SITE(181049)), NM(2171), SITE(181050)); element(t273319, ({ const Value t273315 = self; const double t273317 = num(get(t273315, NM(3683), SITE(181051))); const double t273318 = (t273317 + 1.0); set(t273315, NM(3683), Value(t273318), SITE(181052)); t273317; })); })); Value at15_109466 = element(t273320, 0.0); Value k_109467 = element(t273320, 1.0); Value dB_109468 = element(t273320, 2.0); Value side7_109469 = element(t273320, 3.0); Value t273321 = element(t273320, 4.0); if (t273321.undef()) t273321 = Value(0.0); Value behind6_109470 = t273321; Value till2_109471 = element(t273320, 5.0);
if (truthy(snd_109465)) {
{
(void)({ const Value t273322 = (truthy(behind6_109470) ? TX(2893) : TX(4129)); set(snd_109465, NM(435), t273322, SITE(181053)); t273322; });
(void)({ const Value t273323 = snd_109465; ({ const Value t273324[] = {k_109467, dB_109468, side7_109469, Value(function(w20678, "", 0, {at15_109466, self}, 2)), (truthy(till2_109471) ? Value(function(w20679, "", 0, {till2_109471, self}, 2)) : null), made(SHAPE(2765), {behind6_109470})}; invoke(t273323, NM(919), SITE(181054), t273324, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t273326; t273326 = ({ const Value t273327 = snd_109465; if (t273327.none()) goto L273325; ({ const Value t273328[] = {Value(array())}; invoke(t273327, NM(2457), SITE(181055), t273328, uint32_t(1)); }); }); L273325: t273326; });
(void)({ const Value t273329 = self; invoke(t273329, NM(1867), SITE(181056), nullptr, uint32_t(0)); });
(void)({ const Value t273330 = self; invoke(t273330, NM(322), SITE(181057), nullptr, uint32_t(0)); });
return undefined;
}
// function 172233
Value w20717(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_109610 = num(c.fn->held_()[0]); const double H6_109611 = num(c.fn->held_()[1]); const double r_109612 = num(c.fn->held_()[2]); const Value q2_109602 = c.fn->held_()[3]; const Value tip2_109609 = c.fn->held_()[4]; const Value arm3_109603 = c.fn->held_()[5];  Value p3_109616 = c[0]; 
(void)({ const Value t273736 = p3_109616; ({ const Value t273737[] = {Value(W9_109610), Value(0.0), Value(function(w20718, "", 1, {Value(W9_109610), Value(H6_109611), Value(r_109612), q2_109602, tip2_109609, arm3_109603, self}, 2)), Value((((-num(tip2_109609)) * M_PI) / 2.0))}; invoke(t273736, NM(447), SITE(181355), t273737, uint32_t(4)); }); });
return undefined;
}
// function 173202
Value w20850(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110157 = c[0]; 
return ({ const Value t275026 = p3_110157; ({ const Value t275027[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(17570), G.INK21_5726, Value(0.004), Value(0.008)}; invoke(t275026, NM(152), SITE(182027), t275027, uint32_t(8)); }); });
}
// function 173582
Value w20913(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110322 = c[0]; 
return ({ const Value t275492[] = {p2_110322, made(SHAPE(1081), {Value(14.0), Value(0.0)}), Value(3.5), Value(1.0), Value(object()), Value(0.16)}; call(G.auto_5740, undefined, t275492, uint32_t(6)); });
}
// function 173711
Value w20933(const Call& c) { (void)c;     Value p2_110378 = c[0]; 
(void)({ const Value t275678 = p2_110378; ({ const Value t275679[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t275678, NM(330), SITE(182268), t275679, uint32_t(3)); }); });
for (Walk t275680(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t275680.next();) { Value a2_110379 = t275680.now();
(void)({ const Value t275681 = p2_110378; ({ const Value t275682[] = {Value((num(a2_110379) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(17658)}; invoke(t275681, NM(152), SITE(182269), t275682, uint32_t(5)); }); });
}
(void)({ const Value t275683 = p2_110378; ({ const Value t275684[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(16795)}; invoke(t275683, NM(152), SITE(182270), t275684, uint32_t(5)); }); });
(void)({ const Value t275685 = p2_110378; ({ const Value t275686[] = {Value(0.0), Value(0.13), Value(function(w20934, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t275685, NM(447), SITE(182271), t275686, uint32_t(5)); }); });
return undefined;
}
// function 173772
Value w20945(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110397 = c.fn->held_()[0];  Value p2_110406 = c[0]; 
(void)({ const Value t275778 = p2_110406; ({ const Value t275779[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(1789), G.INK21_5726, Value(0.012)}; invoke(t275778, NM(152), SITE(182304), t275779, uint32_t(7)); }); });
(void)({ const Value t275780 = p2_110406; ({ const Value t275781[] = {Value((less(t_110397, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(16591), Value(0.0)}; invoke(t275780, NM(152), SITE(182305), t275781, uint32_t(6)); }); });
for (Walk t275782(listed({Value((-0.055)), Value(0.055)})); t275782.next();) { Value a2_110407 = t275782.now();
(void)({ const Value t275783 = p2_110406; ({ const Value t275784[] = {a2_110407, Value(0.018), Value(0.018), TX(1761)}; invoke(t275783, NM(137), SITE(182306), t275784, uint32_t(4)); }); });
}
return undefined;
}
// drops 174471
Value w21028(const Call& c) { Globals& G = *now_; (void)c;     Value p_110705 = c[0]; Value t_110706 = c[1]; Value w_110707 = c[2]; Value h4_110708 = c[3]; Value n3_110709 = c[4]; 
(void)({ const Value t276410[] = {p_110705, t_110706, w_110707, h4_110708, n3_110709, Value(3.0)}; call(G.rain_5741, undefined, t276410, uint32_t(6)); });
(void)({ const Value t276411[] = {p_110705, t_110706, w_110707, Value(Jround((num(n3_110709) / 4.0)))}; call(G.splash_5742, undefined, t276411, uint32_t(4)); });
return undefined;
}
// thistle 174480
Value w21030(const Call& c) { (void)c;     Value p_110714 = c[0]; Value a2_110715 = c[1]; Value b_110716 = c[2]; Value t276418 = c[3]; if (t276418.undef()) t276418 = Value(1.0); Value s2_110717 = t276418; 
return ({ const Value t276419 = p_110714; ({ const Value t276420[] = {a2_110715, b_110716, Value(function(w21031, "", 1, {}, 2)), Value(0.0), s2_110717}; invoke(t276419, NM(447), SITE(182662), t276420, uint32_t(5)); }); });
}
// hall 175035
Value w21130(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t277229[] = {Value(0.0)}; call(G.HALL4_5816, undefined, t277229, uint32_t(1)); });
}
// back 175153
Value w21147(const Call& c) { Globals& G = *now_; (void)c;     Value p_111014 = c[0]; Value w_111015 = c[1]; Value h4_111016 = c[2]; 
(void)({ const Value t277407[] = {p_111014, w_111015, h4_111016, TX(17955), TX(17956)}; call(G.night10_5745, undefined, t277407, uint32_t(5)); });
(void)({ const Value t277408[] = {p_111014, w_111015, h4_111016, Value(2.4), Value(16.0)}; call(G.stars_5793, undefined, t277408, uint32_t(5)); });
(void)({ const Value t277409[] = {p_111014, Value(3.6), Value(3.2), Value(3.2), TX(17948)}; call(G.block6_5748, undefined, t277409, uint32_t(5)); });
(void)({ const Value t277410 = p_111014; ({ const Value t277411[] = {listed({listed({Value(4.4), Value(0.1)}), listed({Value(6.6), Value(0.1)}), listed({Value(6.6), Value(2.4)}), listed({Value(4.4), Value(2.4)})}), TX(257)}; invoke(t277410, NM(236), SITE(183120), t277411, uint32_t(2)); }); });
(void)({ const Value t277412 = p_111014; ({ const Value t277413[] = {Value(4.3), Value(2.4), Value(2.4), Value(0.5), TX(4277)}; invoke(t277412, NM(152), SITE(183121), t277413, uint32_t(5)); }); });
(void)({ const Value t277414 = p_111014; ({ const Value t277415[] = {TX(1493), Value(5.5), Value(2.46), Value(0.4), TX(4521)}; invoke(t277414, NM(147), SITE(183122), t277415, uint32_t(5)); }); });
(void)({ const Value t277416 = p_111014; ({ const Value t277417[] = {TX(17890), Value(5.5), Value(2.0), Value(0.22), TX(17538)}; invoke(t277416, NM(147), SITE(183123), t277417, uint32_t(5)); }); });
(void)({ const Value t277418[] = {p_111014, w_111015, TX(17957), Value(0.2)}; call(G.tarmac2_5747, undefined, t277418, uint32_t(4)); });
return undefined;
}
// function 175872
Value w21274(const Call& c) { Globals& G = *now_; (void)c;   const Value t_111381 = c.fn->held_()[0];  Value p2_111384 = c[0]; 
(void)({ const Value t278391 = p2_111384; ({ const Value t278392[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value((-0.02))})}), TX(1712), Value(0.012)}; invoke(t278391, NM(270), SITE(183560), t278392, uint32_t(3)); }); });
(void)({ const Value t278393 = p2_111384; ({ const Value t278394[] = {listed({listed({Value(0.01), Value((-0.01))}), listed({Value((0.03 + (0.008 * num(({ const Value t278395[] = {Value((num(t_111381) * 2.0))}; call(G.sin11_5784, undefined, t278395, uint32_t(1)); }))))), Value((-0.09))})}), TX(17500), Value(0.006)}; invoke(t278393, NM(198), SITE(183561), t278394, uint32_t(3)); }); });
return undefined;
}
// live 176026
Value w21308(const Call& c) { Globals& G = *now_; (void)c;     Value p_111489 = c[0]; Value t_111490 = c[1]; Value q3_111491 = c[2]; 
double y_111492 = (num(get(q3_111491, NM(215), SITE(183670))) / 2.0); double j_111493 = ({ double t278645 = (0.003 * num(({ const Value t278644[] = {Value((num(t_111490) * 17.0))}; call(G.sin11_5784, undefined, t278644, uint32_t(1)); }))); (t278645 * (truthy(get(q3_111491, NM(541), SITE(183671))) ? 0.0 : 1.0)); });
(void)f6273(p_111489, TX(228), Value((0.42 + j_111493)), Value((y_111492 - 0.03)), Value((-0.22)), 1.15, get(G.CUFF_5833, NM(2050), SITE(183672)));
(void)({ const Value t278646 = p_111489; ({ const Value t278647[] = {listed({listed({Value(0.42), Value((y_111492 - 0.07))}), listed({Value(0.52), Value((y_111492 - 0.1))}), listed({Value(0.53), Value((y_111492 - 0.02))}), listed({Value(0.43), Value((y_111492 + 0.02))})}), TX(18157), Value(0.0)}; invoke(t278646, NM(236), SITE(183673), t278647, uint32_t(3)); }); });
(void)f6273(p_111489, TX(4721), Value((0.5 + j_111493)), Value((y_111492 + 0.12)), Value((-2.0)), 1.1, ({ Obj* t278648 = object(1); copyInto(t278648, get(G.CUFF_5833, NM(2050), SITE(183674))); Value{t278648}; }));
return undefined;
}
// live 176455
Value w21403(const Call& c) { Globals& G = *now_; (void)c;     Value p_111777 = c[0]; Value t_111778 = c[1]; Value q3_111779 = c[2]; 
double y_111780 = ((num(get(q3_111779, NM(215), SITE(183990))) / 2.0) + 0.05); Value d_111781 = (equal(get(q3_111779, NM(946), SITE(183991)), TX(8661)) ? ({ const Value t279296[] = {({ const Value t279297[] = {q3_111779, t_111778}; call(G.now3_5830, undefined, t279297, uint32_t(2)); }), Value(0.5), Value(0.9)}; call(G.st3_5683, undefined, t279296, uint32_t(3)); }) : Value(0.0)); double s2_111782 = ({ double t279299 = (0.16 * num(({ const Value t279298[] = {Value((num(t_111778) * 1.9))}; call(G.sin11_5784, undefined, t279298, uint32_t(1)); }))); (t279299 * (truthy(get(q3_111779, NM(541), SITE(183992))) ? 0.0 : 1.0)); });
(void)f6273(p_111777, TX(4753), Value(0.14), Value((y_111780 + 0.02)), Value((-0.05)), 1.05, get(G.CUFF_5833, NM(2057), SITE(183993)));
(void)({ const Value t279300 = p_111777; ({ const Value t279301[] = {Value(0.31), Value(((y_111780 + 0.01) - (0.06 * num(d_111781)))), Value(function(w21404, "", 1, {}, 2)), Value(s2_111782)}; invoke(t279300, NM(447), SITE(183994), t279301, uint32_t(4)); }); });
(void)({ double t279303 = (0.6 - (0.08 * num(d_111781))); double t279304 = ((y_111780 - 0.19) + (0.05 * num(d_111781))); f6273(p_111777, TX(228), Value(t279303), Value(t279304), Value(0.16), 0.95, ({ Obj* t279302 = object(2); copyInto(t279302, get(G.CUFF_5833, NM(2114), SITE(183995))); t279302->put(NM(139), Value((-1.0))); Value{t279302}; })); });
return undefined;
}
// bake 176606
Value w21425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_111844 = get(self, NM(442), SITE(184156)); bool flat11_111845 = (less(get(self, NM(444), SITE(184157)), Value(0.5), 0) && !truthy(get(E2_111844, NM(858), SITE(184158)))); Value low9_111846 = (flat11_111845 ? Value(Jmin(num(({ const Value t279503 = get(E2_111844, NM(468), SITE(184159)); !t279503.none() ? t279503 : Value(0.5); })), 0.2)) : ({ const Value t279504 = get(E2_111844, NM(468), SITE(184160)); !t279504.none() ? t279504 : Value(0.5); })); Value W9_111847 = (flat11_111845 ? Value(({ Value t279509 = get(E2_111844, NM(4), SITE(184161)); Jmax(num(t279509), ({ Value t279508 = add(({ const Value t279507 = ({ const Value t279506 = get(E2_111844, NM(13), SITE(184162)); truthy(t279506) ? t279506 : ({ Value t279505 = G.TOPS4_5845; element(t279505, get(self, NM(64), SITE(184163))); }); }); truthy(t279507) ? t279507 : Value(1.88); }), low9_111846); (num(t279508) / num(get(self, NM(444), SITE(184164)))); })); })) : (truthy(({ const bool t279514 = less(get(self, NM(444), SITE(184169)), Value(0.5), 0); !t279514 ? Value(t279514) : ({ Value t279513 = G.TOPS4_5845; element(t279513, get(self, NM(64), SITE(184170))); }); })) ? Value(({ Value t279512 = get(E2_111844, NM(4), SITE(184165)); Jmax(num(t279512), ({ Value t279511 = add(({ Value t279510 = G.TOPS4_5845; element(t279510, get(self, NM(64), SITE(184166))); }), low9_111846); (num(t279511) / num(get(self, NM(444), SITE(184167)))); })); })) : get(E2_111844, NM(4), SITE(184168)))); const Value t279517 = listOf(({ const Value t279515 = self; ({ const Value t279516[] = {get(self, NM(444), SITE(184171)), Value(0.0)}; invoke(t279515, NM(2623), SITE(184172), t279516, uint32_t(2)); }); })); Value b_111848 = element(t279517, 0.0); Value l_111849 = element(t279517, 1.0); double M7_111850 = ({ const double t279518 = (num(get(get(self, NM(154), SITE(184173)), NM(27), SITE(184174))) / num(W9_111847)); set(self, NM(1324), Value(t279518), SITE(184175)); t279518; }); double h4_111851 = ({ const double t279519 = ((num(get(get(self, NM(154), SITE(184176)), NM(40), SITE(184177))) / M7_111850) - num(low9_111846)); set(self, NM(215), Value(t279519), SITE(184178)); t279519; });
(void)({ const double t279521 = Jround(({ Value t279520 = get(get(self, NM(154), SITE(184179)), NM(40), SITE(184180)); (num(t279520) - (num(low9_111846) * M7_111850)); })); set(self, NM(239), Value(t279521), SITE(184181)); t279521; });
Value p_111852 = ({ const Value t279522[] = {({ const Value t279523 = b_111848; ({ const Value t279524[] = {TX(19)}; invoke(t279523, NM(41), SITE(184182), t279524, uint32_t(1)); }); }), Value(M7_111850)}; construct(G.Pen9_5779, t279522, uint32_t(2)); });
if (truthy(get(E2_111844, NM(858), SITE(184183)))) {
(void)({ const bool t279525 = true; set(p_111852, NM(858), Value(t279525), SITE(184184)); t279525; });
}
(void)({ const Value t279526 = p_111852; ({ const Value t279527[] = {Value(0.0), get(self, NM(239), SITE(184185)), Value(function(w21426, "", 1, {E2_111844, W9_111847, Value(h4_111851), self}, 2))}; invoke(t279526, NM(53), SITE(184186), t279527, uint32_t(3)); }); });
Value y_111853 = ({ const Value t279528 = l_111849; ({ const Value t279529[] = {TX(19)}; invoke(t279528, NM(41), SITE(184187), t279529, uint32_t(1)); }); });
(void)({ const Value t279530 = glue({TX(2448), get(E2_111844, NM(1172), SITE(184188)), TX(21)}); set(y_111853, NM(25), t279530, SITE(184189)); t279530; });
(void)({ const Value t279531 = y_111853; ({ const Value t279532[] = {Value(0.0), Value(0.0), get(l_111849, NM(27), SITE(184190)), get(l_111849, NM(40), SITE(184191))}; invoke(t279531, NM(44), SITE(184192), t279532, uint32_t(4)); }); });
(void)({ const Value t279533 = TX(332); set(y_111853, NM(235), t279533, SITE(184193)); t279533; });
for (Walk t279534(({ const Value t279536 = get(E2_111844, NM(273), SITE(184194)); truthy(t279536) ? t279536 : Value(array()); })); t279534.next();) { const Value t279535 = listOf(t279534.now()); Value a2_111855 = element(t279535, 0.0); Value b2_111856 = element(t279535, 1.0); Value r_111857 = element(t279535, 2.0); Value q2_111858 = element(t279535, 3.0); Value c2_111859 = element(t279535, 4.0); Value al_111860 = element(t279535, 5.0);
(void)({ double t279538 = (num(a2_111855) * M7_111850); double t279539 = ({ Value t279537 = get(self, NM(239), SITE(184195)); (num(t279537) - (num(b2_111856) * M7_111850)); }); double t279540 = (num(r_111857) * M7_111850); f1813(y_111853, Value(t279538), Value(t279539), Value(t279540), Value((num(q2_111858) * M7_111850)), c2_111859, al_111860); });
}
return undefined;
}
// inUnits 176883
Value w21464(const Call& c) { Globals& G = *now_; (void)c;     Value t_111932 = c[0]; 
if (!equal(element(get(get(G.U_21, NM(581), SITE(184616)), NM(927), SITE(184617)), 0.0), Value(1.0))) {
(void)(t_111932 = ({ const Value t279917 = t_111932; ({ const Value t279918[] = {regex(TX(18296), "g"), Value(function(w21465, "", 2, {}, 2))}; invoke(t279917, NM(1561), SITE(184618), t279918, uint32_t(2)); }); }));
}
if (!equal(element(get(get(G.U_21, NM(581), SITE(184619)), NM(428), SITE(184620)), 0.0), Value(1.0))) {
(void)(t_111932 = ({ const Value t279921 = ({ const Value t279919 = t_111932; ({ const Value t279920[] = {regex(TX(18297), "g"), Value(function(w21466, "", 2, {}, 2))}; invoke(t279919, NM(1561), SITE(184621), t279920, uint32_t(2)); }); }); ({ const Value t279922[] = {regex(TX(18298), "g"), Value(function(w21467, "", 2, {}, 2))}; invoke(t279921, NM(1561), SITE(184622), t279922, uint32_t(2)); }); }));
}
return t_111932;
}
// seen 177114
Value w21504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_111986 = c[0]; Value was_111987 = c[1]; Value next3_111988 = c[2]; Value show4_111989 = c[3]; 
Value l_111990 = f6251(a2_111986, was_111987, next3_111988, show4_111989);
for (Walk t280211(l_111990); t280211.next();) { Value f3_111991 = t280211.now();
(void)f6257(get(get(self, NM(3587), SITE(184903)), NM(1543), SITE(184904)), next3_111988, f3_111991);
}
if (truthy(lengthOf(l_111990, SITE(184905)))) {
(void)({ const Value t280212 = l_111990; set(self, NM(514), t280212, SITE(184906)); t280212; });
}
return l_111990;
}
// frame 177319
Value w21524(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112030 = c[0]; 
if (truthy(get(get(self, NM(339), SITE(185259)), NM(979), SITE(185260)))) {
return undefined;
}
if (truthy(get(get(self, NM(527), SITE(185261)), NM(126), SITE(185262)))) {
(void)({ const Value t280495 = get(self, NM(527), SITE(185263)); ({ const Value t280496[] = {dt_112030}; invoke(t280495, NM(283), SITE(185264), t280496, uint32_t(1)); }); });
} else {
if (truthy(get(get(self, NM(2388), SITE(185265)), NM(126), SITE(185266)))) {
(void)({ const Value t280497 = get(self, NM(2388), SITE(185267)); ({ const Value t280498[] = {dt_112030}; invoke(t280497, NM(283), SITE(185268), t280498, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(77), SITE(185269)))) {
(void)({ const Value t280499 = get(self, NM(4100), SITE(185270)); ({ const Value t280500[] = {dt_112030}; invoke(t280499, NM(283), SITE(185271), t280500, uint32_t(1)); }); });
} else {
{
(void)({ const Value t280501 = get(self, NM(1785), SITE(185272)); ({ const Value t280502[] = {dt_112030}; invoke(t280501, NM(283), SITE(185273), t280502, uint32_t(1)); }); });
(void)({ const Value t280503 = get(self, NM(75), SITE(185274)); ({ const Value t280504[] = {dt_112030}; invoke(t280503, NM(283), SITE(185275), t280504, uint32_t(1)); }); });
if (truthy(({ const Value t280505 = get(get(self, NM(1785), SITE(185276)), NM(950), SITE(185277)); !truthy(t280505) ? t280505 : get(get(get(self, NM(1785), SITE(185278)), NM(107), SITE(185279)), NM(1909), SITE(185280)); }))) {
(void)({ const Value t280506 = get(self, NM(966), SITE(185281)); invoke(t280506, NM(518), SITE(185282), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t280507 = get(self, NM(966), SITE(185283)); ({ const Value t280508[] = {dt_112030}; invoke(t280507, NM(283), SITE(185284), t280508, uint32_t(1)); }); });
}
(void)({ const Value t280509 = get(self, NM(2388), SITE(185285)); ({ const Value t280510[] = {dt_112030}; invoke(t280509, NM(283), SITE(185286), t280510, uint32_t(1)); }); });
(void)({ const Value t280511 = get(self, NM(377), SITE(185287)); ({ const Value t280512[] = {dt_112030}; invoke(t280511, NM(283), SITE(185288), t280512, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 177334
Value w21526(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112031 = c[0]; 
double i_112032 = num(get(get(c2_112031, NM(2410), SITE(185292)), NM(135), SITE(185293))); Value d_112033 = get(c2_112031, NM(2410), SITE(185294));
(void)f5037(c2_112031, Value(i_112032), made(SHAPE(2929), {get(G.C_30, NM(37), SITE(185295)), (truthy(get(d_112033, NM(1531), SITE(185298))) ? ({ const Value t280517[] = {Value(i_112032), Value(num(get(d_112033, NM(1531), SITE(185296)))), null}; call(G.other_1454, undefined, t280517, uint32_t(3)); }) : ({ const Value t280518[] = {Value(i_112032), ({ const Value t280519[] = {({ const Value t280520 = get(d_112033, NM(1049), SITE(185297)); truthy(t280520) ? t280520 : TX(10); })}; call(G.coatIn_5851, undefined, t280519, uint32_t(1)); })}; call(G.paintOf2_1445, undefined, t280518, uint32_t(2)); }))}));
return undefined;
}
// function 177554
Value w21639(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_112286 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_112290 = c[0]; 
return glue({(truthy(({ const bool t281294 = ({ Value t281293 = get(l_112290, NM(8), SITE(186088)); !equal(t281293, y_112286->v); }); !t281294 ? Value(t281294) : (y_112286->v = get(l_112290, NM(8), SITE(186089))); })) ? glue({TX(18543), get(l_112290, NM(8), SITE(186087)), TX(2740)}) : TX(2)), TX(18544), get(l_112290, NM(158), SITE(186090)), TX(18545), get(l_112290, NM(4), SITE(186091)), TX(18546), ({ const Value t281295[] = {get(l_112290, NM(147), SITE(186092))}; call(G.h3_5857, undefined, t281295, uint32_t(1)); }), ({ const Value t281299 = ({ const Value t281297 = ({ const Value t281296[] = {get(get(self, NM(3587), SITE(186093)), NM(1543), SITE(186094)), get(self, NM(77), SITE(186095)), l_112290}; call(G.kept15_5595, undefined, t281296, uint32_t(3)); }); ({ const Value t281298[] = {Value(function(w21640, "", 1, {self}, 2))}; invoke(t281297, NM(16), SITE(186096), t281298, uint32_t(1)); }); }); ({ const Value t281300[] = {TX(2)}; invoke(t281299, NM(17), SITE(186097), t281300, uint32_t(1)); }); }), TX(18430)});
}
// burnHow 177901
Value w21704(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t281737 = get(get(G.S36_5897, NM(957), SITE(186510)), NM(954), SITE(186511)); truthy(t281737) ? t281737 : Value(!truthy(call(G.live2_5984, undefined, nullptr, uint32_t(0)))); })) ? TX(2) : (equal(get(G.S36_5897, NM(135), SITE(186509)), Value(22.0)) ? TX(18595) : (truthy(({ const Value t281734 = listed({Value(3.0), Value(8.0), Value(9.0), Value(10.0), Value(19.0), Value(21.0), Value(25.0), Value(30.0)}); ({ const Value t281735[] = {({ const Value t281736[] = {get(G.S36_5897, NM(135), SITE(186507))}; call(G.bodyOf_91, undefined, t281736, uint32_t(1)); })}; invoke(t281734, NM(292), SITE(186508), t281735, uint32_t(1)); }); })) ? TX(18596) : TX(18597))));
}
// function 177973
Value w21715(const Call& c) { (void)c;   const Value e_112417 = c.fn->held_()[0];   
(void)({ const bool t281783 = true; set(e_112417, NM(979), Value(t281783), SITE(186570)); t281783; });
return undefined;
}
// upDown 178716
Value w21770(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t282329 = true; set(G.S36_5897, NM(1767), Value(t282329), SITE(187074)); t282329; });
(void)(G.footOnly_5973 = ({ const Value t282330 = call(G.pro_5972, undefined, nullptr, uint32_t(0)); !truthy(t282330) ? t282330 : call(G.starts_5975, undefined, nullptr, uint32_t(0)); }));
if (truthy(({ const Value t282331 = call(G.pro_5972, undefined, nullptr, uint32_t(0)); !truthy(t282331) ? t282331 : Value(less(get(get(G.host3_5878, NM(966), SITE(187075)), NM(35), SITE(187076)), Value(0.0), 3)); }))) {
{
(void)(G.byUp_5976 = 1.0);
(void)call(G.foot7_5980, undefined, nullptr, uint32_t(0));
Value t_112512 = get(G.host3_5878, NM(966), SITE(187077));
(void)({ const Value t282332[] = {G.inT_5974}; call(global(NM(1240), SITE(187078)), undefined, t282332, uint32_t(1)); });
if (((((equal(get(t_112512, NM(35), SITE(187079)), Value(0.0)) && !truthy(get(t_112512, NM(2435), SITE(187080)))) && less(get(t_112512, NM(2370), SITE(187081)), Value(0.0), 1)) && (std::fabs(num(get(t_112512, NM(1883), SITE(187082)))) < 3.0)) && !less(get(t_112512, NM(1799), SITE(187083)), Value(1.0), 1))) {
(void)(G.inT_5974 = ({ const Value t282333[] = {Value(function(w21771, "", 0, {}, 2)), Value(130.0)}; call(global(NM(1060), SITE(187084)), undefined, t282333, uint32_t(2)); }));
}
}
} else {
(void)({ const Value t282334 = G.host3_5878; ({ const Value t282335[] = {TX(4930), made(SHAPE(67), {Value(1.0)})}; invoke(t282334, NM(2366), SITE(187085), t282335, uint32_t(2)); }); });
}
return undefined;
}
// driver 179434
Value w21900(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18765), ({ const Value t282871 = ({ const Value t282869 = ({ const Value t282868 = G.drivers_4640; invoke(t282868, NM(74), SITE(187620), nullptr, uint32_t(0)); }); ({ const Value t282870[] = {Value(function(w21901, "", 1, {}, 2))}; invoke(t282869, NM(16), SITE(187621), t282870, uint32_t(1)); }); }); ({ const Value t282872[] = {TX(2)}; invoke(t282871, NM(17), SITE(187622), t282872, uint32_t(1)); }); }), TX(18766), (truthy(({ const Value t282875 = regex(TX(18769), ""); ({ const Value t282876[] = {get(get(G.drivers_4640, NM(966), SITE(187627)), NM(64), SITE(187628))}; invoke(t282875, NM(225), SITE(187629), t282876, uint32_t(1)); }); })) ? glue({TX(18767), ({ const Value t282873[] = {get(get(G.drivers_4640, NM(966), SITE(187623)), NM(64), SITE(187624))}; call(G.esc2_6109, undefined, t282873, uint32_t(1)); }), TX(18293)}) : glue({TX(18768), ({ const Value t282874[] = {get(get(G.drivers_4640, NM(966), SITE(187625)), NM(64), SITE(187626))}; call(G.esc2_6109, undefined, t282874, uint32_t(1)); }), TX(18293)})), TX(18770), (less(lengthOf(({ const Value t282877 = G.drivers_4640; invoke(t282877, NM(74), SITE(187630), nullptr, uint32_t(0)); }), SITE(187631)), Value(1.0), 1) ? glue({TX(18771), (truthy(G.sureD_6138) ? TX(18772) : TX(18773)), TX(4882)}) : TX(2)), TX(18774)});
}
// road 179456
Value w21913(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18819), (truthy(get(G.tour_6143, NM(1747), SITE(187731))) ? glue({TX(18820), (truthy(get(G.tour_6143, NM(2450), SITE(187729))) ? TX(12) : TX(9)), TX(18821), (truthy(get(G.tour_6143, NM(2450), SITE(187730))) ? TX(12) : TX(9)), TX(18822)}) : TX(18823)), TX(18275), (truthy(call(G.burnHow_5915, undefined, nullptr, uint32_t(0))) ? glue({TX(18288), call(G.burnHow_5915, undefined, nullptr, uint32_t(0)), TX(18275)}) : TX(2)), (truthy(get(G.S36_5897, NM(1826), SITE(187736))) ? TX(2) : ({ const Value t282976[] = {TX(18756), TX(18757), G.LANDS6_4824, get(get(G.tour_6143, NM(194), SITE(187732)), NM(78), SITE(187733)), ({ Value t282977 = G.LINES6_4825; element(t282977, get(get(G.tour_6143, NM(194), SITE(187734)), NM(78), SITE(187735))); })}; call(G.ask_6106, undefined, t282976, uint32_t(5)); })), (truthy(get(G.S36_5897, NM(1826), SITE(187740))) ? TX(2) : glue({TX(18824), ({ const Value t282978[] = {TX(18825), ({ const Value t282980 = ({ Value t282979 = G.GO3_4826; element(t282979, get(get(G.tour_6143, NM(194), SITE(187737)), NM(78), SITE(187738))); }); ({ const Value t282981[] = {Value(function(w21914, "", 1, {}, 2))}; invoke(t282980, NM(16), SITE(187739), t282981, uint32_t(1)); }); }), null}; call(G.pick6_6105, undefined, t282978, uint32_t(3)); })})), ({ const Value t282982[] = {TX(18754), TX(18755), G.DENSITY_6131, get(get(G.tour_6143, NM(194), SITE(187741)), NM(613), SITE(187742))}; call(G.ask_6106, undefined, t282982, uint32_t(4)); }), ({ const Value t282983[] = {TX(18826), TX(18827), listed({TX(18828), TX(18829), TX(18830)}), get(get(G.tour_6143, NM(194), SITE(187743)), NM(414), SITE(187744)), TX(18831)}; call(G.ask_6106, undefined, t282983, uint32_t(5)); }), (truthy(get(G.S36_5897, NM(1826), SITE(187745))) ? TX(2) : TX(18832))});
}
// function 179577
Value w21976(const Call& c) { Globals& G = *now_; (void)c;     Value k_112720 = c[0]; 
return Value(({ Value t283324 = element(get(G.S36_5897, NM(2408), SITE(188043)), k_112720); equal(t283324, element(G.CONTROLS_5895, k_112720)); }));
}
// covered 180046
Value w22040(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet9_6094));
}
// function 180194
Value w22084(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyDown_6029, undefined, nullptr, uint32_t(0));
}
void endOf56() {}
extern const Place PLACES56[] = {{(const void*)f31, "built.js:16 edges"},
{(const void*)w139, "germanykit.js:15 oval"},
{(const void*)w163, "germanykit.js:64 function"},
{(const void*)w202, "germanyview.js:108 function"},
{(const void*)f229, "germanydom.js:38 r"},
{(const void*)f286, "germanyland.js:85 long5"},
{(const void*)f292, "germanyland.js:117 chimney3"},
{(const void*)f303, "germanyland.js:147 fronts2"}, {(const void*)w303, "germanyland.js:147 fronts2"},
{(const void*)f313, "road.js:63 up6"},
{(const void*)w346, "road.js:135 fuel"},
{(const void*)w382, "road.js:27 function"},
{(const void*)w456, "road.js:215 wires"},
{(const void*)w463, "road.js:234 function"},
{(const void*)f543, "lampmap.js:6 dipped"},
{(const void*)f676, "fauna.js:101 limb2"},
{(const void*)f694, "fauna.js:185 locks2"},
{(const void*)f843, "roadstop.js:19 run9"},
{(const void*)w918, "restplace.js:53 function"},
{(const void*)g1002, "stationlocal.js:85 function"}, {(const void*)w1002, "stationlocal.js:85 function"},
{(const void*)g1380, "stationmoonrest.js:29 function"}, {(const void*)w1380, "stationmoonrest.js:29 function"},
{(const void*)w1442, "stationmoon.js:16 function"},
{(const void*)w1670, "carart.js:1297 function"},
{(const void*)g1756, "cloudpaint.js:58 box10"}, {(const void*)w1756, "cloudpaint.js:58 box10"},
{(const void*)f1790, "clouds.js:227 halo"},
{(const void*)w1825, "shopwrecks.js:26 function"},
{(const void*)f1893, "roadpaint.js:16 col"},
{(const void*)f1934, "roadpaint.js:64 max12"},
{(const void*)f1987, "roadpaint.js:99 crossings"},
{(const void*)f2050, "roadview.js:274 edge6"},
{(const void*)w2110, "roadview.js:429 function"},
{(const void*)w2116, "roadview.js:441 function"},
{(const void*)f2125, "roadview.js:450 dim15"},
{(const void*)f2201, "roadview.js:592 stroll2"}, {(const void*)w2201, "roadview.js:592 stroll2"},
{(const void*)f2212, "roadview.js:608 jag"},
{(const void*)f2248, "roadview.js:692 mountain"},
{(const void*)w2351, "roadview.js:215 function"},
{(const void*)f2518, "nevadaview.js:111 faint"},
{(const void*)f2571, "nevadaland.js:53 y"},
{(const void*)w2747, "africaview.js:109 function"},
{(const void*)f2755, "africaview.js:126 at15"},
{(const void*)f2790, "africamarket.js:63 hall5"},
{(const void*)w2882, "asiaview.js:413 function"},
{(const void*)w2938, "asiaplaces.js:139 function"},
{(const void*)w2950, "africaplaces.js:46 function"},
{(const void*)f3004, "floridaview.js:91 ok2"},
{(const void*)w3057, "floridaplaces.js:63 function"},
{(const void*)f3127, "moonstamp.js:36 stamp"},
{(const void*)f3253, "mooncity.js:143 t"},
{(const void*)f3260, "mooncity.js:151 rock3"},
{(const void*)f3419, "moonrest.js:19 frame5"},
{(const void*)w3486, "japankit.js:130 function"},
{(const void*)w3708, "japansights.js:86 function"},
{(const void*)w3900, "earth.js:65 function"},
{(const void*)f4086, "sites.js:311 skin2"},
{(const void*)w4092, "sites.js:313 function"},
{(const void*)w4116, "sites.js:335 function"},
{(const void*)w4126, "sites.js:351 function"},
{(const void*)w4136, "mend.js:15 function"},
{(const void*)w4146, "mend.js:20 function"},
{(const void*)w4149, "mend.js:23 function"},
{(const void*)w4161, "stakes.js:13 function"},
{(const void*)f4174, "stop.js:35 dim15"},
{(const void*)f4184, "stop.js:72 h4"},
{(const void*)w4267, "form3.js:118 function"},
{(const void*)f4342, "houses.js:16 ds"},
{(const void*)f4376, "houses.js:51 build6"},
{(const void*)f4416, "storypeople.js:36 P15"},
{(const void*)w4449, "meet.js:50 function"},
{(const void*)w4481, "meet.js:99 paint"},
{(const void*)w4657, "solid.js:23 function"},
{(const void*)f4688, "solid.js:53 paint4"},
{(const void*)f4694, "solid.js:59 U2"},
{(const void*)w4781, "solid.js:117 function"},
{(const void*)w4844, "traffic.js:57 function"},
{(const void*)w4973, "fork.js:13 P15"},
{(const void*)f5001, "crash.js:131 face5"},
{(const void*)w5065, "radio.js:22 function"},
{(const void*)f5083, "pad.js:66 nearest"},
{(const void*)w5167, "builder.js:42 function"},
{(const void*)w5285, "career.js:350 function"},
{(const void*)w5309, "career.js:386 function"},
{(const void*)f5314, "career.js:412 whoSells"},
{(const void*)f5388, "career.js:734 othersRun"},
{(const void*)f5390, "career.js:738 k"},
{(const void*)f5583, "shopmarta.js:9 plan5"}, {(const void*)w5583, "shopmarta.js:9 plan5"},
{(const void*)f5588, "shopmarta.js:15 still7"}, {(const void*)w5588, "shopmarta.js:15 still7"},
{(const void*)f5605, "shopunder.js:15 down3"},
{(const void*)f5654, "shopollie.js:64 hang2"},
{(const void*)w5678, "shopollie.js:89 function"},
{(const void*)w5692, "shopollie.js:129 function"},
{(const void*)w5798, "shophome.js:64 function"},
{(const void*)w5823, "shophome.js:109 function"},
{(const void*)f6028, "shoppaint.js:40 booth"},
{(const void*)w6052, "shopacts.js:31 function"},
{(const void*)w6164, "shopdeal.js:26 function"},
{(const void*)f6176, "shopdeal.js:72 haggle"},
{(const void*)f6196, "shopdeal.js:111 filmOf2"},
{(const void*)w6224, "shopbig.js:34 function"},
{(const void*)w6293, "main.js:37 function"},
{(const void*)w6350, "main.js:467 function"},
{(const void*)w6398, "clocks.js:1 LEAST"},
{(const void*)w6403, "clocks.js:1 reach"},
{(const void*)w6442, "draw.js:82 function"},
{(const void*)w6639, "dials2.js:235 back"},
{(const void*)w6673, "dials2.js:328 function"},
{(const void*)w6733, "swaps.js:420 function"},
{(const void*)w6780, "dials.js:90 wood"},
{(const void*)w6830, "dials.js:161 back"},
{(const void*)w6843, "dials.js:191 function"},
{(const void*)w6907, "dials.js:353 function"},
{(const void*)w7039, "dials.js:582 lights"},
{(const void*)w7086, "clocks.js:118 on"},
{(const void*)w7163, "clocks.js:301 function"},
{(const void*)w7192, "report.js:18 function"},
{(const void*)w7231, "ready.js:15 constructor"},
{(const void*)w7315, "peoples.js:18 dots"},
{(const void*)w7352, "townfolk.js:29 placeNear"},
{(const void*)w7382, "many.js:26 once"},
{(const void*)w7475, "germanyview.js:27 winevillage"},
{(const void*)w7519, "germanchurches.js:6 tri"},
{(const void*)f7567, "germanydom.js:42 at15"},
{(const void*)w7712, "alpsview.js:7 sun"},
{(const void*)w7731, "alpsview.js:41 function"},
{(const void*)w7814, "alpsview.js:158 photo"},
{(const void*)w7895, "germanysights.js:141 regionAt"},
{(const void*)w7920, "germanyland.js:16 lakes"},
{(const void*)f7950, "germanyland.js:57 mat5"}, {(const void*)w7950, "germanyland.js:57 mat5"},
{(const void*)w8000, "germanyregions.js:7 winter"},
{(const void*)w8038, "germanylittles.js:30 fishvan"},
{(const void*)w8082, "germanylittles.js:103 function"},
{(const void*)w8218, "roadkit.js:36 postKind"},
{(const void*)w8347, "roadroom.js:43 at15"},
{(const void*)w8365, "roadhand.js:11 constructor"},
{(const void*)w8396, "roadhand.js:73 between"},
{(const void*)w8429, "traffic.js:19 rnd"},
{(const void*)w8443, "traffic.js:33 add"},
{(const void*)w8586, "figure.js:100 bow"},
{(const void*)w8604, "figure.js:118 balance"},
{(const void*)w8678, "roadbeasts.js:33 reach2"},
{(const void*)w8720, "roadside.js:79 track"},
{(const void*)f8816, "stationkinds.js:57 part2"},
{(const void*)w8868, "roadstop.js:116 function"},
{(const void*)w8936, "stationlocal.js:24 busker"},
{(const void*)w9239, "stationlife.js:220 one"},
{(const void*)w9291, "stationlife.js:263 hat"},
{(const void*)w9321, "stationlife.js:267 horn"},
{(const void*)w9420, "paint.js:82 draw"},
{(const void*)w9538, "shopthings.js:1 INK"},
{(const void*)f9651, "roadage.js:92 someLane"}, {(const void*)w9651, "roadage.js:92 someLane"},
{(const void*)w9674, "roadage.js:132 mouth"},
{(const void*)w9969, "weatherview.js:98 flood"},
{(const void*)f9984, "weatherview.js:146 high4"},
{(const void*)w10086, "shopthings.js:131 mouse"},
{(const void*)w10133, "shopwrecks.js:83 key"},
{(const void*)w10146, "shopwrecks.js:107 key"},
{(const void*)w10210, "light.js:31 function"},
{(const void*)w10230, "light.js:186 constructor"},
{(const void*)f10328, "alpssights.js:10 at15"},
{(const void*)w10333, "alpssights.js:21 casa"},
{(const void*)w10508, "alpsregions.js:16 species"},
{(const void*)w10548, "alpslittles.js:43 cheesefire"},
{(const void*)w10549, "alpslittles.js:45 wrestling"},
{(const void*)w10605, "tow.js:6 function"},
{(const void*)w10606, "tow.js:6 function"},
{(const void*)w10682, "nevadaview.js:213 function"},
{(const void*)w10688, "nevadaview.js:228 arch"},
{(const void*)w10762, "nevadaview.js:342 function"},
{(const void*)w10824, "nevadaland.js:125 function"},
{(const void*)w10937, "nevadasights.js:47 function"},
{(const void*)f10951, "nevadasights.js:62 h0"},
{(const void*)w11149, "nevadalittles.js:134 function"},
{(const void*)w11214, "nevadacity.js:47 irontower"},
{(const void*)w11285, "africaplants.js:9 umbrella4"},
{(const void*)w11298, "africaplants.js:20 palm3"},
{(const void*)w11316, "africaplants.js:32 camel"},
{(const void*)w11330, "africaplants.js:32 plantain"},
{(const void*)w11392, "africalittles.js:44 kudus"},
{(const void*)w11701, "asiaview.js:57 ohi"},
{(const void*)w11744, "asiaview.js:221 pagoda"},
{(const void*)w11967, "africaplaces.js:11 date"},
{(const void*)w11971, "africaplaces.js:19 cape"},
{(const void*)w11973, "africaplaces.js:22 function"},
{(const void*)w12309, "floridaview.js:31 sawgrass"},
{(const void*)w12383, "floridaview.js:214 conchbar"},
{(const void*)w12397, "floridaview.js:231 strollers"},
{(const void*)w12532, "floridaplaces.js:172 towngate"},
{(const void*)w12580, "floridaplaces.js:218 function"},
{(const void*)w12653, "floridaplaces.js:300 S10"},
{(const void*)w12663, "floridacity.js:23 back2"},
{(const void*)w12703, "florida.js:35 species"},
{(const void*)w12757, "moonlock.js:19 spot2"},
{(const void*)w12759, "moonlock.js:21 locksNear"},
{(const void*)w12777, "moonplace.js:17 function"},
{(const void*)w12794, "moonplace.js:48 massifAt"},
{(const void*)w12812, "moonstamp.js:34 dpr"},
{(const void*)w12896, "moontown.js:67 function"},
{(const void*)w12912, "moontown.js:89 clock"},
{(const void*)w12934, "moontown.js:115 icecream"},
{(const void*)f12954, "mooncity.js:15 wall5"},
{(const void*)w12990, "mooncity.js:127 PY"},
{(const void*)w12997, "mooncity.js:134 spot3"},
{(const void*)w13045, "moonlockview.js:28 mural"},
{(const void*)w13074, "moonlockview.js:125 function"},
{(const void*)f13121, "moonstation.js:66 H6"}, {(const void*)w13121, "moonstation.js:66 H6"},
{(const void*)f13332, "japantokyo.js:26 r"},
{(const void*)w13345, "japantokyo.js:141 oldshop"},
{(const void*)w13375, "japantowns.js:12 bays"},
{(const void*)f13395, "japansights.js:26 pick7"},
{(const void*)f13399, "japanplaces.js:14 nose"},
{(const void*)f13406, "japanplaces.js:25 H6"},
{(const void*)w13409, "japanplaces.js:30 sobaya"},
{(const void*)w13473, "japanplaces.js:88 passhouse"},
{(const void*)w13536, "japanlittles.js:71 higanbana"},
{(const void*)w13593, "japanlittles.js:127 deckbox"},
{(const void*)w13604, "japanlittles.js:139 nanohana"},
{(const void*)w13658, "japan.js:10 plain7"},
{(const void*)w13760, "stamps.js:76 function"},
{(const void*)w13763, "stamps.js:77 function"},
{(const void*)w13770, "coarse.js:75 HOME2"},
{(const void*)w13810, "roofs.js:25 paint"},
{(const void*)w13863, "rails.js:15 function"},
{(const void*)w13894, "rails.js:73 wagon"},
{(const void*)w13946, "sites.js:45 lorry"},
{(const void*)w14102, "stop.js:9 bay3"},
{(const void*)w14111, "stop.js:58 function"},
{(const void*)f14277, "moon.js:130 cross5"},
{(const void*)w14311, "moon.js:152 function"},
{(const void*)w14322, "moon.js:155 function"},
{(const void*)f14362, "moon.js:163 P15"},
{(const void*)f14411, "moon.js:222 v"},
{(const void*)w14640, "scene.js:126 function"},
{(const void*)w14770, "scene.js:238 function"},
{(const void*)w14773, "scene.js:238 function"},
{(const void*)w14807, "scene.js:281 things"},
{(const void*)w14896, "scene.js:400 function"},
{(const void*)w15016, "traffic.js:84 nose"},
{(const void*)w15040, "traffic.js:132 over"},
{(const void*)w15061, "traffic.js:177 back"},
{(const void*)w15087, "traffic.js:232 nose"},
{(const void*)w15119, "traffic.js:278 lid"},
{(const void*)w15146, "traffic.js:309 nose"},
{(const void*)w15161, "traffic.js:345 trailer"},
{(const void*)w15195, "traffic.js:414 first"},
{(const void*)w15243, "traffic.js:489 slim2"},
{(const void*)w15290, "traffic.js:578 first"},
{(const void*)w15294, "traffic.js:587 mooncar"},
{(const void*)w15348, "traffic.js:658 back"},
{(const void*)w15389, "eight.js:58 front"},
{(const void*)w15446, "v12.js:69 dash"},
{(const void*)w15461, "young.js:12 function"},
{(const void*)w15533, "young.js:525 dash"},
{(const void*)w15590, "street.js:181 front"},
{(const void*)w15651, "icons.js:27 rim3"},
{(const void*)w15934, "out.js:6 cross4"},
{(const void*)w15985, "out.js:71 outOf"},
{(const void*)w15998, "maker.js:10 empty"},
{(const void*)w16071, "herd.js:29 throws"},
{(const void*)w16134, "folk.js:30 function"},
{(const void*)w16198, "others.js:57 beam2"},
{(const void*)w16205, "fall.js:8 constructor"},
{(const void*)f16331, "view.js:143 of3"},
{(const void*)w16332, "view.js:145 function"},
{(const void*)w16440, "eight.js:94 after"},
{(const void*)w16465, "cars2.js:2 speaker4"},
{(const void*)w16474, "cars2.js:47 door"},
{(const void*)w16489, "cab.js:19 seat2"},
{(const void*)w16608, "scene.js:147 clap"},
{(const void*)f16750, "scene.js:663 Y"},
{(const void*)w16847, "strip.js:6 shape10"},
{(const void*)w16890, "carbook.js:15 has6"},
{(const void*)w16903, "order.js:7 headOf"},
{(const void*)w17295, "surroundlife.js:199 function"},
{(const void*)w17296, "surroundlife.js:199 function"},
{(const void*)w17306, "surroundlife.js:206 dry5"},
{(const void*)w17593, "station.js:92 pump"},
{(const void*)w17864, "stage.js:131 straps"},
{(const void*)w17993, "venue.js:164 flat11"},
{(const void*)w18129, "tour.js:182 function"},
{(const void*)w18202, "hello.js:28 function"},
{(const void*)w18205, "hello.js:30 function"},
{(const void*)w18247, "hello.js:100 paints"},
{(const void*)w18306, "builder.js:10 function"},
{(const void*)w18309, "story.js:24 told2"},
{(const void*)w18362, "story.js:123 log"},
{(const void*)w18405, "story.js:210 act"},
{(const void*)w18429, "story.js:249 none"},
{(const void*)w18435, "story.js:259 act"},
{(const void*)w18495, "story.js:353 tease"},
{(const void*)w18558, "story.js:462 function"},
{(const void*)w18588, "story.js:516 function"},
{(const void*)w18600, "career.js:17 sec5"},
{(const void*)w18735, "career.js:355 jobName"},
{(const void*)w18812, "career.js:496 ok"},
{(const void*)w18854, "career.js:544 need2"},
{(const void*)w18971, "career.js:664 landSeed"},
{(const void*)w19055, "career.js:969 function"},
{(const void*)w19150, "career.js:1043 function"},
{(const void*)w19153, "career.js:1044 function"},
{(const void*)w19162, "career.js:1048 bank"},
{(const void*)w19310, "shopcar.js:8 draw"},
{(const void*)w19311, "shopcar.js:11 function"},
{(const void*)w19324, "shopcar.js:40 function"},
{(const void*)w19329, "shopmarta.js:5 constructor"},
{(const void*)w19506, "shopollie.js:120 key4"},
{(const void*)w19545, "shopollie.js:181 function"},
{(const void*)w19557, "shopollie.js:184 at"},
{(const void*)w19567, "shopollie.js:188 function"},
{(const void*)w19585, "shophome.js:1 OWNED"},
{(const void*)w19749, "shophome.js:130 function"},
{(const void*)w19887, "shopshed.js:113 play"},
{(const void*)w19903, "shopshed.js:156 function"},
{(const void*)w19921, "shopshed.js:213 baked"},
{(const void*)w19952, "shopacts.js:169 function"},
{(const void*)w20184, "shop.js:30 function"},
{(const void*)w20226, "shop.js:69 X"},
{(const void*)w20346, "shopdeal.js:50 back"},
{(const void*)w20372, "shopdeal.js:105 haggle"},
{(const void*)w20396, "shopbig.js:60 raced"},
{(const void*)w20532, "firstplaces.js:160 lamps"},
{(const void*)w20576, "firstevening.js:77 function"},
{(const void*)w20677, "tin.js:47 frame"},
{(const void*)w20717, "tin.js:109 function"},
{(const void*)w20850, "weekcard.js:112 function"},
{(const void*)w20913, "weekcard.js:150 function"},
{(const void*)w20933, "weekcard.js:170 function"},
{(const void*)w20945, "weekcard.js:175 function"},
{(const void*)w21028, "storyart.js:38 drops"},
{(const void*)w21030, "storyart.js:40 thistle"},
{(const void*)w21130, "storyart.js:111 hall"},
{(const void*)w21147, "storyart.js:120 back"},
{(const void*)w21274, "storyart.js:187 function"},
{(const void*)w21308, "storyart.js:196 live"},
{(const void*)w21403, "storyart.js:230 live"},
{(const void*)w21425, "storyart.js:262 bake"},
{(const void*)w21464, "careerview.js:12 inUnits"},
{(const void*)w21504, "careerview.js:100 seen"},
{(const void*)w21524, "careerview.js:135 frame"},
{(const void*)w21526, "careerview.js:136 function"},
{(const void*)w21639, "careerview.js:251 function"},
{(const void*)w21704, "main.js:79 burnHow"},
{(const void*)w21715, "main.js:90 function"},
{(const void*)w21770, "main.js:254 upDown"},
{(const void*)w21900, "main.js:362 driver"},
{(const void*)w21913, "main.js:371 road"},
{(const void*)w21976, "main.js:413 function"},
{(const void*)w22040, "main.js:480 covered"},
{(const void*)w22084, "main.js:502 function"},
{(const void*)endOf56, nullptr}};
extern const size_t PLACED56 = sizeof PLACES56 / sizeof(Place);
