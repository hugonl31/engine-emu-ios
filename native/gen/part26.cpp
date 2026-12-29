#include "game.hpp"
// h4 558
Value f9(double e_6243, Value seed2_6229, Value id_6230, Value i_6237) { Globals& G = *now_; 
return ({ const Value t95[] = {seed2_6229, Value((970.0 + e_6243)), id_6230, i_6237}; call(G.hash_29, undefined, t95, uint32_t(4)); });
}
// townPieces 7347
Value f29(Value K_6388) { 
const Value t266 = K_6388; needObject(t266); Value X02_6389 = get(t266, NM(88), SITE(197)); Value X12_6390 = get(t266, NM(89), SITE(198)); Value w_6391 = get(t266, NM(90), SITE(199)); Value here3_6392 = get(t266, NM(91), SITE(200)); Value q2_6393 = made(SHAPE(6), {get(get(K_6388, NM(92), SITE(201)), NM(93), SITE(202)), ({ const Value t267 = get(here3_6392, NM(69), SITE(203)); truthy(t267) ? t267 : Value(0.0); }), get(here3_6392, NM(70), SITE(204))});
return (truthy(get(K_6388, NM(95), SITE(208))) ? Value(array()) : ({ const Value t270 = ({ double t268 = (num(X02_6389) - 2.0); Value t269 = add(X12_6390, Value(2.0)); f22(w_6391, Value(t268), t269, get(get(K_6388, NM(92), SITE(205)), NM(94), SITE(206)), q2_6393); }); ({ const Value t271[] = {Value(function(w30, "", 1, {K_6388, w_6391, q2_6393}, 2))}; invoke(t270, NM(41), SITE(207), t271, uint32_t(1)); }); }));
}
// onto 8886
Value f133(Value x_7210, Value f3_7211) { Globals& G = *now_; 
if (!truthy(G.c_276)) {
return call(f3_7211, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t1541 = equal(get(G.c_276, NM(278), SITE(1010)), Value(true)); !t1541 ? Value(t1541) : get(x_7210, NM(278), SITE(1011)); }))) {
{
Value was2_7215 = G.c_276;
(void)(G.c_276 = x_7210);
(void)({ const Value t1542 = global(NM(282), SITE(1012)); ({ const Value t1543[] = {x_7210}; invoke(t1542, NM(283), SITE(1013), t1543, uint32_t(1)); }); });
{ Finally fin_1544([&] {
(void)({ const Value t1545 = global(NM(282), SITE(1014)); ({ const Value t1546[] = {x_7210}; invoke(t1545, NM(82), SITE(1015), t1546, uint32_t(1)); }); });
(void)(G.c_276 = was2_7215);
});
{
return call(f3_7211, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
(void)(G.has_289 = false);
Value was_7212 = G.c_276; Value q2_7213 = listed({G.x0_277, G.y0_278, G.x1_279, G.y1_280, G.kx_284, G.ky_285}); Value l_7214 = ({ const Value t1547 = G.stack_286; ({ const Value t1548[] = {Value(0.0)}; invoke(t1547, NM(284), SITE(1016), t1548, uint32_t(1)); }); });
for (Walk t1549(G.NAMES_275); t1549.next();) { Value k_7216 = t1549.now();
(void)({ const Value t1550 = element(G.OWN2_306, k_7216); put(x_7210, k_7216, t1550); t1550; });
}
(void)(G.c_276 = x_7210);
(void)(G.x0_277 = (G.y0_278 = Value(1000000000.0)));
(void)(G.x1_279 = (G.y1_280 = Value((-1000000000.0))));
(void)(G.kx_284 = (G.ky_285 = Value(1.0)));
{ Finally fin_1551([&] {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
(void)(G.has_289 = false);
for (Walk t1552(G.NAMES_275); t1552.next();) { Value k_7217 = t1552.now();
(void)eraseAt(x_7210, k_7217);
}
(void)(G.c_276 = was_7212);
(void)({ const Value t1553 = q2_7213; const Value t1554 = listOf(t1553); G.x0_277 = element(t1554, 0.0); G.y0_278 = element(t1554, 1.0); G.x1_279 = element(t1554, 2.0); G.y1_280 = element(t1554, 3.0); G.kx_284 = element(t1554, 4.0); G.ky_285 = element(t1554, 5.0); t1553; });
(void)({ const double t1555 = 0.0; set(G.stack_286, NM(7), Value(t1555), SITE(1017)); t1555; });
(void)({ const Value t1556 = G.stack_286; ({ Arr* t1557 = array(1); spread(t1557, l_7214); const Value t1557r = invoke(t1556, NM(5), SITE(1018), t1557->a, uint32_t(t1557->n)); keep(t1557); t1557r; }); });
});
{
return call(f3_7211, undefined, nullptr, uint32_t(0));
}
}
}
// function 9178
Value w140(const Call& c) { (void)c;   const Value sun_7310 = c.fn->held_()[0]; const Value lo_7311 = c.fn->held_()[1]; const Value hi_7312 = c.fn->held_()[2];  Value g_7313 = c[0]; 
return Value(((equal(element(g_7313, 5.0), sun_7310) && less(element(g_7313, 4.0), lo_7311, 1)) && less(element(g_7313, 4.0), hi_7312, 2)));
}
// H5 12708
Value f217(Value X_8000, Value world_7986) { 
return ({ const Value t3230 = world_7986; ({ const Value t3231[] = {X_8000}; invoke(t3230, NM(338), SITE(2102), t3231, uint32_t(1)); }); });
}
// long3 14478
Value f228(double a2_8074, double w2_8075, double H5_8076, double R3_8077, Value wall4_8078, Value roof4_8079, double hip_8080, Value walls2_8059, Value dim6_8053, Value css11_8046, Value mixc12_8047, Value K_8040, Value o_8044, Value L2_8048, Value c2_8045, Value X_8055, Value Yb_8056, Value x_8041, Value m3_8043, Value y_8042) { if (missing(hip_8080)) hip_8080 = 0.0; 
(void)({ const Value t3361 = walls2_8059; ({ const Value t3362[] = {listed({Value(a2_8074), Value(w2_8075), Value(H5_8076), Value(0.0)})}; invoke(t3361, NM(5), SITE(2195), t3362, uint32_t(1)); }); });
(void)({ Value t3363 = listed({listed({Value(a2_8074), Value(0.0)}), listed({Value(a2_8074), Value(H5_8076)}), listed({Value((a2_8074 + w2_8075)), Value(H5_8076)}), listed({Value((a2_8074 + w2_8075)), Value(0.0)})}); f227(t3363, f223(wall4_8078, css11_8046, mixc12_8047, K_8040, o_8044, L2_8048), c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042); });
(void)({ Value t3364 = listed({listed({Value((a2_8074 - 0.5)), Value((H5_8076 - 0.2))}), listed({Value((a2_8074 + hip_8080)), Value((H5_8076 + R3_8077))}), listed({Value(((a2_8074 + w2_8075) - hip_8080)), Value((H5_8076 + R3_8077))}), listed({Value(((a2_8074 + w2_8075) + 0.5)), Value((H5_8076 - 0.2))})}); f227(t3364, f224(roof4_8079, K_8040, dim6_8053, css11_8046, mixc12_8047, o_8044, L2_8048), c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042); });
return undefined;
}
// function 16765
Value w267(const Call& c) { (void)c;     Value o_8454 = c[0]; 
return get(o_8454, NM(409), SITE(2727));
}
// has8 16560
Value f310(Value c2_8628, Value k_8629, Box* REG_8253) { 
return element(element(REG_8253->v, get(c2_8628, NM(67), SITE(2878))), k_8629);
}
// kind3 16577
Value f314(Value j_8641, Box* JOURNEYS_8254, Box* seed2_8250) { 
Value n3_8642 = lengthOf(JOURNEYS_8254->v, SITE(2888)); double b_8643 = std::floor((num(j_8641) / num(n3_8642))); Value l_8644 = f312(b_8643, JOURNEYS_8254, seed2_8250); Value last3_8645 = ({ Value t4480 = f312((b_8643 - 1.0), JOURNEYS_8254, seed2_8250); element(t4480, (num(n3_8642) - 1.0)); });
if ((less(n3_8642, Value(2.0), 1) && equal(element(l_8644, 0.0), last3_8645))) {
(void)({ const Value t4481 = listed({element(l_8644, 1.0), element(l_8644, 0.0)}); const Value t4482 = listOf(t4481); ({ const Value t4483 = element(t4482, 0.0); put(l_8644, Value(0.0), t4483); t4483; }); ({ const Value t4484 = element(t4482, 1.0); put(l_8644, Value(1.0), t4484); t4484; }); t4481; });
}
return element(l_8644, (num(j_8641) - (b_8643 * num(n3_8642))));
}
// hammer 22466
Value w546(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ Value t7170 = listed({listed({Value((num(x_9750) - 0.02)), Value((num(y_9751) - 0.04))}), listed({add(x_9750, Value(0.16)), add(y_9751, Value(0.2))})}); f495(t7170, 0.03, ({ const Value t7169[] = {TX(375)}; call(tint4_9742, undefined, t7169, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7172 = listed({listed({add(x_9750, Value(0.1)), add(y_9751, Value(0.23))}), listed({add(x_9750, Value(0.22)), add(y_9751, Value(0.14))})}); f495(t7172, 0.07, ({ const Value t7171[] = {TX(69)}; call(tint4_9742, undefined, t7171, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// skis 22602
Value w582(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value it_9752 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
for (Walk t7355(listed({Value(0.0), Value(0.075)})); t7355.next();) { Value q2_9803 = t7355.now();
(void)({ Value t7357 = listed({listed({Value((num(x_9750) - 0.74)), add(add(y_9751, Value(0.02)), q2_9803)}), listed({add(x_9750, Value(0.8)), add(add(y_9751, Value(0.1)), q2_9803)}), listed({add(x_9750, Value(0.9)), add(add(y_9751, Value(0.16)), q2_9803)})}); f495(t7357, 0.035, (truthy(q2_9803) ? it_9752 : ({ const Value t7356[] = {TX(416)}; call(tint4_9742, undefined, t7356, uint32_t(1)); })), line8_9743, c2_9739, w_9740); });
}
(void)({ Value t7359 = listed({listed({Value((num(x_9750) - 0.5)), Value((num(y_9751) - 0.02))}), listed({add(x_9750, Value(0.66)), add(y_9751, Value(0.02))})}); f495(t7359, 0.016, ({ const Value t7358[] = {TX(417)}; call(tint4_9742, undefined, t7358, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// look 25983
Value f685(Value o_10794, Value U2_10795, Value mid6_10796, Value things20_10797, Value far6_10798, double back4_10799, Value tightest_10800, Value rec_10801, Value thin2_10802) { Globals& G = *now_; if (missing(far6_10798)) far6_10798 = Value(60.0); if (missing(back4_10799)) back4_10799 = 0.0; if (missing(rec_10801)) rec_10801 = null; if (missing(thin2_10802)) thin2_10802 = Value(false); 
Value q2_10803 = G.probe_834; Value w_10804 = ({ const Value t11108[] = {o_10794}; call(G.width_827, undefined, t11108, uint32_t(1)); }); Value me_10805 = made(SHAPE(77), {Value(0.0), Value(0.0), Value((num(get(o_10794, NM(11), SITE(7131))) / 2.0)), Value((num(w_10804) / 2.0)), Value(1.0), Value(0.0)});
Value u0_10807 = ({ const Value t11109 = get(o_10794, NM(818), SITE(7132)); !t11109.none() ? t11109 : get(o_10794, NM(820), SITE(7133)); });
(void)({ const Value t11110 = get(o_10794, NM(81), SITE(7134)); set(q2_10803, NM(81), t11110, SITE(7135)); t11110; });
(void)({ const Value t11111 = u0_10807; set(q2_10803, NM(818), t11111, SITE(7136)); t11111; });
(void)({ const Value t11113 = ({ const Value t11112 = get(o_10794, NM(819), SITE(7137)); truthy(t11112) ? t11112 : Value(0.0); }); set(q2_10803, NM(819), t11113, SITE(7138)); t11113; });
if (truthy(back4_10799)) {
(void)f684(q2_10803, u0_10807, Value((-back4_10799)), Value(1.0), get(o_10794, NM(11), SITE(7139)), undefined, undefined);
}
Value from3_10808 = get(q2_10803, NM(81), SITE(7140));
(void)f686(q2_10803, me_10805, mid6_10796);
Value l_10809 = Value(array());
for (Walk t11114(things20_10797); t11114.next();) { Value t_10813 = t11114.now();
{
if ((({ Value t11116 = add(({ Value t11115 = get(get(t_10813, NM(204), SITE(7141)), NM(0), SITE(7142)); add(t11115, get(get(t_10813, NM(204), SITE(7143)), NM(100), SITE(7144))); }), Value(1.0)); less(t11116, Value(((num(from3_10808) - (num(get(o_10794, NM(11), SITE(7145))) / 2.0)) - 0.5)), 0); }) || ({ double t11119 = ({ Value t11117 = get(get(t_10813, NM(204), SITE(7146)), NM(0), SITE(7147)); (num(t11117) - num(get(get(t_10813, NM(204), SITE(7148)), NM(100), SITE(7149)))); }); less(Value(t11119), ({ Value t11118 = add(from3_10808, far6_10798); add(t11118, get(o_10794, NM(11), SITE(7150))); }), 1); }))) {
continue;
}
for (Walk t11120((truthy(get(t_10813, NM(59), SITE(7154))) ? (truthy(({ const bool t11125 = less(({ const Value t11124 = get(o_10794, NM(821), SITE(7152)); truthy(t11124) ? t11124 : get(o_10794, NM(822), SITE(7153)); }), Value(7.0), 1); t11125 ? Value(t11125) : thin2_10802; })) ? ({ const Value t11122 = G.SOFT_833; ({ const Value t11123[] = {Value(1.0)}; invoke(t11122, NM(187), SITE(7151), t11123, uint32_t(1)); }); }) : G.SOFT_833) : (truthy(thin2_10802) ? G.THIN3_831 : G.HARD2_832))); t11120.next();) { const Value t11121 = listOf(t11120.now()); Value m3_10814 = element(t11121, 0.0); Value n3_10815 = element(t11121, 1.0);
if (!f683(me_10805, get(t_10813, NM(204), SITE(7155)), m3_10814, n3_10815)) {
{
(void)({ const Value t11126 = l_10809; ({ const Value t11127[] = {listed({t_10813, m3_10814, n3_10815})}; invoke(t11126, NM(5), SITE(7156), t11127, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_10810 = 0.0; Value done2_10811 = undefined;
if (truthy(rec_10801)) {
(void)({ const Value t11128 = rec_10801; ({ const Value t11129[] = {made(SHAPE(78), {({ Obj* t11130 = object(1); copyInto(t11130, me_10805); Value{t11130}; }), Value(0.0)})}; invoke(t11128, NM(5), SITE(7157), t11129, uint32_t(1)); }); });
}
while (less(Value(gone2_10810), far6_10798, 0)) {
{
double ds_10816 = ((gone2_10810 < 12.0) ? 0.15 : ((gone2_10810 < 20.0) ? 0.4 : 1.0));
(void)({ Value t11132 = ({ const Value t11131[] = {Value(1.5), get(o_10794, NM(141), SITE(7158))}; call(G.max5_812, undefined, t11131, uint32_t(2)); }); f684(q2_10803, U2_10795, Value(ds_10816), t11132, get(o_10794, NM(11), SITE(7159)), Value(2.5), tightest_10800); });
(void)(gone2_10810 = (gone2_10810 + ds_10816));
(void)f686(q2_10803, me_10805, mid6_10796);
for (Walk t11133(l_10809); t11133.next();) { const Value t11134 = listOf(t11133.now()); Value t_10817 = element(t11134, 0.0); Value m3_10818 = element(t11134, 1.0); Value n3_10819 = element(t11134, 2.0);
if (f683(me_10805, get(t_10817, NM(204), SITE(7160)), m3_10818, n3_10819)) {
return made(SHAPE(79), {Value((gone2_10810 - ds_10816)), t_10817, get(q2_10803, NM(818), SITE(7161)), U2_10795, done2_10811, get(q2_10803, NM(81), SITE(7162))});
}
}
if (({ Value t11135 = done2_10811; equal(t11135, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t11139 = rec_10801; !truthy(t11139) ? t11139 : Value(({ double t11138 = gone2_10810; less(Value(t11138), add(get(({ const Value t11136 = rec_10801; ({ const Value t11137[] = {Value((-1.0))}; invoke(t11136, NM(6), SITE(7163), t11137, uint32_t(1)); }); }), NM(6), SITE(7164)), Value(0.7)), 1); })); }))) {
(void)({ const Value t11140 = rec_10801; ({ const Value t11141[] = {made(SHAPE(78), {({ Obj* t11142 = object(1); copyInto(t11142, me_10805); Value{t11142}; }), Value(gone2_10810)})}; invoke(t11140, NM(5), SITE(7165), t11141, uint32_t(1)); }); });
}
if (truthy(({ const Value t11143[] = {Value((num(get(q2_10803, NM(818), SITE(7166))) - num(U2_10795))), get(q2_10803, NM(819), SITE(7167))}; call(G.inLane_835, undefined, t11143, uint32_t(2)); }))) {
{
(void)(done2_10811 = Value(gone2_10810));
if (truthy(rec_10801)) {
{
(void)({ const Value t11144 = rec_10801; ({ const Value t11145[] = {made(SHAPE(78), {({ Obj* t11146 = object(1); copyInto(t11146, me_10805); Value{t11146}; }), Value(gone2_10810)})}; invoke(t11144, NM(5), SITE(7168), t11145, uint32_t(1)); }); });
(void)({ const Value t11147 = get(q2_10803, NM(81), SITE(7169)); set(rec_10801, NM(82), t11147, SITE(7170)); t11147; });
}
}
}
}
}
}
}
}
return made(SHAPE(79), {far6_10798, null, get(q2_10803, NM(818), SITE(7171)), U2_10795, done2_10811, get(q2_10803, NM(81), SITE(7172))});
}
// at11 26772
Value f733(Value a2_11119, Value b_11120, Value PX_11108, Value X_11117, Value z_11115, Value PY_11109, Value world_11106) { 
return listed({({ const Value t11909[] = {add(X_11117, a2_11119), add(z_11115, b_11120)}; call(PX_11108, undefined, t11909, uint32_t(2)); }), ({ const Value t11910[] = {({ const Value t11911 = world_11106; ({ const Value t11912[] = {add(X_11117, a2_11119)}; invoke(t11911, NM(338), SITE(7638), t11912, uint32_t(1)); }); }), add(z_11115, b_11120)}; call(PY_11109, undefined, t11910, uint32_t(2)); })});
}
// function 26877
Value w756(const Call& c) { (void)c;   const Value K_11194 = c.fn->held_()[0]; const Value i_11195 = c.fn->held_()[1]; const Value B8_11220 = c.fn->held_()[2]; const Value T4_11212 = c.fn->held_()[3]; const Value look7_11209 = c.fn->held_()[4]; const Value me_11196 = c.fn->held_()[5];   
return f759(K_11194, i_11195, B8_11220, T4_11212, look7_11209, me_11196);
}
// function 27540
Value w781(const Call& c) { (void)c;   const Value c2_11334 = c.fn->held_()[0]; const Value K_11332 = c.fn->held_()[1]; const Value i_11333 = c.fn->held_()[2]; const Value key7_11358 = c.fn->held_()[3]; const Value B8_11365 = c.fn->held_()[4]; const double x_11366 = num(c.fn->held_()[5]); const double w_11367 = num(c.fn->held_()[6]); const double up6_11362 = num(c.fn->held_()[7]); const Value draw4_11363 = c.fn->held_()[8]; const Value ink_11341 = c.fn->held_()[9]; const Value z_11359 = c.fn->held_()[10];   
(void)({ const Value t12422 = c2_11334; invoke(t12422, NM(54), SITE(8013), nullptr, uint32_t(0)); });
(void)({ const Value t12423 = K_11332; ({ const Value t12424[] = {glue({TX(18), Value(Jround(num(get(i_11333, NM(81), SITE(8014))))), TX(102), key7_11358}), ({ const Value t12425 = B8_11365; ({ const Value t12426[] = {Value(x_11366)}; invoke(t12425, NM(76), SITE(8015), t12426, uint32_t(1)); }); }), ({ const Value t12427 = B8_11365; ({ const Value t12428[] = {Value(0.0), Value(x_11366)}; invoke(t12427, NM(198), SITE(8016), t12428, uint32_t(2)); }); }), get(B8_11365, NM(191), SITE(8017)), listed({Value((-w_11367)), Value(up6_11362), Value(w_11367), Value(1.6)}), Value(function(w782, "", 2, {draw4_11363}, 2)), Value(function(w783, "", 1, {i_11333, ink_11341, z_11359}, 2))}; invoke(t12423, NM(606), SITE(8018), t12424, uint32_t(7)); }); });
(void)({ const Value t12429 = c2_11334; invoke(t12429, NM(61), SITE(8019), nullptr, uint32_t(0)); });
return undefined;
}
// function 28194
Value w847(const Call& c) { (void)c;     Value a2_11619 = c[0]; 
return ({ const Value t13451 = a2_11619; ({ const Value t13452[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t13451, NM(892), SITE(8551), t13452, uint32_t(2)); }); });
}
// function 28643
Value w925(const Call& c) { (void)c;     Value S37_11770 = c[0]; 
return ({ Obj* t14387 = object(5); copyInto(t14387, ({ const Value t14388 = S37_11770; ({ const Value t14389[] = {TX(653)}; invoke(t14388, NM(877), SITE(9202), t14389, uint32_t(1)); }); })); t14387->put(NM(115), Value(2.0)); t14387->put(NM(116), TX(1004)); t14387->put(NM(631), Value(1.0)); t14387->put(NM(623), TX(1005)); Value{t14387}; });
}
// function 28698
static Sleeper g939(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11795 = c[0]; 
Value l_11796 = ({ const Value t14523[] = {S37_11795, listed({TX(699), TX(867), TX(653)}), Value(3.0)}; call(G.group_920, undefined, t14523, uint32_t(3)); });
(void)(co_await Each{({ const Value t14524 = S37_11795; ({ Arr* t14525 = array(1); spread(t14525, ({ const Value t14526 = l_11796; ({ const Value t14527[] = {Value(function(w940, "", 2, {S37_11795}, 2))}; invoke(t14526, NM(41), SITE(9294), t14527, uint32_t(1)); }); })); const Value t14525r = invoke(t14524, NM(232), SITE(9295), t14525->a, uint32_t(t14525->n)); keep(t14525); t14525r; }); })});
(void)({ const double t14528 = (-1.0); set(element(l_11796, 0.0), NM(85), Value(t14528), SITE(9296)); t14528; });
(void)({ const double t14529 = 1.0; set(element(l_11796, 1.0), NM(85), Value(t14529), SITE(9297)); t14529; });
{ double r_11799 = 0.0;
for (; (r_11799 < 4.0); (r_11799 = (r_11799 + 1.0))) {
{
Value s2_11800 = element(l_11796, Jmod(r_11799, 3.0));
(void)(co_await Each{({ const Value t14531 = S37_11795; ({ Arr* t14532 = array(1); spread(t14532, ({ const Value t14533 = l_11796; ({ const Value t14534[] = {Value(function(w941, "", 1, {s2_11800, S37_11795}, 2))}; invoke(t14533, NM(41), SITE(9298), t14534, uint32_t(1)); }); })); const Value t14532r = invoke(t14531, NM(232), SITE(9299), t14532->a, uint32_t(t14532->n)); keep(t14532); t14532r; }); })});
if (truthy(({ const Value t14535 = S37_11795; ({ const Value t14536[] = {Value(0.6)}; invoke(t14535, NM(571), SITE(9300), t14536, uint32_t(1)); }); }))) {
(void)({ const Value t14537 = S37_11795; ({ const Value t14538[] = {({ const Value t14539 = S37_11795; ({ const Value t14540[] = {TX(914), TX(1015)}; invoke(t14539, NM(887), SITE(9301), t14540, uint32_t(2)); }); }), Value((-18.0)), element(l_11796, Jmod((r_11799 + 1.0), 3.0))}; invoke(t14537, NM(870), SITE(9302), t14538, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t14541 = S37_11795; ({ const Value t14542[] = {TX(946), Value((-16.0)), element(l_11796, 1.0)}; invoke(t14541, NM(870), SITE(9303), t14542, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14543 = S37_11795; ({ Arr* t14544 = array(1); spread(t14544, ({ const Value t14545 = l_11796; ({ const Value t14546[] = {Value(function(w942, "", 1, {}, 2))}; invoke(t14545, NM(41), SITE(9304), t14546, uint32_t(1)); }); })); const Value t14544r = invoke(t14543, NM(232), SITE(9305), t14544->a, uint32_t(t14544->n)); keep(t14544); t14544r; }); })});
(void)(co_await Each{({ const Value t14547 = S37_11795; ({ Arr* t14548 = array(1); spread(t14548, ({ const Value t14549 = l_11796; ({ const Value t14550[] = {Value(function(w943, "", 1, {}, 2))}; invoke(t14549, NM(41), SITE(9306), t14550, uint32_t(1)); }); })); const Value t14548r = invoke(t14547, NM(232), SITE(9307), t14548->a, uint32_t(t14548->n)); keep(t14548); t14548r; }); })});
co_return undefined;
}
Value w939(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g939(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29071
static Sleeper g1005(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value KIMONO_11547 = c.fn->held_()[0]; Value S37_11933 = c[0]; 
Value l_11934 = ({ const Value t15387 = listed({Value(0.0), Value(1.0)}); ({ const Value t15388[] = {Value(function(w1006, "", 1, {S37_11933, KIMONO_11547}, 2))}; invoke(t15387, NM(41), SITE(9875), t15388, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15389 = S37_11933; ({ const Value t15390[] = {({ const Value t15391 = element(l_11934, 0.0); ({ const Value t15392[] = {add(get(S37_11933, NM(0), SITE(9876)), Value(0.5)), get(S37_11933, NM(74), SITE(9877))}; invoke(t15391, NM(886), SITE(9878), t15392, uint32_t(2)); }); }), ({ const Value t15393 = element(l_11934, 1.0); ({ const Value t15394[] = {Value((num(get(S37_11933, NM(0), SITE(9879))) - 0.5)), get(S37_11933, NM(74), SITE(9880))}; invoke(t15393, NM(886), SITE(9881), t15394, uint32_t(2)); }); })}; invoke(t15389, NM(232), SITE(9882), t15390, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15395 = element(l_11934, 0.0); ({ const Value t15396[] = {TX(603), Value(3.0)}; invoke(t15395, NM(890), SITE(9883), t15396, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15397 = S37_11933; ({ const Value t15398[] = {({ const Value t15399 = element(l_11934, 0.0); ({ const Value t15400[] = {TX(972), Value(4.0)}; invoke(t15399, NM(890), SITE(9884), t15400, uint32_t(2)); }); }), ({ const Value t15401 = element(l_11934, 1.0); ({ const Value t15402[] = {TX(940), Value(4.0)}; invoke(t15401, NM(890), SITE(9885), t15402, uint32_t(2)); }); })}; invoke(t15397, NM(232), SITE(9886), t15398, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15403[] = {S37_11933, element(l_11934, 0.0), element(l_11934, 1.0), Value(8.0)}; call(G.chat_5348, undefined, t15403, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15404 = S37_11933; ({ const Value t15405[] = {({ const Value t15406 = element(l_11934, 0.0); ({ const Value t15407[] = {Value(1.0)}; invoke(t15406, NM(892), SITE(9887), t15407, uint32_t(1)); }); }), ({ const Value t15408 = element(l_11934, 1.0); ({ const Value t15409[] = {Value(1.0)}; invoke(t15408, NM(892), SITE(9888), t15409, uint32_t(1)); }); })}; invoke(t15404, NM(232), SITE(9889), t15405, uint32_t(2)); }); })});
co_return undefined;
}
Value w1005(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1005(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29757
static Sleeper g1099(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12138 = c[0]; 
Value v_12139 = (co_await Each{({ const Value t16867 = S37_12138; ({ const Value t16868[] = {made(SHAPE(218), {TX(1089)})}; invoke(t16867, NM(898), SITE(10864), t16868, uint32_t(1)); }); })});
if (!truthy(v_12139)) {
co_return undefined;
}
Value a2_12140 = ({ const Value t16869 = v_12139; ({ const Value t16870[] = {TX(665)}; invoke(t16869, NM(892), SITE(10865), t16870, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16871 = a2_12140; ({ const Value t16872[] = {add(get(v_12139, NM(508), SITE(10866)), Value(0.5)), get(v_12139, NM(77), SITE(10867))}; invoke(t16871, NM(886), SITE(10868), t16872, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16873 = a2_12140; ({ const Value t16874[] = {TX(638), Value(12.0), made(SHAPE(198), {TX(1063), Value((-1.0))})}; invoke(t16873, NM(890), SITE(10869), t16874, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16875 = a2_12140; ({ const Value t16876[] = {({ const Value t16877[] = {S37_12138}; call(G.door_922, undefined, t16877, uint32_t(1)); }), get(G.Z_938, NM(310), SITE(10870))}; invoke(t16875, NM(886), SITE(10871), t16876, uint32_t(2)); }); })});
(void)({ const Value t16878 = S37_12138; ({ const Value t16879[] = {TX(1117), Value((-20.0)), a2_12140}; invoke(t16878, NM(870), SITE(10872), t16879, uint32_t(3)); }); });
Value buy2_12141 = ({ const Value t16880 = S37_12138; ({ const Value t16881[] = {({ const Value t16882 = a2_12140; ({ const Value t16883[] = {Value(60.0)}; invoke(t16882, NM(331), SITE(10873), t16883, uint32_t(1)); }); })}; invoke(t16880, NM(283), SITE(10874), t16881, uint32_t(1)); }); });
Value t_12142 = ({ const Value t16884 = S37_12138; ({ const Value t16885[] = {({ Obj* t16886 = object(4); copyInto(t16886, ({ const Value t16887 = S37_12138; ({ const Value t16888[] = {TX(1118)}; invoke(t16887, NM(877), SITE(10875), t16888, uint32_t(1)); }); })); t16886->put(NM(636), Value(0.0)); t16886->put(NM(115), Value(1.0)); t16886->put(NM(116), TX(1124)); Value{t16886}; }), TX(35)}; invoke(t16884, NM(888), SITE(10876), t16885, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16889 = t_12142; ({ const Value t16890[] = {Value((num(get(v_12139, NM(508), SITE(10877))) - 1.4)), get(v_12139, NM(77), SITE(10878)), made(SHAPE(169), {Value(1.0)})}; invoke(t16889, NM(886), SITE(10879), t16890, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16891 = t_12142; ({ const Value t16892[] = {TX(47), Value(1.6), made(SHAPE(171), {Value((-1.0))})}; invoke(t16891, NM(890), SITE(10880), t16892, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16893 = t_12142; ({ const Value t16894[] = {TX(166), Value(1.4), made(SHAPE(171), {Value(1.0)})}; invoke(t16893, NM(890), SITE(10881), t16894, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16895 = v_12139; ({ const Value t16896[] = {t_12142}; invoke(t16895, NM(899), SITE(10882), t16896, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16897 = S37_12138; ({ const Value t16898[] = {Value(0.6)}; invoke(t16897, NM(822), SITE(10883), t16898, uint32_t(1)); }); })});
(void)({ const Value t16899 = v_12139; invoke(t16899, NM(900), SITE(10884), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16900 = S37_12138; ({ const Value t16901[] = {Value(1.1)}; invoke(t16900, NM(822), SITE(10885), t16901, uint32_t(1)); }); })});
(void)({ const Value t16902 = S37_12138; ({ const Value t16903[] = {TX(1125), Value((-12.0)), v_12139}; invoke(t16902, NM(870), SITE(10886), t16903, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16904 = S37_12138; ({ const Value t16905[] = {Value(1.0)}; invoke(t16904, NM(822), SITE(10887), t16905, uint32_t(1)); }); })});
(void)({ const Value t16906 = v_12139; invoke(t16906, NM(922), SITE(10888), nullptr, uint32_t(0)); });
(void)({ const bool t16907 = true; set(buy2_12141, NM(825), Value(t16907), SITE(10889)); t16907; });
Value LR_12143 = get(get(S37_12138, NM(839), SITE(10890)), NM(392), SITE(10891));
if (truthy(LR_12143)) {
(void)({ const Value t16910 = ({ const Value t16908 = get(LR_12143, NM(524), SITE(10892)); ({ const Value t16909[] = {Value(function(w1100, "", 1, {a2_12140}, 2))}; invoke(t16908, NM(4), SITE(10893), t16909, uint32_t(1)); }); }); set(LR_12143, NM(524), t16910, SITE(10894)); t16910; });
}
(void)({ const bool t16911 = false; set(a2_12140, NM(919), Value(t16911), SITE(10895)); t16911; });
(void)({ const Value t16912 = ({ 0.0; undefined; }); set(a2_12140, NM(10), t16912, SITE(10896)); t16912; });
(void)({ const double t16913 = 0.0; set(a2_12140, NM(117), Value(t16913), SITE(10897)); t16913; });
if (!truthy(get(a2_12140, NM(404), SITE(10898)))) {
{
(void)({ const Value t16915 = ({ const Value t16914[] = {S37_12138}; call(G.door_922, undefined, t16914, uint32_t(1)); }); set(a2_12140, NM(0), t16915, SITE(10899)); t16915; });
(void)({ const Value t16916 = get(G.Z_938, NM(79), SITE(10900)); set(a2_12140, NM(74), t16916, SITE(10901)); t16916; });
}
}
(void)({ const Value t16917 = S37_12138; ({ const Value t16918[] = {TX(1034), Value((-8.0)), a2_12140}; invoke(t16917, NM(870), SITE(10902), t16918, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16919 = a2_12140; ({ const Value t16920[] = {add(({ const Value t16921[] = {S37_12138}; call(G.door_922, undefined, t16921, uint32_t(1)); }), Value(5.0)), get(G.Z_938, NM(79), SITE(10903)), made(SHAPE(179), {Value(true)})}; invoke(t16919, NM(886), SITE(10904), t16920, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16922 = a2_12140; ({ const Value t16923[] = {TX(907), Value(2.5)}; invoke(t16922, NM(890), SITE(10905), t16923, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16924 = a2_12140; ({ const Value t16925[] = {TX(904), Value(2.4)}; invoke(t16924, NM(890), SITE(10906), t16925, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16926 = a2_12140; ({ const Value t16927[] = {TX(716), Value(6.0), made(SHAPE(92), {TX(46)})}; invoke(t16926, NM(890), SITE(10907), t16927, uint32_t(3)); }); })});
Value c2_12144 = ({ const Value t16932 = ({ const Value t16928 = S37_12138; ({ const Value t16929[] = {Value(0.7)}; invoke(t16928, NM(571), SITE(10908), t16929, uint32_t(1)); }); }); !truthy(t16932) ? t16932 : (co_await Each{({ const Value t16930[] = {S37_12138, Value((num(({ const Value t16931[] = {S37_12138}; call(G.door_922, undefined, t16931, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_5331, undefined, t16930, uint32_t(3)); })}); });
if (truthy(c2_12144)) {
{
Value p_12146 = ({ const Value t16933 = c2_12144; ({ const Value t16934[] = {({ const Value t16935 = S37_12138; invoke(t16935, NM(920), SITE(10909), nullptr, uint32_t(0)); })}; invoke(t16933, NM(892), SITE(10910), t16934, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16936 = S37_12138; ({ const Value t16937[] = {({ const Value t16938 = p_12146; ({ const Value t16939[] = {Value((num(get(a2_12140, NM(0), SITE(10911))) - 0.9)), get(G.Z_938, NM(79), SITE(10912)), made(SHAPE(179), {Value(true)})}; invoke(t16938, NM(886), SITE(10913), t16939, uint32_t(3)); }); }), ({ const Value t16940 = a2_12140; ({ const Value t16941[] = {TX(743), Value(3.0)}; invoke(t16940, NM(890), SITE(10914), t16941, uint32_t(2)); }); })}; invoke(t16936, NM(232), SITE(10915), t16937, uint32_t(2)); }); })});
(void)({ const double t16942 = (-1.0); set(a2_12140, NM(85), Value(t16942), SITE(10916)); t16942; });
(void)(co_await Each{({ const Value t16943 = S37_12138; ({ const Value t16944[] = {({ const Value t16945 = p_12146; ({ const Value t16946[] = {TX(901), Value(6.0), made(SHAPE(198), {TX(674), Value(1.0)})}; invoke(t16945, NM(890), SITE(10917), t16946, uint32_t(3)); }); }), ({ const Value t16947 = a2_12140; ({ const Value t16948[] = {TX(904), Value(6.0)}; invoke(t16947, NM(890), SITE(10918), t16948, uint32_t(2)); }); })}; invoke(t16943, NM(232), SITE(10919), t16944, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16949 = a2_12140; ({ const Value t16950[] = {TX(452), Value(2.0), made(SHAPE(171), {Value(1.0)})}; invoke(t16949, NM(890), SITE(10920), t16950, uint32_t(3)); }); })});
(void)({ const Value t16951 = S37_12138; ({ const Value t16952[] = {({ const Value t16953 = Value(function(w1101, "", 0, {a2_12140, c2_12144}, 0)); call(t16953, undefined, nullptr, uint32_t(0)); })}; invoke(t16951, NM(283), SITE(10921), t16952, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16954 = c2_12144; ({ const Value t16955[] = {p_12146}; invoke(t16954, NM(899), SITE(10922), t16955, uint32_t(1)); }); })});
(void)({ const Value t16956 = c2_12144; invoke(t16956, NM(900), SITE(10923), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16957 = S37_12138; ({ const Value t16958[] = {Value(2.0)}; invoke(t16957, NM(822), SITE(10924), t16958, uint32_t(1)); }); })});
(void)({ const Value t16959 = S37_12138; ({ const Value t16960[] = {TX(718), Value((-10.0)), c2_12144}; invoke(t16959, NM(870), SITE(10925), t16960, uint32_t(3)); }); });
(void)({ const Value t16961 = c2_12144; invoke(t16961, NM(922), SITE(10926), nullptr, uint32_t(0)); });
}
} else {
(void)(co_await Each{({ const Value t16962 = a2_12140; ({ const Value t16963[] = {Value(1.0)}; invoke(t16962, NM(892), SITE(10927), t16963, uint32_t(1)); }); })});
}
co_return undefined;
}
Value w1099(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1099(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30146
static Sleeper g1132(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12216 = c.fn->held_()[0]; const Value D9_12214 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17753 = a2_12216; ({ const Value t17754[] = {add(D9_12214, Value(0.4)), Value(25.6), made(SHAPE(227), {Value(true), Value(true)})}; invoke(t17753, NM(886), SITE(11487), t17754, uint32_t(3)); }); })});
(void)({ const double t17755 = (-1.0); set(a2_12216, NM(85), Value(t17755), SITE(11488)); t17755; });
(void)({ const Value t17757 = ({ const Value t17756 = TX(907); set(a2_12216, NM(433), t17756, SITE(11489)); t17756; }); set(a2_12216, NM(84), t17757, SITE(11490)); t17757; });
co_return undefined;
}
Value w1132(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1132(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30588
static Sleeper g1180(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12333 = c[0]; 
Value g_12334 = ({ const Value t18503[] = {S37_12333}; call(G.truck_930, undefined, t18503, uint32_t(1)); }); Value a2_12335 = ({ const Value t18504 = S37_12333; ({ const Value t18505[] = {TX(670), TX(32)}; invoke(t18504, NM(888), SITE(11975), t18505, uint32_t(2)); }); });
if (!truthy(g_12334)) {
{
(void)(co_await Each{({ const Value t18506 = a2_12335; ({ const Value t18507[] = {get(S37_12333, NM(0), SITE(11976)), get(G.Z_938, NM(79), SITE(11977))}; invoke(t18506, NM(886), SITE(11978), t18507, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18508[] = {S37_12333, a2_12335, Value(14.0)}; call(G.idle_5347, undefined, t18508, uint32_t(3)); })});
(void)(co_await Each{({ const Value t18509 = a2_12335; ({ const Value t18510[] = {Value(1.0)}; invoke(t18509, NM(892), SITE(11979), t18510, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t18512 = listOf(({ const Value t18511[] = {S37_12333, g_12334}; call(G.ends_931, undefined, t18511, uint32_t(2)); })); Value b_12336 = element(t18512, 0.0); Value f3_12337 = element(t18512, 1.0);
for (Walk t18513(listed({Value(0.82), Value(0.4), Value(0.18)})); t18513.next();) { Value u_12338 = t18513.now();
{
(void)(co_await Each{({ const Value t18514 = a2_12335; ({ const Value t18515[] = {add(b_12336, Value(((num(f3_12337) - num(b_12336)) * num(u_12338)))), Value(21.0)}; invoke(t18514, NM(886), SITE(11980), t18515, uint32_t(2)); }); })});
(void)({ const double t18518 = (truthy(({ const Value t18516 = S37_12333; ({ const Value t18517[] = {Value(0.5)}; invoke(t18516, NM(571), SITE(11981), t18517, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_12335, NM(85), Value(t18518), SITE(11982)); t18518; });
(void)(co_await Each{({ const Value t18519 = a2_12335; ({ const Value t18520[] = {TX(746), Value(1.6)}; invoke(t18519, NM(890), SITE(11983), t18520, uint32_t(2)); }); })});
(void)({ const Value t18521 = S37_12333; ({ const Value t18522[] = {TX(965), Value((-24.0)), a2_12335, Value(0.1)}; invoke(t18521, NM(870), SITE(11984), t18522, uint32_t(4)); }); });
if (truthy(({ const Value t18523 = S37_12333; ({ const Value t18524[] = {Value(0.5)}; invoke(t18523, NM(571), SITE(11985), t18524, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t18525 = a2_12335; ({ const Value t18526[] = {TX(770), Value(2.4)}; invoke(t18525, NM(890), SITE(11986), t18526, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t18527 = a2_12335; ({ const Value t18528[] = {TX(743), Value(2.0)}; invoke(t18527, NM(890), SITE(11987), t18528, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18529 = a2_12335; ({ const Value t18530[] = {Value(1.0)}; invoke(t18529, NM(892), SITE(11988), t18530, uint32_t(1)); }); })});
co_return undefined;
}
Value w1180(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1180(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33012
static Sleeper g1332(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12830 = c[0]; 
const Value t21546 = listOf(({ const Value t21545[] = {S37_12830, TX(653), Value(2.0)}; call(G.group4_949, undefined, t21545, uint32_t(3)); })); Value a2_12831 = element(t21546, 0.0); Value b_12832 = element(t21546, 1.0); Value g_12833 = ({ const Value t21547 = S37_12830; ({ const Value t21548[] = {TX(744), add(get(S37_12830, NM(0), SITE(13916)), Value(0.4)), get(S37_12830, NM(74), SITE(13917)), made(SHAPE(235), {Value(0.9)})}; invoke(t21547, NM(895), SITE(13918), t21548, uint32_t(4)); }); });
(void)({ const bool t21549 = true; set(g_12833, NM(919), Value(t21549), SITE(13919)); t21549; });
(void)(co_await Each{({ const Value t21550 = S37_12830; ({ const Value t21551[] = {({ const Value t21552 = a2_12831; ({ const Value t21553[] = {add(get(S37_12830, NM(0), SITE(13920)), Value(0.2)), get(S37_12830, NM(74), SITE(13921)), G.slow2_948}; invoke(t21552, NM(886), SITE(13922), t21553, uint32_t(3)); }); }), ({ const Value t21554 = b_12832; ({ const Value t21555[] = {Value((num(get(S37_12830, NM(0), SITE(13923))) - 1.0)), get(S37_12830, NM(74), SITE(13924)), G.slow2_948}; invoke(t21554, NM(886), SITE(13925), t21555, uint32_t(3)); }); })}; invoke(t21550, NM(232), SITE(13926), t21551, uint32_t(2)); }); })});
(void)({ const bool t21556 = false; set(g_12833, NM(919), Value(t21556), SITE(13927)); t21556; });
(void)(co_await Each{({ const Value t21557 = a2_12831; ({ const Value t21558[] = {TX(907), Value(1.2)}; invoke(t21557, NM(890), SITE(13928), t21558, uint32_t(2)); }); })});
(void)({ const double t21559 = 1.0; set(b_12832, NM(85), Value(t21559), SITE(13929)); t21559; });
(void)(co_await Each{({ const Value t21560 = S37_12830; ({ const Value t21561[] = {({ const Value t21562 = a2_12831; ({ const Value t21563[] = {TX(771), Value(2.0)}; invoke(t21562, NM(890), SITE(13930), t21563, uint32_t(2)); }); }), ({ const Value t21564 = b_12832; ({ const Value t21565[] = {Value((num(get(S37_12830, NM(0), SITE(13931))) - 0.45)), get(S37_12830, NM(74), SITE(13932)), made(SHAPE(179), {Value(true)})}; invoke(t21564, NM(886), SITE(13933), t21565, uint32_t(3)); }); })}; invoke(t21560, NM(232), SITE(13934), t21561, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21566 = S37_12830; ({ const Value t21567[] = {({ const Value t21568 = a2_12831; ({ const Value t21569[] = {TX(47), Value(6.0)}; invoke(t21568, NM(890), SITE(13935), t21569, uint32_t(2)); }); }), ({ const Value t21570 = b_12832; ({ const Value t21571[] = {TX(770), Value(6.0)}; invoke(t21570, NM(890), SITE(13936), t21571, uint32_t(2)); }); })}; invoke(t21566, NM(232), SITE(13937), t21567, uint32_t(2)); }); })});
(void)({ const bool t21572 = true; set(g_12833, NM(896), Value(t21572), SITE(13938)); t21572; });
(void)(co_await Each{({ const Value t21573 = S37_12830; ({ const Value t21574[] = {({ const Value t21575 = a2_12831; ({ const Value t21576[] = {TX(663), Value(2.0)}; invoke(t21575, NM(890), SITE(13939), t21576, uint32_t(2)); }); }), ({ const Value t21577 = b_12832; ({ const Value t21578[] = {TX(743), Value(2.0)}; invoke(t21577, NM(890), SITE(13940), t21578, uint32_t(2)); }); })}; invoke(t21573, NM(232), SITE(13941), t21574, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21579 = S37_12830; ({ const Value t21580[] = {({ const Value t21581 = a2_12831; ({ const Value t21582[] = {TX(1092), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t21581, NM(890), SITE(13942), t21582, uint32_t(3)); }); }), ({ const Value t21583 = b_12832; ({ const Value t21584[] = {TX(1092), Value(2.0)}; invoke(t21583, NM(890), SITE(13943), t21584, uint32_t(2)); }); })}; invoke(t21579, NM(232), SITE(13944), t21580, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21585 = S37_12830; ({ const Value t21586[] = {({ const Value t21587 = a2_12831; ({ const Value t21588[] = {G.slow2_948}; invoke(t21587, NM(420), SITE(13945), t21588, uint32_t(1)); }); }), ({ const Value t21589 = b_12832; ({ const Value t21590[] = {G.slow2_948}; invoke(t21589, NM(420), SITE(13946), t21590, uint32_t(1)); }); })}; invoke(t21585, NM(232), SITE(13947), t21586, uint32_t(2)); }); })});
co_return undefined;
}
Value w1332(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1332(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33198
static Sleeper g1356(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12888 = c[0]; 
Value t_12889 = ({ const Value t21971 = S37_12888; ({ const Value t21972[] = {TX(867), TX(35)}; invoke(t21971, NM(888), SITE(14216), t21972, uint32_t(2)); }); }); Value l_12890 = ({ const Value t21973[] = {S37_12888, listed({TX(653), TX(893), TX(652)}), Value(3.0)}; call(G.group4_949, undefined, t21973, uint32_t(3)); });
(void)({ const Value t21974 = ({ 0.0; undefined; }); set(t_12889, NM(10), t21974, SITE(14217)); t21974; });
(void)({ const Value t21975 = TX(1314); set(t_12889, NM(623), t21975, SITE(14218)); t21975; });
(void)({ const Value t21976 = l_12890; ({ const Value t21977[] = {Value(function(w1357, "", 1, {}, 2))}; invoke(t21976, NM(12), SITE(14219), t21977, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21978 = S37_12888; ({ Arr* t21979 = array(2); t21979->push(({ const Value t21980 = t_12889; ({ const Value t21981[] = {add(get(S37_12888, NM(0), SITE(14220)), Value(2.2)), get(S37_12888, NM(74), SITE(14221))}; invoke(t21980, NM(886), SITE(14222), t21981, uint32_t(2)); }); })); spread(t21979, ({ const Value t21982 = l_12890; ({ const Value t21983[] = {Value(function(w1358, "", 2, {S37_12888}, 2))}; invoke(t21982, NM(41), SITE(14223), t21983, uint32_t(1)); }); })); const Value t21979r = invoke(t21978, NM(232), SITE(14224), t21979->a, uint32_t(t21979->n)); keep(t21979); t21979r; }); })});
(void)({ const double t21984 = (-1.0); set(t_12889, NM(85), Value(t21984), SITE(14225)); t21984; });
(void)({ const Value t21985 = l_12890; ({ const Value t21986[] = {Value(function(w1359, "", 1, {}, 2))}; invoke(t21985, NM(12), SITE(14226), t21986, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21987 = S37_12888; ({ Arr* t21988 = array(2); t21988->push(({ const Value t21989 = t_12889; ({ const Value t21990[] = {TX(45), Value(4.0)}; invoke(t21989, NM(890), SITE(14227), t21990, uint32_t(2)); }); })); spread(t21988, ({ const Value t21991 = l_12890; ({ const Value t21992[] = {Value(function(w1360, "", 1, {}, 2))}; invoke(t21991, NM(41), SITE(14228), t21992, uint32_t(1)); }); })); const Value t21988r = invoke(t21987, NM(232), SITE(14229), t21988->a, uint32_t(t21988->n)); keep(t21988); t21988r; }); })});
(void)(co_await Each{({ const Value t21993[] = {S37_12888, t_12889, add(get(S37_12888, NM(0), SITE(14230)), Value(0.6)), Value(0.12)}; call(G.bound_5355, undefined, t21993, uint32_t(4)); })});
(void)({ const double t21994 = (-1.0); set(t_12889, NM(85), Value(t21994), SITE(14231)); t21994; });
for (Walk t21995(l_12890); t21995.next();) { Value a2_12896 = t21995.now();
{
Value x_12897 = get(a2_12896, NM(0), SITE(14232));
(void)(co_await Each{({ const Value t21996[] = {S37_12888, a2_12896, add(x_12897, Value(1.6)), ({ const Value t21997 = S37_12888; ({ const Value t21998[] = {Value(0.3), Value(0.9)}; invoke(t21997, NM(86), SITE(14233), t21998, uint32_t(2)); }); })}; call(G.bound_5355, undefined, t21996, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21999 = a2_12896; ({ const Value t22000[] = {({ const Value t22001 = S37_12888; ({ const Value t22002[] = {TX(796), TX(907), TX(712)}; invoke(t22001, NM(887), SITE(14234), t22002, uint32_t(3)); }); }), Value(1.6)}; invoke(t21999, NM(890), SITE(14235), t22000, uint32_t(2)); }); })});
(void)({ const double t22003 = (-1.0); set(a2_12896, NM(85), Value(t22003), SITE(14236)); t22003; });
(void)(co_await Each{({ const Value t22004 = a2_12896; ({ const Value t22005[] = {x_12897, get(S37_12888, NM(74), SITE(14237))}; invoke(t22004, NM(886), SITE(14238), t22005, uint32_t(2)); }); })});
(void)({ const double t22006 = 1.0; set(a2_12896, NM(85), Value(t22006), SITE(14239)); t22006; });
}
}
(void)({ const Value t22007 = S37_12888; ({ const Value t22008[] = {TX(713), Value((-20.0)), element(l_12890, 0.0)}; invoke(t22007, NM(870), SITE(14240), t22008, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22009 = S37_12888; ({ Arr* t22010 = array(2); t22010->push(({ const Value t22011 = t_12889; ({ const Value t22012[] = {TX(797), Value(2.0)}; invoke(t22011, NM(890), SITE(14241), t22012, uint32_t(2)); }); })); spread(t22010, ({ const Value t22013 = l_12890; ({ const Value t22014[] = {Value(function(w1361, "", 1, {}, 2))}; invoke(t22013, NM(41), SITE(14242), t22014, uint32_t(1)); }); })); const Value t22010r = invoke(t22009, NM(232), SITE(14243), t22010->a, uint32_t(t22010->n)); keep(t22010); t22010r; }); })});
(void)(co_await Each{({ const Value t22015 = S37_12888; ({ Arr* t22016 = array(2); t22016->push(({ const Value t22017 = t_12889; ({ const Value t22018[] = {Value(1.0)}; invoke(t22017, NM(892), SITE(14244), t22018, uint32_t(1)); }); })); spread(t22016, ({ const Value t22019 = l_12890; ({ const Value t22020[] = {Value(function(w1362, "", 1, {}, 2))}; invoke(t22019, NM(41), SITE(14245), t22020, uint32_t(1)); }); })); const Value t22016r = invoke(t22015, NM(232), SITE(14246), t22016->a, uint32_t(t22016->n)); keep(t22016); t22016r; }); })});
co_return undefined;
}
Value w1356(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1356(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// f3 40933
Value f1530(Value r_14114, Value w_14115, double c2_14111, double s2_14112) { 
return listed({Value(({ double t24772 = (num(r_14114) * c2_14111); (t24772 - (num(w_14115) * s2_14112)); })), Value(({ double t24773 = (num(r_14114) * s2_14112); (t24773 + (num(w_14115) * c2_14111)); }))});
}
// function 42771
Value w1646(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14685 = c.fn->held_()[0]; const Value c2_14664 = c.fn->held_()[1]; const Value m3_14675 = c.fn->held_()[2]; const Value PX_14668 = c.fn->held_()[3]; const Value z_14674 = c.fn->held_()[4]; const Value PY_14669 = c.fn->held_()[5]; const Value world_14670 = c.fn->held_()[6];  Value X_14861 = c[0]; Value t_14862 = c[1]; Value i_14863 = c[2]; 
double v_14864 = ({ double t26961 = (num(t_14862) - 0.8); (t26961 * Jpow(num(({ const Value t26960[] = {sd_14685, Value(1062.0), i_14863}; call(G.hash_29, undefined, t26960, uint32_t(3)); })), 1.6)); }); double r_14865 = (0.14 + (0.26 * num(({ const Value t26962[] = {sd_14685, Value(1063.0), i_14863}; call(G.hash_29, undefined, t26962, uint32_t(3)); })))); const Value t26963 = listOf(f1638(X_14861, Value(v_14864), PX_14668, z_14674, m3_14675, PY_14669, world_14670)); Value x_14866 = element(t26963, 0.0); Value y_14867 = element(t26963, 1.0);
{ double e_14868 = (-2.0);
for (; (e_14868 <= 2.0); (e_14868 = (e_14868 + 1.0))) {
{
(void)({ const Value t26965 = c2_14664; ({ const Value t26966[] = {add(x_14866, Value(((((e_14868 * 0.35) - 0.1) * r_14865) * num(m3_14675)))), y_14867}; invoke(t26965, NM(139), SITE(17786), t26966, uint32_t(2)); }); });
(void)({ const Value t26967 = c2_14664; ({ const Value t26968[] = {add(x_14866, Value((((e_14868 * 0.62) * r_14865) * num(m3_14675)))), Value((num(y_14867) - (((1.1 - ({ double t26969 = (0.16 * e_14868); (t26969 * e_14868); })) * r_14865) * num(m3_14675))))}; invoke(t26967, NM(138), SITE(17787), t26968, uint32_t(2)); }); });
(void)({ const Value t26970 = c2_14664; ({ const Value t26971[] = {add(x_14866, Value(((((e_14868 * 0.35) + 0.1) * r_14865) * num(m3_14675)))), y_14867}; invoke(t26970, NM(138), SITE(17788), t26971, uint32_t(2)); }); });
}
} }
return undefined;
}
// far6 43642
Value f1669(Value X_15076, Value world_15054) { Globals& G = *now_; 
return ({ const Value t27349[] = {({ const Value t27350 = world_15054; ({ const Value t27351[] = {X_15076}; invoke(t27350, NM(87), SITE(18113), t27351, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t27349, uint32_t(1)); });
}
Value w1669(const Call& c) { (void)c; const Value world_15054 = c.fn->held_()[0]; return Value(f1669(c[0], world_15054)); }
// function 48773
Value w1847(const Call& c) { (void)c;   const Value M0_16677 = c.fn->held_()[0]; const double grey_16673 = num(c.fn->held_()[1]); const Value land_16680 = c.fn->held_()[2]; const Value dusty2_16675 = c.fn->held_()[3]; const double share__16674 = num(c.fn->held_()[4]);  Value o_16806 = c[0]; 
return f1846(o_16806, M0_16677, grey_16673, land_16680, dusty2_16675, share__16674);
}
// looks 52161
Value f1991(Value i_18328, Value world_17095) { Globals& G = *now_; 
Value P15_18330 = ({ const Value t34717 = get(get(world_17095, NM(62), SITE(22368)), NM(101), SITE(22369)); truthy(t34717) ? t34717 : Value(object()); }); Value S_2_18331 = ({ const Value t34718 = get(P15_18330, NM(109), SITE(22370)); truthy(t34718) ? t34718 : G.SHIRTS_1432; }); Value T__18332 = ({ const Value t34719 = get(P15_18330, NM(103), SITE(22371)); truthy(t34719) ? t34719 : G.TROUSERS_1433; }); Value H_2_18333 = ({ const Value t34720 = get(P15_18330, NM(104), SITE(22372)); truthy(t34720) ? t34720 : G.HAIRS_1434; }); Value K_2_18334 = ({ const Value t34721 = get(P15_18330, NM(105), SITE(22373)); truthy(t34721) ? t34721 : listed({TX(290), TX(1008), TX(1670)}); });
return made(SHAPE(382), {element(S_2_18331, double(i32(({ Value t34722 = f1992(0.0, world_17095, i_18328); (num(t34722) * num(lengthOf(S_2_18331, SITE(22374)))); })) | i32(0.0))), element(T__18332, double(i32(({ Value t34723 = f1992(1.0, world_17095, i_18328); (num(t34723) * num(lengthOf(T__18332, SITE(22375)))); })) | i32(0.0))), element(H_2_18333, double(i32(({ Value t34724 = f1992(2.0, world_17095, i_18328); (num(t34724) * num(lengthOf(H_2_18333, SITE(22376)))); })) | i32(0.0))), element(K_2_18334, double(i32(({ Value t34725 = f1992(3.0, world_17095, i_18328); (num(t34725) * num(lengthOf(K_2_18334, SITE(22377)))); })) | i32(0.0)))});
}
Value w1991(const Call& c) { (void)c; const Value world_17095 = c.fn->held_()[0]; return Value(f1991(c[0], world_17095)); }
// posts3 52824
Value f2046(Value far6_18658, Box* X02_17221, Box* X12_17222, Box* RG_17107, Value world_17095, Box* blocked_17235, Box* land_17111, Box* stop2_17233, Box* near11_17229, Box* f3_17114, Box* dz_17106, Box* smear_17187, Box* mo_17100, Box* PX_17125, Box* PY_17126, Box* hot3_17312, Box* L2_17146, Box* c2_17093, Box* tunnels_17231, Box* stations_17232, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* own8_17101, Box* highK_17157, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Value box10_17094, Box* right_17124, Value st4_17096, Box* v_17103, Box* vel_17102, Box* k_17113, Box* bot_17123, Box* line8_17182, Box* pale2_17181, Box* white2_17140, Box* here3_17117, Box* time_17108, Box* sky2_17128, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* now3_17168, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* tone3_17186, Box* across2_17255, Box* airy2_17184, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* clearOf_17236, Box* kit__17193) { Globals& G = *now_; 
{ double j_18659 = (std::floor((num(X02_17221->v) / 10.0)) - 1.0); double e_18660 = (std::ceil((num(X12_17222->v) / 10.0)) + 1.0);
for (; (j_18659 < e_18660); (j_18659 = (j_18659 + 1.0))) {
{
double X_18661 = ({ double t35564 = (j_18659 * 10.0); (t35564 + (truthy(far6_18658) ? 7.0 : 5.0)); }); Value R3_18662 = element(RG_17107->v, element(({ const Value t35565 = world_17095; ({ const Value t35566[] = {Value(X_18661)}; invoke(t35565, NM(373), SITE(22834), t35566, uint32_t(1)); }); }), 0.0)); Value kind3_18663 = ({ const Value t35568 = ({ const Value t35567 = get(R3_18662, NM(848), SITE(22835)); !t35567.none() ? t35567 : get(get(world_17095, NM(62), SITE(22836)), NM(848), SITE(22837)); }); !t35568.none() ? t35568 : TX(1685); }); double every_18664 = (equal(kind3_18663, TX(1685)) ? 5.0 : (equal(kind3_18663, TX(1583)) ? 10.0 : 1.0));
if (truthy(({ const Value t35571 = ({ const bool t35569 = equal(kind3_18663, TX(189)); t35569 ? Value(t35569) : Value(Jmod((Jmod((j_18659 - 2.0), every_18664) + every_18664), every_18664)); }); truthy(t35571) ? t35571 : Value(((equal(kind3_18663, TX(78)) && !truthy(get(R3_18662, NM(390), SITE(22838)))) && less(({ const Value t35570[] = {get(world_17095, NM(72), SITE(22839)), Value(623.0), Value((X_18661 / 260.0))}; call(G.noise_30, undefined, t35570, uint32_t(3)); }), Value(0.12), 0))); }))) {
continue;
}
if (truthy(({ const Value t35583 = ({ const Value t35580 = ({ const Value t35576 = ({ const bool t35572 = (((X_18661 < (num(X02_17221->v) - 4.0)) || less(Value(X_18661), add(X12_17222->v, Value(4.0)), 1)) || f2145(Value(X_18661), tunnels_17231, stations_17232)); t35572 ? Value(t35572) : f2186(X_18661, near11_17229); }); truthy(t35576) ? t35576 : ({ const Value t35575 = far6_18658; !truthy(t35575) ? t35575 : Value(less(({ const Value t35573 = get(land_17111->v, NM(77), SITE(22840)); ({ const Value t35574[] = {Value(X_18661), Value((-1.0))}; invoke(t35573, NM(1352), SITE(22841), t35574, uint32_t(2)); }); }), Value(0.3), 1)); }); }); truthy(t35580) ? t35580 : ({ const Value t35579 = ({ const bool t35577 = !truthy(far6_18658); !t35577 ? Value(t35577) : stop2_17233->v; }); !truthy(t35579) ? t35579 : Value(({ double t35578 = std::fabs((X_18661 - num(get(stop2_17233->v, NM(81), SITE(22842))))); less(Value(t35578), add(get(G.STOP_527, NM(127), SITE(22843)), Value(8.0)), 0); })); }); }); truthy(t35583) ? t35583 : ({ const Value t35581 = near11_17229->v; ({ const Value t35582[] = {Value(function(w2047, "", 1, {Value(X_18661)}, 2))}; invoke(t35581, NM(8), SITE(22844), t35582, uint32_t(1)); }); }); }))) {
continue;
}
double w0_18665 = (equal(kind3_18663, TX(1583)) ? 0.06 : (equal(kind3_18663, TX(78)) ? 0.17 : 0.13)); double tall_18666 = (equal(kind3_18663, TX(1583)) ? 1.2 : (equal(kind3_18663, TX(78)) ? 0.72 : 1.02)); Value q__18667 = ({ const Value t35584 = world_17095; ({ const Value t35585[] = {Value(X_18661)}; invoke(t35584, NM(87), SITE(22845), t35585, uint32_t(1)); }); }); Value z_18668 = (truthy(far6_18658) ? ({ Value t35591 = ({ const Value t35586[] = {q__18667}; call(G.farOf_43, undefined, t35586, uint32_t(1)); }); add(t35591, (truthy(({ const Value t35589 = get(land_17111->v, NM(77), SITE(22846)); ({ const Value t35590[] = {Value(X_18661), Value((-1.0))}; invoke(t35589, NM(480), SITE(22847), t35590, uint32_t(2)); }); })) ? Value((num(({ const Value t35587[] = {q__18667, Value((-1.0))}; call(G.railOff_797, undefined, t35587, uint32_t(2)); })) - 0.12)) : ({ const Value t35588[] = {q__18667, Value((-1.0))}; call(G.postOff_798, undefined, t35588, uint32_t(2)); }))); }) : Value(({ Value t35594 = ({ const Value t35592[] = {q__18667}; call(G.nearOf_42, undefined, t35592, uint32_t(1)); }); (num(t35594) - Jmin(1.7, num(({ const Value t35593[] = {q__18667, Value(1.0)}; call(G.postOff_798, undefined, t35593, uint32_t(2)); })))); }))); double m3_18669 = (num(f3_17114->v) / num(add(z_18668, dz_17106->v))); double W6_18670 = ({ double t35598 = ((w0_18665 * m3_18669) + ((num(smear_17187->v) * m3_18669) * 0.22)); (t35598 + (truthy(({ const Value t35597 = mo_17100->v; !truthy(t35597) ? t35597 : Value(!truthy(far6_18658)); })) ? (0.3 * num(({ const Value t35595 = mo_17100->v; ({ const Value t35596[] = {Value(m3_18669)}; invoke(t35595, NM(59), SITE(22848), t35596, uint32_t(1)); }); }))) : 0.0)); }); double thin2_18671 = (Jpow(((w0_18665 * m3_18669) / W6_18670), 0.5) * (truthy(({ const Value t35599 = mo_17100->v; !truthy(t35599) ? t35599 : Value(!truthy(far6_18658)); })) ? (1.0 - (0.5 * num(get(mo_17100->v, NM(160), SITE(22849))))) : 1.0)); Value x_18672 = f2094(Value(X_18661), z_18668, carX_17120, s2_17116, f3_17114, dz_17106); double y_18673 = f2095(({ const Value t35600 = world_17095; ({ const Value t35601[] = {Value(X_18661)}; invoke(t35600, NM(338), SITE(22850), t35601, uint32_t(1)); }); }), z_18668, yh_17122, H0_17119, f3_17114, dz_17106); double g_18674 = f2185(Value(X_18661), lamps3_17159, lampK_17156, glare_17161, own8_17101, highK_17157);
(void)({ Value t35607 = c2_17093->v; ({ const Value t35606 = ({ const Value t35602[] = {({ const Value t35603[] = {(equal(kind3_18663, TX(1583)) ? ({ const Value t35604 = L2_17146->v; ({ const Value t35605[] = {listed({Value(150.0), Value(156.0), Value(156.0)})}; invoke(t35604, NM(229), SITE(22851), t35605, uint32_t(1)); }); }) : listed({Value(214.0), Value(218.0), Value(218.0)})), get(L2_17146->v, NM(62), SITE(22852)), Value(((0.55 * num(get(L2_17146->v, NM(179), SITE(22853)))) * (1.0 - g_18674)))}; call(G.mixc_1313, undefined, t35603, uint32_t(3)); }), Value((0.95 * thin2_18671))}; call(G.css_1312, undefined, t35602, uint32_t(2)); }); set(t35607, NM(49), t35606, SITE(22854)); t35606; }); });
(void)({ const Value t35608 = c2_17093->v; ({ const Value t35609[] = {Value((num(x_18672) - (W6_18670 / 2.0))), Value((y_18673 - (tall_18666 * m3_18669))), Value(W6_18670), Value((tall_18666 * m3_18669))}; invoke(t35608, NM(235), SITE(22855), t35609, uint32_t(4)); }); });
if (equal(kind3_18663, TX(1685))) {
{
(void)({ Value t35612 = c2_17093->v; ({ const Value t35611 = ({ const Value t35610[] = {G.BLACK6_1389, Value((0.85 * thin2_18671))}; call(G.css_1312, undefined, t35610, uint32_t(2)); }); set(t35612, NM(49), t35611, SITE(22856)); t35611; }); });
(void)({ const Value t35613 = c2_17093->v; ({ const Value t35614[] = {Value((num(x_18672) - (W6_18670 / 2.0))), Value((y_18673 - (0.86 * m3_18669))), Value(W6_18670), Value((0.26 * m3_18669))}; invoke(t35613, NM(235), SITE(22857), t35614, uint32_t(4)); }); });
(void)({ Value t35618 = c2_17093->v; ({ const Value t35617 = ((g_18674 > 0.02) ? ({ const Value t35615[] = {G.LAMP_1388, Value((g_18674 * thin2_18671))}; call(G.css_1312, undefined, t35615, uint32_t(2)); }) : ({ const Value t35616[] = {listed({Value(225.0), Value(228.0), Value(228.0)}), Value(((0.7 * thin2_18671) * (1.0 - (0.6 * num(get(L2_17146->v, NM(179), SITE(22858)))))))}; call(G.css_1312, undefined, t35616, uint32_t(2)); })); set(t35618, NM(49), t35617, SITE(22859)); t35617; }); });
(void)({ const Value t35619 = c2_17093->v; ({ const Value t35620[] = {Value((num(x_18672) - (W6_18670 * 0.3))), Value((y_18673 - (0.82 * m3_18669))), Value((W6_18670 * 0.6)), Value((0.17 * m3_18669))}; invoke(t35619, NM(235), SITE(22860), t35620, uint32_t(4)); }); });
}
} else {
if (equal(kind3_18663, TX(1583))) {
{
(void)({ Value t35625 = c2_17093->v; ({ const Value t35624 = ({ const Value t35621[] = {((g_18674 > 0.02) ? ({ const Value t35622[] = {listed({Value(225.0), Value(228.0), Value(228.0)}), G.LAMP_1388, Value(g_18674)}; call(G.mixc_1313, undefined, t35622, uint32_t(3)); }) : listed({Value(225.0), Value(228.0), Value(228.0)})), Value((thin2_18671 * num(({ const Value t35623[] = {Value((0.9 - (0.6 * num(get(L2_17146->v, NM(179), SITE(22861)))))), Value(1.0), Value(g_18674)}; call(G.mix_26, undefined, t35623, uint32_t(3)); }))))}; call(G.css_1312, undefined, t35621, uint32_t(2)); }); set(t35625, NM(49), t35624, SITE(22862)); t35624; }); });
(void)({ const Value t35626 = c2_17093->v; ({ const Value t35627[] = {Value((num(x_18672) - (Jmax(W6_18670, (0.1 * m3_18669)) / 2.0))), Value((y_18673 - (1.18 * m3_18669))), Value(Jmax(W6_18670, (0.1 * m3_18669))), Value((0.12 * m3_18669))}; invoke(t35626, NM(235), SITE(22863), t35627, uint32_t(4)); }); });
}
} else {
{
(void)({ Value t35633 = c2_17093->v; ({ const Value t35632 = ({ const Value t35628[] = {({ const Value t35629[] = {({ const Value t35630 = L2_17146->v; ({ const Value t35631[] = {listed({Value(196.0), Value(54.0), Value(44.0)})}; invoke(t35630, NM(229), SITE(22864), t35631, uint32_t(1)); }); }), listed({Value(255.0), Value(92.0), Value(72.0)}), Value(g_18674)}; call(G.mixc_1313, undefined, t35629, uint32_t(3)); }), Value((0.95 * thin2_18671))}; call(G.css_1312, undefined, t35628, uint32_t(2)); }); set(t35633, NM(49), t35632, SITE(22865)); t35632; }); });
(void)({ const Value t35634 = c2_17093->v; ({ const Value t35635[] = {Value((num(x_18672) - (W6_18670 / 2.0))), Value((y_18673 - (tall_18666 * m3_18669))), Value(W6_18670), Value((0.2 * m3_18669))}; invoke(t35634, NM(235), SITE(22866), t35635, uint32_t(4)); }); });
}
}
}
Value ring5_18675 = ({ const Value t35636[] = {Value(((g_18674 - 0.25) / 0.6))}; call(G.clamp_25, undefined, t35636, uint32_t(1)); });
if (less(ring5_18675, Value(0.0), 1)) {
{
(void)({ Value t35639 = c2_17093->v; ({ const Value t35638 = ({ const Value t35637[] = {G.LAMP_1388, Value(((0.05 * num(ring5_18675)) * thin2_18671))}; call(G.css_1312, undefined, t35637, uint32_t(2)); }); set(t35639, NM(49), t35638, SITE(22867)); t35638; }); });
(void)({ const Value t35640 = c2_17093->v; invoke(t35640, NM(132), SITE(22868), nullptr, uint32_t(0)); });
(void)({ const Value t35641 = c2_17093->v; ({ const Value t35642[] = {x_18672, Value((y_18673 - ((0.74 * tall_18666) * m3_18669))), Value(5.0), Value(0.0), Value(G.TAU30_1375)}; invoke(t35641, NM(146), SITE(22869), t35642, uint32_t(5)); }); });
(void)({ const Value t35643 = c2_17093->v; invoke(t35643, NM(134), SITE(22870), nullptr, uint32_t(0)); });
(void)({ Value t35645; t35645 = ({ const Value t35646 = mo_17100->v; if (t35646.none()) goto L35644; ({ const Value t35647[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), x_18672, Value((y_18673 - ((0.74 * tall_18666) * m3_18669))), Value(m3_18669), G.LAMP_1388, ring5_18675}; invoke(t35646, NM(217), SITE(22871), t35647, uint32_t(6)); }); }); L35644: t35645; });
}
}
}
} }
return undefined;
}
Value w2046(const Call& c) { (void)c; Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17095 = c.fn->held_()[3]; Box* blocked_17235 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stop2_17233 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* mo_17100 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* hot3_17312 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* tunnels_17231 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stations_17232 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* highK_17157 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[34].b); const Value box10_17094 = c.fn->held_()[35]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[36].b); const Value st4_17096 = c.fn->held_()[37]; Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[85].b); return Value(f2046(c[0], X02_17221, X12_17222, RG_17107, world_17095, blocked_17235, land_17111, stop2_17233, near11_17229, f3_17114, dz_17106, smear_17187, mo_17100, PX_17125, PY_17126, hot3_17312, L2_17146, c2_17093, tunnels_17231, stations_17232, carX_17120, s2_17116, yh_17122, H0_17119, lamps3_17159, lampK_17156, glare_17161, own8_17101, highK_17157, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, box10_17094, right_17124, st4_17096, v_17103, vel_17102, k_17113, bot_17123, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, now3_17168, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, clearOf_17236, kit__17193)); }
// street9 52858
Value f2048(Value t_18677, Box* X02_17221, Box* X12_17222, Box* f3_17114, Box* dz_17106, Box* smear_17187, Box* near11_17229, Box* PX_17125, Box* PY_17126, Value world_17095, Box* L2_17146, Box* glare_17161, Box* c2_17093, Box* thick_17163, Box* line8_17182, Box* mo_17100, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Value box10_17094, Box* right_17124, Box* land_17111, Value st4_17096, Box* v_17103, Box* vel_17102, Box* k_17113, Box* bot_17123, Box* pale2_17181, Box* white2_17140, Box* here3_17117, Box* time_17108, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* tone3_17186, Box* across2_17255, Box* airy2_17184, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* clearOf_17236, Box* kit__17193) { Globals& G = *now_; 
{ Box* X_18678 = box(Value((std::ceil((({ Value t35649 = add(get(t_18677, NM(81), SITE(22876)), Value(20.0)); Jmax(num(t35649), (num(X02_17221->v) - 14.0)); }) / 35.0)) * 35.0)));
for (bool t35648 = false;; t35648 = true) { if (t35648) { X_18678 = box(X_18678->v); (void)(X_18678->v = add(X_18678->v, Value(35.0)));
 } if (!({ Value t35651 = X_18678->v; less(t35651, Value(({ double t35650 = (num(get(t_18677, NM(82), SITE(22877))) - 20.0); Jmin(t35650, num(add(X12_17222->v, Value(14.0)))); })), 0); })) break;
{
Value z_18679 = add(f2137(X_18678->v, world_17095), Value(1.3)); double m3_18680 = (num(f3_17114->v) / num(add(z_18679, dz_17106->v))); double up6_18681 = 8.0; double soft9_18682 = ((num(smear_17187->v) * m3_18680) * 0.35); double q2_18683 = (1.0 / (1.0 + (soft9_18682 / 14.0)));
if (truthy(({ const Value t35652 = near11_17229->v; ({ const Value t35653[] = {Value(function(w2049, "", 1, {Value(reinterpret_cast<uint64_t>(X_18678), 0)}, 2))}; invoke(t35652, NM(8), SITE(22878), t35653, uint32_t(1)); }); }))) {
continue;
}
Value x_18684 = f2094(X_18678->v, z_18679, carX_17120, s2_17116, f3_17114, dz_17106); double y_18685 = f2095(({ const Value t35654 = world_17095; ({ const Value t35655[] = {X_18678->v}; invoke(t35654, NM(338), SITE(22879), t35655, uint32_t(1)); }); }), z_18679, yh_17122, H0_17119, f3_17114, dz_17106); double top2_18686 = (y_18685 - (up6_18681 * m3_18680));
Value on13_18687 = ({ const Value t35656[] = {L2_17146->v, ({ const Value t35657[] = {get(world_17095, NM(72), SITE(22880)), Value(1400.0), Value(Jround((num(X_18678->v) / 35.0)))}; call(G.hash_29, undefined, t35657, uint32_t(3)); })}; call(G.street_1351, undefined, t35656, uint32_t(2)); }); double fall2_18688 = (num(on13_18687) * (0.12 + (0.88 * num(glare_17161->v))));
if (less(on13_18687, Value(0.01), 1)) {
{
double R3_18690 = (13.0 * m3_18680); Value g_18691 = ({ const Value t35658 = c2_17093->v; ({ const Value t35659[] = {x_18684, Value(y_18685), Value(0.0), x_18684, Value(y_18685), Value(R3_18690)}; invoke(t35658, NM(236), SITE(22881), t35659, uint32_t(6)); }); });
(void)({ const Value t35660 = g_18691; ({ const Value t35661[] = {Value(0.0), ({ const Value t35662[] = {G.WARM7_1385, Value((0.24 * fall2_18688))}; call(G.css_1312, undefined, t35662, uint32_t(2)); })}; invoke(t35660, NM(226), SITE(22882), t35661, uint32_t(2)); }); });
(void)({ const Value t35663 = g_18691; ({ const Value t35664[] = {Value(0.5), ({ const Value t35665[] = {G.WARM7_1385, Value((0.08 * fall2_18688))}; call(G.css_1312, undefined, t35665, uint32_t(2)); })}; invoke(t35663, NM(226), SITE(22883), t35664, uint32_t(2)); }); });
(void)({ const Value t35666 = g_18691; ({ const Value t35667[] = {Value(1.0), ({ const Value t35668[] = {G.WARM7_1385, Value(0.0)}; call(G.css_1312, undefined, t35668, uint32_t(2)); })}; invoke(t35666, NM(226), SITE(22884), t35667, uint32_t(2)); }); });
(void)({ const Value t35669 = c2_17093->v; invoke(t35669, NM(54), SITE(22885), nullptr, uint32_t(0)); });
(void)({ const Value t35670 = c2_17093->v; ({ const Value t35671[] = {Value(0.0), Value(y_18685)}; invoke(t35670, NM(153), SITE(22886), t35671, uint32_t(2)); }); });
(void)({ const Value t35672 = c2_17093->v; ({ const Value t35673[] = {Value(1.0), Value(0.22)}; invoke(t35672, NM(128), SITE(22887), t35673, uint32_t(2)); }); });
(void)({ const Value t35674 = c2_17093->v; ({ const Value t35675[] = {Value(0.0), Value((-y_18685))}; invoke(t35674, NM(153), SITE(22888), t35675, uint32_t(2)); }); });
(void)({ const Value t35676 = g_18691; set(c2_17093->v, NM(49), t35676, SITE(22889)); t35676; });
(void)({ const Value t35677 = c2_17093->v; ({ const Value t35678[] = {Value((num(x_18684) - R3_18690)), Value((y_18685 - R3_18690)), Value((R3_18690 * 2.0)), Value((R3_18690 * 2.0))}; invoke(t35677, NM(235), SITE(22890), t35678, uint32_t(4)); }); });
(void)({ const Value t35679 = c2_17093->v; invoke(t35679, NM(61), SITE(22891), nullptr, uint32_t(0)); });
(void)({ Value t35680 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); Value t35681 = G.WARM7_1385; f1863(t35680, x_18684, (top2_18686 + 2.0), y_18685, (0.5 * m3_18680), ((6.0 * m3_18680) + soft9_18682), t35681, (((0.02 + (0.42 * num(thick_17163->v))) * fall2_18688) * q2_18683)); });
}
}
(void)({ Value t35685 = c2_17093->v; ({ const Value t35684 = ({ const Value t35682[] = {({ const Value t35683[] = {line8_17182->v, G.WHITE8_1386, Value(0.15)}; call(G.mixc_1313, undefined, t35683, uint32_t(3)); }), Value((0.8 * q2_18683))}; call(G.css_1312, undefined, t35682, uint32_t(2)); }); set(t35685, NM(131), t35684, SITE(22892)); t35684; }); });
(void)({ const double t35686 = (1.5 + (soft9_18682 * 0.3)); set(c2_17093->v, NM(135), Value(t35686), SITE(22893)); t35686; });
(void)({ const Value t35687 = c2_17093->v; invoke(t35687, NM(132), SITE(22894), nullptr, uint32_t(0)); });
(void)({ const Value t35688 = c2_17093->v; ({ const Value t35689[] = {x_18684, Value(y_18685)}; invoke(t35688, NM(139), SITE(22895), t35689, uint32_t(2)); }); });
(void)({ const Value t35690 = c2_17093->v; ({ const Value t35691[] = {x_18684, Value((top2_18686 + 1.0))}; invoke(t35690, NM(138), SITE(22896), t35691, uint32_t(2)); }); });
(void)({ const Value t35692 = c2_17093->v; invoke(t35692, NM(136), SITE(22897), nullptr, uint32_t(0)); });
(void)({ Value t35698 = c2_17093->v; ({ const Value t35697 = ({ const Value t35693[] = {({ const Value t35694[] = {line8_17182->v, ({ const Value t35695[] = {G.WARM7_1385, G.WHITE8_1386, Value(0.35)}; call(G.mixc_1313, undefined, t35695, uint32_t(3)); }), on13_18687}; call(G.mixc_1313, undefined, t35694, uint32_t(3)); }), ({ const Value t35696[] = {Value(q2_18683), Value((0.45 + (0.55 * q2_18683))), on13_18687}; call(G.mix_26, undefined, t35696, uint32_t(3)); })}; call(G.css_1312, undefined, t35693, uint32_t(2)); }); set(t35698, NM(49), t35697, SITE(22898)); t35697; }); });
(void)({ const Value t35699 = c2_17093->v; ({ const Value t35700[] = {Value(((num(x_18684) - (0.7 * m3_18680)) - (soft9_18682 / 2.0))), Value(top2_18686), Value(((1.4 * m3_18680) + soft9_18682)), Value(2.4)}; invoke(t35699, NM(235), SITE(22899), t35700, uint32_t(4)); }); });
if (less(on13_18687, Value(0.01), 1)) {
(void)({ Value t35701 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); f1862(t35701, x_18684, top2_18686, (7.0 * m3_18680), G.WARM7_1385, ((0.75 * fall2_18688) * q2_18683)); });
}
if (less(on13_18687, Value(0.05), 1)) {
(void)({ Value t35703; t35703 = ({ const Value t35704 = mo_17100->v; if (t35704.none()) goto L35702; ({ const Value t35705[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), x_18684, Value((top2_18686 + 1.2)), Value(m3_18680), G.WARM7_1385, on13_18687}; invoke(t35704, NM(217), SITE(22900), t35705, uint32_t(6)); }); }); L35702: t35703; });
}
}
} }
return undefined;
}
// tone 53161
Value w2074(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18832 = c.fn->held_()[1]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_18831 = c.fn->held_()[3]; Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_17096 = c.fn->held_()[6]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q3_18860 = c[0]; 
return ({ const Value t36222[] = {f2070(q3_18860, tone3_17186, z_18832, L2_17146, o_18831, ground4_17179, airy2_17184, st4_17096, here3_17117)}; call(G.hexOf2_1374, undefined, t36222, uint32_t(1)); });
}
// function 49917
Value w2123(const Call& c) { (void)c;   const Value hold4_19112 = c.fn->held_()[0]; const Value q2_19124 = c.fn->held_()[1];  Value a2_19125 = restArgs(c, 0); 
(void)({ const Value t36743 = hold4_19112; ({ const Value t36744[] = {Value(function(w2124, "", 1, {q2_19124, a2_19125}, 2))}; invoke(t36743, NM(5), SITE(23541), t36744, uint32_t(1)); }); });
return undefined;
}
// function 54788
Value w2218(const Call& c) { (void)c;     Value p_19641 = c[0]; 
return element(p_19641, 0.0);
}
// r 55316
Value w2238(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_19738 = c.fn->held_()[0]; const double g_19750 = num(c.fn->held_()[1]);  Value n3_19756 = c[0]; 
return ({ const Value t37813[] = {sd_19738, add(Value(1750.0), n3_19756), Value(g_19750)}; call(G.hash_29, undefined, t37813, uint32_t(3)); });
}
// ledges 57073
Value f2278(Value K_20016, Value n3_20017, Value z_20018, Value i0_20019, Value N8_20020, Value x02_20021, Value dx_20022, Value SP_20023, Value Y_20024) { Globals& G = *now_; 
const Value t38289 = K_20016; needObject(t38289); Value c2_20025 = get(t38289, NM(99), SITE(24639)); Value css11_20026 = get(t38289, NM(188), SITE(24640)); Value mixc12_20027 = get(t38289, NM(189), SITE(24641)); Value L2_20028 = get(t38289, NM(190), SITE(24642)); Value sd_20029 = get(get(K_20016, NM(90), SITE(24643)), NM(72), SITE(24644)); double m3_20030 = ({ Value t38290 = get(K_20016, NM(154), SITE(24645)); (num(t38290) / num(add(z_20018, get(K_20016, NM(249), SITE(24646))))); }); Value lit6_20031 = Value(array()); Value dark4_20032 = Value(array()); Value q2_20033 = ({ const Value t38291 = K_20016; ({ const Value t38292[] = {z_20018, ({ const Value t38293 = L2_20028; ({ const Value t38294[] = {listed({Value(128.0), Value(92.0), Value(76.0)})}; invoke(t38293, NM(229), SITE(24647), t38294, uint32_t(1)); }); })}; invoke(t38291, NM(248), SITE(24648), t38292, uint32_t(2)); }); });
{ double i_20037 = ((-std::ceil(((28.0 * Jpow(m3_20030, 0.72)) / num(SP_20023)))) - 1.0);
for (; less(Value(i_20037), N8_20020, 0); (i_20037 = (i_20037 + 1.0))) {
{
Value j_20038 = add(i0_20019, Value(i_20037)); Value h4_20039 = ({ const Value t38296[] = {sd_20029, add(Value(1770.0), n3_20017), j_20038}; call(G.hash_29, undefined, t38296, uint32_t(3)); });
if (less(h4_20039, Value(0.11), 1)) {
continue;
}
Value x_20040 = add(x02_20021, Value((i_20037 * num(SP_20023)))); double w_20041 = (((5.0 + (60.0 * num(h4_20039))) * 2.4) * Jpow(m3_20030, 0.72)); double up6_20042 = (w_20041 * (0.16 + (0.2 * num(({ const Value t38297[] = {sd_20029, add(Value(1771.0), n3_20017), j_20038}; call(G.hash_29, undefined, t38297, uint32_t(3)); }))))); double e_20043 = Jround(({ double t38298 = i_20037; (t38298 + (w_20041 / num(SP_20023))); })); double tilt2_20044 = ({ double t38301 = (({ Value t38299 = f2279(e_20043, Y_20024, K_20016, i0_20019, dx_20022, z_20018, n3_20017); (num(t38299) - num(f2279(i_20037, Y_20024, K_20016, i0_20019, dx_20022, z_20018, n3_20017))); }) * 0.8); (t38301 + ((w_20041 * 0.1) * (num(({ const Value t38300[] = {sd_20029, add(Value(1773.0), n3_20017), j_20038}; call(G.hash_29, undefined, t38300, uint32_t(3)); })) - 0.5))); });
Box* y_20045 = box(({ Value t38303 = f2279(i_20037, Y_20024, K_20016, i0_20019, dx_20022, z_20018, n3_20017); add(t38303, Value(((6.0 + (46.0 * num(({ const Value t38302[] = {sd_20029, add(Value(1772.0), n3_20017), j_20038}; call(G.hash_29, undefined, t38302, uint32_t(3)); })))) * Jpow(m3_20030, 0.6)))); }));
{ double k_20047 = i_20037;
for (; (k_20047 <= e_20043); (k_20047 = (k_20047 + 1.0))) {
(void)(y_20045->v = Value(({ Value t38308 = y_20045->v; Jmax(num(t38308), ({ Value t38307 = add(f2279(k_20047, Y_20024, K_20016, i0_20019, dx_20022, z_20018, n3_20017), Value((up6_20042 * 0.45))); (num(t38307) - ({ double t38306 = (tilt2_20044 * ({ double t38305 = k_20047; (t38305 - i_20037); })); (t38306 / Jmax(1.0, (e_20043 - i_20037))); })); })); })));
} }
Value l_20046 = ({ const Value t38309 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(((-up6_20042) * 0.7))}), listed({Value(0.3), Value((-up6_20042))}), listed({Value(0.46), Value(((-up6_20042) * 0.82))}), listed({Value(0.72), Value(((-up6_20042) * 0.95))}), listed({Value(0.9), Value(((-up6_20042) * 0.4))}), listed({Value(1.0), Value(0.0)})}); ({ const Value t38310[] = {Value(function(w2280, "", 1, {x_20040, Value(w_20041), Value(reinterpret_cast<uint64_t>(y_20045), 0), Value(tilt2_20044)}, 2))}; invoke(t38309, NM(41), SITE(24649), t38310, uint32_t(1)); }); });
(void)({ const Value t38311 = lit6_20031; ({ const Value t38312[] = {l_20046}; invoke(t38311, NM(5), SITE(24650), t38312, uint32_t(1)); }); });
(void)({ const Value t38313 = dark4_20032; ({ const Value t38314[] = {listed({element(l_20046, 0.0), element(l_20046, 1.0), listed({add(x_20040, Value((0.3 * w_20041))), Value((num(add(y_20045->v, Value((0.3 * tilt2_20044)))) - (up6_20042 * 0.5)))}), listed({add(x_20040, Value((0.46 * w_20041))), Value((num(add(y_20045->v, Value((0.46 * tilt2_20044)))) - (up6_20042 * 0.34)))}), listed({add(x_20040, Value((0.72 * w_20041))), Value((num(add(y_20045->v, Value((0.72 * tilt2_20044)))) - (up6_20042 * 0.5)))}), element(l_20046, 5.0), element(l_20046, 6.0)})}; invoke(t38313, NM(5), SITE(24651), t38314, uint32_t(1)); }); });
}
} }

(void)({ Value t38317 = ({ const Value t38315[] = {q2_20033}; call(css11_20026, undefined, t38315, uint32_t(1)); }); f2281(lit6_20031, t38317, ({ const Value t38316[] = {get(K_20016, NM(195), SITE(24652)), Value(0.28)}; call(css11_20026, undefined, t38316, uint32_t(2)); }), c2_20025); });
(void)f2281(dark4_20032, ({ const Value t38318[] = {({ const Value t38319[] = {q2_20033, get(L2_20028, NM(62), SITE(24653)), Value(0.45)}; call(mixc12_20027, undefined, t38319, uint32_t(3)); }), Value(0.8)}; call(css11_20026, undefined, t38318, uint32_t(2)); }), undefined, c2_20025);
return undefined;
}
// Y 66117
Value w2484(const Call& c) { (void)c;   const Value P14_21364 = c.fn->held_()[0]; const double H5_21393 = num(c.fn->held_()[1]);  Value b_21399 = c[0]; 
return ({ const Value t41303 = P14_21364; ({ const Value t41304[] = {add(add(b_21399, Value(H5_21393)), Value(0.4))}; invoke(t41303, NM(198), SITE(26422), t41304, uint32_t(1)); }); });
}
// basket 66667
Value f2523(Value S37_21768, double x_21769, double y_21770, double w_21771, double h4_21772, Value col_21773) { Globals& G = *now_; if (missing(col_21773)) col_21773 = listed({Value(188.0), Value(150.0), Value(96.0)}); 
const Value t41974 = S37_21768; needObject(t41974); Value P14_21774 = get(t41974, NM(601), SITE(26895)); Value mat5_21775 = get(t41974, NM(197), SITE(26896));
(void)({ const Value t41975 = P14_21774; ({ const Value t41976[] = {listed({listed({Value((x_21769 - (w_21771 * 0.38))), Value(y_21770)}), listed({Value((x_21769 - (w_21771 / 2.0))), Value((y_21770 + h4_21772))}), listed({Value((x_21769 + (w_21771 / 2.0))), Value((y_21770 + h4_21772))}), listed({Value((x_21769 + (w_21771 * 0.38))), Value(y_21770)})}), ({ const Value t41977[] = {col_21773}; call(mat5_21775, undefined, t41977, uint32_t(1)); })}; invoke(t41975, NM(203), SITE(26897), t41976, uint32_t(2)); }); });
if (truthy(get(S37_21768, NM(349), SITE(26898)))) {
(void)({ const Value t41978 = P14_21774; ({ const Value t41979[] = {listed({listed({listed({Value((x_21769 - (w_21771 * 0.45))), Value((y_21770 + (h4_21772 * 0.5)))}), listed({Value((x_21769 + (w_21771 * 0.45))), Value((y_21770 + (h4_21772 * 0.5)))})})}), ({ const Value t41980[] = {S37_21768, Value(0.22)}; call(G.K__1885, undefined, t41980, uint32_t(2)); }), Value(0.7)}; invoke(t41978, NM(205), SITE(26899), t41979, uint32_t(3)); }); });
}
return undefined;
}
// function 67895
Value w2589(const Call& c) { (void)c;     Value q2_22234 = c[0]; 
return element(q2_22234, 1.0);
}
// function 69596
Value w2624(const Call& c) { (void)c;   const double X_22550 = num(c.fn->held_()[0]);  Value q2_22554 = c[0]; 
return Value(((equal(get(q2_22554, NM(9), SITE(27879)), TX(97)) && less(Value(X_22550), add(get(q2_22554, NM(81), SITE(27880)), Value(61.0)), 1)) && (X_22550 < (num(get(q2_22554, NM(82), SITE(27881))) - 86.0))));
}
// function 70111
Value w2652(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_22815 = c.fn->held_()[0]; const Value y_22825 = c.fn->held_()[1]; const double h4_22822 = num(c.fn->held_()[2]); const double m3_22814 = num(c.fn->held_()[3]); const Value x_22824 = c.fn->held_()[4]; const double w_22823 = num(c.fn->held_()[5]); const Value ink_22816 = c.fn->held_()[6]; const Value sd_22812 = c.fn->held_()[7]; Box* i_22818 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value z_22800 = c.fn->held_()[9]; const Value L2_22808 = c.fn->held_()[10]; const Value css11_22809 = c.fn->held_()[11];  Value K2_22828 = c[0]; 
const Value t44181 = K2_22828; needObject(t44181); Value c3_22829 = get(t44181, NM(99), SITE(28228)); Value lit6_22830 = listed({Value(array()), Value(array()), Value(array())});
(void)({ const double t44182 = 0.7; set(c3_22829, NM(135), Value(t44182), SITE(28229)); t44182; });
(void)({ const Value t44183 = element(q0_22815, double(i32((num(f2650(4.0, sd_22812, z_22800, i_22818)) * 4.0)) | i32(0.0))); set(c3_22829, NM(49), t44183, SITE(28230)); t44183; });
(void)({ const Value t44184 = c3_22829; invoke(t44184, NM(132), SITE(28231), nullptr, uint32_t(0)); });
double top2_22831 = (num(y_22825) - (h4_22822 * m3_22814));
if ((less(f2650(5.0, sd_22812, z_22800, i_22818), Value(0.25), 0) && (h4_22822 > 60.0))) {
{
(void)({ const Value t44185 = c3_22829; ({ const Value t44186[] = {x_22824, y_22825}; invoke(t44185, NM(139), SITE(28232), t44186, uint32_t(2)); }); });
(void)({ const Value t44187 = c3_22829; ({ const Value t44188[] = {x_22824, Value((top2_22831 + (8.0 * m3_22814)))}; invoke(t44187, NM(138), SITE(28233), t44188, uint32_t(2)); }); });
(void)({ const Value t44189 = c3_22829; ({ const Value t44190[] = {add(x_22824, Value(((w_22823 * m3_22814) * 0.3))), Value(top2_22831)}; invoke(t44189, NM(138), SITE(28234), t44190, uint32_t(2)); }); });
(void)({ const Value t44191 = c3_22829; ({ const Value t44192[] = {add(x_22824, Value((w_22823 * m3_22814))), Value(top2_22831)}; invoke(t44191, NM(138), SITE(28235), t44192, uint32_t(2)); }); });
(void)({ const Value t44193 = c3_22829; ({ const Value t44194[] = {add(x_22824, Value((w_22823 * m3_22814))), y_22825}; invoke(t44193, NM(138), SITE(28236), t44194, uint32_t(2)); }); });
}
} else {
if ((less(f2650(5.0, sd_22812, z_22800, i_22818), Value(0.5), 0) && (h4_22822 > 60.0))) {
{
(void)({ const Value t44195 = c3_22829; ({ const Value t44196[] = {x_22824, y_22825}; invoke(t44195, NM(139), SITE(28237), t44196, uint32_t(2)); }); });
(void)({ const Value t44197 = c3_22829; ({ const Value t44198[] = {x_22824, Value((top2_22831 + (14.0 * m3_22814)))}; invoke(t44197, NM(138), SITE(28238), t44198, uint32_t(2)); }); });
(void)({ const Value t44199 = c3_22829; ({ const Value t44200[] = {add(x_22824, Value(((w_22823 * m3_22814) * 0.18))), Value((top2_22831 + (14.0 * m3_22814)))}; invoke(t44199, NM(138), SITE(28239), t44200, uint32_t(2)); }); });
(void)({ const Value t44201 = c3_22829; ({ const Value t44202[] = {add(x_22824, Value(((w_22823 * m3_22814) * 0.18))), Value(top2_22831)}; invoke(t44201, NM(138), SITE(28240), t44202, uint32_t(2)); }); });
(void)({ const Value t44203 = c3_22829; ({ const Value t44204[] = {add(x_22824, Value(((w_22823 * m3_22814) * 0.82))), Value(top2_22831)}; invoke(t44203, NM(138), SITE(28241), t44204, uint32_t(2)); }); });
(void)({ const Value t44205 = c3_22829; ({ const Value t44206[] = {add(x_22824, Value(((w_22823 * m3_22814) * 0.82))), Value((top2_22831 + (14.0 * m3_22814)))}; invoke(t44205, NM(138), SITE(28242), t44206, uint32_t(2)); }); });
(void)({ const Value t44207 = c3_22829; ({ const Value t44208[] = {add(x_22824, Value((w_22823 * m3_22814))), Value((top2_22831 + (14.0 * m3_22814)))}; invoke(t44207, NM(138), SITE(28243), t44208, uint32_t(2)); }); });
(void)({ const Value t44209 = c3_22829; ({ const Value t44210[] = {add(x_22824, Value((w_22823 * m3_22814))), y_22825}; invoke(t44209, NM(138), SITE(28244), t44210, uint32_t(2)); }); });
}
} else {
(void)({ const Value t44211 = c3_22829; ({ const Value t44212[] = {x_22824, Value(top2_22831), Value((w_22823 * m3_22814)), Value((h4_22822 * m3_22814))}; invoke(t44211, NM(227), SITE(28245), t44212, uint32_t(4)); }); });
}
}
(void)({ const Value t44213 = c3_22829; invoke(t44213, NM(134), SITE(28246), nullptr, uint32_t(0)); });
if (((h4_22822 * m3_22814) > 9.0)) {
{
(void)({ const Value t44214 = ink_22816; set(c3_22829, NM(131), t44214, SITE(28247)); t44214; });
(void)({ const Value t44215 = c3_22829; invoke(t44215, NM(136), SITE(28248), nullptr, uint32_t(0)); });
}
}
double rows2_22832 = Jmin(16.0, double(i32(((h4_22822 * m3_22814) / 4.4)) | i32(0.0))); double cols_22833 = Jmin(5.0, double(i32(((w_22823 * m3_22814) / 3.4)) | i32(0.0)));
{ double e_22834 = 0.0;
for (; (e_22834 < rows2_22832); (e_22834 = (e_22834 + 1.0))) {
{ double k_22835 = 0.0;
for (; (k_22835 < cols_22833); (k_22835 = (k_22835 + 1.0))) {
{
Value v_22836 = ({ const Value t44218[] = {sd_22812, add(Value((num(i_22818->v) * 31.0)), z_22800), Value(e_22834), Value(k_22835)}; call(G.hash_29, undefined, t44218, uint32_t(4)); });
if (less(v_22836, Value(0.5), 0)) {
(void)({ const Value t44219 = element(lit6_22830, (less(v_22836, Value(0.34), 0) ? 0.0 : (less(v_22836, Value(0.46), 0) ? 1.0 : 2.0))); ({ const Value t44220[] = {listed({add(x_22824, Value((((w_22823 * m3_22814) * (k_22835 + 0.5)) / cols_22833))), Value((top2_22831 + (((h4_22822 * m3_22814) * (e_22834 + 0.6)) / (rows2_22832 + 0.6))))})}; invoke(t44219, NM(5), SITE(28249), t44220, uint32_t(1)); }); });
}
}
} }
} }
if (((h4_22822 > 120.0) && less(get(L2_22808, NM(179), SITE(28250)), Value(0.01), 1))) {
{
(void)({ const Value t44222 = ({ const Value t44221[] = {G.RED8_1985, get(L2_22808, NM(179), SITE(28251))}; call(css11_22809, undefined, t44221, uint32_t(2)); }); set(c3_22829, NM(49), t44222, SITE(28252)); t44222; });
(void)({ const Value t44223 = c3_22829; ({ const Value t44224[] = {Value((num(add(x_22824, Value(((w_22823 * m3_22814) / 2.0)))) - 0.8)), Value((top2_22831 - 1.4)), Value(1.6), Value(1.6)}; invoke(t44223, NM(235), SITE(28253), t44224, uint32_t(4)); }); });
}
}
if (less(get(L2_22808, NM(179), SITE(28254)), Value(0.01), 1)) {
for (Walk t44225(({ const Value t44227 = listed({G.WARM12_1983, listed({Value(206.0), Value(226.0), Value(255.0)}), get(G.NEON3_1911, NM(775), SITE(28255))}); invoke(t44227, NM(3), SITE(28256), nullptr, uint32_t(0)); })); t44225.next();) { const Value t44226 = listOf(t44225.now()); Value e_22837 = element(t44226, 0.0); Value q2_22838 = element(t44226, 1.0);
{
(void)({ const Value t44228 = c3_22829; invoke(t44228, NM(132), SITE(28257), nullptr, uint32_t(0)); });
for (Walk t44229(element(lit6_22830, e_22837)); t44229.next();) { const Value t44230 = listOf(t44229.now()); Value x2_22839 = element(t44230, 0.0); Value y2_22840 = element(t44230, 1.0);
(void)({ const Value t44231 = c3_22829; ({ const Value t44232[] = {Value((num(x2_22839) - 0.6)), Value((num(y2_22840) - 0.6)), Value(1.25), Value(1.25)}; invoke(t44231, NM(227), SITE(28258), t44232, uint32_t(4)); }); });
}
(void)({ const Value t44237 = ({ const Value t44233[] = {q2_22838, Value(({ double t44236 = (0.8 * num(get(L2_22808, NM(179), SITE(28259)))); (t44236 * num(({ const Value t44234 = L2_22808; ({ const Value t44235[] = {Value(0.5), Value(0.5)}; invoke(t44234, NM(231), SITE(28260), t44235, uint32_t(2)); }); }))); }))}; call(css11_22809, undefined, t44233, uint32_t(2)); }); set(c3_22829, NM(49), t44237, SITE(28261)); t44237; });
(void)({ const Value t44238 = c3_22829; invoke(t44238, NM(134), SITE(28262), nullptr, uint32_t(0)); });
}
}
} else {
if (less(z_22800, Value(600.0), 0)) {
{
(void)({ const Value t44239 = c3_22829; invoke(t44239, NM(132), SITE(28263), nullptr, uint32_t(0)); });
for (Walk t44240(lit6_22830); t44240.next();) { Value l_22841 = t44240.now();
for (Walk t44241(l_22841); t44241.next();) { const Value t44242 = listOf(t44241.now()); Value x2_22842 = element(t44242, 0.0); Value y2_22843 = element(t44242, 1.0);
(void)({ const Value t44243 = c3_22829; ({ const Value t44244[] = {Value((num(x2_22842) - 0.7)), Value((num(y2_22843) - 0.6)), Value(1.4), Value(1.0)}; invoke(t44243, NM(227), SITE(28264), t44244, uint32_t(4)); }); });
}
}
(void)({ const Value t44246 = ({ const Value t44245[] = {G.BLACK11_1984, Value(0.22)}; call(css11_22809, undefined, t44245, uint32_t(2)); }); set(c3_22829, NM(49), t44246, SITE(28265)); t44246; });
(void)({ const Value t44247 = c3_22829; invoke(t44247, NM(134), SITE(28266), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// shops 71971
Value f2716(double a2_23416, double ww_23417, double n3_23418, Value i_23389, Value P14_23386, Value K_23385, Value L2_23392, Value mat5_23388) { Globals& G = *now_; 
{ double e_23419 = 0.0;
for (; (e_23419 < n3_23418); (e_23419 = (e_23419 + 1.0))) {
{
double x_23420 = (a2_23416 + ((ww_23417 * e_23419) / n3_23418)); Value q2_23421 = ({ Value t45547 = G.STRONG_1827; element(t45547, Jmod(double(i32(({ double t45546 = (num(i_23389) * 3.0); (t45546 + e_23419); })) & i32(255.0)), 9.0)); });
(void)({ const Value t45548 = P14_23386; ({ const Value t45549[] = {Value((x_23420 + 0.1)), Value(0.0), Value(((ww_23417 / n3_23418) - 0.2)), Value(3.3), ({ const Value t45550 = K_23385; ({ const Value t45551[] = {({ const Value t45552 = K_23385; ({ const Value t45553[] = {({ const Value t45554 = L2_23392; ({ const Value t45555[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t45554, NM(229), SITE(28913), t45555, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t45558 = (0.8 * num(get(L2_23392, NM(179), SITE(28914)))); (t45558 * num(({ const Value t45556 = L2_23392; ({ const Value t45557[] = {Value(0.3), Value(0.6)}; invoke(t45556, NM(231), SITE(28915), t45557, uint32_t(2)); }); }))); }))}; invoke(t45552, NM(189), SITE(28916), t45553, uint32_t(3)); }); })}; invoke(t45550, NM(188), SITE(28917), t45551, uint32_t(1)); }); })}; invoke(t45548, NM(204), SITE(28918), t45549, uint32_t(5)); }); });
(void)({ const Value t45559 = P14_23386; ({ const Value t45560[] = {Value((x_23420 + 0.1)), Value(2.6), Value(((ww_23417 / n3_23418) - 0.2)), Value(0.8), ({ const Value t45561[] = {q2_23421}; call(mat5_23388, undefined, t45561, uint32_t(1)); })}; invoke(t45559, NM(204), SITE(28919), t45560, uint32_t(5)); }); });
if (less(get(P14_23386, NM(191), SITE(28920)), Value(4.0), 1)) {
(void)({ const Value t45562 = P14_23386; ({ const Value t45563[] = {({ Value t45565 = G.FIRMS_2044; element(t45565, Jmod(double(i32(({ double t45564 = (num(i_23389) * 7.0); (t45564 + (e_23419 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_23420 + ((ww_23417 / n3_23418) / 2.0))), Value(2.78), Value(0.5), ({ const Value t45566 = K_23385; ({ const Value t45567[] = {(less(({ Value t45569 = ({ Value t45568 = element(q2_23421, 0.0); add(t45568, element(q2_23421, 1.0)); }); add(t45569, element(q2_23421, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE14_2019), Value(0.95)}; invoke(t45566, NM(188), SITE(28921), t45567, uint32_t(2)); }); })}; invoke(t45562, NM(60), SITE(28922), t45563, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// H5 78281
Value f2801(double u_24173, Value land_24155, Value n3_24143, Value f3_24156, double X_24168, double w_24169, double m3_24159, Value dx_24147) { 
return ({ Value t47008 = get(element(get(land_24155, NM(573), SITE(29807)), n3_24143), NM(155), SITE(29808)); element(t47008, ({ const Value t47006 = land_24155; ({ const Value t47007[] = {n3_24143, f3_24156, Value(Jround(((X_24168 + ((u_24173 * w_24169) / m3_24159)) / num(dx_24147))))}; invoke(t47006, NM(1345), SITE(29809), t47007, uint32_t(3)); }); })); });
}
// flush2 78363
Value f2809(Box* l_24254, Value run9_24253, Box* what_24255) { 
if (less(lengthOf(l_24254->v, SITE(29912)), Value(1.0), 1)) {
(void)({ const Value t47194 = run9_24253; ({ const Value t47195[] = {listed({what_24255->v, l_24254->v})}; invoke(t47194, NM(5), SITE(29913), t47195, uint32_t(1)); }); });
}
(void)(l_24254->v = Value(array()));
return undefined;
}
// walkers2 83606
Value f2925(Value K_25235, Value Q_25236, double z_25237, double v_25238, double G14_25239, double share6_25240, double key7_25241, Value o_25242) { Globals& G = *now_; if (missing(o_25242)) o_25242 = Value(object()); 
if (truthy(get(K_25235, NM(1557), SITE(31327)))) {
return undefined;
}
const Value t49500 = K_25235; needObject(t49500); Value time_25243 = get(t49500, NM(94), SITE(31328)); const Value t49502 = listOf(({ const Value t49501[] = {K_25235, Value(z_25237), Value(3.0)}; call(G.span3_2414, undefined, t49501, uint32_t(3)); })); Value x02_25244 = element(t49502, 0.0); Value x12_25245 = element(t49502, 1.0); double off3_25246 = (v_25238 * num(time_25243)); double dir_25247 = Jsign(v_25238);
{ Box* i_25248 = box(Value((std::floor(((num(x02_25244) - off3_25246) / G14_25239)) - 1.0)));
for (bool t49503 = false;; t49503 = true) { if (t49503) { i_25248 = box(i_25248->v); (i_25248->v = Value((num(i_25248->v) + 1.0)));
 } if (!({ Value t49504 = i_25248->v; less(t49504, Value((std::ceil(((num(x12_25245) - off3_25246) / G14_25239)) + 1.0)), 2); })) break;
{
Value r_25249 = Value(function(w2926, "r", 1, {Q_25236, Value(key7_25241), Value(reinterpret_cast<uint64_t>(i_25248), 0)}, 2));
if (less(f2926(Value(0.0), Q_25236, key7_25241, i_25248), Value(share6_25240), 1)) {
continue;
}
double X_25250 = ((num(({ Value t49505 = i_25248->v; add(t49505, Value((0.8 * num(f2926(Value(1.0), Q_25236, key7_25241, i_25248))))); })) * G14_25239) + off3_25246); double end_25251 = ({ double t49510 = (X_25250 - num(({ const Value t49506 = Q_25236; ({ const Value t49507[] = {Value(z_25237)}; invoke(t49506, NM(100), SITE(31329), t49507, uint32_t(1)); }); }))); Jmin(t49510, (num(({ const Value t49508 = Q_25236; ({ const Value t49509[] = {Value(z_25237)}; invoke(t49508, NM(169), SITE(31330), t49509, uint32_t(1)); }); })) - X_25250)); }); Value a2_25252 = ({ const Value t49511[] = {Value(end_25251), Value(8.0), Value(18.0)}; call(G.ease_28, undefined, t49511, uint32_t(3)); });
if (less(a2_25252, Value(0.0), 2)) {
continue;
}
double id_25253 = std::floor((num(f2926(Value(2.0), Q_25236, key7_25241, i_25248)) * 1000000.0)); Value L2_25254 = (truthy(get(o_25242, NM(351), SITE(31332))) ? ({ const Value t49512 = o_25242; ({ const Value t49513[] = {Value(id_25253), r_25249}; invoke(t49512, NM(351), SITE(31331), t49513, uint32_t(2)); }); }) : f2916(Value(id_25253))); double w_25255 = ({ double t49516 = ((({ double t49514 = (num(time_25243) * std::fabs(v_25238)); (t49514 + (40.0 * num(f2926(Value(3.0), Q_25236, key7_25241, i_25248)))); }) / 0.72) * M_PI); (t49516 / num(({ const Value t49515 = get(L2_25254, NM(107), SITE(31333)); truthy(t49515) ? t49515 : Value(1.0); }))); }); Value was_25256 = get(get(K_25235, NM(99), SITE(31334)), NM(151), SITE(31335));
(void)({ Value t49518 = get(K_25235, NM(99), SITE(31336)); ({ const double t49517 = (num(was_25256) * num(a2_25252)); set(t49518, NM(151), Value(t49517), SITE(31337)); t49517; }); });
if (({ Value t49520 = f2926(Value(4.0), Q_25236, key7_25241, i_25248); less(t49520, ({ const Value t49519 = get(o_25242, NM(1566), SITE(31338)); !t49519.none() ? t49519 : Value(0.3); }), 0); })) {
{
Value M6_25258 = (truthy(get(o_25242, NM(351), SITE(31340))) ? ({ const Value t49521 = o_25242; ({ const Value t49522[] = {Value((id_25253 + 7.0)), r_25249}; invoke(t49521, NM(351), SITE(31339), t49522, uint32_t(2)); }); }) : f2916(Value((id_25253 + 7.0))));
(void)({ double t49524 = (X_25250 - (dir_25247 * (0.8 + (0.3 * num(f2926(Value(5.0), Q_25236, key7_25241, i_25248)))))); f2919(K_25235, Value(t49524), Value((z_25237 + 0.35)), ({ Obj* t49523 = object(4); copyInto(t49523, M6_25258); t49523->put(NM(79), Value(((w_25255 / 0.97) + 1.0))); t49523->put(NM(85), Value(dir_25247)); t49523->put(NM(1), Value(id_25253)); Value{t49523}; }), MISSING); });
}
}
(void)f2919(K_25235, Value(X_25250), Value(z_25237), ({ Obj* t49525 = object(5); copyInto(t49525, L2_25254); t49525->put(NM(79), Value(w_25255)); t49525->put(NM(85), Value(dir_25247)); t49525->put(NM(1), Value(id_25253)); t49525->put(NM(304), get(o_25242, NM(304), SITE(31341))); Value{t49525}; }), MISSING);
if (({ Value t49527 = f2926(Value(6.0), Q_25236, key7_25241, i_25248); less(t49527, ({ const Value t49526 = get(o_25242, NM(1567), SITE(31342)); !t49526.none() ? t49526 : Value(0.12); }), 0); })) {
(void)f2921(K_25235, (X_25250 + (dir_25247 * 1.3)), (z_25237 - 0.1), dir_25247, w_25255, f2926(Value(7.0), Q_25236, key7_25241, i_25248));
}
(void)({ const Value t49528 = was_25256; set(get(K_25235, NM(99), SITE(31343)), NM(151), t49528, SITE(31344)); t49528; });
}
} }
return undefined;
}
// P14 83752
Value f2933(Value q2_25312, Value K_25295, Value L2_25299) { 
return ({ const Value t49730 = K_25295; ({ const Value t49731[] = {({ const Value t49732 = get(K_25295, NM(190), SITE(31466)); ({ const Value t49733[] = {q2_25312}; invoke(t49732, NM(229), SITE(31467), t49733, uint32_t(1)); }); }), get(L2_25299, NM(62), SITE(31468)), Value(0.12)}; invoke(t49730, NM(189), SITE(31469), t49731, uint32_t(3)); }); });
}
Value w2933(const Call& c) { (void)c; const Value K_25295 = c.fn->held_()[0]; const Value L2_25299 = c.fn->held_()[1]; return Value(f2933(c[0], K_25295, L2_25299)); }
// r 83919
Value f2967(double n4_25426, Value Q_25412, Value key7_25417, Box* i_25421) { Globals& G = *now_; 
return ({ const Value t49963[] = {add(get(Q_25412, NM(72), SITE(31585)), key7_25417), Value((7380.0 + n4_25426)), i_25421->v}; call(G.hash_29, undefined, t49963, uint32_t(3)); });
}
// drill 84062
Value f2991(Value K_25517, Value Q_25518, Value U2_25519, Value X_25520, Value i_25521) { Globals& G = *now_; 
if (truthy(get(K_25517, NM(1557), SITE(31709)))) {
return ({ const Value t50190[] = {K_25517, Q_25518, TX(1997), G.drill_5655, X_25520, Value(55.0), i_25521, Value(24.0), Value(9.0)}; call(G.still4_2447, undefined, t50190, uint32_t(9)); });
}
double z_25522 = 55.0; const Value t50192 = listOf(({ const Value t50191[] = {K_25517, Q_25518, U2_25519, X_25520, Value(z_25522)}; call(G.spot3_2448, undefined, t50191, uint32_t(5)); })); Value P14_25523 = element(t50192, 0.0); Value m3_25524 = element(t50192, 1.0); Value t_25525 = element(t50192, 2.0); const Value t50193 = K_25517; needObject(t50193); Value c2_25526 = get(t50193, NM(99), SITE(31710)); Value time_25527 = get(t50193, NM(94), SITE(31711));
(void)({ const Value t50194 = P14_25523; ({ const Value t50195[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t50196[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_25525, undefined, t50196, uint32_t(1)); })}; invoke(t50194, NM(456), SITE(31712), t50195, uint32_t(2)); }); });
(void)({ const Value t50197 = P14_25523; ({ const Value t50198[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t50197, NM(205), SITE(31713), t50198, uint32_t(1)); }); });
(void)({ const Value t50199 = P14_25523; ({ const Value t50200[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t50201[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_25525, undefined, t50201, uint32_t(1)); }), Value(true)}; invoke(t50199, NM(204), SITE(31714), t50200, uint32_t(6)); }); });
for (Walk t50202(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t50202.next();) { Value x_25531 = t50202.now();
(void)({ const Value t50203 = P14_25523; ({ const Value t50204[] = {x_25531, Value(0.42), Value(0.4), ({ const Value t50205[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_25525, undefined, t50205, uint32_t(1)); }), Value(true)}; invoke(t50203, NM(207), SITE(31715), t50204, uint32_t(5)); }); });
}
(void)({ const Value t50206 = P14_25523; ({ const Value t50207[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t50208[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_25525, undefined, t50208, uint32_t(1)); }), Value(true)}; invoke(t50206, NM(204), SITE(31716), t50207, uint32_t(6)); }); });
(void)({ const Value t50209 = P14_25523; ({ const Value t50210[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t50211 = K_25517; ({ const Value t50212[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t50211, NM(188), SITE(31717), t50212, uint32_t(2)); }); }), Value(true)}; invoke(t50209, NM(204), SITE(31718), t50210, uint32_t(6)); }); });
(void)({ const Value t50213 = P14_25523; ({ const Value t50214[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t50215[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_25525, undefined, t50215, uint32_t(1)); }), Value(true)}; invoke(t50213, NM(204), SITE(31719), t50214, uint32_t(6)); }); });
double u_25528 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_25527) * 0.5)), i_25521))))); double tip2_25529 = (1.7 + (0.5 * u_25528)); double y_25530 = 2.3;
(void)({ const Value t50216 = P14_25523; ({ const Value t50217[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_25530)})})}), ({ const Value t50218[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_25525, undefined, t50218, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_25524))))}; invoke(t50216, NM(205), SITE(31720), t50217, uint32_t(3)); }); });
(void)({ const Value t50219 = P14_25523; ({ const Value t50220[] = {Value((-1.6)), Value((y_25530 - 0.16)), Value(1.9), Value(0.34), ({ const Value t50221[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_25525, undefined, t50221, uint32_t(1)); }), Value(true)}; invoke(t50219, NM(204), SITE(31721), t50220, uint32_t(6)); }); });
(void)({ const Value t50222 = P14_25523; ({ const Value t50223[] = {listed({listed({listed({Value(0.2), Value(y_25530)}), listed({Value(tip2_25529), Value(y_25530)})})}), ({ const Value t50224[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_25525, undefined, t50224, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_25524))))}; invoke(t50222, NM(205), SITE(31722), t50223, uint32_t(3)); }); });
(void)({ const double t50225 = 1.0; set(c2_25526, NM(135), Value(t50225), SITE(31723)); t50225; });
{ double e_25532 = 0.0;
for (; (e_25532 < 5.0); (e_25532 = (e_25532 + 1.0))) {
{
double a2_25533 = Jmod(({ double t50227 = (e_25532 / 5.0); (t50227 + (num(time_25527) * 2.0)); }), 1.0);
(void)({ const Value t50228 = P14_25523; ({ const Value t50229[] = {listed({listed({listed({Value((0.3 + (a2_25533 * (tip2_25529 - 0.3)))), Value((y_25530 - 0.1))}), listed({Value((0.4 + (a2_25533 * (tip2_25529 - 0.3)))), Value((y_25530 + 0.1))})})}), ({ const Value t50230[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_25525, undefined, t50230, uint32_t(1)); }), Value(1.0)}; invoke(t50228, NM(205), SITE(31724), t50229, uint32_t(3)); }); });
}
} }
(void)({ const Value t50231[] = {K_25517, P14_25523, Value((tip2_25529 + 0.3)), Value((y_25530 - 0.6)), Value(1.5), m3_25524, i_25521, Value(6.0)}; call(G.dusty_2449, undefined, t50231, uint32_t(8)); });
(void)f2990(K_25517, P14_25523, tip2_25529, y_25530, m3_25524, i_25521, 9.0);
(void)({ double t50235 = (num(X_25520) - 5.4); f2919(K_25517, Value(t50235), Value((z_25522 - 0.1)), ({ Obj* t50232 = object(4); copyInto(t50232, ({ const Value t50233 = get(G.LOOKS2_2445, NM(1581), SITE(31725)); ({ const Value t50234[] = {Value(((num(i_25521) * 13.0) + 5.0))}; invoke(t50233, NM(351), SITE(31726), t50234, uint32_t(1)); }); })); t50232->put(NM(84), TX(910)); t50232->put(NM(85), Value(1.0)); t50232->put(NM(1), Value(double(i32(num(i_25521)) & i32(31.0)))); Value{t50232}; }), MISSING); });
return undefined;
}
Value w2991(const Call& c) { (void)c;  return Value(f2991(c[0], c[1], c[2], c[3], c[4])); }
// t 84179
Value f2999(Value q2_25612, Value K_25594) { 
return ({ const Value t50532 = K_25594; ({ const Value t50533[] = {({ const Value t50534 = K_25594; ({ const Value t50535[] = {({ const Value t50536 = get(K_25594, NM(190), SITE(31874)); ({ const Value t50537[] = {q2_25612}; invoke(t50536, NM(229), SITE(31875), t50537, uint32_t(1)); }); }), get(get(K_25594, NM(190), SITE(31876)), NM(62), SITE(31877)), Value(0.1)}; invoke(t50534, NM(189), SITE(31878), t50535, uint32_t(3)); }); })}; invoke(t50532, NM(188), SITE(31879), t50533, uint32_t(1)); }); });
}
// at11 87112
Value f3177(double X_26950, Value dx_26923, Value i0_26920, Value N8_26921) { Globals& G = *now_; 
return ({ const Value t53624[] = {Value(((X_26950 / num(dx_26923)) - num(i0_26920))), Value(0.0), Value((num(N8_26921) - 1.0))}; call(G.clamp_25, undefined, t53624, uint32_t(3)); });
}
// function 88999
Value w3256(const Call& c) { (void)c;   const Value z_27468 = c.fn->held_()[0];  Value q2_27522 = c[0]; 
return listed({get(q2_27522, NM(81), SITE(34517)), Value((60.0 + (num(z_27468) * 0.14)))});
}
// function 89582
Value w3297(const Call& c) { (void)c;     Value v_27904 = c[0]; 
return Value((num(v_27904) * 0.7));
}
// function 92371
Value w3467(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29157 = c.fn->held_()[0];  Value X_29171 = c[0]; 
return ({ const Value t59148[] = {K_29157, X_29171}; call(G.deckAt_2774, undefined, t59148, uint32_t(2)); });
}
// solid3 97727
bool f3564(Value q2_29940) { 
return ((((!truthy(get(q2_29940, NM(841), SITE(37510))) && !truthy(get(q2_29940, NM(1634), SITE(37511)))) && less(get(q2_29940, NM(32), SITE(37512)), Value(1.7), 3)) && less(get(q2_29940, NM(134), SITE(37513)), Value(0.42), 1)) && (less(get(q2_29940, NM(155), SITE(37514)), Value(1.5), 3) || ((less(get(q2_29940, NM(155), SITE(37515)), Value(0.6), 1) && less(get(q2_29940, NM(32), SITE(37516)), Value(5.0), 1)) && ({ Value t60627 = get(q2_29940, NM(38), SITE(37517)); less(t60627, Value((1.03 * num(get(q2_29940, NM(423), SITE(37518))))), 1); }))));
}
// function 98229
Value w3613(const Call& c) { (void)c;   const Value s2_30112 = c.fn->held_()[0]; const double N8_30185 = num(c.fn->held_()[1]);  Value __30192 = c[0]; Value i_30193 = c[1]; 
return ({ Value t61336 = get(s2_30112, NM(297), SITE(38254)); add(t61336, Value(({ Value t61335 = get(s2_30112, NM(32), SITE(38255)); (num(t61335) * (0.5 - (0.5 * std::cos(((M_PI * num(i_30193)) / N8_30185))))); }))); });
}
// w 98236
Value f3614(Value x_30207, double ha_30197, double hb_30198, Value a2_30195, Value b_30196) { Globals& G = *now_; 
return ({ const Value t61337[] = {Value(ha_30197), Value(hb_30198), ({ const Value t61338[] = {Value(({ double t61339 = (num(x_30207) - num(a2_30195)); (t61339 / (num(b_30196) - num(a2_30195))); }))}; call(G.clamp_25, undefined, t61338, uint32_t(1)); })}; call(G.mix_26, undefined, t61337, uint32_t(3)); });
}
// skin2 98301
Value f3635(Value p_30302, Value b_30303, Value n3_30304, Value c2_30305, Value U2_30102, Box* over18_30130, Value f3_30090, Value s2_30112, Value V3_30094, Box* at11_30118) { Globals& G = *now_; 
Value l_30306 = ({ const Value t61421[] = {p_30302}; call(G.pieces2_2997, undefined, t61421, uint32_t(1)); }); Value gone2_30307 = Value(array());
for (Walk t61422(f3634(b_30303, over18_30130, f3_30090, s2_30112)); t61422.next();) { Value q2_30309 = t61422.now();
{
const Value t61424 = listOf(({ const Value t61423[] = {l_30306, q2_30309}; call(G.without2_2996, undefined, t61423, uint32_t(2)); })); Value a2_30310 = element(t61424, 0.0); Value g_30311 = element(t61424, 1.0);
(void)(l_30306 = a2_30310);
(void)({ const Value t61425 = gone2_30307; ({ Arr* t61426 = array(1); spread(t61426, g_30311); const Value t61426r = invoke(t61425, NM(5), SITE(38314), t61426->a, uint32_t(t61426->n)); keep(t61426); t61426r; }); });
}
}
Value z_30308 = Value(function(w3636, "z", 1, {b_30303}, 2));
for (Walk t61427(l_30306); t61427.next();) { Value q2_30313 = t61427.now();
(void)({ Value t61430 = ({ const Value t61428 = q2_30313; ({ const Value t61429[] = {z_30308}; invoke(t61428, NM(41), SITE(38315), t61429, uint32_t(1)); }); }); f3633(t61430, G.SKIN5_3001, c2_30305, n3_30304, U2_30102, undefined, V3_30094, at11_30118); });
}
for (Walk t61431(gone2_30307); t61431.next();) { Value q2_30314 = t61431.now();
(void)({ Value t61434 = ({ const Value t61432 = q2_30314; ({ const Value t61433[] = {z_30308}; invoke(t61432, NM(41), SITE(38316), t61433, uint32_t(1)); }); }); f3633(t61434, G.PLAIN4_3004, c2_30305, n3_30304, undefined, undefined, V3_30094, at11_30118); });
}
return undefined;
}
// at11 101746
Value f3812(Value l_31396, Value y_31397, Value base9_31383, double N8_31387) { Globals& G = *now_; 
Value i_31398 = ({ const Value t63034[] = {Value((num(y_31397) - num(base9_31383))), Value(0.0), Value((N8_31387 - 1.0))}; call(G.clamp_25, undefined, t63034, uint32_t(3)); }); double a2_31399 = std::floor(num(i_31398));
return ({ const Value t63035[] = {element(l_31396, a2_31399), element(l_31396, Jmin((N8_31387 - 1.0), (a2_31399 + 1.0))), Value((num(i_31398) - a2_31399))}; call(G.mix_26, undefined, t63035, uint32_t(3)); });
}
// lam 102779
Value w4026(const Call& c) { Globals& G = *now_; (void)c;     Value P14_32523 = c[0]; const Value t64629 = listOf(c[1]); Value a2_32524 = element(t64629, 0.0); Value b_32525 = element(t64629, 1.0); Value c2_32526 = element(t64629, 2.0); Value d_32527 = element(t64629, 3.0); Value parts3_32528 = c[2]; Value t64630 = c[3]; if (t64630.undef()) t64630 = Value(false); Value up6_32529 = t64630; Value t64631 = c[4]; if (t64631.undef()) t64631 = Value(1.2); Value r_32530 = t64631; Value t64632 = c[5]; if (t64632.undef()) t64632 = TX(1408); Value house7_32531 = t64632; 
(void)({ const Value t64633 = P14_32523; ({ const Value t64634[] = {({ Arr* t64635 = array(1); spread(t64635, ({ const Value t64636 = listed({a2_32524, b_32525, c2_32526, d_32527}); ({ const Value t64637[] = {Value(function(w4027, "", 1, {r_32530}, 2))}; invoke(t64636, NM(41), SITE(40244), t64637, uint32_t(1)); }); })); const Value t64635r = call(G.pp_3161, undefined, t64635->a, uint32_t(t64635->n)); keep(t64635); t64635r; }), house7_32531}; invoke(t64633, NM(169), SITE(40245), t64634, uint32_t(2)); }); });
(void)({ const Value t64638 = P14_32523; ({ const Value t64639[] = {({ Arr* t64640 = array(1); spread(t64640, ({ const Value t64641 = listed({a2_32524, b_32525, c2_32526, d_32527}); ({ const Value t64642[] = {Value(function(w4028, "", 1, {r_32530}, 2))}; invoke(t64641, NM(41), SITE(40246), t64642, uint32_t(1)); }); })); const Value t64640r = call(G.pp_3161, undefined, t64640->a, uint32_t(t64640->n)); keep(t64640); t64640r; }), Value(1.7), house7_32531, Value(1.0)}; invoke(t64638, NM(1709), SITE(40247), t64639, uint32_t(4)); }); });
Value l_32532 = ({ const Value t64645 = ({ const Value t64643 = parts3_32528; ({ const Value t64644[] = {TX(183)}; invoke(t64643, NM(45), SITE(40248), t64644, uint32_t(1)); }); }); ({ const Value t64646[] = {Value(function(w4029, "", 1, {}, 2))}; invoke(t64645, NM(41), SITE(40249), t64646, uint32_t(1)); }); }); Value all6_32533 = ({ const Value t64647 = l_32532; ({ const Value t64648[] = {Value(function(w4030, "", 2, {}, 2)), Value(0.0)}; invoke(t64647, NM(473), SITE(40250), t64648, uint32_t(2)); }); });
double t_32535 = 0.0;
for (Walk t64649(l_32532); t64649.next();) { const Value t64650 = listOf(t64649.now()); Value k_32543 = element(t64650, 0.0); Value n3_32544 = element(t64650, 1.0);
{
double t0_32545 = ({ double t64651 = t_32535; (t64651 + (truthy(t_32535) ? 0.012 : 0.0)); }); double t1_32546 = (t_32535 = ({ double t64652 = t_32535; (t64652 + (num(n3_32544) / num(all6_32533))); })); Value q2_32547 = (truthy(up6_32529) ? listed({f4031(0.0, t0_32545, a2_32524, b_32525, d_32527, c2_32526), f4031(1.0, t0_32545, a2_32524, b_32525, d_32527, c2_32526), f4031(1.0, t1_32546, a2_32524, b_32525, d_32527, c2_32526), f4031(0.0, t1_32546, a2_32524, b_32525, d_32527, c2_32526)}) : listed({f4031(t0_32545, 0.0, a2_32524, b_32525, d_32527, c2_32526), f4031(t1_32546, 0.0, a2_32524, b_32525, d_32527, c2_32526), f4031(t1_32546, 1.0, a2_32524, b_32525, d_32527, c2_32526), f4031(t0_32545, 1.0, a2_32524, b_32525, d_32527, c2_32526)})); Value e_32548 = ({ Arr* t64653 = array(1); spread(t64653, ({ const Value t64654 = q2_32547; ({ const Value t64655[] = {Value(function(w4032, "", 1, {r_32530}, 2))}; invoke(t64654, NM(41), SITE(40251), t64655, uint32_t(1)); }); })); const Value t64653r = call(G.pp_3161, undefined, t64653->a, uint32_t(t64653->n)); keep(t64653); t64653r; });
if (equal(k_32543, TX(1356))) {
continue;
}
(void)({ const Value t64656 = P14_32523; ({ const Value t64657[] = {k_32543, e_32548}; invoke(t64656, NM(217), SITE(40252), t64657, uint32_t(2)); }); });
if (truthy(({ const Value t64658[] = {P14_32523}; call(G.dim4_3171, undefined, t64658, uint32_t(1)); }))) {
{
double y02_32550 = num(({ const Value t64659 = global(NM(39), SITE(40253)); ({ Arr* t64660 = array(1); spread(t64660, ({ const Value t64661 = q2_32547; ({ const Value t64662[] = {Value(function(w4033, "", 1, {}, 2))}; invoke(t64661, NM(41), SITE(40254), t64662, uint32_t(1)); }); })); const Value t64660r = invoke(t64659, NM(251), SITE(40255), t64660->a, uint32_t(t64660->n)); keep(t64660); t64660r; }); })); double y12_32551 = num(({ const Value t64663 = global(NM(39), SITE(40256)); ({ Arr* t64664 = array(1); spread(t64664, ({ const Value t64665 = q2_32547; ({ const Value t64666[] = {Value(function(w4034, "", 1, {}, 2))}; invoke(t64665, NM(41), SITE(40257), t64666, uint32_t(1)); }); })); const Value t64664r = invoke(t64663, NM(252), SITE(40258), t64664->a, uint32_t(t64664->n)); keep(t64664); t64664r; }); }));
(void)({ const Value t64667 = P14_32523; ({ const Value t64668[] = {e_32548, Value(y02_32550), Value(y12_32551), listed({listed({Value(0.0), TX(1408), Value(0.32)}), listed({Value(0.45), TX(1408), Value(0.0)}), listed({Value(0.8), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t64667, NM(1710), SITE(40259), t64668, uint32_t(4)); }); });
}
}
}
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
// function 106313
Value w4079(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_32771 = c.fn->held_()[0];   
{ double i_32773 = (-3.0);
for (; (i_32773 < 6.0); (i_32773 = (i_32773 + 1.0))) {
(void)({ const Value t65526 = P14_32771; ({ const Value t65527[] = {({ const Value t65528[] = {listed({Value((-22.0)), Value((88.0 + (i_32773 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_32773 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_32773 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_32773 * 15.0)))})}; call(G.pp_3161, undefined, t65528, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t65526, NM(154), SITE(40631), t65527, uint32_t(2)); }); });
} }
return undefined;
}
// function 139347
Value w4260(const Call& c) { (void)c;   const Value id_33953 = c.fn->held_()[0];  Value c2_33959 = c[0]; 
return Value(!equal(get(c2_33959, NM(1), SITE(42142)), id_33953));
}
// function 139457
Value w4273(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_33993 = c.fn->held_()[0]; const Value s2_33992 = c.fn->held_()[1];  Value k2_34001 = c[0]; 
return Value(((({ Value t68068 = get(element(G.KITS_161, k2_34001), NM(31), SITE(42300)); equal(t68068, get(c2_33993, NM(78), SITE(42301))); }) && !truthy(element(f4299(s2_33992), k2_34001))) && f4300(s2_33992, k2_34001)));
}
// function 140223
Value w4430(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34464 = c.fn->held_()[0]; const Value i_34465 = c.fn->held_()[1];  Value m3_34473 = c[0]; Value x_34474 = c[1]; 
return add(m3_34473, Value((truthy(({ const bool t69529 = less(get(({ Value t69527 = G.FAULTS_4159; element(t69527, get(x_34474, NM(154), SITE(43592))); }), NM(500), SITE(43593)), Value(0.05), 1); !t69529 ? Value(t69529) : ({ const Value t69528[] = {s2_34464, Value(0.6)}; call(G.hit_4139, undefined, t69528, uint32_t(2)); }); })) ? (({ Value t69526 = get(({ Value t69521 = G.FAULTS_4159; element(t69521, get(x_34474, NM(154), SITE(43588))); }), NM(500), SITE(43589)); (num(t69526) * num(({ const Value t69525 = ({ Value t69524 = ({ const Value t69522[] = {i_34465}; call(G.baseOf2_4206, undefined, t69522, uint32_t(1)); }); element(t69524, get(({ Value t69523 = G.FAULTS_4159; element(t69523, get(x_34474, NM(154), SITE(43590))); }), NM(1693), SITE(43591))); }); truthy(t69525) ? t69525 : Value(0.0); }))); }) * 0.5) : 0.0)));
}
// drop2 141725
double f4512(Value f3_34764, Value v_34765, Value start3_34753) { 
return (looseEqual(v_34765, null) ? 0.0 : Jmax(0.0, (num(element(start3_34753, f3_34764)) - num(v_34765))));
}
// south 142148
Value w4548(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34895 = c.fn->held_()[0];   
Value c2_34903 = element(({ const Value t71339 = get(s2_34895, NM(1363), SITE(45478)); ({ const Value t71340[] = {Value(function(w4549, "", 1, {s2_34895}, 2))}; invoke(t71339, NM(4), SITE(45479), t71340, uint32_t(1)); }); }), 0.0);
(void)({ const Value t71341[] = {c2_34903, TX(3326)}; call(G.need2_4289, undefined, t71341, uint32_t(2)); });
(void)({ const Value t71342[] = {s2_34895, Value(G.SOUTH3_4184)}; call(G.cash_4292, undefined, t71342, uint32_t(2)); });
(void)f4379(s2_34895, Value((-G.SOUTH3_4184)), TX(17));
(void)({ const Value t71343[] = {s2_34895, Value(12.0)}; call(G.known2_4203, undefined, t71343, uint32_t(2)); });
Value q2_34904 = ({ const Value t71344[] = {s2_34895}; call(G.southern_4328, undefined, t71344, uint32_t(1)); });
double n3_34905 = 0.0; Value v_34906 = Value(0.0);
{ double k2_34908 = 0.0;
for (; (k2_34908 < 3.0); (k2_34908 = (k2_34908 + 1.0))) {
if (truthy(({ const Value t71346[] = {s2_34895, get(q2_34904, NM(571), SITE(45480))}; call(G.hit_4139, undefined, t71346, uint32_t(2)); }))) {
{
(n3_34905 = (n3_34905 + 1.0));
(void)(v_34906 = ({ Value t71350 = v_34906; add(t71350, ({ const Value t71347[] = {Value(({ Value t71349 = get(q2_34904, NM(828), SITE(45481)); (num(t71349) * num(({ const Value t71348[] = {s2_34895, Value(0.75), Value(1.25)}; call(G.between5_4138, undefined, t71348, uint32_t(3)); }))); }))}; call(G.round52_4133, undefined, t71347, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_34906)) {
{
(void)f4380(s2_34895, v_34906, TX(2791), Value(false));
(void)({ const Value t71351[] = {s2_34895, glue({({ const Value t71352[] = {({ Value t71353 = listed({TX(26), TX(3327), TX(3328), TX(3329)}); element(t71353, n3_34905); })}; call(G.cap2_4196, undefined, t71352, uint32_t(1)); }), TX(3330), ((n3_34905 > 1.0) ? TX(476) : TX(26)), TX(3331), ({ const Value t71354[] = {v_34906}; call(G.money_4132, undefined, t71354, uint32_t(1)); }), TX(3332)}), TX(2606)}; call(G.note_4199, undefined, t71351, uint32_t(3)); });
}
}
for (Walk t71355(get(c2_34903, NM(1801), SITE(45482))); t71355.next();) { Value x_34909 = t71355.now();
(void)({ const bool t71356 = true; set(x_34909, NM(1784), Value(t71356), SITE(45483)); t71356; });
}
(void)({ const Value t71357[] = {s2_34895, TX(3333)}; call(G.note_4199, undefined, t71357, uint32_t(2)); });
return undefined;
}
// function 143254
Value w4651(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35230 = c[0]; 
return ({ const Value t72202[] = {p3_35230, Value(5.0)}; call(G.lying2_3717, undefined, t72202, uint32_t(2)); });
}
// function 143259
Value w4658(const Call& c) { (void)c;     Value p3_35237 = c[0]; 
return ({ const Value t72214 = p3_35237; ({ const Value t72215[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(3565), Value(0.014)}; invoke(t72214, NM(146), SITE(46088), t72215, uint32_t(7)); }); });
}
// function 145424
Value w4826(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0]; const Value D9_35843 = c.fn->held_()[1]; const Value d_35844 = c.fn->held_()[2];  Value p3_35896 = c[0]; 
(void)({ const Value t73703 = p3_35896; ({ const Value t73704[] = {Value(0.0), Value(0.0), Value(0.34), ({ const Value t73705[] = {get(D9_35843, NM(1025), SITE(46970))}; call(dim6_35845, undefined, t73705, uint32_t(1)); })}; invoke(t73703, NM(80), SITE(46971), t73704, uint32_t(4)); }); });
(void)({ const Value t73706 = p3_35896; ({ const Value t73707[] = {Value(0.0), Value(0.0), Value(0.27), (less(d_35844, Value(0.4), 0) ? TX(3820) : ({ const Value t73708[] = {listed({Value(84.0), Value(100.0), Value(110.0)})}; call(dim6_35845, undefined, t73708, uint32_t(1)); }))}; invoke(t73706, NM(80), SITE(46972), t73707, uint32_t(4)); }); });
(void)({ const Value t73709 = p3_35896; ({ const Value t73710[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)})}), ({ const Value t73711[] = {get(D9_35843, NM(1025), SITE(46973))}; call(dim6_35845, undefined, t73711, uint32_t(1)); }), Value(0.035)}; invoke(t73709, NM(156), SITE(46974), t73710, uint32_t(3)); }); });
(void)({ const Value t73712 = p3_35896; ({ const Value t73713[] = {listed({listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value(0.27)})}), ({ const Value t73714[] = {get(D9_35843, NM(1025), SITE(46975))}; call(dim6_35845, undefined, t73714, uint32_t(1)); }), Value(0.035)}; invoke(t73712, NM(156), SITE(46976), t73713, uint32_t(3)); }); });
return undefined;
}
// function 145529
Value w4843(const Call& c) { (void)c;   const double L2_35848 = num(c.fn->held_()[0]); const Value dim6_35845 = c.fn->held_()[1]; const Value R3_35842 = c.fn->held_()[2]; const Value d_35844 = c.fn->held_()[3];  Value p2_35935 = c[0]; 
double S03_35936 = (L2_35848 * 0.1);
(void)({ const Value t73894 = p2_35935; ({ const Value t73895[] = {listed({listed({Value(S03_35936), Value(0.82)}), listed({Value((S03_35936 + 3.1)), Value(0.82)}), listed({Value((S03_35936 + 3.1)), Value(2.15)}), listed({Value((S03_35936 + 2.7)), Value(2.15)})}), ({ const Value t73896[] = {TX(3850)}; call(dim6_35845, undefined, t73896, uint32_t(1)); })}; invoke(t73894, NM(571), SITE(47045), t73895, uint32_t(2)); }); });
{ double r_35938 = 0.0;
for (; (r_35938 < 6.0); (r_35938 = (r_35938 + 1.0))) {
{
double y_35939 = (0.95 + (r_35938 * 0.2)); double a2_35940 = ((S03_35936 + 0.4) + (r_35938 * 0.42));
{ double q2_35941 = a2_35940;
for (; (q2_35941 < (S03_35936 + 3.0)); (void)(q2_35941 = (q2_35941 + 0.13))) {
if (less(call(R3_35842, undefined, nullptr, uint32_t(0)), Value(0.8), 0)) {
{
(void)({ const Value t73899 = p2_35935; ({ const Value t73900[] = {Value(q2_35941), Value((y_35939 + 0.1)), Value(0.05), ({ const Value t73901[] = {({ Value t73902 = listed({TX(3851), TX(2398), TX(3561), TX(2505), TX(3852), TX(197)}); element(t73902, double(i32((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * 6.0)) | i32(0.0))); })}; call(dim6_35845, undefined, t73901, uint32_t(1)); }), Value(0.0)}; invoke(t73899, NM(80), SITE(47046), t73900, uint32_t(5)); }); });
(void)({ const Value t73903 = p2_35935; ({ const Value t73904[] = {Value(q2_35941), Value((y_35939 + 0.19)), Value(0.034), ({ const Value t73905[] = {({ Value t73906 = listed({TX(3853), TX(3854), TX(3543)}); element(t73906, double(i32((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); })}; call(dim6_35845, undefined, t73905, uint32_t(1)); }), Value(0.0)}; invoke(t73903, NM(80), SITE(47047), t73904, uint32_t(5)); }); });
}
}
} }
}
} }
(void)({ const Value t73907 = p2_35935; ({ const Value t73908[] = {listed({listed({Value((S03_35936 + 2.2)), Value(2.55)}), listed({Value((S03_35936 + 3.35)), Value(2.75)}), listed({Value((S03_35936 + 3.35)), Value(2.68)}), listed({Value((S03_35936 + 2.2)), Value(2.47)})}), ({ const Value t73909[] = {TX(3532)}; call(dim6_35845, undefined, t73909, uint32_t(1)); })}; invoke(t73907, NM(571), SITE(47048), t73908, uint32_t(2)); }); });
(void)({ const Value t73910 = p2_35935; ({ const Value t73911[] = {Value((S03_35936 + 3.12)), Value(0.8), Value(0.07), Value(1.95), ({ const Value t73912[] = {TX(2446)}; call(dim6_35845, undefined, t73912, uint32_t(1)); }), Value(0.0)}; invoke(t73910, NM(97), SITE(47049), t73911, uint32_t(6)); }); });
double T03_35937 = (L2_35848 * 0.56);
(void)({ const Value t73913 = p2_35935; ({ const Value t73914[] = {Value(T03_35937), Value(0.8), Value(0.9), Value(2.5), ({ const Value t73915[] = {TX(2399)}; call(dim6_35845, undefined, t73915, uint32_t(1)); })}; invoke(t73913, NM(97), SITE(47050), t73914, uint32_t(5)); }); });
(void)({ const Value t73916 = p2_35935; ({ const Value t73917[] = {Value((T03_35937 - 0.12)), Value(3.2), Value(1.14), Value(0.62), ({ const Value t73918[] = {TX(2430)}; call(dim6_35845, undefined, t73918, uint32_t(1)); })}; invoke(t73916, NM(97), SITE(47051), t73917, uint32_t(5)); }); });
(void)({ const Value t73919 = p2_35935; ({ const Value t73920[] = {Value((T03_35937 - 0.05)), Value(3.32), Value(1.0), Value(0.36), (less(d_35844, Value(0.5), 0) ? TX(3820) : ({ const Value t73921[] = {listed({Value(110.0), Value(140.0), Value(152.0)})}; call(dim6_35845, undefined, t73921, uint32_t(1)); }))}; invoke(t73919, NM(97), SITE(47052), t73920, uint32_t(5)); }); });
(void)({ const Value t73922 = p2_35935; ({ const Value t73923[] = {Value((T03_35937 + 0.1)), Value(2.4), Value(0.7), Value(0.36), TX(1432)}; invoke(t73922, NM(97), SITE(47053), t73923, uint32_t(5)); }); });
(void)({ const Value t73924 = p2_35935; ({ const Value t73925[] = {TX(3855), Value((T03_35937 + 0.45)), Value(2.5), Value(0.2), TX(3856), TX(34), Value(600.0)}; invoke(t73924, NM(93), SITE(47054), t73925, uint32_t(7)); }); });
(void)({ const Value t73926 = p2_35935; ({ const Value t73927[] = {TX(3857), Value((T03_35937 + 0.45)), Value(2.12), Value(0.085), ({ const Value t73928[] = {TX(3858)}; call(dim6_35845, undefined, t73928, uint32_t(1)); })}; invoke(t73926, NM(93), SITE(47055), t73927, uint32_t(5)); }); });
(void)({ const Value t73929 = p2_35935; ({ const Value t73930[] = {TX(3859), Value((T03_35937 + 0.45)), Value(2.0), Value(0.085), ({ const Value t73931[] = {TX(3858)}; call(dim6_35845, undefined, t73931, uint32_t(1)); })}; invoke(t73929, NM(93), SITE(47056), t73930, uint32_t(5)); }); });
for (Walk t73932(listed({Value((L2_35848 * 0.04)), Value((L2_35848 * 0.5)), Value((L2_35848 * 0.97))})); t73932.next();) { Value a2_35942 = t73932.now();
{
(void)({ const Value t73933 = p2_35935; ({ const Value t73934[] = {a2_35942, Value(0.8), Value(0.07), Value(3.3), ({ const Value t73935[] = {TX(2404)}; call(dim6_35845, undefined, t73935, uint32_t(1)); }), Value(0.0)}; invoke(t73933, NM(97), SITE(47057), t73934, uint32_t(6)); }); });
(void)({ const Value t73936 = p2_35935; ({ const Value t73937[] = {Value((num(a2_35942) - 0.22)), Value(4.0), Value(0.5), Value(0.2), ({ const Value t73938[] = {TX(3860)}; call(dim6_35845, undefined, t73938, uint32_t(1)); })}; invoke(t73936, NM(97), SITE(47058), t73937, uint32_t(5)); }); });
for (Walk t73939(listed({Value((-0.1)), Value(0.14)})); t73939.next();) { Value q2_35943 = t73939.now();
{
(void)({ const Value t73940 = p2_35935; ({ const Value t73941[] = {add(a2_35942, q2_35943), Value(4.1), Value(0.07), (less(d_35844, Value(0.5), 0) ? TX(3861) : ({ const Value t73942[] = {TX(3862)}; call(dim6_35845, undefined, t73942, uint32_t(1)); })), Value(0.0)}; invoke(t73940, NM(80), SITE(47059), t73941, uint32_t(5)); }); });
if (less(d_35844, Value(0.5), 0)) {
(void)({ const Value t73943 = p2_35935; ({ const Value t73944[] = {add(a2_35942, q2_35943), Value(4.05), Value(1.2), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35)}; invoke(t73943, NM(280), SITE(47060), t73944, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t73945 = p2_35935; ({ const Value t73946[] = {Value(0.0), Value(0.0), Value(L2_35848), Value(0.86), ({ const Value t73947[] = {TX(3863)}; call(dim6_35845, undefined, t73947, uint32_t(1)); })}; invoke(t73945, NM(97), SITE(47061), t73946, uint32_t(5)); }); });
{ double a2_35944 = 0.0;
for (; (a2_35944 < L2_35848); (void)(a2_35944 = (a2_35944 + 1.2))) {
(void)({ const Value t73949 = p2_35935; ({ const Value t73950[] = {listed({listed({Value(a2_35944), Value(0.0)}), listed({Value(a2_35944), Value(0.86)})}), TX(3864), Value(0.012)}; invoke(t73949, NM(156), SITE(47062), t73950, uint32_t(3)); }); });
} }
(void)({ const Value t73951 = p2_35935; ({ const Value t73952[] = {Value(0.0), Value(0.8), Value(L2_35848), Value(0.07), ({ const Value t73953[] = {TX(3778)}; call(dim6_35845, undefined, t73953, uint32_t(1)); }), Value(0.0)}; invoke(t73951, NM(97), SITE(47063), t73952, uint32_t(6)); }); });
(void)({ const Value t73954 = p2_35935; ({ const Value t73955[] = {TX(3865), Value((L2_35848 * 0.3)), Value(0.36), Value(0.22), ({ const Value t73956[] = {TX(3866)}; call(dim6_35845, undefined, t73956, uint32_t(1)); }), TX(34), Value(600.0)}; invoke(t73954, NM(93), SITE(47064), t73955, uint32_t(7)); }); });
return undefined;
}
// function 146227
Value w4882(const Call& c) { (void)c;     Value p2_36061 = c[0]; 
return ({ const Value t74399 = listed({listed({TX(3964), TX(2464)}), listed({TX(3965), TX(3547)}), listed({TX(3966), TX(2393)})}); ({ const Value t74400[] = {Value(function(w4883, "", 2, {p2_36061}, 2))}; invoke(t74399, NM(12), SITE(47306), t74400, uint32_t(1)); }); });
}
// function 146347
Value w4910(const Call& c) { (void)c;     Value p3_36107 = c[0]; 
(void)({ const Value t74585 = p3_36107; ({ const Value t74586[] = {Value(0.2), Value(0.3), Value(0.4)}; invoke(t74585, NM(281), SITE(47398), t74586, uint32_t(3)); }); });
for (Walk t74587(listed({Value(0.03), Value(0.37)})); t74587.next();) { Value a2_36108 = t74587.now();
(void)({ const Value t74588 = p3_36107; ({ const Value t74589[] = {listed({listed({a2_36108, Value(0.0)}), listed({a2_36108, Value(2.28)})}), TX(4018), Value(0.03)}; invoke(t74588, NM(215), SITE(47399), t74589, uint32_t(3)); }); });
}
{ double n3_36109 = 0.0;
for (; (n3_36109 < 8.0); (n3_36109 = (n3_36109 + 1.0))) {
(void)({ const Value t74591 = p3_36107; ({ const Value t74592[] = {Value(0.04), Value((0.2 + (n3_36109 * 0.27))), Value(0.32), Value(0.025), TX(2464)}; invoke(t74591, NM(97), SITE(47400), t74592, uint32_t(5)); }); });
} }
(void)({ const Value t74593 = p3_36107; ({ const Value t74594[] = {Value(0.1), Value(1.02), Value(0.2), Value(0.09), TX(3974), Value(0.0)}; invoke(t74593, NM(97), SITE(47401), t74594, uint32_t(6)); }); });
(void)({ const Value t74595 = p3_36107; ({ const Value t74596[] = {TX(4019), Value(0.2), Value(1.045), Value(0.055), TX(3956)}; invoke(t74595, NM(93), SITE(47402), t74596, uint32_t(5)); }); });
return undefined;
}
// function 147399
Value w4965(const Call& c) { (void)c;   const Value u_36260 = c.fn->held_()[0]; const Value t_36259 = c.fn->held_()[1];  Value p2_36266 = c[0]; 
return f4939(p2_36266, Value(0.62), Value(1.42), u_36260, 0.98, 0.95, t_36259);
}
// fx 147596
Value w5006(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36393 = c.fn->held_()[0]; const bool v_36384 = truthy(c.fn->held_()[1]); const Value G14_36383 = c.fn->held_()[2]; const Value d_36381 = c.fn->held_()[3]; const double dx_36394 = num(c.fn->held_()[4]); const double dead2_36386 = num(c.fn->held_()[5]);  Value x__36399 = c[0]; Value V3_36400 = c[1]; 
if ((less(t_36393, Value(4.5), 0) || !v_36384)) {
(void)({ const Value t75297[] = {x__36399, V3_36400, G14_36383, get(d_36381, NM(78), SITE(47804)), t_36393, Value(dx_36394), (v_36384 ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(120.0), Value(122.0), Value(122.0)})), Value((v_36384 ? (0.7 * (1.0 - num(({ const Value t75298[] = {t_36393, Value(2.5), Value(4.5)}; call(G.S19_4564, undefined, t75298, uint32_t(3)); })))) : 0.5))}; call(G.hazyAt_4596, undefined, t75297, uint32_t(8)); });
}
if (truthy(({ const bool t75300 = !v_36384; !t75300 ? Value(t75300) : ({ const Value t75299[] = {t_36393, Value((dead2_36386 + 0.5)), Value(4.0)}; call(G.on6_4565, undefined, t75299, uint32_t(3)); }); }))) {
(void)({ const Value t75301[] = {x__36399, ({ const Value t75302 = V3_36400; ({ const Value t75303[] = {Value(((num(get(G14_36383, NM(507), SITE(47805))) - 0.3) + dx_36394))}; invoke(t75302, NM(76), SITE(47806), t75303, uint32_t(1)); }); }), Value(({ Value t75304 = get(V3_36400, NM(33), SITE(47807)); (num(t75304) - (0.05 * num(get(V3_36400, NM(107), SITE(47808))))); })), get(V3_36400, NM(107), SITE(47809)), t_36393, Value(14.0), Value(0.8)}; call(G.sparks2_4384, undefined, t75301, uint32_t(7)); });
}
return undefined;
}
// function 147896
Value w5108(const Call& c) { (void)c;   const Value d1_36694 = c.fn->held_()[0]; const Value d0_36693 = c.fn->held_()[1];  Value q2_36699 = c[0]; 
return Value(({ Value t75868 = get(q2_36699, NM(1), SITE(48196)); equal(t75868, ({ Value t75865; t75865 = ({ const Value t75867 = ({ const Value t75866 = d1_36694; truthy(t75866) ? t75866 : d0_36693; }); if (t75867.none()) goto L75864; get(t75867, NM(1), SITE(48197)); }); L75864: t75865; })); }));
}
// describe 156086
Value f5362(Value i_37778, Value mode_37779) { Globals& G = *now_; 
Value c2_37780 = element(G.cars5_4944, i_37778); Value v_37781 = element(c2_37780, (equal(mode_37779, TX(15)) ? TX(15) : TX(4344))); Value t_37782 = ({ const Value t77737[] = {i_37778}; call(G.tuneOf_4970, undefined, t77737, uint32_t(1)); }); Value tuned_37783 = ({ const Value t77738[] = {i_37778}; call(G.curveOf_4971, undefined, t77738, uint32_t(1)); }); Value d_37784 = ({ const Value t77739 = tuned_37783; truthy(t77739) ? t77739 : get(c2_37780, NM(1812), SITE(49485)); }); double grow3_37785 = ({ Value t77740 = (equal(get(v_37781, NM(1884), SITE(49487)), TX(2798)) ? Value(1.0) : get(t_37782, NM(1803), SITE(49486))); (num(t77740) * num(add(Value(1.0), get(t_37782, NM(1918), SITE(49488))))); });
Value ratio_37786 = ({ const Value t77741 = get(v_37781, NM(1750), SITE(49489)); ({ const Value t77742[] = {Value(function(w5363, "", 2, {t_37782}, 2))}; invoke(t77741, NM(41), SITE(49490), t77742, uint32_t(1)); }); }); double kw_37787 = num(({ const Value t77743 = global(NM(39), SITE(49491)); ({ Arr* t77744 = array(1); spread(t77744, ({ const Value t77745 = get(d_37784, NM(28), SITE(49492)); ({ const Value t77746[] = {Value(function(w5364, "", 2, {d_37784}, 2))}; invoke(t77745, NM(41), SITE(49493), t77746, uint32_t(1)); }); })); const Value t77744r = invoke(t77743, NM(252), SITE(49494), t77744->a, uint32_t(t77744->n)); keep(t77744); t77744r; }); })); double nm_37788 = num(({ const Value t77747 = global(NM(39), SITE(49495)); ({ Arr* t77748 = array(1); spread(t77748, get(d_37784, NM(29), SITE(49496))); const Value t77748r = invoke(t77747, NM(252), SITE(49497), t77748->a, uint32_t(t77748->n)); keep(t77748); t77748r; }); }));
return ({ Obj* t77749 = object(15); t77749->put(NM(78), i_37778); copyInto(t77749, v_37781); t77749->put(NM(18), (truthy(get(G.S36_4966, NM(2158), SITE(49502))) ? ({ const Value t77750 = get(get(get(G.S36_4966, NM(2158), SITE(49498)), NM(898), SITE(49499)), NM(18), SITE(49500)); truthy(t77750) ? t77750 : get(v_37781, NM(18), SITE(49501)); }) : ({ const Value t77751[] = {c2_37780}; call(G.called_3940, undefined, t77751, uint32_t(1)); }))); t77749->put(NM(1414), Value(equal(mode_37779, TX(2058)))); t77749->put(NM(1983), t_37782); t77749->put(NM(1750), ratio_37786); t77749->put(NM(2159), ({ Value t77752 = get(v_37781, NM(1749), SITE(49503)); f16(d_37784, ratio_37786, t77752, get(t_37782, NM(2160), SITE(49504))); })); t77749->put(NM(2161), Value((({ double t77753 = (kw_37787 * num(add(Value(1.0), get(t_37782, NM(1918), SITE(49505))))); Jmax(t77753, num(get(c2_37780, NM(1741), SITE(49506)))); }) * 1.2))); t77749->put(NM(2162), Value((({ double t77754 = (nm_37788 * num(add(Value(1.0), get(t_37782, NM(1918), SITE(49507))))); Jmax(t77754, num(get(c2_37780, NM(29), SITE(49508)))); }) * 1.2))); t77749->put(NM(2163), Value(((num(({ const Value t77755 = global(NM(39), SITE(49509)); ({ Arr* t77756 = array(1); spread(t77756, get(get(c2_37780, NM(1812), SITE(49510)), NM(2164), SITE(49511))); const Value t77756r = invoke(t77755, NM(252), SITE(49512), t77756->a, uint32_t(t77756->n)); keep(t77756); t77756r; }); })) * 1.5) * grow3_37785))); t77749->put(NM(2165), Value((equal(mode_37779, TX(15)) ? (num(get(({ Value t77757 = get(c2_37780, NM(1300), SITE(49513)); element(t77757, get(G.S36_4966, NM(1300), SITE(49514))); }), NM(1871), SITE(49515))) * 1.25) : Jmax(60.0, (num(get(v_37781, NM(2166), SITE(49516))) * 1.05))))); t77749->put(NM(1812), get(c2_37780, NM(1812), SITE(49517))); t77749->put(NM(2167), tuned_37783); t77749->put(NM(1938), ({ const Value t77758[] = {v_37781}; call(G.tankOf_112, undefined, t77758, uint32_t(1)); })); t77749->put(NM(1405), ({ const Value t77759[] = {i_37778}; call(G.track2_4967, undefined, t77759, uint32_t(1)); })); Value{t77749}; });
}
Value w5362(const Call& c) { (void)c;  return Value(f5362(c[0], c[1])); }
// function 396
Value w5508(const Call& c) { (void)c;     Value a2_38168 = c[0]; const Value t79807 = listOf(c[1]); Value v_38169 = element(t79807, 1.0); Value g_38170 = element(t79807, 2.0); 
return add(a2_38168, Value((num(v_38169) * num(g_38170))));
}
// lively 617
Value w5536(const Call& c) { Globals& G = *now_; (void)c;     Value k_38249 = c[0]; 
return Value((equal(element(G.set_72, k_38249), Value(2.0)) || (equal(element(G.set_72, k_38249), Value(1.0)) && !truthy(call(G.calmer_73, undefined, nullptr, uint32_t(0))))));
}
// open10 983
Value w5564(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K_38478 = c.fn->held_()[0];  Value X_38515 = c[0]; 
return ({ const Value t80533 = self; ({ const Value t80534[] = {K_38478, X_38515}; invoke(t80533, NM(425), SITE(52348), t80534, uint32_t(2)); }); });
}
// glint 1092
Value w5569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_38617 = c[0]; Value x_38618 = c[1]; Value y_38619 = c[2]; Value k_38620 = c[3]; Value len_38621 = c[4]; Value high4_38622 = c[5]; Value s2_38623 = c[6]; 
double v_38624 = std::fabs(num(get(self, NM(141), SITE(52420))));
if (((!truthy(get(self, NM(1427), SITE(52421))) || (v_38624 < 2.0)) || !truthy(get(self, NM(956), SITE(52422))))) {
return undefined;
}
const Value t80634 = get(self, NM(956), SITE(52423)); needObject(t80634); Value css11_38625 = get(t80634, NM(188), SITE(52424)); Value WARM25_38626 = get(t80634, NM(584), SITE(52425)); double X_38627 = ((Jround((num(s2_38623) / 12.0)) * 12.0) - num(s2_38623)); double a2_38628 = ({ double t80637 = (0.5 * (1.0 - (0.55 * num(({ const Value t80635[] = {Value(v_38624), Value(10.0), Value(60.0)}; call(G.ease_28, undefined, t80635, uint32_t(3)); }))))); (t80637 * (1.0 - num(({ const Value t80636[] = {Value(std::fabs(X_38627)), Value((num(len_38621) * 0.4)), Value(((num(len_38621) * 0.5) + 1.4))}; call(G.ease_28, undefined, t80636, uint32_t(3)); })))); });
if ((a2_38628 < 0.02)) {
return undefined;
}
(void)({ const Value t80638 = c2_38617; invoke(t80638, NM(54), SITE(52426), nullptr, uint32_t(0)); });
(void)({ const Value t80639 = TX(283); set(c2_38617, NM(273), t80639, SITE(52427)); t80639; });
double w_38629 = ((0.8 + (v_38624 * 0.012)) * num(k_38620)); Value px3_38630 = add(x_38618, Value((num(({ const Value t80640[] = {Value(X_38627), Value(((-num(len_38621)) * 0.46)), Value((num(len_38621) * 0.46))}; call(G.clamp_25, undefined, t80640, uint32_t(3)); })) * num(k_38620)))); Value g_38631 = ({ const Value t80641 = c2_38617; ({ const Value t80642[] = {Value((num(px3_38630) - w_38629)), Value(0.0), add(px3_38630, Value(w_38629)), Value(0.0)}; invoke(t80641, NM(225), SITE(52428), t80642, uint32_t(4)); }); });
(void)({ const Value t80643 = g_38631; ({ const Value t80644[] = {Value(0.0), ({ const Value t80645[] = {WARM25_38626, Value(0.0)}; call(css11_38625, undefined, t80645, uint32_t(2)); })}; invoke(t80643, NM(226), SITE(52429), t80644, uint32_t(2)); }); });
(void)({ const Value t80646 = g_38631; ({ const Value t80647[] = {Value(0.5), ({ const Value t80648[] = {WARM25_38626, Value(a2_38628)}; call(css11_38625, undefined, t80648, uint32_t(2)); })}; invoke(t80646, NM(226), SITE(52430), t80647, uint32_t(2)); }); });
(void)({ const Value t80649 = g_38631; ({ const Value t80650[] = {Value(1.0), ({ const Value t80651[] = {WARM25_38626, Value(0.0)}; call(css11_38625, undefined, t80651, uint32_t(2)); })}; invoke(t80649, NM(226), SITE(52431), t80650, uint32_t(2)); }); });
(void)({ const Value t80652 = g_38631; set(c2_38617, NM(49), t80652, SITE(52432)); t80652; });
(void)({ const Value t80653 = c2_38617; ({ const Value t80654[] = {Value((num(px3_38630) - w_38629)), Value((num(y_38619) - ({ double t80655 = (num(high4_38622) * num(k_38620)); (t80655 * ((std::fabs(X_38627) < (num(len_38621) * 0.22)) ? 1.0 : 0.68)); }))), Value((w_38629 * 2.0)), Value(1.4)}; invoke(t80653, NM(235), SITE(52433), t80654, uint32_t(4)); }); });
(void)({ const Value t80656 = c2_38617; invoke(t80656, NM(61), SITE(52434), nullptr, uint32_t(0)); });
return undefined;
}
// at 1508
Value w5605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_38729 = c[0]; Value v_38730 = c[1]; Value span6_38731 = c[2]; Value dec_38732 = c[3]; Value t81023 = c[4]; if (t81023.undef()) t81023 = ({ const Value t81024 = global(NM(997), SITE(52834)); invoke(t81024, NM(907), SITE(52835), nullptr, uint32_t(0)); }); Value now3_38733 = t81023; 
double unit2_38734 = Jpow(10.0, (-num(dec_38732)));
Value o_38735 = element(get(self, NM(191), SITE(52836)), k_38729);
if (((!truthy(o_38735) || ((num(now3_38733) - num(get(o_38735, NM(93), SITE(52837)))) > 400.0)) || less(now3_38733, get(o_38735, NM(93), SITE(52838)), 0))) {
(void)(o_38735 = ({ Value t81028 = get(self, NM(191), SITE(52840)); ({ const Value t81027 = made(SHAPE(992), {v_38730, Value(0.0), Value(0.0), v_38730, now3_38733, Value(num(({ const Value t81025 = v_38730; ({ const Value t81026[] = {dec_38732}; invoke(t81025, NM(145), SITE(52839), t81026, uint32_t(1)); }); }))), Value(0.0)}); put(t81028, k_38729, t81027); t81027; }); }));
}
double dt_38736 = ((num(now3_38733) - num(get(o_38735, NM(93), SITE(52841)))) / 1000.0);
if ((dt_38736 > 0.0)) {
{
double step3_38738 = (num(v_38730) - num(get(o_38735, NM(1593), SITE(52842))));
(void)({ const Value t81029 = o_38735; const Value t81031 = get(t81029, NM(755), SITE(52843)); const Value t81032 = add(t81031, Value(({ double t81033 = ((step3_38738 / dt_38736) - num(get(o_38735, NM(755), SITE(52844)))); (t81033 * f5606(Value(2.2), dt_38736)); }))); set(t81029, NM(755), t81032, SITE(52845)); t81032; });
(void)({ const Value t81034 = o_38735; const Value t81036 = get(t81034, NM(86), SITE(52846)); const Value t81037 = add(t81036, Value(({ double t81040 = ({ double t81039 = ({ double t81038 = std::fabs((step3_38738 - (num(get(o_38735, NM(755), SITE(52847))) * dt_38736))); Jmin(t81038, (num(span6_38731) * 0.1)); }); (t81039 - num(get(o_38735, NM(86), SITE(52848)))); }); (t81040 * f5606(Value(0.6), dt_38736)); }))); set(t81034, NM(86), t81037, SITE(52849)); t81037; });
double real3_38739 = Jmax(0.0, ({ double t81041 = std::fabs(num(get(o_38735, NM(755), SITE(52850)))); (t81041 - ((num(get(o_38735, NM(86), SITE(52851))) * 0.25) / dt_38736)); }));
double go4_38740 = ((Jsign(num(get(o_38735, NM(755), SITE(52852)))) * real3_38739) * dt_38736); double left_38741 = (num(v_38730) - num(get(o_38735, NM(0), SITE(52853))));
if (((go4_38740 * left_38741) > 0.0)) {
(void)({ const Value t81042 = o_38735; const Value t81044 = get(t81042, NM(0), SITE(52854)); const Value t81045 = add(t81044, Value(((std::fabs(go4_38740) < std::fabs(left_38741)) ? go4_38740 : left_38741))); set(t81042, NM(0), t81045, SITE(52855)); t81045; });
}
(void)({ const Value t81046 = o_38735; const Value t81048 = get(t81046, NM(0), SITE(52856)); const Value t81049 = add(t81048, Value(({ double t81051 = (num(v_38730) - num(get(o_38735, NM(0), SITE(52857)))); (t81051 * f5606(({ Value t81050 = get(self, NM(2405), SITE(52858)); add(t81050, Value(((num(get(self, NM(2406), SITE(52859))) * real3_38739) / num(span6_38731)))); }), dt_38736)); }))); set(t81046, NM(0), t81049, SITE(52860)); t81049; });
(void)({ const Value t81052 = v_38730; set(o_38735, NM(1593), t81052, SITE(52861)); t81052; });
(void)({ const Value t81053 = now3_38733; set(o_38735, NM(93), t81053, SITE(52862)); t81053; });
}
}
if ((less(now3_38733, get(o_38735, NM(469), SITE(52863)), 3) && ({ double t81055 = std::fabs(({ Value t81054 = get(o_38735, NM(0), SITE(52864)); (num(t81054) - num(get(o_38735, NM(295), SITE(52865)))); })); (t81055 > Jmax((unit2_38734 * 0.7), (num(get(o_38735, NM(86), SITE(52866))) * 0.8))); }))) {
{
(void)({ Value t81059 = o_38735; ({ const double t81058 = num(({ const Value t81056 = get(o_38735, NM(0), SITE(52867)); ({ const Value t81057[] = {dec_38732}; invoke(t81056, NM(145), SITE(52868), t81057, uint32_t(1)); }); })); set(t81059, NM(295), Value(t81058), SITE(52869)); t81058; }); });
(void)({ Value t81061 = o_38735; ({ const Value t81060 = add(now3_38733, get(self, NM(268), SITE(52870))); set(t81061, NM(469), t81060, SITE(52871)); t81060; }); });
}
}
return get(o_38735, NM(295), SITE(52872));
}
// function 1690
Value w5636(const Call& c) { (void)c;     Value c2_38847 = c[0]; 
return listed({element(c2_38847, 0.0), c2_38847});
}
// pos 1742
double f5649(Value q2_38905, Value low9_38893, Value top2_38890, Value cw_38862) { Globals& G = *now_; 
return (num(({ const Value t81360[] = {Value(({ double t81361 = (num(q2_38905) - num(low9_38893)); (t81361 / (num(top2_38890) - num(low9_38893))); }))}; call(G.clamp2_117, undefined, t81360, uint32_t(1)); })) * num(cw_38862));
}
// live 2878
Value w5758(const Call& c) { (void)c; Value self = c.self;  const Value water5_39115 = c.fn->held_()[0]; const Value fuel2_39116 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2]; const Value clamp50_39112 = c.fn->held_()[3]; const Value SANS3_39123 = c.fn->held_()[4]; const Value SOFT7_39127 = c.fn->held_()[5]; const Value U2_39121 = c.fn->held_()[6];  Value p_39564 = c[0]; Value S37_39565 = c[1]; Value D9_39566 = c[2]; Value v_39567 = c[3]; 
Value t_39568 = get(v_39567, NM(93), SITE(54194)); Value N8_39569 = TX(5090); Value hub2_39570 = TX(5091);
(void)({ const Value t82994 = listed({({ const Value t82992[] = {t_39568}; call(water5_39115, undefined, t82992, uint32_t(1)); }), ({ const Value t82993[] = {t_39568, D9_39566}; call(fuel2_39116, undefined, t82993, uint32_t(2)); })}); ({ const Value t82995[] = {Value(function(w5759, "", 2, {p_39564, clk2_39110, clamp50_39112, N8_39569, hub2_39570, self}, 2))}; invoke(t82994, NM(12), SITE(54195), t82995, uint32_t(1)); }); });
(void)({ const Value t83001 = listed({listed({TX(5092), ({ const Value t82996 = get(v_39567, NM(171), SITE(54196)); !truthy(t82996) ? t82996 : Value(!truthy(get(t_39568, NM(2178), SITE(54197)))); })}), listed({TX(5092), ({ const Value t82999 = ({ const Value t82997 = get(v_39567, NM(171), SITE(54198)); !truthy(t82997) ? t82997 : get(t_39568, NM(2178), SITE(54199)); }); !truthy(t82999) ? t82999 : Value(less(({ const Value t82998 = get(t_39568, NM(2419), SITE(54200)); truthy(t82998) ? t82998 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t83000 = get(v_39567, NM(171), SITE(54201)); !truthy(t83000) ? t83000 : Value(!!truthy(get(t_39568, NM(2445), SITE(54202)))); })}), listed({TX(5092), Value(!!truthy(get(t_39568, NM(522), SITE(54203))))})}); ({ const Value t83002[] = {Value(function(w5760, "", 2, {p_39564}, 2))}; invoke(t83001, NM(12), SITE(54204), t83002, uint32_t(1)); }); });
(void)f5693(p_39564, get(v_39567, NM(867), SITE(54205)), Value(28.0), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t83003 = p_39564; ({ const Value t83004[] = {get(v_39567, NM(57), SITE(54206)), Value((-98.0)), Value(28.0), Value(12.0), ({ const Value t83005 = v_39567; ({ const Value t83006[] = {TX(5080), TX(5093)}; invoke(t83005, NM(196), SITE(54207), t83006, uint32_t(2)); }); }), ({ Obj* t83007 = object(2); copyInto(t83007, SANS3_39123); t83007->put(NM(2400), Value(14.0)); Value{t83007}; })}; invoke(t83003, NM(2430), SITE(54208), t83004, uint32_t(6)); }); });
for (Walk t83008(listed({listed({Value((-98.0)), Value(6.0), Value(51.0), ({ const Value t83010 = p_39564; ({ const Value t83011[] = {S37_39565, get(v_39567, NM(28), SITE(54209))}; invoke(t83010, NM(1353), SITE(54210), t83011, uint32_t(2)); }); })}), listed({Value(28.0), Value(2.0), Value(51.0), ({ const Value t83012[] = {Value(((-126.0) + (252.0 * num(f5698(v_39567, f5694(D9_39566), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t83012, uint32_t(1)); })})})); t83008.next();) { const Value t83009 = listOf(t83008.now()); Value X_39578 = element(t83009, 0.0); Value y_39579 = element(t83009, 1.0); Value L2_39580 = element(t83009, 2.0); Value w_39581 = element(t83009, 3.0);
{
(void)({ const Value t83013 = p_39564; ({ const Value t83014[] = {X_39578, y_39579, w_39581, TX(4797), L2_39580, Value(4.0), N8_39569, Value(6.0)}; invoke(t83013, NM(522), SITE(54211), t83014, uint32_t(8)); }); });
(void)({ const Value t83015 = p_39564; ({ const Value t83016[] = {X_39578, y_39579, Value(11.0), hub2_39570}; invoke(t83015, NM(207), SITE(54212), t83016, uint32_t(4)); }); });
(void)({ const Value t83017 = p_39564; ({ const Value t83018[] = {X_39578, y_39579, Value(11.0), Value(0.9), TX(4243)}; invoke(t83017, NM(306), SITE(54213), t83018, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3029
Value w5772(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value p_39645 = c.fn->held_()[1]; const Value W6_39648 = c.fn->held_()[2]; const Value l_39654 = c.fn->held_()[3]; const Value q2_39656 = c.fn->held_()[4]; const Value m3_39655 = c.fn->held_()[5]; const Value G14_39649 = c.fn->held_()[6];  const Value t83230 = listOf(c[0]); Value n3_39660 = element(t83230, 0.0); Value lo_39661 = element(t83230, 1.0); Value hi_39662 = element(t83230, 2.0); Value s2_39663 = element(t83230, 3.0); Value len_39664 = element(t83230, 4.0); Value i_39665 = c[1]; 
{ double k_39667 = 0.0;
for (; (k_39667 <= 4.0); (k_39667 = (k_39667 + 1.0))) {
{
Value w2_39668 = ({ const Value t83232[] = {add(s2_39663, Value(((num(len_39664) * k_39667) / 4.0)))}; call(clk2_39110, undefined, t83232, uint32_t(1)); }); double c2_39669 = std::cos(num(w2_39668)); double t_39670 = std::sin(num(w2_39668)); bool hot3_39671 = (equal(i_39665, Value(0.0)) ? (k_39667 == 4.0) : (k_39667 == 0.0));
(void)({ const Value t83233 = p_39645; ({ const Value t83234[] = {(hot3_39671 ? TX(5127) : W6_39648), Value((truthy(Jmod(k_39667, 2.0)) ? 1.1 : 2.2)), add(l_39654, Value((c2_39669 * (num(q2_39656) - 2.0)))), add(m3_39655, Value((t_39670 * (num(q2_39656) - 2.0)))), add(l_39654, Value((c2_39669 * (num(q2_39656) - (truthy(Jmod(k_39667, 2.0)) ? 7.0 : 10.0))))), add(m3_39655, Value((t_39670 * (num(q2_39656) - (truthy(Jmod(k_39667, 2.0)) ? 7.0 : 10.0)))))}; invoke(t83233, NM(195), SITE(54342), t83234, uint32_t(6)); }); });
}
} }
Value w_39666 = ({ const Value t83235[] = {add(s2_39663, Value((num(len_39664) / 2.0)))}; call(clk2_39110, undefined, t83235, uint32_t(1)); });
(void)({ const Value t83236 = p_39645; ({ const Value t83237[] = {n3_39660, add(l_39654, Value(((std::cos(num(w_39666)) * num(q2_39656)) * 0.56))), add(m3_39655, Value(((std::sin(num(w_39666)) * num(q2_39656)) * 0.56))), Value(5.8), G14_39649, made(SHAPE(1024), {Value(24.0)})}; invoke(t83236, NM(565), SITE(54343), t83237, uint32_t(6)); }); });
return undefined;
}
// max 3439
Value w5806(const Call& c) { (void)c;      
return Value(9000.0);
}
// pos 5389
Value w5953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_40868 = c[0]; Value r_40869 = c[1]; 
return listed({({ const Value t85938 = self; ({ const Value t85939[] = {({ const Value t85940[] = {Value((num(r_40869) / num(get(S37_40868, NM(252), SITE(55973)))))}; call(G.clamp3_167, undefined, t85940, uint32_t(1)); })}; invoke(t85938, NM(76), SITE(55974), t85939, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// back 5830
Value w5981(const Call& c) { (void)c;     Value p_41043 = c[0]; Value S37_41044 = c[1]; 
(void)({ const Value t86633 = p_41043; ({ const Value t86634[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(5626), TX(5627)}; invoke(t86633, NM(583), SITE(56401), t86634, uint32_t(7)); }); });
(void)({ const Value t86635 = p_41043; ({ const Value t86636[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(5628), Value(1.2)}; invoke(t86635, NM(204), SITE(56402), t86636, uint32_t(8)); }); });
for (Walk t86637(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t86637.next();) { const Value t86638 = listOf(t86637.now()); Value a2_41046 = element(t86638, 0.0); Value b_41047 = element(t86638, 1.0);
(void)({ const Value t86639 = p_41043; ({ const Value t86640[] = {a2_41046, b_41047, Value(4.4), add(a2_41046, b_41047)}; invoke(t86639, NM(2446), SITE(56403), t86640, uint32_t(4)); }); });
}
(void)({ const Value t86641 = p_41043; ({ const Value t86642[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t86643 = p_41043; ({ const Value t86644[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t86643, NM(1016), SITE(56404), t86644, uint32_t(3)); }); })}; invoke(t86641, NM(207), SITE(56405), t86642, uint32_t(4)); }); });
(void)({ const Value t86645 = p_41043; ({ const Value t86646[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(4804)}; invoke(t86645, NM(207), SITE(56406), t86646, uint32_t(4)); }); });
(void)({ const Value t86647 = p_41043; ({ const Value t86648[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(5629), TX(5630)}; invoke(t86647, NM(650), SITE(56407), t86648, uint32_t(5)); }); });
Value S210_41045 = get(S37_41044, NM(1067), SITE(56408));
(void)({ const Value t86649 = p_41043; ({ const Value t86650[] = {S37_41044, Value((num(S210_41045) * 0.47)), Value((num(S210_41045) * 0.72)), Value(77.5), Value(7.0), TX(5631)}; invoke(t86649, NM(869), SITE(56409), t86650, uint32_t(6)); }); });
(void)({ const Value t86651 = p_41043; ({ const Value t86652[] = {S37_41044, Value((num(S210_41045) * 0.72)), Value((num(S210_41045) * 0.93)), Value(77.5), Value(7.0), TX(5632)}; invoke(t86651, NM(869), SITE(56410), t86652, uint32_t(6)); }); });
(void)({ const Value t86653 = p_41043; ({ const Value t86654[] = {S37_41044, Value((num(S210_41045) * 0.93)), get(S37_41044, NM(252), SITE(56411)), Value(77.5), Value(7.0), TX(5633)}; invoke(t86653, NM(869), SITE(56412), t86654, uint32_t(6)); }); });
(void)({ const Value t86655 = p_41043; ({ const Value t86656[] = {S37_41044, Value(73.0), made(SHAPE(1074), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(5273), Value(0.0), TX(5634)})})}; invoke(t86655, NM(2431), SITE(56413), t86656, uint32_t(3)); }); });
(void)({ const Value t86657 = p_41043; ({ const Value t86658[] = {S37_41044, Value(49.0), Value(14.0), TX(5273), made(SHAPE(1034), {made(SHAPE(995), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t86657, NM(2432), SITE(56414), t86658, uint32_t(5)); }); });
(void)({ const Value t86659 = p_41043; ({ const Value t86660[] = {add(TX(5041), get(S37_41044, NM(2433), SITE(56415))), Value((-36.0)), Value(23.0), Value(8.5), TX(5635), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t86659, NM(565), SITE(56416), t86660, uint32_t(6)); }); });
(void)({ const Value t86661 = p_41043; ({ const Value t86662[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(4812), TX(5588)}; invoke(t86661, NM(204), SITE(56417), t86662, uint32_t(7)); }); });
(void)({ const Value t86663 = p_41043; ({ const Value t86664[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(4812), TX(5588)}; invoke(t86663, NM(204), SITE(56418), t86664, uint32_t(7)); }); });
for (Walk t86665(listed({listed({Value((-60.0)), TX(3546)}), listed({Value(0.0), TX(4755)}), listed({Value(60.0), TX(4751)})})); t86665.next();) { const Value t86666 = listOf(t86665.now()); Value y_41048 = element(t86666, 0.0); Value n3_41049 = element(t86666, 1.0);
{
(void)({ const Value t86667 = p_41043; ({ const Value t86668[] = {Value(94.0), y_41048, Value(28.5), ({ const Value t86669 = p_41043; ({ const Value t86670[] = {Value(94.0), y_41048, Value(28.5)}; invoke(t86669, NM(1016), SITE(56419), t86670, uint32_t(3)); }); })}; invoke(t86667, NM(207), SITE(56420), t86668, uint32_t(4)); }); });
(void)({ const Value t86671 = p_41043; ({ const Value t86672[] = {Value(94.0), y_41048, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1080), {Value(4.0), n3_41049, TX(4804), (equal(y_41048, Value(0.0)) ? TX(5633) : null), Value(8.0)})}; invoke(t86671, NM(1140), SITE(56421), t86672, uint32_t(6)); }); });
}
}
return undefined;
}
// T 6678
Value w6066(const Call& c) { Globals& G = *now_; (void)c;     Value f3_41431 = c[0]; 
double q2_41432 = Jmin(1.0, num(f3_41431));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_165 * Jpow(((q2_41432 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_41432 - 0.8)))));
}
// P 6919
Value w6093(const Call& c) { Globals& G = *now_; (void)c;     Value S37_41541 = c[0]; Value r_41542 = c[1]; Value now3_41543 = c[2]; 
double a2_41544 = (({ double t88192 = (num(r_41542) - num(now3_41543)); (t88192 / num(get(S37_41541, NM(2452), SITE(57420)))); }) * 1.05);
return listed({Value(a2_41544), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t88193[] = {Value(a2_41544), Value((-1.5)), Value(1.5)}; call(G.clamp3_167, undefined, t88193, uint32_t(3)); }))))))});
}
// at11 7132
Value f6112(Value r_41661, Value D9_41652, Value S37_41653, Value rpm_41656, Value p_41651) { 
if (truthy(get(D9_41652, NM(1680), SITE(57746)))) {
return ({ const Value t88564 = D9_41652; ({ const Value t88565[] = {S37_41653, r_41661, rpm_41656}; invoke(t88564, NM(1680), SITE(57747), t88565, uint32_t(3)); }); });
}
Value a2_41662 = ({ const Value t88566 = p_41651; ({ const Value t88567[] = {S37_41653, r_41661}; invoke(t88566, NM(1353), SITE(57748), t88567, uint32_t(2)); }); }); double c2_41663 = std::cos(num(a2_41662)); double s2_41664 = std::sin(num(a2_41662)); Value R3_41665 = ({ const Value t88568 = get(D9_41652, NM(723), SITE(57749)); truthy(t88568) ? t88568 : add(get(S37_41653, NM(97), SITE(57750)), Value(3.0)); });
return listed({({ Value t88569 = get(S37_41653, NM(0), SITE(57751)); add(t88569, Value((c2_41663 * num(R3_41665)))); }), ({ Value t88570 = get(S37_41653, NM(33), SITE(57752)); add(t88570, Value((s2_41664 * num(R3_41665)))); }), Value(c2_41663), Value(s2_41664)});
}
// n 7558
Value w6128(const Call& c) { (void)c;     Value r_41753 = c[0]; 
return Value((7.0 + double(i32((num(({ const Value t88737[] = {Value(4.0)}; call(r_41753, undefined, t88737, uint32_t(1)); })) * 5.0)) | i32(0.0))));
}
// constructor 8960
Value w6197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_41983 = c[0]; 
(void)({ const Value t89026 = w_41983; set(self, NM(32), t89026, SITE(58104)); t89026; });
(void)({ const Value t89027 = construct(global(NM(369), SITE(58105)), nullptr, uint32_t(0)); set(self, NM(1573), t89027, SITE(58106)); t89027; });
(void)({ const Value t89030 = ({ const Value t89029 = ({ Value t89028 = G.WATERS_314; element(t89028, get(get(w_41983, NM(62), SITE(58107)), NM(1), SITE(58108))); }); truthy(t89029) ? t89029 : Value(object()); }); set(self, NM(926), t89030, SITE(58109)); t89030; });
return self;
}
// longRoof 9423
Value w6232(const Call& c) { Globals& G = *now_; (void)c;     Value K_42140 = c[0]; Value P14_42141 = c[1]; Value a2_42142 = c[2]; Value w_42143 = c[3]; Value eave_42144 = c[4]; Value top2_42145 = c[5]; Value hip_42146 = c[6]; Value col_42147 = c[7]; Value lines2_42148 = c[8]; 
(void)({ const Value t89320 = P14_42141; ({ const Value t89321[] = {listed({listed({Value((num(a2_42142) - 0.6)), eave_42144}), listed({add(a2_42142, hip_42146), top2_42145}), listed({Value((num(add(a2_42142, w_42143)) - num(hip_42146))), top2_42145}), listed({add(add(a2_42142, w_42143), Value(0.6)), eave_42144})}), col_42147}; invoke(t89320, NM(203), SITE(58373), t89321, uint32_t(2)); }); });
if (truthy(lines2_42148)) {
{
Value l_42149 = Value(array());
{ double e_42150 = 1.0;
for (; less(Value(e_42150), lines2_42148, 0); (e_42150 = (e_42150 + 1.0))) {
{
double u_42151 = (e_42150 / num(lines2_42148));
(void)({ const Value t89323 = l_42149; ({ const Value t89324[] = {listed({listed({Value(({ double t89325 = (num(a2_42142) - 0.6); (t89325 + (num(add(hip_42146, Value(0.6))) * u_42151)); })), ({ const Value t89326[] = {eave_42144, top2_42145, Value(u_42151)}; call(G.mix_26, undefined, t89326, uint32_t(3)); })}), listed({Value(({ Value t89327 = add(add(a2_42142, w_42143), Value(0.6)); (num(t89327) - (num(add(hip_42146, Value(0.6))) * u_42151)); })), ({ const Value t89328[] = {eave_42144, top2_42145, Value(u_42151)}; call(G.mix_26, undefined, t89328, uint32_t(3)); })})})}; invoke(t89323, NM(5), SITE(58374), t89324, uint32_t(1)); }); });
}
} }
(void)({ const Value t89329 = P14_42141; ({ const Value t89330[] = {l_42149, ({ const Value t89331 = K_42140; ({ const Value t89332[] = {({ const Value t89333 = K_42140; ({ const Value t89334[] = {get(get(K_42140, NM(190), SITE(58375)), NM(62), SITE(58376)), G.BLACK4_331, Value(0.4)}; invoke(t89333, NM(189), SITE(58377), t89334, uint32_t(3)); }); }), Value(0.3)}; invoke(t89331, NM(188), SITE(58378), t89332, uint32_t(2)); }); }), Value(0.6)}; invoke(t89329, NM(205), SITE(58379), t89330, uint32_t(3)); }); });
}
}
return undefined;
}
// river 9664
Value w6245(const Call& c) { (void)c;     Value K_42318 = c[0]; 
return ({ const Value t89923 = get(({ Value t89921 = get(K_42318, NM(344), SITE(58759)); element(t89921, get(K_42318, NM(345), SITE(58760))); }), NM(394), SITE(58761)); truthy(t89923) ? t89923 : get(({ Value t89922 = get(K_42318, NM(344), SITE(58762)); element(t89922, get(K_42318, NM(347), SITE(58763))); }), NM(394), SITE(58764)); });
}
// function 10392
Value w6319(const Call& c) { (void)c;   const Value k_42703 = c.fn->held_()[0];  Value v_42705 = c[0]; 
return Value((num(v_42705) * num(k_42703)));
}
// domview 10590
Value w6343(const Call& c) { (void)c;     Value K_42796 = c[0]; Value i_42797 = c[1]; Value T4_42798 = c[2]; 
Value P14_42799 = f89(K_42796, T4_42798, made(SHAPE(837), {Value((-72.0))}));
(void)({ const Value t91030 = P14_42799; ({ const Value t91031[] = {Value((-30.0)), Value((-3.0)), Value(210.0), Value(9.0), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t91030, NM(204), SITE(59445), t91031, uint32_t(5)); }); });
(void)({ Value t91035 = ({ Obj* t91032 = object(3); copyInto(t91032, T4_42798); t91032->put(NM(76), Value(({ Value t91033 = get(T4_42798, NM(76), SITE(59446)); (num(t91033) - (72.0 * num(get(T4_42798, NM(191), SITE(59447))))); }))); t91032->put(NM(33), Value(({ Value t91034 = get(T4_42798, NM(33), SITE(59448)); (num(t91034) - (6.0 * num(get(T4_42798, NM(191), SITE(59449))))); }))); Value{t91032}; }); f183(K_42796, t91035, get(i_42797, NM(72), SITE(59450))); });
return undefined;
}
// alphorn 12207
Value w6446(const Call& c) { (void)c;     Value K_43552 = c[0]; Value q2_43553 = c[1]; Value T4_43554 = c[2]; 
const Value t93148 = K_43552; needObject(t93148); Value c2_43555 = get(t93148, NM(99), SITE(60948)); const Value t93149 = T4_43554; needObject(t93149); Value m3_43556 = get(t93149, NM(191), SITE(60949));
{ double j_43557 = 0.0;
for (; (j_43557 < 3.0); (j_43557 = (j_43557 + 1.0))) {
{
double X_43558 = (num(({ Value t93151 = get(q2_43553, NM(81), SITE(60950)); add(t93151, Value((j_43557 * 4.6))); })) - 4.0); const Value t93154 = listOf(({ const Value t93152 = T4_43554; ({ const Value t93153[] = {Value(X_43558)}; invoke(t93152, NM(6), SITE(60951), t93153, uint32_t(1)); }); })); Value x_43559 = element(t93154, 0.0); Value y_43560 = element(t93154, 1.0);
(void)({ const Value t93155 = K_43552; ({ const Value t93156[] = {Value(X_43558), get(q2_43553, NM(74), SITE(60952)), made(SHAPE(1131), {TX(6037), TX(952), Value(2.0), TX(952), TX(606), Value(1.0)})}; invoke(t93155, NM(96), SITE(60953), t93156, uint32_t(3)); }); });
(void)({ const Value t93159 = ({ const Value t93157 = T4_43554; ({ const Value t93158[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t93157, NM(134), SITE(60954), t93158, uint32_t(1)); }); }); set(c2_43555, NM(131), t93159, SITE(60955)); t93159; });
(void)({ const Value t93160 = TX(70); set(c2_43555, NM(130), t93160, SITE(60956)); t93160; });
(void)({ const double t93161 = Jmax(1.2, (0.09 * num(m3_43556))); set(c2_43555, NM(135), Value(t93161), SITE(60957)); t93161; });
(void)({ const Value t93162 = c2_43555; invoke(t93162, NM(132), SITE(60958), nullptr, uint32_t(0)); });
(void)({ const Value t93163 = c2_43555; ({ const Value t93164[] = {add(x_43559, Value((0.2 * num(m3_43556)))), Value((num(y_43560) - (1.48 * num(m3_43556))))}; invoke(t93163, NM(139), SITE(60959), t93164, uint32_t(2)); }); });
(void)({ const Value t93165 = c2_43555; ({ const Value t93166[] = {add(x_43559, Value((2.9 * num(m3_43556)))), Value((num(y_43560) - (0.2 * num(m3_43556))))}; invoke(t93165, NM(138), SITE(60960), t93166, uint32_t(2)); }); });
(void)({ const Value t93167 = c2_43555; invoke(t93167, NM(136), SITE(60961), nullptr, uint32_t(0)); });
(void)({ const double t93168 = Jmax(1.8, (0.2 * num(m3_43556))); set(c2_43555, NM(135), Value(t93168), SITE(60962)); t93168; });
(void)({ const Value t93169 = c2_43555; invoke(t93169, NM(132), SITE(60963), nullptr, uint32_t(0)); });
(void)({ const Value t93170 = c2_43555; ({ const Value t93171[] = {add(x_43559, Value((2.5 * num(m3_43556)))), Value((num(y_43560) - (0.32 * num(m3_43556))))}; invoke(t93170, NM(139), SITE(60964), t93171, uint32_t(2)); }); });
(void)({ const Value t93172 = c2_43555; ({ const Value t93173[] = {add(x_43559, Value((3.1 * num(m3_43556)))), y_43560, add(x_43559, Value((3.4 * num(m3_43556)))), Value((num(y_43560) - (0.42 * num(m3_43556))))}; invoke(t93172, NM(322), SITE(60965), t93173, uint32_t(4)); }); });
(void)({ const Value t93174 = c2_43555; invoke(t93174, NM(136), SITE(60966), nullptr, uint32_t(0)); });
(void)({ const Value t93175 = TX(647); set(c2_43555, NM(130), t93175, SITE(60967)); t93175; });
}
} }
(void)({ double t93177 = ({ Value t93176 = get(T4_43554, NM(0), SITE(60968)); (num(t93176) - (7.0 * num(m3_43556))); }); Value t93178 = get(T4_43554, NM(33), SITE(60969)); f193(K_43552, Value(t93177), t93178, m3_43556, 5.0, get(q2_43553, NM(78), SITE(60970))); });
return undefined;
}
// tablefort 13563
Value w6526(const Call& c) { Globals& G = *now_; (void)c;     Value K_44260 = c[0]; Value i_44261 = c[1]; Value T4_44262 = c[2]; 
Value g_44263 = ({ const Value t95378 = K_44260; ({ const Value t95379[] = {Value(0.34), get(T4_44262, NM(191), SITE(62433))}; invoke(t95378, NM(349), SITE(62434), t95379, uint32_t(2)); }); }); Value P14_44264 = f89(K_44260, T4_44262, made(SHAPE(1143), {g_44263}));
(void)({ const Value t95380 = P14_44264; ({ const Value t95381[] = {listed({listed({Value((-250.0)), Value((-20.0))}), listed({Value((-190.0)), Value(60.0)}), listed({Value((-168.0)), Value(72.0)}), listed({Value((-160.0)), Value(168.0)}), listed({Value(150.0), Value(172.0)}), listed({Value(160.0), Value(76.0)}), listed({Value(190.0), Value(60.0)}), listed({Value(260.0), Value((-20.0))})}), ({ const Value t95382 = K_44260; ({ const Value t95383[] = {({ const Value t95384 = K_44260; ({ const Value t95385[] = {get(i_44261, NM(74), SITE(62435)), ({ const Value t95386 = K_44260; ({ const Value t95387[] = {({ const Value t95388 = get(K_44260, NM(190), SITE(62436)); ({ const Value t95389[] = {listed({Value(84.0), Value(102.0), Value(66.0)})}; invoke(t95388, NM(229), SITE(62437), t95389, uint32_t(1)); }); })}; invoke(t95386, NM(245), SITE(62438), t95387, uint32_t(1)); }); })}; invoke(t95384, NM(248), SITE(62439), t95385, uint32_t(2)); }); })}; invoke(t95382, NM(188), SITE(62440), t95383, uint32_t(1)); }); })}; invoke(t95380, NM(203), SITE(62441), t95381, uint32_t(2)); }); });
(void)({ const Value t95390 = P14_44264; ({ const Value t95391[] = {listed({listed({Value((-170.0)), Value(74.0)}), listed({Value((-161.0)), Value(168.0)}), listed({Value(151.0), Value(172.0)}), listed({Value(161.0), Value(78.0)}), listed({Value(120.0), Value(88.0)}), listed({Value(40.0), Value(80.0)}), listed({Value((-60.0)), Value(90.0)})}), listed({Value(176.0), Value(156.0), Value(128.0)})}; invoke(t95390, NM(203), SITE(62442), t95391, uint32_t(2)); }); });
Value l_44265 = Value(array());
{ double e_44266 = 0.0;
for (; (e_44266 < 17.0); (e_44266 = (e_44266 + 1.0))) {
{
double a2_44267 = ({ double t95395 = ((-158.0) + (e_44266 * 19.0)); (t95395 + (8.0 * num(({ const Value t95393 = T4_44262; ({ const Value t95394[] = {Value(1.0), Value(e_44266)}; invoke(t95393, NM(97), SITE(62443), t95394, uint32_t(2)); }); })))); });
(void)({ const Value t95396 = l_44265; ({ const Value t95397[] = {listed({listed({Value(a2_44267), Value(166.0)}), listed({Value((a2_44267 + 2.0)), Value((104.0 + (20.0 * num(({ const Value t95398 = T4_44262; ({ const Value t95399[] = {Value(2.0), Value(e_44266)}; invoke(t95398, NM(97), SITE(62444), t95399, uint32_t(2)); }); })))))})})}; invoke(t95396, NM(5), SITE(62445), t95397, uint32_t(1)); }); });
}
} }
(void)({ const Value t95400 = P14_44264; ({ const Value t95401[] = {l_44265, ({ const Value t95402 = K_44260; ({ const Value t95403[] = {G.BLACK2_263, Value(0.28)}; invoke(t95402, NM(188), SITE(62446), t95403, uint32_t(2)); }); }), Value(0.8)}; invoke(t95400, NM(205), SITE(62447), t95401, uint32_t(3)); }); });
(void)({ const Value t95404 = P14_44264; ({ const Value t95405[] = {Value((-159.0)), Value(166.0), Value(309.0), Value(12.0), listed({Value(190.0), Value(166.0), Value(132.0)})}; invoke(t95404, NM(204), SITE(62448), t95405, uint32_t(5)); }); });
for (Walk t95406(listed({listed({Value((-120.0)), Value(40.0), Value(18.0)}), listed({Value((-60.0)), Value(26.0), Value(15.0)}), listed({Value(20.0), Value(52.0), Value(20.0)}), listed({Value(96.0), Value(30.0), Value(16.0)})})); t95406.next();) { const Value t95407 = listOf(t95406.now()); Value a2_44268 = element(t95407, 0.0); Value w_44269 = element(t95407, 1.0); Value h4_44270 = element(t95407, 2.0);
{
(void)({ const Value t95408 = P14_44264; ({ const Value t95409[] = {a2_44268, Value(176.0), w_44269, h4_44270, listed({Value(214.0), Value(200.0), Value(170.0)})}; invoke(t95408, NM(204), SITE(62449), t95409, uint32_t(5)); }); });
(void)({ const Value t95410 = P14_44264; ({ const Value t95411[] = {listed({listed({Value((num(a2_44268) - 1.0)), add(Value(176.0), h4_44270)}), listed({add(a2_44268, Value(4.0)), add(Value(184.0), h4_44270)}), listed({Value((num(add(a2_44268, w_44269)) - 4.0)), add(Value(184.0), h4_44270)}), listed({add(add(a2_44268, w_44269), Value(1.0)), add(Value(176.0), h4_44270)})}), ({ const Value t95412 = P14_44264; ({ const Value t95413[] = {G.TILE_266}; invoke(t95412, NM(209), SITE(62450), t95413, uint32_t(1)); }); })}; invoke(t95410, NM(203), SITE(62451), t95411, uint32_t(2)); }); });
}
}
(void)({ const Value t95414 = P14_44264; ({ const Value t95415[] = {Value(0.0), Value(178.0), Value(8.0), Value(34.0), listed({Value(206.0), Value(188.0), Value(156.0)})}; invoke(t95414, NM(204), SITE(62452), t95415, uint32_t(5)); }); });
(void)({ const Value t95416 = P14_44264; ({ const Value t95417[] = {listed({listed({Value((-1.0)), Value(212.0)}), listed({Value(4.0), Value(224.0)}), listed({Value(9.0), Value(212.0)})}), ({ const Value t95418 = P14_44264; ({ const Value t95419[] = {G.SLATE_265}; invoke(t95418, NM(209), SITE(62453), t95419, uint32_t(1)); }); })}; invoke(t95416, NM(203), SITE(62454), t95417, uint32_t(2)); }); });
(void)({ const Value t95420 = P14_44264; ({ const Value t95421[] = {listed({listed({Value((-160.0)), Value(100.0)}), listed({Value((-160.0)), Value(190.0)}), listed({Value(150.0), Value(190.0)}), listed({Value(150.0), Value(100.0)})}), Value(0.3), Value(0.1)}; invoke(t95420, NM(212), SITE(62455), t95421, uint32_t(3)); }); });
return undefined;
}
// spa 13697
Value w6534(const Call& c) { Globals& G = *now_; (void)c;     Value K_44341 = c[0]; Value i_44342 = c[1]; Value T4_44343 = c[2]; 
double n3_44344 = 4.0;
{
Value G14_44345 = f89(K_44341, T4_44343, undefined);
(void)({ const Value t95645 = G14_44345; ({ const Value t95646[] = {listed({listed({Value((-58.0)), Value((-7.0))}), listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)}), listed({Value(56.0), Value((-7.0))})}), ({ const Value t95647 = K_44341; ({ const Value t95648[] = {get(K_44341, NM(336), SITE(62590))}; invoke(t95647, NM(188), SITE(62591), t95648, uint32_t(1)); }); })}; invoke(t95645, NM(203), SITE(62592), t95646, uint32_t(2)); }); });
(void)({ const Value t95649 = G14_44345; ({ const Value t95650[] = {listed({listed({listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)})})}), listed({Value(206.0), Value(202.0), Value(190.0)}), Value(1.6)}; invoke(t95649, NM(205), SITE(62593), t95650, uint32_t(3)); }); });
}
{ double e_44346 = 0.0;
for (; (e_44346 < n3_44344); (e_44346 = (e_44346 + 1.0))) {
{
Value P14_44347 = f89(K_44341, T4_44343, made(SHAPE(1141), {Value(((e_44346 - (n3_44344 / 2.0)) * 19.0)), Value(1.0)})); Value s2_44348 = ({ Value t95652 = get(i_44342, NM(72), SITE(62594)); add(t95652, Value((e_44346 * 11.0))); }); double h4_44349 = (truthy(Jmod(e_44346, 2.0)) ? 9.6 : 12.6); double w_44350 = 15.4; double f3_44351 = (truthy(Jmod(e_44346, 2.0)) ? 3.0 : 4.0); Value wall4_44352 = ({ Value t95654 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(214.0), Value(224.0), Value(226.0)})}); element(t95654, double(i32((num(({ const Value t95653[] = {s2_44348, Value(1.0)}; call(G.hash_29, undefined, t95653, uint32_t(2)); })) * 3.0)) | i32(0.0))); }); Value ro_44353 = ({ Value t95656 = listed({listed({Value(142.0), Value(78.0), Value(60.0)}), listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t95656, double(i32((num(({ const Value t95655[] = {s2_44348, Value(2.0)}; call(G.hash_29, undefined, t95655, uint32_t(2)); })) * 2.0)) | i32(0.0))); });
(void)({ const Value t95657 = P14_44347; ({ const Value t95658[] = {Value(0.0), Value((-0.3)), Value(w_44350), Value(h4_44349), Value(4.0), wall4_44352, ro_44353, Value(3.0)}; invoke(t95657, NM(123), SITE(62595), t95658, uint32_t(8)); }); });
(void)({ const Value t95659 = P14_44347; ({ const Value t95660[] = {Value(1.2), Value(1.0), Value(6.0), Value(f3_44351), Value(2.4), Value(3.0), Value(1.2), Value(1.8), s2_44348}; invoke(t95659, NM(214), SITE(62596), t95660, uint32_t(9)); }); });
double a2_44354 = 4.2; Value l_44355 = Value(array());
(void)({ const Value t95661 = P14_44347; ({ const Value t95662[] = {Value(a2_44354), Value(0.0), Value(7.0), Value(h4_44349), listed({Value(238.0), Value(237.0), Value(231.0)})}; invoke(t95661, NM(204), SITE(62597), t95662, uint32_t(5)); }); });
{ double q2_44356 = 0.0;
for (; (q2_44356 < f3_44351); (q2_44356 = (q2_44356 + 1.0))) {
{
(void)({ const Value t95664 = P14_44347; ({ const Value t95665[] = {Value((a2_44354 + 0.6)), Value((0.9 + (q2_44356 * 3.0))), Value(3.0), Value(1.0), Value(2.1), Value(0.0), Value(1.6), Value(1.8), add(s2_44348, Value(q2_44356))}; invoke(t95664, NM(214), SITE(62598), t95665, uint32_t(9)); }); });
(void)({ const Value t95666 = l_44355; ({ const Value t95667[] = {listed({listed({Value(a2_44354), Value((0.6 + (q2_44356 * 3.0)))}), listed({Value((a2_44354 + 7.0)), Value((0.6 + (q2_44356 * 3.0)))})}), listed({listed({Value(a2_44354), Value((2.9 + (q2_44356 * 3.0)))}), listed({Value((a2_44354 + 1.1)), Value((2.4 + (q2_44356 * 3.0)))}), listed({Value((a2_44354 + 2.2)), Value((2.9 + (q2_44356 * 3.0)))}), listed({Value((a2_44354 + 3.4)), Value((2.4 + (q2_44356 * 3.0)))}), listed({Value((a2_44354 + 4.6)), Value((2.9 + (q2_44356 * 3.0)))}), listed({Value((a2_44354 + 5.8)), Value((2.4 + (q2_44356 * 3.0)))}), listed({Value((a2_44354 + 7.0)), Value((2.9 + (q2_44356 * 3.0)))})})}; invoke(t95666, NM(5), SITE(62599), t95667, uint32_t(2)); }); });
}
} }
if (less(get(T4_44343, NM(191), SITE(62600)), Value(1.4), 1)) {
(void)({ const Value t95668 = P14_44347; ({ const Value t95669[] = {l_44355, ({ const Value t95670 = K_44341; ({ const Value t95671[] = {({ const Value t95672 = K_44341; ({ const Value t95673[] = {({ const Value t95674 = get(K_44341, NM(190), SITE(62601)); ({ const Value t95675[] = {listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t95674, NM(229), SITE(62602), t95675, uint32_t(1)); }); }), get(get(K_44341, NM(190), SITE(62603)), NM(62), SITE(62604)), Value(0.3)}; invoke(t95672, NM(189), SITE(62605), t95673, uint32_t(3)); }); })}; invoke(t95670, NM(188), SITE(62606), t95671, uint32_t(1)); }); }), Value(0.8)}; invoke(t95668, NM(205), SITE(62607), t95669, uint32_t(3)); }); });
}
if (less(({ const Value t95676[] = {s2_44348, Value(3.0)}; call(G.hash_29, undefined, t95676, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t95677 = P14_44347; ({ const Value t95678[] = {Value((w_44350 - 3.8)), Value(0.0), Value(4.0), Value((h4_44349 + 2.0)), wall4_44352}; invoke(t95677, NM(215), SITE(62608), t95678, uint32_t(5)); }); });
(void)({ const Value t95679 = P14_44347; ({ const Value t95680[] = {listed({listed({Value((w_44350 - 4.4)), Value((h4_44349 + 2.0))}), listed({Value((w_44350 - 1.8)), Value((h4_44349 + 8.0))}), listed({Value((w_44350 + 0.8)), Value((h4_44349 + 2.0))})}), ({ const Value t95681 = P14_44347; ({ const Value t95682[] = {ro_44353}; invoke(t95681, NM(209), SITE(62609), t95682, uint32_t(1)); }); })}; invoke(t95679, NM(203), SITE(62610), t95680, uint32_t(2)); }); });
}
} else {
(void)({ const Value t95683 = P14_44347; ({ const Value t95684[] = {Value((a2_44354 - 0.4)), Value((h4_44349 - 0.2)), Value(7.8), Value(0.6), Value(4.0), listed({Value(238.0), Value(237.0), Value(231.0)}), ro_44353, Value(0.4)}; invoke(t95683, NM(213), SITE(62611), t95684, uint32_t(8)); }); });
}
if (less(get(T4_44343, NM(191), SITE(62612)), Value(1.8), 1)) {
(void)({ const Value t95685 = P14_44347; ({ const Value t95686[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.6)), Value(1.3)}), listed({Value((-0.6)), Value(1.3)}), listed({Value((-0.4)), Value(0.0)})}), listed({Value(84.0), Value(112.0), Value(66.0)})}; invoke(t95685, NM(203), SITE(62613), t95686, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// interchange 13764
Value w6537(const Call& c) { Globals& G = *now_; (void)c;     Value K_44371 = c[0]; Value i_44372 = c[1]; Value T4_44373 = c[2]; 
Value P14_44374 = f89(K_44371, T4_44373, undefined); double D9_44375 = 8.4; double W6_44376 = 230.0;
(void)({ const Value t95756 = P14_44374; ({ const Value t95757[] = {listed({listed({Value(((-W6_44376) - 130.0)), Value((-1.0))}), listed({Value((-W6_44376)), Value((D9_44375 - 1.6))}), listed({Value(W6_44376), Value((D9_44375 - 1.6))}), listed({Value((W6_44376 + 130.0)), Value((-1.0))})}), get(T4_44373, NM(1106), SITE(62655)), Value(false)}; invoke(t95756, NM(203), SITE(62656), t95757, uint32_t(3)); }); });
(void)({ const Value t95758 = P14_44374; ({ const Value t95759[] = {listed({listed({Value(((-W6_44376) - 130.0)), Value((-0.6))}), listed({Value((-W6_44376)), Value(D9_44375)}), listed({Value(W6_44376), Value(D9_44375)}), listed({Value((W6_44376 + 130.0)), Value((-0.6))}), listed({Value((W6_44376 + 130.0)), Value((-2.0))}), listed({Value(W6_44376), Value((D9_44375 - 1.7))}), listed({Value((-W6_44376)), Value((D9_44375 - 1.7))}), listed({Value(((-W6_44376) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t95758, NM(203), SITE(62657), t95759, uint32_t(2)); }); });
(void)({ const Value t95760 = P14_44374; ({ const Value t95761[] = {listed({listed({Value((-60.0)), Value((D9_44375 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D9_44375 - 1.6))})}), ({ const Value t95762 = K_44371; ({ const Value t95763[] = {({ const Value t95764 = K_44371; ({ const Value t95765[] = {({ const Value t95766 = K_44371; ({ const Value t95767[] = {get(i_44372, NM(74), SITE(62658))}; invoke(t95766, NM(248), SITE(62659), t95767, uint32_t(1)); }); }), get(get(K_44371, NM(190), SITE(62660)), NM(62), SITE(62661)), Value(0.45)}; invoke(t95764, NM(189), SITE(62662), t95765, uint32_t(3)); }); })}; invoke(t95762, NM(188), SITE(62663), t95763, uint32_t(1)); }); }), Value(false)}; invoke(t95760, NM(203), SITE(62664), t95761, uint32_t(3)); }); });
for (Walk t95768(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t95768.next();) { Value a2_44378 = t95768.now();
(void)({ const Value t95769 = P14_44374; ({ const Value t95770[] = {Value((num(a2_44378) - 1.0)), Value((-3.0)), Value(2.0), Value((D9_44375 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t95769, NM(204), SITE(62665), t95770, uint32_t(5)); }); });
}
(void)({ const Value t95771 = P14_44374; ({ const Value t95772[] = {listed({listed({listed({Value((-W6_44376)), Value((D9_44375 + 1.0))}), listed({Value(W6_44376), Value((D9_44375 + 1.0))})})}), get(P14_44374, NM(196), SITE(62666)), Value(0.8)}; invoke(t95771, NM(205), SITE(62667), t95772, uint32_t(3)); }); });

{ double e_44380 = 0.0;
for (; (e_44380 < 13.0); (e_44380 = (e_44380 + 1.0))) {
{
double d_44381 = (truthy(double(i32(e_44380) & i32(1.0))) ? 1.0 : (-1.0)); Value x_44382 = ({ const Value t95774[] = {K_44371, Value(1300.0), Value(({ double t95776 = ((Jmod(e_44380, 4.0) == 1.0) ? 23.0 : 31.0); (t95776 + (2.0 * num(({ const Value t95775[] = {get(i_44372, NM(72), SITE(62668)), Value(e_44380)}; call(G.hash_29, undefined, t95775, uint32_t(2)); })))); })), ({ const Value t95777[] = {get(i_44372, NM(72), SITE(62669)), Value((e_44380 + 9.0))}; call(G.hash_29, undefined, t95777, uint32_t(2)); }), Value(d_44381)}; call(G.run_268, undefined, t95774, uint32_t(5)); });
if ((std::fabs(num(x_44382)) > (W6_44376 + 120.0))) {
continue;
}
bool lorry_44383 = (Jmod(e_44380, 4.0) == 1.0); double b_44384 = f6538(x_44382, D9_44375, W6_44376);
if (lorry_44383) {
{
(void)({ const Value t95778 = P14_44374; ({ const Value t95779[] = {Value((num(x_44382) - 6.0)), Value((b_44384 + 1.0)), Value(12.0), Value(2.9), ({ Value t95780 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t95780, Jmod(double(i32(e_44380) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t95778, NM(204), SITE(62670), t95779, uint32_t(5)); }); });
(void)({ const Value t95781 = P14_44374; ({ const Value t95782[] = {((d_44381 > 0.0) ? add(x_44382, Value(6.4)) : Value((num(x_44382) - 8.6))), Value((b_44384 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t95781, NM(204), SITE(62671), t95782, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t95783 = P14_44374; ({ const Value t95784[] = {listed({listed({Value((num(x_44382) - 2.2)), Value((b_44384 + 0.3))}), listed({Value((num(x_44382) - 2.1)), Value((b_44384 + 0.9))}), listed({Value((num(x_44382) - 1.2)), Value((b_44384 + 1.45))}), listed({add(x_44382, Value(0.8)), Value((b_44384 + 1.45))}), listed({add(x_44382, Value(1.6)), Value((b_44384 + 0.95))}), listed({add(x_44382, Value(2.2)), Value((b_44384 + 0.8))}), listed({add(x_44382, Value(2.2)), Value((b_44384 + 0.3))})}), ({ Value t95785 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t95785, Jmod(e_44380, 4.0)); }), Value(less(get(T4_44373, NM(191), SITE(62672)), Value(1.4), 1))}; invoke(t95783, NM(203), SITE(62673), t95784, uint32_t(3)); }); });
}
}
(void)({ const Value t95786 = P14_44374; ({ const Value t95787[] = {add(x_44382, Value((d_44381 * (lorry_44383 ? 8.4 : 2.2)))), Value((b_44384 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t95786, NM(217), SITE(62674), t95787, uint32_t(6)); }); });
(void)({ const Value t95788 = P14_44374; ({ const Value t95789[] = {Value((num(x_44382) - (d_44381 * (lorry_44383 ? 6.0 : 2.2)))), Value((b_44384 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t95788, NM(217), SITE(62675), t95789, uint32_t(6)); }); });
}
} }
(void)({ const Value t95790 = P14_44374; ({ const Value t95791[] = {Value((-128.0)), Value(D9_44375), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t95790, NM(204), SITE(62676), t95791, uint32_t(5)); }); });
(void)({ const Value t95792 = P14_44374; ({ const Value t95793[] = {Value((-128.0)), Value((D9_44375 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t95792, NM(204), SITE(62677), t95793, uint32_t(5)); }); });
if (less(get(T4_44373, NM(191), SITE(62678)), Value(1.0), 1)) {
(void)({ const Value t95794 = P14_44374; ({ const Value t95795[] = {listed({listed({listed({Value((-126.0)), Value((D9_44375 + 6.6))}), listed({Value((-119.0)), Value((D9_44375 + 6.6))})}), listed({listed({Value((-126.0)), Value((D9_44375 + 5.4))}), listed({Value((-121.0)), Value((D9_44375 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t95794, NM(205), SITE(62679), t95795, uint32_t(3)); }); });
}
return undefined;
}
// function 14045
Value w6559(const Call& c) { Globals& G = *now_; (void)c;     Value K_44530 = c[0]; Value i_44531 = c[1]; Value T4_44532 = c[2]; 
return ({ const Value t96346 = G.sights2_436; ({ const Value t96347[] = {K_44530, i_44531, T4_44532}; invoke(t96346, NM(2477), SITE(63009), t96347, uint32_t(3)); }); });
}
// function 14426
Value w6612(const Call& c) { (void)c;   const Value c2_44854 = c.fn->held_()[0];  const Value t97006 = listOf(c[0]); Value x_44859 = element(t97006, 0.0); Value y_44860 = element(t97006, 1.0); Value e_44861 = c[1]; 
return ({ const Value t97007 = c2_44854; const Value t97008 = element(t97007, (truthy(e_44861) ? TX(87) : TX(88))); ({ const Value t97009[] = {x_44859, y_44860}; call(t97008, t97007, t97009, uint32_t(2)); }); });
}
// dusk 14886
Value w6644(const Call& c) { (void)c;     Value e_44983 = c[0]; 
return Value(less(get(e_44983, NM(179), SITE(63567)), Value(0.25), 1));
}
// canoes 15674
Value w6697(const Call& c) { Globals& G = *now_; (void)c;     Value K_45214 = c[0]; Value q2_45215 = c[1]; Value T4_45216 = c[2]; 
Value P14_45217 = f89(K_45214, T4_45216, undefined);
{ double e_45218 = 0.0;
for (; (e_45218 < 4.0); (e_45218 = (e_45218 + 1.0))) {
{
double b_45219 = (0.5 + (e_45218 * 0.55));
(void)({ const Value t97770 = P14_45217; ({ const Value t97771[] = {listed({listed({Value((-3.6)), Value((b_45219 + 0.15))}), listed({Value((-3.0)), Value(b_45219)}), listed({Value(2.8), Value(b_45219)}), listed({Value(3.4), Value((b_45219 + 0.15))}), listed({Value(2.8), Value((b_45219 + 0.34))}), listed({Value((-3.0)), Value((b_45219 + 0.34))})}), ({ Value t97772 = listed({listed({Value(190.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(178.0), Value(66.0)}), listed({Value(64.0), Value(120.0), Value(96.0)}), listed({Value(60.0), Value(104.0), Value(150.0)})}); element(t97772, e_45218); })}; invoke(t97770, NM(203), SITE(63901), t97771, uint32_t(2)); }); });
}
} }
(void)({ const Value t97773 = P14_45217; ({ const Value t97774[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.9)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.9)})})}), get(P14_45217, NM(196), SITE(63902)), Value(1.3)}; invoke(t97773, NM(205), SITE(63903), t97774, uint32_t(3)); }); });
if (truthy(({ const Value t97777 = ({ const Value t97775[] = {K_45214}; call(G.out_496, undefined, t97775, uint32_t(1)); }); !truthy(t97777) ? t97777 : ({ const Value t97776[] = {K_45214}; call(G.warm2_497, undefined, t97776, uint32_t(1)); }); }))) {
{ double e_45220 = 0.0;
for (; (e_45220 < 3.0); (e_45220 = (e_45220 + 1.0))) {
(void)({ const Value t97779 = K_45214; ({ const Value t97780[] = {({ Value t97781 = add(get(q2_45215, NM(81), SITE(63904)), Value(4.6)); add(t97781, Value((e_45220 * 1.3))); }), get(q2_45215, NM(74), SITE(63905)), ({ Obj* t97782 = object(5); copyInto(t97782, ({ const Value t97783 = K_45214; ({ const Value t97784[] = {({ Value t97785 = get(q2_45215, NM(78), SITE(63906)); add(t97785, Value(e_45220)); })}; invoke(t97783, NM(323), SITE(63907), t97784, uint32_t(1)); }); })); t97782->put(NM(102), TX(6102)); t97782->put(NM(10), TX(915)); t97782->put(NM(85), Value((truthy(double(i32(e_45220) & i32(1.0))) ? (-1.0) : 1.0))); t97782->put(NM(107), Value(((e_45220 == 2.0) ? 0.7 : 1.0))); Value{t97782}; })}; invoke(t97779, NM(96), SITE(63908), t97780, uint32_t(3)); }); });
} }
}
return undefined;
}
// tram 15746
Value w6704(const Call& c) { Globals& G = *now_; (void)c;     Value K_45259 = c[0]; Value q2_45260 = c[1]; Value T4_45261 = c[2]; 
Value g_45262 = ({ const Value t97875[] = {K_45259, Value(190.0), Value(8.5), Value((num(({ const Value t97876 = T4_45261; ({ const Value t97877[] = {Value(1.0)}; invoke(t97876, NM(97), SITE(63950), t97877, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t97875, uint32_t(4)); }); Value X_45263 = ({ Value t97878 = get(q2_45260, NM(81), SITE(63951)); add(t97878, get(g_45262, NM(0), SITE(63952))); }); Value q1_45264 = ({ Value t97879 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t97879, Jmod(std::fabs(num(get(q2_45260, NM(78), SITE(63953)))), 3.0)); }); const Value t97880 = K_45259; needObject(t97880); Value c2_45265 = get(t97880, NM(99), SITE(63954)); double n3_45266 = 3.0; Value hold4_45267 = get(g_45262, NM(85), SITE(63955));
{ double e_45272 = 0.0;
for (; (e_45272 < n3_45266); (e_45272 = (e_45272 + 1.0))) {
{
double Xm_45273 = (num(X_45263) - ((e_45272 - 1.0) * 9.6)); const Value t97884 = listOf(({ const Value t97882 = T4_45261; ({ const Value t97883[] = {Value(Xm_45273)}; invoke(t97882, NM(6), SITE(63956), t97883, uint32_t(1)); }); })); Value x_45274 = element(t97884, 0.0); Value y_45275 = element(t97884, 1.0);
if ((less(x_45274, Value((num(get(get(K_45259, NM(204), SITE(63957)), NM(0), SITE(63958))) - 60.0)), 0) || less(x_45274, add(get(K_45259, NM(264), SITE(63959)), Value(60.0)), 1))) {
continue;
}
Value P14_45276 = ({ Value t97886 = ({ Obj* t97885 = object(3); copyInto(t97885, T4_45261); t97885->put(NM(0), x_45274); t97885->put(NM(33), y_45275); Value{t97885}; }); f89(K_45259, t97886, made(SHAPE(171), {hold4_45267})); }); bool front5_45277 = (e_45272 == 0.0);
(void)({ const Value t97887 = P14_45276; ({ const Value t97888[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front5_45277 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front5_45277 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front5_45277 ? 4.7 : 4.6)), Value(0.35)})}), q1_45264}; invoke(t97887, NM(203), SITE(63960), t97888, uint32_t(2)); }); });
(void)({ const Value t97889 = P14_45276; ({ const Value t97890[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t97889, NM(204), SITE(63961), t97890, uint32_t(6)); }); });
(void)({ const Value t97891 = P14_45276; ({ const Value t97892[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(408), {Value(1.0)})}; invoke(t97891, NM(214), SITE(63962), t97892, uint32_t(10)); }); });
if (front5_45277) {
{
(void)({ const Value t97893 = P14_45276; ({ const Value t97894[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t97893, NM(203), SITE(63963), t97894, uint32_t(2)); }); });
(void)({ const Value t97895 = P14_45276; ({ const Value t97896[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t97895, NM(217), SITE(63964), t97896, uint32_t(6)); }); });
}
}
if ((e_45272 == 1.0)) {
(void)({ const Value t97897 = P14_45276; ({ const Value t97898[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P14_45276, NM(196), SITE(63965)), Value(1.0)}; invoke(t97897, NM(205), SITE(63966), t97898, uint32_t(3)); }); });
}
}
} }
(void)({ c2_45265; undefined; });
const Value t97901 = listOf(({ const Value t97899 = T4_45261; ({ const Value t97900[] = {Value((num(get(q2_45260, NM(81), SITE(63967))) - 40.0))}; invoke(t97899, NM(6), SITE(63968), t97900, uint32_t(1)); }); })); Value a2_45268 = element(t97901, 0.0); Value y02_45269 = element(t97901, 1.0); const Value t97904 = listOf(({ const Value t97902 = T4_45261; ({ const Value t97903[] = {add(get(q2_45260, NM(81), SITE(63969)), Value(40.0))}; invoke(t97902, NM(6), SITE(63970), t97903, uint32_t(1)); }); })); Value b_45270 = element(t97904, 0.0); Value y12_45271 = element(t97904, 1.0);
(void)({ const Value t97905 = c2_45265; invoke(t97905, NM(132), SITE(63971), nullptr, uint32_t(0)); });
(void)({ const Value t97906 = c2_45265; ({ const Value t97907[] = {a2_45268, add(y02_45269, Value(0.5))}; invoke(t97906, NM(139), SITE(63972), t97907, uint32_t(2)); }); });
(void)({ const Value t97908 = c2_45265; ({ const Value t97909[] = {b_45270, add(y12_45271, Value(0.5))}; invoke(t97908, NM(138), SITE(63973), t97909, uint32_t(2)); }); });
(void)({ const Value t97912 = ({ const Value t97910 = T4_45261; ({ const Value t97911[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t97910, NM(134), SITE(63974), t97911, uint32_t(1)); }); }); set(c2_45265, NM(131), t97912, SITE(63975)); t97912; });
(void)({ const double t97913 = 1.0; set(c2_45265, NM(135), Value(t97913), SITE(63976)); t97913; });
(void)({ const Value t97914 = c2_45265; invoke(t97914, NM(136), SITE(63977), nullptr, uint32_t(0)); });
return undefined;
}
// PANES 17674
Value w6784(const Call& c) { (void)c;     Value a2_45612 = c[0]; Value b_45613 = c[1]; Value n3_45614 = c[2]; 
return ({ const Value t98764 = ({ const Value t98762 = global(NM(126), SITE(64482)); ({ const Value t98763[] = {made(SHAPE(9), {add(n3_45614, Value(1.0))}), Value(function(w6785, "", 2, {a2_45612, b_45613, n3_45614}, 2))}; invoke(t98762, NM(127), SITE(64483), t98763, uint32_t(2)); }); }); ({ const Value t98765[] = {TX(26)}; invoke(t98764, NM(42), SITE(64484), t98765, uint32_t(1)); }); });
}
// bell 18717
Value w6835(const Call& c) { (void)c;     Value r_45780 = c[0]; 
Value q2_45781 = Value(0.0);
{ double i_45782 = 0.0;
for (; (i_45782 < 4.0); (i_45782 = (i_45782 + 1.0))) {
(void)(q2_45781 = ({ Value t99222 = q2_45781; add(t99222, call(r_45780, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_45781) - 2.0) * 1.732));
}
// function 18874
Value w6855(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value k0_45839 = c.fn->held_()[0]; const Value e_45838 = c.fn->held_()[1]; const Value S37_45837 = c.fn->held_()[2]; const Value name_45841 = c.fn->held_()[3]; Box* over18_45845 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* free4_45846 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double cap3_45840 = num(c.fn->held_()[6]); const double wild3_45847 = num(c.fn->held_()[7]); const Value moto2_45844 = c.fn->held_()[8]; const bool law_45842 = truthy(c.fn->held_()[9]);  Value o2_45854 = c[0]; 
(void)({ const Value t99419 = self; ({ const Value t99420[] = {o2_45854, k0_45839, e_45838, S37_45837}; invoke(t99419, NM(1415), SITE(65110), t99420, uint32_t(4)); }); });
(void)({ const Value t99421 = name_45841; set(o2_45854, NM(499), t99421, SITE(65111)); t99421; });
(void)({ const Value t99422 = over18_45845->v; set(o2_45854, NM(454), t99422, SITE(65112)); t99422; });
(void)({ const Value t99423 = free4_45846->v; set(o2_45854, NM(445), t99423, SITE(65113)); t99423; });
(void)({ const double t99424 = cap3_45840; set(o2_45854, NM(565), Value(t99424), SITE(65114)); t99424; });
(void)({ const double t99425 = wild3_45847; set(o2_45854, NM(1010), Value(t99425), SITE(65115)); t99425; });
(void)({ const bool t99426 = (!truthy(moto2_45844) && !law_45842); set(o2_45854, NM(2534), Value(t99426), SITE(65116)); t99426; });
return undefined;
}
// want 20741
Value w7026(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46809 = c[0]; Value v_46810 = c[1]; Value st4_46811 = c[2]; Value N8_46812 = c[3]; 
bool moto2_46813 = less(N8_46812, Value(1.0), 1);
(void)({ const double t102084 = 99.0; set(self, NM(2320), Value(t102084), SITE(67971)); t102084; });
(void)({ const Value t102085 = null; set(self, NM(2440), t102085, SITE(67972)); t102085; });
(void)({ const bool t102086 = false; set(self, NM(916), Value(t102086), SITE(67973)); t102086; });
if (truthy(get(st4_46811, NM(820), SITE(67974)))) {
return Value(0.0);
}
if (truthy(({ const Value t102090 = ({ const Value t102087 = get(get(self, NM(522), SITE(67975)), NM(171), SITE(67976)); !truthy(t102087) ? t102087 : get(get(self, NM(522), SITE(67977)), NM(2570), SITE(67978)); }); !truthy(t102090) ? t102090 : Value(!truthy(({ const Value t102088 = get(self, NM(499), SITE(67979)); ({ const Value t102089[] = {s2_46809}; invoke(t102088, NM(2600), SITE(67980), t102089, uint32_t(1)); }); }))); }))) {
{
(void)({ const bool t102091 = false; set(self, NM(77), Value(t102091), SITE(67981)); t102091; });
return ({ const Value t102092 = get(self, NM(522), SITE(67982)); ({ const Value t102093[] = {({ const Value t102094 = get(self, NM(2601), SITE(67983)); truthy(t102094) ? t102094 : Value(0.0); }), s2_46809, v_46810, N8_46812}; invoke(t102092, NM(2169), SITE(67984), t102093, uint32_t(4)); }); });
}
}
if (less(v_46810, Value((-0.3)), 0)) {
(void)({ const bool t102095 = true; set(self, NM(77), Value(t102095), SITE(67985)); t102095; });
} else {
if ((less(v_46810, Value(6.0), 0) && (less(v_46810, Value((num(get(self, NM(1084), SITE(67986))) - 0.002)), 0) || less(v_46810, Value(0.5), 0)))) {
(void)({ const Value t102098 = ({ const bool t102097 = less(v_46810, Value(6.0), 0); !t102097 ? Value(t102097) : ({ const Value t102096 = get(self, NM(77), SITE(67987)); truthy(t102096) ? t102096 : Value(less(v_46810, Value(5.0), 0)); }); }); set(self, NM(77), t102098, SITE(67988)); t102098; });
} else {
if (less(v_46810, Value(3.5), 1)) {
(void)({ const bool t102099 = false; set(self, NM(77), Value(t102099), SITE(67989)); t102099; });
}
}
}
if (truthy(({ const Value t102102 = get(self, NM(77), SITE(67990)); !truthy(t102102) ? t102102 : Value(!truthy(({ const Value t102100 = get(self, NM(499), SITE(67991)); ({ const Value t102101[] = {s2_46809}; invoke(t102100, NM(2600), SITE(67992), t102101, uint32_t(1)); }); }))); }))) {
{
if (less(get(self, NM(892), SITE(67993)), Value(0.3), 1)) {
{
for (Walk t102103(get(self, NM(156), SITE(67994))); t102103.next();) { Value o_46820 = t102103.now();
if ((((less(get(o_46820, NM(85), SITE(67995)), Value(0.0), 1) && !truthy(get(o_46820, NM(497), SITE(67996)))) && less(get(o_46820, NM(6), SITE(67997)), Value(0.6), 0)) && ({ double t102106 = std::fabs((num(get(o_46820, NM(81), SITE(67998))) - num(s2_46809))); (t102106 < ({ double t102105 = ((num(({ Value t102104 = get(o_46820, NM(11), SITE(67999)); add(t102104, get(self, NM(11), SITE(68000))); })) / 2.0) + 2.0); (t102105 + (num(get(o_46820, NM(141), SITE(68001))) * 0.4)); })); }))) {
return Value(1.0);
}
}
}
}
return Value((-1.0));
}
}
if ((less(get(self, NM(892), SITE(68002)), Value((-0.35)), 0) && !truthy(({ const Value t102107 = get(self, NM(499), SITE(68003)); ({ const Value t102108[] = {s2_46809}; invoke(t102107, NM(2600), SITE(68004), t102108, uint32_t(1)); }); })))) {
{
for (Walk t102109(get(self, NM(156), SITE(68005))); t102109.next();) { Value o_46821 = t102109.now();
if (((less(get(o_46821, NM(85), SITE(68006)), Value(0.0), 1) && !truthy(get(o_46821, NM(497), SITE(68007)))) && (less(get(o_46821, NM(6), SITE(68008)), Value(0.5), 0) || equal(get(o_46821, NM(493), SITE(68009)), Value(0.0))))) {
{
double d_46822 = (num(get(o_46821, NM(81), SITE(68010))) - num(s2_46809)); double g_46823 = (std::fabs(d_46822) - (num(({ Value t102110 = get(o_46821, NM(11), SITE(68011)); add(t102110, get(self, NM(11), SITE(68012))); })) / 2.0));
if (((g_46823 < 3.0) || (((d_46822 < 0.0) && less(get(o_46821, NM(141), SITE(68013)), v_46810, 1)) && ((g_46823 / (num(get(o_46821, NM(141), SITE(68014))) - num(v_46810))) < 3.0)))) {
return Value((-1.0));
}
}
}
}
}
}
if (truthy(({ const Value t102111 = get(get(self, NM(522), SITE(68015)), NM(171), SITE(68016)); truthy(t102111) ? t102111 : get(self, NM(901), SITE(68017)); }))) {
return ({ const Value t102112 = get(self, NM(522), SITE(68018)); ({ const Value t102113[] = {({ const Value t102114 = get(self, NM(2601), SITE(68019)); truthy(t102114) ? t102114 : Value(0.0); }), s2_46809, v_46810, N8_46812}; invoke(t102112, NM(2169), SITE(68020), t102113, uint32_t(4)); }); });
}
bool need3_46814 = false; bool slip3_46815 = less(get(self, NM(892), SITE(68021)), Value(0.6), 0); double t_46816 = 99.0; Value hit2_46817 = null;
for (Walk t102115(get(self, NM(156), SITE(68022))); t102115.next();) { Value o_46824 = t102115.now();
if ((((less(get(o_46824, NM(85), SITE(68023)), Value(0.0), 1) && !truthy(get(o_46824, NM(497), SITE(68024)))) && less(get(o_46824, NM(6), SITE(68025)), Value(0.7), 0)) && ((equal(get(o_46824, NM(493), SITE(68026)), Value(0.0)) || less(get(o_46824, NM(6), SITE(68027)), Value(0.3), 0)) || ((less(get(o_46824, NM(6), SITE(68028)), Value(0.62), 0) && ({ Value t102116 = get(o_46824, NM(81), SITE(68029)); less(t102116, Value((num(s2_46809) - 6.0)), 1); })) && ((num(get(o_46824, NM(81), SITE(68030))) - num(s2_46809)) < 14.0))))) {
{
double half5_46825 = (num(({ Value t102117 = get(o_46824, NM(11), SITE(68031)); add(t102117, get(self, NM(11), SITE(68032))); })) / 2.0); double gap3_46826 = ((num(get(o_46824, NM(81), SITE(68033))) - num(s2_46809)) - half5_46825); double rel_46827 = (num(v_46810) - num(get(o_46824, NM(141), SITE(68034))));
if ((gap3_46826 > 0.0)) {
{
if ((rel_46827 > 0.6)) {
{
double q2_46828 = (gap3_46826 / rel_46827);
if (less(Value((q2_46828 - 2.8)), get(self, NM(2320), SITE(68035)), 0)) {
(void)({ const double t102118 = Jmax(0.0, (q2_46828 - 2.8)); set(self, NM(2320), Value(t102118), SITE(68036)); t102118; });
}
if ((gap3_46826 < Jmax(13.0, (rel_46827 * ((less(get(self, NM(886), SITE(68037)), Value(0.0), 1) && !moto2_46813) ? 5.0 : 2.8))))) {
{
(void)(need3_46814 = true);
(void)(slip3_46815 = false);
if ((q2_46828 < t_46816)) {
{
(void)(t_46816 = q2_46828);
(void)(hit2_46817 = o_46824);
}
}
}
}
}
} else {
if ((((rel_46827 > 0.02) && (gap3_46826 < 2.5)) || (less(get(self, NM(892), SITE(68038)), Value(0.3), 1) && (gap3_46826 < (2.0 + (num(v_46810) * 0.05)))))) {
{
(void)(need3_46814 = true);
(void)(slip3_46815 = false);
}
}
}
}
} else {
if ((gap3_46826 > ((-2.0) * half5_46825))) {
{
if ((less(get(self, NM(892), SITE(68039)), Value(0.12), 1) || less(get(o_46824, NM(6), SITE(68040)), Value((-0.25)), 0))) {
{
(void)(need3_46814 = true);
(void)(t_46816 = 0.0);
(void)(hit2_46817 = o_46824);
}
}
}
} else {
if ((less(get(self, NM(892), SITE(68041)), Value(0.3), 1) && (gap3_46826 > ((((-2.0) * half5_46825) - 2.0) - (Jmax(0.0, num(v_46810)) * 0.08))))) {
(void)(need3_46814 = true);
}
}
}
}
}
}
if (truthy(({ const bool t102119 = !moto2_46813; t102119 ? Value(t102119) : get(self, NM(77), SITE(68042)); }))) {
(void)({ const bool t102120 = false; set(self, NM(37), Value(t102120), SITE(68043)); t102120; });
}
if (less(v_46810, Value(3.0), 1)) {
{
Value a2_46829 = ({ const Value t102121 = get(self, NM(802), SITE(68044)); ({ const Value t102122[] = {s2_46809, v_46810, N8_46812}; invoke(t102121, NM(923), SITE(68045), t102122, uint32_t(3)); }); });
if (!equal(a2_46829, null)) {
return a2_46829;
}
}
}
if ((!need3_46814 && !truthy(get(self, NM(37), SITE(68046))))) {
return Value(0.0);
}
if (truthy(({ const bool t102126 = (need3_46814 && slip3_46815); !t102126 ? Value(t102126) : ({ const bool t102125 = less(get(self, NM(892), SITE(68047)), Value(0.3), 1); t102125 ? Value(t102125) : ({ const Value t102124 = ({ const Value t102123 = hit2_46817; !truthy(t102123) ? t102123 : Value(less(get(hit2_46817, NM(6), SITE(68048)), Value((-0.25)), 0)); }); !truthy(t102124) ? t102124 : Value((t_46816 < 1.3)); }); }); }))) {
{
if (truthy(({ const Value t102127 = hit2_46817; !truthy(t102127) ? t102127 : Value(less(get(hit2_46817, NM(6), SITE(68049)), Value((-0.2)), 0)); }))) {
(void)({ Value t102130 = hit2_46817; ({ const double t102129 = Jmax(num(({ const Value t102128 = get(hit2_46817, NM(2096), SITE(68050)); truthy(t102128) ? t102128 : Value(0.0); })), 0.5); set(t102130, NM(2096), Value(t102129), SITE(68051)); t102129; }); });
}
return Value(0.42);
}
}
bool over18_46818 = less(get(self, NM(892), SITE(68052)), Value(0.75), 1);
bool block6_46819 = false;
for (Walk t102131(get(self, NM(156), SITE(68053))); t102131.next();) { Value q2_46830 = t102131.now();
if (((less(get(q2_46830, NM(85), SITE(68054)), Value(0.0), 1) && !truthy(get(q2_46830, NM(497), SITE(68055)))) && ((less(get(q2_46830, NM(6), SITE(68056)), Value(0.45), 1) && less(get(q2_46830, NM(6), SITE(68057)), Value(1.5), 0)) || equal(get(q2_46830, NM(493), SITE(68058)), Value(1.0))))) {
{
double d_46831 = (num(get(q2_46830, NM(81), SITE(68059))) - num(s2_46809)); double g_46832 = (std::fabs(d_46831) - (num(({ Value t102132 = get(q2_46830, NM(11), SITE(68060)); add(t102132, get(self, NM(11), SITE(68061))); })) / 2.0)); double dv2_46833 = ((d_46831 > 0.0) ? (num(v_46810) - num(get(q2_46830, NM(141), SITE(68062)))) : (num(get(q2_46830, NM(141), SITE(68063))) - num(v_46810)));
if ((over18_46818 ? ((d_46831 > 0.0) && ((g_46832 < 0.8) || ((dv2_46833 > 0.0) && ((g_46832 / dv2_46833) < 1.5)))) : ((g_46832 < 2.5) || ((dv2_46833 > 0.0) && ((g_46832 / dv2_46833) < ((d_46831 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block6_46819 = true);
}
}
}
}
if ((!moto2_46813 && !over18_46818)) {
{
for (Walk t102133(get(self, NM(156), SITE(68064))); t102133.next();) { Value q2_46834 = t102133.now();
if ((((((less(get(q2_46834, NM(85), SITE(68065)), Value(0.0), 0) && !truthy(get(q2_46834, NM(497), SITE(68066)))) && less(get(q2_46834, NM(141), SITE(68067)), Value(4.0), 0)) && less(get(q2_46834, NM(6), SITE(68068)), Value((-1.45)), 1)) && ({ Value t102134 = get(q2_46834, NM(81), SITE(68069)); less(t102134, Value((num(s2_46809) - 6.0)), 1); })) && ({ double t102135 = (num(get(q2_46834, NM(81), SITE(68070))) - num(s2_46809)); (t102135 < (40.0 + (num(v_46810) * 7.0))); }))) {
(void)(block6_46819 = true);
}
}
}
}
if (truthy(({ const Value t102137 = ({ const bool t102136 = (less(get(self, NM(882), SITE(68071)), Value(0.0), 1) && !moto2_46813); !t102136 ? Value(t102136) : hit2_46817; }); !truthy(t102137) ? t102137 : Value((t_46816 > 1.4)); }))) {
return Value(0.0);
}
if (((((((!moto2_46813 && !over18_46818) && !block6_46819) && need3_46814) && less(get(self, NM(892), SITE(68072)), Value(0.3), 0)) && !less(get(self, NM(886), SITE(68073)), Value(0.0), 1)) && !truthy(({ const Value t102138 = get(self, NM(802), SITE(68074)); ({ const Value t102139[] = {s2_46809, v_46810, hit2_46817, Value(t_46816)}; invoke(t102138, NM(2602), SITE(68075), t102139, uint32_t(4)); }); })))) {
{
if ((t_46816 > 1.3)) {
return Value(0.0);
}
}
}
if (truthy(({ const Value t102141 = ({ const Value t102140 = hit2_46817; !truthy(t102140) ? t102140 : Value(less(get(self, NM(892), SITE(68076)), Value(0.6), 0)); }); !truthy(t102141) ? t102141 : Value((t_46816 < 1.7)); }))) {
{
(void)({ const bool t102142 = true; set(self, NM(916), Value(t102142), SITE(68077)); t102142; });
for (Walk t102143(get(self, NM(156), SITE(68078))); t102143.next();) { Value o_46835 = t102143.now();
if (((((((less(get(o_46835, NM(85), SITE(68079)), Value(0.0), 1) && !truthy(get(o_46835, NM(497), SITE(68080)))) && less(get(o_46835, NM(6), SITE(68081)), Value(0.45), 0)) && less(get(o_46835, NM(6), SITE(68082)), Value((-0.45)), 1)) && less(get(o_46835, NM(81), SITE(68083)), s2_46809, 1)) && less(v_46810, get(o_46835, NM(141), SITE(68084)), 1)) && (({ double t102146 = ({ double t102145 = (num(get(o_46835, NM(81), SITE(68085))) - num(s2_46809)); (t102145 - (num(({ Value t102144 = get(o_46835, NM(11), SITE(68086)); add(t102144, get(self, NM(11), SITE(68087))); })) / 2.0)); }); (t102146 / (num(v_46810) - num(get(o_46835, NM(141), SITE(68088))))); }) < 1.7))) {
{
(void)({ const double t102147 = (-0.5); set(o_46835, NM(1900), Value(t102147), SITE(68089)); t102147; });
(void)({ const double t102149 = Jmax(num(({ const Value t102148 = get(o_46835, NM(2544), SITE(68090)); truthy(t102148) ? t102148 : Value(0.0); })), 0.5); set(o_46835, NM(2544), Value(t102149), SITE(68091)); t102149; });
(void)({ const bool t102150 = true; set(o_46835, NM(991), Value(t102150), SITE(68092)); t102150; });
}
}
}
}
}
if (!block6_46819) {
return ((less(N8_46812, Value(2.0), 1) && need3_46814) ? ({ const Value t102151 = self; ({ const Value t102152[] = {s2_46809, v_46810}; invoke(t102151, NM(2603), SITE(68093), t102152, uint32_t(2)); }); }) : Value(1.0));
}
if ((less(N8_46812, Value(2.0), 1) && less(get(self, NM(892), SITE(68094)), Value(1.4), 1))) {
return ({ const Value t102153 = self; ({ const Value t102154[] = {s2_46809, v_46810}; invoke(t102153, NM(2603), SITE(68095), t102154, uint32_t(2)); }); });
}
if (!need3_46814) {
{
if (over18_46818) {
(void)({ const bool t102155 = false; set(self, NM(37), Value(t102155), SITE(68096)); t102155; });
}
return Value(0.0);
}
}
if (((t_46816 > 1.15) && !over18_46818)) {
return Value(0.0);
}
if (over18_46818) {
(void)({ const bool t102156 = true; set(self, NM(916), Value(t102156), SITE(68097)); t102156; });
}
if (truthy(hit2_46817)) {
{
if (less(get(hit2_46817, NM(6), SITE(68098)), Value(0.45), 0)) {
(void)({ const double t102157 = 0.8; set(hit2_46817, NM(2096), Value(t102157), SITE(68099)); t102157; });
}
(void)({ const Value t102158 = hit2_46817; set(self, NM(2440), t102158, SITE(68100)); t102158; });
for (Walk t102159(get(self, NM(156), SITE(68101))); t102159.next();) { Value o_46836 = t102159.now();
if (((((((less(get(o_46836, NM(85), SITE(68102)), Value(0.0), 1) && !truthy(get(o_46836, NM(497), SITE(68103)))) && less(get(o_46836, NM(6), SITE(68104)), Value(0.45), 0)) && equal(get(o_46836, NM(493), SITE(68105)), Value(0.0))) && less(get(o_46836, NM(81), SITE(68106)), s2_46809, 1)) && less(v_46810, get(o_46836, NM(141), SITE(68107)), 1)) && (({ double t102162 = ({ double t102161 = (num(get(o_46836, NM(81), SITE(68108))) - num(s2_46809)); (t102161 - (num(({ Value t102160 = get(o_46836, NM(11), SITE(68109)); add(t102160, get(self, NM(11), SITE(68110))); })) / 2.0)); }); (t102162 / (num(v_46810) - num(get(o_46836, NM(141), SITE(68111))))); }) < 2.6))) {
(void)({ const double t102164 = Jmax(num(({ const Value t102163 = get(o_46836, NM(2096), SITE(68112)); truthy(t102163) ? t102163 : Value(0.0); })), 0.8); set(o_46836, NM(2096), Value(t102164), SITE(68113)); t102164; });
}
}
}
}
return Value(0.42);
}
// foot_ 22820
Value w7188(const Call& c) { Globals& G = *now_; (void)c;     Value ph_47296 = c[0]; Value S37_47297 = c[1]; Value duty_47298 = c[2]; Value up6_47299 = c[3]; 
double p_47300 = (num(ph_47296) - num(({ const Value t103347[] = {ph_47296}; call(G.floor_696, undefined, t103347, uint32_t(1)); })));
if (less(Value(p_47300), duty_47298, 0)) {
return listed({Value((num(S37_47297) * (1.0 - ((2.0 * p_47300) / num(duty_47298))))), Value(0.0)});
}
double q2_47301 = ({ double t103348 = (p_47300 - num(duty_47298)); (t103348 / (1.0 - num(duty_47298))); }); double e_47302 = ((q2_47301 * q2_47301) * (3.0 - (2.0 * q2_47301)));
return listed({Value((num(S37_47297) * ((-1.0) + (2.0 * e_47302)))), Value((num(up6_47299) * Jpow(num(({ const Value t103349[] = {Value((q2_47301 * num(G.PI4_697)))}; call(G.sin3_688, undefined, t103349, uint32_t(1)); })), 1.2)))});
}
// ease3 26151
Value w7307(const Call& c) { Globals& G = *now_; (void)c;     Value x_47781 = c[0]; Value a2_47782 = c[1]; Value b_47783 = c[2]; 
(void)(x_47781 = ({ const Value t104251[] = {Value(({ double t104252 = (num(x_47781) - num(a2_47782)); (t104252 / (num(b_47783) - num(a2_47782))); }))}; call(G.clamp4_863, undefined, t104251, uint32_t(1)); }));
return Value(({ double t104254 = ({ Value t104253 = x_47781; (num(t104253) * num(x_47781)); }); (t104254 * (3.0 - (2.0 * num(x_47781)))); }));
}
// lampOn 26889
Value w7348(const Call& c) { (void)c;     Value q2_47893 = c[0]; Value t104711 = c[1]; if (t104711.undef()) t104711 = Value(0.66); Value k_47894 = t104711; 
return listed({Value((num(element(q2_47893, 0.0)) * num(k_47894))), Value(((num(element(q2_47893, 1.0)) * num(k_47894)) * 0.9)), Value(((num(element(q2_47893, 2.0)) * num(k_47894)) * 0.74))});
}
// gap 27161
Value w7388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48036 = c[0]; Value U2_48037 = c[1]; 
Value y_48038 = ({ const Value t105245[] = {Value(({ Value t105246 = get(g_48036, NM(81), SITE(70584)); (num(t105246) - num(get(get(self, NM(78), SITE(70585)), NM(81), SITE(70586)))); })), U2_48037}; call(G.lat_821, undefined, t105245, uint32_t(2)); });
for (Walk t105247(({ Arr* t105248 = array(2); spread(t105248, get(self, NM(156), SITE(70587))); t105248->push(get(self, NM(815), SITE(70588))); Value{t105248}; })); t105247.next();) { Value o_48039 = t105247.now();
if (truthy(({ const Value t105252 = ({ const Value t105250 = ({ const Value t105249 = o_48039; !truthy(t105249) ? t105249 : Value(!equal(o_48039, g_48036)); }); !truthy(t105250) ? t105250 : Value((std::fabs(num(get(o_48039, NM(141), SITE(70589)))) > 0.4)); }); !truthy(t105252) ? t105252 : Value(({ Value t105251 = get(o_48039, NM(81), SITE(70590)); less(t105251, add(get(g_48036, NM(81), SITE(70591)), Value(1.0)), 0); })); }))) {
{
double w_48040 = ((num(({ Value t105255 = ({ const Value t105253[] = {o_48039}; call(G.width_827, undefined, t105253, uint32_t(1)); }); add(t105255, ({ const Value t105254[] = {g_48036}; call(G.width_827, undefined, t105254, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_48041 = ({ const Value t105256[] = {Value(({ Value t105257 = get(o_48039, NM(81), SITE(70592)); (num(t105257) - num(get(get(self, NM(78), SITE(70593)), NM(81), SITE(70594)))); })), get(o_48039, NM(820), SITE(70595))}; call(G.lat_821, undefined, t105256, uint32_t(2)); });
if (truthy(({ const Value t105267 = ({ const bool t105262 = (std::fabs((num(oy_48041) - num(y_48038))) < w_48040); t105262 ? Value(t105262) : ({ const Value t105261 = get(o_48039, NM(479), SITE(70596)); !truthy(t105261) ? t105261 : Value((std::fabs((num(({ const Value t105258[] = {Value(({ Value t105259 = get(g_48036, NM(81), SITE(70597)); (num(t105259) - num(get(get(self, NM(78), SITE(70598)), NM(81), SITE(70599)))); })), ({ Value t105260 = G.YARD_816; element(t105260, get(o_48039, NM(479), SITE(70600))); })}; call(G.lat_821, undefined, t105258, uint32_t(2)); })) - num(y_48038))) < w_48040)); }); }); !truthy(t105267) ? t105267 : Value(({ double t105266 = ({ double t105265 = ({ Value t105263 = get(g_48036, NM(81), SITE(70601)); (num(t105263) - num(get(o_48039, NM(81), SITE(70602)))); }); (t105265 - (num(({ Value t105264 = get(g_48036, NM(11), SITE(70603)); add(t105264, get(o_48039, NM(11), SITE(70604))); })) / 2.0)); }); (t105266 < ((num(get(o_48039, NM(141), SITE(70605))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// oddPet 27910
Value w7438(const Call& c) { (void)c;     Value kind3_48247 = c[0]; Value t106107 = c[1]; if (t106107.undef()) t106107 = Value(object()); Value o_48248 = t106107; 
return Value(function(w7439, "", 1, {o_48248, kind3_48247}, 0));
}
// put 33942
Value w7613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48786 = c[0]; Value t109066 = c[1]; if (t109066.undef()) t109066 = get(self, NM(0), SITE(73591)); Value x_48787 = t109066; Value t109067 = c[2]; if (t109067.undef()) t109067 = get(self, NM(74), SITE(73592)); Value z_48788 = t109067; 
Value a2_48789 = ({ const Value t109068[] = {self, (equal(Value(kindOf(o_48786)), TX(86)) ? ({ const Value t109069 = self; ({ const Value t109070[] = {o_48786}; invoke(t109069, NM(877), SITE(73593), t109070, uint32_t(1)); }); }) : o_48786), x_48787, z_48788}; construct(G.Actor_988, t109068, uint32_t(4)); });
(void)({ const Value t109071 = get(self, NM(156), SITE(73594)); ({ const Value t109072[] = {a2_48789}; invoke(t109071, NM(5), SITE(73595), t109072, uint32_t(1)); }); });
return a2_48789;
}
// lounger 34825
Value w7772(const Call& c) { Globals& G = *now_; (void)c;     Value K_49382 = c[0]; Value a2_49383 = c[1]; Value x_49384 = c[2]; Value y_49385 = c[3]; Value m3_49386 = c[4]; Value t_49387 = c[5]; Value line8_49388 = c[6]; 
Value P14_49389 = ({ const Value t110457[] = {K_49382, a2_49383, x_49384, y_49385, m3_49386, line8_49388}; call(G.pen2_997, undefined, t110457, uint32_t(6)); }); Value q2_49390 = ({ const Value t110458[] = {({ const Value t110459 = get(a2_49383, NM(121), SITE(74774)); truthy(t110459) ? t110459 : TX(394); })}; call(t_49387, undefined, t110458, uint32_t(1)); });
(void)({ const Value t110460 = P14_49389; ({ const Value t110461[] = {listed({listed({Value((-0.5)), Value(0.72)}), listed({Value((-0.1)), Value(0.28)}), listed({Value(1.0), Value(0.24)})}), q2_49390, Value(0.06)}; invoke(t110460, NM(195), SITE(74775), t110461, uint32_t(3)); }); });
(void)({ const Value t110462 = P14_49389; ({ const Value t110463[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(0.0), Value(0.0)})}), q2_49390}; invoke(t110462, NM(195), SITE(74776), t110463, uint32_t(2)); }); });
(void)({ const Value t110464 = P14_49389; ({ const Value t110465[] = {listed({listed({Value(0.85), Value(0.24)}), listed({Value(0.85), Value(0.0)})}), q2_49390}; invoke(t110464, NM(195), SITE(74777), t110465, uint32_t(2)); }); });
return undefined;
}
// water 35054
Value w7808(const Call& c) { Globals& G = *now_; (void)c;     Value K_49672 = c[0]; Value a2_49673 = c[1]; Value x_49674 = c[2]; Value y_49675 = c[3]; Value m3_49676 = c[4]; 
Value P14_49677 = ({ const Value t110867[] = {K_49672, a2_49673, x_49674, y_49675, m3_49676}; call(G.pen2_997, undefined, t110867, uint32_t(5)); }); Value u_49678 = ({ const Value t110868[] = {Value((num(get(a2_49673, NM(93), SITE(74990))) / 0.5))}; call(G.clamp5_979, undefined, t110868, uint32_t(1)); });
(void)({ const Value t110869 = get(K_49672, NM(99), SITE(74991)); invoke(t110869, NM(54), SITE(74992), nullptr, uint32_t(0)); });
(void)({ const Value t110870 = get(K_49672, NM(99), SITE(74993)); const Value t110872 = get(t110870, NM(151), SITE(74994)); const double t110873 = (num(t110872) * (1.0 - num(({ const Value t110874[] = {Value(((num(get(a2_49673, NM(93), SITE(74995))) - 0.4) / 0.4))}; call(G.clamp5_979, undefined, t110874, uint32_t(1)); })))); set(t110870, NM(151), Value(t110873), SITE(74996)); t110873; });
{ double i_49679 = 0.0;
for (; (i_49679 < 12.0); (i_49679 = (i_49679 + 1.0))) {
(void)({ const Value t110876 = P14_49677; ({ const Value t110877[] = {Value((0.1 + (num(u_49678) * (1.4 + (Jmod(i_49679, 4.0) * 0.2))))), Value(({ double t110879 = ({ double t110878 = (1.0 + (0.5 * num(u_49678))); (t110878 - ((1.6 * num(u_49678)) * num(u_49678))); }); (t110879 + (Jmod(i_49679, 5.0) * 0.1)); })), Value(0.05), ({ const Value t110880 = K_49672; ({ const Value t110881[] = {listed({Value(168.0), Value(212.0), Value(228.0)}), Value(0.85)}; invoke(t110880, NM(188), SITE(74997), t110881, uint32_t(2)); }); }), Value(false)}; invoke(t110876, NM(207), SITE(74998), t110877, uint32_t(5)); }); });
} }
(void)({ const Value t110882 = get(K_49672, NM(99), SITE(74999)); invoke(t110882, NM(61), SITE(75000), nullptr, uint32_t(0)); });
return undefined;
}
// come 35173
Value w7821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_49756 = c[0]; Value seen2_49757 = c[1]; 
Value R3_49758 = ({ Value t111059 = get(get(get(self, NM(32), SITE(75128)), NM(62), SITE(75129)), NM(365), SITE(75130)); element(t111059, element(({ const Value t111057 = get(self, NM(32), SITE(75131)); ({ const Value t111058[] = {get(st4_49756, NM(81), SITE(75132))}; invoke(t111057, NM(373), SITE(75133), t111058, uint32_t(1)); }); }), 0.0)); }); Value list4_49759 = ({ const Value t111062 = ({ const Value t111061 = ({ const Value t111060 = get(R3_49758, NM(465), SITE(75134)); truthy(t111060) ? t111060 : get(get(get(self, NM(32), SITE(75135)), NM(62), SITE(75136)), NM(465), SITE(75137)); }); truthy(t111061) ? t111061 : listed({listed({TX(5995), Value(1.0)})}); }); ({ const Value t111063[] = {Value(function(w7822, "", 1, {st4_49756, self}, 2))}; invoke(t111062, NM(4), SITE(75138), t111063, uint32_t(1)); }); });
if ((!truthy(lengthOf(list4_49759, SITE(75139))) || less(lengthOf(get(self, NM(156), SITE(75140)), SITE(75141)), Value(3.0), 1))) {
return undefined;
}
double a2_49760 = ({ Value t111067 = ({ const Value t111064 = self; invoke(t111064, NM(1274), SITE(75142), nullptr, uint32_t(0)); }); (num(t111067) * num(({ const Value t111065 = list4_49759; ({ const Value t111066[] = {Value(function(w7823, "", 2, {}, 2)), Value(0.0)}; invoke(t111065, NM(473), SITE(75143), t111066, uint32_t(2)); }); }))); }); Value k_49761 = element(element(list4_49759, 0.0), 0.0);
for (Walk t111068(list4_49759); t111068.next();) { Value r_49776 = t111068.now();
if (((a2_49760 = ({ double t111069 = a2_49760; (t111069 - num(element(r_49776, 1.0))); })) <= 0.0)) {
{
(void)(k_49761 = element(r_49776, 0.0));
break;
}
}
}
(void)({ const Value t111070 = get(self, NM(1276), SITE(75144)); ({ const Value t111071[] = {k_49761}; invoke(t111070, NM(5), SITE(75145), t111071, uint32_t(1)); }); });
if (({ Value t111074 = lengthOf(get(self, NM(1276), SITE(75146)), SITE(75147)); less(t111074, Value(Jmin(3.0, (num(lengthOf(({ const Value t111073 = ({ const Value t111072 = get(R3_49758, NM(465), SITE(75148)); truthy(t111072) ? t111072 : get(get(get(self, NM(32), SITE(75149)), NM(62), SITE(75150)), NM(465), SITE(75151)); }); truthy(t111073) ? t111073 : Value(array()); }), SITE(75152))) - 1.0))), 1); })) {
(void)({ const Value t111075 = get(self, NM(1276), SITE(75153)); invoke(t111075, NM(200), SITE(75154), nullptr, uint32_t(0)); });
}
Value K_49762 = ({ Value t111076 = G.KIND5_1001; element(t111076, k_49761); }); Value z_49763 = ({ Arr* t111077 = array(2); spread(t111077, get(K_49762, NM(74), SITE(75155))); t111077->push(({ const Value t111078 = self; invoke(t111078, NM(1274), SITE(75156), nullptr, uint32_t(0)); })); const Value t111077r = call(G.mix_26, undefined, t111077->a, uint32_t(t111077->n)); keep(t111077); t111077r; }); Value v_49764 = ({ Arr* t111079 = array(2); spread(t111079, get(K_49762, NM(141), SITE(75157))); t111079->push(({ const Value t111080 = self; invoke(t111080, NM(1274), SITE(75158), nullptr, uint32_t(0)); })); const Value t111079r = call(G.mix_26, undefined, t111079->a, uint32_t(t111079->n)); keep(t111079); t111079r; }); double n3_49765 = Jround(num(({ Arr* t111081 = array(2); spread(t111081, get(K_49762, NM(86), SITE(75159))); t111081->push(Value(Jpow(num(({ const Value t111082 = self; invoke(t111082, NM(1274), SITE(75160), nullptr, uint32_t(0)); })), 1.5))); const Value t111081r = call(G.mix_26, undefined, t111081->a, uint32_t(t111081->n)); keep(t111081); t111081r; }))); Value pad2_49766 = add(({ Value t111085 = ({ const Value t111083 = get(K_49762, NM(430), SITE(75161)); truthy(t111083) ? t111083 : Value(6.0); }); add(t111085, Value((truthy(({ const Value t111084 = get(K_49762, NM(789), SITE(75162)); truthy(t111084) ? t111084 : get(K_49762, NM(195), SITE(75163)); })) ? (n3_49765 * 2.4) : 0.0))); }), Value(8.0)); double dir_49767 = (less(({ const Value t111086 = self; invoke(t111086, NM(1274), SITE(75164), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double rel_49768 = ({ double t111089 = ({ double t111088 = (num(v_49764) * dir_49767); (t111088 - (num(({ const Value t111087 = get(st4_49756, NM(237), SITE(75165)); truthy(t111087) ? t111087 : Value(0.0); })) / 0.72)); }); (t111089 - num(get(st4_49756, NM(141), SITE(75166)))); }); double side7_49769 = ((std::fabs(rel_49768) < 2.0) ? (less(get(st4_49756, NM(141), SITE(75167)), Value(0.0), 3) ? 1.0 : (-1.0)) : ((rel_49768 < 0.0) ? 1.0 : (-1.0)));
Value g_49770 = made(SHAPE(1345), {k_49761, K_49762, z_49763, v_49764, Value(n3_49765), pad2_49766, Value(dir_49767), (truthy(seen2_49757) ? ({ Value t111092 = get(st4_49756, NM(81), SITE(75168)); add(t111092, Value((num(({ const Value t111090[] = {Value((-num(get(st4_49756, NM(37), SITE(75169))))), get(st4_49756, NM(264), SITE(75170)), Value((0.15 + (0.75 * num(({ const Value t111091 = self; invoke(t111091, NM(1274), SITE(75171), nullptr, uint32_t(0)); })))))}; call(G.mix_26, undefined, t111090, uint32_t(3)); })) * num(z_49763)))); }) : ({ Value t111093 = get(st4_49756, NM(81), SITE(75172)); add(t111093, ((side7_49769 > 0.0) ? add(Value((num(get(st4_49756, NM(264), SITE(75173))) * num(z_49763))), pad2_49766) : Value((((-num(get(st4_49756, NM(37), SITE(75174)))) * num(z_49763)) - num(pad2_49766))))); })), ({ Value t111096 = get(st4_49756, NM(575), SITE(75175)); add(t111096, Value((num(z_49763) * num(({ Arr* t111094 = array(2); spread(t111094, get(K_49762, NM(603), SITE(75176))); t111094->push(({ const Value t111095 = self; invoke(t111095, NM(1274), SITE(75177), nullptr, uint32_t(0)); })); const Value t111094r = call(G.mix_26, undefined, t111094->a, uint32_t(t111094->n)); keep(t111094); t111094r; }))))); }), Value(0.0), Value(0.0), Value((num(({ const Value t111097 = self; invoke(t111097, NM(1274), SITE(75178), nullptr, uint32_t(0)); })) * 6.0)), Value(({ double t111101 = (16.0 * num(({ const Value t111098 = get(K_49762, NM(959), SITE(75179)); truthy(t111098) ? t111098 : Value(1.0); }))); (t111101 * num(({ const Value t111099[] = {Value(0.8), Value(1.3), ({ const Value t111100 = self; invoke(t111100, NM(1274), SITE(75180), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t111099, uint32_t(3)); }))); })), Value((less(({ const Value t111102 = self; invoke(t111102, NM(1274), SITE(75181), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value((num(({ const Value t111103 = self; invoke(t111103, NM(1274), SITE(75182), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(86), SITE(75183)), Value(((num(({ const Value t111104 = self; invoke(t111104, NM(1274), SITE(75184), nullptr, uint32_t(0)); })) - 0.4) * 0.3))});
double reach5_49771 = ((num(({ Value t111105 = get(st4_49756, NM(37), SITE(75185)); add(t111105, get(st4_49756, NM(264), SITE(75186))); })) * num(z_49763)) / Jmax(4.0, std::fabs(rel_49768)));
(void)({ const double t111108 = (reach5_49771 * num(({ const Value t111106[] = {Value(0.12), Value(0.4), ({ const Value t111107 = self; invoke(t111107, NM(1274), SITE(75187), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t111106, uint32_t(3)); }))); set(g_49770, NM(404), Value(t111108), SITE(75188)); t111108; });
(void)({ const Value t111112 = ({ Value t111111 = get(g_49770, NM(404), SITE(75189)); add(t111111, ({ const Value t111109[] = {Value(14.0), Value(55.0), ({ const Value t111110 = self; invoke(t111110, NM(1274), SITE(75190), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t111109, uint32_t(3)); })); }); set(g_49770, NM(892), t111112, SITE(75191)); t111112; });
(void)({ const Value t111113 = get(self, NM(156), SITE(75192)); ({ const Value t111114[] = {g_49770}; invoke(t111113, NM(5), SITE(75193), t111114, uint32_t(1)); }); });
if (truthy(get(K_49762, NM(1982), SITE(75194)))) {
(void)({ const Value t111115 = get(self, NM(1299), SITE(75195)); ({ const Value t111116[] = {made(SHAPE(331), {get(K_49762, NM(1982), SITE(75196)), z_49763, Value((side7_49769 * 0.8))})}; invoke(t111115, NM(5), SITE(75197), t111116, uint32_t(1)); }); });
}
return undefined;
}
// lamp2 37689
Value w7894(const Call& c) { Globals& G = *now_; (void)c;     Value f3_50117 = c[0]; Value dim6_50118 = c[1]; 
double up6_50119 = ({ double t112062 = std::sin(({ Value t112061 = ({ const Value t112060[] = {add(f3_50117, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp6_1045, undefined, t112060, uint32_t(3)); }); (num(t112061) * G.RAD3_1044); })); (t112062 / std::sin((48.0 * G.RAD3_1044))); }); Value seen2_50120 = ({ const Value t112063[] = {Value((2.0 * num(f3_50117)))}; call(G.round3_1050, undefined, t112063, uint32_t(1)); }); double coat3_50121 = ({ double t112066 = (0.05 + (0.15 * num(({ const Value t112064[] = {Value(5.0), Value(14.0), f3_50117}; call(G.soft2_1046, undefined, t112064, uint32_t(3)); })))); (t112066 + (0.3 * Jpow(std::sin(({ double t112065 = Jmax(0.0, (num(f3_50117) - 3.0)); (t112065 * G.RAD3_1044); })), 2.0))); });
return listed({({ const Value t112067[] = {Value(({ double t112069 = (coat3_50121 * num(seen2_50120)); (t112069 + (0.08 * num(({ const Value t112068[] = {Value(20.0), Value(70.0), f3_50117}; call(G.soft2_1046, undefined, t112068, uint32_t(3)); })))); })), Value(0.0), Value(0.7)}; call(G.clamp6_1045, undefined, t112067, uint32_t(3)); }), ({ const Value t112070[] = {Value(({ double t112074 = ((up6_50119 < 1.0) ? (((1.0 - up6_50119) * 0.82) * num(dim6_50118)) : 0.0); (t112074 + ({ double t112073 = (0.1 * (1.0 - num(({ const Value t112071[] = {Value(0.03), Value(0.3), seen2_50120}; call(G.soft2_1046, undefined, t112071, uint32_t(3)); })))); (t112073 * num(({ const Value t112072[] = {Value((-24.0)), Value((-4.0)), f3_50117}; call(G.soft2_1046, undefined, t112072, uint32_t(3)); }))); })); })), Value(0.0), Value(0.85)}; call(G.clamp6_1045, undefined, t112070, uint32_t(3)); })});
}
// function 37932
Value w7906(const Call& c) { (void)c;   const Value g_50207 = c.fn->held_()[0];  const Value t112203 = listOf(c[0]); Value c2_50208 = element(t112203, 0.0); Value p_50209 = element(t112203, 1.0); 
return ({ const Value t112204 = g_50207; ({ const Value t112205[] = {p_50209, c2_50208}; invoke(t112204, NM(226), SITE(76023), t112205, uint32_t(2)); }); });
}
// split 38098
Value w7924(const Call& c) { (void)c;     Value t_50279 = c[0]; 
return ({ const Value t112353 = ({ const Value t112351 = ({ const Value t112349 = ({ const Value t112346 = Value(array()); ({ const Value t112347[] = {({ const Value t112348 = t_50279; truthy(t112348) ? t112348 : Value(array()); })}; invoke(t112346, NM(360), SITE(76090), t112347, uint32_t(1)); }); }); ({ const Value t112350[] = {Value(function(w7925, "", 1, {}, 2))}; invoke(t112349, NM(447), SITE(76091), t112350, uint32_t(1)); }); }); ({ const Value t112352[] = {Value(function(w7926, "", 1, {}, 2))}; invoke(t112351, NM(41), SITE(76092), t112352, uint32_t(1)); }); }); ({ const Value t112354[] = {global(NM(476), SITE(76093))}; invoke(t112353, NM(4), SITE(76094), t112354, uint32_t(1)); }); });
}
// by2 43204
Value f8013(Value f3_50626, Value l_50624) { 
return ({ const Value t113081 = l_50624; ({ const Value t113082[] = {f3_50626}; invoke(t113081, NM(4), SITE(76606), t113082, uint32_t(1)); }); });
}
// look 43217
Value w8021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50635 = c[0]; Value t113096 = c[1]; if (t113096.undef()) t113096 = Value(1.0); Value side7_50636 = t113096; 
Value n3_50637 = ({ const Value t113097[] = {Value((num(s2_50635) / G.STEP5_1146))}; call(G.floor4_1149, undefined, t113097, uint32_t(1)); }); double k_50638 = ({ double t113098 = (num(n3_50637) * 2.0); (t113098 + (less(side7_50636, Value(0.0), 0) ? 1.0 : 0.0)); });
return ({ const Value t113099 = self; ({ const Value t113100[] = {get(self, NM(190), SITE(76617)), Value(k_50638), Value(function(w8022, "", 0, {n3_50637, side7_50636, self}, 2)), Value(1500.0)}; invoke(t113099, NM(606), SITE(76618), t113100, uint32_t(4)); }); });
}
// function 43279
Value w8039(const Call& c) { (void)c;   const Value o_50712 = c.fn->held_()[0]; const Value u_50719 = c.fn->held_()[1];   
return add(add(o_50712, u_50719), Value(0.2));
}
// function 43323
Value w8053(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_50777 = c.fn->held_()[0]; const Value j_50725 = c.fn->held_()[1]; Box* i_50781 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_50782 = c[0]; 
return ({ const Value t113409[] = {get(self, NM(72), SITE(76806)), add(Value(({ double t113410 = (G.SALT_1147 + 100.0); (t113410 + (num(e_50777) * 12.0)); })), q2_50782), j_50725, i_50781->v}; call(G.hash_29, undefined, t113409, uint32_t(4)); });
}
// pour 44534
Value w8132(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51284 = c[0]; Value seed2_51285 = c[1]; Value ph_51286 = c[2]; 
Value r_51287 = ({ const Value t114191[] = {seed2_51285, Value(18.0)}; call(G.dice4_1202, undefined, t114191, uint32_t(2)); }); Value s2_51288 = ({ const Value t114192[] = {seed2_51285, Value(5.0)}; call(G.hash_29, undefined, t114192, uint32_t(2)); }); Value lean5_51289 = ({ const Value t114193[] = {Value(0.1), Value(0.42)}; call(r_51287, undefined, t114193, uint32_t(2)); }); double n3_51290 = (less(call(r_51287, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 2.0); Value C3_51291 = Value(array());
{ double i_51293 = 0.0;
for (; (i_51293 < n3_51290); (i_51293 = (i_51293 + 1.0))) {
(void)({ const Value t114195 = C3_51291; ({ const Value t114196[] = {listed({Value(({ double t114198 = (num(W6_51284) * ((n3_51290 > 1.0) ? (0.33 + (0.34 * i_51293)) : 0.48)); (t114198 + (num(({ const Value t114197[] = {Value((-0.05)), Value(0.05)}; call(r_51287, undefined, t114197, uint32_t(2)); })) * num(W6_51284))); })), Value((num(W6_51284) * num(({ const Value t114199[] = {Value(0.09), Value(0.15)}; call(r_51287, undefined, t114199, uint32_t(2)); })))), ({ const Value t114200[] = {Value(0.7), Value(1.0)}; call(r_51287, undefined, t114200, uint32_t(2)); })})}; invoke(t114195, NM(5), SITE(76990), t114196, uint32_t(1)); }); });
} }
double reach5_51292 = ({ Value t114202 = ({ const Value t114201[] = {Value(0.0), Value(0.35)}; call(r_51287, undefined, t114201, uint32_t(2)); }); (num(t114202) * (less(call(r_51287, undefined, nullptr, uint32_t(0)), Value(0.4), 0) ? 1.0 : 0.0)); });
return Value(function(w8133, "", 2, {lean5_51289, s2_51288, ph_51286, C3_51291, Value(reach5_51292)}, 2));
}
// draw 46928
Value w8279(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_52244 = c.fn->held_()[0]; const Value y_52249 = c.fn->held_()[1]; const Value x_52250 = c.fn->held_()[2]; const double m3_52251 = num(c.fn->held_()[3]);   
return ({ const Value t116611 = self; ({ const Value t116612[] = {K_52244, y_52249, x_52250, Value(m3_52251)}; invoke(t116611, NM(2718), SITE(78779), t116612, uint32_t(4)); }); });
}
// track3 47770
Value f8348(Value z_52711, double w_52712, Value c2_52691, Value R3_52690) { 
(void)({ const Value t117928 = c2_52691; invoke(t117928, NM(132), SITE(79873), nullptr, uint32_t(0)); });
(void)({ const Value t117929 = R3_52690; ({ const Value t117930[] = {({ const Value t117931 = z_52711; ({ const Value t117932[] = {Value(function(w8349, "", 1, {Value(w_52712)}, 2))}; invoke(t117931, NM(41), SITE(79874), t117932, uint32_t(1)); }); })}; invoke(t117929, NM(160), SITE(79875), t117930, uint32_t(1)); }); });
(void)({ const Value t117933 = R3_52690; ({ const Value t117934[] = {({ const Value t117935 = z_52711; ({ const Value t117936[] = {Value(function(w8350, "", 1, {Value(w_52712)}, 2))}; invoke(t117935, NM(41), SITE(79876), t117936, uint32_t(1)); }); })}; invoke(t117933, NM(508), SITE(79877), t117934, uint32_t(1)); }); });
(void)({ const Value t117937 = c2_52691; invoke(t117937, NM(137), SITE(79878), nullptr, uint32_t(0)); });
return undefined;
}
// more 48174
Value w8382(const Call& c) { (void)c;   const Value box10_53068 = c.fn->held_()[0]; const Value f3_53069 = c.fn->held_()[1]; const double E2_53074 = num(c.fn->held_()[2]);  Value z_53089 = c[0]; 
return Value(({ double t118544 = ({ double t118542 = f8378(z_53089, box10_53068, E2_53074, f3_53069); (t118542 * f8379(z_53089, box10_53068, E2_53074, f3_53069)); }); (t118544 / ({ double t118543 = (((num(get(box10_53068, NM(32), SITE(80426))) * num(z_53089)) / num(f3_53069)) + 6.0); (t118543 * (((num(get(box10_53068, NM(155), SITE(80427))) * num(z_53089)) / num(f3_53069)) + 4.0)); })); }));
}
// lampAt 48819
Value w8413(const Call& c) { Globals& G = *now_; (void)c;     Value e_53476 = c[0]; Value r_53477 = c[1]; Value from3_53478 = c[2]; Value to_53479 = c[3]; Value t119121 = c[4]; if (t119121.undef()) t119121 = Value(0.16); Value soft9_53480 = t119121; 
Value u_53481 = ({ const Value t119122[] = {Value(((num(({ const Value t119123[] = {from3_53478, to_53479, r_53477}; call(G.mix_26, undefined, t119123, uint32_t(3)); })) - num(e_53476)) / num(soft9_53480)))}; call(G.clamp_25, undefined, t119122, uint32_t(1)); });
return (less(u_53481, Value(0.0), 2) ? Value(0.0) : (less(u_53481, Value(1.0), 3) ? Value(1.0) : ({ const Value t119124[] = {u_53481}; call(G.S5_1349, undefined, t119124, uint32_t(1)); })));
}
// stutter 48824
Value w8415(const Call& c) { Globals& G = *now_; (void)c;     Value u_53483 = c[0]; 
return Value((less(u_53483, Value(0.0), 2) ? 0.0 : (less(u_53483, Value(1.0), 3) ? 1.0 : (less(u_53483, Value(0.22), 0) ? (num(({ const Value t119126[] = {Value((num(u_53483) / 0.22))}; call(G.S5_1349, undefined, t119126, uint32_t(1)); })) * 0.5) : (less(u_53483, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t119127[] = {Value(((num(u_53483) - 0.22) / 0.18))}; call(G.S5_1349, undefined, t119127, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t119128[] = {Value(((num(u_53483) - 0.4) / 0.6))}; call(G.S5_1349, undefined, t119128, uint32_t(1)); })))))))));
}
// function 49728
Value w8489(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53883 = c[0]; 
return ({ const Value t119933[] = {s2_53883, Value(0.5)}; call(G.branches_1409, undefined, t119933, uint32_t(2)); });
}
// observatory 54615
Value w8568(const Call& c) { Globals& G = *now_; (void)c;     Value K_54496 = c[0]; Value i_54497 = c[1]; Value T4_54498 = c[2]; 
Value P14_54499 = f89(K_54496, T4_54498, made(SHAPE(1143), {({ const Value t121650 = K_54496; ({ const Value t121651[] = {Value(0.8), get(T4_54498, NM(191), SITE(82324))}; invoke(t121650, NM(349), SITE(82325), t121651, uint32_t(2)); }); })}));
(void)({ const Value t121652 = P14_54499; ({ const Value t121653[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_1447}; invoke(t121652, NM(203), SITE(82326), t121653, uint32_t(2)); }); });
(void)({ const Value t121654 = P14_54499; ({ const Value t121655[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t121654, NM(204), SITE(82327), t121655, uint32_t(5)); }); });
(void)({ const Value t121656 = P14_54499; ({ const Value t121657[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t121658 = P14_54499; ({ const Value t121659[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t121658, NM(209), SITE(82328), t121659, uint32_t(1)); }); })}; invoke(t121656, NM(203), SITE(82329), t121657, uint32_t(2)); }); });
(void)({ const Value t121660 = P14_54499; ({ const Value t121661[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_54497, NM(72), SITE(82330))}; invoke(t121660, NM(214), SITE(82331), t121661, uint32_t(9)); }); });
(void)({ const Value t121662 = P14_54499; ({ const Value t121663[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t121662, NM(215), SITE(82332), t121663, uint32_t(5)); }); });
Value l_54500 = Value(array());
{ double e_54501 = 0.0;
for (; (e_54501 <= 12.0); (e_54501 = (e_54501 + 1.0))) {
{
double u_54502 = ((M_PI * e_54501) / 12.0);
(void)({ const Value t121665 = l_54500; ({ const Value t121666[] = {listed({Value((12.0 + (std::cos(u_54502) * 6.6))), Value((10.0 + (std::sin(u_54502) * 6.4)))})}; invoke(t121665, NM(5), SITE(82333), t121666, uint32_t(1)); }); });
}
} }
(void)({ const Value t121667 = P14_54499; ({ const Value t121668[] = {l_54500, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t121667, NM(203), SITE(82334), t121668, uint32_t(2)); }); });
(void)({ const Value t121669 = P14_54499; ({ const Value t121670[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P14_54499, NM(196), SITE(82335)), Value(0.8)}; invoke(t121669, NM(205), SITE(82336), t121670, uint32_t(3)); }); });
return undefined;
}
// function 55619
Value w8695(const Call& c) { (void)c;     Value e_54999 = c[0]; 
return Value(less(get(get(e_54999, NM(91), SITE(83031)), NM(338), SITE(83032)), Value(1700.0), 0));
}
// snowbar 56101
Value w8749(const Call& c) { Globals& G = *now_; (void)c;     Value K_55280 = c[0]; Value q2_55281 = c[1]; Value T4_55282 = c[2]; 
Value P14_55283 = f89(K_55280, T4_55282, undefined);
(void)({ const Value t123332 = P14_55283; ({ const Value t123333[] = {listed({listed({Value((-4.0)), Value(2.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(4.0), Value(2.4)})}), listed({Value(178.0), Value(56.0), Value(48.0)})}; invoke(t123332, NM(203), SITE(83399), t123333, uint32_t(2)); }); });
(void)({ const Value t123334 = P14_55283; ({ const Value t123335[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(2.4)})}), listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.4)})})}), get(P14_55283, NM(196), SITE(83400)), Value(1.2)}; invoke(t123334, NM(205), SITE(83401), t123335, uint32_t(3)); }); });
(void)({ const Value t123336 = P14_55283; ({ const Value t123337[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.05), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t123336, NM(204), SITE(83402), t123337, uint32_t(5)); }); });
if ((less(get(get(K_55280, NM(91), SITE(83403)), NM(69), SITE(83404)), Value(0.4), 0) && less(get(get(K_55280, NM(190), SITE(83405)), NM(321), SITE(83406)), Value((-16.0)), 1))) {
{ double e_55284 = 0.0;
for (; (e_55284 < 7.0); (e_55284 = (e_55284 + 1.0))) {
(void)({ const Value t123339[] = {K_55280, q2_55281, Value(((-5.0) + (e_55284 * 1.6))), made(SHAPE(1459), {Value((truthy(double(i32(e_55284) & i32(1.0))) ? 1.0 : (-1.0))), ((std::sin(({ double t123340 = (num(get(K_55280, NM(94), SITE(83407))) * 3.0); (t123340 + (e_55284 * 2.0)); })) > 0.7) ? TX(940) : TX(48)), (truthy(double(i32(e_55284) & i32(1.0))) ? TX(606) : ({ 0.0; undefined; })), Value((truthy(({ const Value t123341[] = {K_55280}; call(G.snowy3_1535, undefined, t123341, uint32_t(1)); })) ? 3.0 : 0.0)), ({ Value t123342 = listed({TX(6077), TX(6583), TX(6117)}); element(t123342, Jmod(e_55284, 3.0)); })}), Value(e_55284)}; call(G.one3_1536, undefined, t123339, uint32_t(5)); });
} }
}
{ double e_55285 = 0.0;
for (; (e_55285 <= 8.0); (e_55285 = (e_55285 + 1.0))) {
(void)({ const Value t123344 = P14_55283; ({ const Value t123345[] = {Value(((-4.0) + e_55285)), Value(2.3), Value(1.8), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(1.0), Value(0.5)}; invoke(t123344, NM(217), SITE(83408), t123345, uint32_t(6)); }); });
} }
(void)({ const Value t123346 = P14_55283; ({ const Value t123347[] = {Value(0.0), Value(1.8), Value(5.0), G.WARM3_262, Value(0.25), Value(0.5)}; invoke(t123346, NM(219), SITE(83409), t123347, uint32_t(6)); }); });
return undefined;
}
// snowcat 56111
Value w8750(const Call& c) { Globals& G = *now_; (void)c;     Value K_55286 = c[0]; Value q2_55287 = c[1]; Value T4_55288 = c[2]; 
if (!truthy(({ const Value t123348[] = {K_55286}; call(G.snowy3_1535, undefined, t123348, uint32_t(1)); }))) {
return undefined;
}
Value g_55289 = (less(get(get(K_55286, NM(190), SITE(83411)), NM(321), SITE(83412)), Value((-1.0)), 0) ? ({ const Value t123349[] = {K_55286, Value(50.0), Value(2.4), Value((num(({ const Value t123350 = T4_55288; ({ const Value t123351[] = {Value(1.0)}; invoke(t123350, NM(97), SITE(83410), t123351, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t123349, uint32_t(4)); }) : made(SHAPE(1460), {Value(0.0), Value(1.0)})); const Value t123355 = listOf(({ const Value t123352 = T4_55288; ({ const Value t123353[] = {({ Value t123354 = get(q2_55287, NM(81), SITE(83413)); add(t123354, get(g_55289, NM(0), SITE(83414))); })}; invoke(t123352, NM(6), SITE(83415), t123353, uint32_t(1)); }); })); Value x_55290 = element(t123355, 0.0); Value y_55291 = element(t123355, 1.0); Value P14_55292 = ({ Value t123357 = ({ Obj* t123356 = object(3); copyInto(t123356, T4_55288); t123356->put(NM(0), x_55290); t123356->put(NM(33), y_55291); Value{t123356}; }); f89(K_55286, t123357, made(SHAPE(171), {get(g_55289, NM(85), SITE(83416))})); });
(void)({ const Value t123358 = P14_55292; ({ const Value t123359[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.9)), Value(0.6)}), listed({Value((-2.3)), Value(1.0)}), listed({Value(2.1), Value(1.0)}), listed({Value(2.6), Value(0.6)}), listed({Value(2.3), Value(0.1)})}), listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t123358, NM(203), SITE(83417), t123359, uint32_t(2)); }); });
(void)({ const Value t123360 = P14_55292; ({ const Value t123361[] = {Value((-2.5)), Value(0.95), Value(4.6), Value(0.55), listed({Value(186.0), Value(52.0), Value(44.0)})}; invoke(t123360, NM(204), SITE(83418), t123361, uint32_t(5)); }); });
(void)({ const Value t123362 = P14_55292; ({ const Value t123363[] = {listed({listed({Value(0.1), Value(1.5)}), listed({Value(0.1), Value(2.7)}), listed({Value(1.5), Value(2.7)}), listed({Value(2.0), Value(1.5)})}), ({ const Value t123364 = K_55286; ({ const Value t123365[] = {({ const Value t123366 = K_55286; ({ const Value t123367[] = {({ const Value t123368 = get(K_55286, NM(190), SITE(83419)); ({ const Value t123369[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t123368, NM(229), SITE(83420), t123369, uint32_t(1)); }); }), G.WARM3_262, Value((0.4 * num(get(get(K_55286, NM(190), SITE(83421)), NM(179), SITE(83422)))))}; invoke(t123366, NM(189), SITE(83423), t123367, uint32_t(3)); }); })}; invoke(t123364, NM(188), SITE(83424), t123365, uint32_t(1)); }); })}; invoke(t123362, NM(203), SITE(83425), t123363, uint32_t(2)); }); });
(void)({ const Value t123370 = P14_55292; ({ const Value t123371[] = {listed({listed({listed({Value(2.2), Value(0.55)}), listed({Value(3.0), Value(0.6)})}), listed({listed({Value(2.1), Value(0.95)}), listed({Value(3.1), Value(1.0)})})}), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(Jmax(1.0, (0.14 * num(get(P14_55292, NM(191), SITE(83426))))))}; invoke(t123370, NM(205), SITE(83427), t123371, uint32_t(3)); }); });
(void)({ const Value t123372 = P14_55292; ({ const Value t123373[] = {listed({listed({Value(2.7), Value(0.1)}), listed({Value(3.4), Value(0.3)}), listed({Value(3.5), Value(1.3)}), listed({Value(2.9), Value(1.1)})}), listed({Value(178.0), Value(182.0), Value(186.0)})}; invoke(t123372, NM(203), SITE(83428), t123373, uint32_t(2)); }); });
(void)({ const Value t123374 = P14_55292; ({ const Value t123375[] = {Value((-4.2)), Value(0.1), Value(1.3), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t123374, NM(204), SITE(83429), t123375, uint32_t(5)); }); });
(void)({ const Value t123376 = P14_55292; ({ const Value t123377[] = {Value(1.8), Value(2.8), Value(3.0), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t123376, NM(217), SITE(83430), t123377, uint32_t(6)); }); });
(void)({ const Value t123378 = P14_55292; ({ const Value t123379[] = {Value(5.0), Value(1.2), Value(6.0), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3), Value(0.8)}; invoke(t123378, NM(219), SITE(83431), t123379, uint32_t(6)); }); });
return undefined;
}
// function 57636
Value w8867(const Call& c) { (void)c;   const Value c2_55858 = c.fn->held_()[0]; const Value P14_55861 = c.fn->held_()[1];  Value p_55869 = c[0]; Value e_55870 = c[1]; 
return ({ const Value t124983 = c2_55858; const Value t124984 = element(t124983, (truthy(e_55870) ? TX(87) : TX(88))); ({ const Value t124985[] = {({ const Value t124986 = P14_55861; ({ const Value t124987[] = {element(p_55869, 0.0)}; invoke(t124986, NM(76), SITE(84346), t124987, uint32_t(1)); }); }), ({ const Value t124988 = P14_55861; ({ const Value t124989[] = {element(p_55869, 1.0)}; invoke(t124988, NM(198), SITE(84347), t124989, uint32_t(1)); }); })}; call(t124984, t124983, t124985, uint32_t(2)); }); });
}
// longhorns 57833
Value w8893(const Call& c) { (void)c;     Value K_56013 = c[0]; Value q2_56014 = c[1]; Value T4_56015 = c[2]; 
(void)({ const Value t125449 = K_56013; ({ const Value t125450[] = {q2_56014, TX(1138), made(SHAPE(1106), {Value(double(i32((3.0 + (num(({ const Value t125451 = T4_56015; ({ const Value t125452[] = {Value(1.0)}; invoke(t125451, NM(97), SITE(84697), t125452, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(6678), TX(6679)}), listed({TX(6680), TX(6681)}), listed({TX(6682), TX(6683)}), listed({TX(6684), TX(6685)})})})}; invoke(t125449, NM(1419), SITE(84698), t125450, uint32_t(3)); }); });
return undefined;
}
// function 58971
Value w9002(const Call& c) { (void)c;   const Value town2_56535 = c.fn->held_()[0];  Value K_56536 = c[0]; Value l_56537 = c[1]; Value T4_56538 = c[2]; 
for (Walk t126531(l_56537); t126531.next();) { Value p_56539 = t126531.now();
(void)({ const Value t126532 = K_56536; ({ const Value t126533[] = {glue({TX(6739), get(T4_56538, NM(74), SITE(85338)), TX(102), get(T4_56538, NM(192), SITE(85339)), TX(102), get(p_56539, NM(78), SITE(85340))}), get(p_56539, NM(0), SITE(85341)), get(p_56539, NM(33), SITE(85342)), get(T4_56538, NM(191), SITE(85343)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w9003, "", 2, {p_56539, T4_56538, town2_56535}, 2)), Value(function(w9005, "", 1, {p_56539, T4_56538}, 2))}; invoke(t126532, NM(606), SITE(85344), t126533, uint32_t(7)); }); });
}
return undefined;
}
// day4 59193
Value w9020(const Call& c) { (void)c;     Value e_56588 = c[0]; 
return Value(less(get(e_56588, NM(179), SITE(85428)), Value(0.6), 0));
}
// strat 59708
Value w9047(const Call& c) { Globals& G = *now_; (void)c;     Value u_56626 = c[0]; 
if (less(u_56626, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_56627 = 1.0;
for (; ({ double t126666 = i_56627; less(Value(t126666), lengthOf(G.WAY2_1692, SITE(85475)), 0); }); (i_56627 = (i_56627 + 1.0))) {
if (less(u_56626, element(({ Value t126667 = G.WAY2_1692; element(t126667, i_56627); }), 0.0), 3)) {
{
const Value t126669 = listOf(({ Value t126668 = G.WAY2_1692; element(t126668, (i_56627 - 1.0)); })); Value a2_56628 = element(t126669, 0.0); Value h4_56629 = element(t126669, 1.0); const Value t126671 = listOf(({ Value t126670 = G.WAY2_1692; element(t126670, i_56627); })); Value b_56630 = element(t126671, 0.0); Value g_56631 = element(t126671, 1.0);
return ({ const Value t126672[] = {g_56631, h4_56629, Value(({ double t126673 = (num(u_56626) - num(b_56630)); (t126673 / (num(a2_56628) - num(b_56630))); }))}; call(G.mix_26, undefined, t126672, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// duster 60142
Value w9069(const Call& c) { Globals& G = *now_; (void)c;     Value t_56701 = c[0]; 
double V3_56702 = 46.0; double L2_56703 = 190.0; double R3_56704 = 85.0; const Value t126758 = listOf(({ const Value t126757[] = {t_56701, Value(V3_56702), Value(L2_56703), Value(R3_56704)}; call(G.lap_1712, undefined, t126757, uint32_t(4)); })); Value x_56705 = element(t126758, 0.0); Value off3_56706 = element(t126758, 1.0); Value h4_56707 = element(t126758, 2.0); double up6_56709 = f9070(x_56705, L2_56703, R3_56704); double dir_56710 = (less(h4_56707, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1489), {x_56705, off3_56706, h4_56707, Value(up6_56709), Value((std::atan((f9070(add(x_56705, Value(dir_56710)), L2_56703, R3_56704) - up6_56709)) * std::fabs(num(h4_56707)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_56705))) / 14.0))))});
}
// golfcourse 60684
Value w9130(const Call& c) { Globals& G = *now_; (void)c;     Value K_57106 = c[0]; Value i_57107 = c[1]; Value T4_57108 = c[2]; 
Value P14_57109 = ({ const Value t127744[] = {K_57106, T4_57108}; call(G.kit3_1717, undefined, t127744, uint32_t(2)); }); Value q2_57110 = ({ const Value t127745 = K_57106; ({ const Value t127746[] = {listed({Value(104.0), Value(148.0), Value(66.0)}), Value(0.8)}; invoke(t127745, NM(245), SITE(86066), t127746, uint32_t(2)); }); });
(void)({ const Value t127747 = P14_57109; ({ const Value t127748[] = {listed({listed({Value((-52.0)), Value((-3.0))}), listed({Value((-40.0)), Value(0.8)}), listed({Value((-14.0)), Value(2.2)}), listed({Value(18.0), Value(1.6)}), listed({Value(46.0), Value(0.8)}), listed({Value(56.0), Value((-3.0))})}), q2_57110}; invoke(t127747, NM(203), SITE(86067), t127748, uint32_t(2)); }); });
(void)({ const Value t127749 = P14_57109; ({ const Value t127750[] = {listed({listed({Value((-30.0)), Value(0.7)}), listed({Value((-24.0)), Value(1.7)}), listed({Value((-12.0)), Value(1.8)}), listed({Value((-8.0)), Value(0.9)}), listed({Value((-18.0)), Value(0.3)})}), listed({Value(226.0), Value(206.0), Value(168.0)}), Value(false)}; invoke(t127749, NM(203), SITE(86068), t127750, uint32_t(3)); }); });
(void)({ const Value t127751 = P14_57109; ({ const Value t127752[] = {listed({listed({Value(14.0), Value(0.3)}), listed({Value(18.0), Value(1.0)}), listed({Value(34.0), Value(0.9)}), listed({Value(38.0), Value(0.2)})}), ({ const Value t127753 = K_57106; ({ const Value t127754[] = {({ const Value t127755 = K_57106; ({ const Value t127756[] = {get(get(K_57106, NM(190), SITE(86069)), NM(238), SITE(86070)), get(get(K_57106, NM(190), SITE(86071)), NM(62), SITE(86072)), Value(0.45)}; invoke(t127755, NM(189), SITE(86073), t127756, uint32_t(3)); }); })}; invoke(t127753, NM(188), SITE(86074), t127754, uint32_t(1)); }); }), Value(false)}; invoke(t127751, NM(203), SITE(86075), t127752, uint32_t(3)); }); });
(void)({ const Value t127757 = P14_57109; ({ const Value t127758[] = {listed({listed({listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value(4.6)})})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(1.0)}; invoke(t127757, NM(205), SITE(86076), t127758, uint32_t(3)); }); });
(void)({ const Value t127759 = P14_57109; ({ const Value t127760[] = {listed({listed({Value(2.0), Value(4.6)}), listed({Value(3.5), Value(4.2)}), listed({Value(2.0), Value(3.8)})}), listed({Value(206.0), Value(60.0), Value(48.0)})}; invoke(t127759, NM(203), SITE(86077), t127760, uint32_t(2)); }); });
for (Walk t127761(listed({Value((-44.0)), Value((-37.0)), Value(42.0), Value(48.0), Value(26.0)})); t127761.next();) { Value a2_57111 = t127761.now();
(void)({ const Value t127762[] = {P14_57109, a2_57111, Value(0.0), Value((9.0 + double(i32(num(a2_57111)) & i32(3.0)))), Value(double(i32(num(a2_57111)) & i32(15.0)))}; call(G.palm_1452, undefined, t127762, uint32_t(5)); });
}
(void)({ const Value t127763 = P14_57109; ({ const Value t127764[] = {Value((-34.0)), Value(0.6), Value(5.0), TX(70), Value(2.0)}; invoke(t127763, NM(221), SITE(86078), t127764, uint32_t(5)); }); });
(void)({ const Value t127765 = P14_57109; ({ const Value t127766[] = {Value(46.0), Value(0.0), Value(22.0), Value(3.4), Value(2.4), listed({Value(222.0), Value(196.0), Value(160.0)}), listed({Value(166.0), Value(106.0), Value(82.0)}), Value(2.0)}; invoke(t127765, NM(123), SITE(86079), t127766, uint32_t(8)); }); });
(void)({ const Value t127767 = P14_57109; ({ const Value t127768[] = {Value(48.0), Value(0.8), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(1.8), get(i_57107, NM(72), SITE(86080)), made(SHAPE(408), {Value(1.0)})}; invoke(t127767, NM(214), SITE(86081), t127768, uint32_t(10)); }); });
(void)({ const Value t127769[] = {K_57106, i_57107, Value((num(get(i_57107, NM(74), SITE(86082))) - 1.0)), listed({listed({Value((-2.0)), made(SHAPE(2), {TX(608), Value(1.0)})}), listed({Value(0.4), made(SHAPE(171), {Value((-1.0))})}), listed({Value(4.6), made(SHAPE(1493), {Value((-1.0)), Value(1.0)})})})}; call(G.people3_1723, undefined, t127769, uint32_t(4)); });
if (truthy(({ const Value t127770[] = {K_57106}; call(G.day6_1718, undefined, t127770, uint32_t(1)); }))) {
for (Walk t127771(listed({Value((-7.0)), Value(9.0)})); t127771.next();) { Value a2_57112 = t127771.now();
{
(void)({ const Value t127772 = P14_57109; ({ const Value t127773[] = {Value((num(a2_57112) - 1.1)), Value(0.5), Value(2.2), Value(0.7), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t127772, NM(204), SITE(86083), t127773, uint32_t(5)); }); });
(void)({ const Value t127774 = P14_57109; ({ const Value t127775[] = {listed({listed({listed({Value((num(a2_57112) - 0.8)), Value(1.2)}), listed({Value((num(a2_57112) - 0.7)), Value(2.1)})}), listed({listed({add(a2_57112, Value(0.8)), Value(1.2)}), listed({add(a2_57112, Value(0.7)), Value(2.1)})})}), get(P14_57109, NM(196), SITE(86084)), Value(1.0)}; invoke(t127774, NM(205), SITE(86085), t127775, uint32_t(3)); }); });
(void)({ const Value t127776 = P14_57109; ({ const Value t127777[] = {Value((num(a2_57112) - 1.1)), Value(2.1), Value(2.2), Value(0.15), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t127776, NM(204), SITE(86086), t127777, uint32_t(5)); }); });
for (Walk t127778(listed({Value((-0.7)), Value(0.7)})); t127778.next();) { Value b_57113 = t127778.now();
(void)({ const Value t127779 = P14_57109; ({ const Value t127780[] = {add(a2_57112, b_57113), Value(0.3), Value(0.28), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t127779, NM(207), SITE(86087), t127780, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// mudspires 61389
Value w9192(const Call& c) { Globals& G = *now_; (void)c;     Value K_57502 = c[0]; Value i_57503 = c[1]; Value T4_57504 = c[2]; 
Value P14_57505 = ({ const Value t128952[] = {K_57502, T4_57504}; call(G.kit3_1717, undefined, t128952, uint32_t(2)); }); Value s2_57506 = get(i_57503, NM(72), SITE(86803));
for (Walk t128953(listed({listed({Value((-46.0)), Value(8.0), Value(24.0), Value(4.0)}), listed({Value(36.0), Value(10.0), Value(26.0), Value(3.0)}), listed({Value((-27.0)), Value(14.0), Value(24.0), Value(0.0)}), listed({Value(18.0), Value(13.0), Value(22.0), Value(1.0)}), listed({Value((-5.0)), Value(20.0), Value(28.0), Value(2.0)}), listed({Value(56.0), Value(6.0), Value(20.0), Value(5.0)})})); t128953.next();) { const Value t128954 = listOf(t128953.now()); Value a2_57507 = element(t128954, 0.0); Value h4_57508 = element(t128954, 1.0); Value w_57509 = element(t128954, 2.0); Value e_57510 = element(t128954, 3.0);
{
Value l_57511 = listed({listed({Value((num(a2_57507) - (num(w_57509) * 0.72))), Value((-2.0))})}); Value c2_57512 = get(K_57502, NM(99), SITE(86804)); double n3_57513 = 7.0; double q0_57514 = (((num(({ const Value t128955[] = {s2_57506, e_57510}; call(G.hash_29, undefined, t128955, uint32_t(2)); })) - 0.5) * 0.2) * num(w_57509));
{ double q2_57516 = 0.0;
for (; (q2_57516 <= n3_57513); (q2_57516 = (q2_57516 + 1.0))) {
(void)({ const Value t128957 = l_57511; ({ const Value t128958[] = {listed({Value(({ Value t128961 = add(a2_57507, Value(((q0_57514 * q2_57516) / n3_57513))); (num(t128961) - ({ double t128960 = (num(w_57509) * (0.62 - (0.55 * Jpow((q2_57516 / n3_57513), 1.25)))); (t128960 * (0.93 + (0.16 * num(({ const Value t128959[] = {s2_57506, e_57510, Value(q2_57516)}; call(G.hash_29, undefined, t128959, uint32_t(3)); }))))); })); })), Value((num(h4_57508) * (q2_57516 / n3_57513)))})}; invoke(t128957, NM(5), SITE(86805), t128958, uint32_t(1)); }); });
} }
{ double q2_57517 = n3_57513;
for (; (q2_57517 >= 0.0); (q2_57517 = (q2_57517 - 1.0))) {
(void)({ const Value t128963 = l_57511; ({ const Value t128964[] = {listed({({ Value t128967 = add(a2_57507, Value(((q0_57514 * q2_57517) / n3_57513))); add(t128967, Value(({ double t128966 = (num(w_57509) * (0.62 - (0.55 * Jpow((q2_57517 / n3_57513), 1.25)))); (t128966 * (0.93 + (0.16 * num(({ const Value t128965[] = {s2_57506, e_57510, Value((q2_57517 + 20.0))}; call(G.hash_29, undefined, t128965, uint32_t(3)); }))))); }))); }), Value(({ double t128969 = (num(h4_57508) * (q2_57517 / n3_57513)); (t128969 * (0.97 + (0.05 * num(({ const Value t128968[] = {s2_57506, Value(q2_57517)}; call(G.hash_29, undefined, t128968, uint32_t(2)); }))))); }))})}; invoke(t128963, NM(5), SITE(86806), t128964, uint32_t(1)); }); });
} }
(void)({ const Value t128970 = l_57511; ({ const Value t128971[] = {listed({add(a2_57507, Value((num(w_57509) * 0.72))), Value((-2.0))})}; invoke(t128970, NM(5), SITE(86807), t128971, uint32_t(1)); }); });
(void)({ const Value t128972 = P14_57505; ({ const Value t128973[] = {l_57511, ({ const Value t128974 = K_57502; ({ const Value t128975[] = {listed({Value(196.0), Value(178.0), Value(164.0)}), Value(0.5)}; invoke(t128974, NM(245), SITE(86808), t128975, uint32_t(2)); }); })}; invoke(t128972, NM(203), SITE(86809), t128973, uint32_t(2)); }); });
(void)({ const Value t128976 = c2_57512; invoke(t128976, NM(54), SITE(86810), nullptr, uint32_t(0)); });
(void)({ const Value t128977 = P14_57505; ({ const Value t128978[] = {l_57511}; invoke(t128977, NM(202), SITE(86811), t128978, uint32_t(1)); }); });
(void)({ const Value t128979 = c2_57512; invoke(t128979, NM(254), SITE(86812), nullptr, uint32_t(0)); });
{ double q2_57518 = 0.0;
for (; (q2_57518 < 5.0); (q2_57518 = (q2_57518 + 1.0))) {
{
double y_57519 = (num(h4_57508) * ({ double t128982 = (q2_57518 * 0.19); (t128982 + (0.07 * num(({ const Value t128981[] = {s2_57506, Value(q2_57518)}; call(G.hash_29, undefined, t128981, uint32_t(2)); })))); })); double y2_57520 = (y_57519 + (num(h4_57508) * (0.04 + (0.07 * num(({ const Value t128983[] = {s2_57506, e_57510, Value((q2_57518 + 40.0))}; call(G.hash_29, undefined, t128983, uint32_t(3)); }))))));
(void)({ const Value t128984 = P14_57505; ({ const Value t128985[] = {listed({listed({Value((num(a2_57507) - num(w_57509))), Value(y_57519)}), listed({Value((num(a2_57507) - (num(w_57509) * 0.2))), Value((y_57519 + 0.3))}), listed({add(a2_57507, Value((num(w_57509) * 0.3))), Value((y_57519 - 0.2))}), listed({add(a2_57507, w_57509), Value((y_57519 + 0.2))}), listed({add(a2_57507, w_57509), Value(y2_57520)}), listed({a2_57507, Value((y2_57520 + 0.4))}), listed({Value((num(a2_57507) - num(w_57509))), Value(y2_57520)})}), ({ const Value t128986 = K_57502; ({ const Value t128987[] = {({ const Value t128988 = get(K_57502, NM(190), SITE(86813)); ({ const Value t128989[] = {({ Value t128990 = listed({listed({Value(170.0), Value(112.0), Value(100.0)}), listed({Value(150.0), Value(130.0), Value(138.0)}), listed({Value(212.0), Value(200.0), Value(188.0)}), listed({Value(176.0), Value(116.0), Value(96.0)})}); element(t128990, double(i32(num(add(Value(q2_57518), e_57510))) & i32(3.0))); })}; invoke(t128988, NM(229), SITE(86814), t128989, uint32_t(1)); }); }), Value((0.5 * (0.35 + (0.65 * num(get(get(K_57502, NM(190), SITE(86815)), NM(223), SITE(86816)))))))}; invoke(t128986, NM(188), SITE(86817), t128987, uint32_t(2)); }); }), Value(false)}; invoke(t128984, NM(203), SITE(86818), t128985, uint32_t(3)); }); });
}
} }
(void)({ const Value t128991 = P14_57505; ({ const Value t128992[] = {listed({listed({add(add(a2_57507, Value((num(w_57509) * 0.06))), Value(q0_57514)), Value((num(h4_57508) * 1.1))}), listed({add(a2_57507, w_57509), Value((num(h4_57508) * 1.1))}), listed({add(a2_57507, w_57509), Value((-2.0))}), listed({add(a2_57507, Value((num(w_57509) * 0.16))), Value((-2.0))}), listed({add(a2_57507, Value((num(w_57509) * 0.22))), Value((num(h4_57508) * 0.3))})}), Value(0.15)}; invoke(t128991, NM(210), SITE(86819), t128992, uint32_t(2)); }); });
(void)({ const Value t128993 = c2_57512; invoke(t128993, NM(61), SITE(86820), nullptr, uint32_t(0)); });
Value p_57515 = Value(array());
{ double q2_57521 = 0.0;
for (; (q2_57521 < 6.0); (q2_57521 = (q2_57521 + 1.0))) {
{
double u_57522 = ({ double t128996 = ((q2_57521 - 2.5) / 3.0); (t128996 + (0.2 * (num(({ const Value t128995[] = {s2_57506, e_57510, Value((q2_57521 + 60.0))}; call(G.hash_29, undefined, t128995, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t128997 = p_57515; ({ const Value t128998[] = {listed({listed({({ Value t128999 = add(a2_57507, Value(q0_57514)); add(t128999, Value(((u_57522 * num(w_57509)) * 0.06))); }), Value((num(h4_57508) * 0.88))}), listed({({ Value t129000 = add(a2_57507, Value((q0_57514 * 0.5))); add(t129000, Value(((u_57522 * num(w_57509)) * 0.32))); }), Value((num(h4_57508) * 0.44))}), listed({add(a2_57507, Value(((u_57522 * num(w_57509)) * 0.55))), Value(0.0)})})}; invoke(t128997, NM(5), SITE(86821), t128998, uint32_t(1)); }); });
}
} }
(void)({ const Value t129001 = P14_57505; ({ const Value t129002[] = {p_57515, ({ const Value t129003 = K_57502; ({ const Value t129004[] = {get(get(K_57502, NM(190), SITE(86822)), NM(62), SITE(86823)), Value(0.24)}; invoke(t129003, NM(188), SITE(86824), t129004, uint32_t(2)); }); }), Value(0.8)}; invoke(t129001, NM(205), SITE(86825), t129002, uint32_t(3)); }); });
if ((equal(e_57510, Value(2.0)) || equal(e_57510, Value(1.0)))) {
(void)({ const Value t129005[] = {K_57502, P14_57505, add(a2_57507, Value(q0_57514)), Value((num(h4_57508) - 0.5)), Value((num(w_57509) * 0.16)), Value((num(h4_57508) * 0.1)), add(s2_57506, e_57510), listed({Value(160.0), Value(118.0), Value(100.0)})}; call(G.block2_1728, undefined, t129005, uint32_t(8)); });
}
}
}
return undefined;
}
// muledeer 62316
Value w9302(const Call& c) { Globals& G = *now_; (void)c;     Value K_58103 = c[0]; Value q2_58104 = c[1]; Value T4_58105 = c[2]; 
(void)({ const Value t130448[] = {K_58103, q2_58104, (less(({ const Value t130449 = T4_58105; ({ const Value t130450[] = {Value(2.0)}; invoke(t130449, NM(97), SITE(87761), t130450, uint32_t(1)); }); }), Value(0.4), 0) ? TX(1683) : TX(1682)), Value((2.0 + double(i32((num(({ const Value t130451 = T4_58105; ({ const Value t130452[] = {Value(1.0)}; invoke(t130451, NM(97), SITE(87762), t130452, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1536), {TX(1682), listed({TX(7022), TX(7053)}), Value(0.86)})}; call(G.flock_1753, undefined, t130448, uint32_t(6)); });
return undefined;
}
// fever 64404
Value w9502(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132918[] = {Value(6.0), G.fever_1804}; call(G.set5_1792, undefined, t132918, uint32_t(2)); });
}
// day10 64424
Value w9513(const Call& c) { Globals& G = *now_; (void)c;     Value K_59200 = c[0]; Value s2_59201 = c[1]; Value t132931 = c[2]; if (t132931.undef()) t132931 = Value((-0.6)); Value c2_59202 = t132931; 
return Value((1.0 - num(({ const Value t132932 = get(K_59200, NM(190), SITE(89171)); ({ const Value t132933[] = {({ const Value t132934[] = {s2_59201, Value(771.0)}; call(G.hash_29, undefined, t132934, uint32_t(2)); }), add(c2_59202, Value(1.3)), Value((num(c2_59202) - 1.7)), Value(1.0)}; invoke(t132932, NM(171), SITE(89172), t132933, uint32_t(4)); }); }))));
}
// r 66444
Value f9723(double n3_60317, Value i_60307) { Globals& G = *now_; 
return ({ const Value t136071[] = {get(i_60307, NM(72), SITE(91225)), Value(n3_60317)}; call(G.hash_29, undefined, t136071, uint32_t(2)); });
}
// function 67067
Value w9816(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_60618 = c.fn->held_()[0]; const Value r_60621 = c.fn->held_()[1]; const Value P14_60619 = c.fn->held_()[2]; const Value mat5_60620 = c.fn->held_()[3];   
(void)f2521(S37_60618, (-1.0), 0.67, 1.0, 0.44, G.MANGO_1888, 5.0, MISSING);
if (less(({ const Value t136921[] = {Value(3.0)}; call(r_60621, undefined, t136921, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_60622 = 0.0;
for (; (e_60622 < 4.0); (e_60622 = (e_60622 + 1.0))) {
{
(void)({ const Value t136923 = P14_60619; ({ const Value t136924[] = {listed({listed({Value((0.02 + (e_60622 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_60622 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_60622 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_60622 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_60622 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_60622 * 0.4))), Value(0.67)})}), ({ const Value t136925[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_60620, undefined, t136925, uint32_t(1)); })}; invoke(t136923, NM(203), SITE(91734), t136924, uint32_t(2)); }); });
(void)({ const Value t136926[] = {S37_60618, Value((0.12 + (e_60622 * 0.4))), Value(1.02)}; call(G.tuft2_1895, undefined, t136926, uint32_t(3)); });
}
} }
} else {
(void)f2521(S37_60618, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_60623 = 0.0;
for (; (e_60623 < 4.0); (e_60623 = (e_60623 + 1.0))) {
(void)({ const Value t136928 = P14_60619; ({ const Value t136929[] = {listed({listed({Value(((-1.5) + (e_60623 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_60623 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_60623 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_60623 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_60623 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_60623 * 0.84))), Value(0.02)})}), ({ const Value t136930[] = {({ Value t136931 = listed({listed({Value(96.0), Value(134.0), Value(72.0)}), listed({Value(126.0), Value(158.0), Value(88.0)})}); element(t136931, double(i32(e_60623) & i32(1.0))); })}; call(mat5_60620, undefined, t136930, uint32_t(1)); })}; invoke(t136928, NM(203), SITE(91735), t136929, uint32_t(2)); }); });
} }
return undefined;
}
// function 67355
Value w9853(const Call& c) { (void)c;   const Value f3_60761 = c.fn->held_()[0];  Value __60762 = c[0]; Value i_60763 = c[1]; 
return ({ const Value t137257[] = {add(i_60763, Value(1.0))}; call(f3_60761, undefined, t137257, uint32_t(1)); });
}
// add3 67535
Value w9881(const Call& c) { Globals& G = *now_; (void)c;     Value name_60903 = c[0]; Value q2_60904 = c[1]; 
for (Walk t137476(listed({TX(555), TX(6138), TX(1340), TX(6139), TX(2069), TX(6140), TX(6141)})); t137476.next();) { Value k_60905 = t137476.now();
if (equal(Value(kindOf(element(q2_60904, k_60905))), TX(86))) {
(void)({ const Value t137478 = ({ const Value t137477[] = {element(q2_60904, k_60905)}; call(G.P25_1909, undefined, t137477, uint32_t(1)); }); put(q2_60904, k_60905, t137478); t137478; });
}
}
(void)({ const Value t137480 = G.CARS_574; const Value t137481 = name_60903; Value t137479 = element(t137480, t137481); if (!truthy(t137479)) { t137479 = q2_60904; put(t137480, t137481, t137479); } t137479; });
return undefined;
}
// function 68688
Value w9924(const Call& c) { (void)c;     Value a2_61321 = c[0]; 
return listed({a2_61321, Value(5.8)});
}
// fleet 68694
Value w9925(const Call& c) { Globals& G = *now_; (void)c;     Value K_61323 = c[0]; Value i_61324 = c[1]; Value T4_61325 = c[2]; 
const Value t138717 = T4_61325; needObject(t138717); Value r_61326 = get(t138717, NM(97), SITE(92829)); const Value t138718 = K_61323; needObject(t138718); Value c2_61327 = get(t138718, NM(99), SITE(92830)); Value css11_61328 = get(t138718, NM(188), SITE(92831)); Value L2_61329 = get(t138718, NM(190), SITE(92832)); double n3_61330 = 5.0;
{ double j_61331 = 0.0;
for (; (j_61331 < n3_61330); (j_61331 = (j_61331 + 1.0))) {
{
Value z_61332 = ({ Value t138720 = get(i_61324, NM(74), SITE(92833)); add(t138720, Value((truthy(double(i32(j_61331) & i32(1.0))) ? (-22.0) : 8.0))); }); double m3_61333 = ({ Value t138721 = get(K_61323, NM(154), SITE(92834)); (num(t138721) / num(add(z_61332, get(K_61323, NM(249), SITE(92835))))); }); Value P14_61334 = ({ const Value t138722[] = {K_61323, ({ const Value t138723 = K_61323; ({ const Value t138724[] = {({ Value t138727 = ({ Value t138725 = get(i_61324, NM(81), SITE(92836)); add(t138725, Value(((j_61331 - (n3_61330 / 2.0)) * 21.0))); }); add(t138727, Value((6.0 * num(({ const Value t138726[] = {Value(j_61331)}; call(r_61326, undefined, t138726, uint32_t(1)); }))))); }), z_61332}; invoke(t138723, NM(260), SITE(92837), t138724, uint32_t(2)); }); }), ({ Value t138731 = ({ const Value t138728 = K_61323; ({ const Value t138729[] = {Value(0.0), z_61332}; invoke(t138728, NM(261), SITE(92838), t138729, uint32_t(2)); }); }); add(t138731, Value((std::sin(({ double t138730 = (num(get(K_61323, NM(94), SITE(92839))) * 0.8); (t138730 + (j_61331 * 2.0)); })) * 0.5))); }), Value(m3_61333), get(T4_61325, NM(195), SITE(92840)), Value((less(({ const Value t138732[] = {Value((10.0 + j_61331))}; call(r_61326, undefined, t138732, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t138722, uint32_t(6)); });
(void)({ const double t138733 = 0.9; set(c2_61327, NM(135), Value(t138733), SITE(92841)); t138733; });
(void)({ const Value t138734[] = {K_61323, ({ const Value t138735 = P14_61334; ({ const Value t138736[] = {Value(0.0)}; invoke(t138735, NM(76), SITE(92842), t138736, uint32_t(1)); }); }), ({ const Value t138737 = P14_61334; ({ const Value t138738[] = {Value(0.0)}; invoke(t138737, NM(198), SITE(92843), t138738, uint32_t(1)); }); }), Value((13.0 * m3_61333)), Value((0.8 * m3_61333))}; call(G.mirrorOf_1963, undefined, t138734, uint32_t(5)); });
(void)({ const Value t138739 = P14_61334; ({ const Value t138740[] = {listed({listed({Value((-7.4)), Value(2.4)}), listed({Value((-6.8)), Value(0.0), Value((-5.0)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(6.6), Value(0.4), Value(8.4), Value(3.2)}), listed({Value(5.4), Value(1.9)}), listed({Value((-5.0)), Value(1.7)})}), ({ const Value t138741 = T4_61325; ({ const Value t138742[] = {({ Value t138744 = listed({listed({Value(60.0), Value(112.0), Value(150.0)}), listed({Value(64.0), Value(128.0), Value(120.0)}), listed({Value(52.0), Value(92.0), Value(138.0)})}); element(t138744, double(i32((num(({ const Value t138743[] = {Value((20.0 + j_61331))}; call(r_61326, undefined, t138743, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t138741, NM(197), SITE(92844), t138742, uint32_t(1)); }); })}; invoke(t138739, NM(456), SITE(92845), t138740, uint32_t(2)); }); });
(void)({ const Value t138745 = P14_61334; ({ const Value t138746[] = {listed({listed({listed({Value((-7.2)), Value(1.9)}), listed({Value((-5.0)), Value(1.3)}), listed({Value(5.0), Value(1.4)}), listed({Value(7.8), Value(2.6)})})}), ({ const Value t138747 = T4_61325; ({ const Value t138748[] = {listed({Value(192.0), Value(70.0), Value(54.0)})}; invoke(t138747, NM(197), SITE(92846), t138748, uint32_t(1)); }); }), Value(Jmax(1.1, (0.24 * m3_61333)))}; invoke(t138745, NM(205), SITE(92847), t138746, uint32_t(3)); }); });
(void)({ const Value t138749 = P14_61334; ({ const Value t138750[] = {Value((-4.8)), Value(1.7), Value(3.6), Value(2.4), ({ const Value t138751 = T4_61325; ({ const Value t138752[] = {listed({Value(196.0), Value(176.0), Value(120.0)})}; invoke(t138751, NM(197), SITE(92848), t138752, uint32_t(1)); }); })}; invoke(t138749, NM(204), SITE(92849), t138750, uint32_t(5)); }); });
(void)({ const Value t138753 = P14_61334; ({ const Value t138754[] = {Value((-5.2)), Value(4.0), Value(4.4), Value(0.25), ({ const Value t138755 = T4_61325; ({ const Value t138756[] = {listed({Value(150.0), Value(80.0), Value(60.0)})}; invoke(t138755, NM(197), SITE(92850), t138756, uint32_t(1)); }); })}; invoke(t138753, NM(204), SITE(92851), t138754, uint32_t(5)); }); });
(void)({ const Value t138757 = P14_61334; ({ const Value t138758[] = {Value((-4.3)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t138759[] = {K_61323, Value(0.1), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t138759, uint32_t(3)); })}; invoke(t138757, NM(204), SITE(92852), t138758, uint32_t(5)); }); });
(void)({ const Value t138760 = P14_61334; ({ const Value t138761[] = {Value((-2.9)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t138762[] = {K_61323, Value(0.1), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t138762, uint32_t(3)); })}; invoke(t138760, NM(204), SITE(92853), t138761, uint32_t(5)); }); });
(void)({ const Value t138763 = P14_61334; ({ const Value t138764[] = {listed({listed({listed({Value(1.0), Value(1.6)}), listed({Value(1.0), Value(8.4)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value(7.6), Value(3.0)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value((-5.0)), Value(4.2)})}), listed({listed({Value(1.0), Value(3.0)}), listed({Value(5.4), Value(6.0)})})}), null, Value(0.8)}; invoke(t138763, NM(205), SITE(92854), t138764, uint32_t(3)); }); });
(void)({ const Value t138765 = P14_61334; ({ const Value t138766[] = {listed({listed({Value(1.0), Value(8.4)}), listed({Value(1.0), Value(7.4)}), listed({Value((2.4 + (0.2 * std::sin(({ double t138767 = (num(get(K_61323, NM(94), SITE(92855))) * 3.0); (t138767 + j_61331); }))))), Value(7.7)}), listed({Value(2.4), Value(8.3)})}), ({ const Value t138768 = T4_61325; ({ const Value t138769[] = {listed({Value(200.0), Value(52.0), Value(44.0)})}; invoke(t138768, NM(197), SITE(92856), t138769, uint32_t(1)); }); }), Value(false)}; invoke(t138765, NM(203), SITE(92857), t138766, uint32_t(3)); }); });
(void)({ const Value t138770 = P14_61334; ({ const Value t138771[] = {Value(6.6), Value(1.9), Value(0.26), ({ const Value t138772 = T4_61325; ({ const Value t138773[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t138772, NM(197), SITE(92858), t138773, uint32_t(1)); }); })}; invoke(t138770, NM(207), SITE(92859), t138771, uint32_t(4)); }); });
(void)({ const Value t138774 = P14_61334; ({ const Value t138775[] = {Value(6.7), Value(1.9), Value(0.12), ({ const Value t138776 = T4_61325; ({ const Value t138777[] = {listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t138776, NM(197), SITE(92860), t138777, uint32_t(1)); }); }), Value(false)}; invoke(t138774, NM(207), SITE(92861), t138775, uint32_t(5)); }); });
if (less(get(L2_61329, NM(179), SITE(92862)), Value(0.01), 1)) {
(void)({ const Value t138778[] = {K_61323, P14_61334, listed({listed({Value((-3.0)), Value(4.5)}), listed({Value(1.0), Value(6.4)})}), (truthy(Jmod(j_61331, 2.0)) ? G.WARM11_1907 : get(G.NEON3_1911, NM(25), SITE(92863))), Value(1.0), Value(2.4)}; call(G.lampRow_1966, undefined, t138778, uint32_t(6)); });
}
}
} }
{ double j_61335 = 0.0;
for (; (j_61335 < 3.0); (j_61335 = (j_61335 + 1.0))) {
{
double z_61336 = (num(get(i_61324, NM(74), SITE(92864))) - 45.0); Value P14_61337 = ({ const Value t138780[] = {K_61323, ({ const Value t138781 = K_61323; ({ const Value t138782[] = {Value(({ double t138785 = ({ double t138783 = (num(get(i_61324, NM(81), SITE(92865))) - 14.0); (t138783 + (j_61335 * 14.0)); }); (t138785 + (6.0 * std::sin(({ double t138784 = (num(get(K_61323, NM(94), SITE(92866))) * 0.05); (t138784 + j_61335); })))); })), Value(z_61336)}; invoke(t138781, NM(260), SITE(92867), t138782, uint32_t(2)); }); }), ({ const Value t138786 = K_61323; ({ const Value t138787[] = {Value(0.0), Value(z_61336)}; invoke(t138786, NM(261), SITE(92868), t138787, uint32_t(2)); }); }), Value(({ Value t138788 = get(K_61323, NM(154), SITE(92869)); (num(t138788) / num(add(Value(z_61336), get(K_61323, NM(249), SITE(92870))))); })), get(T4_61325, NM(195), SITE(92871))}; call(G.pen4_1916, undefined, t138780, uint32_t(5)); });
(void)({ const Value t138789 = P14_61337; ({ const Value t138790[] = {listed({listed({Value((-1.0)), Value(0.8)}), listed({Value((-1.0)), Value((-0.1)), Value(0.0), Value((-0.1))}), listed({Value(1.0), Value((-0.1)), Value(1.0), Value(0.8)})}), ({ const Value t138791 = T4_61325; ({ const Value t138792[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; invoke(t138791, NM(197), SITE(92872), t138792, uint32_t(1)); }); })}; invoke(t138789, NM(456), SITE(92873), t138790, uint32_t(2)); }); });
}
} }
(void)({ css11_61328; undefined; });
return undefined;
}
// at11 71059
Value f10075(double a2_62510, Value z_62511, Value K_62484, Value X_62492, Value H5_62495) { 
return listed({({ const Value t142230 = K_62484; ({ const Value t142231[] = {add(X_62492, Value(a2_62510)), z_62511}; invoke(t142230, NM(260), SITE(95088), t142231, uint32_t(2)); }); }), add(({ const Value t142232 = K_62484; ({ const Value t142233[] = {H5_62495, z_62511}; invoke(t142232, NM(261), SITE(95089), t142233, uint32_t(2)); }); }), Value(1.0))});
}
// dragonboat 71549
Value w10111(const Call& c) { Globals& G = *now_; (void)c;     Value K_62847 = c[0]; Value q2_62848 = c[1]; Value T4_62849 = c[2]; 
Value river4_62850 = ({ const Value t143218 = ({ Value t143215; t143215 = ({ const Value t143217 = get(({ Value t143216 = get(K_62847, NM(344), SITE(95715)); element(t143216, get(K_62847, NM(345), SITE(95716))); }), NM(394), SITE(95717)); if (t143217.none()) goto L143214; get(t143217, NM(395), SITE(95718)); }); L143214: t143215; }); truthy(t143218) ? t143218 : Value(0.0); }); Value z_62851 = get(q2_62848, NM(74), SITE(95719)); double dir_62852 = (less(({ const Value t143219 = T4_62849; ({ const Value t143220[] = {Value(1.0)}; invoke(t143219, NM(97), SITE(95720), t143220, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_62853 = (Jmod((Jmod(({ double t143223 = (num(get(K_62847, NM(94), SITE(95721))) * 3.4); (t143223 + (num(({ const Value t143221 = T4_62849; ({ const Value t143222[] = {Value(2.0)}; invoke(t143221, NM(97), SITE(95722), t143222, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_62854 = ({ Value t143224 = get(K_62847, NM(154), SITE(95723)); (num(t143224) / num(add(z_62851, get(K_62847, NM(249), SITE(95724))))); }); Value P14_62855 = ({ const Value t143225[] = {K_62847, ({ const Value t143226 = K_62847; ({ const Value t143227[] = {add(get(q2_62848, NM(81), SITE(95725)), Value((dir_62852 * u_62853))), z_62851}; invoke(t143226, NM(260), SITE(95726), t143227, uint32_t(2)); }); }), ({ const Value t143228 = K_62847; ({ const Value t143229[] = {river4_62850, z_62851}; invoke(t143228, NM(261), SITE(95727), t143229, uint32_t(2)); }); }), Value(m3_62854), get(T4_62849, NM(196), SITE(95728)), Value(dir_62852)}; call(G.pen4_1916, undefined, t143225, uint32_t(6)); }); Value f3_62856 = get(T4_62849, NM(134), SITE(95729)); double b_62857 = (num(get(K_62847, NM(94), SITE(95730))) * 5.4); const Value t143230 = K_62847; needObject(t143230); Value c2_62858 = get(t143230, NM(99), SITE(95731)); Value a2_62859 = get(c2_62858, NM(151), SITE(95732));
(void)({ const double t143232 = (num(a2_62859) * num(({ const Value t143231[] = {Value(std::fabs(u_62853)), Value(64.0), Value(54.0)}; call(G.ease_28, undefined, t143231, uint32_t(3)); }))); set(c2_62858, NM(151), Value(t143232), SITE(95733)); t143232; });
(void)({ const double t143233 = 0.9; set(c2_62858, NM(135), Value(t143233), SITE(95734)); t143233; });
(void)({ const Value t143234[] = {K_62847, ({ const Value t143235 = P14_62855; ({ const Value t143236[] = {Value(0.0)}; invoke(t143235, NM(76), SITE(95735), t143236, uint32_t(1)); }); }), ({ const Value t143237 = P14_62855; ({ const Value t143238[] = {Value(0.0)}; invoke(t143237, NM(198), SITE(95736), t143238, uint32_t(1)); }); }), Value((19.0 * m3_62854)), Value((0.8 * m3_62854))}; call(G.mirrorOf_1963, undefined, t143234, uint32_t(5)); });
(void)({ const Value t143239 = P14_62855; ({ const Value t143240[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t143241[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_62856, undefined, t143241, uint32_t(1)); })}; invoke(t143239, NM(456), SITE(95737), t143240, uint32_t(2)); }); });
(void)({ const Value t143242 = P14_62855; ({ const Value t143243[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t143244[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_62856, undefined, t143244, uint32_t(1)); }), Value(1.2)}; invoke(t143242, NM(205), SITE(95738), t143243, uint32_t(3)); }); });
(void)({ const Value t143245 = P14_62855; ({ const Value t143246[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t143247[] = {listed({Value(78.0), Value(150.0), Value(104.0)})}; call(f3_62856, undefined, t143247, uint32_t(1)); })}; invoke(t143245, NM(456), SITE(95739), t143246, uint32_t(2)); }); });
(void)({ const Value t143248 = P14_62855; ({ const Value t143249[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t143250[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_62856, undefined, t143250, uint32_t(1)); }), Value(1.4)}; invoke(t143248, NM(205), SITE(95740), t143249, uint32_t(3)); }); });
(void)({ const Value t143251 = P14_62855; ({ const Value t143252[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t143253[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_62856, undefined, t143253, uint32_t(1)); }), Value(false)}; invoke(t143251, NM(207), SITE(95741), t143252, uint32_t(5)); }); });
{ double e_62860 = 0.0;
for (; (e_62860 < 9.0); (e_62860 = (e_62860 + 1.0))) {
{
double x_62861 = ((-6.4) + (e_62860 * 1.45)); double s2_62862 = (std::sin(b_62857) * 0.3);
(void)({ const Value t143255 = P14_62855; ({ const Value t143256[] = {listed({listed({Value((x_62861 - 0.2)), Value(0.5)}), listed({Value(((x_62861 - 0.08) + (s2_62862 * 0.5))), Value(1.24)}), listed({Value(((x_62861 + 0.22) + (s2_62862 * 0.5))), Value(1.24)}), listed({Value((x_62861 + 0.22)), Value(0.5)})}), ({ const Value t143257[] = {(truthy(double(i32(e_62860) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_62856, undefined, t143257, uint32_t(1)); }), Value(false)}; invoke(t143255, NM(203), SITE(95742), t143256, uint32_t(3)); }); });
(void)({ const Value t143258 = P14_62855; ({ const Value t143259[] = {Value(((x_62861 + 0.1) + (s2_62862 * 0.6))), Value(1.42), Value(0.13), ({ const Value t143260[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_62856, undefined, t143260, uint32_t(1)); }), Value(false)}; invoke(t143258, NM(207), SITE(95743), t143259, uint32_t(5)); }); });
(void)({ const Value t143261 = P14_62855; ({ const Value t143262[] = {listed({listed({listed({Value(((x_62861 + 0.2) + (s2_62862 * 0.5))), Value(1.1)}), listed({Value(((x_62861 + 0.5) + (s2_62862 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_62857))))))})})}), get(T4_62849, NM(196), SITE(95744)), Value(1.0)}; invoke(t143261, NM(205), SITE(95745), t143262, uint32_t(3)); }); });
}
} }
(void)({ const Value t143263 = a2_62859; set(c2_62858, NM(151), t143263, SITE(95746)); t143263; });
return undefined;
}
// X 72079
Value f10140(double a2_63004, Value K_62994, Value i_62995, Value d_62998) { 
return ({ const Value t143443 = K_62994; ({ const Value t143444[] = {({ Value t143445 = get(i_62995, NM(81), SITE(95810)); add(t143445, Value((num(d_62998) * a2_63004))); }), get(i_62995, NM(74), SITE(95811))}; invoke(t143443, NM(260), SITE(95812), t143444, uint32_t(2)); }); });
}
// longhorns 72927
Value w10226(const Call& c) { Globals& G = *now_; (void)c;     Value K_63609 = c[0]; Value q2_63610 = c[1]; Value T4_63611 = c[2]; 
double dir_63612 = (less(({ const Value t145371 = T4_63611; ({ const Value t145372[] = {Value(1.0)}; invoke(t145371, NM(97), SITE(96976), t145372, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t145374 = listOf(({ const Value t145373[] = {K_63609, T4_63611, Value(0.7), Value(36.0)}; call(G.pace2_2052, undefined, t145373, uint32_t(4)); })); Value u_63613 = element(t145374, 0.0); Value a2_63614 = element(t145374, 1.0); double n3_63615 = (4.0 + double(i32((num(({ const Value t145375 = T4_63611; ({ const Value t145376[] = {Value(2.0)}; invoke(t145375, NM(97), SITE(96977), t145376, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t145377[] = {K_63609, a2_63614, Value(function(w10227, "", 0, {Value(n3_63615), K_63609, q2_63610, Value(dir_63612), u_63613, T4_63611}, 2))}; call(G.faded_2053, undefined, t145377, uint32_t(3)); });
return undefined;
}
// function 72982
Value w10232(const Call& c) { Globals& G = *now_; (void)c;   const double n3_63653 = num(c.fn->held_()[0]); const Value q2_63651 = c.fn->held_()[1]; const double dir_63654 = num(c.fn->held_()[2]); const Value u_63656 = c.fn->held_()[3]; const Value K_63650 = c.fn->held_()[4]; const Value T4_63652 = c.fn->held_()[5]; const bool run9_63655 = truthy(c.fn->held_()[6]); const Value f3_63658 = c.fn->held_()[7];   
{ double j_63659 = 0.0;
for (; (j_63659 < n3_63653); (j_63659 = (j_63659 + 1.0))) {
{
Value X_63660 = ({ Value t145505 = get(q2_63651, NM(81), SITE(97080)); add(t145505, Value((dir_63654 * (num(u_63656) - (j_63659 * 3.3))))); }); const Value t145507 = listOf(({ const Value t145506[] = {K_63650, X_63660, get(q2_63651, NM(74), SITE(97081))}; call(G.foot4_1958, undefined, t145506, uint32_t(3)); })); Value x_63661 = element(t145507, 0.0); Value y_63662 = element(t145507, 1.0); Value m3_63663 = element(t145507, 2.0); Value P14_63664 = ({ const Value t145508[] = {K_63650, x_63661, y_63662, m3_63663, get(T4_63652, NM(196), SITE(97082)), Value(dir_63654)}; call(G.pen4_1916, undefined, t145508, uint32_t(6)); }); double b_63665 = (run9_63655 ? (0.03 * std::sin(({ double t145509 = (num(u_63656) * 3.0); (t145509 + j_63659); }))) : 0.0); Value w_63666 = ({ Value t145511 = G.WOOL_2051; element(t145511, Jmod(double(i32(num(({ Value t145510 = get(q2_63651, NM(78), SITE(97083)); add(t145510, Value(j_63659)); }))) & i32(255.0)), 5.0)); });
(void)({ const Value t145512 = K_63650; ({ const Value t145513[] = {TX(958), X_63660, get(q2_63651, NM(74), SITE(97084)), made(SHAPE(1652), {Value(dir_63654), (run9_63655 ? Value(({ double t145514 = (num(u_63656) * 1.5); (t145514 + j_63659); })) : ({ 0.0; undefined; })), Value((run9_63655 ? 0.0 : (0.7 * double(i32(j_63659) & i32(1.0))))), ({ Value t145515 = get(K_63650, NM(94), SITE(97085)); add(t145515, Value(j_63659)); }), ({ Value t145517 = listed({TX(7319), TX(6111), TX(7320), TX(6663)}); element(t145517, Jmod(double(i32(num(({ Value t145516 = get(q2_63651, NM(78), SITE(97086)); add(t145516, Value(j_63659)); }))) & i32(255.0)), 4.0)); }), Value(0.88)})}; invoke(t145512, NM(914), SITE(97087), t145513, uint32_t(4)); }); });
(void)({ const Value t145518 = P14_63664; ({ const Value t145519[] = {listed({listed({listed({Value(0.0), Value((1.46 + b_63665))}), listed({Value(0.26), Value((1.12 + b_63665))}), listed({Value(0.18), Value((0.74 + b_63665))})})}), ({ const Value t145520[] = {listed({Value(54.0), Value(50.0), Value(52.0)})}; call(f3_63658, undefined, t145520, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_63663))))}; invoke(t145518, NM(205), SITE(97088), t145519, uint32_t(3)); }); });
(void)({ const Value t145521 = P14_63664; ({ const Value t145522[] = {Value(0.02), Value((2.12 + b_63665)), Value(0.13), ({ const Value t145523[] = {listed({Value(106.0), Value(74.0), Value(56.0)})}; call(f3_63658, undefined, t145523, uint32_t(1)); })}; invoke(t145521, NM(207), SITE(97089), t145522, uint32_t(4)); }); });
(void)({ const Value t145524 = P14_63664; ({ const Value t145525[] = {listed({listed({Value((-0.4)), Value((1.04 + b_63665))}), listed({Value((-0.26)), Value((1.92 + b_63665))}), listed({Value(0.02), Value((2.02 + b_63665))}), listed({Value(0.24), Value((1.88 + b_63665))}), listed({Value(0.36), Value((1.1 + b_63665))})}), ({ const Value t145526[] = {w_63666}; call(f3_63658, undefined, t145526, uint32_t(1)); })}; invoke(t145524, NM(203), SITE(97090), t145525, uint32_t(2)); }); });
if (less(m3_63663, Value(4.0), 1)) {
(void)({ const Value t145527 = P14_63664; ({ const Value t145528[] = {listed({listed({listed({Value((-0.38)), Value((1.2 + b_63665))}), listed({Value(0.34), Value((1.24 + b_63665))})}), listed({listed({Value((-0.36)), Value((1.36 + b_63665))}), listed({Value(0.32), Value((1.4 + b_63665))})})}), ({ const Value t145529[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_63658, undefined, t145529, uint32_t(1)); }), Value(1.0)}; invoke(t145527, NM(205), SITE(97091), t145528, uint32_t(3)); }); });
}
(void)({ const Value t145530[] = {K_63650, P14_63664, Value(0.03), Value((2.18 + b_63665))}; call(G.strawhat_2050, undefined, t145530, uint32_t(4)); });
}
} }
return undefined;
}
// species 73847
Value w10288(const Call& c) { (void)c;     Value r_63843 = c[0]; 
return (less(r_63843, Value(0.44), 0) ? listed({TX(1835), Value(7.0), Value(12.0)}) : (less(r_63843, Value(0.7), 0) ? listed({TX(1836), Value(6.0), Value(10.0)}) : (less(r_63843, Value(0.88), 0) ? listed({TX(7224), Value(9.0), Value(15.0)}) : listed({TX(7233), Value(6.0), Value(10.0)}))));
}
// kind2 74577
Value w10345(const Call& c) { (void)c;     Value K_63980 = c[0]; Value X_63981 = c[1]; 
return get(({ Value t146161 = get(K_63980, NM(344), SITE(97412)); element(t146161, get(({ const Value t146159 = get(K_63980, NM(90), SITE(97413)); ({ const Value t146160[] = {X_63981}; invoke(t146159, NM(64), SITE(97414), t146160, uint32_t(1)); }); }), NM(67), SITE(97415))); }), NM(351), SITE(97416));
}
// royal 75879
Value w10449(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146893[] = {Value(4.0), ({ const Value t146894[] = {G.royal_2161}; call(G.mid3_1941, undefined, t146894, uint32_t(1)); })}; call(G.set6_1924, undefined, t146893, uint32_t(2)); });
}
// photographer 77373
Value w10561(const Call& c) { Globals& G = *now_; (void)c;     Value K_65228 = c[0]; Value q2_65229 = c[1]; Value T4_65230 = c[2]; 
(void)({ const Value t149540 = K_65228; ({ const Value t149541[] = {Value((num(get(q2_65229, NM(81), SITE(99378))) - 2.6)), get(q2_65229, NM(74), SITE(99379)), ({ Obj* t149542 = object(3); copyInto(t149542, ({ const Value t149543 = K_65228; ({ const Value t149544[] = {get(q2_65229, NM(78), SITE(99380))}; invoke(t149543, NM(323), SITE(99381), t149544, uint32_t(1)); }); })); t149542->put(NM(10), TX(607)); t149542->put(NM(85), Value(1.0)); Value{t149542}; })}; invoke(t149540, NM(96), SITE(99382), t149541, uint32_t(3)); }); });
(void)({ const Value t149545 = K_65228; ({ const Value t149546[] = {add(get(q2_65229, NM(81), SITE(99383)), Value(1.6)), get(q2_65229, NM(74), SITE(99384)), ({ Obj* t149547 = object(6); copyInto(t149547, ({ const Value t149548 = K_65228; ({ const Value t149549[] = {add(get(q2_65229, NM(78), SITE(99385)), Value(3.0))}; invoke(t149548, NM(323), SITE(99386), t149549, uint32_t(1)); }); })); t149547->put(NM(102), TX(7523)); t149547->put(NM(103), TX(7523)); t149547->put(NM(84), TX(940)); t149547->put(NM(94), Value((num(get(K_65228, NM(94), SITE(99387))) * 0.3))); t149547->put(NM(85), Value((-1.0))); Value{t149547}; })}; invoke(t149545, NM(96), SITE(99388), t149546, uint32_t(3)); }); });
Value P14_65231 = ({ const Value t149550[] = {K_65228, T4_65230}; call(G.small5_2154, undefined, t149550, uint32_t(2)); });
(void)({ const Value t149551 = P14_65231; ({ const Value t149552[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T4_65230, NM(196), SITE(99389)), Value(1.0)}; invoke(t149551, NM(205), SITE(99390), t149552, uint32_t(3)); }); });
(void)({ const Value t149553 = P14_65231; ({ const Value t149554[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t149555 = T4_65230; ({ const Value t149556[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t149555, NM(134), SITE(99391), t149556, uint32_t(1)); }); })}; invoke(t149553, NM(203), SITE(99392), t149554, uint32_t(2)); }); });
return undefined;
}
// man4 77453
Value f10571(double a2_65290, double b_65291, Value col_65292, Value P14_65287, Value f3_65288, double m3_65286) { 
(void)({ const Value t149732 = P14_65287; ({ const Value t149733[] = {listed({listed({listed({Value(a2_65290), Value(b_65291)}), listed({Value(a2_65290), Value((b_65291 + 0.8))})})}), ({ const Value t149734[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_65288, undefined, t149734, uint32_t(1)); }), Value(Jmax(1.3, (0.2 * m3_65286)))}; invoke(t149732, NM(205), SITE(99525), t149733, uint32_t(3)); }); });
(void)({ const Value t149735 = P14_65287; ({ const Value t149736[] = {listed({listed({listed({Value(a2_65290), Value((b_65291 + 0.8))}), listed({Value((a2_65290 + 0.05)), Value((b_65291 + 1.4))})})}), ({ const Value t149737[] = {col_65292}; call(f3_65288, undefined, t149737, uint32_t(1)); }), Value(Jmax(1.5, (0.26 * m3_65286)))}; invoke(t149735, NM(205), SITE(99526), t149736, uint32_t(3)); }); });
(void)({ const Value t149738 = P14_65287; ({ const Value t149739[] = {Value((a2_65290 + 0.06)), Value((b_65291 + 1.62)), Value(0.15), ({ const Value t149740[] = {listed({Value(190.0), Value(144.0), Value(110.0)})}; call(f3_65288, undefined, t149740, uint32_t(1)); }), Value(false)}; invoke(t149738, NM(207), SITE(99527), t149739, uint32_t(5)); }); });
(void)({ const Value t149741 = P14_65287; ({ const Value t149742[] = {Value((a2_65290 - 0.16)), Value((b_65291 + 1.7)), Value(0.5), Value(0.08), ({ const Value t149743[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(f3_65288, undefined, t149743, uint32_t(1)); }), Value(false)}; invoke(t149741, NM(204), SITE(99528), t149742, uint32_t(6)); }); });
return undefined;
}
// deerherd 77582
Value w10587(const Call& c) { (void)c;     Value K_65388 = c[0]; Value q2_65389 = c[1]; Value T4_65390 = c[2]; 
{ double j_65391 = 0.0;
for (; (j_65391 < 3.0); (j_65391 = (j_65391 + 1.0))) {
(void)({ const Value t150031 = K_65388; ({ const Value t150032[] = {TX(1682), ({ Value t150033 = get(q2_65389, NM(81), SITE(99722)); add(t150033, Value((j_65391 * 4.0))); }), ({ Value t150034 = get(q2_65389, NM(74), SITE(99723)); add(t150034, Value((j_65391 * 2.0))); }), made(SHAPE(1671), {Value((less(({ const Value t150035 = T4_65390; ({ const Value t150036[] = {Value((4.0 + j_65391))}; invoke(t150035, NM(97), SITE(99724), t150036, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t150037 = (num(get(K_65388, NM(94), SITE(99725))) * 0.3); (t150037 + (j_65391 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(7541)})}; invoke(t150031, NM(914), SITE(99726), t150032, uint32_t(4)); }); });
} }
return undefined;
}
// function 78180
Value w10638(const Call& c) { Globals& G = *now_; (void)c;     Value i_65652 = c[0]; 
return listed({get(i_65652, NM(81), SITE(100214)), ({ Value t150751 = G.SHORES_2232; element(t150751, get(i_65652, NM(140), SITE(100215))); })});
}
// function 79005
Value w10676(const Call& c) { (void)c;     Value __65905 = c[0]; Value e_65906 = c[1]; 
return listed({Value(((-11.0) + (num(e_65906) * 1.8))), Value(3.3)});
}
// fair2 80409
Value w10821(const Call& c) { (void)c;     Value K_66854 = c[0]; 
return Value((less(get(get(K_66854, NM(91), SITE(102163)), NM(69), SITE(102164)), Value(0.2), 0) && less(get(get(K_66854, NM(190), SITE(102165)), NM(321), SITE(102166)), Value((-6.0)), 1)));
}
// function 81218
Value w10884(const Call& c) { (void)c;     Value e_67001 = c[0]; 
return Value(less(get(e_67001, NM(179), SITE(102330)), Value(0.1), 1));
}
// function 81481
Value w10897(const Call& c) { Globals& G = *now_; (void)c;     Value K_67027 = c[0]; Value n3_67028 = c[1]; Value z_67029 = c[2]; Value l_67030 = restArgs(c, 3); 
(void)({ const Value t154702 = G.more6_2264; ({ Arr* t154703 = array(4); t154703->push(K_67027); t154703->push(n3_67028); t154703->push(z_67029); spread(t154703, l_67030); const Value t154703r = invoke(t154702, NM(454), SITE(102365), t154703->a, uint32_t(t154703->n)); keep(t154703); t154703r; }); });
if (truthy(({ const Value t154706 = get(({ Value t154704 = get(K_67027, NM(344), SITE(102366)); element(t154704, get(K_67027, NM(345), SITE(102367))); }), NM(2825), SITE(102368)); truthy(t154706) ? t154706 : get(({ Value t154705 = get(K_67027, NM(344), SITE(102369)); element(t154705, get(K_67027, NM(347), SITE(102370))); }), NM(2825), SITE(102371)); }))) {
(void)({ const Value t154707[] = {K_67027, z_67029}; call(G.back2_2280, undefined, t154707, uint32_t(2)); });
}
return undefined;
}
// function 81490
Value w10899(const Call& c) { (void)c;     Value p_67033 = c[0]; 
return add(({ const Value t154715 = Value((std::floor((num(p_67033) * 190.0)) / 100.0)); ({ const Value t154716[] = {Value(2.0)}; invoke(t154715, NM(145), SITE(102379), t154716, uint32_t(1)); }); }), TX(36));
}
// box 81983
Value w10951(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_67211 = c[0]; Value y_67212 = c[1]; Value w_67213 = c[2]; Value h4_67214 = c[3]; Value v_67215 = c[4]; Value t154990 = c[5]; if (t154990.undef()) t154990 = Value(0.34); Value s2_67216 = t154990; 
const Value t154991 = self; needObject(t154991); Value c2_67217 = get(t154991, NM(99), SITE(102598));
if (truthy(v_67215)) {
{
(void)({ const Value t154996 = (!truthy(({ const Value t154994 = global(NM(126), SITE(102600)); ({ const Value t154995[] = {v_67215}; invoke(t154994, NM(1505), SITE(102601), t154995, uint32_t(1)); }); })) ? v_67215 : ({ const Value t154992 = self; ({ const Value t154993[] = {v_67215}; invoke(t154992, NM(524), SITE(102599), t154993, uint32_t(1)); }); })); set(c2_67217, NM(49), t154996, SITE(102602)); t154996; });
(void)({ const Value t154997 = c2_67217; ({ const Value t154998[] = {x_67211, y_67212, w_67213, h4_67214}; invoke(t154997, NM(235), SITE(102603), t154998, uint32_t(4)); }); });
}
}
if (truthy(s2_67216)) {
{
(void)({ const Value t154999 = self; ({ const Value t155000[] = {(equal(s2_67216, Value(true)) ? Value(0.34) : s2_67216)}; invoke(t154999, NM(196), SITE(102604), t155000, uint32_t(1)); }); });
(void)({ const Value t155001 = c2_67217; ({ const Value t155002[] = {x_67211, y_67212, w_67213, h4_67214}; invoke(t155001, NM(332), SITE(102605), t155002, uint32_t(4)); }); });
}
}
return undefined;
}
// chess 82916
Value w11061(const Call& c) { (void)c;     Value E2_67822 = c[0]; 
(void)({ const Value t156282 = E2_67822; ({ const Value t156283[] = {TX(7715), Value(0.0), Value(0.0), Value(3.0), Value(1.2)}; invoke(t156282, NM(421), SITE(103190), t156283, uint32_t(5)); }); });
if (less(get(E2_67822, NM(891), SITE(103191)), Value(0.2), 1)) {
{
(void)({ const Value t156284 = E2_67822; ({ const Value t156285[] = {Value(1.0), Value((-0.95)), made(SHAPE(1696), {TX(847), Value(1.0), TX(7716), Value(0.0), Value(0.0)})}; invoke(t156284, NM(877), SITE(103192), t156285, uint32_t(3)); }); });
(void)({ const Value t156286 = E2_67822; ({ const Value t156287[] = {Value(2.0), Value(0.95), made(SHAPE(1697), {(truthy(double(i32(num(get(E2_67822, NM(78), SITE(103193)))) & i32(1.0))) ? TX(991) : TX(847)), Value((-1.0)), Value(0.0), Value(1.0)})}; invoke(t156286, NM(877), SITE(103194), t156287, uint32_t(3)); }); });
if (less(({ const Value t156288 = E2_67822; ({ const Value t156289[] = {Value(3.0)}; invoke(t156288, NM(97), SITE(103195), t156289, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156290 = E2_67822; ({ const Value t156291[] = {Value(3.0), Value(1.9), made(SHAPE(2), {TX(922), Value((-1.0))})}; invoke(t156290, NM(877), SITE(103196), t156291, uint32_t(3)); }); });
}
}
}
return undefined;
}
// juggler 82989
Value w11071(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67850 = c[0]; 
if (less(get(E2_67850, NM(891), SITE(103267)), Value(0.35), 0)) {
return undefined;
}
(void)({ const Value t156384 = E2_67850; ({ const Value t156385[] = {Value(1.0), Value(0.0), made(SHAPE(1704), {TX(1100), Value(1.0), Value(2.0), TX(7720), TX(7721), Value(0.0)})}; invoke(t156384, NM(877), SITE(103268), t156385, uint32_t(3)); }); });
{ double k_67851 = 0.0;
for (; (k_67851 < 7.0); (k_67851 = (k_67851 + 1.0))) {
{
Value b_67852 = ({ const Value t156387[] = {({ Value t156388 = get(E2_67850, NM(93), SITE(103269)); add(t156388, Value((k_67851 * 0.52))); }), Value(3.64)}; call(G.flight2_2399, undefined, t156387, uint32_t(2)); });
(void)({ const Value t156389[] = {E2_67850, Value(({ double t156391 = (truthy(double(i32(num(get(b_67852, NM(86), SITE(103270)))) & i32(1.0))) ? 1.0 : (-1.0)); (t156391 * num(({ const Value t156390[] = {Value((-0.35)), Value(0.35), get(b_67852, NM(818), SITE(103271))}; call(G.mix_26, undefined, t156390, uint32_t(3)); }))); })), add(Value(1.1), get(b_67852, NM(155), SITE(103272))), ({ Value t156392 = listed({listed({Value(230.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(200.0), Value(70.0)}), listed({Value(90.0), Value(170.0), Value(200.0)})}); element(t156392, Jmod(k_67851, 3.0)); }), Value(0.07)}; call(G.ball2_2402, undefined, t156389, uint32_t(5)); });
}
} }
for (Walk t156393(({ const Value t156395 = listed({Value((-2.6)), Value(2.5), Value(3.2)}); invoke(t156395, NM(3), SITE(103273), nullptr, uint32_t(0)); })); t156393.next();) { const Value t156394 = listOf(t156393.now()); Value i_67853 = element(t156394, 0.0); Value x_67854 = element(t156394, 1.0);
(void)({ const Value t156396[] = {E2_67850, add(Value(2.0), i_67853), x_67854, made(SHAPE(2), {element(listed({TX(772), TX(955), TX(47)}), i_67853), Value((less(x_67854, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.kid2_2403, undefined, t156396, uint32_t(4)); });
}
return undefined;
}
// N33 88030
Value w11361(const Call& c) { Globals& G = *now_; (void)c;     Value sd_69210 = c[0]; Value k_69211 = c[1]; Value X_69212 = c[2]; Value a2_69213 = c[3]; Value b_69214 = c[4]; Value c2_69215 = c[5]; 
return Value(({ double t159841 = ({ double t159839 = (num(({ const Value t159837[] = {sd_69210, k_69211, Value((num(X_69212) / num(a2_69213)))}; call(G.noise_30, undefined, t159837, uint32_t(3)); })) * 0.6); (t159839 + (num(({ const Value t159838[] = {sd_69210, add(k_69211, Value(40.0)), Value((num(X_69212) / num(b_69214)))}; call(G.noise_30, undefined, t159838, uint32_t(3)); })) * 0.27)); }); (t159841 + (num(({ const Value t159840[] = {sd_69210, add(k_69211, Value(80.0)), Value((num(X_69212) / num(c2_69215)))}; call(G.noise_30, undefined, t159840, uint32_t(3)); })) * 0.13)); }));
}
// flank2 89175
Value w11472(const Call& c) { Globals& G = *now_; (void)c;     Value K_69764 = c[0]; Value P14_69765 = c[1]; Value o_69766 = restArgs(c, 2); 
return ({ const Value t160785[] = {K_69764, P14_69765, Value(function(w11473, "", 2, {o_69766}, 2))}; call(G.under2_1367, undefined, t160785, uint32_t(3)); });
}
// cornershrineOr 89866
Value w11506(const Call& c) { (void)c;     Value K_69935 = c[0]; Value P14_69936 = c[1]; Value r_69937 = c[2]; Value i_69938 = c[3]; Value G14_69939 = c[4]; Value X_69940 = c[5]; 
return (less(({ const Value t161003[] = {Value(9.0)}; call(r_69937, undefined, t161003, uint32_t(1)); }), Value(0.7), 0) ? f3323(K_69935, P14_69936, 0.4, (num(G14_69939) - 0.8), std::fabs(num(i_69938))) : f3336(K_69935, P14_69936, 0.3, (num(G14_69939) - 0.6), std::fabs(num(i_69938)), X_69940));
}
// swanboats 91806
Value w11578(const Call& c) { Globals& G = *now_; (void)c;     Value K_70462 = c[0]; Value i_70463 = c[1]; Value T4_70464 = c[2]; 
{ double e_70465 = 0.0;
for (; (e_70465 < 5.0); (e_70465 = (e_70465 + 1.0))) {
{
const Value t162301 = listOf(({ const Value t162299[] = {({ Value t162300 = get(K_70462, NM(94), SITE(106551)); add(t162300, Value((40.0 * e_70465))); }), Value((0.5 + (0.12 * e_70465))), Value(11.0), Value(2.0)}; call(G.lap_1712, undefined, t162299, uint32_t(4)); })); Value u_70466 = element(t162301, 0.0); Value off3_70467 = element(t162301, 1.0); Value h4_70468 = element(t162301, 2.0); Value z_70469 = add(({ Value t162302 = get(i_70463, NM(74), SITE(106552)); add(t162302, Value((3.0 * e_70465))); }), off3_70467); Value P14_70470 = ({ const Value t162303[] = {K_70462, ({ const Value t162304 = K_70462; ({ const Value t162305[] = {add(({ Value t162306 = get(i_70463, NM(81), SITE(106553)); add(t162306, Value(((e_70465 - 2.0) * 13.0))); }), u_70466), z_70469}; invoke(t162304, NM(260), SITE(106554), t162305, uint32_t(2)); }); }), ({ const Value t162307 = K_70462; ({ const Value t162308[] = {Value(0.0), z_70469}; invoke(t162307, NM(261), SITE(106555), t162308, uint32_t(2)); }); }), Value(({ Value t162309 = get(K_70462, NM(154), SITE(106556)); (num(t162309) / num(add(z_70469, get(K_70462, NM(249), SITE(106557))))); })), get(T4_70464, NM(195), SITE(106558)), ({ const Value t162310[] = {h4_70468, Value(0.5)}; call(G.broad_1713, undefined, t162310, uint32_t(2)); })}; call(G.pen5_2630, undefined, t162303, uint32_t(6)); });
Value q2_70471 = ({ const Value t162311 = T4_70464; ({ const Value t162312[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t162311, NM(197), SITE(106559), t162312, uint32_t(1)); }); });
(void)({ const Value t162313 = P14_70470; ({ const Value t162314[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_70471}; invoke(t162313, NM(456), SITE(106560), t162314, uint32_t(2)); }); });
(void)({ const Value t162315 = P14_70470; ({ const Value t162316[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t162317 = T4_70464; ({ const Value t162318[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t162317, NM(197), SITE(106561), t162318, uint32_t(1)); }); }), Value(false)}; invoke(t162315, NM(203), SITE(106562), t162316, uint32_t(3)); }); });
(void)({ const Value t162319 = P14_70470; ({ const Value t162320[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t162321 = T4_70464; ({ const Value t162322[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t162321, NM(197), SITE(106563), t162322, uint32_t(1)); }); })}; invoke(t162319, NM(204), SITE(106564), t162320, uint32_t(5)); }); });
}
} }
return undefined;
}
// spa 92565
Value w11654(const Call& c) { Globals& G = *now_; (void)c;     Value t_70960 = c[0]; 
return Value(Jmin(1.0, ({ double t163671 = (0.06 + (0.4 * num(({ const Value t163669[] = {t_70960, Value(10.0), Value(2.0)}; call(G.bump_2799, undefined, t163669, uint32_t(3)); })))); (t163671 + (0.9 * num(({ const Value t163670[] = {t_70960, Value(19.0), Value(2.2)}; call(G.bump_2799, undefined, t163670, uint32_t(3)); })))); })));
}
// monkwalk 92915
Value w11684(const Call& c) { Globals& G = *now_; (void)c;     Value K_71188 = c[0]; Value q2_71189 = c[1]; Value T4_71190 = c[2]; 
bool still11_71191 = less(({ const Value t164417 = T4_71190; ({ const Value t164418[] = {Value(4.0)}; invoke(t164417, NM(97), SITE(107702), t164418, uint32_t(1)); }); }), Value(0.4), 0); Value one7_71192 = Value(function(w11685, "one7", 3, {K_71188, q2_71189, Value(still11_71191), T4_71190}, 2));
if (still11_71191) { (void)({ Value t164421 = get(q2_71189, NM(81), SITE(107703)); f11685(t164421, Value((less(({ const Value t164419 = T4_71190; ({ const Value t164420[] = {Value(1.0)}; invoke(t164419, NM(97), SITE(107704), t164420, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K_71188, q2_71189, still11_71191, T4_71190); });
 } else { (void)({ const Value t164422[] = {K_71188, get(q2_71189, NM(81), SITE(107705)), get(q2_71189, NM(74), SITE(107706)), get(q2_71189, NM(78), SITE(107707)), Value(44.0), Value(0.9), Value(object()), one7_71192}; call(G.goes_2747, undefined, t164422, uint32_t(8)); });
 }
return undefined;
}
// r 93694
Value f11769(Value n3_71724, Value i_71715) { Globals& G = *now_; 
return ({ const Value t165981[] = {get(i_71715, NM(72), SITE(108590)), n3_71724}; call(G.hash_29, undefined, t165981, uint32_t(2)); });
}
// species 94110
Value w11816(const Call& c) { (void)c;     Value r_71907 = c[0]; 
return (less(r_71907, Value(0.3), 0) ? listed({TX(2187), Value(9.0), Value(17.0)}) : (less(r_71907, Value(0.5), 0) ? listed({TX(2117), Value(8.0), Value(14.0)}) : (less(r_71907, Value(0.66), 0) ? listed({TX(2213), Value(3.0), Value(5.0)}) : (less(r_71907, Value(0.84), 0) ? listed({TX(2170), Value(5.0), Value(8.0)}) : listed({TX(7776), Value(7.0), Value(11.0)})))));
}
// end 95628
double f11910(Value X_72250, Value l_72243) { 
return ({ Value t166975 = get(l_72243, NM(314), SITE(109285)); (num(t166975) - std::fabs((num(X_72250) - num(get(l_72243, NM(81), SITE(109286)))))); });
}
// closed 96588
Value w12007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72798 = c[0]; Value b_72799 = c[1]; 
return ({ const Value t167700 = ({ const Value t167699[] = {get(self, NM(32), SITE(109812)), a2_72798, b_72799}; call(G.locksNear_2323, undefined, t167699, uint32_t(3)); }); ({ const Value t167701[] = {Value(function(w12008, "", 1, {}, 2))}; invoke(t167700, NM(41), SITE(109813), t167701, uint32_t(1)); }); });
}
// function 96685
Value w12030(const Call& c) { (void)c;     Value p_72913 = c[0]; Value q2_72914 = c[1]; 
return Value((num(p_72913) - num(q2_72914)));
}
// function 96685
Value w12031(const Call& c) { (void)c;     Value v_72915 = c[0]; Value i_72916 = c[1]; Value q2_72917 = c[2]; 
return Value((!truthy(i_72916) || ((num(v_72915) - num(element(q2_72917, (num(i_72916) - 1.0)))) > 0.2)));
}
// function 96760
Value w12065(const Call& c) { (void)c;     const Value t168013 = listOf(c[0]); Value o_73004 = element(t168013, 0.0); Value u_73005 = element(t168013, 1.0); Value i_73006 = c[1]; 
return ({ const Value t168014 = element(listed({listed({Value(0.18), Value(0.0)}), listed({Value(0.18), Value((-0.06))}), listed({Value(0.1), Value((-0.2))}), listed({Value((-0.1)), Value((-0.2))}), listed({Value((-0.18)), Value((-0.06))}), listed({Value((-0.18)), Value(0.0)})}), i_73006); ({ const Value t168015[] = {Value(function(w12066, "", 2, {o_73004, u_73005}, 2))}; invoke(t168014, NM(41), SITE(110051), t168015, uint32_t(1)); }); });
}
// E2 96852
Value f12085(Value q2_73153, Value pt_73026, Value o_73142, double R3_73143) { 
return Value(function(w12086, "", 2, {pt_73026, q2_73153, o_73142, Value(R3_73143)}, 2));
}
// crane 97127
Value w12153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73531 = c[0]; Value h4_73532 = c[1]; Value Q_73533 = c[2]; Value l_73534 = c[3]; const Value t168756 = c[4]; needObject(t168756); Value z_73535 = get(t168756, NM(74), SITE(110418)); Value H5_73536 = get(t168756, NM(176), SITE(110419)); Value a2_73537 = c[5]; Value b_73538 = c[6]; 
const Value t168757 = k_73531; needObject(t168757); Value L2_73539 = get(t168757, NM(190), SITE(110420)); Value F6_73540 = get(t168757, NM(247), SITE(110421)); Value pt_73541 = get(t168757, NM(2903), SITE(110422)); Value band5_73542 = get(t168757, NM(537), SITE(110423)); Value sc_73543 = get(t168757, NM(1153), SITE(110424)); Value o_73544 = Value(function(w12154, "o", 1, {Q_73533, z_73535, self}, 2)); Value st4_73545 = listed({Value(146.0), Value(148.0), Value(148.0)}); Value at11_73546 = Value(function(w12155, "at11", 3, {pt_73541}, 2)); Value m3_73547 = ({ const Value t168758 = l_73534; ({ const Value t168759[] = {Value(function(w12156, "", 1, {h4_73532}, 2))}; invoke(t168758, NM(4), SITE(110425), t168759, uint32_t(1)); }); });
if (less(lengthOf(m3_73547, SITE(110426)), Value(2.0), 0)) {
return undefined;
}
double e_73548 = (less(H5_73536, Value(30.0), 1) ? 1.3 : 0.8);
(void)({ const Value t168760[] = {m3_73547, Value(function(w12157, "", 1, {o_73544, Value(e_73548)}, 2)), Value((num(H5_73536) - e_73548)), Value(function(w12158, "", 1, {o_73544, Value(e_73548)}, 2)), add(H5_73536, Value(e_73548)), st4_73545, get(self, NM(2911), SITE(110427))}; call(band5_73542, undefined, t168760, uint32_t(7)); });
(void)({ const Value t168761[] = {m3_73547, Value(function(w12159, "", 1, {o_73544, Value(e_73548)}, 2)), Value((num(H5_73536) - e_73548)), Value(function(w12160, "", 1, {o_73544, Value(e_73548)}, 2)), add(H5_73536, Value(e_73548)), st4_73545, get(self, NM(2911), SITE(110428))}; call(band5_73542, undefined, t168761, uint32_t(7)); });
(void)({ const Value t168762[] = {m3_73547, Value(function(w12161, "", 1, {o_73544, Value(e_73548)}, 2)), Value((num(H5_73536) - e_73548)), Value(function(w12162, "", 1, {o_73544, Value(e_73548)}, 2)), Value((num(H5_73536) - e_73548)), ({ const Value t168763[] = {st4_73545, Value(0.5)}; call(G.dim3_2958, undefined, t168763, uint32_t(2)); }), get(self, NM(2911), SITE(110429))}; call(band5_73542, undefined, t168762, uint32_t(7)); });
{ double s2_73560 = (std::ceil((num(a2_73537) / 64.0)) * 64.0);
for (; less(Value(s2_73560), b_73538, 0); (void)(s2_73560 = (s2_73560 + 64.0))) {
if ((({ double t168765 = s2_73560; less(Value(t168765), add(get(h4_73532, NM(100), SITE(110430)), Value(26.0)), 1); }) && ({ double t168766 = s2_73560; (t168766 < (num(get(h4_73532, NM(169), SITE(110431))) - 26.0)); }))) {
(void)({ const Value t168767 = sc_73543; ({ const Value t168768[] = {L2_73539, ({ const Value t168769[] = {Value(s2_73560)}; call(F6_73540, undefined, t168769, uint32_t(1)); }), at11_73546, ({ const Value t168770[] = {({ const Value t168771[] = {Value(s2_73560)}; call(F6_73540, undefined, t168771, uint32_t(1)); })}; call(o_73544, undefined, t168770, uint32_t(1)); }), Value((e_73548 * 1.5)), H5_73536, Value((e_73548 * 1.5)), st4_73545, Value((-0.4)), get(self, NM(2911), SITE(110432))}; invoke(t168767, NM(849), SITE(110433), t168768, uint32_t(10)); }); });
}
} }
{ double i_73561 = std::floor((num(a2_73537) / 230.0));
for (; less(Value(((i_73561 + 0.5) * 230.0)), b_73538, 0); (i_73561 = (i_73561 + 1.0))) {
{
double s2_73562 = ({ double t168774 = ((i_73561 + 0.5) * 230.0); (t168774 + (74.0 * std::sin((num(({ const Value t168773[] = {get(Q_73533, NM(72), SITE(110434)), Value(7670.0), Value(double(i32(num(z_73535)) | i32(0.0))), Value(i_73561)}; call(G.hash_29, undefined, t168773, uint32_t(4)); })) * 20.0)))); });
if ((((less(Value(s2_73562), a2_73537, 0) || less(Value(s2_73562), b_73538, 3)) || less(Value(s2_73562), add(get(h4_73532, NM(100), SITE(110435)), Value(30.0)), 0)) || (s2_73562 > (num(get(h4_73532, NM(169), SITE(110436))) - 30.0)))) {
continue;
}
Value p_73563 = ({ const Value t168775[] = {Value(s2_73562)}; call(F6_73540, undefined, t168775, uint32_t(1)); }); double dn_73564 = (num(H5_73536) * (0.35 + (0.3 * num(({ const Value t168776[] = {get(Q_73533, NM(72), SITE(110437)), Value(7671.0), Value(i_73561)}; call(G.hash_29, undefined, t168776, uint32_t(3)); })))));
(void)({ const Value t168777 = sc_73543; ({ const Value t168778[] = {L2_73539, p_73563, at11_73546, ({ const Value t168779[] = {p_73563}; call(o_73544, undefined, t168779, uint32_t(1)); }), Value(5.0), Value(2.8), Value(10.0), listed({Value(222.0), Value(160.0), Value(62.0)}), Value((num(H5_73536) - 1.4)), get(self, NM(2911), SITE(110438))}; invoke(t168777, NM(849), SITE(110439), t168778, uint32_t(10)); }); });
for (Walk t168780(listed({Value((-2.0)), Value(2.0)})); t168780.next();) { Value q2_73565 = t168780.now();
(void)({ const Value t168781 = sc_73543; ({ const Value t168782[] = {L2_73539, p_73563, at11_73546, add(({ const Value t168783[] = {p_73563}; call(o_73544, undefined, t168783, uint32_t(1)); }), q2_73565), Value(0.16), Value(dn_73564), Value(0.16), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(((num(H5_73536) - 1.4) - dn_73564)), get(self, NM(2911), SITE(110440))}; invoke(t168781, NM(849), SITE(110441), t168782, uint32_t(10)); }); });
}
(void)({ const Value t168784 = sc_73543; ({ const Value t168785[] = {L2_73539, p_73563, at11_73546, ({ const Value t168786[] = {p_73563}; call(o_73544, undefined, t168786, uint32_t(1)); }), Value(3.0), Value(2.8), Value(6.8), ({ Value t168787 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t168787, Jmod(std::fabs(i_73561), 3.0)); }), Value(((num(H5_73536) - 4.2) - dn_73564)), get(self, NM(2911), SITE(110442))}; invoke(t168784, NM(849), SITE(110443), t168785, uint32_t(10)); }); });
}
} }
return undefined;
}
// function 97193
Value w12194(const Call& c) { (void)c;   const Value o_73655 = c.fn->held_()[0]; const Value x_73661 = c.fn->held_()[1];  Value f3_73662 = c[0]; 
return Value((num(add(({ const Value t168893[] = {f3_73662}; call(o_73655, undefined, t168893, uint32_t(1)); }), x_73661)) - 0.06));
}
// darkAt 97316
Value w12220(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_73826 = c[0]; 
Box* d_73827 = box(Value(0.0));
(void)({ const Value t169094 = get(self, NM(92), SITE(110668)); ({ const Value t169095[] = {s2_73826, Value(function(w12221, "", 1, {Value(reinterpret_cast<uint64_t>(d_73827), 0)}, 2))}; invoke(t169094, NM(2873), SITE(110669), t169095, uint32_t(2)); }); });
return d_73827->v;
}
// km 97325
Value w12222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_73829 = c[0]; Value out7_73830 = c[1]; Value i_73831 = c[2]; 
(void)({ const bool t169096 = true; set(i_73831, NM(825), Value(t169096), SITE(110672)); t169096; });
Value c2_73832 = get(self, NM(99), SITE(110673)); double w_73833 = 96.0; double h4_73834 = 48.0;
(void)({ const double t169097 = w_73833; set(get(c2_73832, NM(1461), SITE(110674)), NM(51), Value(t169097), SITE(110675)); t169097; });
(void)({ const double t169098 = h4_73834; set(get(c2_73832, NM(1461), SITE(110676)), NM(338), Value(t169098), SITE(110677)); t169098; });
(void)({ const Value t169099 = TX(7963); set(c2_73832, NM(49), t169099, SITE(110678)); t169099; });
(void)({ const Value t169100 = c2_73832; ({ const Value t169101[] = {Value(0.0), Value(0.0), Value(w_73833), Value(h4_73834)}; invoke(t169100, NM(235), SITE(110679), t169101, uint32_t(4)); }); });
(void)({ const Value t169102 = TX(7964); set(c2_73832, NM(131), t169102, SITE(110680)); t169102; });
(void)({ const double t169103 = 3.0; set(c2_73832, NM(135), Value(t169103), SITE(110681)); t169103; });
(void)({ const Value t169104 = c2_73832; ({ const Value t169105[] = {Value(2.0), Value(2.0), Value((w_73833 - 4.0)), Value((h4_73834 - 4.0))}; invoke(t169104, NM(332), SITE(110682), t169105, uint32_t(4)); }); });
(void)({ const Value t169106 = TX(7965); set(c2_73832, NM(49), t169106, SITE(110683)); t169106; });
(void)({ const Value t169107 = TX(7966); set(c2_73832, NM(48), t169107, SITE(110684)); t169107; });
(void)({ const Value t169108 = TX(34); set(c2_73832, NM(52), t169108, SITE(110685)); t169108; });
(void)({ const Value t169109 = TX(2257); set(c2_73832, NM(1665), t169109, SITE(110686)); t169109; });
(void)({ const Value t169110 = c2_73832; ({ const Value t169111[] = {get(i_73831, NM(60), SITE(110687)), Value((w_73833 / 2.0)), Value(((h4_73834 / 2.0) + 2.0))}; invoke(t169110, NM(53), SITE(110688), t169111, uint32_t(3)); }); });
Value t_73835 = ({ const Value t169112 = get(self, NM(278), SITE(110689)); ({ const Value t169113[] = {Value(w_73833), Value(h4_73834)}; invoke(t169112, NM(1283), SITE(110690), t169113, uint32_t(2)); }); });
(void)({ const Value t169114 = get(self, NM(278), SITE(110691)); ({ const Value t169115[] = {t_73835, get(c2_73832, NM(1461), SITE(110692))}; invoke(t169114, NM(134), SITE(110693), t169115, uint32_t(2)); }); });
(void)({ const Value t169116 = made(SHAPE(1810), {t_73835, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w12223, "free", 0, {t_73835, self}, 2))}); set(i_73831, NM(1653), t169116, SITE(110694)); t169116; });
Value p_73836 = ({ const Value t169117 = sc_73829; ({ const Value t169118[] = {Value((num(get(i_73831, NM(76), SITE(110695))) - 1.4)), out7_73830}; invoke(t169117, NM(199), SITE(110696), t169118, uint32_t(2)); }); });
(void)({ const Value t169119 = sc_73829; ({ const Value t169120[] = {i_73831, out7_73830, p_73836, Value((-7.4)), get(p_73836, NM(176), SITE(110697))}; invoke(t169119, NM(600), SITE(110698), t169120, uint32_t(5)); }); });
return undefined;
}
// function 99776
Value w12365(const Call& c) { (void)c;   const Value m3_74409 = c.fn->held_()[0]; const Value a2_74410 = c.fn->held_()[1]; const Value b_74411 = c.fn->held_()[2];  Value q2_74415 = c[0]; 
return Value((less(({ Value t170209 = get(m3_74409, NM(81), SITE(111527)); add(t170209, element(q2_74415, 0.0)); }), a2_74410, 3) && less(({ Value t170210 = get(m3_74409, NM(81), SITE(111528)); add(t170210, element(q2_74415, 0.0)); }), b_74411, 0)));
}
// piece 100233
Value w12404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_74597 = c[0]; Value len_74598 = c[1]; Value step3_74599 = c[2]; Value D9_74600 = c[3]; Value fine_74601 = c[4]; 
Value w_74602 = get(self, NM(32), SITE(111859)); Value T4_74603 = get(self, NM(93), SITE(111860)); double S03_74604 = (num(k_74597) * num(len_74598)); Value o0_74605 = ({ const Value t170595 = T4_74603; ({ const Value t170596[] = {Value(S03_74604), Value(object())}; invoke(t170595, NM(6), SITE(111861), t170596, uint32_t(2)); }); }); Value ox_74606 = get(o0_74605, NM(0), SITE(111862)); Value oy_74607 = get(o0_74605, NM(33), SITE(111863)); Value oz_74608 = get(o0_74605, NM(74), SITE(111864)); Value L2_74609 = ({ const Value t170597[] = {Value((truthy(fine_74601) ? 4000.0 : 2400.0))}; construct(G.Heap_3123, t170597, uint32_t(1)); }); Value out7_74610 = made(SHAPE(1821), {Value(S03_74604), len_74598, ox_74606, oy_74607, oz_74608, Value(array()), Value(array()), Value(array())}); double N8_74611 = Jround((num(len_74598) / num(step3_74599))); Value P14_74612 = Value(array());
Value M6_74613 = ({ Value t170599; t170599 = ({ const Value t170600 = get(self, NM(291), SITE(111865)); if (t170600.none()) goto L170598; ({ const Value t170601[] = {Value(S03_74604), add(Value(S03_74604), len_74598)}; invoke(t170600, NM(173), SITE(111866), t170601, uint32_t(2)); }); }); L170598: t170599; }); Value list4_74614 = ({ const Value t170602 = w_74602; ({ const Value t170603[] = {Value((S03_74604 - 700.0)), add(add(Value(S03_74604), len_74598), Value(700.0))}; invoke(t170602, NM(83), SITE(111867), t170603, uint32_t(2)); }); }); Value near11_74615 = ({ const Value t170604 = list4_74614; set(out7_74610, NM(83), t170604, SITE(111868)); t170604; }); Value tun_74616 = ({ const Value t170605 = list4_74614; ({ const Value t170606[] = {Value(function(w12405, "", 1, {}, 2))}; invoke(t170605, NM(4), SITE(111869), t170606, uint32_t(1)); }); }); Value bri_74617 = ({ const Value t170607 = list4_74614; ({ const Value t170608[] = {Value(function(w12406, "", 1, {}, 2))}; invoke(t170607, NM(4), SITE(111870), t170608, uint32_t(1)); }); }); Value town2_74618 = ({ const Value t170609 = list4_74614; ({ const Value t170610[] = {Value(function(w12407, "", 1, {}, 2))}; invoke(t170609, NM(4), SITE(111871), t170610, uint32_t(1)); }); }); Value stops2_74619 = ({ const Value t170611 = list4_74614; ({ const Value t170612[] = {Value(function(w12408, "", 1, {}, 2))}; invoke(t170611, NM(4), SITE(111872), t170612, uint32_t(1)); }); });

{ double i_74643 = 0.0;
for (; (i_74643 <= N8_74611); (i_74643 = (i_74643 + 1.0))) {
{
double s2_74644 = (S03_74604 + (i_74643 * num(step3_74599))); Value p_74645 = ({ const Value t170614 = T4_74603; ({ const Value t170615[] = {Value(s2_74644), Value(object())}; invoke(t170614, NM(6), SITE(111873), t170615, uint32_t(2)); }); }); Value q2_74646 = ({ const Value t170616 = w_74602; ({ const Value t170617[] = {Value(s2_74644)}; invoke(t170616, NM(87), SITE(111874), t170617, uint32_t(1)); }); });
(void)({ const Value t170618 = P14_74612; ({ const Value t170619[] = {({ Obj* t170620 = object(13); t170620->put(NM(81), Value(s2_74644)); copyInto(t170620, ({ const Value t170621 = T4_74603; ({ const Value t170622[] = {Value(s2_74644), Value(object())}; invoke(t170621, NM(949), SITE(111875), t170622, uint32_t(2)); }); })); t170620->put(NM(0), Value((num(get(p_74645, NM(0), SITE(111876))) - num(ox_74606)))); t170620->put(NM(33), Value((num(get(p_74645, NM(33), SITE(111877))) - num(oy_74607)))); t170620->put(NM(74), Value((num(get(p_74645, NM(74), SITE(111878))) - num(oz_74608)))); t170620->put(NM(99), Value(std::cos(num(get(p_74645, NM(100), SITE(111879)))))); t170620->put(NM(86), Value(std::sin(num(get(p_74645, NM(100), SITE(111880)))))); t170620->put(NM(176), get(p_74645, NM(33), SITE(111881))); t170620->put(NM(524), q2_74646); t170620->put(NM(1628), Value((num(({ const Value t170623[] = {q2_74646}; call(G.farOf_43, undefined, t170623, uint32_t(1)); })) - 30.0))); t170620->put(NM(1655), ({ double t170628 = (30.0 - num(({ const Value t170624[] = {q2_74646}; call(G.nearOf_42, undefined, t170624, uint32_t(1)); }))); add(Value(t170628), (truthy(f12413(s2_74644, stops2_74619)) ? ({ const Value t170625 = self; ({ const Value t170626[] = {f12413(s2_74644, stops2_74619), Value(s2_74644), Value((30.0 - num(({ const Value t170627[] = {q2_74646}; call(G.nearOf_42, undefined, t170627, uint32_t(1)); }))))}; invoke(t170625, NM(1387), SITE(111882), t170626, uint32_t(3)); }); }) : Value(0.0))); })); t170620->put(NM(1630), Value((30.0 - num(({ const Value t170629[] = {q2_74646}; call(G.nearOf_42, undefined, t170629, uint32_t(1)); }))))); t170620->put(NM(2655), f12409(s2_74644, tun_74616)); Value{t170620}; })}; invoke(t170618, NM(5), SITE(111883), t170619, uint32_t(1)); }); });
}
} }
Value at11_74623 = Value(function(w12415, "at11", 3, {oy_74607}, 2));
Value lines2_74624 = ({ const Value t170634 = ({ Value t170631; t170631 = ({ const Value t170632 = get(self, NM(1037), SITE(111884)); if (t170632.none()) goto L170630; ({ const Value t170633[] = {Value(S03_74604), add(Value(S03_74604), len_74598)}; invoke(t170632, NM(173), SITE(111885), t170633, uint32_t(2)); }); }); L170630: t170631; }); truthy(t170634) ? t170634 : Value(array()); }); Value seen2_74625 = (truthy(M6_74613) ? Value(array()) : ({ const Value t170639 = ({ const Value t170637 = ({ const Value t170635 = list4_74614; ({ const Value t170636[] = {Value(function(w12416, "", 1, {}, 2))}; invoke(t170635, NM(4), SITE(111886), t170636, uint32_t(1)); }); }); ({ const Value t170638[] = {Value(function(w12417, "", 1, {self}, 2))}; invoke(t170637, NM(41), SITE(111887), t170638, uint32_t(1)); }); }); ({ const Value t170640[] = {Value(function(w12418, "", 1, {}, 2))}; invoke(t170639, NM(4), SITE(111888), t170640, uint32_t(1)); }); }));
for (Walk t170641(listed({Value((-1.0)), Value(1.0)})); t170641.next();) { Value side7_74657 = t170641.now();
{
Value col_74658 = ({ const Value t170642 = P14_74612; ({ const Value t170643[] = {Value(function(w12420, "", 1, {D9_74600, side7_74657, M6_74613, w_74602, lines2_74624, at11_74623, seen2_74625, oy_74607, self}, 2))}; invoke(t170642, NM(41), SITE(111889), t170643, uint32_t(1)); }); });
(void)({ const Value t170644 = P14_74612; ({ const Value t170645[] = {Value(function(w12421, "", 2, {col_74658, side7_74657, at11_74623, oy_74607, self}, 2))}; invoke(t170644, NM(12), SITE(111890), t170645, uint32_t(1)); }); });
{ Box* i_74681 = box(Value(0.0));
for (bool t170646 = false;; t170646 = true) { if (t170646) { i_74681 = box(i_74681->v); (i_74681->v = Value((num(i_74681->v) + 1.0)));
 } if (!less(i_74681->v, Value(N8_74611), 0)) break;
{ double j_74682 = 0.0;
for (; ({ double t170648 = j_74682; less(Value(t170648), add(lengthOf(D9_74600, SITE(111891)), Value(2.0)), 0); }); (j_74682 = (j_74682 + 1.0))) {
{
Value a2_74683 = ({ Value t170649 = element(col_74658, i_74681->v); element(t170649, j_74682); }); Value b_74684 = ({ Value t170650 = element(col_74658, add(i_74681->v, Value(1.0))); element(t170650, j_74682); });
Value c2_74685 = ({ Value t170651 = element(col_74658, add(i_74681->v, Value(1.0))); element(t170651, (j_74682 + 1.0)); }); Value d_74686 = ({ Value t170652 = element(col_74658, i_74681->v); element(t170652, (j_74682 + 1.0)); });
if (({ double t170656 = ({ Value t170653 = get(a2_74683, NM(155), SITE(111892)); Value t170654 = get(b_74684, NM(155), SITE(111893)); Value t170655 = get(c2_74685, NM(155), SITE(111894)); Jmax(Jmax(Jmax(num(t170653), num(t170654)), num(t170655)), num(get(d_74686, NM(155), SITE(111895)))); }); (t170656 < (num(get(element(P14_74612, i_74681->v), NM(176), SITE(111896))) - 880.0)); })) {
continue;
}
if (truthy(({ const Value t170659 = ({ const Value t170657 = get(element(P14_74612, i_74681->v), NM(2655), SITE(111897)); !truthy(t170657) ? t170657 : Value(!truthy(get(element(P14_74612, add(i_74681->v, Value(1.0))), NM(2655), SITE(111898)))); }); truthy(t170659) ? t170659 : ({ const bool t170658 = !truthy(get(element(P14_74612, i_74681->v), NM(2655), SITE(111899))); !t170658 ? Value(t170658) : get(element(P14_74612, add(i_74681->v, Value(1.0))), NM(2655), SITE(111900)); }); }))) {
{
if (truthy(M6_74613)) {
{
double w0_74696 = (less(side7_74657, Value(0.0), 0) ? 3.1 : 1.9);
if (less(get(c2_74685, NM(755), SITE(111901)), Value(w0_74696), 2)) {
continue;
}
if (less(get(a2_74683, NM(755), SITE(111902)), Value(w0_74696), 0)) {
{
double u_74697 = ({ double t170661 = (w0_74696 - num(get(a2_74683, NM(755), SITE(111903)))); (t170661 / ({ Value t170660 = get(c2_74685, NM(755), SITE(111904)); (num(t170660) - num(get(a2_74683, NM(755), SITE(111905)))); })); });
(void)(a2_74683 = ({ Value t170662 = a2_74683; f12422(t170662, d_74686, element(P14_74612, i_74681->v), u_74697, w0_74696, at11_74623, side7_74657, oy_74607); }));
(void)(b_74684 = ({ Value t170663 = b_74684; f12422(t170663, c2_74685, element(P14_74612, add(i_74681->v, Value(1.0))), u_74697, w0_74696, at11_74623, side7_74657, oy_74607); }));
Value low9_74699 = (truthy(get(element(P14_74612, i_74681->v), NM(2655), SITE(111906))) ? b_74684 : a2_74683); Value up6_74700 = (truthy(get(element(P14_74612, i_74681->v), NM(2655), SITE(111907))) ? a2_74683 : b_74684); Value lp_74701 = (truthy(get(element(P14_74612, i_74681->v), NM(2655), SITE(111908))) ? element(P14_74612, add(i_74681->v, Value(1.0))) : element(P14_74612, i_74681->v)); double o_74702 = (num(side7_74657) * num(add((less(side7_74657, Value(0.0), 0) ? get(lp_74701, NM(1628), SITE(111909)) : get(lp_74701, NM(1655), SITE(111910))), Value(w0_74696)))); Value C22_74705 = listed({Value(126.0), Value(122.0), Value(114.0)});
(void)({ const Value t170664 = L2_74609; ({ const Value t170665[] = {f12424(low9_74699, up6_74700, P14_74612, i_74681, lp_74701, at11_74623, o_74702, oy_74607), f12424(up6_74700, up6_74700, P14_74612, i_74681, lp_74701, at11_74623, o_74702, oy_74607), f12423(up6_74700), f12423(low9_74699), C22_74705, Value(3.0)}; invoke(t170664, NM(1588), SITE(111911), t170665, uint32_t(6)); }); });
}
}
}
} else {
if ((j_74682 < 1.0)) {
{
continue;
}
}
}
}
}
double zm_74687 = (num(({ Value t170666 = get(a2_74683, NM(74), SITE(111912)); add(t170666, get(d_74686, NM(74), SITE(111913))); })) / 2.0); Value sm_74688 = ({ Value t170667 = get(element(P14_74612, i_74681->v), NM(81), SITE(111914)); add(t170667, Value((num(step3_74599) / 2.0))); }); Value C3_74689 = ({ const Value t170668 = self; ({ const Value t170669[] = {sm_74688, Value(zm_74687), get(a2_74683, NM(155), SITE(111915)), side7_74657}; invoke(t170668, NM(1631), SITE(111916), t170669, uint32_t(4)); }); }); Value isTown2_74690 = ({ const Value t170672 = fine_74601; !truthy(t170672) ? t170672 : ({ const Value t170670 = town2_74618; ({ const Value t170671[] = {Value(function(w12425, "", 1, {sm_74688}, 2))}; invoke(t170670, NM(326), SITE(111917), t170671, uint32_t(1)); }); }); });
Value q2_74691 = get(C3_74689, NM(99), SITE(111918)); double kind3_74692 = 0.0;
double wetN_74693 = ({ double t170675 = ({ double t170674 = ({ bool t170673 = !equal(get(a2_74683, NM(463), SITE(111919)), null); (double(t170673) + double(!equal(get(b_74684, NM(463), SITE(111920)), null))); }); (t170674 + double(!equal(get(c2_74685, NM(463), SITE(111921)), null))); }); (t170675 + double(!equal(get(d_74686, NM(463), SITE(111922)), null))); });
if ((wetN_74693 > 2.0)) {
{
(void)(q2_74691 = ({ const Value t170676 = self; ({ const Value t170677[] = {sm_74688}; invoke(t170676, NM(2941), SITE(111923), t170677, uint32_t(1)); }); }));
(void)(kind3_74692 = 1.0);
}
} else {
{
double slope2_74714 = ({ double t170680 = std::fabs(({ Value t170678 = get(d_74686, NM(155), SITE(111924)); (num(t170678) - num(get(a2_74683, NM(155), SITE(111925)))); })); (t170680 / Jmax(0.5, ({ Value t170679 = get(d_74686, NM(755), SITE(111926)); (num(t170679) - num(get(a2_74683, NM(755), SITE(111927)))); }))); }); double run9_74715 = (std::fabs(({ Value t170681 = get(b_74684, NM(155), SITE(111928)); (num(t170681) - num(get(a2_74683, NM(155), SITE(111929)))); })) / num(step3_74599)); double wo2_74716 = (num(({ Value t170684 = ({ Value t170683 = ({ Value t170682 = get(a2_74683, NM(1030), SITE(111930)); add(t170682, get(b_74684, NM(1030), SITE(111931))); }); add(t170683, get(c2_74685, NM(1030), SITE(111932))); }); add(t170684, get(d_74686, NM(1030), SITE(111933))); })) / 4.0); double r_74717 = ({ double t170693 = (num(({ const Value t170685[] = {Value(((Jmax(slope2_74714, run9_74715) - 0.55) / 0.7))}; call(G.clamp_25, undefined, t170685, uint32_t(1)); })) * (1.0 - (0.85 * wo2_74716))); (t170693 * num((truthy(({ const Value t170692 = get(get(C3_74689, NM(65), SITE(111935)), NM(1496), SITE(111936)); truthy(t170692) ? t170692 : M6_74613; })) ? Value(1.0) : ({ const Value t170686[] = {Value(0.22), Value(1.0), ({ const Value t170687[] = {({ Value t170691 = ({ const Value t170688[] = {get(w_74602, NM(72), SITE(111934)), Value(58.0), Value(({ double t170689 = (num(sm_74688) / 34.0); (t170689 + (j_74682 * 7.3)); })), Value((j_74682 * 0.9))}; call(G.noise_30, undefined, t170688, uint32_t(4)); }); add(t170691, Value((0.22 * num(({ const Value t170690[] = {Value((slope2_74714 - 1.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t170690, uint32_t(3)); }))))); }), Value(0.38), Value(0.66)}; call(G.ease_28, undefined, t170687, uint32_t(3)); })}; call(G.mix_26, undefined, t170686, uint32_t(3)); })))); });
(void)(q2_74691 = ({ const Value t170694[] = {q2_74691, ({ const Value t170695 = get(C3_74689, NM(308), SITE(111937)); truthy(t170695) ? t170695 : G.ROCK2_3118; }), Value(r_74717)}; call(G.mixc6_3112, undefined, t170694, uint32_t(3)); }));
if (truthy(({ const Value t170698 = ({ const Value t170696 = get(w_74602, NM(63), SITE(111938)); !truthy(t170696) ? t170696 : Value(less(get(a2_74683, NM(755), SITE(111939)), Value(17.0), 0)); }); !truthy(t170698) ? t170698 : ({ const Value t170697[] = {w_74602, sm_74688}; call(G.near9_3086, undefined, t170697, uint32_t(2)); }); }))) {
(void)(q2_74691 = ({ const Value t170699 = self; ({ const Value t170700[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value(0.8)}; invoke(t170699, NM(245), SITE(111940), t170700, uint32_t(2)); }); }));
} else {
if (truthy(({ const Value t170701 = isTown2_74690; !truthy(t170701) ? t170701 : Value((zm_74687 < 62.0)); }))) {
{
(void)(q2_74691 = ({ const Value t170702 = self; ({ const Value t170703[] = {({ const Value t170704 = get(get(C3_74689, NM(65), SITE(111941)), NM(1387), SITE(111942)); !t170704.none() ? t170704 : get(get(w_74602, NM(62), SITE(111943)), NM(1387), SITE(111944)); })}; invoke(t170702, NM(907), SITE(111945), t170703, uint32_t(1)); }); }));
if (!truthy(({ const Value t170705 = global(NM(126), SITE(111946)); ({ const Value t170706[] = {q2_74691}; invoke(t170705, NM(1505), SITE(111947), t170706, uint32_t(1)); }); }))) {
(void)(q2_74691 = listed({Value(138.0), Value(134.0), Value(126.0)}));
}
bool pave2_74719 = (({ Value t170711 = ({ const Value t170707 = global(NM(39), SITE(111948)); ({ Arr* t170708 = array(1); spread(t170708, q2_74691); const Value t170708r = invoke(t170707, NM(252), SITE(111949), t170708->a, uint32_t(t170708->n)); keep(t170708); t170708r; }); }); (num(t170711) - num(({ const Value t170709 = global(NM(39), SITE(111950)); ({ Arr* t170710 = array(1); spread(t170710, q2_74691); const Value t170710r = invoke(t170709, NM(251), SITE(111951), t170710->a, uint32_t(t170710->n)); keep(t170710); t170710r; }); }))); }) < 34.0);
if ((pave2_74719 && less(get(a2_74683, NM(755), SITE(111952)), Value(9.0), 0))) {
{
(void)(kind3_74692 = 5.0);
(void)(q2_74691 = ((j_74682 == 0.0) ? listed({Value(168.0), Value(168.0), Value(162.0)}) : ({ const Value t170712 = q2_74691; ({ const Value t170713[] = {Value(function(w12426, "", 1, {}, 2))}; invoke(t170712, NM(41), SITE(111953), t170713, uint32_t(1)); }); })));
}
}
(void)(q2_74691 = ({ const Value t170714 = self; ({ const Value t170715[] = {q2_74691, Value(0.6)}; invoke(t170714, NM(245), SITE(111954), t170715, uint32_t(2)); }); }));
}
} else {
{
if ((j_74682 == 0.0)) {
(void)(q2_74691 = ({ const Value t170716[] = {q2_74691, ({ const Value t170717 = get(C3_74689, NM(308), SITE(111955)); truthy(t170717) ? t170717 : G.ROCK2_3118; }), Value(0.45)}; call(G.mixc6_3112, undefined, t170716, uint32_t(3)); }));
}
(void)(q2_74691 = ({ const Value t170718 = self; ({ const Value t170719[] = {q2_74691}; invoke(t170718, NM(245), SITE(111956), t170719, uint32_t(1)); }); }));
if ((wo2_74716 > 0.02)) {
{
double k2_74721 = (0.9 + (0.2 * num(({ const Value t170720[] = {get(w_74602, NM(72), SITE(111957)), Value(79.0), Value(double(i32(num(sm_74688)) | i32(0.0))), Value(double(i32(zm_74687) | i32(0.0)))}; call(G.hash_29, undefined, t170720, uint32_t(4)); }))));
(void)(q2_74691 = ({ const Value t170721[] = {q2_74691, ({ const Value t170722 = self; ({ const Value t170723[] = {({ const Value t170726 = ({ const Value t170724 = self; ({ const Value t170725[] = {sm_74688}; invoke(t170724, NM(1382), SITE(111958), t170725, uint32_t(1)); }); }); ({ const Value t170727[] = {Value(function(w12427, "", 1, {Value(k2_74721)}, 2))}; invoke(t170726, NM(41), SITE(111959), t170727, uint32_t(1)); }); }), Value(0.5)}; invoke(t170722, NM(245), SITE(111960), t170723, uint32_t(2)); }); }), Value(Jmin(1.0, (wo2_74716 * 1.3)))}; call(G.mixc6_3112, undefined, t170721, uint32_t(3)); }));
if ((wo2_74716 > 0.4)) {
(void)(kind3_74692 = 4.0);
}
}
}
}
}
}
Value sh2_74718 = ({ const Value t170728[] = {Value(({ double t170733 = (1.0 + (({ double t170731 = (num(side7_74657) * ({ Value t170729 = get(d_74686, NM(155), SITE(111961)); (num(t170729) - num(get(a2_74683, NM(155), SITE(111962)))); })); (t170731 / Jmax(1.0, ({ Value t170730 = get(d_74686, NM(755), SITE(111963)); (num(t170730) - num(get(a2_74683, NM(755), SITE(111964)))); }))); }) * 0.35)); (t170733 + ((({ Value t170732 = get(a2_74683, NM(155), SITE(111965)); (num(t170732) - num(get(b_74684, NM(155), SITE(111966)))); }) / num(step3_74599)) * 0.5)); })), Value(0.74), Value(1.2)}; call(G.clamp_25, undefined, t170728, uint32_t(3)); });
(void)(q2_74691 = listed({Value((num(element(q2_74691, 0.0)) * num(sh2_74718))), Value((num(element(q2_74691, 1.0)) * num(sh2_74718))), Value((num(element(q2_74691, 2.0)) * num(sh2_74718)))}));
if (truthy(({ const Value t170735 = ({ const Value t170734 = get(get(C3_74689, NM(65), SITE(111967)), NM(1496), SITE(111968)); !truthy(t170734) ? t170734 : Value((r_74717 > 0.3)); }); !truthy(t170735) ? t170735 : Value(less(get(a2_74683, NM(755), SITE(111969)), Value(20.0), 1)); }))) {
(void)(kind3_74692 = 6.0);
}
}
}
double s0_74694 = Jmod(S03_74604, 4000.0); Value W6_74695 = ((kind3_74692 == 6.0) ? Value(function(w12428, "", 1, {Value(s0_74694), Value(S03_74604)}, 2)) : Value(function(w12429, "", 1, {Value(s0_74694), Value(S03_74604), side7_74657}, 2)));
if (less(side7_74657, Value(0.0), 0)) {
(void)({ const Value t170736 = L2_74609; ({ const Value t170737[] = {get(d_74686, NM(571), SITE(111970)), get(a2_74683, NM(571), SITE(111971)), get(b_74684, NM(571), SITE(111972)), get(c2_74685, NM(571), SITE(111973)), q2_74691, Value(kind3_74692), ({ const Value t170738[] = {d_74686}; call(W6_74695, undefined, t170738, uint32_t(1)); }), ({ const Value t170739[] = {a2_74683}; call(W6_74695, undefined, t170739, uint32_t(1)); }), ({ const Value t170740[] = {b_74684}; call(W6_74695, undefined, t170740, uint32_t(1)); }), ({ const Value t170741[] = {c2_74685}; call(W6_74695, undefined, t170741, uint32_t(1)); })}; invoke(t170736, NM(1588), SITE(111974), t170737, uint32_t(10)); }); });
} else {
(void)({ const Value t170742 = L2_74609; ({ const Value t170743[] = {get(a2_74683, NM(571), SITE(111975)), get(d_74686, NM(571), SITE(111976)), get(c2_74685, NM(571), SITE(111977)), get(b_74684, NM(571), SITE(111978)), q2_74691, Value(kind3_74692), ({ const Value t170744[] = {a2_74683}; call(W6_74695, undefined, t170744, uint32_t(1)); }), ({ const Value t170745[] = {d_74686}; call(W6_74695, undefined, t170745, uint32_t(1)); }), ({ const Value t170746[] = {c2_74685}; call(W6_74695, undefined, t170746, uint32_t(1)); }), ({ const Value t170747[] = {b_74684}; call(W6_74695, undefined, t170747, uint32_t(1)); })}; invoke(t170742, NM(1588), SITE(111979), t170743, uint32_t(10)); }); });
}
}
} }
} }
}
}
if (truthy(({ Value t170749; t170749 = ({ const Value t170750 = M6_74613; if (t170750.none()) goto L170748; get(t170750, NM(93), SITE(111980)); }); L170748: t170749; }))) {
{ double i_74725 = 0.0;
for (; (i_74725 < N8_74611); (i_74725 = (i_74725 + 1.0))) {
{
Value a2_74726 = element(P14_74612, i_74725); Value b_74727 = element(P14_74612, (i_74725 + 1.0));
if (truthy(({ const Value t170752 = get(a2_74726, NM(2655), SITE(111981)); !truthy(t170752) ? t170752 : get(b_74727, NM(2655), SITE(111982)); }))) {
{
Value C3_74728 = ({ const Value t170753 = self; ({ const Value t170754[] = {({ Value t170755 = get(a2_74726, NM(81), SITE(111983)); add(t170755, Value((num(step3_74599) / 2.0))); }), Value(55.0), get(a2_74726, NM(734), SITE(111984)), Value((-1.0))}; invoke(t170753, NM(1631), SITE(111985), t170754, uint32_t(4)); }); }); double up6_74729 = (std::fabs(({ Value t170756 = get(b_74727, NM(734), SITE(111986)); (num(t170756) - num(get(a2_74726, NM(734), SITE(111987)))); })) / num(step3_74599)); Value sh2_74730 = ({ const Value t170757[] = {Value((1.0 + ((({ Value t170758 = get(a2_74726, NM(734), SITE(111988)); (num(t170758) - num(get(b_74727, NM(734), SITE(111989)))); }) / num(step3_74599)) * 0.5))), Value(0.74), Value(1.2)}; call(G.clamp_25, undefined, t170757, uint32_t(3)); });
(void)({ const Value t170759 = L2_74609; ({ const Value t170760[] = {({ double t170761 = (-num(get(a2_74726, NM(1628), SITE(111990)))); f12415(a2_74726, Value(t170761), get(a2_74726, NM(734), SITE(111991)), oy_74607); }), ({ Value t170762 = get(a2_74726, NM(1655), SITE(111992)); f12415(a2_74726, t170762, get(a2_74726, NM(2942), SITE(111993)), oy_74607); }), ({ Value t170763 = get(b_74727, NM(1655), SITE(111994)); f12415(b_74727, t170763, get(b_74727, NM(2942), SITE(111995)), oy_74607); }), ({ double t170764 = (-num(get(b_74727, NM(1628), SITE(111996)))); f12415(b_74727, Value(t170764), get(b_74727, NM(734), SITE(111997)), oy_74607); }), ({ const Value t170768 = ({ const Value t170765[] = {get(C3_74728, NM(99), SITE(111998)), ({ const Value t170766 = get(C3_74728, NM(308), SITE(111999)); truthy(t170766) ? t170766 : G.ROCK2_3118; }), Value(Jmax(0.45, num(({ const Value t170767[] = {Value(((up6_74729 - 0.55) / 0.7))}; call(G.clamp_25, undefined, t170767, uint32_t(1)); }))))}; call(G.mixc6_3112, undefined, t170765, uint32_t(3)); }); ({ const Value t170769[] = {Value(function(w12431, "", 1, {sh2_74730}, 2))}; invoke(t170768, NM(41), SITE(112000), t170769, uint32_t(1)); }); }), Value(0.0), f12430(a2_74726, a2_74726, b_74727, step3_74599), ({ const Value t170770 = f12430(a2_74726, a2_74726, b_74727, step3_74599); ({ const Value t170771[] = {Value(function(w12432, "", 2, {}, 2))}; invoke(t170770, NM(41), SITE(112001), t170771, uint32_t(1)); }); }), ({ const Value t170772 = f12430(b_74727, a2_74726, b_74727, step3_74599); ({ const Value t170773[] = {Value(function(w12433, "", 2, {}, 2))}; invoke(t170772, NM(41), SITE(112002), t170773, uint32_t(1)); }); }), f12430(b_74727, a2_74726, b_74727, step3_74599)}; invoke(t170759, NM(1588), SITE(112003), t170760, uint32_t(10)); }); });
}
}
}
} }
}
if (truthy(M6_74613)) {
(void)({ const Value t170774 = get(self, NM(291), SITE(112004)); ({ const Value t170775[] = {self, L2_74609, out7_74610, M6_74613, len_74598, step3_74599, fine_74601}; invoke(t170774, NM(422), SITE(112005), t170775, uint32_t(7)); }); });
}
if (truthy(lengthOf(lines2_74624, SITE(112006)))) {
(void)({ const Value t170776 = get(self, NM(1037), SITE(112007)); ({ const Value t170777[] = {L2_74609, P14_74612, at11_74623, step3_74599, fine_74601, out7_74610}; invoke(t170776, NM(422), SITE(112008), t170777, uint32_t(6)); }); });
}
if ((!truthy(get(w_74602, NM(63), SITE(112009))) && equal(get(get(w_74602, NM(62), SITE(112010)), NM(1), SITE(112011)), TX(19)))) {
(void)f3516(self, L2_74609, out7_74610, step3_74599, fine_74601);
}
if (truthy(fine_74601)) {
{
(void)({ const Value t170778 = self; ({ const Value t170779[] = {L2_74609, P14_74612, at11_74623, out7_74610, made(SHAPE(1822), {tun_74616, bri_74617, town2_74618, stops2_74619, step3_74599, Value(N8_74611), M6_74613})}; invoke(t170778, NM(2943), SITE(112012), t170779, uint32_t(5)); }); });
}
} else {
if (!truthy(({ Value t170781; t170781 = ({ const Value t170782 = M6_74613; if (t170782.none()) goto L170780; get(t170782, NM(93), SITE(112013)); }); L170780: t170781; }))) {
{
{ double i_74738 = 0.0;
for (; (i_74738 < N8_74611); (i_74738 = (i_74738 + 1.0))) {
if (truthy(get(w_74602, NM(63), SITE(112014)))) {
{
Value a2_74739 = element(P14_74612, i_74738); Value b_74740 = element(P14_74612, (i_74738 + 1.0)); double r_74741 = ({ Value t170785 = ({ Value t170784 = get(a2_74739, NM(81), SITE(112015)); add(t170784, Value((num(step3_74599) / 2.0))); }); (num(t170785) - num(get(get(w_74602, NM(63), SITE(112016)), NM(81), SITE(112017)))); });
if (((r_74741 < (-62.0)) || less(Value(r_74741), get(get(w_74602, NM(63), SITE(112018)), NM(82), SITE(112019)), 1))) {
(void)({ const Value t170786 = L2_74609; ({ const Value t170787[] = {({ double t170788 = (-num(get(a2_74739, NM(1628), SITE(112020)))); f12415(a2_74739, Value(t170788), Value((num(get(a2_74739, NM(176), SITE(112021))) - 0.02)), oy_74607); }), ({ Value t170789 = get(a2_74739, NM(1655), SITE(112022)); f12415(a2_74739, t170789, Value((num(get(a2_74739, NM(176), SITE(112023))) - 0.02)), oy_74607); }), ({ Value t170790 = get(b_74740, NM(1655), SITE(112024)); f12415(b_74740, t170790, Value((num(get(b_74740, NM(176), SITE(112025))) - 0.02)), oy_74607); }), ({ double t170791 = (-num(get(b_74740, NM(1628), SITE(112026)))); f12415(b_74740, Value(t170791), Value((num(get(b_74740, NM(176), SITE(112027))) - 0.02)), oy_74607); }), ({ const Value t170792 = self; ({ const Value t170793[] = {({ const Value t170794 = self; ({ const Value t170795[] = {get(({ Value t170798 = get(get(self, NM(62), SITE(112028)), NM(344), SITE(112029)); element(t170798, element(({ const Value t170796 = w_74602; ({ const Value t170797[] = {get(a2_74739, NM(81), SITE(112030))}; invoke(t170796, NM(373), SITE(112031), t170797, uint32_t(1)); }); }), 0.0)); }), NM(336), SITE(112032))}; invoke(t170794, NM(907), SITE(112033), t170795, uint32_t(1)); }); })}; invoke(t170792, NM(245), SITE(112034), t170793, uint32_t(1)); }); }), Value(0.0)}; invoke(t170786, NM(1588), SITE(112035), t170787, uint32_t(6)); }); });
}
}
} else {
if (truthy(get(element(P14_74612, i_74738), NM(2655), SITE(112036)))) {
(void)({ const Value t170799 = L2_74609; ({ const Value t170800[] = {({ Value t170801 = element(P14_74612, i_74738); double t170802 = (-num(get(element(P14_74612, i_74738), NM(1628), SITE(112037)))); f12415(t170801, Value(t170802), add(get(element(P14_74612, i_74738), NM(176), SITE(112038)), Value(9.5)), oy_74607); }), ({ Value t170803 = element(P14_74612, i_74738); Value t170804 = get(element(P14_74612, i_74738), NM(1655), SITE(112039)); f12415(t170803, t170804, add(get(element(P14_74612, i_74738), NM(176), SITE(112040)), Value(9.5)), oy_74607); }), ({ Value t170805 = element(P14_74612, (i_74738 + 1.0)); Value t170806 = get(element(P14_74612, (i_74738 + 1.0)), NM(1655), SITE(112041)); f12415(t170805, t170806, add(get(element(P14_74612, (i_74738 + 1.0)), NM(176), SITE(112042)), Value(9.5)), oy_74607); }), ({ Value t170807 = element(P14_74612, (i_74738 + 1.0)); double t170808 = (-num(get(element(P14_74612, (i_74738 + 1.0)), NM(1628), SITE(112043)))); f12415(t170807, Value(t170808), add(get(element(P14_74612, (i_74738 + 1.0)), NM(176), SITE(112044)), Value(9.5)), oy_74607); }), G.ROCK2_3118, Value(0.0)}; invoke(t170799, NM(1588), SITE(112045), t170800, uint32_t(6)); }); });
}
}
} }
}
}
}
if (truthy(get(out7_74610, NM(2934), SITE(112046)))) {
(void)({ const Value t170812 = ({ const Value t170809 = get(self, NM(278), SITE(112047)); ({ const Value t170810[] = {TX(1338), ({ const Value t170811[] = {get(out7_74610, NM(2934), SITE(112048))}; construct(global(NM(485), SITE(112049)), t170811, uint32_t(1)); })}; invoke(t170809, NM(1659), SITE(112050), t170810, uint32_t(2)); }); }); set(out7_74610, NM(2934), t170812, SITE(112051)); t170812; });
}
(void)({ const Value t170816 = ({ const Value t170813 = get(self, NM(278), SITE(112052)); ({ const Value t170814[] = {TX(2289), ({ const Value t170815 = L2_74609; invoke(t170815, NM(594), SITE(112053), nullptr, uint32_t(0)); })}; invoke(t170813, NM(1659), SITE(112054), t170814, uint32_t(2)); }); }); set(out7_74610, NM(62), t170816, SITE(112055)); t170816; });
Value off3_74627 = ({ const Value t170817 = near11_74615; ({ const Value t170818[] = {Value(function(w12434, "", 1, {}, 2))}; invoke(t170817, NM(4), SITE(112056), t170818, uint32_t(1)); }); });
Value V3_74629 = Value(array()); Value lights3_74630 = ({ const Value t170819 = near11_74615; ({ const Value t170820[] = {Value(function(w12437, "", 1, {}, 2))}; invoke(t170819, NM(4), SITE(112057), t170820, uint32_t(1)); }); }); Value X_74632 = listed({Value((-1.0)), Value((-0.5)), Value(0.0), Value(0.5), Value(1.0)});
{ Box* i_74749 = box(Value(0.0));
for (bool t170821 = false;; t170821 = true) { if (t170821) { i_74749 = box(i_74749->v); (i_74749->v = Value((num(i_74749->v) + 1.0)));
 } if (!less(i_74749->v, Value(N8_74611), 0)) break;
{ double j_74750 = 0.0;
for (; (j_74750 < 4.0); (j_74750 = (j_74750 + 1.0))) {
{
Value race_74751 = get(w_74602, NM(63), SITE(112058)); Value rm_74752 = ({ const Value t170825 = race_74751; !truthy(t170825) ? t170825 : Value(({ Value t170824 = ({ Value t170823 = get(element(P14_74612, i_74749->v), NM(81), SITE(112059)); add(t170823, Value((num(step3_74599) / 2.0))); }); (num(t170824) - num(get(race_74751, NM(81), SITE(112060)))); })); });
if (truthy(({ const Value t170826 = race_74751; !truthy(t170826) ? t170826 : Value((less(rm_74752, Value((-62.0)), 0) || less(rm_74752, get(race_74751, NM(82), SITE(112061)), 1))); }))) {
{
continue;
}
}
double lap2_74753 = (std::floor((num(get(element(P14_74612, i_74749->v), NM(81), SITE(112062))) / 11960.0)) * 11960.0); Value C3_74754 = (truthy(j_74750) ? get(self, NM(2944), SITE(112063)) : ({ const Value t170828 = ({ const Value t170827[] = {w_74602, get(element(P14_74612, i_74749->v), NM(81), SITE(112064)), get(element(P14_74612, add(i_74749->v, Value(1.0))), NM(81), SITE(112065))}; call(G.coat2_2917, undefined, t170827, uint32_t(3)); }); set(self, NM(2944), t170828, SITE(112066)); t170828; }));
Value a2_74756 = element(P14_74612, i_74749->v); Value b_74757 = element(P14_74612, add(i_74749->v, Value(1.0)));
(void)f12439(a2_74756, element(X_74632, j_74750), lights3_74630, V3_74629, at11_74623, race_74751, lap2_74753, off3_74627, w_74602, P14_74612, i_74749, step3_74599, M6_74613, C3_74754, oy_74607);
(void)f12439(a2_74756, element(X_74632, (j_74750 + 1.0)), lights3_74630, V3_74629, at11_74623, race_74751, lap2_74753, off3_74627, w_74602, P14_74612, i_74749, step3_74599, M6_74613, C3_74754, oy_74607);
(void)f12439(b_74757, element(X_74632, (j_74750 + 1.0)), lights3_74630, V3_74629, at11_74623, race_74751, lap2_74753, off3_74627, w_74602, P14_74612, i_74749, step3_74599, M6_74613, C3_74754, oy_74607);
(void)f12439(a2_74756, element(X_74632, j_74750), lights3_74630, V3_74629, at11_74623, race_74751, lap2_74753, off3_74627, w_74602, P14_74612, i_74749, step3_74599, M6_74613, C3_74754, oy_74607);
(void)f12439(b_74757, element(X_74632, (j_74750 + 1.0)), lights3_74630, V3_74629, at11_74623, race_74751, lap2_74753, off3_74627, w_74602, P14_74612, i_74749, step3_74599, M6_74613, C3_74754, oy_74607);
(void)f12439(b_74757, element(X_74632, j_74750), lights3_74630, V3_74629, at11_74623, race_74751, lap2_74753, off3_74627, w_74602, P14_74612, i_74749, step3_74599, M6_74613, C3_74754, oy_74607);
}
} }
} }
(void)({ const Value t170832 = (truthy(lengthOf(V3_74629, SITE(112070))) ? ({ const Value t170829 = get(self, NM(278), SITE(112067)); ({ const Value t170830[] = {TX(2607), ({ const Value t170831[] = {V3_74629}; construct(global(NM(485), SITE(112068)), t170831, uint32_t(1)); })}; invoke(t170829, NM(1659), SITE(112069), t170830, uint32_t(2)); }); }) : null); set(out7_74610, NM(385), t170832, SITE(112071)); t170832; });
if (truthy(fine_74601)) {
{
Value m3_74765 = f3531(w_74602, P14_74612, at11_74623, S03_74604, add(Value(S03_74604), len_74598));
if (truthy(m3_74765)) {
(void)({ const Value t170835 = ({ const Value t170833 = get(self, NM(278), SITE(112072)); ({ const Value t170834[] = {TX(7992), m3_74765}; invoke(t170833, NM(1659), SITE(112073), t170834, uint32_t(2)); }); }); set(out7_74610, NM(2255), t170835, SITE(112074)); t170835; });
}
}
}
if (truthy(fine_74601)) {
{
(void)({ const Value t170836 = self; ({ const Value t170837[] = {out7_74610, P14_74612, made(SHAPE(1823), {tun_74616, bri_74617, town2_74618, stops2_74619})}; invoke(t170836, NM(1326), SITE(112075), t170837, uint32_t(3)); }); });
}
}
return out7_74610;
}
// put5 100382
Value f12439(Value p_74758, Value u_74759, Value lights3_74630, Value V3_74629, Value at11_74623, Value race_74751, double lap2_74753, Value off3_74627, Value w_74602, Value P14_74612, Box* i_74749, Value step3_74599, Value M6_74613, Value C3_74754, Value oy_74607) { Globals& G = *now_; 
double o_74760 = (less(u_74759, Value(0.0), 0) ? ({ double t170933 = (-num(get(p_74758, NM(1628), SITE(112199)))); (t170933 * (-num(u_74759))); }) : (num(get(p_74758, NM(1655), SITE(112200))) * num(u_74759))); double base9_74761 = (30.0 - num(({ const Value t170934[] = {get(p_74758, NM(524), SITE(112201))}; call(G.nearOf_42, undefined, t170934, uint32_t(1)); }))); Value li_74762 = ({ const Value t170935 = lights3_74630; ({ const Value t170936[] = {Value(function(w12440, "", 1, {p_74758}, 2))}; invoke(t170935, NM(326), SITE(112202), t170936, uint32_t(1)); }); });
(void)({ const Value t170937 = V3_74629; ({ Arr* t170938 = array(18); spread(t170938, f12415(p_74758, Value(o_74760), get(p_74758, NM(176), SITE(112203)), oy_74607)); t170938->push(Value(o_74760)); t170938->push(Value((truthy(race_74751) ? ({ Value t170939 = get(p_74758, NM(81), SITE(112204)); (num(t170939) - num(get(race_74751, NM(81), SITE(112205)))); }) : (num(get(p_74758, NM(81), SITE(112206))) - lap2_74753)))); t170938->push(get(get(p_74758, NM(524), SITE(112207)), NM(86), SITE(112208))); t170938->push(get(get(p_74758, NM(524), SITE(112209)), NM(191), SITE(112210))); t170938->push(get(get(p_74758, NM(524), SITE(112211)), NM(1128), SITE(112212))); t170938->push(get(get(p_74758, NM(524), SITE(112213)), NM(480), SITE(112214))); t170938->push(get(get(p_74758, NM(524), SITE(112215)), NM(1127), SITE(112216))); t170938->push(get(get(p_74758, NM(524), SITE(112217)), NM(305), SITE(112218))); t170938->push(get(get(p_74758, NM(524), SITE(112219)), NM(523), SITE(112220))); t170938->push((truthy(({ const Value t170940 = lengthOf(off3_74627, SITE(112223)); !truthy(t170940) ? t170940 : f12435(p_74758, off3_74627); })) ? Value(3.0) : get(get(p_74758, NM(524), SITE(112221)), NM(160), SITE(112222)))); t170938->push((truthy(race_74751) ? get(race_74751, NM(1668), SITE(112224)) : Value((truthy(({ const Value t170941 = w_74602; ({ const Value t170942[] = {get(p_74758, NM(81), SITE(112225))}; invoke(t170941, NM(376), SITE(112226), t170942, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t170938->push(Value((truthy(race_74751) ? 3.0 : f12438(({ Value t170943 = get(element(P14_74612, i_74749->v), NM(81), SITE(112227)); add(t170943, Value((num(step3_74599) / 2.0))); }), w_74602)))); t170938->push(Value((truthy(li_74762) ? ({ Value t170944 = add(Value(50.0), get(p_74758, NM(81), SITE(112228))); (num(t170944) - num(get(li_74762, NM(81), SITE(112229)))); }) : 0.0))); t170938->push((truthy(get(p_74758, NM(2655), SITE(112237))) ? (truthy(({ Value t170947; t170947 = ({ const Value t170948 = M6_74613; if (t170948.none()) goto L170946; get(t170948, NM(93), SITE(112232)); }); L170946: t170947; })) ? ({ const Value t170945[] = {get(M6_74613, NM(93), SITE(112230)), get(p_74758, NM(81), SITE(112231))}; call(G.share5_2974, undefined, t170945, uint32_t(2)); }) : Value(1.0)) : Value((truthy(({ Value t170952; t170952 = ({ const Value t170954 = ({ const Value t170953 = M6_74613; if (t170953.none()) goto L170951; get(t170953, NM(2827), SITE(112235)); }); ({ const Value t170955[] = {Value(function(w12441, "", 1, {p_74758}, 2))}; invoke(t170954, NM(8), SITE(112236), t170955, uint32_t(1)); }); }); L170951: t170952; })) ? 0.5 : (truthy(({ const bool t170950 = !truthy(get(p_74758, NM(2655), SITE(112233))); !t170950 ? Value(t170950) : ({ const Value t170949[] = {w_74602, get(p_74758, NM(81), SITE(112234))}; call(G.roofed_2891, undefined, t170949, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t170938->push(element(C3_74754, 0.0)); t170938->push(element(C3_74754, 1.0)); t170938->push(element(C3_74754, 2.0)); const Value t170938r = invoke(t170937, NM(5), SITE(112238), t170938->a, uint32_t(t170938->n)); keep(t170938); t170938r; }); });
(void)({ base9_74761; undefined; });
return undefined;
}
// function 100526
Value w12467(const Call& c) { (void)c;   Box* X_74897 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_74900 = c[0]; 
return Value((({ Value t171293 = X_74897->v; less(t171293, Value((num(get(q2_74900, NM(100), SITE(112477))) - 5.0)), 1); }) && ({ Value t171294 = X_74897->v; less(t171294, add(get(q2_74900, NM(169), SITE(112478)), Value(5.0)), 0); })));
}
// fence 100572
Value w12475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_74925 = c[0]; Value at11_74926 = c[1]; Value out7_74927 = c[2]; 
Value a2_74928 = get(out7_74927, NM(81), SITE(112525)); Value b_74929 = add(a2_74928, get(out7_74927, NM(11), SITE(112526))); Value E2_74930 = get(self, NM(77), SITE(112527)); Value WALL6_74931 = listed({Value(150.0), Value(144.0), Value(130.0)}); Value cols_74933 = construct(global(NM(369), SITE(112528)), nullptr, uint32_t(0)); Value C3_74934 = Value(function(w12478, "C3", 1, {cols_74933, out7_74927, self}, 2));
for (Walk t171344(listed({Value((-1.0)), Value(1.0)})); t171344.next();) { Value side7_74946 = t171344.now();
{
for (Walk t171345(({ const Value t171346 = E2_74930; ({ const Value t171347[] = {a2_74928, b_74929, side7_74946}; invoke(t171346, NM(1423), SITE(112529), t171347, uint32_t(3)); }); })); t171345.next();) { Value g_74947 = t171345.now();
{
double x02_74948 = Jmax(num(get(g_74947, NM(100), SITE(112530))), num(a2_74928)); double x12_74949 = Jmin(num(get(g_74947, NM(169), SITE(112531))), num(b_74929));
if (((x12_74949 - x02_74948) < 0.5)) {
continue;
}
Value o_74950 = Value(function(w12480, "o", 1, {side7_74946, self}, 2)); Value l_74952 = f12479(x02_74948, x12_74949, 10.0);
if (equal(get(g_74947, NM(9), SITE(112532)), Value(2.0))) {
{
{ double X_74959 = (std::ceil(((x02_74948 + 0.9) / 5.0)) * 5.0);
for (; (X_74959 < x12_74949); (void)(X_74959 = (X_74959 + 5.0))) {
if (({ double t171349 = (X_74959 + 1.7); less(Value(t171349), get(g_74947, NM(169), SITE(112533)), 0); })) {
{
Value p_74960 = ({ const Value t171350[] = {Value(X_74959)}; call(C3_74934, undefined, t171350, uint32_t(1)); });
(void)({ const Value t171351 = self; ({ const Value t171352[] = {L2_74925, p_74960, at11_74926, ({ const Value t171353[] = {p_74960}; call(o_74950, undefined, t171353, uint32_t(1)); }), Value(0.5), Value(0.55), Value(1.7), ({ const Value t171354 = self; ({ const Value t171355[] = {WALL6_74931, Value(0.6)}; invoke(t171354, NM(245), SITE(112534), t171355, uint32_t(2)); }); })}; invoke(t171351, NM(849), SITE(112535), t171352, uint32_t(8)); }); });
}
}
} }
continue;
}
}
{ double i_74961 = 0.0;
for (; ({ double t171357 = (i_74961 + 1.0); less(Value(t171357), lengthOf(l_74952, SITE(112536)), 0); }); (i_74961 = (i_74961 + 1.0))) {
{
Value A3_74962 = element(l_74952, i_74961); Value B8_74963 = element(l_74952, (i_74961 + 1.0));
if (equal(get(g_74947, NM(9), SITE(112537)), Value(1.0))) {
{
(void)f12482((-0.1), 0.78, f12476(WALL6_74931, 0.92), MISSING, MISSING, L2_74925, A3_74962, B8_74963, C3_74934, g_74947, at11_74926, o_74950, side7_74946);
(void)f12482(0.78, 0.78, ({ const Value t171358 = self; ({ const Value t171359[] = {f12476(WALL6_74931, 1.06), Value(0.9)}; invoke(t171358, NM(245), SITE(112538), t171359, uint32_t(2)); }); }), 0.0, 0.42, L2_74925, A3_74962, B8_74963, C3_74934, g_74947, at11_74926, o_74950, side7_74946);
(void)f12482(0.78, (-0.6), f12476(WALL6_74931, 0.7), 0.42, MISSING, L2_74925, A3_74962, B8_74963, C3_74934, g_74947, at11_74926, o_74950, side7_74946);
}
} else {
{
(void)f12482(0.44, 0.74, G.STEEL5_3114, MISSING, MISSING, L2_74925, A3_74962, B8_74963, C3_74934, g_74947, at11_74926, o_74950, side7_74946);
(void)f12482(0.74, 0.77, G.WHITE27_3116, MISSING, MISSING, L2_74925, A3_74962, B8_74963, C3_74934, g_74947, at11_74926, o_74950, side7_74946);
}
}
}
} }
if (!truthy(get(g_74947, NM(9), SITE(112539)))) {
{ double X_74970 = (std::ceil((x02_74948 / 5.0)) * 5.0);
for (; (X_74970 < x12_74949); (void)(X_74970 = (X_74970 + 5.0))) {
{
Value p_74971 = ({ const Value t171361[] = {Value(X_74970)}; call(C3_74934, undefined, t171361, uint32_t(1)); }); Value u_74972 = ({ const Value t171362 = g_74947; ({ const Value t171363[] = {Value(X_74970)}; invoke(t171362, NM(603), SITE(112540), t171363, uint32_t(1)); }); });
if (less(u_74972, Value(0.15), 1)) {
(void)({ const Value t171364 = self; ({ const Value t171365[] = {L2_74925, p_74971, at11_74926, ({ Value t171367 = ({ const Value t171366[] = {p_74971}; call(o_74950, undefined, t171366, uint32_t(1)); }); add(t171367, Value((num(side7_74946) * 0.06))); }), Value(0.1), Value((0.5 * num(u_74972))), Value(0.1), G.POLE3_3115}; invoke(t171364, NM(849), SITE(112541), t171365, uint32_t(8)); }); });
}
}
} }
}
}
}
if (truthy(({ const Value t171368 = E2_74930; ({ const Value t171369[] = {add(a2_74928, Value(1.0))}; invoke(t171368, NM(1358), SITE(112542), t171369, uint32_t(1)); }); }))) {
{
Value ch2_74973 = ({ const Value t171370 = get(self, NM(32), SITE(112543)); ({ const Value t171371[] = {add(a2_74928, Value(1.0))}; invoke(t171370, NM(64), SITE(112544), t171371, uint32_t(1)); }); }); Value m3_74974 = (less(side7_74946, Value(0.0), 1) ? ({ Value t171372 = get(ch2_74973, NM(324), SITE(112545)); add(t171372, get(ch2_74973, NM(82), SITE(112546))); }) : Value(0.0)); Value l_74975 = (less(side7_74946, Value(0.0), 0) ? ({ const Value t171373 = get(self, NM(92), SITE(112547)); ({ const Value t171374[] = {a2_74928, b_74929}; invoke(t171373, NM(2946), SITE(112548), t171374, uint32_t(2)); }); }) : ({ const Value t171375 = get(self, NM(92), SITE(112549)); ({ const Value t171376[] = {Value((num(m3_74974) - num(b_74929))), Value((num(m3_74974) - num(a2_74928)))}; invoke(t171375, NM(2946), SITE(112550), t171376, uint32_t(2)); }); }));
for (Walk t171377(l_74975); t171377.next();) { Value q2_74976 = t171377.now();
{
Value X_74977 = (less(side7_74946, Value(0.0), 0) ? get(q2_74976, NM(81), SITE(112551)) : Value((num(m3_74974) - num(get(q2_74976, NM(81), SITE(112552))))));
if (truthy(({ const Value t171386 = ({ const Value t171383 = ({ const Value t171382 = ({ const Value t171381 = ({ const Value t171378 = get(q2_74976, NM(1352), SITE(112553)); truthy(t171378) ? t171378 : Value(less(get(q2_74976, NM(74), SITE(112554)), Value(46.0), 0)); }); truthy(t171381) ? t171381 : Value(!truthy(({ const Value t171379 = E2_74930; ({ const Value t171380[] = {get(q2_74976, NM(18), SITE(112555))}; invoke(t171379, NM(1357), SITE(112556), t171380, uint32_t(1)); }); }))); }); truthy(t171382) ? t171382 : Value(less(X_74977, a2_74928, 0)); }); truthy(t171383) ? t171383 : Value(less(X_74977, b_74929, 3)); }); truthy(t171386) ? t171386 : Value(!truthy(({ const Value t171384 = E2_74930; ({ const Value t171385[] = {X_74977, get(q2_74976, NM(74), SITE(112557)), side7_74946}; invoke(t171384, NM(1405), SITE(112558), t171385, uint32_t(3)); }); }))); }))) {
continue;
}
Value p_74978 = ({ const Value t171387 = self; ({ const Value t171388[] = {X_74977, out7_74927}; invoke(t171387, NM(199), SITE(112559), t171388, uint32_t(2)); }); }); Value e_74979 = (less(side7_74946, Value(0.0), 0) ? get(p_74978, NM(1628), SITE(112560)) : get(p_74978, NM(1630), SITE(112561))); double o1_74980 = (less(side7_74946, Value(0.0), 0) ? ((num(get(q2_74976, NM(74), SITE(112562))) - 30.0) + 2.0) : ((num(({ Value t171389 = get(p_74978, NM(1655), SITE(112563)); add(t171389, get(q2_74976, NM(74), SITE(112564))); })) - 35.6) + 2.0)); Value col_74981 = ({ const Value t171390 = self; ({ const Value t171391[] = {({ const Value t171392[] = {listed({Value(158.0), Value(142.0), Value(116.0)}), get(({ const Value t171393 = self; ({ const Value t171394[] = {X_74977, Value(56.0), Value(0.0), side7_74946}; invoke(t171393, NM(1631), SITE(112565), t171394, uint32_t(4)); }); }), NM(99), SITE(112566)), Value(0.4)}; call(G.mixc6_3112, undefined, t171392, uint32_t(3)); }), Value(0.6)}; invoke(t171390, NM(245), SITE(112567), t171391, uint32_t(2)); }); }); Value P14_74982 = Value(function(w12483, "P14", 2, {e_74979, X_74977, out7_74927, at11_74926, side7_74946, self}, 2));
{ double o_74987 = (num(e_74979) - 0.05);
for (; (o_74987 < o1_74980); (void)(o_74987 = (o_74987 + 2.5))) {
{
double u_74988 = Jmin(o1_74980, (o_74987 + 2.5));
for (Walk t171396(listed({listed({Value((-1.0)), Value((-0.32))}), listed({Value(0.32), Value(1.0)})})); t171396.next();) { const Value t171397 = listOf(t171396.now()); Value d0_74989 = element(t171397, 0.0); Value d1_74990 = element(t171397, 1.0);
{
Value s0_74991 = (less(side7_74946, Value(0.0), 0) ? d1_74990 : d0_74989); Value s1_74992 = (less(side7_74946, Value(0.0), 0) ? d0_74989 : d1_74990);
(void)({ const Value t171398 = L2_74925; ({ const Value t171399[] = {({ const Value t171400[] = {Value(o_74987), s0_74991}; call(P14_74982, undefined, t171400, uint32_t(2)); }), ({ const Value t171401[] = {Value(o_74987), s1_74992}; call(P14_74982, undefined, t171401, uint32_t(2)); }), ({ const Value t171402[] = {Value(u_74988), s1_74992}; call(P14_74982, undefined, t171402, uint32_t(2)); }), ({ const Value t171403[] = {Value(u_74988), s0_74991}; call(P14_74982, undefined, t171403, uint32_t(2)); }), col_74981, Value(0.0), listed({add(X_74977, d0_74989), Value(o_74987)}), listed({add(X_74977, d1_74990), Value(o_74987)}), listed({add(X_74977, d1_74990), Value(u_74988)}), listed({add(X_74977, d0_74989), Value(u_74988)})}; invoke(t171398, NM(1588), SITE(112568), t171399, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
for (Walk t171404(({ const Value t171405 = E2_74930; ({ const Value t171406[] = {a2_74928, b_74929, side7_74946}; invoke(t171405, NM(1402), SITE(112569), t171406, uint32_t(3)); }); })); t171404.next();) { Value q2_74993 = t171404.now();
if (!truthy(get(q2_74993, NM(66), SITE(112570)))) {
{
Value l_74994 = ({ double t171407 = Jmax(num(a2_74928), num(get(q2_74993, NM(100), SITE(112571)))); f12479(t171407, Jmin(num(b_74929), num(get(q2_74993, NM(169), SITE(112572)))), 5.0); }); Value tar5_74997 = (equal(get(get(get(self, NM(32), SITE(112573)), NM(62), SITE(112574)), NM(1), SITE(112575)), TX(11)) ? listed({Value(104.0), Value(102.0), Value(98.0)}) : listed({Value(92.0), Value(94.0), Value(96.0)})); Value col_74998 = ({ const Value t171408 = self; ({ const Value t171409[] = {(truthy(get(q2_74993, NM(1355), SITE(112579))) ? tar5_74997 : ({ const Value t171410[] = {listed({Value(156.0), Value(146.0), Value(126.0)}), get(({ const Value t171411 = self; ({ const Value t171412[] = {get(q2_74993, NM(81), SITE(112576)), Value(46.0), Value(0.0), side7_74946}; invoke(t171411, NM(1631), SITE(112577), t171412, uint32_t(4)); }); }), NM(99), SITE(112578)), Value(0.3)}; call(G.mixc6_3112, undefined, t171410, uint32_t(3)); })), Value(0.6)}; invoke(t171408, NM(245), SITE(112580), t171409, uint32_t(2)); }); });
{ double i_75001 = 0.0;
for (; ({ double t171414 = (i_75001 + 1.0); less(Value(t171414), lengthOf(l_74994, SITE(112581)), 0); }); (i_75001 = (i_75001 + 1.0))) {
{
Value A3_75002 = element(l_74994, i_75001); Value B8_75003 = element(l_74994, (i_75001 + 1.0)); bool j_75006 = less(side7_74946, Value(0.0), 0);
(void)({ const Value t171415 = L2_74925; ({ const Value t171416[] = {(j_75006 ? f12486(A3_75002, 1.0, C3_74934, at11_74926, side7_74946, q2_74993) : f12486(A3_75002, 0.0, C3_74934, at11_74926, side7_74946, q2_74993)), (j_75006 ? f12486(A3_75002, 0.0, C3_74934, at11_74926, side7_74946, q2_74993) : f12486(A3_75002, 1.0, C3_74934, at11_74926, side7_74946, q2_74993)), (j_75006 ? f12486(B8_75003, 0.0, C3_74934, at11_74926, side7_74946, q2_74993) : f12486(B8_75003, 1.0, C3_74934, at11_74926, side7_74946, q2_74993)), (j_75006 ? f12486(B8_75003, 1.0, C3_74934, at11_74926, side7_74946, q2_74993) : f12486(B8_75003, 0.0, C3_74934, at11_74926, side7_74946, q2_74993)), col_74998, Value((truthy(get(q2_74993, NM(1355), SITE(112582))) ? 3.0 : 0.0)), f12487(A3_75002, side7_74946), f12487(A3_75002, side7_74946), f12487(B8_75003, side7_74946), f12487(B8_75003, side7_74946)}; invoke(t171415, NM(1588), SITE(112583), t171416, uint32_t(10)); }); });
}
} }
}
}
}
}
}
return undefined;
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
// e 101718
Value f12634(Value a2_75888, Value q2_75889, Value x_75881, Value y_75882) { 
return glue({TX(2295), Value((num(x_75881) - num(a2_75888))), TX(25), y_75882, TX(8007), a2_75888, TX(25), q2_75889, TX(6182), Value((2.0 * num(a2_75888))), TX(8008), a2_75888, TX(25), q2_75889, TX(6182), Value(((-2.0) * num(a2_75888))), TX(8009)});
}
// back 104079
Value w12758(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76255 = c[0]; 
Value g_76256 = ({ const Value t174809[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan_3164, undefined, t174809, uint32_t(7)); });
(void)({ const Value t174810[] = {P14_76255, g_76256, Value(224.0), Value(326.0), Value(3.0)}; call(G.one5_3205, undefined, t174810, uint32_t(5)); });
(void)({ const Value t174811[] = {P14_76255, g_76256, Value(function(w12759, "", 0, {P14_76255}, 2))}; call(G.inside7_3169, undefined, t174811, uint32_t(3)); });
(void)({ const Value t174812 = P14_76255; ({ const Value t174813[] = {({ const Value t174814[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan_3164, undefined, t174814, uint32_t(5)); }), Value(0.8), TX(2299), Value(0.7)}; invoke(t174812, NM(156), SITE(115052), t174813, uint32_t(4)); }); });
(void)({ const Value t174815[] = {P14_76255, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents_3225, undefined, t174815, uint32_t(6)); });
(void)({ const Value t174816[] = {P14_76255, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents_3225, undefined, t174816, uint32_t(6)); });
(void)({ const Value t174817 = P14_76255; ({ const Value t174818[] = {TX(8104), Value(0.5), TX(2299), Value(0.4)}; invoke(t174817, NM(156), SITE(115053), t174818, uint32_t(4)); }); });
(void)({ const Value t174819 = P14_76255; ({ const Value t174820[] = {({ const Value t174821[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan_3164, undefined, t174821, uint32_t(5)); }), TX(1400), Value(0.7)}; invoke(t174819, NM(154), SITE(115054), t174820, uint32_t(3)); }); });
(void)({ const Value t174822[] = {P14_76255, Value(143.0), TX(1685)}; call(G.plate3_5882, undefined, t174822, uint32_t(3)); });
(void)({ const Value t174823[] = {P14_76255, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(8105), Value(true), Value(4.0), TX(2304)}; call(G.lam_5878, undefined, t174823, uint32_t(6)); });
(void)({ const Value t174824[] = {P14_76255, Value(44.0), Value(72.0), TX(1430), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_5881, undefined, t174824, uint32_t(7)); });
(void)({ const Value t174825 = P14_76255; ({ const Value t174826[] = {({ const Value t174827[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx_3162, undefined, t174827, uint32_t(5)); }), TX(8024)}; invoke(t174825, NM(169), SITE(115055), t174826, uint32_t(2)); }); });
(void)({ const Value t174828 = P14_76255; ({ const Value t174829[] = {TX(1405), ({ const Value t174830[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx_3162, undefined, t174830, uint32_t(5)); })}; invoke(t174828, NM(217), SITE(115056), t174829, uint32_t(2)); }); });
(void)({ const Value t174831 = P14_76255; ({ const Value t174832[] = {({ const Value t174833[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx_3162, undefined, t174833, uint32_t(5)); }), TX(22)}; invoke(t174831, NM(169), SITE(115057), t174832, uint32_t(2)); }); });
(void)({ const Value t174834[] = {P14_76255, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe2_3177, undefined, t174834, uint32_t(4)); });
(void)({ const Value t174835 = P14_76255; ({ const Value t174836[] = {({ const Value t174837[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov_3163, undefined, t174837, uint32_t(3)); }), TX(1408), Value(0.6)}; invoke(t174835, NM(169), SITE(115058), t174836, uint32_t(3)); }); });
return undefined;
}
// nose 105140
Value w12848(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76435 = c[0]; 
(void)f4069(P14_76435, 0.0);
(void)({ const Value t175953[] = {P14_76435, Value(100.0), Value(125.0)}; call(G.deck2_3246, undefined, t175953, uint32_t(3)); });
(void)({ const Value t175954 = P14_76435; ({ const Value t175955[] = {({ const Value t175956[] = {Value(30.0), Value(84.0), Value(46.0), Value(118.0)}; call(G.bx_3162, undefined, t175956, uint32_t(4)); }), TX(2304)}; invoke(t175954, NM(169), SITE(115367), t175955, uint32_t(2)); }); });
return undefined;
}
// strip2 106854
Value w12963(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76770 = c[0]; Value kind3_76771 = c[1]; Value d_76772 = c[2]; 
(void)({ const Value t177946 = P14_76770; ({ const Value t177947[] = {d_76772, TX(1408)}; invoke(t177946, NM(169), SITE(116026), t177947, uint32_t(2)); }); });
(void)({ const Value t177948 = P14_76770; ({ const Value t177949[] = {d_76772, Value(1.8), TX(1408), Value(1.0)}; invoke(t177948, NM(1709), SITE(116027), t177949, uint32_t(4)); }); });
(void)({ const Value t177950 = P14_76770; ({ const Value t177951[] = {kind3_76771, d_76772}; invoke(t177950, NM(217), SITE(116028), t177951, uint32_t(2)); }); });
if (truthy(({ const Value t177952[] = {P14_76770}; call(G.dim4_3171, undefined, t177952, uint32_t(1)); }))) {
{
Value n3_76773 = ({ const Value t177957 = ({ const Value t177955 = ({ const Value t177953 = d_76772; ({ const Value t177954[] = {regex(TX(6193), "g")}; invoke(t177953, NM(1014), SITE(116029), t177954, uint32_t(1)); }); }); ({ const Value t177956[] = {global(NM(1012), SITE(116030))}; invoke(t177955, NM(41), SITE(116031), t177956, uint32_t(1)); }); }); ({ const Value t177958[] = {Value(function(w12964, "", 2, {}, 2))}; invoke(t177957, NM(4), SITE(116032), t177958, uint32_t(1)); }); }); double a2_76774 = num(({ const Value t177959 = global(NM(39), SITE(116033)); ({ Arr* t177960 = array(1); spread(t177960, n3_76773); const Value t177960r = invoke(t177959, NM(251), SITE(116034), t177960->a, uint32_t(t177960->n)); keep(t177960); t177960r; }); })); double b_76775 = num(({ const Value t177961 = global(NM(39), SITE(116035)); ({ Arr* t177962 = array(1); spread(t177962, n3_76773); const Value t177962r = invoke(t177961, NM(252), SITE(116036), t177962->a, uint32_t(t177962->n)); keep(t177962); t177962r; }); }));
(void)({ const Value t177963 = P14_76770; ({ const Value t177964[] = {d_76772, Value(a2_76774), Value(b_76775), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t177963, NM(1710), SITE(116037), t177964, uint32_t(4)); }); });
}
}
return undefined;
}
// back 107002
Value w12972(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76792 = c[0]; 
(void)({ const Value t178093 = P14_76792; ({ const Value t178094[] = {({ const Value t178095[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3162, undefined, t178095, uint32_t(5)); }), TX(2349), Value(0.8)}; invoke(t178093, NM(154), SITE(116079), t178094, uint32_t(3)); }); });
(void)f4035(P14_76792, TX(23), Value(56.0), 76.0, 10.0, TX(2336), undefined);
(void)f4035(P14_76792, TX(1711), Value(56.0), 56.0, 4.6, TX(2304), undefined);
(void)({ const Value t178096 = P14_76792; ({ const Value t178097[] = {({ const Value t178098[] = {Value(46.0), Value(34.0), Value(90.0), Value(38.0), Value(8.0)}; call(G.pan_3164, undefined, t178098, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.7)}; invoke(t178096, NM(156), SITE(116080), t178097, uint32_t(4)); }); });
(void)({ const Value t178099[] = {P14_76792, Value((-24.0)), Value(24.0), Value(52.0), Value(62.0), Value(3.0)}; call(G.vents_3225, undefined, t178099, uint32_t(6)); });
(void)({ const Value t178100[] = {P14_76792, Value(29.0), Value(42.0), TX(2318), Value(73.0), Value(66.0)}; call(G.bump2_5881, undefined, t178100, uint32_t(6)); });
(void)({ const Value t178101 = P14_76792; ({ const Value t178102[] = {TX(1405), ({ const Value t178103[] = {Value((-10.0)), Value(82.0), Value(10.0), Value(85.0), Value(1.2)}; call(G.bx_3162, undefined, t178103, uint32_t(5)); })}; invoke(t178101, NM(217), SITE(116081), t178102, uint32_t(2)); }); });
return undefined;
}
// front 108004
Value w13062(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77011 = c[0]; 
Value B8_77012 = ({ const Value t179353[] = {G.S22_3299, TX(8468)}; call(G.hull4_3293, undefined, t179353, uint32_t(2)); });
(void)({ const Value t179354 = P14_77011; ({ const Value t179355[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t179354, NM(513), SITE(116469), t179355, uint32_t(3)); }); });
(void)({ const Value t179356 = P14_77011; ({ const Value t179357[] = {({ const Value t179358[] = {TX(8469)}; call(G.m_3292, undefined, t179358, uint32_t(1)); }), TX(1408)}; invoke(t179356, NM(154), SITE(116470), t179357, uint32_t(2)); }); });
(void)({ const Value t179359 = P14_77011; ({ const Value t179360[] = {B8_77012}; invoke(t179359, NM(154), SITE(116471), t179360, uint32_t(1)); }); });
(void)({ const Value t179361[] = {P14_77011, B8_77012, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round10_3296, undefined, t179361, uint32_t(6)); });
(void)({ const Value t179362 = P14_77011; ({ const Value t179363[] = {({ const Value t179364[] = {TX(8470)}; call(G.m_3292, undefined, t179364, uint32_t(1)); }), TX(1408)}; invoke(t179362, NM(154), SITE(116472), t179363, uint32_t(2)); }); });
(void)({ const Value t179365 = P14_77011; ({ const Value t179366[] = {({ const Value t179367[] = {TX(8471)}; call(G.m_3292, undefined, t179367, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t179365, NM(192), SITE(116473), t179366, uint32_t(4)); }); });
(void)({ const Value t179368 = P14_77011; ({ const Value t179369[] = {({ const Value t179370[] = {TX(8472)}; call(G.m_3292, undefined, t179370, uint32_t(1)); }), TX(1408), Value(0.6)}; invoke(t179368, NM(154), SITE(116474), t179369, uint32_t(3)); }); });
(void)({ const Value t179371 = P14_77011; ({ const Value t179372[] = {({ const Value t179373[] = {TX(8473)}; call(G.s_3291, undefined, t179373, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t179371, NM(1709), SITE(116475), t179372, uint32_t(4)); }); });
Value K_77013 = ({ const Value t179374[] = {TX(8474)}; call(G.m_3292, undefined, t179374, uint32_t(1)); });
(void)({ const Value t179375 = P14_77011; ({ const Value t179376[] = {K_77013, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(1400), Value(0.22)}), listed({Value(0.35), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.42)})})}; invoke(t179375, NM(192), SITE(116476), t179376, uint32_t(4)); }); });
(void)({ const Value t179377 = P14_77011; ({ const Value t179378[] = {({ const Value t179379[] = {TX(8475)}; call(G.s_3291, undefined, t179379, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.22)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t179377, NM(1710), SITE(116477), t179378, uint32_t(4)); }); });
(void)({ const Value t179380 = P14_77011; ({ const Value t179381[] = {({ const Value t179382[] = {TX(8476)}; call(G.s_3291, undefined, t179382, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.7)}; invoke(t179380, NM(1709), SITE(116478), t179381, uint32_t(4)); }); });
(void)({ const Value t179383 = P14_77011; ({ const Value t179384[] = {({ const Value t179385[] = {TX(8477)}; call(G.s_3291, undefined, t179385, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(0.6), TX(1400), Value(0.28)}), listed({Value(1.0), TX(1400), Value(0.05)})})}; invoke(t179383, NM(1710), SITE(116479), t179384, uint32_t(4)); }); });
(void)({ const Value t179386 = P14_77011; ({ const Value t179387[] = {({ const Value t179388[] = {TX(8478)}; call(G.s_3291, undefined, t179388, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.85)}; invoke(t179386, NM(156), SITE(116480), t179387, uint32_t(4)); }); });
(void)({ const Value t179389 = P14_77011; ({ const Value t179390[] = {({ const Value t179391[] = {TX(8479)}; call(G.s_3291, undefined, t179391, uint32_t(1)); }), TX(1408)}; invoke(t179389, NM(169), SITE(116481), t179390, uint32_t(2)); }); });
(void)({ const Value t179392 = P14_77011; ({ const Value t179393[] = {({ const Value t179394[] = {TX(8480)}; call(G.s_3291, undefined, t179394, uint32_t(1)); }), TX(1408), Value(0.9)}; invoke(t179392, NM(169), SITE(116482), t179393, uint32_t(3)); }); });
Value L2_77014 = ({ const Value t179395[] = {TX(8481)}; call(G.s_3291, undefined, t179395, uint32_t(1)); });
(void)({ const Value t179396 = P14_77011; ({ const Value t179397[] = {L2_77014, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t179396, NM(169), SITE(116483), t179397, uint32_t(2)); }); });
(void)({ const Value t179398 = P14_77011; ({ const Value t179399[] = {L2_77014, Value(0.4), TX(2299), Value(0.9)}; invoke(t179398, NM(1709), SITE(116484), t179399, uint32_t(4)); }); });
(void)({ const Value t179400 = P14_77011; ({ const Value t179401[] = {L2_77014, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t179400, NM(1710), SITE(116485), t179401, uint32_t(4)); }); });
(void)({ const Value t179402 = P14_77011; ({ const Value t179403[] = {TX(166), ({ const Value t179404[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring3_3294, undefined, t179404, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t179402, NM(217), SITE(116486), t179403, uint32_t(3)); }); });
(void)({ const Value t179405 = P14_77011; ({ const Value t179406[] = {({ const Value t179407[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring3_3294, undefined, t179407, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t179405, NM(1709), SITE(116487), t179406, uint32_t(4)); }); });
(void)({ const Value t179408 = P14_77011; ({ const Value t179409[] = {TX(8000), ({ const Value t179410[] = {TX(8482)}; call(G.s_3291, undefined, t179410, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t179408, NM(217), SITE(116488), t179409, uint32_t(3)); }); });
{ double y_77016 = 67.6;
for (; (y_77016 < 76.4); (void)(y_77016 = (y_77016 + 1.45))) {
(void)({ const Value t179412 = P14_77011; ({ const Value t179413[] = {glue({TX(8483), Value(y_77016), TX(8484), Value(y_77016)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t179412, NM(1709), SITE(116489), t179413, uint32_t(4)); }); });
} }
(void)({ const Value t179414 = P14_77011; ({ const Value t179415[] = {TX(1711), ({ const Value t179416[] = {TX(8485)}; call(G.s_3291, undefined, t179416, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t179414, NM(217), SITE(116490), t179415, uint32_t(3)); }); });
(void)({ const Value t179417[] = {P14_77011, B8_77012, Value(44.0), Value(54.0), TX(1339), Value(0.2)}; call(G.band3_3297, undefined, t179417, uint32_t(6)); });
(void)({ const Value t179418[] = {P14_77011, B8_77012, Value(18.0), Value(30.0), TX(1339), Value(0.16)}; call(G.band3_3297, undefined, t179418, uint32_t(6)); });
(void)({ const Value t179419 = P14_77011; ({ const Value t179420[] = {({ const Value t179421[] = {TX(8486)}; call(G.s_3291, undefined, t179421, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.32)}; invoke(t179419, NM(156), SITE(116491), t179420, uint32_t(4)); }); });
Value M6_77015 = ({ const Value t179422[] = {TX(8487)}; call(G.m_3292, undefined, t179422, uint32_t(1)); });
(void)({ const Value t179423 = P14_77011; ({ const Value t179424[] = {M6_77015, TX(1408)}; invoke(t179423, NM(154), SITE(116492), t179424, uint32_t(2)); }); });
(void)({ const Value t179425 = P14_77011; ({ const Value t179426[] = {M6_77015, Value(0.5), TX(2299), Value(0.8)}; invoke(t179425, NM(156), SITE(116493), t179426, uint32_t(4)); }); });
(void)({ const Value t179427 = P14_77011; ({ const Value t179428[] = {({ const Value t179429[] = {TX(8488)}; call(G.s_3291, undefined, t179429, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t179427, NM(1710), SITE(116494), t179428, uint32_t(4)); }); });
{ double x_77017 = 32.0;
for (; (x_77017 < 70.0); (void)(x_77017 = (x_77017 + 2.4))) {
(void)({ const Value t179431 = P14_77011; ({ const Value t179432[] = {glue({TX(2295), Value(x_77017), TX(8489), Value(x_77017), TX(8490)}), Value(0.25), TX(1408), Value(0.7)}; invoke(t179431, NM(1709), SITE(116495), t179432, uint32_t(4)); }); });
} }
(void)({ const Value t179433 = P14_77011; ({ const Value t179434[] = {({ const Value t179435[] = {TX(8491)}; call(G.m_3292, undefined, t179435, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t179433, NM(154), SITE(116496), t179434, uint32_t(2)); }); });
(void)({ const Value t179436 = P14_77011; ({ const Value t179437[] = {({ const Value t179438[] = {TX(8492)}; call(G.s_3291, undefined, t179438, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t179436, NM(1709), SITE(116497), t179437, uint32_t(4)); }); });
(void)({ const Value t179439 = P14_77011; ({ const Value t179440[] = {({ const Value t179441[] = {TX(8493)}; call(G.s_3291, undefined, t179441, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t179439, NM(1709), SITE(116498), t179440, uint32_t(4)); }); });
(void)({ const Value t179442 = P14_77011; ({ const Value t179443[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t179442, NM(542), SITE(116499), t179443, uint32_t(4)); }); });
(void)({ const Value t179444 = P14_77011; ({ const Value t179445[] = {({ const Value t179446[] = {TX(8494)}; call(G.s_3291, undefined, t179446, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t179444, NM(1709), SITE(116500), t179445, uint32_t(4)); }); });
return undefined;
}
// rear 108759
Value w13087(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77194 = c[0]; 
(void)({ const Value t180973 = P14_77194; ({ const Value t180974[] = {Value(75.4), Value(31.8), Value(25.5)}; invoke(t180973, NM(513), SITE(117019), t180974, uint32_t(3)); }); });
(void)({ const Value t180975 = P14_77194; ({ const Value t180976[] = {({ const Value t180977[] = {TX(8834)}; call(G.m_3292, undefined, t180977, uint32_t(1)); }), TX(1408)}; invoke(t180975, NM(154), SITE(117020), t180976, uint32_t(2)); }); });
Value Q_77195 = ({ const Value t180978[] = {G.S72_3302, TX(8835)}; call(G.hull4_3293, undefined, t180978, uint32_t(2)); });
(void)({ const Value t180979 = P14_77194; ({ const Value t180980[] = {Q_77195}; invoke(t180979, NM(154), SITE(117021), t180980, uint32_t(1)); }); });
(void)({ const Value t180981[] = {P14_77194, Q_77195, Value(181.0), Value(127.8), Value(26.0), Value(72.0)}; call(G.round10_3296, undefined, t180981, uint32_t(6)); });
(void)({ const Value t180982 = P14_77194; ({ const Value t180983[] = {({ const Value t180984[] = {TX(8836)}; call(G.m_3292, undefined, t180984, uint32_t(1)); }), TX(1408)}; invoke(t180982, NM(154), SITE(117022), t180983, uint32_t(2)); }); });
(void)({ const Value t180985 = P14_77194; ({ const Value t180986[] = {({ const Value t180987[] = {TX(8837)}; call(G.m_3292, undefined, t180987, uint32_t(1)); }), Value(99.0), Value(122.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(88.0)})})})}; invoke(t180985, NM(192), SITE(117023), t180986, uint32_t(4)); }); });
{ double y_77198 = 102.4;
for (; (y_77198 < 120.0); (void)(y_77198 = (y_77198 + 1.6))) {
(void)({ const Value t180989 = P14_77194; ({ const Value t180990[] = {glue({TX(2295), Value((-(50.0 - ((y_77198 - 101.0) * 0.5)))), TX(25), Value(y_77198), TX(8427), Value((50.0 - ((y_77198 - 101.0) * 0.5)))}), Value(0.16), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.5)}; invoke(t180989, NM(156), SITE(117024), t180990, uint32_t(4)); }); });
} }
(void)({ const Value t180991 = P14_77194; ({ const Value t180992[] = {({ const Value t180993[] = {TX(8838)}; call(G.s_3291, undefined, t180993, uint32_t(1)); }), Value(95.0), Value(125.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.5), TX(1400), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.28)})})}; invoke(t180991, NM(1710), SITE(117025), t180992, uint32_t(4)); }); });
(void)({ const Value t180994 = P14_77194; ({ const Value t180995[] = {({ const Value t180996[] = {TX(8839)}; call(G.s_3291, undefined, t180996, uint32_t(1)); }), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t180994, NM(1710), SITE(117026), t180995, uint32_t(4)); }); });
(void)({ const Value t180997 = P14_77194; ({ const Value t180998[] = {TX(8840), Value(1.5), TX(1408)}; invoke(t180997, NM(156), SITE(117027), t180998, uint32_t(3)); }); });
(void)({ const Value t180999 = P14_77194; ({ const Value t181000[] = {TX(8841), Value(0.8), TX(1408)}; invoke(t180999, NM(156), SITE(117028), t181000, uint32_t(3)); }); });
(void)({ const Value t181001 = P14_77194; ({ const Value t181002[] = {TX(8842), Value(0.5), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t181001, NM(156), SITE(117029), t181002, uint32_t(3)); }); });
Value K_77196 = ({ const Value t181003[] = {TX(8843)}; call(G.m_3292, undefined, t181003, uint32_t(1)); });
(void)({ const Value t181004 = P14_77194; ({ const Value t181005[] = {K_77196, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1400), Value(0.16)}), listed({Value(0.5), TX(1339), Value(0.04)}), listed({Value(1.0), TX(1339), Value(0.46)})})}; invoke(t181004, NM(192), SITE(117030), t181005, uint32_t(4)); }); });
(void)({ const Value t181006 = P14_77194; ({ const Value t181007[] = {({ const Value t181008[] = {TX(8844)}; call(G.s_3291, undefined, t181008, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.8)}; invoke(t181006, NM(1709), SITE(117031), t181007, uint32_t(4)); }); });
(void)({ const Value t181009 = P14_77194; ({ const Value t181010[] = {TX(8845), Value(0.5), TX(2299), Value(0.85)}; invoke(t181009, NM(156), SITE(117032), t181010, uint32_t(4)); }); });
(void)({ const Value t181011 = P14_77194; ({ const Value t181012[] = {({ const Value t181013[] = {Value(0.0), Value(95.2), Value(40.4), Value(3.2), Value(1.5)}; call(G.box4_3295, undefined, t181013, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t181011, NM(154), SITE(117033), t181012, uint32_t(2)); }); });
(void)({ const Value t181014 = P14_77194; ({ const Value t181015[] = {TX(1405), ({ const Value t181016[] = {Value(0.0), Value(95.2), Value(38.8), Value(2.2), Value(1.0)}; call(G.box4_3295, undefined, t181016, uint32_t(5)); }), listed({Value(178.0), Value(174.0), Value(172.0)})}; invoke(t181014, NM(217), SITE(117034), t181015, uint32_t(3)); }); });
{ double x_77199 = (-18.0);
for (; (x_77199 < 19.0); (void)(x_77199 = (x_77199 + 1.8))) {
(void)({ const Value t181018 = P14_77194; ({ const Value t181019[] = {glue({TX(2295), Value(x_77199), TX(8846)}), Value(0.18), TX(1408), Value(0.3)}; invoke(t181018, NM(156), SITE(117035), t181019, uint32_t(4)); }); });
} }
Value L2_77197 = ({ const Value t181020[] = {TX(8847)}; call(G.s_3291, undefined, t181020, uint32_t(1)); });
(void)({ const Value t181021 = P14_77194; ({ const Value t181022[] = {L2_77197, TX(1408)}; invoke(t181021, NM(169), SITE(117036), t181022, uint32_t(2)); }); });
(void)({ const Value t181023 = P14_77194; ({ const Value t181024[] = {L2_77197, Value(75.0), Value(88.0), listed({listed({Value(0.0), listed({Value(78.0), Value(84.0), Value(89.0)}), Value(0.5)}), listed({Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)})})}; invoke(t181023, NM(1710), SITE(117037), t181024, uint32_t(4)); }); });
(void)({ const Value t181025 = P14_77194; ({ const Value t181026[] = {L2_77197, Value(0.7), TX(1408), Value(0.95)}; invoke(t181025, NM(1709), SITE(117038), t181026, uint32_t(4)); }); });
(void)({ const Value t181027 = P14_77194; ({ const Value t181028[] = {TX(1711), ({ const Value t181029[] = {Value(57.2), Value(81.0), Value(4.5)}; call(G.ring3_3294, undefined, t181029, uint32_t(3)); })}; invoke(t181027, NM(217), SITE(117039), t181028, uint32_t(2)); }); });
(void)({ const Value t181030 = P14_77194; ({ const Value t181031[] = {TX(23), ({ const Value t181032[] = {Value(47.0), Value(81.2), Value(5.0)}; call(G.ring3_3294, undefined, t181032, uint32_t(3)); })}; invoke(t181030, NM(217), SITE(117040), t181031, uint32_t(2)); }); });
(void)({ const Value t181033 = P14_77194; ({ const Value t181034[] = {TX(23), ({ const Value t181035[] = {Value(36.4), Value(81.3), Value(5.0)}; call(G.ring3_3294, undefined, t181035, uint32_t(3)); }), listed({Value(128.0), Value(20.0), Value(22.0)})}; invoke(t181033, NM(217), SITE(117041), t181034, uint32_t(3)); }); });
(void)({ const Value t181036 = P14_77194; ({ const Value t181037[] = {TX(2329), ({ const Value t181038[] = {Value(25.8), Value(81.2), Value(4.8)}; call(G.ring3_3294, undefined, t181038, uint32_t(3)); }), listed({Value(160.0), Value(167.0), Value(172.0)})}; invoke(t181036, NM(217), SITE(117042), t181037, uint32_t(3)); }); });
(void)({ const Value t181039 = P14_77194; ({ const Value t181040[] = {({ const Value t181041[] = {Value(47.0), Value(81.2), Value(3.7)}; call(G.ring3_3294, undefined, t181041, uint32_t(3)); }), Value(0.8), TX(8024), Value(0.8)}; invoke(t181039, NM(1709), SITE(117043), t181040, uint32_t(4)); }); });
for (Walk t181042(listed({Value(57.2), Value(36.4), Value(25.8)})); t181042.next();) { Value x_77200 = t181042.now();
{ double i_77201 = (-3.0);
for (; (i_77201 < 4.0); (i_77201 = (i_77201 + 1.0))) {
{
double h4_77202 = std::sqrt((20.0 - (({ double t181044 = i_77201; (t181044 * i_77201); }) * 1.44)));
(void)({ const Value t181045 = P14_77194; ({ const Value t181046[] = {glue({TX(2295), add(x_77200, Value((i_77201 * 1.2))), TX(25), Value((81.2 - (h4_77202 * 0.8))), TX(8771), Value((81.2 + (h4_77202 * 0.8)))}), Value(0.2), TX(1408), Value(0.3)}; invoke(t181045, NM(1709), SITE(117044), t181046, uint32_t(4)); }); });
}
} }
}
for (Walk t181047(listed({Value(57.2), Value(47.0), Value(36.4), Value(25.8)})); t181047.next();) { Value x_77203 = t181047.now();
(void)({ const Value t181048 = P14_77194; ({ const Value t181049[] = {({ const Value t181050[] = {x_77203, Value(81.2), Value(4.6)}; call(G.ring3_3294, undefined, t181050, uint32_t(3)); }), Value(0.3), TX(1551), Value(0.16)}; invoke(t181048, NM(1709), SITE(117045), t181049, uint32_t(4)); }); });
}
(void)({ const Value t181051 = P14_77194; ({ const Value t181052[] = {({ const Value t181053[] = {TX(8848)}; call(G.s_3291, undefined, t181053, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t181051, NM(1709), SITE(117046), t181052, uint32_t(4)); }); });
(void)({ const Value t181054 = P14_77194; ({ const Value t181055[] = {({ const Value t181056[] = {TX(8849)}; call(G.s_3291, undefined, t181056, uint32_t(1)); }), Value(31.0), Value(80.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.6), TX(1400), Value(0.34)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t181054, NM(1710), SITE(117047), t181055, uint32_t(4)); }); });
(void)({ const Value t181057 = P14_77194; ({ const Value t181058[] = {({ const Value t181059[] = {TX(8850)}; call(G.s_3291, undefined, t181059, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.45)}; invoke(t181057, NM(1709), SITE(117048), t181058, uint32_t(4)); }); });
(void)({ const Value t181060[] = {P14_77194, Q_77195, Value(66.0), Value(74.6), TX(1339), Value(0.42)}; call(G.band3_3297, undefined, t181060, uint32_t(6)); });
(void)({ const Value t181061 = P14_77194; ({ const Value t181062[] = {({ const Value t181063[] = {TX(8851)}; call(G.m_3292, undefined, t181063, uint32_t(1)); }), Value(60.0), Value(67.0), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.45)})})}; invoke(t181061, NM(192), SITE(117049), t181062, uint32_t(4)); }); });
(void)({ const Value t181064 = P14_77194; ({ const Value t181065[] = {({ const Value t181066[] = {TX(8852)}; call(G.s_3291, undefined, t181066, uint32_t(1)); }), Value(47.0), Value(66.6), listed({listed({Value(0.0), TX(1400), Value(0.06)}), listed({Value(0.6), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1621), Value(0.4)})})}; invoke(t181064, NM(1710), SITE(117050), t181065, uint32_t(4)); }); });
(void)({ const Value t181067 = P14_77194; ({ const Value t181068[] = {({ const Value t181069[] = {TX(8853)}; call(G.m_3292, undefined, t181069, uint32_t(1)); }), Value(45.6), Value(49.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t181067, NM(192), SITE(117051), t181068, uint32_t(4)); }); });
(void)({ const Value t181070 = P14_77194; ({ const Value t181071[] = {({ const Value t181072[] = {TX(8854)}; call(G.s_3291, undefined, t181072, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t181070, NM(156), SITE(117052), t181071, uint32_t(4)); }); });
(void)({ const Value t181073 = P14_77194; ({ const Value t181074[] = {Value(0.0), Value(57.6), Value(33.0), Value(16.5)}; invoke(t181073, NM(542), SITE(117053), t181074, uint32_t(4)); }); });
(void)({ const Value t181075[] = {P14_77194, Q_77195, Value(34.0), Value(42.0), TX(1339), Value(0.3)}; call(G.band3_3297, undefined, t181075, uint32_t(6)); });
(void)({ const Value t181076 = P14_77194; ({ const Value t181077[] = {({ const Value t181078[] = {TX(8855)}; call(G.s_3291, undefined, t181078, uint32_t(1)); }), TX(1408)}; invoke(t181076, NM(154), SITE(117054), t181077, uint32_t(2)); }); });
(void)({ const Value t181079 = P14_77194; ({ const Value t181080[] = {Value((-53.0)), Value(28.6), Value(5.4), Value(3.9), Value(false)}; invoke(t181079, NM(709), SITE(117055), t181080, uint32_t(5)); }); });
(void)({ const Value t181081 = P14_77194; ({ const Value t181082[] = {({ const Value t181083[] = {Value((-53.0)), Value(28.6), Value(5.0), Value(3.5)}; call(G.ring3_3294, undefined, t181083, uint32_t(4)); }), Value(0.5), TX(1407), Value(0.9)}; invoke(t181081, NM(156), SITE(117056), t181082, uint32_t(4)); }); });
if (!truthy(get(get(P14_77194, NM(80), SITE(117057)), NM(946), SITE(117058)))) {
{
Value W6_77204 = ({ const Value t181084[] = {TX(8856)}; call(G.m_3292, undefined, t181084, uint32_t(1)); });
(void)({ const Value t181085 = P14_77194; ({ const Value t181086[] = {W6_77204}; invoke(t181085, NM(154), SITE(117059), t181086, uint32_t(1)); }); });
(void)({ const Value t181087 = P14_77194; ({ const Value t181088[] = {W6_77204, Value(92.0), Value(123.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.7), TX(1400), Value(0.24)}), listed({Value(0.86), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t181087, NM(192), SITE(117060), t181088, uint32_t(4)); }); });
(void)({ const Value t181089 = P14_77194; ({ const Value t181090[] = {W6_77204, Value(0.4), TX(2299), Value(0.75)}; invoke(t181089, NM(156), SITE(117061), t181090, uint32_t(4)); }); });
(void)({ const Value t181091 = P14_77194; ({ const Value t181092[] = {({ const Value t181093[] = {TX(8857)}; call(G.s_3291, undefined, t181093, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t181091, NM(1709), SITE(117062), t181092, uint32_t(4)); }); });
(void)({ const Value t181094 = P14_77194; ({ const Value t181095[] = {TX(8858), Value(0.3), TX(2299), Value(0.5)}; invoke(t181094, NM(1709), SITE(117063), t181095, uint32_t(4)); }); });
}
}
return undefined;
}
// function 109945
Value w13127(const Call& c) { (void)c;     const Value t183372 = listOf(c[0]); Value x_77515 = element(t183372, 0.0); Value y_77516 = element(t183372, 1.0); Value c2_77517 = element(t183372, 2.0); 
return listed({Value((-num(x_77515))), y_77516, c2_77517});
}
// LIT4 110015
Value w13147(const Call& c) { (void)c;     Value P14_77611 = c[0]; 
return Value((equal(get(get(P14_77611, NM(80), SITE(117887)), NM(180), SITE(117888)), TX(8001)) || less(({ Value t183497; t183497 = ({ const Value t183498 = get(get(P14_77611, NM(80), SITE(117889)), NM(180), SITE(117890)); if (t183498.none()) goto L183496; get(t183498, NM(423), SITE(117891)); }); L183496: t183497; }), Value(0.25), 1)));
}
// rear 110604
Value w13173(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77781 = c[0]; 
(void)({ const Value t184688 = P14_77781; ({ const Value t184689[] = {({ const Value t184690[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box5_3321, undefined, t184690, uint32_t(4)); }), TX(1408)}; invoke(t184688, NM(154), SITE(118299), t184689, uint32_t(2)); }); });
(void)({ const Value t184691 = P14_77781; ({ const Value t184692[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t184691, NM(513), SITE(118300), t184692, uint32_t(3)); }); });
(void)({ const Value t184693 = P14_77781; ({ const Value t184694[] = {({ const Value t184695[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box5_3321, undefined, t184695, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t184693, NM(192), SITE(118301), t184694, uint32_t(4)); }); });
(void)({ const Value t184696 = P14_77781; ({ const Value t184697[] = {({ const Value t184698[] = {G.E56r_3350}; call(G.half2_3316, undefined, t184698, uint32_t(1)); }), TX(2304)}; invoke(t184696, NM(154), SITE(118302), t184697, uint32_t(2)); }); });
(void)({ const Value t184699 = P14_77781; ({ const Value t184700[] = {({ const Value t184701[] = {TX(9470)}; call(G.half2_3316, undefined, t184701, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t184699, NM(192), SITE(118303), t184700, uint32_t(4)); }); });
(void)({ const Value t184702 = P14_77781; ({ const Value t184703[] = {({ const Value t184704[] = {TX(9471)}; call(G.arch_3317, undefined, t184704, uint32_t(1)); }), Value(0.5), TX(2318), Value(0.5)}; invoke(t184702, NM(156), SITE(118304), t184703, uint32_t(4)); }); });
(void)({ const Value t184705 = P14_77781; ({ const Value t184706[] = {({ const Value t184707[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box5_3321, undefined, t184707, uint32_t(5)); }), TX(1408)}; invoke(t184705, NM(154), SITE(118305), t184706, uint32_t(2)); }); });
(void)({ const Value t184708 = P14_77781; ({ const Value t184709[] = {({ const Value t184710[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box5_3321, undefined, t184710, uint32_t(5)); }), TX(1408)}; invoke(t184708, NM(154), SITE(118306), t184709, uint32_t(2)); }); });
(void)({ const Value t184711 = P14_77781; ({ const Value t184712[] = {({ const Value t184713[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box5_3321, undefined, t184713, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t184711, NM(192), SITE(118307), t184712, uint32_t(4)); }); });
(void)({ const Value t184714 = P14_77781; ({ const Value t184715[] = {({ const Value t184716[] = {TX(9472)}; call(G.shut_3318, undefined, t184716, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t184714, NM(1710), SITE(118308), t184715, uint32_t(4)); }); });
(void)({ const Value t184717 = P14_77781; ({ const Value t184718[] = {({ const Value t184719[] = {TX(9473)}; call(G.run4_3319, undefined, t184719, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t184717, NM(1709), SITE(118309), t184718, uint32_t(4)); }); });
(void)({ const Value t184720 = P14_77781; ({ const Value t184721[] = {({ const Value t184722[] = {TX(9474)}; call(G.half2_3316, undefined, t184722, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t184720, NM(192), SITE(118310), t184721, uint32_t(4)); }); });
Value b_77782 = ({ const Value t184723[] = {TX(9475)}; call(G.half2_3316, undefined, t184723, uint32_t(1)); });
(void)({ const Value t184724 = P14_77781; ({ const Value t184725[] = {b_77782}; invoke(t184724, NM(154), SITE(118311), t184725, uint32_t(1)); }); });
(void)({ const Value t184726 = P14_77781; ({ const Value t184727[] = {b_77782, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.2), TX(1621), Value(0.4)}), listed({Value(0.42), TX(1621), Value(0.05)}), listed({Value(0.6), TX(1339), Value(0.0)}), listed({Value(0.82), TX(1339), Value(0.1)}), listed({Value(0.9), TX(1339), Value(0.42)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t184726, NM(192), SITE(118312), t184727, uint32_t(4)); }); });
(void)({ const Value t184728 = P14_77781; ({ const Value t184729[] = {b_77782, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1621), Value(0.65)}), listed({Value(0.08), TX(1621), Value(0.25)}), listed({Value(0.2), TX(1621), Value(0.0)}), listed({Value(0.8), TX(1621), Value(0.0)}), listed({Value(0.92), TX(1621), Value(0.25)}), listed({Value(1.0), TX(1621), Value(0.65)})})}; invoke(t184728, NM(1708), SITE(118313), t184729, uint32_t(4)); }); });
(void)({ const Value t184730 = P14_77781; ({ const Value t184731[] = {({ const Value t184732[] = {TX(9476)}; call(G.half2_3316, undefined, t184732, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(1400), Value(0.34)}), listed({Value(0.75), TX(1400), Value(0.12)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t184730, NM(192), SITE(118314), t184731, uint32_t(4)); }); });
(void)({ const Value t184733 = P14_77781; ({ const Value t184734[] = {({ const Value t184735[] = {TX(9477)}; call(G.arch_3317, undefined, t184735, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.28)}; invoke(t184733, NM(156), SITE(118315), t184734, uint32_t(4)); }); });
(void)({ const Value t184736 = P14_77781; ({ const Value t184737[] = {({ const Value t184738[] = {TX(9478)}; call(G.run4_3319, undefined, t184738, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t184736, NM(1709), SITE(118316), t184737, uint32_t(4)); }); });
(void)({ const Value t184739 = P14_77781; ({ const Value t184740[] = {({ const Value t184741[] = {TX(9479)}; call(G.run4_3319, undefined, t184741, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t184739, NM(1709), SITE(118317), t184740, uint32_t(4)); }); });
(void)({ const Value t184742 = P14_77781; ({ const Value t184743[] = {({ const Value t184744[] = {TX(9480)}; call(G.half2_3316, undefined, t184744, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t184742, NM(192), SITE(118318), t184743, uint32_t(4)); }); });
(void)({ const Value t184745 = P14_77781; ({ const Value t184746[] = {({ const Value t184747[] = {TX(9481)}; call(G.arch_3317, undefined, t184747, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.85)}; invoke(t184745, NM(156), SITE(118319), t184746, uint32_t(4)); }); });
(void)({ const Value t184748 = P14_77781; ({ const Value t184749[] = {({ const Value t184750[] = {TX(9482)}; call(G.arch_3317, undefined, t184750, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t184748, NM(156), SITE(118320), t184749, uint32_t(4)); }); });
(void)({ const Value t184751 = P14_77781; ({ const Value t184752[] = {({ const Value t184753[] = {TX(9483)}; call(G.arch_3317, undefined, t184753, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.3)}; invoke(t184751, NM(156), SITE(118321), t184752, uint32_t(4)); }); });
(void)({ const Value t184754 = P14_77781; ({ const Value t184755[] = {({ const Value t184756[] = {TX(9484)}; call(G.half2_3316, undefined, t184756, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.12)})})}; invoke(t184754, NM(192), SITE(118322), t184755, uint32_t(4)); }); });
(void)({ const Value t184757 = P14_77781; ({ const Value t184758[] = {({ const Value t184759[] = {TX(9485)}; call(G.half2_3316, undefined, t184759, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1621), Value(0.12)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t184757, NM(192), SITE(118323), t184758, uint32_t(4)); }); });
(void)({ const Value t184760 = P14_77781; ({ const Value t184761[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t184760, NM(542), SITE(118324), t184761, uint32_t(4)); }); });
(void)({ const Value t184762 = P14_77781; ({ const Value t184763[] = {({ const Value t184764[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov2_3320, undefined, t184764, uint32_t(3)); }), TX(2304)}; invoke(t184762, NM(154), SITE(118325), t184763, uint32_t(2)); }); });
(void)({ const Value t184765 = P14_77781; ({ const Value t184766[] = {({ const Value t184767[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box5_3321, undefined, t184767, uint32_t(5)); }), TX(1408), Value(0.5)}; invoke(t184765, NM(154), SITE(118326), t184766, uint32_t(3)); }); });
(void)({ const Value t184768 = P14_77781; ({ const Value t184769[] = {TX(1405), ({ const Value t184770[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box5_3321, undefined, t184770, uint32_t(5)); }), TX(8024)}; invoke(t184768, NM(217), SITE(118327), t184769, uint32_t(3)); }); });
Value L2_77783 = TX(9486);
(void)({ const Value t184771 = P14_77781; ({ const Value t184772[] = {({ const Value t184773[] = {TX(9487)}; call(G.shut_3318, undefined, t184773, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t184771, NM(169), SITE(118328), t184772, uint32_t(3)); }); });
(void)({ const Value t184774 = P14_77781; ({ const Value t184775[] = {TX(23), ({ const Value t184776[] = {L2_77783}; call(G.shut_3318, undefined, t184776, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t184774, NM(217), SITE(118329), t184775, uint32_t(3)); }); });
(void)({ const Value t184777 = P14_77781; ({ const Value t184778[] = {TX(1711), ({ const Value t184779[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov2_3320, undefined, t184779, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t184777, NM(217), SITE(118330), t184778, uint32_t(3)); }); });
(void)({ const Value t184780 = P14_77781; ({ const Value t184781[] = {TX(2329), ({ const Value t184782[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov2_3320, undefined, t184782, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t184780, NM(217), SITE(118331), t184781, uint32_t(3)); }); });
(void)({ const Value t184783 = P14_77781; ({ const Value t184784[] = {({ const Value t184785[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov2_3320, undefined, t184785, uint32_t(4)); }), Value(0.5), TX(1408), Value(0.5)}; invoke(t184783, NM(1709), SITE(118332), t184784, uint32_t(4)); }); });
(void)({ const Value t184786 = P14_77781; ({ const Value t184787[] = {({ const Value t184788[] = {L2_77783}; call(G.shut_3318, undefined, t184788, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t184786, NM(1710), SITE(118333), t184787, uint32_t(4)); }); });
(void)({ const Value t184789 = P14_77781; ({ const Value t184790[] = {({ const Value t184791[] = {TX(9488)}; call(G.shut_3318, undefined, t184791, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t184789, NM(169), SITE(118334), t184790, uint32_t(2)); }); });
(void)({ const Value t184792 = P14_77781; ({ const Value t184793[] = {({ const Value t184794[] = {TX(9489)}; call(G.shut_3318, undefined, t184794, uint32_t(1)); }), TX(1408)}; invoke(t184792, NM(154), SITE(118335), t184793, uint32_t(2)); }); });
(void)({ const Value t184795 = P14_77781; ({ const Value t184796[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t184795, NM(709), SITE(118336), t184796, uint32_t(5)); }); });
(void)({ const Value t184797 = P14_77781; ({ const Value t184798[] = {({ const Value t184799[] = {TX(9490)}; call(G.run4_3319, undefined, t184799, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.75)}; invoke(t184797, NM(1709), SITE(118337), t184798, uint32_t(4)); }); });
(void)({ const Value t184800 = P14_77781; ({ const Value t184801[] = {({ const Value t184802[] = {TX(9491)}; call(G.run4_3319, undefined, t184802, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t184800, NM(1709), SITE(118338), t184801, uint32_t(4)); }); });
return undefined;
}
// bonnet 112127
Value w13226(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78017 = c[0]; 
Value g_78018 = ({ const Value t187839[] = {TX(10085)}; call(G.half2_3316, undefined, t187839, uint32_t(1)); });
(void)({ const Value t187840 = P14_78017; ({ const Value t187841[] = {g_78018}; invoke(t187840, NM(154), SITE(119336), t187841, uint32_t(1)); }); });
(void)({ const Value t187842 = P14_78017; ({ const Value t187843[] = {g_78018, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.6), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t187842, NM(192), SITE(119337), t187843, uint32_t(4)); }); });
(void)({ const Value t187844 = P14_78017; ({ const Value t187845[] = {g_78018, Value(0.45), TX(2299), Value(0.7)}; invoke(t187844, NM(156), SITE(119338), t187845, uint32_t(4)); }); });
(void)({ const Value t187846 = P14_78017; ({ const Value t187847[] = {TX(10086), Value(0.35), TX(2299), Value(0.4)}; invoke(t187846, NM(1709), SITE(119339), t187847, uint32_t(4)); }); });
return undefined;
}
// draw 114771
Value w13354(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78707 = c[0]; 
Value c2_78708 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_78709 = TX(11008);
(void)({ const Value t192368 = P14_78707; ({ const Value t192369[] = {d_78709, c2_78708}; invoke(t192368, NM(154), SITE(121097), t192369, uint32_t(2)); }); });
(void)({ const Value t192370 = P14_78707; ({ const Value t192371[] = {d_78709, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t192370, NM(192), SITE(121098), t192371, uint32_t(4)); }); });
(void)({ const Value t192372 = P14_78707; ({ const Value t192373[] = {d_78709, Value(0.4), TX(1408), Value(0.8)}; invoke(t192372, NM(156), SITE(121099), t192373, uint32_t(4)); }); });
(void)({ const Value t192374 = P14_78707; ({ const Value t192375[] = {({ const Value t192376[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_3403, undefined, t192376, uint32_t(3)); }), TX(1408)}; invoke(t192374, NM(154), SITE(121100), t192375, uint32_t(2)); }); });
(void)({ const Value t192377 = P14_78707; ({ const Value t192378[] = {({ const Value t192379[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_3403, undefined, t192379, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t192377, NM(156), SITE(121101), t192378, uint32_t(4)); }); });
(void)({ const Value t192380[] = {P14_78707, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim3_3413, undefined, t192380, uint32_t(5)); });
(void)({ const Value t192381 = P14_78707; ({ const Value t192382[] = {({ const Value t192383[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3402, undefined, t192383, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t192381, NM(154), SITE(121102), t192382, uint32_t(2)); }); });
(void)({ const Value t192384 = P14_78707; ({ const Value t192385[] = {({ const Value t192386[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3402, undefined, t192386, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(1.0), TX(1551), Value(0.18)})})}; invoke(t192384, NM(192), SITE(121103), t192385, uint32_t(4)); }); });
(void)({ const Value t192387 = P14_78707; ({ const Value t192388[] = {({ const Value t192389[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3402, undefined, t192389, uint32_t(5)); }), Value(0.35), TX(1408), Value(0.8)}; invoke(t192387, NM(156), SITE(121104), t192388, uint32_t(4)); }); });
return undefined;
}
// front 116479
Value w13415(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79169 = c[0]; 
Value D9_79170 = ({ const Value t195302[] = {G.F39_3438}; call(G.sym_3368, undefined, t195302, uint32_t(1)); });
(void)({ const Value t195303 = P14_79169; ({ const Value t195304[] = {Value(74.4), Value(32.0), Value(22.5)}; invoke(t195303, NM(513), SITE(122249), t195304, uint32_t(3)); }); });
(void)({ const Value t195305 = P14_79169; ({ const Value t195306[] = {TX(11593), TX(1400)}; invoke(t195305, NM(169), SITE(122250), t195306, uint32_t(2)); }); });
(void)({ const Value t195307 = P14_79169; ({ const Value t195308[] = {TX(11591), TX(1400)}; invoke(t195307, NM(154), SITE(122251), t195308, uint32_t(2)); }); });
(void)({ const Value t195309[] = {P14_79169, Value(118.0), Value(13.0), Value(22.0)}; call(G.under5_3374, undefined, t195309, uint32_t(4)); });
(void)({ const Value t195310 = P14_79169; ({ const Value t195311[] = {D9_79170}; invoke(t195310, NM(154), SITE(122252), t195311, uint32_t(1)); }); });
(void)({ const Value t195312[] = {P14_79169, D9_79170, Value(88.5), Value(19.0), Value(141.5)}; call(G.round11_3372, undefined, t195312, uint32_t(5)); });
Value W6_79171 = TX(11594);
(void)({ const Value t195313[] = {P14_79169, W6_79171, TX(11595), Value(93.0), Value(132.0), listed({listed({Value(35.0), Value(110.0), Value(21.0), Value(16.0)})})}; call(G.pane6_3375, undefined, t195313, uint32_t(6)); });
(void)({ const Value t195314 = P14_79169; ({ const Value t195315[] = {({ const Value t195316[] = {Value(0.0), Value(121.4), Value(25.0), Value(6.0), Value(2.0)}; call(G.box6_3371, undefined, t195316, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t195314, NM(154), SITE(122253), t195315, uint32_t(3)); }); });
(void)({ const Value t195317 = P14_79169; ({ const Value t195318[] = {TX(11596), Value(0.9), TX(1408), Value(1.0)}; invoke(t195317, NM(156), SITE(122254), t195318, uint32_t(4)); }); });
(void)({ const Value t195319 = P14_79169; ({ const Value t195320[] = {({ const Value t195321[] = {Value((-58.0)), Value(92.6), Value(1.3)}; call(G.ell_3370, undefined, t195321, uint32_t(3)); }), TX(1408)}; invoke(t195319, NM(154), SITE(122255), t195320, uint32_t(2)); }); });
(void)({ const Value t195322 = P14_79169; ({ const Value t195323[] = {({ const Value t195324[] = {Value(6.0), Value(92.8), Value(1.3)}; call(G.ell_3370, undefined, t195324, uint32_t(3)); }), TX(1408)}; invoke(t195322, NM(154), SITE(122256), t195323, uint32_t(2)); }); });
Value N8_79172 = TX(11597);
(void)({ const Value t195325 = P14_79169; ({ const Value t195326[] = {N8_79172, Value(68.0), Value(92.0), listed({listed({Value(0.0), TX(1339), Value(0.55)}), listed({Value(0.5), TX(1339), Value(0.24)}), listed({Value(1.0), TX(1400), Value(0.12)})})}; invoke(t195325, NM(192), SITE(122257), t195326, uint32_t(4)); }); });
(void)({ const Value t195327 = P14_79169; ({ const Value t195328[] = {TX(11598), Value(0.5), TX(2299), Value(0.8)}; invoke(t195327, NM(1709), SITE(122258), t195328, uint32_t(4)); }); });
(void)({ const Value t195329 = P14_79169; ({ const Value t195330[] = {TX(11599), Value(68.0), Value(91.0), listed({listed({Value(0.0), TX(1400), Value(0.34)}), listed({Value(0.7), TX(1400), Value(0.16)}), listed({Value(1.0), TX(1400), Value(0.02)})})}; invoke(t195329, NM(1710), SITE(122259), t195330, uint32_t(4)); }); });
(void)({ const Value t195331 = P14_79169; ({ const Value t195332[] = {TX(11600), Value(0.45), TX(1339), Value(0.6)}; invoke(t195331, NM(1709), SITE(122260), t195332, uint32_t(4)); }); });
Value V3_79173 = TX(11601);
(void)({ const Value t195333 = P14_79169; ({ const Value t195334[] = {V3_79173, listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t195333, NM(169), SITE(122261), t195334, uint32_t(2)); }); });
{ double x_79178 = 5.0;
for (; (x_79178 < 30.0); (void)(x_79178 = (x_79178 + 1.5))) {
(void)({ const Value t195336 = P14_79169; ({ const Value t195337[] = {glue({TX(2295), Value(x_79178), TX(11602), Value((x_79178 + 0.4)), TX(11603)}), Value(0.25), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t195336, NM(1709), SITE(122262), t195337, uint32_t(4)); }); });
} }
(void)({ const Value t195338 = P14_79169; ({ const Value t195339[] = {V3_79173, Value(0.45), TX(2299), Value(0.8)}; invoke(t195338, NM(1709), SITE(122263), t195339, uint32_t(4)); }); });
(void)({ const Value t195340 = P14_79169; ({ const Value t195341[] = {TX(11604), Value(80.0), Value(87.0), listed({listed({Value(0.0), TX(1400), Value(0.7)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t195340, NM(1710), SITE(122264), t195341, uint32_t(4)); }); });
(void)({ const Value t195342 = P14_79169; ({ const Value t195343[] = {TX(11605), Value(0.5), TX(1400), Value(0.4)}; invoke(t195342, NM(156), SITE(122265), t195343, uint32_t(4)); }); });
(void)({ const Value t195344 = P14_79169; ({ const Value t195345[] = {TX(11606), TX(1408), Value(0.85)}; invoke(t195344, NM(154), SITE(122266), t195345, uint32_t(3)); }); });
(void)({ const Value t195346 = P14_79169; ({ const Value t195347[] = {TX(11606), Value(0.4), TX(2299), Value(0.6)}; invoke(t195346, NM(156), SITE(122267), t195347, uint32_t(4)); }); });
(void)({ const Value t195348 = P14_79169; ({ const Value t195349[] = {TX(11607), Value(0.55), TX(2299), Value(0.85)}; invoke(t195348, NM(156), SITE(122268), t195349, uint32_t(4)); }); });
Value G14_79174 = TX(11608);
(void)({ const Value t195350 = P14_79169; ({ const Value t195351[] = {TX(11609), Value(53.0), Value(67.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t195350, NM(192), SITE(122269), t195351, uint32_t(4)); }); });
(void)({ const Value t195352 = P14_79169; ({ const Value t195353[] = {G14_79174, TX(1408)}; invoke(t195352, NM(154), SITE(122270), t195353, uint32_t(2)); }); });
(void)({ const Value t195354[] = {P14_79169, Value(0.0), Value(25.0), Value(55.6), Value(66.0), Value(2.6)}; call(G.mesh_3439, undefined, t195354, uint32_t(6)); });
(void)({ const Value t195355 = P14_79169; ({ const Value t195356[] = {G14_79174, Value(0.5), TX(2299), Value(0.8)}; invoke(t195355, NM(156), SITE(122271), t195356, uint32_t(4)); }); });
(void)({ const Value t195357 = P14_79169; ({ const Value t195358[] = {TX(11610), Value(0.45), TX(2299), Value(0.7)}; invoke(t195357, NM(1709), SITE(122272), t195358, uint32_t(4)); }); });
Value L2_79175 = TX(11611);
(void)({ const Value t195359 = P14_79169; ({ const Value t195360[] = {L2_79175, listed({Value(38.0), Value(43.0), Value(46.0)})}; invoke(t195359, NM(169), SITE(122273), t195360, uint32_t(2)); }); });
(void)({ const Value t195361 = P14_79169; ({ const Value t195362[] = {TX(11612), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t195361, NM(169), SITE(122274), t195362, uint32_t(2)); }); });
(void)({ const Value t195363 = P14_79169; ({ const Value t195364[] = {TX(11613), listed({Value(176.0), Value(186.0), Value(191.0)})}; invoke(t195363, NM(169), SITE(122275), t195364, uint32_t(2)); }); });
(void)({ const Value t195365 = P14_79169; ({ const Value t195366[] = {TX(166), ({ const Value t195367[] = {Value(48.6), Value(61.6), Value(3.6)}; call(G.ell_3370, undefined, t195367, uint32_t(3)); })}; invoke(t195365, NM(217), SITE(122276), t195366, uint32_t(2)); }); });
(void)({ const Value t195368 = P14_79169; ({ const Value t195369[] = {TX(8000), ({ const Value t195370[] = {Value(38.2), Value(61.4), Value(3.0), Value(7.0), Value(0.6)}; call(G.box6_3371, undefined, t195370, uint32_t(5)); })}; invoke(t195368, NM(217), SITE(122277), t195369, uint32_t(2)); }); });
{ double x_79179 = 42.0;
for (; (x_79179 < 57.0); (void)(x_79179 = (x_79179 + 1.4))) {
(void)({ const Value t195372 = P14_79169; ({ const Value t195373[] = {glue({TX(2295), Value(x_79179), TX(11614), Value(x_79179), TX(11451)}), Value(0.18), TX(2318), Value(0.5)}; invoke(t195372, NM(1709), SITE(122278), t195373, uint32_t(4)); }); });
} }
(void)({ const Value t195374 = P14_79169; ({ const Value t195375[] = {TX(1711), TX(11615), listed({Value(196.0), Value(178.0), Value(148.0)})}; invoke(t195374, NM(217), SITE(122279), t195375, uint32_t(3)); }); });
(void)({ const Value t195376 = P14_79169; ({ const Value t195377[] = {TX(11616), Value(0.5), TX(1408), Value(0.85)}; invoke(t195376, NM(1709), SITE(122280), t195377, uint32_t(4)); }); });
(void)({ const Value t195378 = P14_79169; ({ const Value t195379[] = {L2_79175, Value(56.0), Value(67.4), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t195378, NM(1710), SITE(122281), t195379, uint32_t(4)); }); });
(void)({ const Value t195380 = P14_79169; ({ const Value t195381[] = {L2_79175, Value(0.5), TX(2299), Value(0.85)}; invoke(t195380, NM(1709), SITE(122282), t195381, uint32_t(4)); }); });
(void)({ const Value t195382 = P14_79169; ({ const Value t195383[] = {TX(11617), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t195382, NM(192), SITE(122283), t195383, uint32_t(4)); }); });
(void)({ const Value t195384 = P14_79169; ({ const Value t195385[] = {TX(11618), Value(0.45), TX(2299), Value(0.7)}; invoke(t195384, NM(1709), SITE(122284), t195385, uint32_t(4)); }); });
(void)({ const Value t195386 = P14_79169; ({ const Value t195387[] = {TX(11619), Value(28.0), Value(51.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.6), TX(1400), Value(0.08)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t195386, NM(1710), SITE(122285), t195387, uint32_t(4)); }); });
(void)({ const Value t195388 = P14_79169; ({ const Value t195389[] = {TX(11620), Value(0.4), TX(2299), Value(0.5)}; invoke(t195388, NM(1709), SITE(122286), t195389, uint32_t(4)); }); });
Value O2_79176 = TX(11621);
(void)({ const Value t195390 = P14_79169; ({ const Value t195391[] = {O2_79176, TX(1408)}; invoke(t195390, NM(169), SITE(122287), t195391, uint32_t(2)); }); });
(void)({ const Value t195392[] = {P14_79169, Value(45.4), Value(57.4), Value(29.6), Value(46.0), Value(2.8)}; call(G.mesh_3439, undefined, t195392, uint32_t(6)); });
(void)({ const Value t195393 = P14_79169; ({ const Value t195394[] = {O2_79176, Value(0.45), TX(2299), Value(0.8)}; invoke(t195393, NM(1709), SITE(122288), t195394, uint32_t(4)); }); });
(void)({ const Value t195395 = P14_79169; ({ const Value t195396[] = {({ const Value t195397[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_3370, undefined, t195397, uint32_t(3)); }), TX(1400)}; invoke(t195395, NM(169), SITE(122289), t195396, uint32_t(2)); }); });
(void)({ const Value t195398 = P14_79169; ({ const Value t195399[] = {({ const Value t195400[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_3370, undefined, t195400, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t195398, NM(1709), SITE(122290), t195399, uint32_t(4)); }); });
(void)({ const Value t195401 = P14_79169; ({ const Value t195402[] = {({ const Value t195403[] = {Value(67.0), Value(38.8), Value(9.0)}; call(G.ell_3370, undefined, t195403, uint32_t(3)); }), TX(1408)}; invoke(t195401, NM(169), SITE(122291), t195402, uint32_t(2)); }); });
(void)({ const Value t195404 = P14_79169; ({ const Value t195405[] = {({ const Value t195406[] = {Value(67.0), Value(38.8), Value(7.8)}; call(G.ell_3370, undefined, t195406, uint32_t(3)); }), TX(1407)}; invoke(t195404, NM(169), SITE(122292), t195405, uint32_t(2)); }); });
(void)({ const Value t195407 = P14_79169; ({ const Value t195408[] = {({ const Value t195409[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_3370, undefined, t195409, uint32_t(3)); }), listed({Value(160.0), Value(170.0), Value(176.0)})}; invoke(t195407, NM(169), SITE(122293), t195408, uint32_t(2)); }); });
(void)({ const Value t195410 = P14_79169; ({ const Value t195411[] = {({ const Value t195412[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_3370, undefined, t195412, uint32_t(3)); }), Value(31.0), Value(46.0), listed({listed({Value(0.0), TX(1551), Value(0.3)}), listed({Value(0.5), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t195410, NM(1710), SITE(122294), t195411, uint32_t(4)); }); });
(void)({ const Value t195413 = P14_79169; ({ const Value t195414[] = {TX(11622), Value(0.25), TX(2318), Value(0.6)}; invoke(t195413, NM(1709), SITE(122295), t195414, uint32_t(4)); }); });
(void)({ const Value t195415 = P14_79169; ({ const Value t195416[] = {({ const Value t195417[] = {Value(67.0), Value(38.8), Value(3.0)}; call(G.ell_3370, undefined, t195417, uint32_t(3)); }), Value(0.25), TX(2318), Value(0.6)}; invoke(t195415, NM(1709), SITE(122296), t195416, uint32_t(4)); }); });
Value M6_79177 = TX(11623);
(void)({ const Value t195418 = P14_79169; ({ const Value t195419[] = {M6_79177, TX(1408)}; invoke(t195418, NM(154), SITE(122297), t195419, uint32_t(2)); }); });
(void)({ const Value t195420 = P14_79169; ({ const Value t195421[] = {({ const Value t195422[] = {Value(0.0), Value(37.4), Value(58.0), Value(15.0), Value(1.0)}; call(G.box6_3371, undefined, t195422, uint32_t(5)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.6)}), listed({Value(0.5), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)})})}; invoke(t195420, NM(192), SITE(122298), t195421, uint32_t(4)); }); });
{ double y_79180 = 31.0;
for (; (y_79180 < 45.0); (void)(y_79180 = (y_79180 + 1.2))) {
(void)({ const Value t195424 = P14_79169; ({ const Value t195425[] = {glue({TX(11624), Value(y_79180), TX(11625), Value(y_79180)}), Value(0.4), TX(1408), Value(0.7)}; invoke(t195424, NM(156), SITE(122299), t195425, uint32_t(4)); }); });
} }
(void)({ const Value t195426[] = {P14_79169, Value(0.0), Value(33.0), Value(28.0), Value(46.4), Value(3.4), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(0.8)}; call(G.mesh_3439, undefined, t195426, uint32_t(8)); });
(void)({ const Value t195427 = P14_79169; ({ const Value t195428[] = {M6_79177, Value(0.5), TX(2299), Value(0.8)}; invoke(t195427, NM(156), SITE(122300), t195428, uint32_t(4)); }); });
(void)({ const Value t195429 = P14_79169; ({ const Value t195430[] = {TX(11626), Value(28.0), Value(48.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.2)})})}; invoke(t195429, NM(1710), SITE(122301), t195430, uint32_t(4)); }); });
(void)({ const Value t195431 = P14_79169; ({ const Value t195432[] = {TX(11627), Value(0.35), TX(2299), Value(0.5)}; invoke(t195431, NM(1709), SITE(122302), t195432, uint32_t(4)); }); });
(void)({ const Value t195433 = P14_79169; ({ const Value t195434[] = {TX(11628), Value(0.55), TX(2299), Value(0.75)}; invoke(t195433, NM(156), SITE(122303), t195434, uint32_t(4)); }); });
(void)({ const Value t195435 = P14_79169; ({ const Value t195436[] = {TX(11629), Value(18.0), Value(26.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.5), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t195435, NM(192), SITE(122304), t195436, uint32_t(4)); }); });
(void)({ const Value t195437 = P14_79169; ({ const Value t195438[] = {TX(11630), TX(1408)}; invoke(t195437, NM(169), SITE(122305), t195438, uint32_t(2)); }); });
(void)({ const Value t195439 = P14_79169; ({ const Value t195440[] = {TX(11631), Value(0.5), TX(1400), Value(0.9)}; invoke(t195439, NM(1709), SITE(122306), t195440, uint32_t(4)); }); });
for (Walk t195441(listed({Value(32.0), Value(36.6), Value(41.2), Value(45.8)})); t195441.next();) { Value y_79181 = t195441.now();
(void)({ const Value t195442 = P14_79169; ({ const Value t195443[] = {glue({TX(11632), y_79181, TX(11633), add(y_79181, Value(0.3)), TX(11633), add(y_79181, Value(2.2)), TX(11634), add(y_79181, Value(1.8)), TX(2297)}), TX(1408), Value(0.85)}; invoke(t195442, NM(169), SITE(122307), t195443, uint32_t(3)); }); });
}
(void)({ const Value t195444 = P14_79169; ({ const Value t195445[] = {({ const Value t195446[] = {Value(39.6), Value(37.6), Value(34.6), Value(18.0), Value(0.8)}; call(G.box6_3371, undefined, t195446, uint32_t(5)); }), TX(1408)}; invoke(t195444, NM(154), SITE(122308), t195445, uint32_t(2)); }); });
(void)({ const Value t195447 = P14_79169; ({ const Value t195448[] = {Value(39.6), Value(37.6), Value(33.0), Value(16.5)}; invoke(t195447, NM(542), SITE(122309), t195448, uint32_t(4)); }); });
(void)({ const Value t195449 = P14_79169; ({ const Value t195450[] = {({ const Value t195451[] = {Value(80.6), Value(79.6), Value(1.3), Value(1.0)}; call(G.ell_3370, undefined, t195451, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t195449, NM(169), SITE(122310), t195450, uint32_t(2)); }); });
return undefined;
}
// p 117082
Value f13433(double r_79348, double t_79349, double c2_79344, double s2_79345) { 
return glue({({ const Value t196385 = Value(((r_79348 * c2_79344) - (t_79349 * s2_79345))); ({ const Value t196386[] = {Value(2.0)}; invoke(t196385, NM(145), SITE(122672), t196386, uint32_t(1)); }); }), TX(25), ({ const Value t196387 = Value(((r_79348 * s2_79345) + (t_79349 * c2_79344))); ({ const Value t196388[] = {Value(2.0)}; invoke(t196387, NM(145), SITE(122673), t196388, uint32_t(1)); }); })});
}
// function 117763
Value w13456(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79481 = c.fn->held_()[0];   
(void)({ const Value t197697[] = {P14_79481, G.T55f_3459, Value(162.5), Value(38.0), Value(133.5), Value(92.0)}; call(G.paint2_3323, undefined, t197697, uint32_t(6)); });
(void)({ const Value t197698[] = {P14_79481, ({ const Value t197699[] = {TX(12060)}; call(G.half2_3316, undefined, t197699, uint32_t(1)); }), ({ const Value t197700[] = {TX(12061)}; call(G.half2_3316, undefined, t197700, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_3325, undefined, t197698, uint32_t(5)); });
(void)({ const Value t197701 = P14_79481; ({ const Value t197702[] = {({ const Value t197703[] = {TX(12062)}; call(G.shut_3318, undefined, t197703, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t197701, NM(169), SITE(123144), t197702, uint32_t(3)); }); });
(void)({ const Value t197704 = P14_79481; ({ const Value t197705[] = {({ const Value t197706[] = {TX(12063)}; call(G.shut_3318, undefined, t197706, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t197704, NM(169), SITE(123145), t197705, uint32_t(3)); }); });
(void)({ const Value t197707 = P14_79481; ({ const Value t197708[] = {({ const Value t197709[] = {Value((-11.0)), Value(115.4), Value(22.0), Value(5.6), Value(2.0)}; call(G.box5_3321, undefined, t197709, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t197707, NM(154), SITE(123146), t197708, uint32_t(3)); }); });
(void)({ const Value t197710 = P14_79481; ({ const Value t197711[] = {({ const Value t197712[] = {TX(12064)}; call(G.run4_3319, undefined, t197712, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.95)}; invoke(t197710, NM(156), SITE(123147), t197711, uint32_t(4)); }); });
(void)({ const Value t197713 = P14_79481; ({ const Value t197714[] = {({ const Value t197715[] = {TX(12065)}; call(G.run4_3319, undefined, t197715, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.95)}; invoke(t197713, NM(156), SITE(123148), t197714, uint32_t(4)); }); });
(void)({ const Value t197716 = P14_79481; ({ const Value t197717[] = {({ const Value t197718[] = {TX(12066)}; call(G.half2_3316, undefined, t197718, uint32_t(1)); }), Value(70.0), Value(94.0), listed({listed({Value(0.0), TX(1339), Value(0.5)}), listed({Value(0.5), TX(1339), Value(0.24)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t197716, NM(192), SITE(123149), t197717, uint32_t(4)); }); });
(void)({ const Value t197719 = P14_79481; ({ const Value t197720[] = {({ const Value t197721[] = {TX(12067)}; call(G.run4_3319, undefined, t197721, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.75)}; invoke(t197719, NM(1709), SITE(123150), t197720, uint32_t(4)); }); });
(void)({ const Value t197722 = P14_79481; ({ const Value t197723[] = {({ const Value t197724[] = {TX(12068)}; call(G.shut_3318, undefined, t197724, uint32_t(1)); }), Value(71.0), Value(89.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.36)})})}; invoke(t197722, NM(1710), SITE(123151), t197723, uint32_t(4)); }); });
(void)({ const Value t197725 = P14_79481; ({ const Value t197726[] = {({ const Value t197727[] = {TX(12069)}; call(G.run4_3319, undefined, t197727, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.75)}; invoke(t197725, NM(1709), SITE(123152), t197726, uint32_t(4)); }); });
(void)({ const Value t197728 = P14_79481; ({ const Value t197729[] = {({ const Value t197730[] = {TX(12070)}; call(G.half2_3316, undefined, t197730, uint32_t(1)); }), TX(2299), Value(0.55)}; invoke(t197728, NM(154), SITE(123153), t197729, uint32_t(3)); }); });
return undefined;
}
// two5 119300
Value w13519(const Call& c) { Globals& G = *now_; (void)c;     Value x02_79911 = c[0]; Value y02_79912 = c[1]; Value x12_79913 = c[2]; Value y12_79914 = c[3]; Value t200620 = c[4]; if (t200620.undef()) t200620 = Value(0.0); Value b_79915 = t200620; 
return glue({TX(2295), ({ const Value t200621[] = {x02_79911}; call(G.N5_3479, undefined, t200621, uint32_t(1)); }), TX(25), ({ const Value t200622[] = {y02_79912}; call(G.N5_3479, undefined, t200622, uint32_t(1)); }), TX(8002), ({ const Value t200623[] = {add(Value((num(add(x02_79911, x12_79913)) / 2.0)), b_79915)}; call(G.N5_3479, undefined, t200623, uint32_t(1)); }), TX(25), ({ const Value t200624[] = {Value((num(add(y02_79912, y12_79914)) / 2.0))}; call(G.N5_3479, undefined, t200624, uint32_t(1)); }), TX(183), ({ const Value t200625[] = {x12_79913}; call(G.N5_3479, undefined, t200625, uint32_t(1)); }), TX(25), ({ const Value t200626[] = {y12_79914}; call(G.N5_3479, undefined, t200626, uint32_t(1)); })});
}
// draw 119718
Value w13573(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80207 = c[0]; Value L2_80208 = c[1]; Value X_80209 = c[2]; 
double y_80210 = (num(L2_80208) - 4.0); double q2_80211 = (num(({ const Value t201394[] = {Value((y_80210 - 6.0))}; call(X_80209, undefined, t201394, uint32_t(1)); })) * 0.74);
(void)({ const Value t201395 = P14_80207; ({ const Value t201396[] = {glue({TX(2295), ({ const Value t201397[] = {Value((-q2_80211))}; call(G.N5_3479, undefined, t201397, uint32_t(1)); }), TX(25), ({ const Value t201398[] = {Value((y_80210 - 8.0))}; call(G.N5_3479, undefined, t201398, uint32_t(1)); }), TX(8002), ({ const Value t201399[] = {Value(((-q2_80211) * 0.5))}; call(G.N5_3479, undefined, t201399, uint32_t(1)); }), TX(25), ({ const Value t201400[] = {Value((y_80210 + 0.6))}; call(G.N5_3479, undefined, t201400, uint32_t(1)); }), TX(2344), ({ const Value t201401[] = {Value((y_80210 + 1.0))}; call(G.N5_3479, undefined, t201401, uint32_t(1)); }), TX(8002), ({ const Value t201402[] = {Value((q2_80211 * 0.5))}; call(G.N5_3479, undefined, t201402, uint32_t(1)); }), TX(25), ({ const Value t201403[] = {Value((y_80210 + 0.6))}; call(G.N5_3479, undefined, t201403, uint32_t(1)); }), TX(183), ({ const Value t201404[] = {Value(q2_80211)}; call(G.N5_3479, undefined, t201404, uint32_t(1)); }), TX(25), ({ const Value t201405[] = {Value((y_80210 - 8.0))}; call(G.N5_3479, undefined, t201405, uint32_t(1)); })}), Value(0.7), TX(1408), Value(0.85)}; invoke(t201395, NM(156), SITE(124252), t201396, uint32_t(4)); }); });
double e_80212 = (num(L2_80208) * 0.46);
for (Walk t201406(listed({Value((-1.0)), Value(1.0)})); t201406.next();) { Value s2_80213 = t201406.now();
{

(void)({ const Value t201407 = P14_80207; ({ const Value t201408[] = {glue({TX(2295), f13574(7.5, s2_80213), TX(8003), f13574(9.0, s2_80213), TX(25), ({ const Value t201409[] = {Value((e_80212 - 5.0))}; call(G.N5_3479, undefined, t201409, uint32_t(1)); }), TX(8002), f13574(10.5, s2_80213), TX(25), ({ const Value t201410[] = {Value(e_80212)}; call(G.N5_3479, undefined, t201410, uint32_t(1)); }), TX(183), f13574(14.0, s2_80213), TX(25), ({ const Value t201411[] = {Value((e_80212 - 5.0))}; call(G.N5_3479, undefined, t201411, uint32_t(1)); }), TX(2296), f13574(24.0, s2_80213), TX(8009)}), Value(0.0), Value(e_80212), (truthy(({ const Value t201412[] = {P14_80207}; call(G.pale_3484, undefined, t201412, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(1551), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.12)})}) : listed({listed({Value(0.0), TX(1551), Value(0.15)}), listed({Value(1.0), TX(1551), Value(0.06)})}))}; invoke(t201407, NM(192), SITE(124253), t201408, uint32_t(4)); }); });
for (Walk t201413(listed({listed({Value(3.4), Value(0.06)}), listed({Value(2.0), Value(0.08)}), listed({Value(1.0), Value(0.08)})})); t201413.next();) { const Value t201414 = listOf(t201413.now()); Value w_80216 = element(t201414, 0.0); Value a2_80217 = element(t201414, 1.0);
(void)({ const Value t201415 = P14_80207; ({ const Value t201416[] = {glue({TX(2295), f13574(6.8, s2_80213), TX(8003), f13574(8.2, s2_80213), TX(25), ({ const Value t201417[] = {Value((e_80212 - 6.0))}; call(G.N5_3479, undefined, t201417, uint32_t(1)); })}), w_80216, TX(1408), a2_80217}; invoke(t201415, NM(156), SITE(124254), t201416, uint32_t(4)); }); });
}
(void)({ const Value t201418 = P14_80207; ({ const Value t201419[] = {glue({TX(2295), f13574(8.6, s2_80213), TX(8003), f13574(9.8, s2_80213), TX(25), ({ const Value t201420[] = {Value((e_80212 - 8.0))}; call(G.N5_3479, undefined, t201420, uint32_t(1)); })}), Value(0.7), TX(1551), Value((truthy(({ const Value t201421[] = {P14_80207}; call(G.pale_3484, undefined, t201421, uint32_t(1)); })) ? 0.3 : 0.16))}; invoke(t201418, NM(156), SITE(124255), t201419, uint32_t(4)); }); });
}
}
(void)({ const Value t201422[] = {P14_80207, Value(26.0), Value(3.0)}; call(G.jets_3490, undefined, t201422, uint32_t(3)); });
return undefined;
}
// hex7 119838
Value w13583(const Call& c) { (void)c;     Value s2_80252 = c[0]; 
Value q2_80253 = ({ const Value t201474 = regex(TX(12590), "i"); ({ const Value t201475[] = {({ const Value t201476 = s2_80252; truthy(t201476) ? t201476 : TX(26); })}; invoke(t201474, NM(3001), SITE(124269), t201475, uint32_t(1)); }); });
return (truthy(q2_80253) ? ({ const Value t201477 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t201478[] = {Value(function(w13584, "", 1, {q2_80253}, 2))}; invoke(t201477, NM(41), SITE(124270), t201478, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// function 120233
Value w13631(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t201881; t201881 = ({ const Value t201882 = G.spare2_3507; if (t201882.none()) goto L201880; invoke(t201882, NM(3012), SITE(124770), nullptr, uint32_t(0)); }); L201880: t201881; });
(void)({ Value t201884; t201884 = ({ const Value t201885 = G.spare22_3508; if (t201885.none()) goto L201883; invoke(t201885, NM(3012), SITE(124771), nullptr, uint32_t(0)); }); L201883: t201884; });
(void)(G.spare2_3507 = (G.spare22_3508 = null));
return undefined;
}
// constructor 120677
Value w13680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_80637 = c[0]; 
(void)({ const Value t202492 = A3_80637; set(self, NM(1353), t202492, SITE(125288)); t202492; });
(void)({ const Value t202493 = get(A3_80637, NM(278), SITE(125289)); set(self, NM(278), t202493, SITE(125290)); t202493; });
(void)({ const Value t202494 = get(A3_80637, NM(32), SITE(125291)); set(self, NM(32), t202494, SITE(125292)); t202494; });
(void)({ const Value t202495 = TX(26); set(self, NM(167), t202495, SITE(125293)); t202495; });
(void)({ const Value t202496 = null; set(self, NM(1122), t202496, SITE(125294)); t202496; });
(void)({ const Value t202498 = ({ const Value t202497[] = {Value(24000.0)}; construct(global(NM(485), SITE(125295)), t202497, uint32_t(1)); }); set(self, NM(951), t202498, SITE(125296)); t202498; });
(void)({ const Value t202499 = construct(global(NM(369), SITE(125297)), nullptr, uint32_t(0)); set(self, NM(1625), t202499, SITE(125298)); t202499; });
(void)({ const Value t202500 = Value(array()); set(self, NM(83), t202500, SITE(125299)); t202500; });
return self;
}
// sheet 120773
Value w13695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1283), SITE(125405)))) {
return get(self, NM(1283), SITE(125406));
}
Value c2_80696 = ({ const Value t202628 = ({ const Value t202626 = ({ const Value t202624 = global(NM(30), SITE(125407)); ({ const Value t202625[] = {TX(303)}; invoke(t202624, NM(591), SITE(125408), t202625, uint32_t(1)); }); }); ({ const Value t202627[] = {TX(304)}; invoke(t202626, NM(592), SITE(125409), t202627, uint32_t(1)); }); }); set(self, NM(99), t202628, SITE(125410)); t202628; });
(void)({ const Value t202631 = ({ const Value t202629 = get(self, NM(278), SITE(125411)); ({ const Value t202630[] = {Value(1024.0), Value(1024.0)}; invoke(t202629, NM(1283), SITE(125412), t202630, uint32_t(2)); }); }); set(self, NM(1283), t202631, SITE(125413)); t202631; });
for (Walk t202632(listed({Value(0.0), Value(1.0)})); t202632.next();) { Value inner2_80697 = t202632.now();
{
(void)({ const double t202633 = 512.0; set(get(c2_80696, NM(1461), SITE(125414)), NM(51), Value(t202633), SITE(125415)); t202633; });
(void)({ const double t202634 = 280.0; set(get(c2_80696, NM(1461), SITE(125416)), NM(338), Value(t202634), SITE(125417)); t202634; });
(void)({ const Value t202635 = c2_80696; ({ const Value t202636[] = {Value((512.0 / 10.3)), Value(0.0), Value(0.0), Value((-50.0)), Value(256.0), Value(280.0)}; invoke(t202635, NM(1008), SITE(125418), t202636, uint32_t(6)); }); });
(void)f3151(({ const Value t202637[] = {c2_80696, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2367, t202637, uint32_t(3)); }), 10.3, 5.6, inner2_80697);
(void)({ const Value t202638 = get(self, NM(278), SITE(125419)); ({ const Value t202639[] = {get(self, NM(1283), SITE(125420)), get(c2_80696, NM(1461), SITE(125421)), Value((num(inner2_80697) * 512.0)), Value(744.0), Value(false)}; invoke(t202638, NM(134), SITE(125422), t202639, uint32_t(5)); }); });
}
}
(void)({ const Value t202640 = get(self, NM(278), SITE(125423)); ({ const Value t202641[] = {get(self, NM(1283), SITE(125424))}; invoke(t202640, NM(2878), SITE(125425), t202641, uint32_t(1)); }); });
return get(self, NM(1283), SITE(125426));
}
// moves 120867
Value w13704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_80775 = c[0]; Value s2_80776 = c[1]; Value time_80777 = c[2]; 
Value w_80778 = get(self, NM(32), SITE(125546)); Value t_80779 = get(self, NM(93), SITE(125547)); Value halls_80780 = (truthy(t_80779) ? get(t_80779, NM(1348), SITE(125548)) : Value(array())); Value M6_80781 = ({ const Value t202818 = self; Value t202817 = get(t202818, NM(3027), SITE(125549)); if (!truthy(t202817)) { t202817 = construct(G.Movers_3533, nullptr, uint32_t(0)); set(t202818, NM(3027), t202817, SITE(125550)); } t202817; }); Value n3_80782 = ({ const Value t202819 = M6_80781; ({ const Value t202820[] = {get(self, NM(1353), SITE(125551)), w_80778, halls_80780, ({ const Value t202821[] = {w_80778, Value((num(s2_80776) - 100.0)), add(s2_80776, Value(2400.0))}; call(G.domesNear_2350, undefined, t202821, uint32_t(3)); }), s2_80776, time_80777, (truthy(({ const Value t202830 = t_80779; !truthy(t202830) ? t202830 : ({ const Value t202829[] = {w_80778, s2_80776}; call(G.underAt_2339, undefined, t202829, uint32_t(2)); }); })) ? ({ const Value t202822[] = {Value(Jmod((Jmod(num(get(st4_80775, NM(93), SITE(125552))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2415, undefined, t202822, uint32_t(1)); }) : ({ const Value t202823[] = {Value(((num(({ const Value t202828 = ({ Value t202825; t202825 = ({ const Value t202827 = ({ const Value t202826 = get(get(self, NM(278), SITE(125553)), NM(3025), SITE(125554)); if (t202826.none()) goto L202824; get(t202826, NM(3026), SITE(125555)); }); if (t202827.none()) goto L202824; element(t202827, 1.0); }); L202824: t202825; }); !t202828.none() ? t202828 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp_25, undefined, t202823, uint32_t(1)); }))}; invoke(t202819, NM(271), SITE(125556), t202820, uint32_t(7)); }); }); Value gl_80783 = get(self, NM(278), SITE(125557));
if (truthy(n3_80782)) {
{
(void)({ const Value t202831 = gl_80783; ({ const Value t202832[] = {TX(2292), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t202831, NM(150), SITE(125558), t202832, uint32_t(2)); }); });
(void)({ const Value t202833 = gl_80783; ({ const Value t202834[] = {TX(2290), Value(1.0)}; invoke(t202833, NM(150), SITE(125559), t202834, uint32_t(2)); }); });
(void)({ const Value t202835 = gl_80783; ({ const Value t202836[] = {TX(2289), get(get(M6_80781, NM(190), SITE(125560)), NM(154), SITE(125561)), Value((num(n3_80782) * 6.0))}; invoke(t202835, NM(757), SITE(125562), t202836, uint32_t(3)); }); });
}
}
return undefined;
}
// end 122126
Value w13802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t204669 = get(self, NM(1698), SITE(127106)); invoke(t204669, NM(82), SITE(127107), nullptr, uint32_t(0)); });
(void)({ Value t204671; t204671 = ({ const Value t204674 = ({ const Value t204672 = get(get(self, NM(278), SITE(127108)), NM(192), SITE(127109)); ({ const Value t204673[] = {TX(4623)}; invoke(t204672, NM(2301), SITE(127110), t204673, uint32_t(1)); }); }); if (t204674.none()) goto L204670; invoke(t204674, NM(2304), SITE(127111), nullptr, uint32_t(0)); }); L204670: t204671; });
return undefined;
}
// function 123423
Value w13943(const Call& c) { (void)c;   const Value g_82192 = c.fn->held_()[0]; const Value ink_82168 = c.fn->held_()[1]; const Value tone3_82160 = c.fn->held_()[2]; const Value glow3_82161 = c.fn->held_()[3];  const Value t206546 = listOf(c[0]); Value a2_82193 = element(t206546, 0.0); Value q2_82194 = element(t206546, 1.0); 
return ({ const Value t206547 = g_82192; ({ const Value t206548[] = {a2_82193, f13940(q2_82194, undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206547, NM(226), SITE(128885), t206548, uint32_t(2)); }); });
}
// function 123889
Value w14001(const Call& c) { (void)c;   const Value w_82565 = c.fn->held_()[0];  const Value t207310 = listOf(c[0]); Value u_82572 = element(t207310, 0.0); Value v_82573 = element(t207310, 1.0); Value c2_82574 = element(t207310, 2.0); 
return listed({add(u_82572, Value((num(w_82565) * 0.85))), Value((num(v_82573) - 0.3)), c2_82574});
}
// side7 123894
Value f14005(double k_82596, Value o_82597, Value base9_82587, Value uf_82577, Value ut_82579, Value wf_82581, Value wt_82582, Value bow4_82584, Value vf_82578, double H5_82585) { if (missing(o_82597)) o_82597 = Value(0.0); 
return ({ const Value t207364 = listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.35)}); ({ const Value t207365[] = {Value(function(w14006, "", 1, {Value(k_82596), o_82597, base9_82587, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, Value(H5_82585)}, 2))}; invoke(t207364, NM(41), SITE(129539), t207365, uint32_t(1)); }); });
}
// door 124943
Value w14084(const Call& c) { (void)c;     Value D9_82863 = c[0]; 
Value I2_82864 = TX(12912);
(void)({ const Value t208701 = D9_82863; ({ const Value t208702[] = {I2_82864, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t208701, NM(154), SITE(130199), t208702, uint32_t(2)); }); });
{ double i_82865 = 0.0;
for (; (i_82865 < 8.0); (i_82865 = (i_82865 + 1.0))) {
(void)({ const Value t208704 = D9_82863; ({ const Value t208705[] = {listed({listed({Value(((-8.0) + (i_82865 * 7.0))), Value(14.0)}), listed({Value(((-14.0) + (i_82865 * 7.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}; invoke(t208704, NM(156), SITE(130200), t208705, uint32_t(4)); }); });
} }
(void)({ const Value t208706 = D9_82863; ({ const Value t208707[] = {TX(12913), Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t208706, NM(156), SITE(130201), t208707, uint32_t(4)); }); });
(void)({ const Value t208708 = D9_82863; ({ const Value t208709[] = {TX(12914), TX(1408), Value(1.0), Value(1.0)}; invoke(t208708, NM(154), SITE(130202), t208709, uint32_t(4)); }); });
(void)({ const Value t208710 = D9_82863; ({ const Value t208711[] = {TX(12915), Value(0.8), TX(2336), Value(0.9), Value(2.0)}; invoke(t208710, NM(156), SITE(130203), t208711, uint32_t(5)); }); });
return undefined;
}
// sheet6 125459
Value w14109(const Call& c) { (void)c;      
return ({ const Value t209300 = global(NM(30), SITE(130492)); ({ const Value t209301[] = {TX(303)}; invoke(t209300, NM(591), SITE(130493), t209301, uint32_t(1)); }); });
}
// sack 126011
Value w14176(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack2_3789;
}
// hoist 126050
Value w14210(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_3734;
}
// jack 126373
Value w14277(const Call& c) { Globals& G = *now_; (void)c;     Value p_83340 = c[0]; Value t210117 = c[1]; if (t210117.undef()) t210117 = Value(0.14); Value h4_83341 = t210117; Value t210118 = c[2]; if (t210118.undef()) t210118 = Value(0.0); Value u_83342 = t210118; 
(void)({ const Value t210119 = p_83340; ({ const Value t210120[] = {Value((-0.1)), Value(0.035), Value(0.62), Value(0.075), TX(13004), Value(1.0), Value(0.02)}; invoke(t210119, NM(97), SITE(131177), t210120, uint32_t(7)); }); });
(void)({ const Value t210121 = p_83340; ({ const Value t210122[] = {Value((-0.06)), Value(0.045), Value(0.045), TX(5191)}; invoke(t210121, NM(80), SITE(131178), t210122, uint32_t(4)); }); });
(void)({ const Value t210123 = p_83340; ({ const Value t210124[] = {Value(0.47), Value(0.04), Value(0.035), TX(5191)}; invoke(t210123, NM(80), SITE(131179), t210124, uint32_t(4)); }); });
(void)({ const Value t210125 = p_83340; ({ const Value t210126[] = {listed({listed({Value(0.42), Value(0.08)}), listed({Value((-0.03)), Value((num(h4_83341) - 0.03))})}), TX(3532), Value(0.045)}; invoke(t210125, NM(215), SITE(131180), t210126, uint32_t(3)); }); });
(void)({ const Value t210127 = p_83340; ({ const Value t210128[] = {Value((-0.03)), Value((num(h4_83341) - 0.012)), Value(0.06), Value(0.02), TX(2404)}; invoke(t210127, NM(586), SITE(131181), t210128, uint32_t(5)); }); });
(void)({ const Value t210129 = p_83340; ({ const Value t210130[] = {listed({listed({Value(0.5), Value(0.1)}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_83342))))})}), G.STEEL6_3709, Value(0.022)}; invoke(t210129, NM(215), SITE(131182), t210130, uint32_t(3)); }); });
(void)({ const Value t210131 = p_83340; ({ const Value t210132[] = {listed({listed({Value(0.92), Value((0.52 + (0.17 * num(u_83342))))}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_83342))))})}), G.BLACK21_3714, Value(0.034)}; invoke(t210131, NM(156), SITE(131183), t210132, uint32_t(3)); }); });
return undefined;
}
// engineSize 126396
Value w14280(const Call& c) { Globals& G = *now_; (void)c;     Value place6_83349 = c[0]; 
Value i_83350 = ({ const Value t210145[] = {place6_83349}; call(G.engineOf_159, undefined, t210145, uint32_t(1)); }); const Value t210147 = listOf(({ const Value t210146 = element(G.ENGINES_3724, i_83350); truthy(t210146) ? t210146 : listed({Value(4.0), TX(2389)}); })); Value n3_83351 = element(t210147, 0.0); Value k_83352 = element(t210147, 1.0); Value across2_83353 = element(t210147, 2.0); Value bank6_83354 = ((equal(k_83352, TX(2390)) || equal(k_83352, TX(2391))) ? Value((num(n3_83351) / 2.0)) : n3_83351);
return (truthy(({ const Value t210148 = across2_83353; !truthy(t210148) ? t210148 : Value(equal(k_83352, TX(2389))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_83352, TX(2409)) ? listed({Value((0.26 + (0.13 * num(n3_83351)))), Value(0.46)}) : (equal(k_83352, TX(2391)) ? listed({Value((0.3 + (0.12 * num(bank6_83354)))), Value(0.4)}) : (equal(k_83352, TX(38)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_83352, TX(2390)) ? listed({Value((truthy(across2_83353) ? 0.5 : (0.26 + (0.115 * num(bank6_83354))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank6_83354)))), Value(0.6)}))))));
}
// function 126794
Value w14316(const Call& c) { (void)c;   const Value p_83479 = c.fn->held_()[0]; const Value l_83482 = c.fn->held_()[1];  Value q2_83483 = c[0]; Value n3_83484 = c[1]; 
return ({ const Value t210651 = p_83479; ({ const Value t210652[] = {q2_83483, Value(0.21), Value(({ double t210653 = (less(lengthOf(l_83482, SITE(131453)), Value(1.0), 1) ? 0.135 : 0.09); (t210653 - (num(n3_83484) * 0.085)); })), Value(((less(lengthOf(l_83482, SITE(131454)), Value(1.0), 1) || less(lengthOf(q2_83483, SITE(131455)), Value(5.0), 1)) ? 0.075 : 0.1)), TX(3710)}; invoke(t210651, NM(93), SITE(131456), t210652, uint32_t(5)); }); });
}
// key 127135
Value w14369(const Call& c) { (void)c;     Value s2_83609 = c[0]; 
return ({ const Value t210962 = listed({TX(13171), Value(Jround(num(get(s2_83609, NM(68), SITE(131637)))))}); invoke(t210962, NM(42), SITE(131638), nullptr, uint32_t(0)); });
}
// sack2 127222
Value w14379(const Call& c) { Globals& G = *now_; (void)c;     Value p_83650 = c[0]; Value t211051 = c[1]; if (t211051.undef()) t211051 = Value(0.55); Value h4_83651 = t211051; 
(void)({ const Value t211052 = p_83650; ({ const Value t211053[] = {glue({TX(2295), Value(((-num(h4_83651)) * 0.36)), TX(13201), Value(((-num(h4_83651)) * 0.46)), TX(183), Value((num(h4_83651) * 0.5)), TX(183), Value(((-num(h4_83651)) * 0.22)), TX(183), Value((num(h4_83651) * 0.82)), TX(1751), Value(((-num(h4_83651)) * 0.28)), TX(183), h4_83651, TX(1748), Value((num(h4_83651) * 0.28)), TX(1751), Value((num(h4_83651) * 0.22)), TX(183), Value((num(h4_83651) * 0.82)), TX(1501), Value((num(h4_83651) * 0.46)), TX(183), Value((num(h4_83651) * 0.5)), TX(183), Value((num(h4_83651) * 0.36)), TX(6184)}), TX(13202), G.INK6_3773, Value(0.01)}; invoke(t211052, NM(755), SITE(131683), t211053, uint32_t(4)); }); });
{ double n3_83652 = 0.0;
for (; (n3_83652 < 5.0); (n3_83652 = (n3_83652 + 1.0))) {
(void)({ const Value t211055 = p_83650; ({ const Value t211056[] = {listed({listed({Value(((-num(h4_83651)) * 0.34)), Value((num(h4_83651) * (0.12 + (n3_83652 * 0.15))))}), listed({Value((num(h4_83651) * 0.34)), Value((num(h4_83651) * (0.1 + (n3_83652 * 0.15))))})}), TX(13203), Value(0.007)}; invoke(t211055, NM(156), SITE(131684), t211056, uint32_t(3)); }); });
} }
(void)({ const Value t211057 = p_83650; ({ const Value t211058[] = {TX(13204), Value(0.0), Value((num(h4_83651) * 0.34)), Value((num(h4_83651) * 0.18)), TX(13205)}; invoke(t211057, NM(93), SITE(131685), t211058, uint32_t(5)); }); });
for (Walk t211059(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t211059.next();) { const Value t211060 = listOf(t211059.now()); Value a2_83653 = element(t211060, 0.0); Value b_83654 = element(t211060, 1.0);
(void)({ const Value t211061 = p_83650; ({ const Value t211062[] = {Value((num(a2_83653) * num(h4_83651))), Value((num(b_83654) * num(h4_83651))), Value(function(w14380, "", 1, {h4_83651}, 2))}; invoke(t211061, NM(404), SITE(131686), t211062, uint32_t(3)); }); });
}
return undefined;
}
// function 128357
Value w14473(const Call& c) { (void)c;   const double up6_84038 = num(c.fn->held_()[0]);  Value v_84041 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_84041) * up6_84038))) | i32(0.0)));
}
// exhale 128541
Value w14486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_84088 = c[0]; Value life_84089 = c[1]; Value size2_84090 = c[2]; Value t212125 = c[3]; if (t212125.undef()) t212125 = Value(1.0); Value push_84091 = t212125; 
if (truthy(get(self, NM(1203), SITE(132424)))) {
{
double f3_84096 = (1.0 - num(({ const Value t212126[] = {Value(((num(({ const Value t212127 = get(self, NM(1997), SITE(132425)); truthy(t212127) ? t212127 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp18_3810, undefined, t212126, uint32_t(1)); })));
if (((f3_84096 <= 0.0) || less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(f3_84096), 1))) {
return undefined;
}
(void)(life_84089 = Value((num(life_84089) * (0.3 + (0.25 * f3_84096)))));
(void)(size2_84090 = Value((num(size2_84090) * (0.5 + (0.25 * f3_84096)))));
(void)(push_84091 = Value(1.6));
}
}
Value g_84092 = get(self, NM(2927), SITE(132426)); Value x_84093 = get(self, NM(297), SITE(132427)); bool up6_84094 = equal(get(self, NM(9), SITE(132428)), TX(1268)); Value n3_84095 = lengthOf(get(g_84092, NM(1648), SITE(132429)), SITE(132430));
{ double i_84097 = (less(n3_84095, Value(2.0), 1) ? double(i32((num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * num(n3_84095))) | i32(0.0)) : 0.0); double k_84098 = 0.0;
for (; (k_84098 < Jmin(num(n3_84095), 2.0)); (k_84098 = (k_84098 + 1.0)), (void)(i_84097 = Jmod((i_84097 + 1.0), num(n3_84095)))) {
{
Value q2_84099 = ({ Value t212129 = get(g_84092, NM(1648), SITE(132431)); element(t212129, i_84097); });
(void)({ const Value t212130 = self; ({ const Value t212131[] = {get(q2_84099, NM(0), SITE(132432)), get(q2_84099, NM(33), SITE(132433))}; invoke(t212130, NM(897), SITE(132434), t212131, uint32_t(2)); }); });
(void)({ const Value t212132 = self; ({ const Value t212133[] = {type_84088, add(x_84093, get(self, NM(1723), SITE(132435))), get(self, NM(3163), SITE(132436)), Value(({ Value t212136 = get(self, NM(141), SITE(132437)); (num(t212136) - ({ Value t212135 = (up6_84094 ? Value(0.3) : ({ const Value t212134[] = {Value(0.6), Value(1.6)}; call(G.between3_3053, undefined, t212134, uint32_t(2)); })); (num(t212135) * num(push_84091)); })); })), (up6_84094 ? Value(({ Value t212138 = ({ const Value t212137[] = {Value(1.2), Value(2.4)}; call(G.between3_3053, undefined, t212137, uint32_t(2)); }); (num(t212138) * num(push_84091)); })) : ({ const Value t212139[] = {Value(0.0), Value(0.35)}; call(G.between3_3053, undefined, t212139, uint32_t(2)); })), Value(({ Value t212141 = life_84089; (num(t212141) * num(({ const Value t212140[] = {Value(0.8), Value(1.2)}; call(G.between3_3053, undefined, t212140, uint32_t(2)); }))); })), size2_84090}; invoke(t212132, NM(762), SITE(132438), t212133, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 128660
Value w14498(const Call& c) { Globals& G = *now_; (void)c;   const Value coat3_84151 = c.fn->held_()[0];  Value q2_84155 = c[0]; 
return Value(less(({ const Value t212351[] = {element(q2_84155, 0.0), coat3_84151}; call(G.apart3_3852, undefined, t212351, uint32_t(2)); }), Value(125.0), 1));
}
// front 130015
Value w14577(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84817 = c[0]; Value v_84818 = c[1]; 
if ((!truthy(get(self, NM(395), SITE(134495))) || !truthy(get(self, NM(2927), SITE(134496))))) {
return undefined;
}
Value k_84819 = get(v_84818, NM(107), SITE(134497)); Value y_84820 = get(v_84818, NM(33), SITE(134498)); Value K_84821 = get(self, NM(956), SITE(134499));
(void)({ const Value t214580 = x_84817; invoke(t214580, NM(54), SITE(134500), nullptr, uint32_t(0)); });
(void)({ const Value t214581 = TX(70); set(x_84817, NM(129), t214581, SITE(134501)); t214581; });
if (less(get(self, NM(1211), SITE(134502)), Value(0.02), 1)) {
(void)({ const Value t214582 = self; ({ const Value t214583[] = {x_84817, v_84818}; invoke(t214582, NM(3244), SITE(134503), t214583, uint32_t(2)); }); });
}
(void)({ const Value t214584 = self; ({ const Value t214585[] = {x_84817, v_84818, Value(1.0)}; invoke(t214584, NM(2654), SITE(134504), t214585, uint32_t(3)); }); });
{ double i_84822 = 0.0;
for (; ({ double t214587 = i_84822; less(Value(t214587), lengthOf(get(self, NM(101), SITE(134505)), SITE(134506)), 0); }); (i_84822 = (i_84822 + 1.0))) {
if (truthy(({ const Value t214592 = get(({ Value t214588 = get(self, NM(101), SITE(134507)); element(t214588, i_84822); }), NM(2408), SITE(134508)); !truthy(t214592) ? t214592 : ({ const Value t214589 = self; ({ const Value t214590[] = {({ Value t214591 = get(self, NM(101), SITE(134509)); element(t214591, i_84822); })}; invoke(t214589, NM(3245), SITE(134510), t214590, uint32_t(1)); }); }); }))) {
(void)({ const Value t214593 = self; ({ const Value t214594[] = {x_84817, v_84818, ({ Value t214595 = get(self, NM(101), SITE(134511)); element(t214595, i_84822); })}; invoke(t214593, NM(817), SITE(134512), t214594, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t214596 = less(get(self, NM(3187), SITE(134513)), Value(0.02), 1); !t214596 ? Value(t214596) : get(self, NM(841), SITE(134514)); }))) {
(void)({ const Value t214597 = self; ({ const Value t214598[] = {x_84817, ({ const Value t214599 = v_84818; ({ const Value t214600[] = {get(self, NM(297), SITE(134515))}; invoke(t214599, NM(76), SITE(134516), t214600, uint32_t(1)); }); }), y_84820, k_84819}; invoke(t214597, NM(3246), SITE(134517), t214598, uint32_t(4)); }); });
}
{ double i_84823 = 0.0;
for (; ({ double t214602 = i_84823; less(Value(t214602), lengthOf(get(self, NM(101), SITE(134518)), SITE(134519)), 0); }); (i_84823 = (i_84823 + 1.0))) {
if (truthy(({ const Value t214607 = get(({ Value t214603 = get(self, NM(101), SITE(134520)); element(t214603, i_84823); }), NM(2408), SITE(134521)); !truthy(t214607) ? t214607 : Value(!truthy(({ const Value t214604 = self; ({ const Value t214605[] = {({ Value t214606 = get(self, NM(101), SITE(134522)); element(t214606, i_84823); })}; invoke(t214604, NM(3245), SITE(134523), t214605, uint32_t(1)); }); }))); }))) {
(void)({ const Value t214608 = self; ({ const Value t214609[] = {x_84817, v_84818, ({ Value t214610 = get(self, NM(101), SITE(134524)); element(t214610, i_84823); })}; invoke(t214608, NM(817), SITE(134525), t214609, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t214611 = get(self, NM(2106), SITE(134526)); !truthy(t214611) ? t214611 : get(self, NM(1377), SITE(134527)); }))) {
{
const Value t214612 = listOf(get(self, NM(1377), SITE(134528))); Value a2_84824 = element(t214612, 0.0); Value b_84825 = element(t214612, 1.0); Value c2_84826 = element(t214612, 2.0); Value d_84827 = element(t214612, 3.0); Value X_84828 = ({ const Value t214613 = v_84818; ({ const Value t214614[] = {a2_84824}; invoke(t214613, NM(76), SITE(134529), t214614, uint32_t(1)); }); }); double Y_84829 = (num(y_84820) - (num(b_84825) * num(k_84819))); Value U2_84830 = ({ const Value t214615 = v_84818; ({ const Value t214616[] = {c2_84826}; invoke(t214615, NM(76), SITE(134530), t214616, uint32_t(1)); }); }); double W6_84831 = (num(y_84820) - (num(d_84827) * num(k_84819))); double w_84832 = (0.2 * num(k_84819)); Value G14_84833 = ({ const Value t214617 = x_84817; ({ const Value t214618[] = {X_84828, Value(Y_84829), U2_84830, Value(W6_84831)}; invoke(t214617, NM(225), SITE(134531), t214618, uint32_t(4)); }); });
(void)({ const Value t214619 = G14_84833; ({ const Value t214620[] = {Value(0.0), TX(13270)}; invoke(t214619, NM(226), SITE(134532), t214620, uint32_t(2)); }); });
(void)({ const Value t214621 = G14_84833; ({ const Value t214622[] = {Value(1.0), TX(13271)}; invoke(t214621, NM(226), SITE(134533), t214622, uint32_t(2)); }); });
(void)({ const Value t214623 = G14_84833; set(x_84817, NM(49), t214623, SITE(134534)); t214623; });
(void)({ const Value t214624 = x_84817; invoke(t214624, NM(132), SITE(134535), nullptr, uint32_t(0)); });
(void)({ const Value t214625 = x_84817; ({ const Value t214626[] = {X_84828, Value((Y_84829 - (0.02 * num(k_84819))))}; invoke(t214625, NM(139), SITE(134536), t214626, uint32_t(2)); }); });
(void)({ const Value t214627 = x_84817; ({ const Value t214628[] = {U2_84830, Value((W6_84831 - w_84832))}; invoke(t214627, NM(138), SITE(134537), t214628, uint32_t(2)); }); });
(void)({ const Value t214629 = x_84817; ({ const Value t214630[] = {U2_84830, Value((W6_84831 + w_84832))}; invoke(t214629, NM(138), SITE(134538), t214630, uint32_t(2)); }); });
(void)({ const Value t214631 = x_84817; ({ const Value t214632[] = {X_84828, Value((Y_84829 + (0.02 * num(k_84819))))}; invoke(t214631, NM(138), SITE(134539), t214632, uint32_t(2)); }); });
(void)({ const Value t214633 = x_84817; invoke(t214633, NM(137), SITE(134540), nullptr, uint32_t(0)); });
(void)({ const Value t214634 = x_84817; invoke(t214634, NM(134), SITE(134541), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t214635 = self; ({ const Value t214636[] = {x_84817, v_84818}; invoke(t214635, NM(175), SITE(134542), t214636, uint32_t(2)); }); });
(void)({ const Value t214637 = self; ({ const Value t214638[] = {x_84817, v_84818}; invoke(t214637, NM(3098), SITE(134543), t214638, uint32_t(2)); }); });
(void)({ const Value t214639 = x_84817; invoke(t214639, NM(61), SITE(134544), nullptr, uint32_t(0)); });
return undefined;
}
// rest 130872
Value w14636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_85342 = c[0]; 
(void)({ const Value t215793 = self; invoke(t215793, NM(730), SITE(135557), nullptr, uint32_t(0)); });
(void)({ const double t215794 = 0.0; set(self, NM(107), Value(t215794), SITE(135558)); t215794; });
(void)({ const bool t215795 = false; set(self, NM(1878), Value(t215795), SITE(135559)); t215795; });
(void)({ const Value t215797 = add(({ const Value t215796 = get(self, NM(1748), SITE(135560)); truthy(t215796) ? t215796 : Value(0.0); }), dt_85342); set(self, NM(1748), t215797, SITE(135561)); t215797; });
return Value((({ Value t215798 = get(self, NM(1748), SITE(135562)); less(t215798, Value(G.KEEP5_3902), 0); }) && !truthy(get(self, NM(1993), SITE(135563)))));
}
// function 133078
Value w14886(const Call& c) { (void)c;     Value o_86155 = c[0]; 
return get(o_86155, NM(184), SITE(138720));
}
// function 133288
Value w14946(const Call& c) { Globals& G = *now_; (void)c;     Value e_86253 = c[0]; 
return Value(({ double t219420 = ({ double t219418 = ({ Value t219415 = ({ Value t219412 = ({ const Value t219408[] = {e_86253, TX(1766)}; call(G.at9_3975, undefined, t219408, uint32_t(2)); }); add(t219412, Value(({ Value t219411 = ({ const Value t219409[] = {e_86253, TX(1764)}; call(G.at9_3975, undefined, t219409, uint32_t(2)); }); (num(t219411) * (truthy(({ const Value t219410 = get(e_86253, NM(1582), SITE(139086)); truthy(t219410) ? t219410 : get(e_86253, NM(1290), SITE(139087)); })) ? 1.0 : 0.3)); }))); }); (num(t219415) * num(({ Value t219414 = ({ Value t219413 = get(e_86253, NM(292), SITE(139088)); add(t219413, Value((0.7 * num(get(e_86253, NM(3415), SITE(139089)))))); }); add(t219414, Value((truthy(get(e_86253, NM(1290), SITE(139091))) ? (0.3 * num(get(e_86253, NM(223), SITE(139090)))) : 0.0))); }))); }); (t219418 * num(({ const Value t219416 = e_86253; ({ const Value t219417[] = {Value(25.0), Value(190.0)}; invoke(t219416, NM(368), SITE(139092), t219417, uint32_t(2)); }); }))); }); (t219420 * num(({ const Value t219419[] = {get(e_86253, NM(70), SITE(139093)), Value(2.0), Value(8.0)}; call(G.up3_3973, undefined, t219419, uint32_t(3)); }))); }));
}
// function 133348
Value w15001(const Call& c) { Globals& G = *now_; (void)c;     Value e_86308 = c[0]; 
return Value((({ Value t219770 = ({ Value t219767 = ({ const Value t219764[] = {e_86308, TX(7432)}; call(G.at9_3975, undefined, t219764, uint32_t(2)); }); add(t219767, Value((0.7 * num(({ const Value t219765 = e_86308; ({ const Value t219766[] = {TX(7380)}; invoke(t219765, NM(6), SITE(139260), t219766, uint32_t(1)); }); }))))); }); (num(t219770) * num(({ const Value t219768 = e_86308; ({ const Value t219769[] = {Value(0.0), Value(6.0)}; invoke(t219768, NM(350), SITE(139261), t219769, uint32_t(2)); }); }))); }) * 0.6));
}
// function 133392
Value w15041(const Call& c) { Globals& G = *now_; (void)c;     Value e_86348 = c[0]; 
return Value((({ Value t220083 = ({ double t220077 = (0.6 * num(({ const Value t220061 = e_86348; ({ const Value t220062[] = {TX(97)}; invoke(t220061, NM(6), SITE(139389), t220062, uint32_t(1)); }); }))); add(Value(t220077), ({ const Value t220076 = ({ const Value t220073 = ({ const Value t220070 = ({ const Value t220067 = ({ const Value t220063 = e_86348; ({ const Value t220064[] = {TX(13536), Value(1400.0)}; invoke(t220063, NM(2053), SITE(139390), t220064, uint32_t(2)); }); }); truthy(t220067) ? t220067 : ({ const Value t220065 = e_86348; ({ const Value t220066[] = {TX(13537), Value(1400.0)}; invoke(t220065, NM(2053), SITE(139391), t220066, uint32_t(2)); }); }); }); truthy(t220070) ? t220070 : ({ const Value t220068 = e_86348; ({ const Value t220069[] = {TX(13538), Value(900.0)}; invoke(t220068, NM(2053), SITE(139392), t220069, uint32_t(2)); }); }); }); truthy(t220073) ? t220073 : ({ const Value t220071 = e_86348; ({ const Value t220072[] = {TX(13535), Value(1500.0)}; invoke(t220071, NM(2053), SITE(139393), t220072, uint32_t(2)); }); }); }); truthy(t220076) ? t220076 : ({ const Value t220074 = e_86348; ({ const Value t220075[] = {TX(6950), Value(900.0)}; invoke(t220074, NM(2053), SITE(139394), t220075, uint32_t(2)); }); }); })); }); (num(t220083) * ({ Value t220082 = ({ const Value t220078[] = {e_86348}; call(G.work_3978, undefined, t220078, uint32_t(1)); }); Jmax(num(t220082), ({ double t220081 = (0.5 * num(({ const Value t220079[] = {e_86348}; call(G.week_3977, undefined, t220079, uint32_t(1)); }))); (t220081 * num(({ const Value t220080[] = {e_86348, Value(5.5), Value(7.2)}; call(G.hours_3976, undefined, t220080, uint32_t(3)); }))); })); })); }) * 0.4));
}
// function 133444
Value w15091(const Call& c) { Globals& G = *now_; (void)c;     Value e_86398 = c[0]; 
return Value(({ double t220455 = ({ double t220452 = ({ double t220450 = ({ double t220449 = ({ Value t220446 = ({ const Value t220443 = e_86398; ({ const Value t220444[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t220443, NM(368), SITE(139568), t220444, uint32_t(3)); }); }); (num(t220446) * num(({ const Value t220445[] = {get(e_86398, NM(70), SITE(139569)), Value(24.0), Value(28.0)}; call(G.up3_3973, undefined, t220445, uint32_t(3)); }))); }); (t220449 * num(({ const Value t220447 = e_86398; ({ const Value t220448[] = {Value(8.0), Value(20.0)}; invoke(t220447, NM(350), SITE(139570), t220448, uint32_t(2)); }); }))); }); (t220450 * double(less(get(e_86398, NM(68), SITE(139571)), Value(11.5), 0))); }); (t220452 * num(({ const Value t220451[] = {e_86398, TX(137), TX(1842), TX(13529), TX(13530), TX(1763)}; call(G.at9_3975, undefined, t220451, uint32_t(6)); }))); }); (t220455 * num(({ const Value t220453 = e_86398; ({ const Value t220454[] = {Value(45.0)}; invoke(t220453, NM(24), SITE(139572), t220454, uint32_t(1)); }); }))); }));
}
// run6 133451
Value w15099(const Call& c) { (void)c;     Value a2_86408 = c[0]; Value b_86409 = c[1]; 
return Value(function(w15100, "", 1, {a2_86408, b_86409}, 2));
}
// function 133671
Value w15269(const Call& c) { (void)c;     Value e_86584 = c[0]; 
return Value((equal(get(e_86584, NM(392), SITE(140154)), TX(167)) ? 1.0 : (equal(get(e_86584, NM(392), SITE(140153)), TX(138)) ? 0.5 : 0.0)));
}
// play 134403
Value w15358(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_86920 = c[0]; 
return ({ const Value t222798 = self; ({ const Value t222799[] = {q2_86920}; invoke(t222798, NM(272), SITE(141360), t222799, uint32_t(1)); }); });
}
// step 135556
Value w15481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_87429 = c[0]; 
if (!equal(on13_87429, Value(!!truthy(get(self, NM(171), SITE(143064)))))) {
{
(void)({ const Value t224586 = on13_87429; set(self, NM(171), t224586, SITE(143065)); t224586; });
(void)({ const Value t224587 = self; ({ const Value t224588[] = {Value((truthy(on13_87429) ? 0.5 : 0.12))}; invoke(t224587, NM(335), SITE(143066), t224588, uint32_t(1)); }); });
(void)({ const Value t224590 = ({ const Value t224589 = self; invoke(t224589, NM(2457), SITE(143067), nullptr, uint32_t(0)); }); set(self, NM(37), t224590, SITE(143068)); t224590; });
}
}
Value ok2_87430 = ({ const Value t224592 = ({ const Value t224591 = get(get(self, NM(155), SITE(143069)), NM(3375), SITE(143070)); !truthy(t224591) ? t224591 : Value(equal(get(get(get(self, NM(155), SITE(143071)), NM(3375), SITE(143072)), NM(494), SITE(143073)), TX(13484))); }); !truthy(t224592) ? t224592 : Value(less(get(self, NM(395), SITE(143074)), Value(0.0), 1)); });
if (truthy(({ const Value t224596 = get(self, NM(907), SITE(143075)); !truthy(t224596) ? t224596 : Value(((!truthy(ok2_87430) || ({ Value t224593 = get(get(self, NM(907), SITE(143076)), NM(3375), SITE(143077)); !equal(t224593, get(get(self, NM(155), SITE(143078)), NM(3375), SITE(143079))); })) || (!truthy(on13_87429) && (({ Value t224595 = ({ const Value t224594 = self; invoke(t224594, NM(2457), SITE(143080), nullptr, uint32_t(0)); }); (num(t224595) - num(get(self, NM(37), SITE(143081)))); }) > 6.0)))); }))) {
return ({ const Value t224597 = self; invoke(t224597, NM(912), SITE(143082), nullptr, uint32_t(0)); });
}
if (((!truthy(on13_87429) || !truthy(ok2_87430)) || ({ Value t224599 = ({ const Value t224598 = self; invoke(t224598, NM(2457), SITE(143083), nullptr, uint32_t(0)); }); less(t224599, get(self, NM(1520), SITE(143084)), 0); }))) {
{
if (truthy(on13_87429)) {
return undefined;
}
(void)({ const double t224603 = ({ Value t224602 = ({ const Value t224600 = get(self, NM(37), SITE(143085)); !t224600.none() ? t224600 : Value(0.0); }); Jmin(num(t224602), num(({ const Value t224601 = self; invoke(t224601, NM(2457), SITE(143086), nullptr, uint32_t(0)); }))); }); set(self, NM(37), Value(t224603), SITE(143087)); t224603; });
return undefined;
}
}
(void)({ const Value t224605 = ({ const Value t224604 = self; invoke(t224604, NM(2457), SITE(143088), nullptr, uint32_t(0)); }); set(self, NM(37), t224605, SITE(143089)); t224605; });
if (!truthy(get(self, NM(83), SITE(143090)))) {
{
(void)({ const Value t224606 = self; invoke(t224606, NM(539), SITE(143091), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_87431 = ({ const Value t224607 = self; invoke(t224607, NM(465), SITE(143092), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(907), SITE(143099))) ? ({ Value t224608 = get(a2_87431, NM(6), SITE(143093)); less(t224608, Value((num(get(get(a2_87431, NM(524), SITE(143094)), NM(81), SITE(143095))) - 3.0)), 0); }) : ({ Value t224609 = get(a2_87431, NM(524), SITE(143096)); !equal(t224609, get(get(self, NM(907), SITE(143097)), NM(524), SITE(143098))); }))) {
(void)({ const Value t224610 = self; ({ const Value t224611[] = {get(a2_87431, NM(524), SITE(143100))}; invoke(t224610, NM(857), SITE(143101), t224611, uint32_t(1)); }); });
}
return undefined;
}
// function 135593
Value w15484(const Call& c) { (void)c;   const Value c2_87434 = c.fn->held_()[0]; const Value b_87437 = c.fn->held_()[1];  Value ok2_87445 = c[0]; Value no_87446 = c[1]; 
Value p_87447 = ({ const Value t224654 = c2_87434; ({ const Value t224655[] = {b_87437, ok2_87445, no_87446}; invoke(t224654, NM(3397), SITE(143147), t224655, uint32_t(3)); }); });
(void)({ Value t224657; t224657 = ({ const Value t224658 = p_87447; if (t224658.none()) goto L224656; const Value t224659 = get(t224658, NM(1224), SITE(143148)); if (t224659.none()) goto L224656; ({ const Value t224660[] = {ok2_87445, no_87446}; call(t224659, t224658, t224660, uint32_t(2)); }); }); L224656: t224657; });
return undefined;
}
// way 135886
Value w15547(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_87635 = c[0]; Value f3_87636 = c[1]; 
if (truthy(({ const Value t225110 = get(f3_87636, NM(726), SITE(143515)); !truthy(t225110) ? t225110 : Value(!equal(who4_87635, TX(1621))); }))) {
return Value(array());
}
for (Walk t225111(get(f3_87636, NM(2499), SITE(143516))); t225111.next();) { Value l_87637 = t225111.now();
{
Value c2_87638 = ({ const Value t225112 = l_87637; ({ const Value t225113[] = {Value(function(w15548, "", 1, {who4_87635, self}, 2))}; invoke(t225112, NM(41), SITE(143517), t225113, uint32_t(1)); }); });
if (truthy(({ const Value t225114 = c2_87638; ({ const Value t225115[] = {Value(function(w15549, "", 1, {}, 2))}; invoke(t225114, NM(268), SITE(143518), t225115, uint32_t(1)); }); }))) {
return (truthy(get(f3_87636, NM(726), SITE(143520))) ? ({ const Value t225116 = c2_87638; ({ const Value t225117[] = {Value(function(w15550, "", 1, {}, 2))}; invoke(t225116, NM(41), SITE(143519), t225117, uint32_t(1)); }); }) : c2_87638);
}
}
}
return Value(array());
}
// dry 137129
Value w15627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_88134 = get(self, NM(91), SITE(144893));
return ({ const Value t226708 = ({ const Value t226707 = get(self, NM(1167), SITE(144894)); truthy(t226707) ? t226707 : Value(!truthy(h4_88134)); }); truthy(t226708) ? t226708 : Value(!((((((less(get(h4_88134, NM(69), SITE(144895)), Value(0.02), 1) || less(get(h4_88134, NM(463), SITE(144896)), Value(0.05), 1)) || less(get(h4_88134, NM(2699), SITE(144897)), Value(0.02), 1)) || less(get(h4_88134, NM(2679), SITE(144898)), Value(0.02), 1)) || less(get(h4_88134, NM(1260), SITE(144899)), Value(0.02), 1)) || less(get(h4_88134, NM(1187), SITE(144900)), Value(0.1), 1)) || less(get(h4_88134, NM(237), SITE(144901)), Value((-4.0)), 0))); });
}
// constructor 137825
Value w15683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_88506 = c[0]; Value app_88507 = c[1]; 
(void)({ const Value t227617 = self; ({ const Value t227618[] = {el2_88506}; invoke(t227617, NM(3218), SITE(145768), t227618, uint32_t(1)); }); });
(void)({ const Value t227620 = ({ const Value t227619[] = {el2_88506}; construct(G.Surface_129, t227619, uint32_t(1)); }); set(self, NM(81), t227620, SITE(145769)); t227620; });
(void)({ Value t227623 = get(self, NM(81), SITE(145770)); ({ const Value t227622 = ({ const Value t227621[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_121, t227621, uint32_t(3)); }); set(t227623, NM(455), t227622, SITE(145771)); t227622; }); });
(void)({ const Value t227624 = app_88507; set(self, NM(3283), t227624, SITE(145772)); t227624; });
(void)({ const Value t227627 = ({ const Value t227625 = get(app_88507, NM(1479), SITE(145773)); ({ const Value t227626[] = {TX(13687), Value(object())}; invoke(t227625, NM(147), SITE(145774), t227626, uint32_t(2)); }); }); set(self, NM(1344), t227627, SITE(145775)); t227627; });
(void)({ const Value t227631 = ({ Obj* t227628 = object(2); copyInto(t227628, G.TOUR_4089); copyInto(t227628, ({ const Value t227629 = get(app_88507, NM(1479), SITE(145776)); ({ const Value t227630[] = {TX(13688), Value(object())}; invoke(t227629, NM(147), SITE(145777), t227630, uint32_t(2)); }); })); Value{t227628}; }); set(self, NM(150), t227631, SITE(145778)); t227631; });
if (!equal(get(get(self, NM(150), SITE(145779)), NM(141), SITE(145780)), Value(2.0))) {
{
(void)({ Value t227635 = get(self, NM(150), SITE(145783)); ({ const Value t227634 = ({ const Value t227633 = ({ Value t227632 = listed({Value(0.0), Value(1.0), Value(3.0), Value(5.0), Value(6.0)}); element(t227632, get(get(self, NM(150), SITE(145781)), NM(68), SITE(145782))); }); !t227633.none() ? t227633 : Value(0.0); }); set(t227635, NM(68), t227634, SITE(145784)); t227634; }); });
(void)({ const double t227636 = 2.0; set(get(self, NM(150), SITE(145785)), NM(141), Value(t227636), SITE(145786)); t227636; });
}
}
if (!truthy(({ Value t227637 = G.LANDS_2858; element(t227637, get(get(self, NM(150), SITE(145787)), NM(62), SITE(145788))); }))) {
(void)({ const double t227638 = 0.0; set(get(self, NM(150), SITE(145789)), NM(62), Value(t227638), SITE(145790)); t227638; });
}
(void)({ const Value t227641 = ({ const Value t227640 = ({ Value t227639 = get(self, NM(1344), SITE(145791)); element(t227639, get(self, NM(1), SITE(145792))); }); truthy(t227640) ? t227640 : (truthy(get(get(self, NM(150), SITE(145794)), NM(62), SITE(145795))) ? Value(object()) : get(self, NM(1344), SITE(145793))); }); set(self, NM(606), t227641, SITE(145796)); t227641; });
(void)({ const Value t227642 = Value(array()); set(self, NM(1299), t227642, SITE(145797)); t227642; });
(void)({ const double t227643 = 0.34; set(self, NM(6), Value(t227643), SITE(145798)); t227643; });
(void)({ const double t227644 = 0.0; set(self, NM(94), Value(t227644), SITE(145799)); t227644; });
(void)({ const double t227645 = 0.0; set(self, NM(513), Value(t227645), SITE(145800)); t227645; });
(void)({ const Value t227646 = construct(G.Scene3_3887, nullptr, uint32_t(0)); set(self, NM(2108), t227646, SITE(145801)); t227646; });
(void)({ const bool t227647 = true; set(get(self, NM(2108), SITE(145802)), NM(3234), Value(t227647), SITE(145803)); t227647; });
(void)({ const Value t227648 = construct(G.Motion_88, nullptr, uint32_t(0)); set(self, NM(1302), t227648, SITE(145804)); t227648; });
(void)({ const bool t227649 = false; set(self, NM(492), Value(t227649), SITE(145805)); t227649; });
(void)({ const Value t227650 = made(SHAPE(2186), {TX(189), Value(0.0)}); set(self, NM(414), t227650, SITE(145806)); t227650; });
(void)({ const double t227651 = 0.0; set(self, NM(1970), Value(t227651), SITE(145807)); t227651; });
(void)({ const double t227652 = 0.0; set(self, NM(86), Value(t227652), SITE(145808)); t227652; });
(void)({ const Value t227654 = ({ const Value t227653 = get(get(self, NM(606), SITE(145809)), NM(81), SITE(145810)); !t227653.none() ? t227653 : Value(1200.0); }); set(self, NM(1680), t227654, SITE(145811)); t227654; });
(void)({ const Value t227656 = ({ const Value t227655 = get(get(self, NM(606), SITE(145812)), NM(3140), SITE(145813)); !t227655.none() ? t227655 : Value(0.0); }); set(self, NM(3140), t227656, SITE(145814)); t227656; });
(void)({ const Value t227657 = null; set(self, NM(90), t227657, SITE(145815)); t227657; });
return self;
}
// crooked 138598
double f15774(Value v_88813) { Globals& G = *now_; 
return ({ double t228757 = (-G.SLANT_4104); Jmax(t228757, Jmin(G.SLANT_4104, num(v_88813))); });
}
// r3 139525
Value w15826(const Call& c) { (void)c;     Value x_88935 = c[0]; 
return Value((Jround((num(x_88935) * 1000.0)) / 1000.0));
}
// The 139639
Value w15845(const Call& c) { Globals& G = *now_; (void)c;     Value i_88981 = c[0]; Value lent2_88982 = c[1]; 
return ({ const Value t229199 = ({ const bool t229197 = !truthy(lent2_88982); !t229197 ? Value(t229197) : ({ const Value t229196[] = {i_88981}; call(G.given_4150, undefined, t229196, uint32_t(1)); }); }); truthy(t229199) ? t229199 : add(TX(2759), ({ const Value t229198[] = {i_88981}; call(G.carName_4149, undefined, t229198, uint32_t(1)); })); });
}
// spare3 139990
Value w15923(const Call& c) { (void)c;     Value car3_89124 = c[0]; 
return Value((less(({ const Value t229458 = get(car3_89124, NM(1863), SITE(147795)); truthy(t229458) ? t229458 : Value(0.0); }), Value(90.0), 3) ? 0.85 : (less(({ const Value t229457 = get(car3_89124, NM(1863), SITE(147794)); truthy(t229457) ? t229457 : Value(0.0); }), Value(70.0), 3) ? 0.9 : 1.0)));
}
// ok 140376
Value w15963(const Call& c) { (void)c;     Value s2_89194 = c[0]; 
return ({ const Value t229606 = get(s2_89194, NM(1363), SITE(147903)); ({ const Value t229607[] = {Value(function(w15964, "", 1, {}, 2))}; invoke(t229606, NM(8), SITE(147904), t229607, uint32_t(1)); }); });
}
// title 140379
Value w15974(const Call& c) { (void)c;      
return TX(13832);
}
// haggle 140563
Value w16055(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89275 = c[0]; Value id_89276 = c[1]; 
(void)({ const Value t229768[] = {s2_89275}; call(G.free2_4290, undefined, t229768, uint32_t(1)); });
Value l_89277 = ({ const Value t229769 = get(s2_89275, NM(1654), SITE(148040)); ({ const Value t229770[] = {Value(function(w16056, "", 1, {id_89276}, 2))}; invoke(t229769, NM(326), SITE(148041), t229770, uint32_t(1)); }); });
(void)({ const Value t229771[] = {({ const Value t229772 = l_89277; !truthy(t229772) ? t229772 : Value(!truthy(get(l_89277, NM(1952), SITE(148042)))); }), TX(13874)}; call(G.need2_4289, undefined, t229771, uint32_t(2)); });
(void)({ const bool t229773 = true; set(l_89277, NM(1952), Value(t229773), SITE(148043)); t229773; });
Value b_89278 = ({ const Value t229774[] = {get(get(l_89277, NM(898), SITE(148044)), NM(78), SITE(148045))}; call(G.baseOf2_4206, undefined, t229774, uint32_t(1)); }); Value seen2_89279 = ({ Arr* t229775 = array(1); spread(t229775, ({ const Value t229776[] = {({ Arr* t229777 = array(2); spread(t229777, get(l_89277, NM(1784), SITE(148046))); spread(t229777, ({ const Value t229781 = ({ Value t229779; t229779 = ({ const Value t229780 = get(l_89277, NM(1951), SITE(148047)); if (t229780.none()) goto L229778; get(t229780, NM(3623), SITE(148048)); }); L229778: t229779; }); truthy(t229781) ? t229781 : Value(array()); })); Value{t229777}; })}; construct(global(NM(428), SITE(148049)), t229776, uint32_t(1)); })); Value{t229775}; }); Value arg_89280 = ({ const Value t229782[] = {({ const Value t229783 = seen2_89279; ({ const Value t229784[] = {Value(function(w16057, "", 1, {b_89278}, 2))}; invoke(t229783, NM(41), SITE(148050), t229784, uint32_t(1)); }); })}; call(G.sum3_4131, undefined, t229782, uint32_t(1)); }); double room7_89281 = (equal(get(l_89277, NM(1909), SITE(148052)), TX(2922)) ? 0.02 : (equal(get(l_89277, NM(1909), SITE(148051)), TX(191)) ? 0.08 : 0.01));
double floor9_89282 = (f4383(get(l_89277, NM(898), SITE(148053))) * 0.96); Value to_89283 = ({ const Value t229785[] = {Value(Jmax(floor9_89282, ({ double t229788 = ({ Value t229787 = get(l_89277, NM(492), SITE(148054)); (num(t229787) * (1.0 - (room7_89281 * num(({ const Value t229786[] = {s2_89275, Value(0.6), Value(1.2)}; call(G.between5_4138, undefined, t229786, uint32_t(3)); }))))); }); (t229788 - (num(arg_89280) * (equal(get(l_89277, NM(1909), SITE(148055)), TX(2922)) ? 0.5 : 0.9))); })))}; call(G.round52_4133, undefined, t229785, uint32_t(1)); });
if (truthy(({ const Value t229791 = ({ const bool t229790 = equal(get(l_89277, NM(1909), SITE(148056)), TX(2922)); !t229790 ? Value(t229790) : ({ const Value t229789[] = {s2_89275, Value(0.25)}; call(G.hit_4139, undefined, t229789, uint32_t(2)); }); }); !truthy(t229791) ? t229791 : Value(!truthy(arg_89280)); }))) {
{
(void)({ const double t229792 = 0.0; set(l_89277, NM(837), Value(t229792), SITE(148057)); t229792; });
(void)({ const bool t229793 = true; set(l_89277, NM(896), Value(t229793), SITE(148058)); t229793; });
(void)({ const Value t229796 = ({ const Value t229794 = get(s2_89275, NM(1654), SITE(148059)); ({ const Value t229795[] = {Value(function(w16058, "", 1, {l_89277}, 2))}; invoke(t229794, NM(4), SITE(148060), t229795, uint32_t(1)); }); }); set(s2_89275, NM(1654), t229796, SITE(148061)); t229796; });
(void)({ const Value t229797[] = {s2_89275, glue({TX(13875), ({ const Value t229798[] = {get(get(l_89277, NM(898), SITE(148062)), NM(78), SITE(148063))}; call(G.a_4156, undefined, t229798, uint32_t(1)); }), TX(13876)})}; call(G.note_4199, undefined, t229797, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t229800 = equal(get(l_89277, NM(1909), SITE(148064)), TX(191)); !t229800 ? Value(t229800) : ({ const Value t229799[] = {s2_89275, Value(0.12)}; call(G.hit_4139, undefined, t229799, uint32_t(2)); }); }))) {
{
(void)({ const Value t229803 = ({ const Value t229801 = get(s2_89275, NM(1654), SITE(148065)); ({ const Value t229802[] = {Value(function(w16059, "", 1, {l_89277}, 2))}; invoke(t229801, NM(4), SITE(148066), t229802, uint32_t(1)); }); }); set(s2_89275, NM(1654), t229803, SITE(148067)); t229803; });
(void)({ const Value t229804[] = {s2_89275, glue({TX(13877), ({ const Value t229805[] = {get(get(l_89277, NM(898), SITE(148068)), NM(78), SITE(148069))}; call(G.a_4156, undefined, t229805, uint32_t(1)); }), TX(13878)})}; call(G.note_4199, undefined, t229804, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t229806 = get(l_89277, NM(492), SITE(148070)); set(l_89277, NM(1205), t229806, SITE(148071)); t229806; });
(void)({ const double t229807 = Jmin(num(get(l_89277, NM(492), SITE(148072))), num(to_89283)); set(l_89277, NM(492), Value(t229807), SITE(148073)); t229807; });
return undefined;
}
// function 142330
Value w16202(const Call& c) { (void)c;     Value m3_89654 = c[0]; 
return ({ const Value t231154 = get(m3_89654, NM(1963), SITE(149222)); !t231154.none() ? t231154 : Value(0.0); });
}
// function 142333
Value w16209(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89661 = c[0]; 
return ({ const Value t231169[] = {get(c2_89661, NM(78), SITE(149243))}; call(G.roadable_4209, undefined, t231169, uint32_t(1)); });
}
// function 142492
Value w16313(const Call& c) { Globals& G = *now_; (void)c;     const Value t232191 = listOf(c[0]); Value k_89870 = element(t232191, 0.0); Value v_89871 = element(t232191, 1.0); 
return listed({({ const Value t232192[] = {k_89870}; call(G.cap2_4196, undefined, t232192, uint32_t(1)); }), ({ const Value t232193[] = {v_89871}; call(G.money_4132, undefined, t232193, uint32_t(1)); })});
}
// off3 142766
Value f16370(Value e_90027, Value d_90028) { 
return (looseEqual(e_90027, null) ? TX(3155) : glue({(less(e_90027, d_90028, 0) ? TX(4406) : TX(4405)), ({ const Value t232625 = Value(std::fabs((num(e_90027) - num(d_90028)))); ({ const Value t232626[] = {Value(3.0)}; invoke(t232625, NM(145), SITE(150898), t232626, uint32_t(1)); }); })}));
}
// function 144340
Value w16569(const Call& c) { Globals& G = *now_; (void)c;   const double R3_90435 = num(c.fn->held_()[0]);  Value p2_90437 = c[0]; 
(void)({ const Value t233643 = p2_90437; ({ const Value t233644[] = {Value((-0.066)), Value(0.2), Value(0.132), Value(0.24), TX(2404)}; invoke(t233643, NM(97), SITE(151836), t233644, uint32_t(5)); }); });
{ double e_90438 = 0.0;
for (; (e_90438 < 9.0); (e_90438 = (e_90438 + 1.0))) {
(void)({ const Value t233646 = p2_90437; ({ const Value t233647[] = {listed({listed({Value((-0.078)), Value((0.225 + (e_90438 * 0.024)))}), listed({Value(0.078), Value((0.225 + (e_90438 * 0.024)))})}), TX(3721), Value(0.009)}; invoke(t233646, NM(156), SITE(151837), t233647, uint32_t(3)); }); });
} }
(void)({ const Value t233648 = p2_90437; ({ const Value t233649[] = {listed({listed({Value((-0.085)), Value(0.44)}), listed({Value(0.085), Value(0.44)}), listed({Value(0.07), Value(R3_90435)}), listed({Value((-0.07)), Value(R3_90435)})}), TX(14626)}; invoke(t233648, NM(571), SITE(151838), t233649, uint32_t(2)); }); });
for (Walk t233650(listed({Value((-0.048)), Value(0.048)})); t233650.next();) { Value q2_90439 = t233650.now();
{
(void)({ const Value t233651 = p2_90437; ({ const Value t233652[] = {listed({listed({Value((num(q2_90439) * 0.75)), Value(0.15)}), listed({q2_90439, Value(0.47)})}), TX(2428), Value(0.013)}; invoke(t233651, NM(215), SITE(151839), t233652, uint32_t(3)); }); });
(void)({ const Value t233653 = p2_90437; ({ const Value t233654[] = {Value((num(q2_90439) - 0.025)), Value(0.5), Value(0.05), Value(0.06), TX(2397), Value(1.0), Value(0.012)}; invoke(t233653, NM(97), SITE(151840), t233654, uint32_t(7)); }); });
}
}
(void)({ const Value t233655 = p2_90437; ({ const Value t233656[] = {Value((-0.02)), Value(0.44), Value(0.04), Value(0.03), G.BRASS_4438, Value(0.0)}; invoke(t233655, NM(97), SITE(151841), t233656, uint32_t(6)); }); });
return undefined;
}
// function 145161
Value w16677(const Call& c) { Globals& G = *now_; (void)c;   const double u_90745 = num(c.fn->held_()[0]);  Value p2_90747 = c[0]; 
(void)({ const Value t234393 = p2_90747; ({ const Value t234394[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_90745))}), listed({Value(0.02), Value((0.42 * u_90745))})}), TX(14705), Value(0.0)}; invoke(t234393, NM(571), SITE(152384), t234394, uint32_t(3)); }); });
(void)({ const Value t234395 = p2_90747; ({ const Value t234396[] = {Value(0.1), Value((0.12 * u_90745)), Value(function(w16678, "", 1, {Value(u_90745)}, 2))}; invoke(t234395, NM(404), SITE(152385), t234396, uint32_t(3)); }); });
(void)({ const Value t234397 = p2_90747; ({ const Value t234398[] = {glue({TX(14724), Value((0.3 * u_90745)), TX(14725), Value((0.44 * u_90745)), TX(3399), Value((0.42 * u_90745)), TX(14726), Value((0.2 * u_90745)), TX(14727)}), G.SHEET2_4440}; invoke(t234397, NM(755), SITE(152386), t234398, uint32_t(2)); }); });
return undefined;
}
// function 145198
Value w16688(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90772 = c[0]; 
const Value t234466 = c2_90772; needObject(t234466); Value P14_90773 = get(t234466, NM(601), SITE(152436)); Value w_90774 = ({ const Value t234467[] = {TX(2706), get(P14_90773, NM(420), SITE(152437))}; construct(G.Way2_4405, t234467, uint32_t(2)); });
(void)({ const Value t234476 = ({ const Value t234474 = ({ const Value t234472 = ({ const Value t234470 = ({ const Value t234468 = w_90774; ({ const Value t234469[] = {Value(1.0)}; invoke(t234468, NM(613), SITE(152438), t234469, uint32_t(1)); }); }); ({ const Value t234471[] = {TX(48), Value(3.4), made(SHAPE(2348), {made(SHAPE(1233), {listed({Value(0.24), Value(0.08)}), listed({Value(0.2), Value((-0.1))}), Value(0.1)}), TX(3648)})}; invoke(t234470, NM(890), SITE(152439), t234471, uint32_t(3)); }); }); ({ const Value t234473[] = {TX(4075), Value(2.4), made(SHAPE(793), {made(SHAPE(2349), {Value(0.14), listed({Value(0.2), Value(0.1)}), Value(0.2)})})}; invoke(t234472, NM(890), SITE(152440), t234473, uint32_t(3)); }); }); ({ const Value t234475[] = {TX(797), Value(1.6)}; invoke(t234474, NM(890), SITE(152441), t234475, uint32_t(2)); }); }); invoke(t234476, NM(82), SITE(152442), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90774, NM(93), SITE(152443)), listed({listed({Value(4.0), TX(2706), TX(14730)})}), ({ const Value t234477 = G.RING_4483; ({ const Value t234478[] = {Value(function(w16689, "", 1, {}, 2))}; invoke(t234477, NM(41), SITE(152444), t234478, uint32_t(1)); }); }), Value(function(w16690, "at", 1, {w_90774, P14_90773}, 2))});
}
// DIM 145288
Value w16736(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM2_4497;
}
// things 145302
Value w16750(const Call& c) { Globals& G = *now_; (void)c;      
return G.things17_4508;
}
// function 145684
Value w16767(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90840 = c.fn->held_()[0];  Value p_90841 = c[0]; 
Value s2_90842 = get(c2_90840, NM(81), SITE(152596)); Value d_90843 = ({ const Value t234671[] = {({ const Value t234672 = get(s2_90842, NM(68), SITE(152597)); !t234672.none() ? t234672 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t234671, uint32_t(1)); }); Value lit6_90844 = ({ const bool t234673 = less(d_90843, Value(0.5), 0); t234673 ? Value(t234673) : get(s2_90842, NM(463), SITE(152598)); }); double j_90845 = (truthy(get(s2_90842, NM(79), SITE(152600))) ? (std::sin((num(get(c2_90840, NM(93), SITE(152599))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t234674 = p_90841; ({ const Value t234675[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit6_90844) ? TX(14739) : TX(14740))}; invoke(t234674, NM(97), SITE(152601), t234675, uint32_t(5)); }); });
(void)({ const Value t234676 = p_90841; ({ const Value t234677[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit6_90844) ? TX(4325) : TX(14741)), Value(0.0)}; invoke(t234676, NM(97), SITE(152602), t234677, uint32_t(6)); }); });
(void)({ const Value t234678 = listed({listed({TX(3783), Value(0.16)}), listed({TX(3565), Value(0.36)}), listed({TX(3540), Value(0.56)}), listed({TX(3993), Value(0.78)}), listed({TX(14656), Value(1.0)})}); ({ const Value t234679[] = {Value(function(w16768, "", 2, {s2_90842, p_90841, Value(j_90845)}, 2))}; invoke(t234678, NM(12), SITE(152603), t234679, uint32_t(1)); }); });
(void)({ const Value t234680 = p_90841; ({ const Value t234681[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit6_90844) ? TX(14742) : TX(14743)), Value(0.0)}; invoke(t234680, NM(97), SITE(152604), t234681, uint32_t(6)); }); });
(void)({ const Value t234682 = p_90841; ({ const Value t234683[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit6_90844) ? TX(14656) : TX(14744)), Value(0.0)}; invoke(t234682, NM(80), SITE(152605), t234683, uint32_t(5)); }); });
(void)({ const Value t234684 = p_90841; ({ const Value t234685[] = {glue({TX(14745), Value(0.3), TX(14746), Value((0.18 + (truthy(get(s2_90842, NM(2097), SITE(152606))) ? 0.1 : 0.0))), TX(14747)}), TX(14748), Value(0.0)}; invoke(t234684, NM(755), SITE(152607), t234685, uint32_t(3)); }); });
(void)({ const Value t234686 = p_90841; ({ const Value t234687[] = {TX(14749), TX(14748), Value(0.0)}; invoke(t234686, NM(755), SITE(152608), t234687, uint32_t(3)); }); });
if (truthy(get(s2_90842, NM(2097), SITE(152609)))) {
{
(void)({ const Value t234688 = p_90841; ({ const Value t234689[] = {TX(14750), TX(3984), G.INK12_4493, Value(0.01)}; invoke(t234688, NM(755), SITE(152610), t234689, uint32_t(4)); }); });
(void)({ const Value t234690 = p_90841; ({ const Value t234691[] = {Value(0.36), Value(0.38), Value(0.1), TX(3853), G.INK12_4493, Value(0.01)}; invoke(t234690, NM(80), SITE(152611), t234691, uint32_t(6)); }); });
(void)({ const Value t234692 = p_90841; ({ const Value t234693[] = {TX(14751), TX(5772), Value(0.0)}; invoke(t234692, NM(755), SITE(152612), t234693, uint32_t(3)); }); });
}
}
(void)({ const Value t234694 = p_90841; ({ const Value t234695[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(3828), Value(0.0)}; invoke(t234694, NM(97), SITE(152613), t234695, uint32_t(6)); }); });
(void)({ const Value t234696 = p_90841; ({ const Value t234697[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4182), Value(0.05)}; invoke(t234696, NM(156), SITE(152614), t234697, uint32_t(3)); }); });
return undefined;
}
// function 145781
Value w16785(const Call& c) { (void)c;   const Value r_90904 = c.fn->held_()[0]; const Value c2_90898 = c.fn->held_()[1]; Box* n3_90902 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_90907 = c[0]; 
return ({ const Value t234835 = p_90907; ({ const Value t234836[] = {Value(0.0), Value(0.0), Value(function(w16786, "", 1, {r_90904}, 2)), ({ double t234839 = ({ Value t234838 = get(c2_90898, NM(93), SITE(152764)); (num(t234838) * (1.4 + (1.2 * num(({ const Value t234837[] = {Value(3.0)}; call(r_90904, undefined, t234837, uint32_t(1)); }))))); }); add(Value(t234839), n3_90902->v); })}; invoke(t234835, NM(404), SITE(152765), t234836, uint32_t(4)); }); });
}
// outside4 146371
Value w16829(const Call& c) { Globals& G = *now_; (void)c;     Value p_91014 = c[0]; Value w_91015 = c[1]; Value h4_91016 = c[2]; Value s2_91017 = c[3]; Value t_91018 = c[4]; 
Value d_91019 = ({ const Value t235231[] = {({ const Value t235232 = get(s2_91017, NM(68), SITE(152996)); !t235232.none() ? t235232 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t235231, uint32_t(1)); }); Value wet6_91020 = ({ const Value t235233 = get(s2_91017, NM(463), SITE(152997)); truthy(t235233) ? t235233 : Value(0.0); }); Value up6_91022 = ({ const Value t235234[] = {({ const Value t235235[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_91019}; call(G.mixc11_4499, undefined, t235235, uint32_t(3)); }), ({ const Value t235236 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t235237[] = {Value(function(w16832, "", 1, {d_91019}, 2))}; invoke(t235236, NM(41), SITE(152998), t235237, uint32_t(1)); }); }), Value((truthy(wet6_91020) ? 0.7 : 0.0))}; call(G.mixc11_4499, undefined, t235234, uint32_t(3)); });
(void)({ const Value t235238 = p_91014; ({ const Value t235239[] = {Value(0.0), Value(0.0), w_91015, h4_91016, Value(function(w16833, "", 1, {w_91015, h4_91016, up6_91022, d_91019, wet6_91020, s2_91017, t_91018}, 2))}; invoke(t235238, NM(254), SITE(152999), t235239, uint32_t(5)); }); });
(void)({ const Value t235240 = p_91014; ({ const Value t235241[] = {Value(((num(w_91015) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_91016, TX(3951), Value(0.0)}; invoke(t235240, NM(97), SITE(153000), t235241, uint32_t(6)); }); });
(void)({ const Value t235242 = p_91014; ({ const Value t235243[] = {listed({listed({Value(0.05), Value((num(h4_91016) * 0.92))}), listed({Value(0.2), Value((num(h4_91016) * 0.5))})}), TX(5024), Value(0.03)}; invoke(t235242, NM(156), SITE(153001), t235243, uint32_t(3)); }); });
(void)({ const Value t235244 = p_91014; ({ const Value t235245[] = {glue({TX(3768), h4_91016, TX(2390), Value((num(h4_91016) * 0.5)), TX(14843), Value((num(h4_91016) * 0.7)), TX(14844), h4_91016, TX(3404)}), TX(14845), Value(0.0)}; invoke(t235244, NM(755), SITE(153002), t235245, uint32_t(3)); }); });
return undefined;
}
// function 147520
Value w17046(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91568 = c[0]; 
(void)({ const Value t236745 = p3_91568; ({ const Value t236746[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(2405), Value(0.016)}; invoke(t236745, NM(156), SITE(153982), t236746, uint32_t(3)); }); });
(void)({ const Value t236747 = p3_91568; ({ const Value t236748[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(2428), Value(0.009)}; invoke(t236747, NM(156), SITE(153983), t236748, uint32_t(3)); }); });
(void)({ const Value t236749 = p3_91568; ({ const Value t236750[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(2428), Value(0.0)}; invoke(t236749, NM(97), SITE(153984), t236750, uint32_t(6)); }); });
(void)({ const Value t236751 = p3_91568; ({ const Value t236752[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(14892), G.INK14_4563, Value(0.012)}; invoke(t236751, NM(97), SITE(153985), t236752, uint32_t(7)); }); });
(void)({ const Value t236753 = p3_91568; ({ const Value t236754[] = {TX(38), Value((-0.05)), Value((-0.009)), Value(0.022), TX(5518)}; invoke(t236753, NM(93), SITE(153986), t236754, uint32_t(5)); }); });
return undefined;
}
// where 148834
Value f17103(Value t_91734, double hole3_91731, Value a2_91730) { Globals& G = *now_; 
return ({ const Value t236953[] = {Value(hole3_91731), a2_91730, (less(t_91734, Value(4.0), 0) ? ({ const Value t236954[] = {Value((num(t_91734) / 4.0))}; call(G.clamp40_4645, undefined, t236954, uint32_t(1)); }) : Value((less(t_91734, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t236955[] = {Value(((num(t_91734) - 7.0) / 5.0))}; call(G.clamp40_4645, undefined, t236955, uint32_t(1)); }))))))}; call(G.mix27_4646, undefined, t236953, uint32_t(3)); });
}
// function 148959
Value w17145(const Call& c) { (void)c;     Value c2_91842 = c[0]; 
return get(get(c2_91842, NM(398), SITE(154342)), NM(898), SITE(154343));
}
// function 149194
Value w17226(const Call& c) { (void)c;      
return Value(1.0);
}
// stop 149488
Value w17256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t238022 = null; set(self, NM(1607), t238022, SITE(155007)); t238022; });
for (Walk t238023(({ Arr* t238024 = array(1); spread(t238024, ({ const Value t238025 = get(self, NM(171), SITE(155008)); invoke(t238025, NM(415), SITE(155009), nullptr, uint32_t(0)); })); Value{t238024}; })); t238023.next();) { Value w_92137 = t238023.now();
(void)({ const Value t238026 = self; ({ const Value t238027[] = {w_92137}; invoke(t238026, NM(2242), SITE(155010), t238027, uint32_t(1)); }); });
}
return undefined;
}
// function 149654
Value w17270(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_92152 = c.fn->held_()[0];  Value e_92153 = c[0]; 
(void)({ const Value t238094 = get(self, NM(1690), SITE(155083)); ({ const Value t238095[] = {id_92152}; invoke(t238094, NM(471), SITE(155084), t238095, uint32_t(1)); }); });
(void)({ const Value t238097 = add(({ const Value t238096 = global(NM(486), SITE(155085)); invoke(t238096, NM(907), SITE(155086), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1520), t238097, SITE(155087)); t238097; });
(void)({ const Value t238098 = global(NM(2151), SITE(155088)); ({ const Value t238099[] = {TX(15069), e_92153}; invoke(t238098, NM(58), SITE(155089), t238099, uint32_t(2)); }); });
return undefined;
}
// back 150864
Value w17475(const Call& c) { (void)c;     Value p_92750 = c[0]; Value P14_92751 = c[1]; 
return ({ const Value t240163 = p_92750; ({ const Value t240164[] = {Value((num(get(P14_92751, NM(264), SITE(157115))) - 0.42)), Value(0.02), Value(function(w17476, "", 1, {}, 2)), Value(0.18)}; invoke(t240163, NM(404), SITE(157116), t240164, uint32_t(4)); }); });
}
// function 150874
Value w17478(const Call& c) { Globals& G = *now_; (void)c;     Value p2_92756 = c[0]; 
(void)({ const Value t240176 = p2_92756; ({ const Value t240177[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4028), G.INK15_4707, Value(0.02)}; invoke(t240176, NM(97), SITE(157122), t240177, uint32_t(7)); }); });
(void)({ const Value t240178 = p2_92756; ({ const Value t240179[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(15150), G.INK15_4707, Value(0.01)}; invoke(t240178, NM(97), SITE(157123), t240179, uint32_t(7)); }); });
return undefined;
}
// next 151397
Value w17561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_92945 = ({ const Value t240610 = get(self, NM(3687), SITE(157457)); invoke(t240610, NM(200), SITE(157458), nullptr, uint32_t(0)); });
if (!truthy(q2_92945)) {
return ({ const Value t240611 = self; invoke(t240611, NM(802), SITE(157459), nullptr, uint32_t(0)); });
}
({ const Value t240612 = self; const Value t240614 = get(t240612, NM(1854), SITE(157460)); const double t240615 = (num(t240614) + 1.0); set(t240612, NM(1854), Value(t240615), SITE(157461)); t240615; });
(void)({ Value t240617; t240617 = ({ const Value t240618 = get(self, NM(3283), SITE(157462)); const Value t240619 = get(t240618, NM(1323), SITE(157463)); if (t240619.none()) goto L240616; ({ const Value t240620[] = {get(q2_92945, NM(392), SITE(157464))}; call(t240619, t240618, t240620, uint32_t(1)); }); }); L240616: t240617; });
(void)({ Value t240622; t240622 = ({ const Value t240623 = get(self, NM(870), SITE(157465)); if (t240623.none()) goto L240621; ({ const Value t240624[] = {get(q2_92945, NM(392), SITE(157466)), ({ Value t240625 = get(self, NM(1336), SITE(157467)); element(t240625, get(self, NM(1854), SITE(157468))); })}; invoke(t240623, NM(425), SITE(157469), t240624, uint32_t(2)); }); }); L240621: t240622; });
if (truthy(lengthOf(get(self, NM(3687), SITE(157470)), SITE(157471)))) {
(void)({ Value t240627; t240627 = ({ const Value t240628 = get(self, NM(870), SITE(157472)); if (t240628.none()) goto L240626; ({ const Value t240629[] = {get(element(get(self, NM(3687), SITE(157473)), 0.0), NM(392), SITE(157474)), ({ Value t240630 = get(self, NM(1336), SITE(157475)); element(t240630, add(get(self, NM(1854), SITE(157476)), Value(1.0))); })}; invoke(t240628, NM(425), SITE(157477), t240629, uint32_t(2)); }); }); L240626: t240627; });
}
if (truthy(get(self, NM(870), SITE(157478)))) {
(void)({ Value t240632 = get(self, NM(870), SITE(157480)); ({ const Value t240631 = get(q2_92945, NM(392), SITE(157479)); set(t240632, NM(392), t240631, SITE(157481)); t240631; }); });
}
(void)({ const Value t240634 = ({ const Value t240633[] = {q2_92945}; call(G.dateOf_4752, undefined, t240633, uint32_t(1)); }); set(self, NM(907), t240634, SITE(157482)); t240634; });
(void)({ const double t240635 = 0.0; set(get(self, NM(484), SITE(157483)), NM(825), Value(t240635), SITE(157484)); t240635; });
(void)({ const Value t240636 = get(self, NM(484), SITE(157485)); ({ const Value t240637[] = {({ Obj* t240638 = object(2); t240638->put(NM(3178), ({ const Value t240639 = self; ({ const Value t240640[] = {q2_92945}; invoke(t240639, NM(898), SITE(157486), t240640, uint32_t(1)); }); })); copyInto(t240638, q2_92945); Value{t240638}; }), made(SHAPE(2459), {Value(function(w17562, "done", 0, {self}, 2)), Value(function(w17563, "engine", 1, {q2_92945, self}, 2))})}; invoke(t240636, NM(1003), SITE(157487), t240637, uint32_t(2)); }); });
return undefined;
}
// function 151991
Value w17649(const Call& c) { Globals& G = *now_; (void)c;   const double g_93336 = num(c.fn->held_()[0]); const Value q2_93333 = c.fn->held_()[1];  Value p2_93337 = c[0]; 
(void)({ const Value t241484 = p2_93337; ({ const Value t241485[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(2251), Value(double(i32((236.0 * g_93336)) | i32(0.0))), TX(25), Value(double(i32((206.0 * g_93336)) | i32(0.0))), TX(25), Value(double(i32((96.0 * g_93336)) | i32(0.0))), TX(74)}), G.INK17_4758, Value(0.012)}; invoke(t241484, NM(571), SITE(157931), t241485, uint32_t(4)); }); });
(void)({ const Value t241486 = p2_93337; ({ const Value t241487[] = {get(q2_93333, NM(452), SITE(157932)), Value(0.0), Value(0.06), Value(0.2), glue({TX(2251), Value(double(i32((90.0 * g_93336)) | i32(0.0))), TX(25), Value(double(i32((26.0 * g_93336)) | i32(0.0))), TX(25), Value(double(i32((18.0 * g_93336)) | i32(0.0))), TX(74)})}; invoke(t241486, NM(93), SITE(157933), t241487, uint32_t(5)); }); });
return undefined;
}
// leave 152374
Value w17695(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t241991 = self; invoke(t241991, NM(1971), SITE(158308), nullptr, uint32_t(0)); });
(void)({ Value t241993; t241993 = ({ const Value t241994 = self; const Value t241995 = get(t241994, NM(69), SITE(158309)); if (t241995.none()) goto L241992; call(t241995, t241994, nullptr, uint32_t(0)); }); L241992: t241993; });
(void)({ const Value t241996 = null; set(self, NM(69), t241996, SITE(158310)); t241996; });
(void)({ const Value t241997 = null; set(self, NM(171), t241997, SITE(158311)); t241997; });
(void)({ const Value t241998 = Value(object()); set(self, NM(3740), t241998, SITE(158312)); t241998; });
return undefined;
}
// function 152559
Value w17715(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_93554 = c.fn->held_()[0]; const Value b_93555 = c.fn->held_()[1];  Value p2_93563 = c[0]; 
return ({ const Value t242269 = q2_93554; ({ const Value t242270[] = {p2_93563, b_93555, get(self, NM(755), SITE(158605))}; invoke(t242269, NM(799), SITE(158606), t242270, uint32_t(3)); }); });
}
// planks3 154107
Value w17919(const Call& c) { Globals& G = *now_; (void)c;     Value p_94510 = c[0]; Value a2_94511 = c[1]; Value w_94512 = c[2]; Value h4_94513 = c[3]; Value c2_94514 = c[4]; Value t244549 = c[5]; if (t244549.undef()) t244549 = Value(0.24); Value n3_94515 = t244549; Value t244550 = c[6]; if (t244550.undef()) t244550 = Value(0.0); Value b_94516 = t244550; 
{ Value q2_94517 = a2_94511;
for (; ({ Value t244552 = q2_94517; less(t244552, Value((num(add(a2_94511, w_94512)) - 0.01)), 0); }); (void)(q2_94517 = add(q2_94517, n3_94515))) {
{
(void)({ const Value t244553 = p_94510; ({ const Value t244554[] = {q2_94517, b_94516, Value(Jmin(num(n3_94515), ({ Value t244555 = add(a2_94511, w_94512); (num(t244555) - num(q2_94517)); }))), h4_94513, c2_94514, Value(0.0)}; invoke(t244553, NM(97), SITE(160230), t244554, uint32_t(6)); }); });
if (less(({ const Value t244556[] = {Value(double(i32((num(q2_94517) * 9.0)) | i32(0.0))), Value(4.0)}; call(G.hash_29, undefined, t244556, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t244557 = p_94510; ({ const Value t244558[] = {q2_94517, b_94516, Value(Jmin(num(n3_94515), ({ Value t244559 = add(a2_94511, w_94512); (num(t244559) - num(q2_94517)); }))), h4_94513, TX(4904), Value(0.0)}; invoke(t244557, NM(97), SITE(160231), t244558, uint32_t(6)); }); });
}
(void)({ const Value t244560 = p_94510; ({ const Value t244561[] = {listed({listed({q2_94517, b_94516}), listed({q2_94517, add(b_94516, h4_94513)})}), TX(3476), Value(0.012)}; invoke(t244560, NM(156), SITE(160232), t244561, uint32_t(3)); }); });
}
} }
(void)({ const Value t244562 = p_94510; ({ const Value t244563[] = {a2_94511, b_94516, w_94512, h4_94513, Value(0.0), G.INK21_4886}; invoke(t244562, NM(97), SITE(160233), t244563, uint32_t(6)); }); });
return undefined;
}
// function 154854
Value w18038(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94843 = c[0]; 
(void)({ const Value t245455[] = {p2_94843, Value(0.3)}; call(G.boxstand_3719, undefined, t245455, uint32_t(2)); });
return undefined;
}
// pick5 155255
Value w18104(const Call& c) { (void)c;     Value d_95009 = c[0]; 
return (equal(get(d_95009, NM(107), SITE(160783)), TX(2583)) ? add(TX(2583), ({ const Value t245991 = get(d_95009, NM(1204), SITE(160781)); truthy(t245991) ? t245991 : TX(190); })) : get(d_95009, NM(107), SITE(160782)));
}
// lamp 155305
Value w18117(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_95043 = c[0]; Value more7_95044 = c[1]; 
Value E2_95045 = get(self, NM(399), SITE(160886)); Value y_95046 = ({ const Value t246065 = l_95043; ({ const Value t246066[] = {TX(304)}; invoke(t246065, NM(592), SITE(160887), t246066, uint32_t(1)); }); }); Value M6_95047 = get(self, NM(1122), SITE(160888));
(void)({ const Value t246067 = TX(98); set(y_95046, NM(273), t246067, SITE(160889)); t246067; });
(void)({ const Value t246068 = glue({TX(2251), get(E2_95045, NM(1151), SITE(160890)), TX(74)}); set(y_95046, NM(49), t246068, SITE(160891)); t246068; });
(void)({ const Value t246069 = y_95046; ({ const Value t246070[] = {Value(0.0), Value(0.0), get(l_95043, NM(51), SITE(160892)), get(l_95043, NM(338), SITE(160893))}; invoke(t246069, NM(235), SITE(160894), t246070, uint32_t(4)); }); });
(void)({ const Value t246071 = TX(283); set(y_95046, NM(273), t246071, SITE(160895)); t246071; });
for (Walk t246072(({ Arr* t246074 = array(2); spread(t246074, ({ const Value t246075 = get(E2_95045, NM(218), SITE(160896)); truthy(t246075) ? t246075 : Value(array()); })); spread(t246074, more7_95044); Value{t246074}; })); t246072.next();) { const Value t246073 = listOf(t246072.now()); Value a2_95048 = element(t246073, 0.0); Value b_95049 = element(t246073, 1.0); Value r_95050 = element(t246073, 2.0); Value q2_95051 = element(t246073, 3.0); Value c2_95052 = element(t246073, 4.0); Value al_95053 = element(t246073, 5.0);
(void)({ double t246077 = (num(a2_95048) * num(M6_95047)); double t246078 = ({ Value t246076 = get(self, NM(598), SITE(160897)); (num(t246076) - (num(b_95049) * num(M6_95047))); }); double t246079 = (num(r_95050) * num(M6_95047)); f1825(y_95046, Value(t246077), Value(t246078), Value(t246079), Value((num(q2_95051) * num(M6_95047))), c2_95052, al_95053); });
}
return undefined;
}
// function 155318
Value w18120(const Call& c) { (void)c;   const Value E2_95054 = c.fn->held_()[0]; const Value t_95056 = c.fn->held_()[1];  Value p2_95060 = c[0]; 
return ({ const Value t246100 = E2_95054; ({ const Value t246101[] = {p2_95060, t_95056}; invoke(t246100, NM(757), SITE(160921), t246101, uint32_t(2)); }); });
}
// function 155413
Value w18143(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_95090 = c[0]; 
(void)({ const Value t246206 = ({ const Value t246204 = self; ({ const Value t246205[] = {id_95090}; invoke(t246204, NM(3367), SITE(161008), t246205, uint32_t(1)); }); }); set(self, NM(81), t246206, SITE(161009)); t246206; });
(void)({ const Value t246207 = self; invoke(t246207, NM(54), SITE(161010), nullptr, uint32_t(0)); });
(void)({ const Value t246208 = self; ({ const Value t246209[] = {TX(2713)}; invoke(t246208, NM(3758), SITE(161011), t246209, uint32_t(1)); }); });
return undefined;
}
// line 155883
Value w18252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95300 = c[0]; 
Value r_95301 = get(v_95300, NM(304), SITE(161997)); Value t_95302 = get(r_95301, NM(1968), SITE(161998)); Value me_95303 = get(get(r_95301, NM(898), SITE(161999)), NM(78), SITE(162000)); Value side7_95304 = Value(function(w18253, "side7", 5, {r_95301}, 2));
double lead_95305 = (truthy(t_95302) ? ({ Value t247129 = get(get(r_95301, NM(822), SITE(162001)), NM(1926), SITE(162002)); (num(t247129) - num(get(get(r_95301, NM(822), SITE(162003)), NM(1968), SITE(162004)))); }) : 0.0);
bool help_95307 = (!truthy(t_95302) && !truthy(({ const Value t247130 = self; invoke(t247130, NM(1763), SITE(162005), nullptr, uint32_t(0)); })));
return made(SHAPE(2546), {(truthy(t_95302) ? TX(14243) : (help_95307 ? TX(16015) : TX(14259))), get(get(get(self, NM(81), SITE(162006)), NM(1899), SITE(162007)), NM(18), SITE(162008)), glue({(help_95307 ? TX(26) : ({ const Value t247131 = self; invoke(t247131, NM(1941), SITE(162009), nullptr, uint32_t(0)); })), (truthy(t_95302) ? glue({TX(16016), ({ const Value t247132[] = {get(r_95301, NM(898), SITE(162010)), TX(2811), get(r_95301, NM(1921), SITE(162011)), ((lead_95305 > 0.0) ? glue({TX(16017), ({ const Value t247133 = Value(lead_95305); ({ const Value t247134[] = {Value(2.0)}; invoke(t247133, NM(145), SITE(162012), t247134, uint32_t(1)); }); }), TX(16018)}) : ((lead_95305 < 0.0) ? glue({TX(16019), ({ const Value t247135 = Value((-lead_95305)); ({ const Value t247136[] = {Value(2.0)}; invoke(t247135, NM(145), SITE(162013), t247136, uint32_t(1)); }); }), TX(16020)}) : TX(16021))), get(get(r_95301, NM(898), SITE(162014)), NM(18), SITE(162015))}; call(side7_95304, undefined, t247132, uint32_t(5)); }), ({ const Value t247137[] = {made(SHAPE(2548), {get(t_95302, NM(78), SITE(162016)), get(t_95302, NM(18), SITE(162017))}), get(t_95302, NM(18), SITE(162018)), get(t_95302, NM(1921), SITE(162019)), ({ Value t247138 = get(get(r_95301, NM(822), SITE(162020)), NM(1968), SITE(162021)); f18254(t247138, get(get(r_95301, NM(822), SITE(162022)), NM(1926), SITE(162023)), lead_95305); }), ({ const Value t247139[] = {get(t_95302, NM(78), SITE(162024))}; call(G.carName_4149, undefined, t247139, uint32_t(1)); })}; call(side7_95304, undefined, t247137, uint32_t(5)); }), TX(4392)}) : (help_95307 ? glue({TX(16022), ({ const Value t247140[] = {get(r_95301, NM(898), SITE(162025))}; call(G.pic_4924, undefined, t247140, uint32_t(1)); }), TX(4392), ({ const Value t247141 = self; ({ const Value t247142[] = {r_95301}; invoke(t247141, NM(589), SITE(162026), t247142, uint32_t(1)); }); }), TX(15989), ({ const Value t247143[] = {({ const Value t247144[] = {get(self, NM(81), SITE(162027)), r_95301}; call(G.briefing_4337, undefined, t247144, uint32_t(2)); })}; call(G.h3_4931, undefined, t247143, uint32_t(1)); }), TX(16004)}) : glue({TX(16023), ({ const Value t247145[] = {get(r_95301, NM(898), SITE(162028))}; call(G.pic_4924, undefined, t247145, uint32_t(1)); }), TX(4392)}))), (help_95307 ? TX(26) : glue({TX(15989), ({ const Value t247146[] = {({ const Value t247147[] = {get(self, NM(81), SITE(162029)), r_95301}; call(G.briefing_4337, undefined, t247147, uint32_t(2)); })}; call(G.h3_4931, undefined, t247146, uint32_t(1)); }), TX(4446)})), (truthy(t_95302) ? ({ const Value t247148 = self; invoke(t247148, NM(2248), SITE(162030), nullptr, uint32_t(0)); }) : TX(26))}), TX(16024)});
}
// nosNow 156673
Value w18351(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247874 = call(G.nosOn_5003, undefined, nullptr, uint32_t(0)); !truthy(t247874) ? t247874 : Value(less(get(G.S36_4966, NM(1751), SITE(162723)), Value(0.5), 1)); });
}
// function 157231
Value w18460(const Call& c) { (void)c;     Value l_95576 = c[0]; 
return get(l_95576, NM(18), SITE(163144));
}
// function 157937
Value w18635(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampUp_5032, undefined, nullptr, uint32_t(0));
}
// function 158572
Value w18676(const Call& c) { (void)c;     Value q2_95787 = c[0]; 
return (truthy(({ Value t249306; t249306 = ({ const Value t249307 = get(q2_95787, NM(1441), SITE(164069)); if (t249307.none()) goto L249305; get(t249307, NM(2264), SITE(164070)); }); L249305: t249306; })) ? get(get(get(q2_95787, NM(1441), SITE(164063)), NM(455), SITE(164064)), NM(929), SITE(164065)) : get(get(get(q2_95787, NM(81), SITE(164066)), NM(455), SITE(164067)), NM(929), SITE(164068)));
}
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)f9, "roadshape.js:70 h4"},
{(const void*)f29, "townfolk.js:43 townPieces"},
{(const void*)f133, "form.js:58 onto"},
{(const void*)w140, "waterface.js:22 function"},
{(const void*)f217, "alpsview.js:179 H5"},
{(const void*)f228, "germanyland.js:81 long3"},
{(const void*)w267, "road.js:105 function"},
{(const void*)f310, "road.js:19 has8"},
{(const void*)f314, "road.js:24 kind3"},
{(const void*)w546, "figure.js:197 hammer"},
{(const void*)w582, "figure.js:200 skis"},
{(const void*)f685, "roadyard.js:42 look"},
{(const void*)f733, "roadstop.js:29 at11"},
{(const void*)w756, "roadstop.js:54 function"},
{(const void*)w781, "restplace.js:38 function"},
{(const void*)w847, "stationlocal.js:61 function"},
{(const void*)w925, "stationlocal.js:114 function"},
{(const void*)g939, "stationlocal.js:122 function"}, {(const void*)w939, "stationlocal.js:122 function"},
{(const void*)g1005, "stationlocal.js:160 function"}, {(const void*)w1005, "stationlocal.js:160 function"},
{(const void*)g1099, "stationwild.js:47 function"}, {(const void*)w1099, "stationwild.js:47 function"},
{(const void*)g1132, "stationwild.js:57 function"}, {(const void*)w1132, "stationwild.js:57 function"},
{(const void*)g1180, "stationrest.js:48 function"}, {(const void*)w1180, "stationrest.js:48 function"},
{(const void*)g1332, "stationmoon.js:18 function"}, {(const void*)w1332, "stationmoon.js:18 function"},
{(const void*)g1356, "stationmoon.js:30 function"}, {(const void*)w1356, "stationmoon.js:30 function"},
{(const void*)f1530, "carart.js:1242 f3"},
{(const void*)w1646, "roadcut.js:46 function"},
{(const void*)f1669, "roadpaint.js:16 far6"}, {(const void*)w1669, "roadpaint.js:16 far6"},
{(const void*)w1847, "light.js:121 function"},
{(const void*)f1991, "roadview.js:483 looks"}, {(const void*)w1991, "roadview.js:483 looks"},
{(const void*)f2046, "roadview.js:593 posts3"}, {(const void*)w2046, "roadview.js:593 posts3"},
{(const void*)f2048, "roadview.js:598 street9"},
{(const void*)w2074, "roadview.js:642 tone"},
{(const void*)w2123, "roadview.js:172 function"},
{(const void*)w2218, "alpsvillage.js:34 function"},
{(const void*)w2238, "alpsland.js:67 r"},
{(const void*)f2278, "nevadaview.js:121 ledges"},
{(const void*)w2484, "africaview.js:91 Y"},
{(const void*)f2523, "stalls.js:41 basket"},
{(const void*)w2589, "asiaview.js:137 function"},
{(const void*)w2624, "asiaview.js:394 function"},
{(const void*)w2652, "asiaplaces.js:72 function"},
{(const void*)f2716, "africaplaces.js:93 shops"},
{(const void*)f2801, "floridaplaces.js:56 H5"},
{(const void*)f2809, "floridaplaces.js:71 flush2"},
{(const void*)f2925, "mooncity.js:70 walkers2"},
{(const void*)f2933, "mooncity.js:95 P14"}, {(const void*)w2933, "mooncity.js:95 P14"},
{(const void*)f2967, "mooncity.js:115 r"},
{(const void*)f2991, "mooncity.js:136 drill"}, {(const void*)w2991, "mooncity.js:136 drill"},
{(const void*)f2999, "mooncity.js:143 t"},
{(const void*)f3177, "dreamview.js:30 at11"},
{(const void*)w3256, "japankit.js:168 function"},
{(const void*)w3297, "japantokyo.js:104 function"},
{(const void*)w3467, "japanroad.js:16 function"},
{(const void*)f3564, "form3.js:17 solid3"},
{(const void*)w3613, "form3.js:131 function"},
{(const void*)f3614, "form3.js:132 w"},
{(const void*)f3635, "form3.js:106 skin2"},
{(const void*)f3812, "skin.js:10 at11"},
{(const void*)w4026, "traffic.js:26 lam"},
{(const void*)w4075, "traffic.js:438 function"},
{(const void*)w4079, "traffic.js:519 function"},
{(const void*)w4260, "builder.js:66 function"},
{(const void*)w4273, "builder.js:104 function"},
{(const void*)w4430, "career.js:373 function"},
{(const void*)f4512, "career.js:717 drop2"},
{(const void*)w4548, "career.js:816 south"},
{(const void*)w4651, "shoprudy.js:39 function"},
{(const void*)w4658, "shoprudy.js:40 function"},
{(const void*)w4826, "shopdrive.js:35 function"},
{(const void*)w4843, "shopdrive.js:43 function"},
{(const void*)w4882, "shophome.js:57 function"},
{(const void*)w4910, "shophome.js:69 function"},
{(const void*)w4965, "shopshed.js:138 function"},
{(const void*)w5006, "shopshed.js:201 fx"},
{(const void*)w5108, "shopshed.js:301 function"},
{(const void*)f5362, "main.js:42 describe"}, {(const void*)w5362, "main.js:42 describe"},
{(const void*)w5508, "ready.js:19 function"},
{(const void*)w5536, "motion.js:19 lively"},
{(const void*)w5564, "motion.js:120 open10"},
{(const void*)w5569, "motion.js:142 glint"},
{(const void*)w5605, "draw.js:82 at"},
{(const void*)w5636, "draw.js:159 function"},
{(const void*)f5649, "draw.js:167 pos"},
{(const void*)w5758, "dials2.js:175 live"},
{(const void*)w5772, "dials2.js:209 function"},
{(const void*)w5806, "dials2.js:299 max"},
{(const void*)w5953, "dials.js:171 pos"},
{(const void*)w5981, "dials.js:251 back"},
{(const void*)w6066, "dials.js:380 T"},
{(const void*)w6093, "dials.js:411 P"},
{(const void*)f6112, "dials.js:464 at11"},
{(const void*)w6128, "trains.js:6 n"},
{(const void*)w6197, "water.js:44 constructor"},
{(const void*)w6232, "germanyview.js:23 longRoof"},
{(const void*)w6245, "germanyview.js:81 river"},
{(const void*)w6319, "germanydom.js:21 function"},
{(const void*)w6343, "germanydom.js:61 domview"},
{(const void*)w6446, "alpsview.js:140 alphorn"},
{(const void*)w6526, "germanysights.js:108 tablefort"},
{(const void*)w6534, "germanysights.js:123 spa"},
{(const void*)w6537, "germanysights.js:131 interchange"},
{(const void*)w6559, "germanysights.js:186 function"},
{(const void*)w6612, "germanyland.js:65 function"},
{(const void*)w6644, "germanyregions.js:7 dusk"},
{(const void*)w6697, "germanylittles.js:63 canoes"},
{(const void*)w6704, "germanylittles.js:74 tram"},
{(const void*)w6784, "roadcars.js:23 PANES"},
{(const void*)w6835, "roaddrivers.js:70 bell"},
{(const void*)w6855, "roadfast.js:31 function"},
{(const void*)w7026, "traffic.js:77 want"},
{(const void*)w7188, "fauna.js:111 foot_"},
{(const void*)w7307, "stationroom.js:5 ease3"},
{(const void*)w7348, "roadstop.js:60 lampOn"},
{(const void*)w7388, "roadstop.js:139 gap"},
{(const void*)w7438, "stationlocal.js:29 oddPet"},
{(const void*)w7613, "stationlife.js:85 put"},
{(const void*)w7772, "stationlife.js:255 lounger"},
{(const void*)w7808, "stationlife.js:260 water"},
{(const void*)w7821, "roadsky.js:40 come"},
{(const void*)w7894, "bodylight.js:59 lamp2"},
{(const void*)w7906, "paint.js:79 function"},
{(const void*)w7924, "carvents.js:37 split"},
{(const void*)f8013, "roadage.js:53 by2"},
{(const void*)w8021, "roadage.js:57 look"},
{(const void*)w8039, "roadage.js:81 function"},
{(const void*)w8053, "roadage.js:91 function"},
{(const void*)w8132, "cloudpaint.js:115 pour"},
{(const void*)w8279, "wild.js:80 draw"},
{(const void*)f8348, "weatherview.js:77 track3"},
{(const void*)w8382, "weatherview.js:145 more"},
{(const void*)w8413, "light.js:141 lampAt"},
{(const void*)w8415, "light.js:144 stutter"},
{(const void*)w8489, "roadview.js:118 function"},
{(const void*)w8568, "alpssights.js:104 observatory"},
{(const void*)w8695, "alpsregions.js:41 function"},
{(const void*)w8749, "alpslittles.js:81 snowbar"},
{(const void*)w8750, "alpslittles.js:83 snowcat"},
{(const void*)w8867, "nevadaview.js:225 function"},
{(const void*)w8893, "nevadaview.js:263 longhorns"},
{(const void*)w9002, "nevadaland.js:139 function"},
{(const void*)w9020, "nevadaregions.js:6 day4"},
{(const void*)w9047, "nevadacanyon.js:9 strat"},
{(const void*)w9069, "lap.js:11 duster"},
{(const void*)w9130, "nevadasights.js:71 golfcourse"},
{(const void*)w9192, "nevadasights.js:144 mudspires"},
{(const void*)w9302, "nevadalittles.js:112 muledeer"},
{(const void*)w9502, "africaplants.js:32 fever"},
{(const void*)w9513, "africahouses.js:6 day10"},
{(const void*)f9723, "africaview.js:154 r"},
{(const void*)w9816, "africamarket.js:46 function"},
{(const void*)w9853, "asiaview.js:33 function"},
{(const void*)w9881, "asiaview.js:67 add3"},
{(const void*)w9924, "asiaview.js:271 function"},
{(const void*)w9925, "asiaview.js:274 fleet"},
{(const void*)f10075, "asiaplaces.js:203 at11"},
{(const void*)w10111, "asiaplaces.js:254 dragonboat"},
{(const void*)f10140, "africaplaces.js:116 X"},
{(const void*)w10226, "africaplaces.js:219 longhorns"},
{(const void*)w10232, "africaplaces.js:227 function"},
{(const void*)w10288, "africa.js:125 species"},
{(const void*)w10345, "asiabazaar.js:40 kind2"},
{(const void*)w10449, "floridaview.js:31 royal"},
{(const void*)w10561, "floridaview.js:244 photographer"},
{(const void*)f10571, "floridaview.js:254 man4"},
{(const void*)w10587, "floridaview.js:271 deerherd"},
{(const void*)w10638, "floridaplaces.js:29 function"},
{(const void*)w10676, "floridaplaces.js:165 function"},
{(const void*)w10821, "floridacity.js:26 fair2"},
{(const void*)w10884, "florida.js:89 function"},
{(const void*)w10897, "florida.js:154 function"},
{(const void*)w10899, "florida.js:155 function"},
{(const void*)w10951, "moonstamp.js:16 box"},
{(const void*)w11061, "moontown.js:89 chess"},
{(const void*)w11071, "moontown.js:101 juggler"},
{(const void*)w11361, "dream.js:6 N33"},
{(const void*)w11472, "japantokyo.js:21 flank2"},
{(const void*)w11506, "japantokyo.js:157 cornershrineOr"},
{(const void*)w11578, "japanplaces.js:51 swanboats"},
{(const void*)w11654, "japanlittles.js:40 spa"},
{(const void*)w11684, "japanlittles.js:79 monkwalk"},
{(const void*)f11769, "japancars.js:35 r"},
{(const void*)w11816, "japan.js:47 species"},
{(const void*)f11910, "rails.js:28 end"},
{(const void*)w12007, "moon.js:25 closed"},
{(const void*)w12030, "moon.js:49 function"},
{(const void*)w12031, "moon.js:49 function"},
{(const void*)w12065, "moon.js:70 function"},
{(const void*)f12085, "moon.js:89 E2"},
{(const void*)w12153, "moon.js:143 crane"},
{(const void*)w12194, "moon.js:149 function"},
{(const void*)w12220, "moon.js:168 darkAt"},
{(const void*)w12222, "moon.js:170 km"},
{(const void*)w12365, "meet.js:49 function"},
{(const void*)w12404, "scene.js:68 piece"},
{(const void*)f12439, "scene.js:91 put5"},
{(const void*)w12467, "scene.js:114 function"},
{(const void*)w12475, "scene.js:124 fence"},
{(const void*)w12512, "scene.js:170 relight"},
{(const void*)f12634, "pen.js:34 e"},
{(const void*)w12758, "traffic.js:236 back"},
{(const void*)w12848, "traffic.js:371 nose"},
{(const void*)w12963, "traffic.js:588 strip2"},
{(const void*)w12972, "traffic.js:605 back"},
{(const void*)w13062, "eight.js:123 front"},
{(const void*)w13087, "eight.js:387 rear"},
{(const void*)w13127, "young.js:11 function"},
{(const void*)w13147, "young.js:29 LIT4"},
{(const void*)w13173, "young.js:217 rear"},
{(const void*)w13226, "young.js:718 bonnet"},
{(const void*)w13354, "icons.js:372 draw"},
{(const void*)w13415, "cars3.js:237 front"},
{(const void*)f13433, "cars3.js:398 p"},
{(const void*)w13456, "cars2.js:170 function"},
{(const void*)w13519, "hoods.js:21 two5"},
{(const void*)w13573, "hoods.js:97 draw"},
{(const void*)w13583, "fleet.js:5 hex7"},
{(const void*)w13631, "mirror.js:24 function"},
{(const void*)w13680, "moonview.js:44 constructor"},
{(const void*)w13695, "moonview.js:66 sheet"},
{(const void*)w13704, "moonview.js:86 moves"},
{(const void*)w13802, "view.js:25 end"},
{(const void*)w13943, "clocks.js:245 function"},
{(const void*)w14001, "room.js:45 function"},
{(const void*)f14005, "room.js:48 side7"},
{(const void*)w14084, "icons.js:60 door"},
{(const void*)w14109, "cab.js:4 sheet6"},
{(const void*)w14176, "shopwrecks.js:1 sack"},
{(const void*)w14210, "shopthings.js:1 hoist"},
{(const void*)w14277, "shopthings.js:59 jack"},
{(const void*)w14280, "shopthings.js:69 engineSize"},
{(const void*)w14316, "shopthings.js:118 function"},
{(const void*)w14369, "shopwrecks.js:72 key"},
{(const void*)w14379, "shopwrecks.js:91 sack2"},
{(const void*)w14473, "scene.js:258 function"},
{(const void*)w14486, "scene.js:310 exhale"},
{(const void*)w14498, "scene.js:353 function"},
{(const void*)w14577, "scene.js:635 front"},
{(const void*)w14636, "ride.js:11 rest"},
{(const void*)w14886, "crowd.js:282 function"},
{(const void*)w14946, "surroundlife.js:54 function"},
{(const void*)w15001, "surroundlife.js:112 function"},
{(const void*)w15041, "surroundlife.js:155 function"},
{(const void*)w15091, "surroundlife.js:202 function"},
{(const void*)w15099, "surroundlife.js:206 run6"},
{(const void*)w15269, "surround.js:166 function"},
{(const void*)w15358, "station.js:37 play"},
{(const void*)w15481, "radio.js:40 step"},
{(const void*)w15484, "radio.js:49 function"},
{(const void*)w15547, "announcer.js:87 way"},
{(const void*)w15627, "venue.js:23 dry"},
{(const void*)w15683, "tour.js:20 constructor"},
{(const void*)f15774, "tilt.js:18 crooked"},
{(const void*)w15826, "career.js:12 r3"},
{(const void*)w15845, "career.js:77 The"},
{(const void*)w15923, "career.js:293 spare3"},
{(const void*)w15963, "career.js:446 ok"},
{(const void*)w15974, "career.js:449 title"},
{(const void*)w16055, "career.js:516 haggle"},
{(const void*)w16202, "career.js:876 function"},
{(const void*)w16209, "career.js:877 function"},
{(const void*)w16313, "career.js:951 function"},
{(const void*)f16370, "careerrun.js:93 off3"},
{(const void*)w16569, "shopollie.js:33 function"},
{(const void*)w16677, "shopollie.js:181 function"},
{(const void*)w16688, "shopollie.js:184 function"},
{(const void*)w16736, "shopdrive.js:1 DIM"},
{(const void*)w16750, "shopdrive.js:1 things"},
{(const void*)w16767, "shopdrive.js:59 function"},
{(const void*)w16785, "shopdrive.js:66 function"},
{(const void*)w16829, "shophome.js:76 outside4"},
{(const void*)w17046, "shopshed.js:177 function"},
{(const void*)f17103, "shoplife.js:20 where"},
{(const void*)w17145, "shoplife.js:30 function"},
{(const void*)w17226, "shoplife.js:57 function"},
{(const void*)w17256, "shopvoice.js:71 stop"},
{(const void*)w17270, "shopsound.js:27 function"},
{(const void*)w17475, "shopdeal.js:47 back"},
{(const void*)w17478, "shopdeal.js:48 function"},
{(const void*)w17561, "shopfilm.js:44 next"},
{(const void*)w17649, "firstplaces.js:126 function"},
{(const void*)w17695, "firstevening.js:54 leave"},
{(const void*)w17715, "firstevening.js:95 function"},
{(const void*)w17919, "weekcard.js:50 planks3"},
{(const void*)w18038, "weekcard.js:143 function"},
{(const void*)w18104, "weekcard.js:189 pick5"},
{(const void*)w18117, "weekcard.js:205 lamp"},
{(const void*)w18120, "weekcard.js:207 function"},
{(const void*)w18143, "careerview.js:70 function"},
{(const void*)w18252, "careerview.js:197 line"},
{(const void*)w18351, "main.js:194 nosNow"},
{(const void*)w18460, "main.js:291 function"},
{(const void*)w18635, "main.js:429 function"},
{(const void*)w18676, "main.js:565 function"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
