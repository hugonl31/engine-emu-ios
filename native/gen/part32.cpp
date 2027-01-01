#include "game.hpp"
// function 9308
Value w32(const Call& c) { (void)c;     Value p_8848 = c[0]; 
return listed({element(p_8848, 0.0), Value((num(element(p_8848, 1.0)) - 0.003))});
}
// headMesh 19914
Value f208(Value J4_10157, Value face7_10158, Value o_10159) { Globals& G = *now_; if (missing(o_10159)) o_10159 = Value(object()); 
Value a2_10160 = ({ Value t2873 = get(J4_10157, NM(256), SITE(1362)); add(t2873, Value(({ Value t2872 = ({ const Value t2871 = ({ Value t2869; t2869 = ({ const Value t2870 = get(J4_10157, NM(103), SITE(1363)); if (t2870.none()) goto L2868; get(t2870, NM(278), SITE(1364)); }); L2868: t2869; }); truthy(t2871) ? t2871 : Value(0.0); }); (num(t2872) * G.rad2_625); }))); }); double ca_10161 = std::cos(num(a2_10160)); double sa_10162 = std::sin(num(a2_10160)); Value M7_10163 = Value(function(w209, "M7", 1, {J4_10157, Value(ca_10161), Value(sa_10162)}, 2));

Value A3_10166 = row({0.0, 25.0, 50.0, 72.0, 95.0, 120.0, 150.0, 180.0, 210.0, 240.0, 265.0, 288.0, 310.0, 335.0});
if (equal(get(o_10159, NM(297), SITE(1365)), Value(2.0))) {
(void)({ Value t2874 = listed({Value(13.6), Value(13.4), Value(11.8)}); Value t2875 = listed({Value(0.6), Value(0.0), Value(0.0)}); Value t2876 = row({-90.0, -58.0, -36.0, -14.0, 6.0, 24.0, 48.0, 70.0, 90.0}); f211(t2874, t2875, t2876, A3_10166, Value(function(w213, "", 2, {}, 2)), undefined, o_10159, M7_10163, face7_10158, J4_10157, ca_10161, sa_10162); });
} else {
{
(void)({ Value t2877 = listed({Value(9.4), Value(11.6), Value(7.6)}); Value t2878 = listed({Value(0.0), Value(0.0), Value(0.0)}); Value t2879 = listed({Value((-90.0)), Value((-55.0)), Value((-30.0)), Value((-8.0)), Value(10.0), Value(30.0), Value(55.0), Value(90.0)}); f211(t2877, t2878, t2879, A3_10166, Value(function(w214, "", 2, {}, 2)), undefined, o_10159, M7_10163, face7_10158, J4_10157, ca_10161, sa_10162); });
if (equal(get(o_10159, NM(297), SITE(1366)), Value(1.0))) {
(void)({ Value t2880 = listed({Value(12.6), Value(12.4), Value(10.8)}); Value t2881 = listed({Value((-0.6)), Value(1.6), Value(0.0)}); Value t2882 = listed({Value((-30.0)), Value((-8.0)), Value(12.0), Value(35.0), Value(62.0), Value(90.0)}); Value t2883 = Value(function(w215, "", 0, {}, 2)); f211(t2880, t2881, t2882, A3_10166, t2883, Value(function(w216, "", 2, {}, 2)), o_10159, M7_10163, face7_10158, J4_10157, ca_10161, sa_10162); });
} else {
(void)({ Value t2884 = listed({Value(10.6), Value(11.6), Value(8.6)}); Value t2885 = listed({Value((-0.9)), Value(0.9), Value(0.0)}); Value t2886 = listed({Value((-38.0)), Value((-8.0)), Value(14.0), Value(35.0), Value(62.0), Value(90.0)}); Value t2887 = Value(function(w217, "", 0, {}, 2)); f211(t2884, t2885, t2886, A3_10166, t2887, Value(function(w218, "", 2, {}, 2)), o_10159, M7_10163, face7_10158, J4_10157, ca_10161, sa_10162); });
}
}
}
if (truthy(get(o_10159, NM(298), SITE(1367)))) {
{
Value l_10200 = ({ const Value t2888 = listed({listed({Value(9.0), Value(10.0), Value((-9.0))}), listed({Value(9.0), Value(10.0), Value(9.0)}), listed({Value(24.0), Value(9.0), Value(7.0)}), listed({Value(24.0), Value(9.0), Value((-7.0))})}); ({ const Value t2889[] = {M7_10163}; invoke(t2888, NM(16), SITE(1368), t2889, uint32_t(1)); }); }); Value n3_10201 = f210(listed({Value(0.0), Value(1.0), Value(0.0)}), ca_10161, sa_10162); Value d_10202 = ({ const Value t2890 = n3_10201; ({ const Value t2891[] = {Value(function(w219, "", 1, {}, 2))}; invoke(t2890, NM(16), SITE(1369), t2891, uint32_t(1)); }); });
for (Walk t2892(listed({listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}), n3_10201}), listed({listed({Value(0.0), Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0)}), d_10202})})); t2892.next();) { const Value t2893 = listOf(t2892.now()); Value q2_10204 = element(t2893, 0.0); Value w_10205 = element(t2893, 1.0);
{ double i_10206 = 0.0;
for (; (i_10206 < 6.0); (void)(i_10206 = (i_10206 + 3.0))) {
(void)({ const Value t2895[] = {element(l_10200, element(q2_10204, i_10206)), element(l_10200, element(q2_10204, (i_10206 + 1.0))), element(l_10200, element(q2_10204, (i_10206 + 2.0))), w_10205, w_10205, w_10205, TX(206)}; call(face7_10158, undefined, t2895, uint32_t(7)); });
} }
}
}
}
return undefined;
}
// f3 23653
Value f274(Value r4_10618, Value w_10619, double c2_10615, double s2_10616) { 
return listed({Value(({ double t3787 = (num(r4_10618) * c2_10615); (t3787 - (num(w_10619) * s2_10616)); })), Value(({ double t3788 = (num(r4_10618) * s2_10616); (t3788 + (num(w_10619) * c2_10615)); }))});
}
// function 25141
Value w354(const Call& c) { Globals& G = *now_; (void)c;   const Value o_10762 = c.fn->held_()[0]; const Value ctx_10757 = c.fn->held_()[1]; const Value base11_10785 = c.fn->held_()[2]; const double fin_10771 = num(c.fn->held_()[3]);  Value w_11132 = c[0]; Value n3_11133 = c[1]; 
if (truthy(({ const bool t5677 = (less(n3_11133, Value(0.0), 1) && equal(n3_11133, get(o_10762, NM(441), SITE(3420)))); t5677 ? Value(t5677) : ({ Value t5674; t5674 = ({ const Value t5675 = get(o_10762, NM(442), SITE(3421)); if (t5675.none()) goto L5673; ({ const Value t5676[] = {n3_11133}; invoke(t5675, NM(443), SITE(3422), t5676, uint32_t(1)); }); }); L5673: t5674; }); }))) {
return undefined;
}
double R6_11134 = (num(get(w_11132, NM(61), SITE(3423))) * 100.0); Value g_11135 = ({ const Value t5678 = ctx_10757; ({ const Value t5679[] = {Value(0.0), Value((2.0 * R6_11134)), Value(0.0), Value((R6_11134 * 0.55))}; invoke(t5678, NM(301), SITE(3424), t5679, uint32_t(4)); }); });
(void)({ const Value t5680 = g_11135; ({ const Value t5681[] = {Value(0.0), TX(462)}; invoke(t5680, NM(45), SITE(3425), t5681, uint32_t(2)); }); });
(void)({ const Value t5682 = g_11135; ({ const Value t5683[] = {Value(0.3), TX(463)}; invoke(t5682, NM(45), SITE(3426), t5683, uint32_t(2)); }); });
(void)({ const Value t5684 = g_11135; ({ const Value t5685[] = {Value(0.6), TX(464)}; invoke(t5684, NM(45), SITE(3427), t5685, uint32_t(2)); }); });
(void)({ const Value t5686 = g_11135; ({ const Value t5687[] = {Value(1.0), TX(465)}; invoke(t5686, NM(45), SITE(3428), t5687, uint32_t(2)); }); });
(void)({ const Value t5688 = ctx_10757; invoke(t5688, NM(119), SITE(3429), nullptr, uint32_t(0)); });
(void)({ const Value t5689 = ctx_10757; ({ const Value t5690[] = {Value((num(get(w_11132, NM(7), SITE(3430))) * 100.0)), Value(R6_11134), Value(R6_11134), Value(0.0), Value(G.TAU6_678)}; invoke(t5689, NM(275), SITE(3431), t5690, uint32_t(5)); }); });
(void)({ const double t5691 = (num(base11_10785) * fin_10771); set(ctx_10757, NM(30), Value(t5691), SITE(3432)); t5691; });
(void)({ const Value t5692 = g_11135; set(ctx_10757, NM(27), t5692, SITE(3433)); t5692; });
(void)({ const double t5694 = ({ double t5693 = (num(base11_10785) * fin_10771); (t5693 * (truthy(get(o_10762, NM(233), SITE(3434))) ? 0.5 : 1.0)); }); set(ctx_10757, NM(30), Value(t5694), SITE(3435)); t5694; });
(void)({ const Value t5695 = ctx_10757; invoke(t5695, NM(204), SITE(3436), nullptr, uint32_t(0)); });
return undefined;
}
// function 37772
Value w387(const Call& c) { (void)c; Value self = c.self;  const Value own9_11337 = c.fn->held_()[0]; const Value O2_11327 = c.fn->held_()[1]; const Value k_11335 = c.fn->held_()[2]; const Value light5_11336 = c.fn->held_()[3];  Value a2_11338 = restArgs(c, 0); 
Value go4_11339 = ({ const Value t5866 = own9_11337; truthy(t5866) ? t5866 : element(O2_11327, k_11335); });
if ((!equal(get(self, NM(468), SITE(3551)), TX(493)) || !truthy(({ const Value t5867[] = {self, a2_11338}; call(light5_11336, undefined, t5867, uint32_t(2)); })))) {
{
(void)({ const Value t5868 = go4_11339; ({ const Value t5869[] = {self, a2_11338}; invoke(t5868, NM(469), SITE(3552), t5869, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t5870 = TX(494); set(self, NM(468), t5870, SITE(3553)); t5870; });
{ Finally fin_5871([&] {
(void)({ const Value t5872 = TX(493); set(self, NM(468), t5872, SITE(3554)); t5872; });
});
{
(void)({ const Value t5873 = go4_11339; ({ const Value t5874[] = {self, a2_11338}; invoke(t5873, NM(469), SITE(3555), t5874, uint32_t(2)); }); });
}
}
return undefined;
}
// rect 37912
Value w409(const Call& c) { (void)c; Value self = c.self;  Box* cur_11358 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11355 = c.fn->held_()[1]; Box* subs_11357 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_11356 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_11449 = c[0]; Value y_11450 = c[1]; Value w_11451 = c[2]; Value h4_11452 = c[3]; 
(void)(cur_11358->v = null);
for (Walk t6027(listed({listed({x_11449, y_11450}), listed({add(x_11449, w_11451), y_11450}), listed({add(x_11449, w_11451), add(y_11450, h4_11452)}), listed({x_11449, add(y_11450, h4_11452)})})); t6027.next();) { const Value t6028 = listOf(t6027.now()); Value e_11453 = element(t6028, 0.0); Value g_11454 = element(t6028, 1.0);
(void)f394(self, e_11453, g_11454, undefined, cur_11358, subs_11357, M7_11356);
}
(void)(cur_11358->v = null);
(void)({ const Value t6029 = get(own9_11355, NM(120), SITE(3640)); ({ const Value t6030[] = {self, x_11449, y_11450, w_11451, h4_11452}; invoke(t6029, NM(467), SITE(3641), t6030, uint32_t(5)); }); });
return undefined;
}
// fill 37918
Value w410(const Call& c) { (void)c; Value self = c.self;  const Value own9_11355 = c.fn->held_()[0]; Box* told5_11359 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_11357 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value X_11351 = c.fn->held_()[3]; const Value Y_11352 = c.fn->held_()[4]; const Value out10_11354 = c.fn->held_()[5]; Box* n3_11360 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_11455 = c[0]; Value r4_11456 = c[1]; 
(void)({ const Value t6031 = get(own9_11355, NM(204), SITE(3642)); ({ const Value t6032[] = {self, argumentsOf(c)}; invoke(t6031, NM(469), SITE(3643), t6032, uint32_t(2)); }); });
if (truthy(({ const Value t6033 = q2_11455; !truthy(t6033) ? t6033 : Value(equal(Value(kindOf(q2_11455)), TX(193))); }))) {
return undefined;
}
if (truthy(told5_11359->v)) {
return undefined;
}
(void)(told5_11359->v = Value(true));
for (Walk t6034(subs_11357->v); t6034.next();) { Value l_11457 = t6034.now();
(void)f398(l_11457, self, X_11351, Y_11352, out10_11354, n3_11360);
}
return undefined;
}
// roof 38153
Value w431(const Call& c) { (void)c;   const Value snow2_11523 = c.fn->held_()[0]; const Value mat5_11518 = c.fn->held_()[1];  Value q2_11568 = c[0]; 
return ({ const Value t6166 = snow2_11523; truthy(t6166) ? t6166 : ({ const Value t6164 = ({ const Value t6163 = get(mat5_11518, NM(501), SITE(3722)); truthy(t6163) ? t6163 : mat5_11518; }); ({ const Value t6165[] = {q2_11568}; call(t6164, undefined, t6165, uint32_t(1)); }); }); });
}
// function 39122
Value w471(const Call& c) { (void)c;   const Value sun_11957 = c.fn->held_()[0]; const Value lo_11958 = c.fn->held_()[1]; const Value hi_11959 = c.fn->held_()[2];  Value g_11960 = c[0]; 
return Value(((equal(element(g_11960, 5.0), sun_11957) && less(element(g_11960, 4.0), lo_11958, 1)) && less(element(g_11960, 4.0), hi_11959, 2)));
}
// r4 39324
Value f485(double n4_12138, Value o_12117) { Globals& G = *now_; 
return ({ const Value t7276[] = {get(o_12117, NM(516), SITE(4447)), Value(n4_12138)}; call(G.hash_268, undefined, t7276, uint32_t(2)); });
}
// function 40170
Value w509(const Call& c) { Globals& G = *now_; (void)c;   const Value world_12289 = c.fn->held_()[0]; const Value dom_12300 = c.fn->held_()[1]; const Value c2_12297 = c.fn->held_()[2];  Value a2_12313 = c[0]; Value b_12314 = c[1]; 
return Value(({ Value t7599 = f507(1.0, ({ const Value t7595 = G.NAMES3_1136; ({ const Value t7596[] = {a2_12313}; invoke(t7595, NM(229), SITE(4629), t7596, uint32_t(1)); }); }), world_12289, dom_12300, c2_12297); (num(t7599) - num(f507(1.0, ({ const Value t7597 = G.NAMES3_1136; ({ const Value t7598[] = {b_12314}; invoke(t7597, NM(229), SITE(4630), t7598, uint32_t(1)); }); }), world_12289, dom_12300, c2_12297))); }));
}
// high4 47751
Value f637(Value x2_13325, Value humps_13230, double m3_13221, Value X_13219, Value E2_13227, Value H7_13225, Value G23_13226) { Globals& G = *now_; 
Value q2_13326 = f636(x2_13325, m3_13221, X_13219, E2_13227, H7_13225, G23_13226);
for (Walk t10047(humps_13230); t10047.next();) { const Value t10048 = listOf(t10047.now()); Value c0_13327 = element(t10048, 0.0); Value half6_13328 = element(t10048, 1.0); Value H8_13329 = element(t10048, 2.0);
{
double u_13330 = ((num(x2_13325) - num(c0_13327)) / num(half6_13328));
if ((std::fabs(u_13330) < 1.0)) {
{
double w_13331 = (G.PI2_1408 / num(half6_13328));
(void)({ const Value t10049 = q2_13326; const Value t10050 = Value(0.0); const Value t10051 = element(t10049, t10050); const Value t10052 = add(t10051, Value(((num(H8_13329) * (1.0 + std::cos((G.PI2_1408 * u_13330)))) / 2.0))); put(t10049, t10050, t10052); t10052; });
(void)({ const Value t10053 = q2_13326; const Value t10054 = Value(1.0); const Value t10055 = element(t10053, t10054); const double t10056 = (num(t10055) - (({ double t10057 = (num(H8_13329) * w_13331); (t10057 * std::sin((G.PI2_1408 * u_13330))); }) / 2.0)); put(t10053, t10054, Value(t10056)); t10056; });
(void)({ const Value t10058 = q2_13326; const Value t10059 = Value(2.0); const Value t10060 = element(t10058, t10059); const double t10061 = (num(t10060) - (({ double t10062 = ((num(H8_13329) * w_13331) * w_13331); (t10062 * std::cos((G.PI2_1408 * u_13330))); }) / 2.0)); put(t10058, t10059, Value(t10061)); t10061; });
}
}
}
}
return q2_13326;
}
Value w637(const Call& c) { (void)c; const Value humps_13230 = c.fn->held_()[0]; const double m3_13221 = num(c.fn->held_()[1]); const Value X_13219 = c.fn->held_()[2]; const Value E2_13227 = c.fn->held_()[3]; const Value H7_13225 = c.fn->held_()[4]; const Value G23_13226 = c.fn->held_()[5]; return Value(f637(c[0], humps_13230, m3_13221, X_13219, E2_13227, H7_13225, G23_13226)); }
// function 47933
Value w668(const Call& c) { (void)c;     Value q2_13456 = c[0]; 
return element(q2_13456, 0.0);
}
// find2 48032
Value f736(Value s2_13650, Box* here3_13172, Box* journeys9_13142, Box* JOURNEYS_13136, Box* seed2_13132, Box* N8_13150, Box* chapters_13144, Box* build9_13168) { Globals& G = *now_; 
if (truthy(({ const Value t10423 = ({ const Value t10422 = here3_13172->v; !truthy(t10422) ? t10422 : Value(less(s2_13650, get(here3_13172->v, NM(461), SITE(6411)), 3)); }); !truthy(t10423) ? t10423 : Value(less(s2_13650, get(here3_13172->v, NM(101), SITE(6412)), 0)); }))) {
return here3_13172->v;
}
double j_13651 = std::floor((num(s2_13650) / G.J2_1413)); Value l_13652 = f699(Value(j_13651), journeys9_13142, JOURNEYS_13136, seed2_13132);
double i_13653 = (num(lengthOf(l_13652, SITE(6413))) - 1.0);
while (((i_13653 > 0.0) && less(get(element(l_13652, i_13653), NM(461), SITE(6414)), s2_13650, 1))) {
(i_13653 = (i_13653 - 1.0));
}
return (here3_13172->v = f735(f704(j_13651, i_13653, N8_13150), chapters_13144, build9_13168));
}
Value w736(const Call& c) { (void)c; Box* here3_13172 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_13150 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_13144 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build9_13168 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f736(c[0], here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168)); }
// blend4 48049
Value f739(Value s2_13659, Box* find2_13173, Box* EDGE8_13176, Box* here3_13172, Box* journeys9_13142, Box* JOURNEYS_13136, Box* seed2_13132, Box* N8_13150, Box* chapters_13144, Box* build9_13168) { Globals& G = *now_; 
Value c2_13660 = f736(s2_13659, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168); double a2_13661 = (num(s2_13659) - num(get(c2_13660, NM(461), SITE(6419)))); double b_13662 = (num(get(c2_13660, NM(101), SITE(6420))) - num(s2_13659)); double E2_13663 = Jmin(num(EDGE8_13176->v), ((a2_13661 + b_13662) / 2.0));
if ((a2_13661 < E2_13663)) {
return listed({get(c2_13660, NM(199), SITE(6421)), get(f707(c2_13660, journeys9_13142, JOURNEYS_13136, seed2_13132), NM(199), SITE(6422)), Value((0.5 - (0.5 * num(({ const Value t10427[] = {Value((a2_13661 / E2_13663))}; call(G.S2_266, undefined, t10427, uint32_t(1)); })))))});
}
if ((b_13662 < E2_13663)) {
return listed({get(c2_13660, NM(199), SITE(6423)), get(f706(c2_13660, journeys9_13142, JOURNEYS_13136, seed2_13132), NM(199), SITE(6424)), Value((0.5 - (0.5 * num(({ const Value t10428[] = {Value((b_13662 / E2_13663))}; call(G.S2_266, undefined, t10428, uint32_t(1)); })))))});
}
return listed({get(c2_13660, NM(199), SITE(6425)), get(c2_13660, NM(199), SITE(6426)), Value(0.0)});
}
Value w739(const Call& c) { (void)c; Box* find2_13173 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* EDGE8_13176 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13172 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13150 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13144 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13168 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f739(c[0], find2_13173, EDGE8_13176, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168)); }
// list5 48214
Value f766(Value a2_13766, Value b_13767, Value kind4_13768, Box* land2_13134, Box* find2_13173, Box* here3_13172, Box* journeys9_13142, Box* JOURNEYS_13136, Box* seed2_13132, Box* N8_13150, Box* chapters_13144, Box* build9_13168) { Globals& G = *now_; 
Value out10_13769 = Value(array());
(void)({ double t10571 = Jmax((num(a2_13766) - 3000.0), (-1000000000000.0)); Value t10572 = (truthy(get(land2_13134->v, NM(458), SITE(6559))) ? add(b_13767, element(G.PAVED_992, 0.0)) : b_13767); f765(t10571, t10572, Value(function(w767, "", 1, {b_13767, a2_13766, kind4_13768, out10_13769}, 2)), find2_13173, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168); });
return ({ const Value t10573 = out10_13769; ({ const Value t10574[] = {Value(function(w768, "", 2, {}, 2))}; invoke(t10573, NM(78), SITE(6560), t10574, uint32_t(1)); }); });
}
Value w766(const Call& c) { (void)c; Box* land2_13134 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_13173 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13172 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13150 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13144 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13168 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f766(c[0], c[1], c[2], land2_13134, find2_13173, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168)); }
// function 49253
Value w822(const Call& c) { (void)c;   const Value side8_14138 = c.fn->held_()[0]; const Value X_14137 = c.fn->held_()[1];  Value q2_14139 = c[0]; 
return Value((equal(get(q2_14139, NM(271), SITE(6886)), side8_14138) && (std::fabs((num(get(q2_14139, NM(481), SITE(6887))) - num(X_14137))) < 7.0)));
}
// function 49511
Value w849(const Call& c) { (void)c;   const Value c2_14262 = c.fn->held_()[0];  const Value t11291 = listOf(c[0]); Value x_14324 = element(t11291, 0.0); Value y_14325 = element(t11291, 1.0); Value i_14326 = c[1]; 
return (truthy(i_14326) ? ({ const Value t11292 = c2_14262; ({ const Value t11293[] = {x_14324, y_14325}; invoke(t11292, NM(276), SITE(7111), t11293, uint32_t(2)); }); }) : ({ const Value t11294 = c2_14262; ({ const Value t11295[] = {x_14324, y_14325}; invoke(t11294, NM(326), SITE(7112), t11295, uint32_t(2)); }); }));
}
// function 52799
Value w918(const Call& c) { (void)c;   const Value out10_14963 = c.fn->held_()[0]; const Value o_14962 = c.fn->held_()[1]; const Value mid6_14968 = c.fn->held_()[2]; const double y_14966 = num(c.fn->held_()[3]); const Value g_14964 = c.fn->held_()[4]; const Value w_14967 = c.fn->held_()[5];  Value e_14969 = c[0]; Value n3_14970 = c[1]; 
return ({ const Value t12752 = out10_14963; ({ const Value t12753[] = {made(SHAPE(155), {({ Value t12755 = get(o_14962, NM(103), SITE(8287)); add(t12755, Value(({ Value t12754 = get(o_14962, NM(370), SITE(8288)); (num(t12754) * (num(get(e_14969, NM(81), SITE(8289))) - num(mid6_14968))); }))); }), Value((y_14966 + (truthy(({ const Value t12757 = n3_14970; !truthy(t12757) ? t12757 : g_14964; })) ? ({ Value t12756 = get(g_14964, NM(394), SITE(8290)); (num(t12756) * num(get(o_14962, NM(370), SITE(8291)))); }) : 0.0))), (truthy(g_14964) ? (truthy(n3_14970) ? get(g_14964, NM(859), SITE(8292)) : get(g_14964, NM(858), SITE(8293))) : Value(0.0)), Value((num(get(e_14969, NM(85), SITE(8294))) / 2.0)), w_14967})}; invoke(t12752, NM(2), SITE(8295), t12753, uint32_t(1)); }); });
}
// one11 56572
Value f944(double q3_15272, double on14_15273, Value z0_15265, Value z1_15266, Value a2_15263, Value b_15264, Value tint4_15268, double dz_15267) { Globals& G = *now_; 
Value Zn_15274 = (equal(z0_15265, null) ? Value((0.4 * num(add(z1_15266, Value(q3_15272))))) : add(z0_15265, Value(q3_15272))); double n3_15275 = (1.0 / num(Zn_15274)); double f3_15276 = (1.0 / num(add(z1_15266, Value(q3_15272)))); double h4_15277 = (equal(z0_15265, null) ? 64.0 : G.NY2_1843); Value cv_15278 = ({ const Value t13333[] = {add(TX(199), ({ Arr* t13334 = array(6); t13334->push(a2_15263); t13334->push(b_15264); t13334->push(({ const Value t13335 = z0_15265; !t13335.none() ? t13335 : Value((-99.0)); })); t13334->push(z1_15266); t13334->push(Value(q3_15272)); spread(t13334, tint4_15268); const Value t13334r = call(G.key__1855, undefined, t13334->a, uint32_t(t13334->n)); keep(t13334); t13334r; })), Value(G.NX2_1842), Value(h4_15277), Value(function(w945, "", 2, {Value(f3_15276), Value(n3_15275), Value(h4_15277), Value(q3_15272), b_15264, z1_15266, a2_15263, z0_15265, Zn_15274}, 2))}; call(G.bake_1852, undefined, t13333, uint32_t(4)); });
double un2_15279 = (1.0 / num((equal(z0_15265, null) ? Zn_15274 : add(z0_15265, Value(dz_15267)))));
return ({ const Value t13336 = cv_15278; !truthy(t13336) ? t13336 : made(SHAPE(160), {cv_15278, Value(on14_15273), Value((G.APART3_1839 * un2_15279)), Value(un2_15279), Value((1.0 / num(add(z1_15266, Value(dz_15267)))))}); });
}
// inPool 56591
bool f948(Value p_15292, double x_15293, double y_15294, Value b_15295) { if (missing(b_15295)) b_15295 = get(p_15292, NM(129), SITE(8678)); 
if (truthy(({ const Value t13355 = get(p_15292, NM(460), SITE(8679)); !truthy(t13355) ? t13355 : Value(({ double t13354 = (x_15293 * Jsign(num(get(p_15292, NM(460), SITE(8680))))); (t13354 > std::fabs(num(get(p_15292, NM(460), SITE(8681))))); })); }))) {
return false;
}
Value s2_15296 = get(p_15292, NM(516), SITE(8682)); double X_15297 = ({ double t13356 = (x_15293 + (0.05 * std::sin(num(add(Value((y_15294 * 3.9)), s2_15296))))); (t13356 + (0.018 * std::sin((((y_15294 * 8.3) + (x_15293 * 5.0)) + (num(s2_15296) * 2.1))))); }); double Y_15298 = ({ double t13357 = (y_15294 + (0.09 * std::sin((((x_15293 * 4.6) + (y_15294 * 1.9)) + (num(s2_15296) * 1.3))))); (t13357 + (0.025 * std::sin(((x_15293 * 10.0) + (num(s2_15296) * 0.7))))); });
double f3_15299 = 0.0;
{ double j_15300 = 0.0;
for (; (j_15300 < 16.0); (void)(j_15300 = (j_15300 + 4.0))) {
{
double u_15301 = ({ double t13359 = (X_15297 - num(element(b_15295, j_15300))); (t13359 / num(element(b_15295, (j_15300 + 2.0)))); }); double v_15302 = ({ double t13360 = (Y_15298 - num(element(b_15295, (j_15300 + 1.0)))); (t13360 / num(element(b_15295, (j_15300 + 3.0)))); }); double q2_15303 = (1.0 - (((u_15301 * u_15301) + (v_15302 * v_15302)) * 0.25));
if ((q2_15303 > 0.0)) {
(void)(f3_15299 = (f3_15299 + (q2_15303 * q2_15303)));
}
}
} }
return (f3_15299 > 0.5625);
}
// thing 57912
Value f982(Value K2_15480, Value name_15481, Value R6_15482, bool far8_15483, Value L5_15484) { 
const Value t14025 = K2_15480; needObject(t14025); Value c2_15485 = get(t14025, NM(186), SITE(9171)); Value w_15486 = get(t14025, NM(4), SITE(9172)); Value t_15487 = get(t14025, NM(174), SITE(9173)); Value tint4_15488 = get(t14025, NM(168), SITE(9174)); Value line10_15489 = get(t14025, NM(49), SITE(9175)); Value bone2_15490 = get(t14025, NM(894), SITE(9176)); Value area6_15491 = get(t14025, NM(487), SITE(9177)); Value disc2_15492 = get(t14025, NM(349), SITE(9178)); Value S44_15493 = get(t14025, NM(857), SITE(9179)); Value o_15494 = get(t14025, NM(171), SITE(9180)); Value time_15495 = get(t14025, NM(507), SITE(9181)); const Value t14026 = listOf(R6_15482); Value x_15496 = element(t14026, 0.0); Value y_15497 = element(t14026, 1.0); Value it_15498 = ({ const Value t14027[] = {({ const Value t14028 = get(o_15494, NM(792), SITE(9182)); truthy(t14028) ? t14028 : TX(800); })}; call(tint4_15488, undefined, t14027, uint32_t(1)); });

Value T6_15502 = element(({ Obj* t14029 = object(92); t14029->put(NM(160), Value(function(w987, "lid", 0, {x_15496, y_15497, c2_15485, tint4_15488, o_15494, w_15486, line10_15489, area6_15491}, 2))); t14029->put(NM(914), Value(function(w989, "carton", 0, {x_15496, y_15497, it_15498, tint4_15488, area6_15491, S44_15493, c2_15485, w_15486, line10_15489}, 2))); t14029->put(NM(915), Value(function(w990, "pouch", 0, {area6_15491, x_15496, y_15497, it_15498, S44_15493, tint4_15488, c2_15485, w_15486, line10_15489}, 2))); t14029->put(NM(916), Value(function(w991, "foil", 0, {area6_15491, x_15496, y_15497, tint4_15488, it_15498, S44_15493, c2_15485, w_15486, line10_15489}, 2))); t14029->put(NM(917), Value(function(w992, "cup", 0, {x_15496, y_15497, tint4_15488, o_15494, area6_15491}, 2))); t14029->put(NM(918), Value(function(w993, "can", 0, {x_15496, y_15497, it_15498, area6_15491}, 2))); t14029->put(NM(919), Value(function(w994, "bottle", 0, {x_15496, y_15497, tint4_15488, o_15494, t_15487, c2_15485, w_15486, time_15495, S44_15493, area6_15491}, 2))); t14029->put(NM(920), Value(function(w995, "beer", 0, {x_15496, y_15497, tint4_15488, area6_15491}, 2))); t14029->put(NM(599), Value(function(w996, "cone", 0, {area6_15491, x_15496, y_15497, tint4_15488, disc2_15492, o_15494}, 2))); t14029->put(NM(921), Value(function(w997, "bread", 0, {x_15496, y_15497, tint4_15488, area6_15491}, 2))); t14029->put(NM(922), Value(function(w998, "pretzel", 0, {tint4_15488, c2_15485, x_15496, y_15497}, 2))); t14029->put(NM(923), Value(function(w999, "banana", 0, {tint4_15488, c2_15485, x_15496, y_15497}, 2))); t14029->put(NM(924), Value(function(w1000, "melon", 0, {area6_15491, x_15496, y_15497, tint4_15488}, 2))); t14029->put(NM(925), Value(function(w1001, "bowl", 0, {area6_15491, x_15496, y_15497, tint4_15488}, 2))); t14029->put(NM(926), Value(function(w1002, "corn", 0, {x_15496, y_15497, tint4_15488, area6_15491}, 2))); t14029->put(NM(927), Value(function(w1003, "cig", 0, {x_15496, y_15497, tint4_15488, c2_15485, time_15495, disc2_15492, line10_15489, w_15486}, 2))); t14029->put(NM(928), Value(function(w1004, "phone", 0, {x_15496, y_15497, tint4_15488, area6_15491}, 2))); t14029->put(NM(929), Value(function(w1005, "camera", 0, {x_15496, y_15497, tint4_15488, area6_15491}, 2))); t14029->put(NM(930), Value(function(w1006, "binoc", 0, {x_15496, y_15497, tint4_15488, area6_15491}, 2))); t14029->put(NM(788), Value(function(w1007, "bag", 0, {x_15496, y_15497, tint4_15488, o_15494, area6_15491, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(931), Value(function(w1008, "case", 0, {x_15496, y_15497, tint4_15488, o_15494, area6_15491, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(932), Value(function(w1009, "gascan", 0, {x_15496, y_15497, tint4_15488, area6_15491, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(933), Value(function(w1010, "bucket", 0, {area6_15491, x_15496, y_15497, tint4_15488, o_15494, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(934), Value(function(w1011, "ext", 0, {x_15496, y_15497, area6_15491, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(935), Value(function(w1012, "broom", 0, {x_15496, y_15497, tint4_15488, area6_15491, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(936), Value(function(w1013, "shovel", 0, {x_15496, y_15497, tint4_15488, area6_15491, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(937), Value(function(w1014, "rake", 0, {x_15496, y_15497, tint4_15488, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(938), Value(function(w1015, "squeegee", 0, {x_15496, y_15497, tint4_15488, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(939), Value(function(w1016, "rag", 0, {area6_15491, x_15496, y_15497, tint4_15488, o_15494}, 2))); t14029->put(NM(940), Value(function(w1017, "hose", 0, {x_15496, y_15497, tint4_15488, c2_15485, w_15486, time_15495, line10_15489}, 2))); t14029->put(NM(941), Value(function(w1018, "nozzle", 0, {x_15496, y_15497, tint4_15488, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(791), Value(function(w1019, "umbrella", 0, {x_15496, y_15497, S44_15493, tint4_15488, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(16), Value(function(w1020, "map", 0, {area6_15491, x_15496, y_15497, tint4_15488}, 2))); t14029->put(NM(942), Value(function(w1021, "paper", 0, {x_15496, y_15497, tint4_15488, area6_15491}, 2))); t14029->put(NM(943), Value(function(w1022, "book", 0, {x_15496, y_15497, it_15498, area6_15491}, 2))); t14029->put(NM(944), Value(function(w1023, "pistol", 0, {x_15496, y_15497, tint4_15488, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(945), Value(function(w1024, "loot", 0, {disc2_15492, x_15496, y_15497, tint4_15488, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(946), Value(function(w1025, "cash", 0, {x_15496, y_15497, tint4_15488, area6_15491}, 2))); t14029->put(NM(947), Value(function(w1026, "sticks", 0, {L5_15484, x_15496, y_15497, tint4_15488, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(948), Value(function(w1027, "skis", 0, {S44_15493, tint4_15488, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(949), Value(function(w1028, "stick", 0, {x_15496, y_15497, tint4_15488, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(950), Value(function(w1029, "cane", 0, {x_15496, y_15497, tint4_15488, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(261), Value(function(w1030, "ball", 0, {disc2_15492, x_15496, y_15497, tint4_15488, o_15494}, 2))); t14029->put(NM(951), Value(function(w1031, "bigball", 0, {disc2_15492, x_15496, y_15497, it_15498}, 2))); t14029->put(NM(952), Value(function(w1032, "club", 0, {K2_15480, x_15496, y_15497, tint4_15488, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(953), Value(function(w1033, "balloon", 0, {time_15495, x_15496, y_15497, c2_15485, it_15498, tint4_15488, line10_15489, w_15486}, 2))); t14029->put(NM(954), Value(function(w1034, "flowers", 0, {x_15496, y_15497, tint4_15488, disc2_15492, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(955), Value(function(w1035, "fish", 0, {c2_15485, x_15496, y_15497, tint4_15488, area6_15491}, 2))); t14029->put(NM(956), Value(function(w1036, "rod", 0, {x_15496, y_15497, tint4_15488, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(957), Value(function(w1037, "handfan", 0, {area6_15491, x_15496, y_15497, it_15498}, 2))); t14029->put(NM(958), Value(function(w1038, "hammer", 0, {x_15496, y_15497, tint4_15488, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(959), Value(function(w1039, "wrench", 0, {x_15496, y_15497, tint4_15488, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(960), Value(function(w1040, "ratchet", 0, {x_15496, y_15497, tint4_15488, disc2_15492, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(961), Value(function(w1041, "grinder", 0, {bone2_15490, x_15496, y_15497, tint4_15488, disc2_15492, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(962), Value(function(w1042, "torch", 0, {x_15496, y_15497, tint4_15488, c2_15485, area6_15491, line10_15489, w_15486}, 2))); t14029->put(NM(963), Value(function(w1043, "jack", 0, {x_15496, y_15497, tint4_15488, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(964), Value(function(w1044, "knife", 0, {x_15496, y_15497, tint4_15488, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(965), Value(function(w1045, "cuffs", 0, {disc2_15492, x_15496, y_15497, tint4_15488}, 2))); t14029->put(NM(966), Value(function(w1046, "ticket", 0, {x_15496, y_15497, tint4_15488, area6_15491}, 2))); t14029->put(NM(967), Value(function(w1047, "mic", 0, {x_15496, y_15497, tint4_15488, disc2_15492, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(297), Value(function(w1048, "hat", 0, {area6_15491, x_15496, y_15497, tint4_15488, o_15494}, 2))); t14029->put(NM(968), Value(function(w1049, "tray", 0, {x_15496, y_15497, tint4_15488, area6_15491}, 2))); t14029->put(NM(969), Value(function(w1050, "basket", 0, {area6_15491, x_15496, y_15497, tint4_15488, disc2_15492}, 2))); t14029->put(NM(970), Value(function(w1051, "guitar", 0, {S44_15493, L5_15484, tint4_15488, disc2_15492, o_15494, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(971), Value(function(w1052, "accordion", 0, {S44_15493, L5_15484, tint4_15488, area6_15491}, 2))); t14029->put(NM(972), Value(function(w1053, "fiddle", 0, {S44_15493, L5_15484, tint4_15488, disc2_15492, x_15496, y_15497, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(973), Value(function(w1054, "trumpet", 0, {S44_15493, tint4_15488, area6_15491, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(974), Value(function(w1055, "flute", 0, {S44_15493, tint4_15488, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(975), Value(function(w1056, "harp", 0, {S44_15493, tint4_15488, area6_15491}, 2))); t14029->put(NM(976), Value(function(w1057, "gun", 0, {x_15496, y_15497, tint4_15488, it_15498, line10_15489, c2_15485, w_15486, area6_15491}, 2))); t14029->put(NM(977), Value(function(w1058, "spraygun", 0, {x_15496, y_15497, tint4_15488, area6_15491, it_15498, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(978), Value(function(w1059, "stinger", 0, {x_15496, y_15497, tint4_15488, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(146), Value(function(w1060, "bar", 0, {x_15496, y_15497, tint4_15488, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(979), Value(function(w1061, "probe", 0, {x_15496, y_15497, tint4_15488, disc2_15492, it_15498, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(980), Value(function(w1062, "pad", 0, {x_15496, y_15497, tint4_15488, area6_15491}, 2))); t14029->put(NM(981), Value(function(w1063, "plug", 0, {x_15496, y_15497, tint4_15488, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(982), Value(function(w1064, "pan", 0, {tint4_15488, area6_15491, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(983), Value(function(w1065, "gongs", 0, {tint4_15488, disc2_15492, line10_15489, c2_15485, w_15486, area6_15491}, 2))); t14029->put(NM(153), Value(function(w1066, "pipe", 0, {x_15496, y_15497, tint4_15488, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(975), Value(function(w1067, "harp", 0, {x_15496, y_15497, tint4_15488, area6_15491}, 2))); t14029->put(NM(984), Value(function(w1068, "drum", 0, {area6_15491, tint4_15488}, 2))); t14029->put(NM(488), Value(function(w1069, "box", 0, {S44_15493, y_15497, tint4_15488, o_15494, area6_15491}, 2))); t14029->put(NM(985), Value(function(w1070, "crate", 0, {S44_15493, y_15497, tint4_15488, disc2_15492, o_15494, area6_15491}, 2))); t14029->put(NM(986), Value(function(w1071, "baby", 0, {bone2_15490, x_15496, y_15497, tint4_15488, o_15494, disc2_15492}, 2))); t14029->put(NM(987), Value(function(w1072, "case2", 0, {S44_15493, y_15497, tint4_15488, area6_15491}, 2))); t14029->put(NM(988), Value(function(w1073, "sack", 0, {c2_15485, S44_15493, tint4_15488, w_15486, line10_15489}, 2))); t14029->put(NM(948), Value(function(w1074, "skis", 0, {x_15496, y_15497, it_15498, tint4_15488, line10_15489, c2_15485, w_15486}, 2))); t14029->put(NM(989), Value(function(w1075, "surf", 0, {c2_15485, x_15496, y_15497, it_15498, line10_15489, w_15486}, 2))); t14029->put(NM(990), Value(function(w1076, "tyre", 0, {disc2_15492, x_15496, y_15497, tint4_15488}, 2))); t14029->put(NM(991), Value(function(w1077, "headload", 0, {area6_15491, S44_15493, tint4_15488, disc2_15492}, 2))); t14029->put(NM(992), Value(function(w1078, "jerry", 0, {S44_15493, tint4_15488, area6_15491}, 2))); t14029->put(NM(993), Value(function(w1079, "balls", 0, {time_15495, disc2_15492, S44_15493, tint4_15488}, 2))); Value{t14029}; }), name_15481);
(void)({ Value t14031; t14031 = ({ const Value t14032 = T6_15502; if (t14032.none()) goto L14030; call(t14032, undefined, nullptr, uint32_t(0)); }); L14030: t14031; });
return undefined;
}
// bag 58029
Value w1007(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value o_15494 = c.fn->held_()[3]; const Value area6_15491 = c.fn->held_()[4]; const Value line10_15489 = c.fn->held_()[5]; const Value c2_15485 = c.fn->held_()[6]; const Value w_15486 = c.fn->held_()[7];   
(void)({ double t14178 = (num(x_15496) - 0.11); double t14179 = (num(y_15497) - 0.3); f983(Value(t14178), Value(t14179), 0.24, 0.26, ({ const Value t14176[] = {({ const Value t14177 = get(o_15494, NM(789), SITE(9231)); truthy(t14177) ? t14177 : TX(823); })}; call(tint4_15488, undefined, t14176, uint32_t(1)); }), undefined, area6_15491); });
(void)f984(listed({listed({Value((num(x_15496) - 0.05)), Value((num(y_15497) - 0.04))}), listed({x_15496, add(y_15497, Value(0.02))}), listed({add(x_15496, Value(0.06)), Value((num(y_15497) - 0.04))})}), 0.015, undefined, line10_15489, c2_15485, w_15486);
return undefined;
}
// function 59310
Value w1117(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15583 = c.fn->held_()[0]; const bool near14_15593 = truthy(c.fn->held_()[1]); const double px3_15587 = num(c.fn->held_()[2]); const bool blink2_15610 = truthy(c.fn->held_()[3]); Box* c2_15577 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value ink2_15604 = c.fn->held_()[5]; const Value hcol_15603 = c.fn->held_()[6]; const Value pat_15601 = c.fn->held_()[7]; const Value face7_15651 = c.fn->held_()[8]; const bool fine2_15592 = truthy(c.fn->held_()[9]); const Value al_15615 = c.fn->held_()[10]; const Value line10_15596 = c.fn->held_()[11]; const double lw_15595 = num(c.fn->held_()[12]); const double hs_15642 = num(c.fn->held_()[13]); const Value id_15589 = c.fn->held_()[14]; const Value o_15582 = c.fn->held_()[15]; const Value pale2_15605 = c.fn->held_()[16]; const Value other2_15602 = c.fn->held_()[17]; const Value base11_15600 = c.fn->held_()[18]; const Value chew_15611 = c.fn->held_()[19]; const bool young2_15588 = truthy(c.fn->held_()[20]); const Value suit2_15597 = c.fn->held_()[21]; const Value T6_15590 = c.fn->held_()[22]; const Value itch_15609 = c.fn->held_()[23]; const Value eat_15616 = c.fn->held_()[24]; const Value name_15578 = c.fn->held_()[25]; const Value given3_15599 = c.fn->held_()[26]; const double m3_15586 = num(c.fn->held_()[27]); const bool close3_15594 = truthy(c.fn->held_()[28]); const double flick22_15613 = num(c.fn->held_()[29]); const double flick3_15612 = num(c.fn->held_()[30]); const Value ha_15645 = c.fn->held_()[31]; const bool step5_15591 = truthy(c.fn->held_()[32]); const double ph_15617 = num(c.fn->held_()[33]);   
Value iris_15890 = (truthy(get(q2_15583, NM(1034), SITE(9950))) ? TX(961) : (truthy(({ const Value t15602 = ({ const Value t15600 = ({ const Value t15599 = get(q2_15583, NM(1023), SITE(9945)); !truthy(t15599) ? t15599 : Value(!truthy(get(q2_15583, NM(387), SITE(9946)))); }); !truthy(t15600) ? t15600 : Value(!truthy(get(q2_15583, NM(1024), SITE(9947)))); }); truthy(t15602) ? t15602 : ({ const Value t15601 = get(q2_15583, NM(786), SITE(9948)); !truthy(t15601) ? t15601 : Value(!truthy(get(q2_15583, NM(1024), SITE(9949)))); }); })) ? TX(962) : TX(963))); Value eyeAt_15891 = Value(function(w1118, "eyeAt", 3, {Value(near14_15593), Value(px3_15587), Value(blink2_15610), Value(reinterpret_cast<uint64_t>(c2_15577), 0), ink2_15604, hcol_15603, iris_15890, q2_15583}, 2)); bool wmark_15892 = (((((equal(pat_15601, TX(909)) || equal(pat_15601, TX(964))) || equal(pat_15601, TX(916))) || equal(pat_15601, TX(965))) || equal(pat_15601, TX(966))) || equal(pat_15601, TX(201))); Value white2_15893 = (wmark_15892 ? (less(element(({ const Value t15603[] = {hcol_15603}; call(G.rgb6_1921, undefined, t15603, uint32_t(1)); }), 0.0), Value(190.0), 1) ? Value(0.0) : TX(967)) : Value(0.0));
if (truthy(face7_15651)) {
{
const Value t15604 = listOf(get(q2_15583, NM(169), SITE(9951))); Value a2_15897 = element(t15604, 0.0); Value b_15898 = element(t15604, 1.0); Value l_15899 = element(t15604, 2.0); Value dy_15900 = element(get(q2_15583, NM(287), SITE(9952)), 1.0);
(void)f1089(true, q2_15583, young2_15588, o_15582, near14_15593, m3_15586, c2_15577, close3_15594, face7_15651, id_15589);
(void)f1089(false, q2_15583, young2_15588, o_15582, near14_15593, m3_15586, c2_15577, close3_15594, face7_15651, id_15589);
Value E2_15901 = get(q2_15583, NM(144), SITE(9953));
for (Walk t15605(listed({Value((-1.0)), Value(1.0)})); t15605.next();) { Value sg_15904 = t15605.now();
{
bool flap_15905 = (equal(element(E2_15901, 5.0), TX(926)) || equal(element(E2_15901, 5.0), TX(927))); bool up6_15906 = (equal(element(E2_15901, 5.0), TX(928)) || equal(element(E2_15901, 5.0), TX(225)));
(void)f1088(listed({Value(((num(sg_15904) * num(a2_15897)) * (up6_15906 ? 0.62 : 0.9))), Value((up6_15906 ? 0.13 : 0.075)), Value((num(element(E2_15901, 2.0)) * (up6_15906 ? 0.95 : 0.92))), element(E2_15901, 3.0), Value((up6_15906 ? 1.25 : (flap_15905 ? (-1.15) : (truthy(get(q2_15583, NM(1016), SITE(9954))) ? 1.25 : (0.12 + (less(element(E2_15901, 2.0), Value(0.24), 1) ? 0.7 : 0.0)))))), element(E2_15901, 5.0)}), false, sg_15904, undefined, hcol_15603, flick22_15613, flick3_15612, face7_15651, ha_15645, step5_15591, ph_15617, eat_15616, c2_15577, near14_15593, al_15615, line10_15596, lw_15595, hs_15642);
}
}
(void)({ const Value t15606 = c2_15577->v; invoke(t15606, NM(119), SITE(9955), nullptr, uint32_t(0)); });
(void)({ const Value t15607 = c2_15577->v; ({ const Value t15608[] = {Value(0.0), Value(0.15)}; invoke(t15607, NM(326), SITE(9956), t15608, uint32_t(2)); }); });
(void)({ const Value t15609 = c2_15577->v; ({ const Value t15610[] = {Value((num(a2_15897) * 1.05)), Value(0.16), Value((num(a2_15897) * 1.25)), Value(0.04), Value((num(a2_15897) * 0.95)), Value((-0.06))}; invoke(t15609, NM(338), SITE(9957), t15610, uint32_t(6)); }); });
(void)({ const Value t15611 = c2_15577->v; ({ const Value t15612[] = {Value((num(a2_15897) * 0.75)), Value(((-num(l_15899)) * 0.4)), Value((num(b_15898) * 1.25)), Value(((-num(l_15899)) * 0.5)), Value((num(b_15898) * 1.15)), Value(((-num(l_15899)) * 0.68))}; invoke(t15611, NM(338), SITE(9958), t15612, uint32_t(6)); }); });
(void)({ const Value t15613 = c2_15577->v; ({ const Value t15614[] = {Value((num(b_15898) * 1.05)), Value(((-num(l_15899)) * 0.86)), Value((num(b_15898) * 0.5)), Value(((-num(l_15899)) * 0.88)), Value(0.0), Value(((-num(l_15899)) * 0.88))}; invoke(t15613, NM(338), SITE(9959), t15614, uint32_t(6)); }); });
(void)({ const Value t15615 = c2_15577->v; ({ const Value t15616[] = {Value(((-num(b_15898)) * 0.5)), Value(((-num(l_15899)) * 0.88)), Value(((-num(b_15898)) * 1.05)), Value(((-num(l_15899)) * 0.86)), Value(((-num(b_15898)) * 1.15)), Value(((-num(l_15899)) * 0.68))}; invoke(t15615, NM(338), SITE(9960), t15616, uint32_t(6)); }); });
(void)({ const Value t15617 = c2_15577->v; ({ const Value t15618[] = {Value(((-num(b_15898)) * 1.25)), Value(((-num(l_15899)) * 0.5)), Value(((-num(a2_15897)) * 0.75)), Value(((-num(l_15899)) * 0.4)), Value(((-num(a2_15897)) * 0.95)), Value((-0.06))}; invoke(t15617, NM(338), SITE(9961), t15618, uint32_t(6)); }); });
(void)({ const Value t15619 = c2_15577->v; ({ const Value t15620[] = {Value(((-num(a2_15897)) * 1.25)), Value(0.04), Value(((-num(a2_15897)) * 1.05)), Value(0.16), Value(0.0), Value(0.15)}; invoke(t15619, NM(338), SITE(9962), t15620, uint32_t(6)); }); });
(void)({ const Value t15621 = c2_15577->v; invoke(t15621, NM(277), SITE(9963), nullptr, uint32_t(0)); });
if (fine2_15592) {
{
(void)({ Value t15623 = c2_15577->v; ({ const double t15622 = (num(al_15615) * 0.72); set(t15623, NM(30), Value(t15622), SITE(9964)); t15622; }); });
(void)({ const Value t15624 = line10_15596; set(c2_15577->v, NM(289), t15624, SITE(9965)); t15624; });
(void)({ const double t15625 = ((lw_15595 * 2.0) / hs_15642); set(c2_15577->v, NM(290), Value(t15625), SITE(9966)); t15625; });
(void)({ const Value t15626 = c2_15577->v; invoke(t15626, NM(291), SITE(9967), nullptr, uint32_t(0)); });
(void)({ const Value t15627 = al_15615; set(c2_15577->v, NM(30), t15627, SITE(9968)); t15627; });
}
}
(void)({ const Value t15628 = hcol_15603; set(c2_15577->v, NM(27), t15628, SITE(9969)); t15628; });
(void)({ const Value t15629 = c2_15577->v; invoke(t15629, NM(204), SITE(9970), nullptr, uint32_t(0)); });
(void)({ const Value t15630 = c2_15577->v; invoke(t15630, NM(35), SITE(9971), nullptr, uint32_t(0)); });
(void)({ const Value t15631 = c2_15577->v; invoke(t15631, NM(121), SITE(9972), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15634 = ({ const Value t15633 = get(q2_15583, NM(1035), SITE(9973)); !truthy(t15633) ? t15633 : Value(less(({ const Value t15632[] = {id_15589, Value(45.0)}; call(G.hash_268, undefined, t15632, uint32_t(2)); }), Value(0.6), 0)); }); truthy(t15634) ? t15634 : white2_15893; }))) {
{
(void)({ const Value t15635 = c2_15577->v; invoke(t15635, NM(119), SITE(9974), nullptr, uint32_t(0)); });
(void)({ const Value t15636 = c2_15577->v; ({ const Value t15637[] = {Value((-0.02)), Value(0.16)}; invoke(t15636, NM(326), SITE(9975), t15637, uint32_t(2)); }); });
(void)({ const Value t15638 = c2_15577->v; ({ const Value t15639[] = {Value(0.02), Value(0.16)}; invoke(t15638, NM(276), SITE(9976), t15639, uint32_t(2)); }); });
(void)({ const Value t15640 = c2_15577->v; ({ const Value t15641[] = {Value((num(b_15898) * 0.5)), Value(((-num(l_15899)) * 0.8))}; invoke(t15640, NM(276), SITE(9977), t15641, uint32_t(2)); }); });
(void)({ const Value t15642 = c2_15577->v; ({ const Value t15643[] = {Value(((-num(b_15898)) * 0.5)), Value(((-num(l_15899)) * 0.8))}; invoke(t15642, NM(276), SITE(9978), t15643, uint32_t(2)); }); });
(void)({ const Value t15644 = c2_15577->v; invoke(t15644, NM(277), SITE(9979), nullptr, uint32_t(0)); });
(void)({ Value t15649 = c2_15577->v; ({ const Value t15648 = (truthy(({ const Value t15647 = white2_15893; !truthy(t15647) ? t15647 : get(o_15582, NM(168), SITE(9981)); })) ? ({ const Value t15645 = o_15582; ({ const Value t15646[] = {white2_15893}; invoke(t15645, NM(168), SITE(9980), t15646, uint32_t(1)); }); }) : pale2_15605); set(t15649, NM(27), t15648, SITE(9982)); t15648; }); });
(void)({ const Value t15650 = c2_15577->v; invoke(t15650, NM(204), SITE(9983), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15651 = get(q2_15583, NM(1024), SITE(9984)); truthy(t15651) ? t15651 : get(q2_15583, NM(36), SITE(9985)); }))) {
{
(void)({ const Value t15652 = c2_15577->v; invoke(t15652, NM(119), SITE(9986), nullptr, uint32_t(0)); });
(void)({ const Value t15653 = c2_15577->v; ({ const Value t15654[] = {Value(0.0), Value(((-num(l_15899)) * 0.74)), Value((num(b_15898) * 1.3)), Value((num(l_15899) * 0.2)), Value(0.0), Value(0.0), Value(G.TAU17_1908)}; invoke(t15653, NM(324), SITE(9987), t15654, uint32_t(7)); }); });
(void)({ Value t15658 = c2_15577->v; ({ const Value t15657 = (truthy(get(q2_15583, NM(36), SITE(9988))) ? pale2_15605 : (equal(pat_15601, TX(909)) ? ({ const Value t15655[] = {pale2_15605, TX(930), Value(0.5)}; call(G.blend3_1923, undefined, t15655, uint32_t(3)); }) : ({ const Value t15656[] = {hcol_15603, TX(944), Value(0.55)}; call(G.blend3_1923, undefined, t15656, uint32_t(3)); }))); set(t15658, NM(27), t15657, SITE(9989)); t15657; }); });
(void)({ const Value t15659 = c2_15577->v; invoke(t15659, NM(204), SITE(9990), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t15660 = equal(pat_15601, TX(968)); t15660 ? Value(t15660) : get(q2_15583, NM(907), SITE(9991)); }))) {
{
(void)({ Value t15663 = c2_15577->v; ({ const Value t15662 = ({ const Value t15661[] = {hcol_15603, TX(903), Value(0.72)}; call(G.blend3_1923, undefined, t15661, uint32_t(3)); }); set(t15663, NM(27), t15662, SITE(9992)); t15662; }); });
for (Walk t15664(listed({Value((-1.0)), Value(1.0)})); t15664.next();) { Value sg_15907 = t15664.now();
{
(void)({ const Value t15665 = c2_15577->v; invoke(t15665, NM(119), SITE(9993), nullptr, uint32_t(0)); });
(void)({ const Value t15666 = c2_15577->v; ({ const Value t15667[] = {Value(((num(sg_15907) * num(a2_15897)) * 0.5)), Value(0.1)}; invoke(t15666, NM(326), SITE(9994), t15667, uint32_t(2)); }); });
(void)({ const Value t15668 = c2_15577->v; ({ const Value t15669[] = {Value(((num(sg_15907) * num(a2_15897)) * 0.95)), Value(0.02)}; invoke(t15668, NM(276), SITE(9995), t15669, uint32_t(2)); }); });
(void)({ const Value t15670 = c2_15577->v; ({ const Value t15671[] = {Value(((num(sg_15907) * num(b_15898)) * 0.95)), Value(((-num(l_15899)) * 0.6))}; invoke(t15670, NM(276), SITE(9996), t15671, uint32_t(2)); }); });
(void)({ const Value t15672 = c2_15577->v; ({ const Value t15673[] = {Value(((num(sg_15907) * num(b_15898)) * 0.4)), Value(((-num(l_15899)) * 0.55))}; invoke(t15672, NM(276), SITE(9997), t15673, uint32_t(2)); }); });
(void)({ const Value t15674 = c2_15577->v; invoke(t15674, NM(277), SITE(9998), nullptr, uint32_t(0)); });
(void)({ const Value t15675 = c2_15577->v; invoke(t15675, NM(204), SITE(9999), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t15677 = ((((equal(pat_15601, TX(917)) || equal(pat_15601, TX(918))) || equal(pat_15601, TX(969))) || equal(pat_15601, TX(919))) || equal(pat_15601, TX(970))); t15677 ? Value(t15677) : ({ const bool t15676 = equal(pat_15601, TX(951)); !t15676 ? Value(t15676) : get(q2_15583, NM(1006), SITE(10000)); }); }))) {
{
(void)({ const Value t15678 = c2_15577->v; invoke(t15678, NM(119), SITE(10001), nullptr, uint32_t(0)); });
(void)({ const Value t15679 = c2_15577->v; ({ const Value t15680[] = {Value(0.0), Value(((-num(l_15899)) * 0.7)), Value((num(a2_15897) * 0.8)), Value((num(l_15899) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU17_1908)}; invoke(t15679, NM(324), SITE(10002), t15680, uint32_t(7)); }); });
(void)({ const Value t15681 = other2_15602; set(c2_15577->v, NM(27), t15681, SITE(10003)); t15681; });
(void)({ const Value t15682 = c2_15577->v; invoke(t15682, NM(204), SITE(10004), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t15684 = (equal(pat_15601, TX(919)) || equal(pat_15601, TX(971))); t15684 ? Value(t15684) : ({ const Value t15683 = get(q2_15583, NM(1036), SITE(10005)); !truthy(t15683) ? t15683 : Value(equal(pat_15601, TX(2))); }); }))) {
{
(void)({ const Value t15685 = c2_15577->v; invoke(t15685, NM(119), SITE(10006), nullptr, uint32_t(0)); });
(void)({ const Value t15686 = c2_15577->v; ({ const Value t15687[] = {Value(0.0), Value(-0.0), Value((num(a2_15897) * 1.1)), Value(0.05), Value(0.0), Value(0.0), Value(G.TAU17_1908)}; invoke(t15686, NM(324), SITE(10007), t15687, uint32_t(7)); }); });
(void)({ Value t15690 = c2_15577->v; ({ const Value t15689 = ({ const Value t15688[] = {base11_15600, TX(903), Value(0.75)}; call(G.blend3_1923, undefined, t15688, uint32_t(3)); }); set(t15690, NM(27), t15689, SITE(10008)); t15689; }); });
(void)({ const Value t15691 = c2_15577->v; invoke(t15691, NM(204), SITE(10009), nullptr, uint32_t(0)); });
if (equal(pat_15601, TX(971))) {
{
(void)({ const Value t15692 = c2_15577->v; invoke(t15692, NM(119), SITE(10010), nullptr, uint32_t(0)); });
(void)({ const Value t15693 = c2_15577->v; ({ const Value t15694[] = {Value(0.0), Value(((-num(l_15899)) * 0.55)), Value((num(b_15898) * 1.3)), Value((num(l_15899) * 0.36)), Value(0.0), Value(0.0), Value(G.TAU17_1908)}; invoke(t15693, NM(324), SITE(10011), t15694, uint32_t(7)); }); });
(void)({ const Value t15695 = c2_15577->v; invoke(t15695, NM(204), SITE(10012), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15696 = c2_15577->v; invoke(t15696, NM(40), SITE(10013), nullptr, uint32_t(0)); });
double ex_15902 = (num(a2_15897) * (truthy(get(q2_15583, NM(1006), SITE(10014))) ? 0.5 : 0.82)); double ey_15903 = (truthy(get(q2_15583, NM(1006), SITE(10015))) ? 0.02 : 0.025);
(void)({ const Value t15697[] = {Value((-ex_15902)), Value(ey_15903), Value((num(element(get(q2_15583, NM(287), SITE(10016)), 2.0)) * 1.05))}; call(eyeAt_15891, undefined, t15697, uint32_t(3)); });
(void)({ const Value t15698[] = {Value(ex_15902), Value(ey_15903), Value((num(element(get(q2_15583, NM(287), SITE(10017)), 2.0)) * 1.05))}; call(eyeAt_15891, undefined, t15698, uint32_t(3)); });
if (near14_15593) {
{
double ny_15908 = ({ double t15699 = (-num(l_15899)); (t15699 * (truthy(get(q2_15583, NM(1006), SITE(10018))) ? 0.52 : 0.7)); });
(void)({ Value t15701 = c2_15577->v; ({ const Value t15700 = (truthy(get(q2_15583, NM(1037), SITE(10019))) ? TX(972) : TX(944)); set(t15701, NM(27), t15700, SITE(10020)); t15700; }); });
if (truthy(({ const Value t15703 = ({ const Value t15702 = get(q2_15583, NM(387), SITE(10021)); truthy(t15702) ? t15702 : get(q2_15583, NM(1037), SITE(10022)); }); truthy(t15703) ? t15703 : get(q2_15583, NM(1006), SITE(10023)); }))) {
{
(void)({ const Value t15704 = c2_15577->v; invoke(t15704, NM(119), SITE(10024), nullptr, uint32_t(0)); });
(void)({ const Value t15705 = c2_15577->v; ({ const Value t15706[] = {Value(0.0), Value(ny_15908), Value((num(b_15898) * 0.42)), Value((num(b_15898) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU17_1908)}; invoke(t15705, NM(324), SITE(10025), t15706, uint32_t(7)); }); });
(void)({ const Value t15707 = c2_15577->v; invoke(t15707, NM(204), SITE(10026), nullptr, uint32_t(0)); });
}
} else {
{
if (truthy(get(q2_15583, NM(349), SITE(10027)))) {
{
(void)({ const Value t15708 = c2_15577->v; invoke(t15708, NM(119), SITE(10028), nullptr, uint32_t(0)); });
(void)({ const Value t15709 = c2_15577->v; ({ const Value t15710[] = {Value(0.0), Value(ny_15908), Value((num(b_15898) * 0.8)), Value((num(b_15898) * 0.62)), Value(0.0), Value(0.0), Value(G.TAU17_1908)}; invoke(t15709, NM(324), SITE(10029), t15710, uint32_t(7)); }); });
(void)({ Value t15713 = c2_15577->v; ({ const Value t15712 = ({ const Value t15711[] = {base11_15600, TX(973), Value(0.5)}; call(G.blend3_1923, undefined, t15711, uint32_t(3)); }); set(t15713, NM(27), t15712, SITE(10030)); t15712; }); });
(void)({ const Value t15714 = c2_15577->v; invoke(t15714, NM(204), SITE(10031), nullptr, uint32_t(0)); });
(void)({ const Value t15715 = TX(974); set(c2_15577->v, NM(27), t15715, SITE(10032)); t15715; });
}
}
for (Walk t15716(listed({Value((-1.0)), Value(1.0)})); t15716.next();) { Value sg_15910 = t15716.now();
{
(void)({ const Value t15717 = c2_15577->v; invoke(t15717, NM(119), SITE(10033), nullptr, uint32_t(0)); });
(void)({ const Value t15718 = c2_15577->v; ({ const Value t15719[] = {Value(((num(sg_15910) * num(b_15898)) * 0.42)), Value(ny_15908), Value((num(b_15898) * 0.17)), Value((num(b_15898) * 0.22)), Value((num(sg_15910) * 0.5)), Value(0.0), Value(G.TAU17_1908)}; invoke(t15718, NM(324), SITE(10034), t15719, uint32_t(7)); }); });
(void)({ const Value t15720 = c2_15577->v; invoke(t15720, NM(204), SITE(10035), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15721 = c2_15577->v; invoke(t15721, NM(119), SITE(10036), nullptr, uint32_t(0)); });
(void)({ const Value t15722 = c2_15577->v; ({ const Value t15723[] = {Value(0.0), Value((ny_15908 - (num(b_15898) * 0.3)))}; invoke(t15722, NM(326), SITE(10037), t15723, uint32_t(2)); }); });
(void)({ const Value t15724 = c2_15577->v; ({ const Value t15725[] = {Value(0.0), Value((ny_15908 - (num(b_15898) * 0.55)))}; invoke(t15724, NM(276), SITE(10038), t15725, uint32_t(2)); }); });
double w_15909 = (num(chew_15611) * 0.01);
(void)({ const Value t15726 = c2_15577->v; ({ const Value t15727[] = {Value((((-num(b_15898)) * 0.5) + w_15909)), Value((ny_15908 - (num(b_15898) * 0.8)))}; invoke(t15726, NM(326), SITE(10039), t15727, uint32_t(2)); }); });
(void)({ const Value t15728 = c2_15577->v; ({ const Value t15729[] = {Value(w_15909), Value((ny_15908 - (num(b_15898) * 0.52))), Value(((num(b_15898) * 0.5) + w_15909)), Value((ny_15908 - (num(b_15898) * 0.8)))}; invoke(t15728, NM(327), SITE(10040), t15729, uint32_t(4)); }); });
(void)({ const Value t15730 = TX(975); set(c2_15577->v, NM(289), t15730, SITE(10041)); t15730; });
(void)({ const double t15731 = 0.01; set(c2_15577->v, NM(290), Value(t15731), SITE(10042)); t15731; });
(void)({ const Value t15732 = c2_15577->v; invoke(t15732, NM(291), SITE(10043), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15733 = get(q2_15583, NM(786), SITE(10044)); !truthy(t15733) ? t15733 : Value(!young2_15588); }))) {
{
(void)({ const Value t15734 = c2_15577->v; invoke(t15734, NM(119), SITE(10045), nullptr, uint32_t(0)); });
(void)({ const Value t15735 = c2_15577->v; ({ const Value t15736[] = {Value(((-num(b_15898)) * 0.5)), Value(((-num(l_15899)) * 0.84))}; invoke(t15735, NM(326), SITE(10046), t15736, uint32_t(2)); }); });
(void)({ const Value t15737 = c2_15577->v; ({ const Value t15738[] = {Value(((-num(b_15898)) * 0.3)), Value(({ double t15739 = ((-num(l_15899)) * 0.84); (t15739 - (num(get(q2_15583, NM(786), SITE(10047))) * 0.8)); })), Value((num(b_15898) * 0.15)), Value(({ double t15740 = ((-num(l_15899)) * 0.84); (t15740 - num(get(q2_15583, NM(786), SITE(10048)))); }))}; invoke(t15737, NM(327), SITE(10049), t15738, uint32_t(4)); }); });
(void)({ const Value t15741 = c2_15577->v; ({ const Value t15742[] = {Value((num(b_15898) * 0.6)), Value(((-num(l_15899)) * 0.9)), Value((num(b_15898) * 0.5)), Value(((-num(l_15899)) * 0.84))}; invoke(t15741, NM(327), SITE(10050), t15742, uint32_t(4)); }); });
(void)({ const Value t15743 = c2_15577->v; invoke(t15743, NM(277), SITE(10051), nullptr, uint32_t(0)); });
(void)({ Value t15745 = c2_15577->v; ({ const Value t15744 = (truthy(get(q2_15583, NM(1024), SITE(10052))) ? ink2_15604 : pale2_15605); set(t15745, NM(27), t15744, SITE(10053)); t15744; }); });
(void)({ const Value t15746 = c2_15577->v; invoke(t15746, NM(204), SITE(10054), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_15597)) {
{
(void)({ const Value t15747 = c2_15577->v; invoke(t15747, NM(119), SITE(10055), nullptr, uint32_t(0)); });
(void)({ const Value t15748 = c2_15577->v; ({ const Value t15749[] = {Value(0.0), Value((-0.04)), Value(0.26), Value(0.0), Value(G.TAU17_1908)}; invoke(t15748, NM(275), SITE(10056), t15749, uint32_t(5)); }); });
(void)({ const Value t15750 = TX(976); set(c2_15577->v, NM(27), t15750, SITE(10057)); t15750; });
(void)({ const Value t15751 = c2_15577->v; invoke(t15751, NM(204), SITE(10058), nullptr, uint32_t(0)); });
(void)({ const Value t15752 = TX(785); set(c2_15577->v, NM(289), t15752, SITE(10059)); t15752; });
(void)({ const double t15753 = 0.012; set(c2_15577->v, NM(290), Value(t15753), SITE(10060)); t15753; });
(void)({ const Value t15754 = c2_15577->v; invoke(t15754, NM(291), SITE(10061), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(({ const Value t15756 = ({ const Value t15755 = get(q2_15583, NM(786), SITE(10062)); !truthy(t15755) ? t15755 : Value(!young2_15588); }); !truthy(t15756) ? t15756 : Value(!truthy(get(q2_15583, NM(998), SITE(10063)))); }))) {
{
double s1_15911 = (0.02 * num(({ const Value t15757[] = {add(Value((num(T6_15590) * 1.9)), id_15589)}; call(G.sin4_1909, undefined, t15757, uint32_t(1)); })));
(void)({ const Value t15758 = c2_15577->v; invoke(t15758, NM(119), SITE(10064), nullptr, uint32_t(0)); });
(void)({ const Value t15759 = c2_15577->v; ({ const Value t15760[] = {Value(0.13), Value((-0.09))}; invoke(t15759, NM(326), SITE(10065), t15760, uint32_t(2)); }); });
(void)({ const Value t15761 = c2_15577->v; ({ const Value t15762[] = {Value((0.13 + s1_15911)), Value(((-0.09) - (num(get(q2_15583, NM(786), SITE(10066))) * 0.7))), Value((0.19 + (s1_15911 * 2.0))), Value(((-0.1) - num(get(q2_15583, NM(786), SITE(10067)))))}; invoke(t15761, NM(327), SITE(10068), t15762, uint32_t(4)); }); });
(void)({ const Value t15763 = c2_15577->v; ({ const Value t15764[] = {Value(0.25), Value((-0.12)), Value(0.25), Value((-0.085))}; invoke(t15763, NM(327), SITE(10069), t15764, uint32_t(4)); }); });
(void)({ const Value t15765 = c2_15577->v; invoke(t15765, NM(277), SITE(10070), nullptr, uint32_t(0)); });
(void)({ Value t15767 = c2_15577->v; ({ const Value t15766 = (truthy(get(q2_15583, NM(1024), SITE(10071))) ? ink2_15604 : pale2_15605); set(t15767, NM(27), t15766, SITE(10072)); t15766; }); });
(void)({ const Value t15768 = c2_15577->v; invoke(t15768, NM(204), SITE(10073), nullptr, uint32_t(0)); });
if (fine2_15592) {
{
(void)({ Value t15770 = c2_15577->v; ({ const double t15769 = (num(al_15615) * 0.5); set(t15770, NM(30), Value(t15769), SITE(10074)); t15769; }); });
(void)({ const Value t15771 = line10_15596; set(c2_15577->v, NM(289), t15771, SITE(10075)); t15771; });
(void)({ const double t15772 = lw_15595; set(c2_15577->v, NM(290), Value(t15772), SITE(10076)); t15772; });
(void)({ const Value t15773 = c2_15577->v; invoke(t15773, NM(291), SITE(10077), nullptr, uint32_t(0)); });
(void)({ const Value t15774 = al_15615; set(c2_15577->v, NM(30), t15774, SITE(10078)); t15774; });
}
}
}
}
if (truthy(({ const bool t15780 = near14_15593; !t15780 ? Value(t15780) : ({ const Value t15779 = chew_15611; truthy(t15779) ? t15779 : ({ const Value t15778 = ({ const Value t15776 = ({ const Value t15775 = get(q2_15583, NM(1026), SITE(10079)); !truthy(t15775) ? t15775 : Value(!truthy(itch_15609)); }); !truthy(t15776) ? t15776 : Value(!truthy(eat_15616)); }); !truthy(t15778) ? t15778 : Value(less(({ const Value t15777[] = {T6_15590, id_15589, Value(17.0), Value(0.4), Value(0.1), Value(0.9), Value(0.03), Value(8.0)}; call(G.spell_1948, undefined, t15777, uint32_t(8)); }), Value(0.5), 1)); }); }); }))) {
{
double j_15912 = (truthy(chew_15611) ? (0.012 + (0.012 * num(chew_15611))) : 0.035); const Value t15781 = listOf(get(q2_15583, NM(1038), SITE(10080))); Value a2_15913 = element(t15781, 0.0); Value b_15914 = element(t15781, 1.0); Value d_15915 = element(t15781, 2.0); Value e_15916 = element(t15781, 3.0);
(void)({ const Value t15782 = c2_15577->v; invoke(t15782, NM(119), SITE(10081), nullptr, uint32_t(0)); });
(void)({ const Value t15783 = c2_15577->v; ({ const Value t15784[] = {d_15915, add(e_15916, Value(0.01))}; invoke(t15783, NM(326), SITE(10082), t15784, uint32_t(2)); }); });
(void)({ const Value t15785 = c2_15577->v; ({ const Value t15786[] = {Value((num(a2_15913) - 0.02)), Value(((num(b_15914) - 0.05) - j_15912)), Value((num(a2_15913) - 0.012)), Value((num(b_15914) - (j_15912 * 0.6)))}; invoke(t15785, NM(327), SITE(10083), t15786, uint32_t(4)); }); });
(void)({ const Value t15787 = c2_15577->v; ({ const Value t15788[] = {Value((num(a2_15913) - 0.02)), add(b_15914, Value(0.01))}; invoke(t15787, NM(276), SITE(10084), t15788, uint32_t(2)); }); });
(void)({ const Value t15789 = c2_15577->v; invoke(t15789, NM(277), SITE(10085), nullptr, uint32_t(0)); });
(void)({ Value t15792 = c2_15577->v; ({ const Value t15791 = ({ const Value t15790[] = {hcol_15603, TX(929), Value(0.16)}; call(G.blend3_1923, undefined, t15790, uint32_t(3)); }); set(t15792, NM(27), t15791, SITE(10086)); t15791; }); });
(void)({ const Value t15793 = c2_15577->v; invoke(t15793, NM(204), SITE(10087), nullptr, uint32_t(0)); });
if (!truthy(chew_15611)) {
{
(void)({ const Value t15794 = c2_15577->v; invoke(t15794, NM(119), SITE(10088), nullptr, uint32_t(0)); });
(void)({ const Value t15795 = c2_15577->v; ({ const Value t15796[] = {Value((num(a2_15913) - 0.06)), Value(({ double t15798 = (num(b_15914) - 0.045); (t15798 - (0.008 * num(({ const Value t15797[] = {Value((num(T6_15590) * 16.0))}; call(G.sin4_1909, undefined, t15797, uint32_t(1)); })))); })), Value(0.026), Value(0.045), Value(0.35), Value(0.0), Value(G.TAU17_1908)}; invoke(t15795, NM(324), SITE(10089), t15796, uint32_t(7)); }); });
(void)({ const Value t15799 = TX(977); set(c2_15577->v, NM(27), t15799, SITE(10090)); t15799; });
(void)({ const Value t15800 = c2_15577->v; invoke(t15800, NM(204), SITE(10091), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15801[] = {c2_15577->v, glue({TX(978), name_15578, TX(254), hcol_15603, TX(254), base11_15600, TX(254), other2_15602, TX(254), pat_15601, TX(254), ({ const Value t15802 = white2_15893; truthy(t15802) ? t15802 : TX(2); }), TX(254), Value(fine2_15592), Value(near14_15593), TX(254), Value((truthy(given3_15599) ? 1.0 : 0.0))}), listed({Value((-0.3)), Value((-0.3)), Value(0.55), Value(0.42)}), f1110(Value(function(w1119, "", 0, {hcol_15603, Value(reinterpret_cast<uint64_t>(c2_15577), 0), q2_15583, Value(fine2_15592), white2_15893, o_15582, pat_15601, other2_15602, pale2_15605, base11_15600, Value(near14_15593), suit2_15597}, 2)), c2_15577)}; call(G.still5_1929, undefined, t15801, uint32_t(4)); });
(void)({ Arr* t15803 = array(1); spread(t15803, get(q2_15583, NM(287), SITE(10092))); const Value t15803r = call(eyeAt_15891, undefined, t15803->a, uint32_t(t15803->n)); keep(t15803); t15803r; });
if (near14_15593) {
{
const Value t15804 = listOf(get(q2_15583, NM(166), SITE(10093))); Value nx_15929 = element(t15804, 0.0); Value ny_15930 = element(t15804, 1.0); double n3_15931 = 0.014;
(void)({ Value t15807 = c2_15577->v; ({ const Value t15806 = (truthy(get(q2_15583, NM(1037), SITE(10095))) ? TX(972) : (truthy(get(q2_15583, NM(349), SITE(10094))) ? ({ const Value t15805[] = {base11_15600, TX(973), Value(0.5)}; call(G.blend3_1923, undefined, t15805, uint32_t(3)); }) : TX(789))); set(t15807, NM(27), t15806, SITE(10096)); t15806; }); });
(void)({ const Value t15808 = c2_15577->v; invoke(t15808, NM(119), SITE(10097), nullptr, uint32_t(0)); });
if (truthy(get(q2_15583, NM(349), SITE(10098)))) {
{
(void)({ const Value t15809 = c2_15577->v; ({ const Value t15810[] = {add(nx_15929, Value(0.015)), Value((num(ny_15930) - 0.01)), Value(0.028), Value(0.078), Value(0.05), Value(0.0), Value(G.TAU17_1908)}; invoke(t15809, NM(324), SITE(10099), t15810, uint32_t(7)); }); });
(void)({ const Value t15811 = c2_15577->v; invoke(t15811, NM(204), SITE(10100), nullptr, uint32_t(0)); });
(void)({ const Value t15812 = c2_15577->v; invoke(t15812, NM(119), SITE(10101), nullptr, uint32_t(0)); });
(void)({ const Value t15813 = TX(974); set(c2_15577->v, NM(27), t15813, SITE(10102)); t15813; });
(void)({ const Value t15814 = c2_15577->v; ({ const Value t15815[] = {add(nx_15929, Value(0.02)), add(ny_15930, Value(0.01)), Value(0.008), Value(0.018), Value(0.0), Value(0.0), Value(G.TAU17_1908)}; invoke(t15814, NM(324), SITE(10103), t15815, uint32_t(7)); }); });
}
} else {
if (truthy(({ const Value t15817 = ({ const Value t15816 = get(q2_15583, NM(387), SITE(10104)); truthy(t15816) ? t15816 : get(q2_15583, NM(1037), SITE(10105)); }); truthy(t15817) ? t15817 : get(q2_15583, NM(1006), SITE(10106)); }))) {
(void)({ const Value t15818 = c2_15577->v; ({ const Value t15819[] = {Value((num(nx_15929) - 0.004)), ny_15930, Value(0.03), Value(0.024), Value(0.0), Value(0.0), Value(G.TAU17_1908)}; invoke(t15818, NM(324), SITE(10107), t15819, uint32_t(7)); }); });
} else {
(void)({ const Value t15820 = c2_15577->v; ({ const Value t15821[] = {Value((num(nx_15929) - 0.012)), ny_15930, Value((n3_15931 * 1.3)), Value((n3_15931 * 0.8)), Value((-0.8)), Value(0.0), Value(G.TAU17_1908)}; invoke(t15820, NM(324), SITE(10108), t15821, uint32_t(7)); }); });
}
}
(void)({ const Value t15822 = c2_15577->v; invoke(t15822, NM(204), SITE(10109), nullptr, uint32_t(0)); });
const Value t15823 = listOf(get(q2_15583, NM(1038), SITE(10110))); Value a2_15932 = element(t15823, 0.0); Value b_15933 = element(t15823, 1.0); Value d_15934 = element(t15823, 2.0); Value e_15935 = element(t15823, 3.0);
(void)({ const Value t15824 = c2_15577->v; invoke(t15824, NM(119), SITE(10111), nullptr, uint32_t(0)); });
(void)({ const Value t15825 = c2_15577->v; ({ const Value t15826[] = {a2_15932, b_15933}; invoke(t15825, NM(326), SITE(10112), t15826, uint32_t(2)); }); });
(void)({ const Value t15827 = c2_15577->v; ({ const Value t15828[] = {Value((num(add(a2_15932, d_15934)) / 2.0)), Value(({ double t15829 = (num(b_15933) - 0.012); (t15829 - (0.01 * num(chew_15611))); })), d_15934, e_15935}; invoke(t15827, NM(327), SITE(10113), t15828, uint32_t(4)); }); });
(void)({ const Value t15830 = TX(979); set(c2_15577->v, NM(289), t15830, SITE(10114)); t15830; });
(void)({ Value t15833 = c2_15577->v; ({ const Value t15832 = ({ const Value t15831[] = {Value(0.008), Value((0.6 / m3_15586))}; call(G.max4_1912, undefined, t15831, uint32_t(2)); }); set(t15833, NM(290), t15832, SITE(10115)); t15832; }); });
(void)({ const Value t15834 = c2_15577->v; invoke(t15834, NM(291), SITE(10116), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15835 = get(q2_15583, NM(1034), SITE(10117)); !truthy(t15835) ? t15835 : Value(close3_15594); }))) {
{
(void)({ const Value t15836 = c2_15577->v; invoke(t15836, NM(119), SITE(10118), nullptr, uint32_t(0)); });
for (Walk t15837(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t15837.next();) { Value e2_15936 = t15837.now();
{
(void)({ const Value t15838 = c2_15577->v; ({ const Value t15839[] = {Value(0.2), Value((0.0 + (num(e2_15936) * 0.4)))}; invoke(t15838, NM(326), SITE(10119), t15839, uint32_t(2)); }); });
(void)({ const Value t15840 = c2_15577->v; ({ const Value t15841[] = {Value(0.34), e2_15936}; invoke(t15840, NM(276), SITE(10120), t15841, uint32_t(2)); }); });
}
}
(void)({ const Value t15842 = TX(980); set(c2_15577->v, NM(289), t15842, SITE(10121)); t15842; });
(void)({ const double t15843 = 0.005; set(c2_15577->v, NM(290), Value(t15843), SITE(10122)); t15843; });
(void)({ const Value t15844 = c2_15577->v; invoke(t15844, NM(291), SITE(10123), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t15845 = get(q2_15583, NM(1039), SITE(10124)); !truthy(t15845) ? t15845 : Value(near14_15593); }))) {
{
(void)({ const Value t15846 = c2_15577->v; invoke(t15846, NM(119), SITE(10125), nullptr, uint32_t(0)); });
(void)({ const Value t15847 = c2_15577->v; ({ const Value t15848[] = {Value(0.27), Value((-0.08))}; invoke(t15847, NM(326), SITE(10126), t15848, uint32_t(2)); }); });
(void)({ const Value t15849 = c2_15577->v; ({ const Value t15850[] = {Value(0.31), Value((-0.04)), Value(0.29), Value(0.03)}; invoke(t15849, NM(327), SITE(10127), t15850, uint32_t(4)); }); });
(void)({ const Value t15851 = TX(981); set(c2_15577->v, NM(289), t15851, SITE(10128)); t15851; });
(void)({ const double t15852 = 0.02; set(c2_15577->v, NM(290), Value(t15852), SITE(10129)); t15852; });
(void)({ const Value t15853 = c2_15577->v; invoke(t15853, NM(291), SITE(10130), nullptr, uint32_t(0)); });
}
}
(void)f1089(false, q2_15583, young2_15588, o_15582, near14_15593, m3_15586, c2_15577, close3_15594, face7_15651, id_15589);
if (truthy(get(q2_15583, NM(144), SITE(10131)))) {
(void)({ Value t15854 = get(q2_15583, NM(144), SITE(10132)); f1088(t15854, false, Value(1.0), ((equal(pat_15601, TX(966)) || (equal(pat_15601, TX(982)) && !equal(element(get(q2_15583, NM(144), SITE(10133)), 5.0), TX(928)))) ? other2_15602 : (equal(pat_15601, TX(909)) ? hcol_15603 : hcol_15603)), hcol_15603, flick22_15613, flick3_15612, face7_15651, ha_15645, step5_15591, ph_15617, eat_15616, c2_15577, near14_15593, al_15615, line10_15596, lw_15595, hs_15642); });
}
if (truthy(({ const Value t15856 = ({ const Value t15855 = get(q2_15583, NM(1016), SITE(10134)); !truthy(t15855) ? t15855 : Value(fine2_15592); }); !truthy(t15856) ? t15856 : Value(!truthy(suit2_15597)); }))) {
{
(void)({ const Value t15857 = c2_15577->v; invoke(t15857, NM(119), SITE(10135), nullptr, uint32_t(0)); });
(void)({ const Value t15858 = c2_15577->v; ({ const Value t15859[] = {Value((-0.03)), Value(0.12)}; invoke(t15858, NM(326), SITE(10136), t15859, uint32_t(2)); }); });
(void)({ const Value t15860 = c2_15577->v; ({ const Value t15861[] = {Value(0.06), Value(0.13), Value(0.1), Value(0.05)}; invoke(t15860, NM(327), SITE(10137), t15861, uint32_t(4)); }); });
(void)({ const Value t15862 = c2_15577->v; ({ const Value t15863[] = {Value(0.03), Value(0.07), Value((-0.04)), Value(0.06)}; invoke(t15862, NM(327), SITE(10138), t15863, uint32_t(4)); }); });
(void)({ const Value t15864 = c2_15577->v; invoke(t15864, NM(277), SITE(10139), nullptr, uint32_t(0)); });
(void)({ Value t15867 = c2_15577->v; ({ const Value t15866 = (equal(pat_15601, TX(923)) ? other2_15602 : ({ const Value t15865[] = {base11_15600, TX(922), Value((equal(pat_15601, TX(908)) ? 0.15 : 0.72))}; call(G.blend3_1923, undefined, t15865, uint32_t(3)); })); set(t15867, NM(27), t15866, SITE(10140)); t15866; }); });
(void)({ const Value t15868 = c2_15577->v; invoke(t15868, NM(204), SITE(10141), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_15597)) {
{
(void)({ const Value t15869 = c2_15577->v; invoke(t15869, NM(119), SITE(10142), nullptr, uint32_t(0)); });
(void)({ const Value t15870 = c2_15577->v; ({ const Value t15871[] = {Value(0.1), Value(0.02), Value(0.28), Value(0.0), Value(G.TAU17_1908)}; invoke(t15870, NM(275), SITE(10143), t15871, uint32_t(5)); }); });
(void)({ const Value t15872 = TX(976); set(c2_15577->v, NM(27), t15872, SITE(10144)); t15872; });
(void)({ const Value t15873 = c2_15577->v; invoke(t15873, NM(204), SITE(10145), nullptr, uint32_t(0)); });
(void)({ const Value t15874 = TX(785); set(c2_15577->v, NM(289), t15874, SITE(10146)); t15874; });
(void)({ Value t15877 = c2_15577->v; ({ const Value t15876 = ({ const Value t15875[] = {Value(0.012), Value((0.8 / m3_15586))}; call(G.max4_1912, undefined, t15875, uint32_t(2)); }); set(t15877, NM(290), t15876, SITE(10147)); t15876; }); });
(void)({ const Value t15878 = c2_15577->v; invoke(t15878, NM(291), SITE(10148), nullptr, uint32_t(0)); });
if (near14_15593) {
{
(void)({ const Value t15879 = c2_15577->v; invoke(t15879, NM(119), SITE(10149), nullptr, uint32_t(0)); });
(void)({ const Value t15880 = c2_15577->v; ({ const Value t15881[] = {Value(0.1), Value(0.02), Value(0.225), Value(1.75), Value(2.65)}; invoke(t15880, NM(275), SITE(10150), t15881, uint32_t(5)); }); });
(void)({ const Value t15882 = TX(786); set(c2_15577->v, NM(289), t15882, SITE(10151)); t15882; });
(void)({ const Value t15883 = c2_15577->v; invoke(t15883, NM(291), SITE(10152), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 60426
Value w1147(const Call& c) { (void)c;   Box* c2_16147 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_16162 = c.fn->held_()[1]; Box* A3_16182 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K2_16154 = c.fn->held_()[3]; const Value f3_16226 = c.fn->held_()[4];  Value g_16227 = c[0]; 
Value k_16228 = c2_16147->v;
(void)(A3_16182->v = (equal(g_16227, c2_16147->v) ? al_16162 : Value(1.0)));
(void)(c2_16147->v = g_16227);
(void)({ const Value t17133 = K2_16154; ({ const Value t17134[] = {g_16227}; invoke(t17133, NM(220), SITE(10837), t17134, uint32_t(1)); }); });
(void)call(f3_16226, undefined, nullptr, uint32_t(0));
(void)(c2_16147->v = k_16228);
(void)({ const Value t17135 = K2_16154; ({ const Value t17136[] = {k_16228}; invoke(t17135, NM(220), SITE(10838), t17136, uint32_t(1)); }); });
return undefined;
}
// iguana 60667
Value f1151(Value c2_16250_p, Value x_16251, Value y_16252, Value m0_16253, Value o_16254) { Globals& G = *now_; Box* c2_16250 = box(c2_16250_p); 
(void)call(G.iguanaReady_1986, undefined, nullptr, uint32_t(0));
Value K2_16255 = f1133(c2_16250->v, x_16251, y_16252, m0_16253, o_16254); const Value t17288 = K2_16255; needObject(t17288); Value id_16256 = get(t17288, NM(80), SITE(10941)); Value T6_16257 = get(t17288, NM(807), SITE(10942)); Value base11_16258 = get(t17288, NM(456), SITE(10943)); Value near14_16259 = get(t17288, NM(450), SITE(10944)); Value fine2_16260 = get(t17288, NM(285), SITE(10945)); Value close3_16261 = get(t17288, NM(1059), SITE(10946)); Value al_16262 = get(t17288, NM(265), SITE(10947)); Value eat_16263 = get(t17288, NM(1001), SITE(10948)); bool go4_16264 = ({ Value t17289 = get(o_16254, NM(784), SITE(10949)); !equal(t17289, ({ 0.0; undefined; })); }); double ph_16265 = (go4_16264 ? ({ Value t17290 = get(o_16254, NM(784), SITE(10950)); (num(t17290) / G.TAU18_1960); }) : 0.0); Value bob_16266 = (truthy(({ const Value t17293 = ({ const Value t17292 = near14_16259; !truthy(t17292) ? t17292 : Value(!go4_16264); }); !truthy(t17293) ? t17293 : Value(!truthy(eat_16263)); })) ? ({ const Value t17291[] = {T6_16257, id_16256, Value(11.0), Value(0.7), Value(0.2), Value(0.5), Value(0.04), Value(1.0)}; call(G.spell_1948, undefined, t17291, uint32_t(8)); }) : Value(0.0)); double flap_16267 = ({ double t17294 = (0.35 + (0.65 * num(bob_16266))); (t17294 * (1.0 - (0.8 * num(eat_16263)))); }); Value dark5_16268 = ({ const Value t17295[] = {base11_16258, TX(1042), Value(0.55)}; call(G.blend3_1923, undefined, t17295, uint32_t(3)); }); Value pale2_16269 = ({ const Value t17296[] = {base11_16258, TX(1043), Value(0.45)}; call(G.blend3_1923, undefined, t17296, uint32_t(3)); }); double up6_16270 = (go4_16264 ? (0.012 * num(({ const Value t17297[] = {({ const Value t17298[] = {Value((ph_16265 * G.TAU18_1960))}; call(G.sin5_1961, undefined, t17298, uint32_t(1)); })}; call(G.abs4_1965, undefined, t17297, uint32_t(1)); }))) : 0.0);

(void)f1152(1.0, go4_16264, ph_16265, c2_16250, fine2_16260, K2_16255, base11_16258);
if (truthy(up6_16270)) {
(void)({ const Value t17299 = c2_16250->v; ({ const Value t17300[] = {Value(0.0), Value(up6_16270)}; invoke(t17299, NM(187), SITE(10951), t17300, uint32_t(2)); }); });
}
Value N8_16272 = listed({({ const Value t17301[] = {Value(0.245), Value(0.275), eat_16263}; call(G.mix3_265, undefined, t17301, uint32_t(3)); }), ({ const Value t17302[] = {Value(0.262), Value(0.175), eat_16263}; call(G.mix3_265, undefined, t17302, uint32_t(3)); })}); double turn8_16273 = ({ double t17308 = ({ double t17305 = (0.1 - (0.5 * num(eat_16263))); (t17305 + ({ double t17304 = (0.16 * num(bob_16266)); (t17304 * num(({ const Value t17303[] = {Value((num(T6_16257) * 7.5))}; call(G.sin5_1961, undefined, t17303, uint32_t(1)); }))); })); }); (t17308 - (truthy(eat_16263) ? (0.08 * num(({ const Value t17306[] = {({ const Value t17307[] = {Value((num(T6_16257) * 5.0))}; call(G.sin5_1961, undefined, t17307, uint32_t(1)); })}; call(G.abs4_1965, undefined, t17306, uint32_t(1)); }))) : 0.0)); });
Box* A3_16274 = box(al_16262);

(void)({ Value t17309 = add(TX(74), get(K2_16255, NM(49), SITE(10952))); Value t17310 = listed({Value((-1.27)), Value((-0.03)), Value(0.32), Value(0.42)}); f1154(t17309, t17310, Value(function(w1156, "", 0, {fine2_16260, Value(reinterpret_cast<uint64_t>(A3_16274), 0), K2_16255, Value(reinterpret_cast<uint64_t>(c2_16250), 0), base11_16258, close3_16261}, 2)), c2_16250, base11_16258, fine2_16260, near14_16259, close3_16261, al_16262, A3_16274, K2_16255); });
Value chin_16277 = f1157(0.135, (-0.036), N8_16272, turn8_16273); Value thr_16278 = f1157((-0.02), (-0.05), N8_16272, turn8_16273);
(void)({ const Value t17311 = c2_16250->v; invoke(t17311, NM(119), SITE(10953), nullptr, uint32_t(0)); });
(void)({ Value t17313 = c2_16250->v; Value t17314 = listed({listed({Value(0.13), Value(0.19)}), listed({Value(0.2), ({ const Value t17312[] = {Value(0.225), Value(0.17), eat_16263}; call(G.mix3_265, undefined, t17312, uint32_t(3)); })}), f1157((-0.005), 0.0, N8_16272, turn8_16273)}); f1080(t17313, t17314, listed({Value(0.095), Value(0.083), Value(0.068)})); });
(void)({ const Value t17315 = K2_16255; ({ const Value t17316[] = {base11_16258}; invoke(t17315, NM(204), SITE(10954), t17316, uint32_t(1)); }); });
(void)({ const Value t17317 = c2_16250->v; invoke(t17317, NM(119), SITE(10955), nullptr, uint32_t(0)); });
(void)({ const Value t17318 = c2_16250->v; ({ const Value t17319[] = {element(chin_16277, 0.0), element(chin_16277, 1.0)}; invoke(t17318, NM(326), SITE(10956), t17319, uint32_t(2)); }); });
(void)({ const Value t17320 = c2_16250->v; ({ const Value t17321[] = {add(element(chin_16277, 0.0), Value(0.01)), ({ const Value t17322[] = {Value(0.03), Value(((num(element(chin_16277, 1.0)) - 0.06) - (0.05 * flap_16267)))}; call(G.max5_1963, undefined, t17322, uint32_t(2)); }), Value((num(element(chin_16277, 0.0)) - 0.045)), ({ const Value t17323[] = {Value(0.012), Value(((num(element(chin_16277, 1.0)) - 0.075) - (0.085 * flap_16267)))}; call(G.max5_1963, undefined, t17323, uint32_t(2)); })}; invoke(t17320, NM(327), SITE(10957), t17321, uint32_t(4)); }); });
(void)({ const Value t17324 = c2_16250->v; ({ const Value t17325[] = {Value((num(element(thr_16278, 0.0)) - 0.01)), ({ const Value t17326[] = {Value(0.02), Value(((num(element(thr_16278, 1.0)) - 0.05) - (0.05 * flap_16267)))}; call(G.max5_1963, undefined, t17326, uint32_t(2)); }), Value(0.19), Value(0.13)}; invoke(t17324, NM(327), SITE(10958), t17325, uint32_t(4)); }); });
(void)({ const Value t17327 = c2_16250->v; ({ const Value t17328[] = {element(thr_16278, 0.0), add(element(thr_16278, 1.0), Value(0.02))}; invoke(t17327, NM(276), SITE(10959), t17328, uint32_t(2)); }); });
(void)({ const Value t17329 = c2_16250->v; invoke(t17329, NM(277), SITE(10960), nullptr, uint32_t(0)); });
(void)({ const Value t17330 = K2_16255; invoke(t17330, NM(48), SITE(10961), nullptr, uint32_t(0)); });
(void)({ const Value t17331 = K2_16255; ({ const Value t17332[] = {({ const Value t17333[] = {base11_16258, TX(1044), Value(0.3)}; call(G.blend3_1923, undefined, t17333, uint32_t(3)); })}; invoke(t17331, NM(204), SITE(10962), t17332, uint32_t(1)); }); });
if (truthy(near14_16259)) {
{
(void)({ const Value t17334 = c2_16250->v; invoke(t17334, NM(119), SITE(10963), nullptr, uint32_t(0)); });
for (Walk t17335(listed({Value(0.2), Value(0.42), Value(0.64)})); t17335.next();) { Value k_16308 = t17335.now();
{
double X_16309 = ({ Value t17336 = add(element(chin_16277, 0.0), Value(0.004)); (num(t17336) - (0.02 * num(k_16308))); }); double Y_16310 = ({ Value t17337 = element(chin_16277, 1.0); (num(t17337) - ((0.09 + (0.1 * flap_16267)) * num(k_16308))); });
(void)({ const Value t17338 = c2_16250->v; ({ const Value t17339[] = {Value(X_16309), Value(Y_16310)}; invoke(t17338, NM(326), SITE(10964), t17339, uint32_t(2)); }); });
(void)({ const Value t17340 = c2_16250->v; ({ const Value t17341[] = {Value((X_16309 + 0.02)), Value((Y_16310 - 0.012))}; invoke(t17340, NM(276), SITE(10965), t17341, uint32_t(2)); }); });
(void)({ const Value t17342 = c2_16250->v; ({ const Value t17343[] = {Value((X_16309 - 0.003)), Value((Y_16310 - 0.02))}; invoke(t17342, NM(276), SITE(10966), t17343, uint32_t(2)); }); });
}
}
(void)({ const Value t17344 = K2_16255; ({ const Value t17345[] = {({ const Value t17346[] = {base11_16258, TX(1045), Value(0.4)}; call(G.blend3_1923, undefined, t17346, uint32_t(3)); })}; invoke(t17344, NM(204), SITE(10967), t17345, uint32_t(1)); }); });
}
}
if (truthy(fine2_16260)) {
{
Value a2_16311 = f1157(0.035, 0.08, N8_16272, turn8_16273); Value b_16312 = listed({Value(0.14), Value(0.296)}); double n3_16313 = 8.0;
(void)({ const Value t17347 = c2_16250->v; invoke(t17347, NM(119), SITE(10968), nullptr, uint32_t(0)); });
{ double i_16314 = 0.0;
for (; (i_16314 <= n3_16313); (i_16314 = (i_16314 + 1.0))) {
{
double u_16315 = (i_16314 / n3_16313); Value X_16316 = ({ const Value t17349[] = {element(a2_16311, 0.0), element(b_16312, 0.0), Value(u_16315)}; call(G.mix3_265, undefined, t17349, uint32_t(3)); }); Value Y_16317 = ({ Value t17352 = ({ const Value t17350[] = {element(a2_16311, 1.0), element(b_16312, 1.0), Value(u_16315)}; call(G.mix3_265, undefined, t17350, uint32_t(3)); }); add(t17352, Value((0.012 * num(({ const Value t17351[] = {Value((u_16315 * num(G.PI5_1966)))}; call(G.sin5_1961, undefined, t17351, uint32_t(1)); }))))); }); double h4_16318 = (0.034 + (0.03 * u_16315));
(void)({ const Value t17353 = c2_16250->v; ({ const Value t17354[] = {add(X_16316, Value(0.012)), Value((num(Y_16317) - 0.012))}; invoke(t17353, NM(326), SITE(10969), t17354, uint32_t(2)); }); });
(void)({ const Value t17355 = c2_16250->v; ({ const Value t17356[] = {add(X_16316, Value(0.002)), add(Y_16317, Value((h4_16318 * 0.6))), Value((num(X_16316) - (h4_16318 * 0.6))), add(Y_16317, Value(h4_16318))}; invoke(t17355, NM(327), SITE(10970), t17356, uint32_t(4)); }); });
(void)({ const Value t17357 = c2_16250->v; ({ const Value t17358[] = {Value((num(X_16316) - 0.012)), add(Y_16317, Value((h4_16318 * 0.3))), Value((num(X_16316) - 0.012)), Value((num(Y_16317) - 0.012))}; invoke(t17357, NM(327), SITE(10971), t17358, uint32_t(4)); }); });
}
} }
(void)({ const Value t17359 = K2_16255; ({ const Value t17360[] = {({ const Value t17361[] = {base11_16258, TX(1046), Value(0.5)}; call(G.blend3_1923, undefined, t17361, uint32_t(3)); })}; invoke(t17359, NM(204), SITE(10972), t17360, uint32_t(1)); }); });
}
}
(void)({ const Value t17362 = c2_16250->v; invoke(t17362, NM(35), SITE(10973), nullptr, uint32_t(0)); });
(void)({ const Value t17363 = c2_16250->v; ({ const Value t17364[] = {element(N8_16272, 0.0), element(N8_16272, 1.0)}; invoke(t17363, NM(187), SITE(10974), t17364, uint32_t(2)); }); });
(void)({ const Value t17365 = c2_16250->v; ({ const Value t17366[] = {Value(turn8_16273)}; invoke(t17365, NM(279), SITE(10975), t17366, uint32_t(1)); }); });
if (truthy(fine2_16260)) {
{
(void)({ Value t17368 = c2_16250->v; ({ const double t17367 = (num(al_16262) * num(get(K2_16255, NM(452), SITE(10976)))); set(t17368, NM(30), Value(t17367), SITE(10977)); t17367; }); });
(void)({ Value t17370 = c2_16250->v; ({ const Value t17369 = get(K2_16255, NM(49), SITE(10978)); set(t17370, NM(289), t17369, SITE(10979)); t17369; }); });
(void)({ Value t17372 = c2_16250->v; ({ const double t17371 = (num(get(K2_16255, NM(1058), SITE(10980))) * 2.0); set(t17372, NM(290), Value(t17371), SITE(10981)); t17371; }); });
(void)({ const Value t17373 = c2_16250->v; ({ const Value t17374[] = {get(G.IG_1985, NM(140), SITE(10982))}; invoke(t17373, NM(291), SITE(10983), t17374, uint32_t(1)); }); });
(void)({ const Value t17375 = al_16262; set(c2_16250->v, NM(30), t17375, SITE(10984)); t17375; });
}
}
Value hc_16279 = ({ const Value t17376[] = {base11_16258, TX(1047), Value(0.12)}; call(G.blend3_1923, undefined, t17376, uint32_t(3)); });
(void)({ const Value t17377 = hc_16279; set(c2_16250->v, NM(27), t17377, SITE(10985)); t17377; });
(void)({ const Value t17378 = c2_16250->v; ({ const Value t17379[] = {get(G.IG_1985, NM(140), SITE(10986))}; invoke(t17378, NM(204), SITE(10987), t17379, uint32_t(1)); }); });
(void)({ const Value t17380 = c2_16250->v; invoke(t17380, NM(119), SITE(10988), nullptr, uint32_t(0)); });
(void)({ const Value t17381 = c2_16250->v; ({ const Value t17382[] = {Value((-0.03)), Value((-0.002)), Value(0.05), Value(0.066), Value(0.1), Value(0.0), Value(G.TAU18_1960)}; invoke(t17381, NM(324), SITE(10989), t17382, uint32_t(7)); }); });
(void)({ const Value t17383 = K2_16255; ({ const Value t17384[] = {base11_16258}; invoke(t17383, NM(204), SITE(10990), t17384, uint32_t(1)); }); });
if (truthy(near14_16259)) {
{
(void)({ const Value t17385 = c2_16250->v; invoke(t17385, NM(119), SITE(10991), nullptr, uint32_t(0)); });
(void)({ const Value t17386[] = {c2_16250->v, listed({listed({Value(0.19), Value(0.004)}), listed({Value(0.2), Value((-0.018))}), listed({Value(0.16), Value((-0.032))}), listed({Value(0.1), Value((-0.045))}), listed({Value(0.045), Value((-0.06))}), listed({Value(0.0), Value((-0.056))}), listed({Value(0.03), Value((-0.034))}), listed({Value(0.09), Value((-0.016))})})}; call(G.trace3_1970, undefined, t17386, uint32_t(2)); });
(void)({ const Value t17387 = K2_16255; ({ const Value t17388[] = {({ const Value t17389[] = {hc_16279, TX(1048), Value(0.16)}; call(G.blend3_1923, undefined, t17389, uint32_t(3)); })}; invoke(t17387, NM(204), SITE(10992), t17388, uint32_t(1)); }); });
(void)({ const Value t17390 = c2_16250->v; invoke(t17390, NM(119), SITE(10993), nullptr, uint32_t(0)); });
(void)({ const Value t17391 = c2_16250->v; ({ const Value t17392[] = {Value(0.042), Value((-0.03)), Value(0.019), Value(0.0), Value(G.TAU18_1960)}; invoke(t17391, NM(275), SITE(10994), t17392, uint32_t(5)); }); });
(void)({ const Value t17393 = K2_16255; ({ const Value t17394[] = {pale2_16269}; invoke(t17393, NM(204), SITE(10995), t17394, uint32_t(1)); }); });
(void)({ const Value t17395 = K2_16255; ({ const Value t17396[] = {TX(1049), get(K2_16255, NM(1058), SITE(10996))}; invoke(t17395, NM(451), SITE(10997), t17396, uint32_t(2)); }); });
(void)({ const Value t17397 = c2_16250->v; invoke(t17397, NM(119), SITE(10998), nullptr, uint32_t(0)); });
(void)({ const Value t17398 = c2_16250->v; ({ const Value t17399[] = {Value(0.03), Value(0.014), Value(0.009), Value(0.013), Value(0.0), Value(0.0), Value(G.TAU18_1960)}; invoke(t17398, NM(324), SITE(10999), t17399, uint32_t(7)); }); });
(void)({ const Value t17400 = K2_16255; ({ const Value t17401[] = {dark5_16268}; invoke(t17400, NM(204), SITE(11000), t17401, uint32_t(1)); }); });
(void)({ const Value t17402 = c2_16250->v; invoke(t17402, NM(119), SITE(11001), nullptr, uint32_t(0)); });
(void)({ const Value t17403 = c2_16250->v; ({ const Value t17404[] = {Value(0.205), Value(((-0.006) - (truthy(eat_16263) ? (0.004 * num(({ const Value t17405[] = {Value((num(T6_16257) * 9.0))}; call(G.sin5_1961, undefined, t17405, uint32_t(1)); }))) : 0.0)))}; invoke(t17403, NM(326), SITE(11002), t17404, uint32_t(2)); }); });
(void)({ const Value t17406 = c2_16250->v; ({ const Value t17407[] = {Value(0.14), Value((-0.018)), Value(0.075), Value((-0.012))}; invoke(t17406, NM(327), SITE(11003), t17407, uint32_t(4)); }); });
(void)({ const Value t17408 = K2_16255; ({ const Value t17409[] = {TX(1050), Value(0.006)}; invoke(t17408, NM(451), SITE(11004), t17409, uint32_t(2)); }); });
(void)({ const Value t17410 = c2_16250->v; invoke(t17410, NM(119), SITE(11005), nullptr, uint32_t(0)); });
(void)({ const Value t17411 = c2_16250->v; ({ const Value t17412[] = {Value(0.186), Value(0.018), Value(0.0045), Value(0.0), Value(G.TAU18_1960)}; invoke(t17411, NM(275), SITE(11006), t17412, uint32_t(5)); }); });
(void)({ const Value t17413 = K2_16255; ({ const Value t17414[] = {TX(1051)}; invoke(t17413, NM(204), SITE(11007), t17414, uint32_t(1)); }); });
(void)({ const Value t17415 = c2_16250->v; invoke(t17415, NM(119), SITE(11008), nullptr, uint32_t(0)); });
(void)({ const Value t17416 = c2_16250->v; ({ const Value t17417[] = {Value(0.09), Value(0.058)}; invoke(t17416, NM(326), SITE(11009), t17417, uint32_t(2)); }); });
(void)({ const Value t17418 = c2_16250->v; ({ const Value t17419[] = {Value(0.115), Value(0.07), Value(0.14), Value(0.052)}; invoke(t17418, NM(327), SITE(11010), t17419, uint32_t(4)); }); });
(void)({ const Value t17420 = K2_16255; ({ const Value t17421[] = {dark5_16268, Value(0.008)}; invoke(t17420, NM(451), SITE(11011), t17421, uint32_t(2)); }); });
}
}
(void)({ const Value t17422 = K2_16255; ({ const Value t17423[] = {Value(0.114), Value(0.04), Value(0.0125), TX(1052)}; invoke(t17422, NM(287), SITE(11012), t17423, uint32_t(4)); }); });
(void)({ const Value t17424 = c2_16250->v; invoke(t17424, NM(40), SITE(11013), nullptr, uint32_t(0)); });
if (truthy(up6_16270)) {
(void)({ const Value t17425 = c2_16250->v; ({ const Value t17426[] = {Value(0.0), Value((-up6_16270))}; invoke(t17425, NM(187), SITE(11014), t17426, uint32_t(2)); }); });
}
(void)f1152(0.0, go4_16264, ph_16265, c2_16250, fine2_16260, K2_16255, base11_16258);
if (truthy(fine2_16260)) {
{
(void)({ const Value t17427 = c2_16250->v; invoke(t17427, NM(119), SITE(11015), nullptr, uint32_t(0)); });
(void)({ Value t17428 = c2_16250->v; Value t17429 = listed({listed({Value(0.13), Value(0.185)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.06), Value(0.11)})}); f1080(t17428, t17429, listed({Value(0.04), Value(0.034), Value(0.02)})); });
}
}
(void)({ const Value t17430 = c2_16250->v; invoke(t17430, NM(40), SITE(11016), nullptr, uint32_t(0)); });
return undefined;
}
Value w1151(const Call& c) { (void)c;  return Value(f1151(c[0], c[1], c[2], c[3], c[4])); }
// text 62714
Value w1235(const Call& c) { (void)c;   const Value N8_16827 = c.fn->held_()[0]; const double x02_16839 = num(c.fn->held_()[1]); const Value z_16840 = c.fn->held_()[2]; const Value y2_16888 = c.fn->held_()[3];  Value t2_16896 = c[0]; Value x_16897 = c[1]; Value u_16898 = c[2]; Value h4_16899 = c[3]; Value f3_16900 = c[4]; Value w_16901 = c[5]; Value a2_16902 = c[6]; 
return ({ const Value t19103 = N8_16827; ({ const Value t19104[] = {t2_16896, Value((x02_16839 + (num(x_16897) * num(z_16840)))), add(y2_16888, Value((num(u_16898) * num(z_16840)))), Value((num(h4_16899) * num(z_16840))), f3_16900, w_16901, a2_16902}; invoke(t19103, NM(39), SITE(12113), t19104, uint32_t(7)); }); });
}
// go4 62903
Value f1266(Value K2_17061, Value B14_17077, Value T6_17076, Value R6_17078, Value i_17062, Value box11_17073) { Globals& G = *now_; 
return ({ const Value t19411[] = {K2_17061, B14_17077, T6_17076, R6_17078, made(SHAPE(175), {({ const Value t19412 = get(i_17062, NM(516), SITE(12316)); truthy(t19412) ? t19412 : Value(1.0); }), Value(array()), box11_17073})}; call(G.drawRoom_7499, undefined, t19411, uint32_t(5)); });
}
Value w1266(const Call& c) { (void)c; const Value K2_17061 = c.fn->held_()[0]; const Value B14_17077 = c.fn->held_()[1]; const Value T6_17076 = c.fn->held_()[2]; const Value R6_17078 = c.fn->held_()[3]; const Value i_17062 = c.fn->held_()[4]; const Value box11_17073 = c.fn->held_()[5]; return Value(f1266(K2_17061, B14_17077, T6_17076, R6_17078, i_17062, box11_17073)); }
// function 62933
Value w1271(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17088 = c.fn->held_()[0]; const Value i_17084 = c.fn->held_()[1]; const Value K2_17083 = c.fn->held_()[2]; const Value T6_17101 = c.fn->held_()[3]; const Value live3_17086 = c.fn->held_()[4]; const Value box11_17097 = c.fn->held_()[5];  Value B14_17106 = c[0]; 
Value R6_17107 = ({ const Value t19456[] = {world_17088, i_17084}; call(G.roomOf_2110, undefined, t19456, uint32_t(2)); });
if (truthy(R6_17107)) {
(void)({ const Value t19457[] = {K2_17083, B14_17106, T6_17101, R6_17107, made(SHAPE(177), {({ const Value t19458 = get(i_17084, NM(516), SITE(12358)); truthy(t19458) ? t19458 : Value(1.0); }), ({ Value t19460; t19460 = ({ const Value t19461 = live3_17086; if (t19461.none()) goto L19459; get(t19461, NM(647), SITE(12359)); }); L19459: t19460; }), ({ const Value t19465 = ({ Value t19463; t19463 = ({ const Value t19464 = live3_17086; if (t19464.none()) goto L19462; invoke(t19464, NM(1103), SITE(12360), nullptr, uint32_t(0)); }); L19462: t19463; }); truthy(t19465) ? t19465 : Value(array()); }), box11_17097})}; call(G.drawRoom_7499, undefined, t19457, uint32_t(5)); });
}
return undefined;
}
// function 64685
Value w1433(const Call& c) { (void)c;     Value S45_17662 = c[0]; 
return ({ Obj* t21662 = object(5); copyInto(t21662, ({ const Value t21663 = S45_17662; ({ const Value t21664[] = {({ const Value t21665 = S45_17662; ({ const Value t21666[] = {TX(53), TX(1121)}; invoke(t21665, NM(1137), SITE(13716), t21666, uint32_t(2)); }); })}; invoke(t21663, NM(425), SITE(13717), t21664, uint32_t(1)); }); })); t21662->put(NM(286), Value(1.0)); t21662->put(NM(297), Value(2.0)); t21662->put(NM(597), TX(1465)); t21662->put(NM(590), Value(1.0)); Value{t21662}; });
}
// function 64841
static Sleeper g1461(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17716 = c[0]; 
Value l_17717 = ({ const Value t21970[] = {S44_17716, listed({TX(1168), TX(1345), TX(1122)}), Value(3.0)}; call(G.group2_2155, undefined, t21970, uint32_t(3)); });
(void)(co_await Each{({ const Value t21971 = S44_17716; ({ Arr* t21972 = array(1); spread(t21972, ({ const Value t21973 = l_17717; ({ const Value t21974[] = {Value(function(w1462, "", 2, {S44_17716}, 2))}; invoke(t21973, NM(16), SITE(13943), t21974, uint32_t(1)); }); })); const Value t21972r = invoke(t21971, NM(292), SITE(13944), t21972->a, uint32_t(t21972->n)); keep(t21972); t21972r; }); })});
(void)({ const double t21975 = (-1.0); set(element(l_17717, 0.0), NM(370), Value(t21975), SITE(13945)); t21975; });
(void)({ const double t21976 = 1.0; set(element(l_17717, 1.0), NM(370), Value(t21976), SITE(13946)); t21976; });
{ double r4_17720 = 0.0;
for (; (r4_17720 < 4.0); (r4_17720 = (r4_17720 + 1.0))) {
{
Value s2_17721 = element(l_17717, Jmod(r4_17720, 3.0));
(void)(co_await Each{({ const Value t21978 = S44_17716; ({ Arr* t21979 = array(1); spread(t21979, ({ const Value t21980 = l_17717; ({ const Value t21981[] = {Value(function(w1463, "", 1, {s2_17721, S44_17716}, 2))}; invoke(t21980, NM(16), SITE(13947), t21981, uint32_t(1)); }); })); const Value t21979r = invoke(t21978, NM(292), SITE(13948), t21979->a, uint32_t(t21979->n)); keep(t21979); t21979r; }); })});
if (truthy(({ const Value t21982 = S44_17716; ({ const Value t21983[] = {Value(0.6)}; invoke(t21982, NM(124), SITE(13949), t21983, uint32_t(1)); }); }))) {
(void)({ const Value t21984 = S44_17716; ({ const Value t21985[] = {({ const Value t21986 = S44_17716; ({ const Value t21987[] = {TX(1391), TX(1491)}; invoke(t21986, NM(1137), SITE(13950), t21987, uint32_t(2)); }); }), Value((-18.0)), element(l_17717, Jmod((r4_17720 + 1.0), 3.0))}; invoke(t21984, NM(1122), SITE(13951), t21985, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t21988 = S44_17716; ({ const Value t21989[] = {TX(1422), Value((-16.0)), element(l_17717, 1.0)}; invoke(t21988, NM(1122), SITE(13952), t21989, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21990 = S44_17716; ({ Arr* t21991 = array(1); spread(t21991, ({ const Value t21992 = l_17717; ({ const Value t21993[] = {Value(function(w1464, "", 1, {}, 2))}; invoke(t21992, NM(16), SITE(13953), t21993, uint32_t(1)); }); })); const Value t21991r = invoke(t21990, NM(292), SITE(13954), t21991->a, uint32_t(t21991->n)); keep(t21991); t21991r; }); })});
(void)(co_await Each{({ const Value t21994 = S44_17716; ({ Arr* t21995 = array(1); spread(t21995, ({ const Value t21996 = l_17717; ({ const Value t21997[] = {Value(function(w1465, "", 1, {}, 2))}; invoke(t21996, NM(16), SITE(13955), t21997, uint32_t(1)); }); })); const Value t21995r = invoke(t21994, NM(292), SITE(13956), t21995->a, uint32_t(t21995->n)); keep(t21995); t21995r; }); })});
co_return undefined;
}
Value w1461(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1461(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64848
Value w1463(const Call& c) { (void)c;   const Value s2_17721 = c.fn->held_()[0]; const Value S44_17716 = c.fn->held_()[1];  Value a2_17722 = c[0]; 
return (equal(a2_17722, s2_17721) ? ({ const Value t22000 = a2_17722; ({ const Value t22001[] = {TX(1187), Value(8.0), made(SHAPE(182), {TX(1451)})}; invoke(t22000, NM(1140), SITE(13960), t22001, uint32_t(3)); }); }) : ({ const Value t22002 = a2_17722; ({ const Value t22003[] = {({ const Value t22004 = S44_17716; ({ const Value t22005[] = {TX(1431), TX(1430), TX(1182), TX(1385)}; invoke(t22004, NM(1137), SITE(13961), t22005, uint32_t(4)); }); }), Value(8.0)}; invoke(t22002, NM(1140), SITE(13962), t22003, uint32_t(2)); }); }));
}
// function 64901
Value w1475(const Call& c) { (void)c;   const Value S44_17737 = c.fn->held_()[0];  Value c2_17745 = c[0]; 
return Value(({ const double t22122 = (truthy(({ const Value t22120 = S44_17737; ({ const Value t22121[] = {Value(0.7)}; invoke(t22120, NM(124), SITE(14043), t22121, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_17745, NM(1001), Value(t22122), SITE(14044)); t22122; }));
}
// function 65633
static Sleeper g1580(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17981 = c[0]; 
Value v_17982 = (co_await Each{({ const Value t23792 = S44_17981; ({ const Value t23793[] = {made(SHAPE(319), {TX(1564)})}; invoke(t23792, NM(1146), SITE(15129), t23793, uint32_t(1)); }); })});
if (!truthy(v_17982)) {
co_return undefined;
}
Value a2_17983 = ({ const Value t23794 = v_17982; ({ const Value t23795[] = {TX(1134)}; invoke(t23794, NM(143), SITE(15130), t23795, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23796 = a2_17983; ({ const Value t23797[] = {add(get(v_17982, NM(158), SITE(15131)), Value(0.5)), get(v_17982, NM(271), SITE(15132))}; invoke(t23796, NM(1136), SITE(15133), t23797, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23798 = a2_17983; ({ const Value t23799[] = {TX(490), Value(14.0), made(SHAPE(299), {TX(1538), Value((-1.0))})}; invoke(t23798, NM(1140), SITE(15134), t23799, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23800 = a2_17983; ({ const Value t23801[] = {Value(8.0)}; invoke(t23800, NM(606), SITE(15135), t23801, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23802 = v_17982; ({ const Value t23803[] = {a2_17983}; invoke(t23802, NM(1147), SITE(15136), t23803, uint32_t(1)); }); })});
(void)({ const Value t23804 = v_17982; invoke(t23804, NM(1148), SITE(15137), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23805 = S44_17981; ({ const Value t23806[] = {Value(1.0)}; invoke(t23805, NM(1079), SITE(15138), t23806, uint32_t(1)); }); })});
Value b_17984 = ({ const Value t23807 = S44_17981; ({ const Value t23808[] = {TX(1366), TX(78)}; invoke(t23807, NM(1138), SITE(15139), t23808, uint32_t(2)); }); });
(void)({ const Value t23809 = S44_17981; ({ const Value t23810[] = {TX(1509), Value((-10.0)), b_17984}; invoke(t23809, NM(1122), SITE(15140), t23810, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23811 = b_17984; ({ const Value t23812[] = {add(get(v_17982, NM(149), SITE(15141)), Value(1.4)), get(v_17982, NM(271), SITE(15142)), made(SHAPE(282), {Value(true)})}; invoke(t23811, NM(1136), SITE(15143), t23812, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23813 = b_17984; ({ const Value t23814[] = {TX(286), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t23813, NM(1140), SITE(15144), t23814, uint32_t(3)); }); })});
Value c2_17985 = ({ const Value t23815 = v_17982; ({ const Value t23816[] = {get(a2_17983, NM(83), SITE(15145))}; invoke(t23815, NM(143), SITE(15146), t23816, uint32_t(1)); }); });
(void)({ const Value t23817 = global(NM(50), SITE(15147)); ({ const Value t23818[] = {c2_17985, made(SHAPE(326), {get(a2_17983, NM(588), SITE(15148)), get(a2_17983, NM(258), SITE(15149)), get(a2_17983, NM(283), SITE(15150)), get(a2_17983, NM(284), SITE(15151)), get(a2_17983, NM(152), SITE(15152)), get(a2_17983, NM(297), SITE(15153)), get(a2_17983, NM(597), SITE(15154)), get(a2_17983, NM(282), SITE(15155)), get(a2_17983, NM(151), SITE(15156))})}; invoke(t23817, NM(55), SITE(15157), t23818, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23819 = c2_17985; ({ const Value t23820[] = {add(get(v_17982, NM(158), SITE(15158)), Value(0.5)), get(v_17982, NM(271), SITE(15159))}; invoke(t23819, NM(1136), SITE(15160), t23820, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23821 = c2_17985; ({ const Value t23822[] = {TX(1385), Value(2.0)}; invoke(t23821, NM(1140), SITE(15161), t23822, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23823 = c2_17985; ({ const Value t23824[] = {TX(490), Value(2.0), made(SHAPE(299), {TX(1538), Value((-1.0))})}; invoke(t23823, NM(1140), SITE(15162), t23824, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23825 = S44_17981; ({ const Value t23826[] = {({ const Value t23827 = c2_17985; ({ const Value t23828[] = {TX(1182), Value(2.0)}; invoke(t23827, NM(1140), SITE(15163), t23828, uint32_t(2)); }); }), ({ const Value t23829 = b_17984; ({ const Value t23830[] = {TX(1132), Value(3.0)}; invoke(t23829, NM(1140), SITE(15164), t23830, uint32_t(2)); }); })}; invoke(t23825, NM(292), SITE(15165), t23826, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23831 = S44_17981; ({ const Value t23832[] = {({ const Value t23833 = v_17982; ({ const Value t23834[] = {c2_17985}; invoke(t23833, NM(1147), SITE(15166), t23834, uint32_t(1)); }); }), ({ const Value t23835 = b_17984; invoke(t23835, NM(690), SITE(15167), nullptr, uint32_t(0)); })}; invoke(t23831, NM(292), SITE(15168), t23832, uint32_t(2)); }); })});
(void)({ const Value t23836 = v_17982; invoke(t23836, NM(1148), SITE(15169), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23837 = S44_17981; ({ const Value t23838[] = {Value(1.2)}; invoke(t23837, NM(1079), SITE(15170), t23838, uint32_t(1)); }); })});
(void)({ const Value t23839 = v_17982; invoke(t23839, NM(1149), SITE(15171), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1580(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1580(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65704
Value w1589(const Call& c) { (void)c;   const Value o_18001 = c.fn->held_()[0];   
return get(o_18001, NM(1144), SITE(15244));
}
// function 65730
Value w1592(const Call& c) { (void)c;   const Value S44_18007 = c.fn->held_()[0];  Value i_18012 = c[0]; 
return ({ const Value t24014 = S44_18007; ({ const Value t24015[] = {TX(1591), null, made(SHAPE(275), {Value(({ double t24016 = (num(element(get(S44_18007, NM(545), SITE(15302)), 0.0)) - 1.0); (t24016 - (num(i_18012) * 0.8)); })), Value((num(get(S44_18007, NM(522), SITE(15303))) - 0.06)), Value((truthy(i_18012) ? 0.75 : 1.0))})}; invoke(t24014, NM(1139), SITE(15304), t24015, uint32_t(3)); }); });
}
// function 66473
static Sleeper g1674(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_18180 = c.fn->held_()[0]; const Value S44_18179 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25506 = b_18180; ({ const Value t25507[] = {add(element(get(S44_18179, NM(545), SITE(16365)), 1.0), Value(4.0)), get(S44_18179, NM(522), SITE(16366)), made(SHAPE(271), {Value(1.1)})}; invoke(t25506, NM(1136), SITE(16367), t25507, uint32_t(3)); }); })});
(void)({ const bool t25508 = true; set(b_18180, NM(1144), Value(t25508), SITE(16368)); t25508; });
co_return undefined;
}
Value w1674(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1674(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// trip2 66533
static Sleeper g1687(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18208 = c[0]; Value kind3_18209 = c[1]; 
Value me_18210 = get(S44_18208, NM(1072), SITE(16450)); Value z_18211 = ({ Value t25648 = get(me_18210, NM(522), SITE(16451)); add(t25648, Value((truthy(({ const Value t25646 = G.RIGHT_2160; ({ const Value t25647[] = {get(get(S44_18208, NM(219), SITE(16452)), NM(104), SITE(16453))}; invoke(t25646, NM(443), SITE(16454), t25647, uint32_t(1)); }); })) ? (-1.3) : 1.3))); }); Value x_18212 = add(get(me_18210, NM(7), SITE(16455)), Value(0.25));
(void)({ const Value t25649 = S44_18208; ({ const Value t25650[] = {TX(1583), Value((-13.0)), me_18210}; invoke(t25649, NM(1122), SITE(16456), t25650, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25651 = S44_18208; ({ const Value t25652[] = {Value(0.75)}; invoke(t25651, NM(1079), SITE(16457), t25652, uint32_t(1)); }); })});
Value a2_18213 = ({ const Value t25656 = ({ const Value t25653 = S44_18208; ({ const Value t25654[] = {({ Obj* t25655 = object(2); copyInto(t25655, G.DRIVER_2124); t25655->put(NM(83), TX(1086)); Value{t25655}; }), x_18212, z_18211}; invoke(t25653, NM(691), SITE(16458), t25654, uint32_t(3)); }); }); set(S44_18208, NM(60), t25656, SITE(16459)); t25656; });
(void)({ const double t25657 = 1.0; set(a2_18213, NM(370), Value(t25657), SITE(16460)); t25657; });
(void)({ const Value t25658 = S44_18208; ({ const Value t25659[] = {TX(1522), Value((-13.0)), me_18210, Value(0.7)}; invoke(t25658, NM(1122), SITE(16461), t25659, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25660 = S44_18208; ({ const Value t25661[] = {Value(1.0)}; invoke(t25660, NM(1079), SITE(16462), t25661, uint32_t(1)); }); })});
if (equal(kind3_18209, TX(1114))) {
{
(void)(co_await Each{({ const Value t25662 = a2_18213; ({ const Value t25663[] = {get(G.WC_2129, NM(1083), SITE(16463)), get(G.Z_2173, NM(568), SITE(16464))}; invoke(t25662, NM(1136), SITE(16465), t25663, uint32_t(2)); }); })});
(void)({ const Value t25664 = S44_18208; ({ const Value t25665[] = {TX(1583), Value((-22.0)), a2_18213}; invoke(t25664, NM(1122), SITE(16466), t25665, uint32_t(3)); }); });
(void)({ const bool t25666 = true; set(a2_18213, NM(1167), Value(t25666), SITE(16467)); t25666; });
(void)({ const Value t25667 = S44_18208; ({ const Value t25668[] = {TX(1620), Value((-24.0)), made(SHAPE(288), {get(G.WC_2129, NM(1083), SITE(16468)), Value(25.0)}), Value(9.0)}; invoke(t25667, NM(1122), SITE(16469), t25668, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25669 = S44_18208; ({ const Value t25670[] = {({ const Value t25671 = S44_18208; ({ const Value t25672[] = {Value(15.0), Value(26.0)}; invoke(t25671, NM(126), SITE(16470), t25672, uint32_t(2)); }); })}; invoke(t25669, NM(1079), SITE(16471), t25670, uint32_t(1)); }); })});
(void)({ const Value t25673 = S44_18208; ({ const Value t25674[] = {TX(1621), Value((-20.0)), a2_18213}; invoke(t25673, NM(1122), SITE(16472), t25674, uint32_t(3)); }); });
(void)({ const bool t25675 = false; set(a2_18213, NM(1167), Value(t25675), SITE(16473)); t25675; });
(void)(co_await Each{({ const Value t25676 = a2_18213; ({ const Value t25677[] = {TX(1136), Value(1.8), made(SHAPE(273), {Value((-1.0))})}; invoke(t25676, NM(1140), SITE(16474), t25677, uint32_t(3)); }); })});
}
} else {
{
Value T6_18214 = ({ const Value t25678 = get(S44_18208, NM(1093), SITE(16475)); ({ const Value t25679[] = {S44_18208, x_18212}; invoke(t25678, NM(1174), SITE(16476), t25679, uint32_t(2)); }); }); Value left_18215 = (truthy(T6_18214) ? Value(({ Value t25680 = get(a2_18213, NM(7), SITE(16477)); less(t25680, get(T6_18214, NM(7), SITE(16478)), 0); })) : Value(1.0)); Value X_18216 = (truthy(T6_18214) ? ({ Value t25681 = get(T6_18214, NM(7), SITE(16479)); add(t25681, Value((truthy(left_18215) ? (-G.SEAT2_2127) : G.SEAT2_2127))); }) : get(a2_18213, NM(7), SITE(16480))); Value back6_18217 = Value(function(w1688, "back6", 0, {S44_18208}, 2));
(void)(co_await Each{({ const Value t25682 = a2_18213; ({ const Value t25683[] = {X_18216, Value((G.TZ_2128 - 0.04)), made(SHAPE(335), {back6_18217})}; invoke(t25682, NM(1136), SITE(16481), t25683, uint32_t(3)); }); })});
if (!truthy(get(S44_18208, NM(158), SITE(16482)))) {
{
(void)({ const double t25684 = (truthy(left_18215) ? 1.0 : (-1.0)); set(a2_18213, NM(370), Value(t25684), SITE(16483)); t25684; });

(void)({ const Value t25686 = ({ const Value t25685 = (truthy(T6_18214) ? TX(1323) : TX(1082)); set(a2_18213, NM(361), t25685, SITE(16484)); t25685; }); set(a2_18213, NM(698), t25686, SITE(16485)); t25686; });
(void)({ const bool t25687 = true; set(S44_18208, NM(1175), Value(t25687), SITE(16486)); t25687; });
Value cup4_18219 = ({ const Value t25688 = S44_18208; ({ const Value t25689[] = {TX(1077), (truthy(T6_18214) ? ({ Value t25690 = get(T6_18214, NM(7), SITE(16487)); add(t25690, Value((truthy(left_18215) ? (-0.2) : 0.2))); }) : add(get(a2_18213, NM(7), SITE(16488)), Value(0.4))), Value((G.TZ_2128 - 0.06)), made(SHAPE(8), {Value((truthy(T6_18214) ? 0.77 : 0.0))})}; invoke(t25688, NM(411), SITE(16489), t25689, uint32_t(4)); }); });
if (truthy(T6_18214)) {
{
(void)(co_await Each{f1689(TX(1323), Value(3.0), undefined, S44_18208, a2_18213)});
while (!truthy(get(S44_18208, NM(158), SITE(16490)))) {
{
Value t_18224 = get(S44_18208, NM(174), SITE(16491)); Value L5_18225 = listed({TX(1323), TX(1323), TX(1466), TX(1466), TX(1622), TX(1467), TX(1323), (less(t_18224, Value(110.0), 1) ? TX(1468) : TX(1323)), (less(t_18224, Value(200.0), 1) ? TX(1468) : TX(1466))}); Value p_18226 = ({ const Value t25691 = S44_18208; ({ const Value t25692[] = {L5_18225}; invoke(t25691, NM(1137), SITE(16492), t25692, uint32_t(1)); }); });
(void)({ const bool t25693 = equal(p_18226, TX(1466)); set(cup4_18219, NM(1167), Value(t25693), SITE(16493)); t25693; });
(void)(co_await Each{({ Value t25698 = (equal(p_18226, TX(1468)) ? ({ const Value t25694 = S44_18208; ({ const Value t25695[] = {Value(18.0), Value(40.0)}; invoke(t25694, NM(126), SITE(16494), t25695, uint32_t(2)); }); }) : ({ const Value t25696 = S44_18208; ({ const Value t25697[] = {Value(5.0), Value(12.0)}; invoke(t25696, NM(126), SITE(16495), t25697, uint32_t(2)); }); })); f1689(p_18226, t25698, made(SHAPE(185), {(equal(p_18226, TX(1466)) ? TX(1077) : (equal(p_18226, TX(1622)) ? TX(1126) : (equal(p_18226, TX(1467)) ? TX(635) : ({ 0.0; undefined; })))), (equal(p_18226, TX(1622)) ? TX(1623) : ({ 0.0; undefined; }))}), S44_18208, a2_18213); })});
(void)({ const bool t25699 = false; set(cup4_18219, NM(1167), Value(t25699), SITE(16496)); t25699; });
}
}
}
} else {
while (!truthy(get(S44_18208, NM(158), SITE(16497)))) {
(void)(co_await Each{f1689(TX(1082), Value(8.0), undefined, S44_18208, a2_18213)});
}
}
(void)({ const bool t25700 = true; set(cup4_18219, NM(1144), Value(t25700), SITE(16498)); t25700; });
(void)({ const double t25701 = 0.0; set(a2_18213, NM(698), Value(t25701), SITE(16499)); t25701; });
(void)({ const Value t25702 = TX(509); set(a2_18213, NM(361), t25702, SITE(16500)); t25702; });
(void)({ const bool t25703 = false; set(S44_18208, NM(1175), Value(t25703), SITE(16501)); t25703; });
(void)(co_await Each{({ const Value t25704 = a2_18213; ({ const Value t25705[] = {TX(1181), Value(1.9)}; invoke(t25704, NM(1140), SITE(16502), t25705, uint32_t(2)); }); })});
}
}
}
}
(void)({ const bool t25706 = true; set(S44_18208, NM(1176), Value(t25706), SITE(16503)); t25706; });
(void)(co_await Each{({ const Value t25707 = a2_18213; ({ const Value t25708[] = {x_18212, z_18211}; invoke(t25707, NM(1136), SITE(16504), t25708, uint32_t(2)); }); })});
(void)({ const double t25709 = 1.0; set(a2_18213, NM(370), Value(t25709), SITE(16505)); t25709; });
(void)({ const Value t25710 = S44_18208; ({ const Value t25711[] = {TX(1583), Value((-13.0)), me_18210}; invoke(t25710, NM(1122), SITE(16506), t25711, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25712 = S44_18208; ({ const Value t25713[] = {Value(0.8)}; invoke(t25712, NM(1079), SITE(16507), t25713, uint32_t(1)); }); })});
(void)({ const bool t25714 = true; set(a2_18213, NM(1144), Value(t25714), SITE(16508)); t25714; });
(void)({ const Value t25715 = S44_18208; ({ const Value t25716[] = {TX(1522), Value((-12.0)), me_18210, Value(0.15)}; invoke(t25715, NM(1122), SITE(16509), t25716, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25717 = S44_18208; ({ const Value t25718[] = {Value(0.5)}; invoke(t25717, NM(1079), SITE(16510), t25718, uint32_t(1)); }); })});
co_return undefined;
}
Value w1687(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1687(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// back6 66551
Value f1688(Value S44_18208) { 
return get(S44_18208, NM(158), SITE(16511));
}
Value w1688(const Call& c) { (void)c; const Value S44_18208 = c.fn->held_()[0]; return Value(f1688(S44_18208)); }
// function 67126
static Sleeper g1751(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18395 = c[0]; 
Value T6_18396 = ({ const Value t26819 = get(S44_18395, NM(1093), SITE(17185)); ({ const Value t26820[] = {S44_18395, get(S44_18395, NM(7), SITE(17186))}; invoke(t26819, NM(1174), SITE(17187), t26820, uint32_t(2)); }); });
if (!truthy(T6_18396)) {
co_return undefined;
}
Value L5_18397 = get(get(S44_18395, NM(219), SITE(17188)), NM(104), SITE(17189)); Value k_18398 = (equal(L5_18397, TX(487)) ? TX(1605) : (equal(L5_18397, TX(527)) ? TX(1494) : (equal(L5_18397, TX(47)) ? TX(1591) : (equal(L5_18397, TX(48)) ? TX(1226) : TX(917))))); const Value t26822 = listOf(({ const Value t26821[] = {T6_18396}; call(G.seats2_2161, undefined, t26821, uint32_t(1)); })); Value p_18399 = element(t26822, 0.0); Value q2_18400 = element(t26822, 1.0); Value a2_18401 = ({ const Value t26823 = S44_18395; ({ const Value t26824[] = {({ const Value t26825 = S44_18395; ({ const Value t26826[] = {TX(1122), TX(1345)}; invoke(t26825, NM(1137), SITE(17190), t26826, uint32_t(2)); }); }), TX(13)}; invoke(t26823, NM(1138), SITE(17191), t26824, uint32_t(2)); }); }); Value b_18402 = ({ const Value t26827 = S44_18395; ({ const Value t26828[] = {TX(1345), TX(13)}; invoke(t26827, NM(1138), SITE(17192), t26828, uint32_t(2)); }); });
(void)({ const Value t26829 = b_18402; const Value t26831 = get(t26829, NM(7), SITE(17193)); const double t26832 = (num(t26831) - 0.9); set(t26829, NM(7), Value(t26832), SITE(17194)); t26832; });
(void)(co_await Each{({ const Value t26833 = S44_18395; ({ const Value t26834[] = {({ const Value t26835 = a2_18401; ({ const Value t26836[] = {element(p_18399, 0.0), element(p_18399, 1.0)}; invoke(t26835, NM(1136), SITE(17195), t26836, uint32_t(2)); }); }), ({ const Value t26837 = b_18402; ({ const Value t26838[] = {element(q2_18400, 0.0), element(q2_18400, 1.0)}; invoke(t26837, NM(1136), SITE(17196), t26838, uint32_t(2)); }); })}; invoke(t26833, NM(292), SITE(17197), t26834, uint32_t(2)); }); })});
(void)({ const Value t26839 = element(p_18399, 2.0); set(a2_18401, NM(370), t26839, SITE(17198)); t26839; });
(void)({ const Value t26840 = element(q2_18400, 2.0); set(b_18402, NM(370), t26840, SITE(17199)); t26840; });
(void)({ const Value t26844 = ({ const Value t26843 = ({ const Value t26842 = ({ const Value t26841 = TX(1622); set(b_18402, NM(361), t26841, SITE(17200)); t26841; }); set(b_18402, NM(698), t26842, SITE(17201)); t26842; }); set(a2_18401, NM(361), t26843, SITE(17202)); t26843; }); set(a2_18401, NM(698), t26844, SITE(17203)); t26844; });
Value f3_18403 = ({ const Value t26845 = S44_18395; ({ const Value t26846[] = {TX(783), get(T6_18396, NM(7), SITE(17204)), Value((G.TZ_2128 - 0.06)), made(SHAPE(295), {Value(0.77), TX(1623)})}; invoke(t26845, NM(411), SITE(17205), t26846, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26847 = S44_18395; ({ const Value t26848[] = {({ const Value t26849 = a2_18401; ({ const Value t26850[] = {TX(1622), Value(9.0), made(SHAPE(185), {TX(1126), TX(1623)})}; invoke(t26849, NM(1140), SITE(17206), t26850, uint32_t(3)); }); }), ({ const Value t26851 = b_18402; ({ const Value t26852[] = {TX(1467), Value(9.0)}; invoke(t26851, NM(1140), SITE(17207), t26852, uint32_t(2)); }); })}; invoke(t26847, NM(292), SITE(17208), t26848, uint32_t(2)); }); })});
Value d_18404 = ({ const Value t26853 = S44_18395; ({ const Value t26854[] = {k_18398, null, made(SHAPE(288), {Value(Jmin(40.0, num(add(element(get(S44_18395, NM(545), SITE(17209)), 1.0), Value(2.0))))), get(G.Z_2173, NM(158), SITE(17210))})}; invoke(t26853, NM(1139), SITE(17211), t26854, uint32_t(3)); }); });
(void)({ const double t26855 = (-1.0); set(d_18404, NM(370), Value(t26855), SITE(17212)); t26855; });
(void)(co_await Each{({ const Value t26856 = d_18404; ({ const Value t26857[] = {add(get(T6_18396, NM(7), SITE(17213)), Value(3.0)), get(G.Z_2173, NM(158), SITE(17214)), made(SHAPE(271), {Value(1.2)})}; invoke(t26856, NM(1136), SITE(17215), t26857, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26858 = S44_18395; ({ const Value t26859[] = {Value(1.6)}; invoke(t26858, NM(1079), SITE(17216), t26859, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26860 = d_18404; ({ const Value t26861[] = {add(get(T6_18396, NM(7), SITE(17217)), Value(0.5)), Value((G.TZ_2128 + 0.35)), made(SHAPE(271), {Value(3.4)})}; invoke(t26860, NM(1136), SITE(17218), t26861, uint32_t(3)); }); })});
(void)({ const bool t26862 = true; set(f3_18403, NM(1144), Value(t26862), SITE(17219)); t26862; });
(void)({ const double t26863 = 0.4; set(d_18404, NM(1001), Value(t26863), SITE(17220)); t26863; });
(void)({ const Value t26864 = S44_18395; ({ const Value t26865[] = {TX(1443), Value((-18.0)), b_18402}; invoke(t26864, NM(1122), SITE(17221), t26865, uint32_t(3)); }); });
(void)({ const double t26866 = 0.0; set(a2_18401, NM(698), Value(t26866), SITE(17222)); t26866; });
(void)({ const Value t26867 = TX(1323); set(b_18402, NM(698), t26867, SITE(17223)); t26867; });
(void)({ const Value t26868 = S44_18395; ({ const Value t26869[] = {({ const Value t26870 = b_18402; ({ const Value t26871[] = {TX(1467), Value(3.0)}; invoke(t26870, NM(1140), SITE(17224), t26871, uint32_t(2)); }); })}; invoke(t26868, NM(453), SITE(17225), t26869, uint32_t(1)); }); });
(void)({ const Value t26872 = S44_18395; ({ const Value t26873[] = {({ const Value t26874 = d_18404; ({ const Value t26875[] = {Value(1.0), made(SHAPE(271), {Value(5.0)})}; invoke(t26874, NM(143), SITE(17226), t26875, uint32_t(2)); }); })}; invoke(t26872, NM(453), SITE(17227), t26873, uint32_t(1)); }); });
(void)({ const Value t26876 = a2_18401; ({ const Value t26877[] = {TX(1509), Value((-16.0))}; invoke(t26876, NM(1182), SITE(17228), t26877, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26878 = a2_18401; ({ const Value t26879[] = {add(get(T6_18396, NM(7), SITE(17229)), Value(4.0)), Value(24.4), made(SHAPE(282), {Value(true)})}; invoke(t26878, NM(1136), SITE(17230), t26879, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26880 = a2_18401; ({ const Value t26881[] = {TX(1382), Value(2.0)}; invoke(t26880, NM(1140), SITE(17231), t26881, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26882 = a2_18401; ({ const Value t26883[] = {TX(1212), Value(2.0)}; invoke(t26882, NM(1140), SITE(17232), t26883, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26884 = a2_18401; ({ const Value t26885[] = {Value((num(get(T6_18396, NM(7), SITE(17233))) - 1.4)), Value(24.3)}; invoke(t26884, NM(1136), SITE(17234), t26885, uint32_t(2)); }); })});
(void)({ const Value t26886 = S44_18395; ({ const Value t26887[] = {TX(1491), Value((-20.0)), b_18402}; invoke(t26886, NM(1122), SITE(17235), t26887, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26888 = S44_18395; ({ const Value t26889[] = {({ const Value t26890 = b_18402; ({ const Value t26891[] = {TX(1467), Value(3.0)}; invoke(t26890, NM(1140), SITE(17236), t26891, uint32_t(2)); }); }), ({ const Value t26892 = a2_18401; ({ const Value t26893[] = {TX(1240), Value(3.0)}; invoke(t26892, NM(1140), SITE(17237), t26893, uint32_t(2)); }); })}; invoke(t26888, NM(292), SITE(17238), t26889, uint32_t(2)); }); })});
(void)({ const double t26894 = 0.0; set(b_18402, NM(698), Value(t26894), SITE(17239)); t26894; });
(void)({ const Value t26895 = TX(509); set(b_18402, NM(361), t26895, SITE(17240)); t26895; });
(void)(co_await Each{({ const Value t26896 = S44_18395; ({ const Value t26897[] = {({ const Value t26898 = a2_18401; ({ const Value t26899[] = {Value((-1.0))}; invoke(t26898, NM(143), SITE(17241), t26899, uint32_t(1)); }); }), ({ const Value t26900 = b_18402; ({ const Value t26901[] = {Value((-1.0))}; invoke(t26900, NM(143), SITE(17242), t26901, uint32_t(1)); }); })}; invoke(t26896, NM(292), SITE(17243), t26897, uint32_t(2)); }); })});
co_return undefined;
}
Value w1751(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1751(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67227
static Sleeper g1762(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18424 = c[0]; 
Value k_18425 = (equal(get(get(S44_18424, NM(219), SITE(17333)), NM(104), SITE(17334)), TX(487)) ? TX(1145) : TX(1687)); Value o_18426 = ({ const Value t27037 = S44_18424; ({ const Value t27038[] = {TX(53), TX(13)}; invoke(t27037, NM(1138), SITE(17335), t27038, uint32_t(2)); }); }); Value d_18427 = ({ const Value t27039 = S44_18424; ({ const Value t27040[] = {TX(1590), o_18426, made(SHAPE(274), {Value(false)})}; invoke(t27039, NM(1139), SITE(17336), t27040, uint32_t(3)); }); }); Value l_18428 = ({ const Value t27041 = global(NM(122), SITE(17337)); ({ const Value t27042[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w1763, "", 2, {S44_18424, k_18425}, 2))}; invoke(t27041, NM(123), SITE(17338), t27042, uint32_t(2)); }); });
(void)({ const Value t27043 = o_18426; const Value t27045 = get(t27043, NM(7), SITE(17339)); const double t27046 = (num(t27045) - 6.0); set(t27043, NM(7), Value(t27046), SITE(17340)); t27046; });
(void)({ const Value t27047 = S44_18424; ({ const Value t27048[] = {k_18425, Value((-17.0)), element(l_18428, 0.0)}; invoke(t27047, NM(1122), SITE(17341), t27048, uint32_t(3)); }); });
(void)({ const Value t27049 = S44_18424; ({ const Value t27050[] = {k_18425, Value((-19.0)), element(l_18428, 3.0), Value(3.0)}; invoke(t27049, NM(1122), SITE(17342), t27050, uint32_t(4)); }); });
(void)({ const Value t27051 = S44_18424; ({ const Value t27052[] = {({ const Value t27053 = Value(function(w1764, "", 0, {S44_18424, k_18425, l_18428}, 0)); call(t27053, undefined, nullptr, uint32_t(0)); })}; invoke(t27051, NM(453), SITE(17343), t27052, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27054 = S44_18424; ({ Arr* t27055 = array(2); t27055->push(({ const Value t27056 = o_18426; ({ const Value t27057[] = {Value((num(get(S44_18424, NM(7), SITE(17344))) - 3.0)), Value((num(get(G.Z_2173, NM(158), SITE(17345))) - 0.4)), made(SHAPE(271), {Value(0.8)})}; invoke(t27056, NM(1136), SITE(17346), t27057, uint32_t(3)); }); })); spread(t27055, ({ const Value t27058 = l_18428; ({ const Value t27059[] = {Value(function(w1765, "", 2, {S44_18424}, 2))}; invoke(t27058, NM(16), SITE(17347), t27059, uint32_t(1)); }); })); const Value t27055r = invoke(t27054, NM(292), SITE(17348), t27055->a, uint32_t(t27055->n)); keep(t27055); t27055r; }); })});
(void)({ const Value t27060[] = {S44_18424, d_18427, Value((-16.0))}; call(G.bark_2177, undefined, t27060, uint32_t(3)); });
(void)(co_await Each{({ const Value t27061 = o_18426; ({ const Value t27062[] = {Value(1.0), made(SHAPE(271), {Value(0.9)})}; invoke(t27061, NM(143), SITE(17349), t27062, uint32_t(2)); }); })});
co_return undefined;
}
Value w1762(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1762(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// poo 67767
static Sleeper g1821(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18615 = c[0]; Value d_18616 = c[1]; Value t28179 = c[2]; if (t28179.undef()) t28179 = Value(1.0); Value big4_18617 = t28179; 
(void)({ const bool t28180 = true; set(d_18616, NM(1141), Value(t28180), SITE(18055)); t28180; });
(void)({ const double t28181 = 1.0; set(d_18616, NM(1002), Value(t28181), SITE(18056)); t28181; });
(void)(co_await Each{({ const Value t28182 = S44_18615; ({ const Value t28183[] = {({ const Value t28184 = S44_18615; ({ const Value t28185[] = {Value(3.0), Value(5.5)}; invoke(t28184, NM(126), SITE(18057), t28185, uint32_t(2)); }); })}; invoke(t28182, NM(1079), SITE(18058), t28183, uint32_t(1)); }); })});
Value p_18618 = ({ const Value t28186 = S44_18615; ({ const Value t28187[] = {TX(42), Value(({ Value t28188 = get(d_18616, NM(7), SITE(18059)); (num(t28188) - ((num(get(d_18616, NM(370), SITE(18060))) * 0.28) * num(big4_18617))); })), add(get(d_18616, NM(522), SITE(18061)), Value(0.05)), Value(150.0), made(SHAPE(287), {big4_18617})}; invoke(t28186, NM(1149), SITE(18062), t28187, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t28189 = S44_18615; ({ const Value t28190[] = {Value(1.0)}; invoke(t28189, NM(1079), SITE(18063), t28190, uint32_t(1)); }); })});
(void)({ const double t28191 = 0.0; set(d_18616, NM(1002), Value(t28191), SITE(18064)); t28191; });
(void)(co_await Each{({ const Value t28192 = d_18616; ({ const Value t28193[] = {({ Value t28194 = get(d_18616, NM(7), SITE(18065)); add(t28194, Value((num(get(d_18616, NM(370), SITE(18066))) * 0.5))); })}; invoke(t28192, NM(1136), SITE(18067), t28193, uint32_t(1)); }); })});
(void)({ const bool t28195 = false; set(d_18616, NM(1141), Value(t28195), SITE(18068)); t28195; });
co_return p_18618;
}
Value w1821(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1821(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69321
static Sleeper g1876(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18803 = c[0]; 
Value a2_18804 = ({ const Value t29322 = S44_18803; ({ const Value t29323[] = {TX(1729), Value((num(element(get(S44_18803, NM(545), SITE(18806)), 0.0)) - 2.0)), get(S44_18803, NM(522), SITE(18807)), made(SHAPE(273), {Value(1.0)})}; invoke(t29322, NM(411), SITE(18808), t29323, uint32_t(4)); }); }); Value b_18805 = ({ const Value t29324 = S44_18803; ({ const Value t29325[] = {TX(1729), add(element(get(S44_18803, NM(545), SITE(18809)), 1.0), Value(2.0)), add(get(S44_18803, NM(522), SITE(18810)), Value(0.06)), made(SHAPE(355), {Value((-1.0)), TX(1777)})}; invoke(t29324, NM(411), SITE(18811), t29325, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t29326 = S44_18803; ({ const Value t29327[] = {({ const Value t29328 = S44_18803; ({ const Value t29329[] = {a2_18804, Value((num(get(S44_18803, NM(7), SITE(18812))) - 0.55)), Value(1.3)}; invoke(t29328, NM(1184), SITE(18813), t29329, uint32_t(3)); }); }), ({ const Value t29330 = S44_18803; ({ const Value t29331[] = {b_18805, add(get(S44_18803, NM(7), SITE(18814)), Value(0.55)), Value(1.3)}; invoke(t29330, NM(1184), SITE(18815), t29331, uint32_t(3)); }); })}; invoke(t29326, NM(292), SITE(18816), t29327, uint32_t(2)); }); })});
{ double i_18806 = 0.0;
for (; ({ double t29335 = i_18806; less(Value(t29335), ({ const Value t29333 = S44_18803; ({ const Value t29334[] = {Value(2.0), Value(3.0)}; invoke(t29333, NM(1137), SITE(18817), t29334, uint32_t(2)); }); }), 0); }); (i_18806 = (i_18806 + 1.0))) {
{
(void)(co_await Each{({ const Value t29336 = S44_18803; ({ const Value t29337[] = {Value(0.7)}; invoke(t29336, NM(1079), SITE(18818), t29337, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29338 = S44_18803; ({ const Value t29339[] = {({ const Value t29340 = S44_18803; ({ const Value t29341[] = {a2_18804, Value((num(get(S44_18803, NM(7), SITE(18819))) - 0.8)), Value(0.8), Value(true)}; invoke(t29340, NM(1184), SITE(18820), t29341, uint32_t(4)); }); }), ({ const Value t29342 = S44_18803; ({ const Value t29343[] = {b_18805, add(get(S44_18803, NM(7), SITE(18821)), Value(0.8)), Value(0.8), Value(true)}; invoke(t29342, NM(1184), SITE(18822), t29343, uint32_t(4)); }); })}; invoke(t29338, NM(292), SITE(18823), t29339, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29344 = S44_18803; ({ const Value t29345[] = {Value(0.5)}; invoke(t29344, NM(1079), SITE(18824), t29345, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29346 = S44_18803; ({ const Value t29347[] = {({ const Value t29348 = S44_18803; ({ const Value t29349[] = {a2_18804, Value((num(get(S44_18803, NM(7), SITE(18825))) - 0.5)), Value(0.8)}; invoke(t29348, NM(1184), SITE(18826), t29349, uint32_t(3)); }); }), ({ const Value t29350 = S44_18803; ({ const Value t29351[] = {b_18805, add(get(S44_18803, NM(7), SITE(18827)), Value(0.5)), Value(0.8)}; invoke(t29350, NM(1184), SITE(18828), t29351, uint32_t(3)); }); })}; invoke(t29346, NM(292), SITE(18829), t29347, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t29352 = S44_18803; ({ const Value t29353[] = {Value(1.4)}; invoke(t29352, NM(1079), SITE(18830), t29353, uint32_t(1)); }); })});
(void)({ const double t29354 = (num(get(S44_18803, NM(522), SITE(18831))) - 0.2); set(b_18805, NM(522), Value(t29354), SITE(18832)); t29354; });
(void)(co_await Each{({ const Value t29355 = S44_18803; ({ const Value t29356[] = {b_18805, Value((num(element(get(S44_18803, NM(545), SITE(18833)), 0.0)) - 2.0)), Value(1.3)}; invoke(t29355, NM(1184), SITE(18834), t29356, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29357 = S44_18803; ({ const Value t29358[] = {Value(0.4)}; invoke(t29357, NM(1079), SITE(18835), t29358, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29359 = S44_18803; ({ const Value t29360[] = {a2_18804, add(element(get(S44_18803, NM(545), SITE(18836)), 1.0), Value(2.0)), Value(1.3)}; invoke(t29359, NM(1184), SITE(18837), t29360, uint32_t(3)); }); })});
(void)({ const bool t29362 = ({ const bool t29361 = true; set(b_18805, NM(1144), Value(t29361), SITE(18838)); t29361; }); set(a2_18804, NM(1144), Value(t29362), SITE(18839)); t29362; });
co_return undefined;
}
Value w1876(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1876(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69426
Value w1894(const Call& c) { (void)c;   const Value S44_18852 = c.fn->held_()[0];  Value a2_18856 = c[0]; Value i_18857 = c[1]; 
return ({ const Value t29600 = a2_18856; ({ const Value t29601[] = {Value(({ double t29602 = (num(get(S44_18852, NM(7), SITE(18992))) - 2.0); (t29602 + (num(i_18857) * 1.1)); })), get(S44_18852, NM(522), SITE(18993))}; invoke(t29600, NM(1136), SITE(18994), t29601, uint32_t(2)); }); });
}
// clean 73751
Value f1990(Value w_19697, Value h4_19698, Value was_19699, Value wasg_19700) { Globals& G = *now_; 
Value t_19701 = call(G.now2_2309, undefined, nullptr, uint32_t(0));
if (truthy(was_19699)) {
(void)f1989(was_19699, wasg_19700);
}
double at19_19702 = (-1.0);
{ double i_19705 = 0.0;
for (; ({ double t31418 = i_19705; less(Value(t31418), lengthOf(G.old_2307, SITE(20271)), 0); }); (i_19705 = (i_19705 + 1.0))) {
{
Value q2_19706 = ({ Value t31419 = G.old_2307; element(t31419, i_19705); });
if (({ double t31420 = (num(t_19701) - num(get(q2_19706, NM(81), SITE(20272)))); (t31420 < G.REST3_2304); })) {
break;
}
if ((((at19_19702 < 0.0) && equal(get(get(q2_19706, NM(918), SITE(20273)), NM(29), SITE(20274)), w_19697)) && equal(get(get(q2_19706, NM(918), SITE(20275)), NM(42), SITE(20276)), h4_19698))) {
(void)(at19_19702 = i_19705);
}
}
} }
Value hit3_19703 = ((at19_19702 >= 0.0) ? element(({ const Value t31421 = G.old_2307; ({ const Value t31422[] = {Value(at19_19702), Value(1.0)}; invoke(t31421, NM(540), SITE(20277), t31422, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t31426 = lengthOf(G.old_2307, SITE(20278)); !truthy(t31426) ? t31426 : Value((({ double t31423 = (num(t_19701) - num(get(element(G.old_2307, 0.0), NM(81), SITE(20279)))); (t31423 > G.LONG4_2305); }) || (({ Value t31424 = G.held2_2308; less(t31424, Value(G.MOST6_2306), 1); }) && ({ double t31425 = (num(t_19701) - num(get(element(G.old_2307, 0.0), NM(81), SITE(20280)))); (t31425 > G.REST3_2304); })))); }))) {
(void)({ const Value t31427[] = {({ const Value t31428 = G.old_2307; invoke(t31428, NM(224), SITE(20281), nullptr, uint32_t(0)); })}; call(G.wipe2_2311, undefined, t31427, uint32_t(1)); });
}
if (truthy(hit3_19703)) {
{
(void)(G.held2_2308 = Value(({ Value t31430 = G.held2_2308; (num(t31430) - num(({ const Value t31429[] = {hit3_19703}; call(G.size_2310, undefined, t31429, uint32_t(1)); }))); })));
return hit3_19703;
}
}
Value can5_19704 = ({ const Value t31431 = global(NM(5), SITE(20282)); ({ const Value t31432[] = {TX(19)}; invoke(t31431, NM(41), SITE(20283), t31432, uint32_t(1)); }); });
(void)({ const Value t31433 = w_19697; set(can5_19704, NM(29), t31433, SITE(20284)); t31433; });
(void)({ const Value t31434 = h4_19698; set(can5_19704, NM(42), t31434, SITE(20285)); t31434; });
return made(SHAPE(378), {can5_19704, ({ const Value t31435 = can5_19704; ({ const Value t31436[] = {TX(20)}; invoke(t31435, NM(43), SITE(20286), t31436, uint32_t(1)); }); })});
}
// lowFog 74982
Value f2021(Value K2_20275, Value was_20276, Value z_20277) { Globals& G = *now_; 
Value H7_20278 = ({ const Value t32534 = G.heavens2_2356; ({ const Value t32535[] = {get(K2_20275, NM(515), SITE(21037))}; invoke(t32534, NM(75), SITE(21038), t32535, uint32_t(1)); }); }); Value R6_20279 = ({ Value t32537; t32537 = ({ const Value t32538 = H7_20278; if (t32538.none()) goto L32536; get(t32538, NM(329), SITE(21039)); }); L32536: t32537; });
if (!truthy(R6_20279)) {
return undefined;
}
if (less(get(R6_20279, NM(531), SITE(21040)), Value(0.02), 1)) {
(void)f2023(K2_20275, H7_20278, get(R6_20279, NM(531), SITE(21041)), was_20276, z_20277);
}
Value a2_20280 = get(R6_20279, NM(1255), SITE(21042));
if (((less(a2_20280, Value(0.03), 0) || less(z_20277, Value(140.0), 0)) || less(was_20276, Value(8000.0), 1))) {
return undefined;
}
const Value t32539 = K2_20275; needObject(t32539); Value c2_20281 = get(t32539, NM(186), SITE(21043)); Value box11_20282 = get(t32539, NM(488), SITE(21044)); Value right2_20283 = get(t32539, NM(526), SITE(21045)); Value L5_20284 = get(t32539, NM(207), SITE(21046)); Value s2_20285 = get(t32539, NM(103), SITE(21047)); Value PX_20286 = get(t32539, NM(523), SITE(21048)); Value PY_20287 = get(t32539, NM(524), SITE(21049)); Value f3_20288 = get(t32539, NM(116), SITE(21050)); Value dz_20289 = get(t32539, NM(517), SITE(21051)); Value world_20290 = get(t32539, NM(515), SITE(21052)); Value land2_20291 = get(t32539, NM(104), SITE(21053)); Value time_20292 = get(t32539, NM(507), SITE(21054)); Value here3_20293 = get(t32539, NM(504), SITE(21055)); double zz_20294 = std::sqrt((num(was_20276) * num(z_20277))); double m3_20295 = (num(f3_20288) / num(add(Value(zz_20294), dz_20289))); double G23_20296 = (190.0 + (zz_20294 * 0.55)); Value b_20297 = ({ const Value t32540[] = {s2_20285, Value(zz_20294)}; call(PX_20286, undefined, t32540, uint32_t(2)); }); double lo_20298 = (std::floor((num(add(s2_20285, Value(((num(get(box11_20282, NM(7), SITE(21056))) - num(b_20297)) / m3_20295)))) / G23_20296)) - 1.0); double hi_20299 = (std::ceil((num(add(s2_20285, Value(((num(right2_20283) - num(b_20297)) / m3_20295)))) / G23_20296)) + 1.0);
{ Box* i_20300 = box(Value(lo_20298));
for (bool t32541 = false;; t32541 = true) { if (t32541) { i_20300 = box(i_20300->v); (i_20300->v = Value((num(i_20300->v) + 1.0)));
 } if (!less(i_20300->v, Value(hi_20299), 2)) break;
{
Value come_20302 = ({ const Value t32542[] = {Value((({ double t32543 = (num(a2_20280) * 1.15); (t32543 - num(f2022(0.0, H7_20278, i_20300, z_20277))); }) / 0.25))}; call(G.clamp4_264, undefined, t32542, uint32_t(1)); });
if (less(come_20302, Value(0.0), 2)) {
continue;
}
Value id_20303 = glue({z_20277, TX(115), i_20300->v});
Value q2_20304 = ({ const Value t32544 = get(H7_20278, NM(1327), SITE(21057)); ({ const Value t32545[] = {id_20303}; invoke(t32544, NM(75), SITE(21058), t32545, uint32_t(1)); }); });
if (({ Value t32546 = q2_20304; equal(t32546, ({ 0.0; undefined; })); })) {
{
double X_20312 = (num(({ Value t32547 = i_20300->v; add(t32547, f2022(1.0, H7_20278, i_20300, z_20277)); })) * G23_20296); double d_20313 = (50.0 + (zz_20294 * 0.16)); Value y2_20314 = ({ const Value t32548 = land2_20291; ({ const Value t32549[] = {Value(X_20312), Value(zz_20294)}; invoke(t32548, NM(81), SITE(21059), t32549, uint32_t(2)); }); }); double dip2_20315 = ((num(({ Value t32554 = ({ const Value t32550 = land2_20291; ({ const Value t32551[] = {Value((X_20312 - d_20313)), Value(zz_20294)}; invoke(t32550, NM(81), SITE(21060), t32551, uint32_t(2)); }); }); add(t32554, ({ const Value t32552 = land2_20291; ({ const Value t32553[] = {Value((X_20312 + d_20313)), Value(zz_20294)}; invoke(t32552, NM(81), SITE(21061), t32553, uint32_t(2)); }); })); })) / 2.0) - num(y2_20314));
(void)(q2_20304 = (less(y2_20314, Value(1.5), 0) ? listed({Value(X_20312), Value(Jmax(0.0, num(y2_20314))), Value(1.0)}) : ((dip2_20315 > (0.004 * zz_20294)) ? listed({Value(X_20312), y2_20314, ({ const Value t32555[] = {Value(dip2_20315), Value((0.004 * zz_20294)), Value((0.02 * zz_20294))}; call(G.ease_267, undefined, t32555, uint32_t(3)); })}) : (((std::fabs(dip2_20315) < (0.0025 * zz_20294)) && less(f2022(5.0, H7_20278, i_20300, z_20277), Value(0.4), 0)) ? listed({Value(X_20312), y2_20314, Value(0.8)}) : null))));
if (less(get(get(H7_20278, NM(1327), SITE(21062)), NM(111), SITE(21063)), Value(700.0), 1)) {
(void)({ const Value t32556 = get(H7_20278, NM(1327), SITE(21064)); invoke(t32556, NM(478), SITE(21065), nullptr, uint32_t(0)); });
}
(void)({ const Value t32557 = get(H7_20278, NM(1327), SITE(21066)); ({ const Value t32558[] = {id_20303, q2_20304}; invoke(t32557, NM(76), SITE(21067), t32558, uint32_t(2)); }); });
}
}
if (!truthy(q2_20304)) {
continue;
}
double W9_20305 = (((150.0 + (zz_20294 * 0.42)) * num(({ const Value t32559[] = {Value(0.7), Value(1.3), f2022(2.0, H7_20278, i_20300, z_20277)}; call(G.mix3_265, undefined, t32559, uint32_t(3)); }))) * m3_20295); double T6_20306 = (W9_20305 * num(({ const Value t32560[] = {Value(0.11), Value(0.17), f2022(3.0, H7_20278, i_20300, z_20277)}; call(G.mix3_265, undefined, t32560, uint32_t(3)); }))); Value x_20307 = ({ const Value t32561[] = {({ Value t32563 = element(q2_20304, 0.0); add(t32563, Value((std::sin(num(({ double t32562 = (num(time_20292) * 0.02); add(Value(t32562), i_20300->v); }))) * 12.0))); }), Value(zz_20294)}; call(PX_20286, undefined, t32561, uint32_t(2)); }); Value y_20308 = add(({ const Value t32564[] = {element(q2_20304, 1.0), Value(zz_20294)}; call(PY_20287, undefined, t32564, uint32_t(2)); }), Value((T6_20306 * 0.22)));
if ((({ Value t32565 = add(x_20307, Value((W9_20305 / 2.0))); less(t32565, get(box11_20282, NM(7), SITE(21068)), 0); }) || less(Value((num(x_20307) - (W9_20305 / 2.0))), right2_20283, 1))) {
continue;
}
double e_20309 = (1.0 + Jmod(std::fabs(num(add(Value((num(i_20300->v) * 7.0)), z_20277))), 6.0)); Value k_20310 = ({ const Value t32566 = H7_20278; ({ const Value t32567[] = {Value((-e_20309)), TX(1800), Value(256.0), Value(48.0), Value(((e_20309 * 97.0) + 5.0)), ({ 0.0; undefined; }), Value(400.0), made(SHAPE(393), {L5_20284, K2_20275, Value(0.0), Value(0.05), Value(0.0), Value(0.0), Value(0.0)}), Value(1.0)}; invoke(t32566, NM(75), SITE(21069), t32567, uint32_t(9)); }); });
if (!truthy(k_20310)) {
continue;
}
(void)({ const double t32574 = ({ double t32573 = ({ double t32570 = ({ double t32568 = (0.82 * num(come_20302)); (t32568 * num(element(q2_20304, 2.0))); }); (t32570 * num(({ const Value t32569[] = {Value((num(time_20292) - num(get(k_20310, NM(1324), SITE(21070))))), Value(0.0), Value(G.VEIL_2352)}; call(G.ease_267, undefined, t32569, uint32_t(3)); }))); }); (t32573 * (1.0 - num(({ const Value t32571[] = {({ const Value t32572 = get(here3_20293, NM(1255), SITE(21071)); truthy(t32572) ? t32572 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t32571, uint32_t(3)); })))); }); set(c2_20281, NM(30), Value(t32574), SITE(21072)); t32574; });
(void)({ const Value t32575 = c2_20281; ({ const Value t32576[] = {get(k_20310, NM(918), SITE(21073)), Value((num(x_20307) - (W9_20305 / 2.0))), Value((num(y_20308) - T6_20306)), Value(W9_20305), Value(T6_20306)}; invoke(t32575, NM(47), SITE(21074), t32576, uint32_t(5)); }); });
}
} }
(void)({ const double t32577 = 1.0; set(c2_20281, NM(30), Value(t32577), SITE(21075)); t32577; });
return undefined;
}
// verge2 79667
Value w2129(const Call& c) { (void)c;     Value world_21060 = c[0]; Value s2_21061 = c[1]; Value t33997 = c[2]; if (t33997.undef()) t33997 = Value(object()); const Value t33998 = t33997; needObject(t33998); Value t33999 = get(t33998, NM(559), SITE(21831)); if (t33999.undef()) t33999 = Value(0.0); Value white2_21062 = t33999; Value t34000 = get(t33998, NM(729), SITE(21832)); if (t34000.undef()) t34000 = Value(0.0); Value wet7_21063 = t34000; 
Value L5_21064 = get(world_21060, NM(104), SITE(21833));
if (truthy(({ const Value t34003 = get(L5_21064, NM(601), SITE(21834)); !truthy(t34003) ? t34003 : Value(!truthy(({ const Value t34001 = L5_21064; ({ const Value t34002[] = {world_21060, s2_21061}; invoke(t34001, NM(601), SITE(21835), t34002, uint32_t(2)); }); }))); }))) {
return TX(452);
}
if (less(white2_21062, Value(0.3), 1)) {
return TX(1952);
}
Value R6_21065 = ({ const Value t34004 = world_21060; ({ const Value t34005[] = {s2_21061}; invoke(t34004, NM(665), SITE(21836), t34005, uint32_t(1)); }); });
if (truthy(get(R6_21065, NM(1415), SITE(21837)))) {
return ((less(wet7_21063, Value(0.5), 1) && !equal(get(R6_21065, NM(1415), SITE(21839)), TX(613))) ? TX(1953) : get(R6_21065, NM(1415), SITE(21838)));
}
if (truthy(get(R6_21065, NM(719), SITE(21840)))) {
return (equal(get(L5_21064, NM(80), SITE(21844)), TX(48)) ? TX(613) : (less(wet7_21063, Value(0.5), 1) ? TX(1953) : (truthy(({ const bool t34008 = equal(get(L5_21064, NM(80), SITE(21841)), TX(487)); !t34008 ? Value(t34008) : ({ const Value t34006 = regex(TX(1956), "i"); ({ const Value t34007[] = {get(R6_21065, NM(91), SITE(21842))}; invoke(t34006, NM(72), SITE(21843), t34007, uint32_t(1)); }); }); })) ? TX(1954) : TX(1955))));
}
if (truthy(({ const Value t34012 = get(R6_21065, NM(1416), SITE(21845)); truthy(t34012) ? t34012 : ({ const Value t34011 = ({ const Value t34009 = regex(TX(1957), "i"); ({ const Value t34010[] = {get(R6_21065, NM(91), SITE(21846))}; invoke(t34009, NM(72), SITE(21847), t34010, uint32_t(1)); }); }); !truthy(t34011) ? t34011 : Value(equal(get(L5_21064, NM(80), SITE(21848)), TX(47))); }); }))) {
return TX(1954);
}
return (less(wet7_21063, Value(0.5), 1) ? TX(1953) : TX(1119));
}
// laneSign 80552
Value f2237(Value K2_21592, Value e_21593, Value board10_21594, Value txt_21595, Value z_21596) { Globals& G = *now_; 
const Value t34853 = K2_21592; needObject(t34853); Value c2_21597 = get(t34853, NM(186), SITE(22472)); Value css12_21598 = get(t34853, NM(479), SITE(22473)); Value mixc18_21599 = get(t34853, NM(480), SITE(22474)); Value L5_21600 = get(t34853, NM(207), SITE(22475)); Value WHITE36_21601 = get(t34853, NM(1234), SITE(22476)); Value PX_21602 = get(t34853, NM(523), SITE(22477)); Value box11_21603 = get(t34853, NM(488), SITE(22478)); Value right2_21604 = get(t34853, NM(526), SITE(22479)); bool US3_21605 = equal(get(get(get(K2_21592, NM(515), SITE(22480)), NM(104), SITE(22481)), NM(1435), SITE(22482)), TX(623)); double A3_21606 = ({ Value t34854 = get(e_21593, NM(123), SITE(22483)); Jmax(num(t34854), num(get(e_21593, NM(428), SITE(22484)))); }); bool less2_21607 = ({ Value t34855 = get(e_21593, NM(428), SITE(22485)); less(t34855, get(e_21593, NM(123), SITE(22486)), 0); }); bool miles_21608 = equal(get(get(K2_21592, NM(268), SITE(22487)), NM(1087), SITE(22488)), TX(1109));
for (Walk t34856((less2_21607 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t34856.next();) { Value d_21609 = t34856.now();
{
double X_21610 = (num(get(e_21593, NM(103), SITE(22489))) - num(d_21609)); Value x_21611 = ({ const Value t34857[] = {Value(X_21610), z_21596}; call(PX_21602, undefined, t34857, uint32_t(2)); });
if ((less(x_21611, Value((num(get(box11_21603, NM(7), SITE(22490))) - 60.0)), 0) || less(x_21611, add(right2_21604, Value(60.0)), 1))) {
continue;
}
Value lum2_21612 = ({ const Value t34858[] = {Value(({ double t34860 = (0.55 + (0.45 * (1.0 - num(get(L5_21600, NM(549), SITE(22491)))))); (t34860 + (0.4 * num(({ const Value t34859 = get(K2_21592, NM(1436), SITE(22492)); truthy(t34859) ? t34859 : Value(0.0); })))); }))}; call(G.clamp12_2557, undefined, t34858, uint32_t(1)); }); const Value t34866 = listOf(({ const Value t34861[] = {Value(X_21610), z_21596, Value(1.8), Value((US3_21605 ? 12.0 : 28.0)), Value((US3_21605 ? 12.0 : 34.0)), ({ const Value t34862[] = {(US3_21605 ? ({ const Value t34863[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_21612}; call(mixc18_21599, undefined, t34863, uint32_t(3)); }) : ({ const Value t34864[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_21612}; call(mixc18_21599, undefined, t34864, uint32_t(3)); }))}; call(css12_21598, undefined, t34862, uint32_t(1)); }), ({ const Value t34865[] = {(US3_21605 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE36_21601), Value(0.85)}; call(css12_21598, undefined, t34865, uint32_t(2)); })}; call(board10_21594, undefined, t34861, uint32_t(7)); })); Value cx_21613 = element(t34866, 0.0); Value cy_21614 = element(t34866, 1.0); Value ink2_21615 = ({ const Value t34867[] = {(US3_21605 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE36_21601), Value(0.95)}; call(css12_21598, undefined, t34867, uint32_t(2)); }); double w_21616 = (US3_21605 ? 5.0 : 6.0); double top3_21617 = (num(cy_21614) - (US3_21605 ? 9.0 : 13.0)); Value bot_21618 = add(cy_21614, Value((US3_21605 ? 9.0 : 7.0)));
if (US3_21605) {
{
(void)({ const Value t34868 = c2_21597; invoke(t34868, NM(119), SITE(22493), nullptr, uint32_t(0)); });
for (Walk t34869(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t34869.next();) { const Value t34870 = listOf(t34869.now()); Value i_21619 = element(t34870, 0.0); Value j_21620 = element(t34870, 1.0);
(void)({ const Value t34871 = c2_21597; ({ const Value t34872[] = {add(cx_21613, Value((num(i_21619) * 17.5))), add(cy_21614, Value((num(j_21620) * 17.5)))}; invoke(t34871, NM(276), SITE(22494), t34872, uint32_t(2)); }); });
}
(void)({ const Value t34873 = c2_21597; invoke(t34873, NM(277), SITE(22495), nullptr, uint32_t(0)); });
(void)({ const Value t34876 = ({ const Value t34874[] = {({ const Value t34875[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_21612}; call(mixc18_21599, undefined, t34875, uint32_t(3)); })}; call(css12_21598, undefined, t34874, uint32_t(1)); }); set(c2_21597, NM(27), t34876, SITE(22496)); t34876; });
(void)({ const Value t34877 = c2_21597; invoke(t34877, NM(204), SITE(22497), nullptr, uint32_t(0)); });
(void)({ const Value t34879 = ({ const Value t34878[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css12_21598, undefined, t34878, uint32_t(2)); }); set(c2_21597, NM(289), t34879, SITE(22498)); t34879; });
(void)({ const double t34880 = 1.0; set(c2_21597, NM(290), Value(t34880), SITE(22499)); t34880; });
(void)({ const Value t34881 = c2_21597; invoke(t34881, NM(291), SITE(22500), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34882 = ink2_21615; set(c2_21597, NM(289), t34882, SITE(22501)); t34882; });
(void)({ const double t34883 = 1.7; set(c2_21597, NM(290), Value(t34883), SITE(22502)); t34883; });
(void)({ const Value t34884 = c2_21597; invoke(t34884, NM(119), SITE(22503), nullptr, uint32_t(0)); });
{ double l_21621 = 0.0;
for (; (l_21621 < A3_21606); (l_21621 = (l_21621 + 1.0))) {
{
Value x02_21622 = add(cx_21613, Value(((l_21621 - ((A3_21606 - 1.0) / 2.0)) * w_21616))); bool gone2_21623 = (l_21621 == 0.0);
if (!gone2_21623) {
{
(void)({ const Value t34886 = c2_21597; ({ const Value t34887[] = {x02_21622, bot_21618}; invoke(t34886, NM(326), SITE(22504), t34887, uint32_t(2)); }); });
(void)({ const Value t34888 = c2_21597; ({ const Value t34889[] = {x02_21622, Value(top3_21617)}; invoke(t34888, NM(276), SITE(22505), t34889, uint32_t(2)); }); });
(void)({ const Value t34890 = c2_21597; ({ const Value t34891[] = {Value((num(x02_21622) - 2.0)), Value((top3_21617 + 3.0))}; invoke(t34890, NM(326), SITE(22506), t34891, uint32_t(2)); }); });
(void)({ const Value t34892 = c2_21597; ({ const Value t34893[] = {x02_21622, Value(top3_21617)}; invoke(t34892, NM(276), SITE(22507), t34893, uint32_t(2)); }); });
(void)({ const Value t34894 = c2_21597; ({ const Value t34895[] = {add(x02_21622, Value(2.0)), Value((top3_21617 + 3.0))}; invoke(t34894, NM(276), SITE(22508), t34895, uint32_t(2)); }); });
}
} else {
if (less2_21607) {
{
(void)({ const Value t34896 = c2_21597; ({ const Value t34897[] = {x02_21622, bot_21618}; invoke(t34896, NM(326), SITE(22509), t34897, uint32_t(2)); }); });
(void)({ const Value t34898 = c2_21597; ({ const Value t34899[] = {x02_21622, cy_21614}; invoke(t34898, NM(276), SITE(22510), t34899, uint32_t(2)); }); });
(void)({ const Value t34900 = c2_21597; ({ const Value t34901[] = {add(x02_21622, Value((w_21616 * 0.8))), Value((num(cy_21614) - 4.0))}; invoke(t34900, NM(276), SITE(22511), t34901, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t34902 = c2_21597; ({ const Value t34903[] = {add(x02_21622, Value((w_21616 * 0.8))), Value((num(bot_21618) - 3.0))}; invoke(t34902, NM(326), SITE(22512), t34903, uint32_t(2)); }); });
(void)({ const Value t34904 = c2_21597; ({ const Value t34905[] = {x02_21622, cy_21614}; invoke(t34904, NM(276), SITE(22513), t34905, uint32_t(2)); }); });
(void)({ const Value t34906 = c2_21597; ({ const Value t34907[] = {x02_21622, Value(top3_21617)}; invoke(t34906, NM(276), SITE(22514), t34907, uint32_t(2)); }); });
(void)({ const Value t34908 = c2_21597; ({ const Value t34909[] = {Value((num(x02_21622) - 2.0)), Value((top3_21617 + 3.0))}; invoke(t34908, NM(326), SITE(22515), t34909, uint32_t(2)); }); });
(void)({ const Value t34910 = c2_21597; ({ const Value t34911[] = {x02_21622, Value(top3_21617)}; invoke(t34910, NM(276), SITE(22516), t34911, uint32_t(2)); }); });
(void)({ const Value t34912 = c2_21597; ({ const Value t34913[] = {add(x02_21622, Value(2.0)), Value((top3_21617 + 3.0))}; invoke(t34912, NM(276), SITE(22517), t34913, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t34914 = c2_21597; invoke(t34914, NM(291), SITE(22518), nullptr, uint32_t(0)); });
if (!US3_21605) {
(void)({ const Value t34915[] = {(less2_21607 ? (miles_21608 ? (equal(d_21609, Value(400.0)) ? TX(1964) : TX(1965)) : add(d_21609, TX(1966))) : TX(2)), cx_21613, add(cy_21614, Value(14.4)), ({ const Value t34916[] = {WHITE36_21601, Value(0.95)}; call(css12_21598, undefined, t34916, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_21595, undefined, t34915, uint32_t(6)); });
}
(void)({ const double t34917 = 1.0; set(c2_21597, NM(30), Value(t34917), SITE(22519)); t34917; });
}
}
return undefined;
}
// hornOn 82143
Value f2275(Value w_22143, double dark5_22144) { Globals& G = *now_; if (missing(dark5_22144)) dark5_22144 = 0.0; 
Value l_22145 = ({ const Value t35899[] = {w_22143}; call(G.landOf_2689, undefined, t35899, uint32_t(1)); }); Value t_22146 = ({ const Value t35900 = get(get(l_22145, NM(843), SITE(22889)), NM(507), SITE(22890)); !t35900.none() ? t35900 : Value(0.0); });
(void)({ const Value t35901 = get(get(l_22145, NM(843), SITE(22891)), NM(1454), SITE(22892)); invoke(t35901, NM(1023), SITE(22893), nullptr, uint32_t(0)); });
if (((num(t_22146) - num(({ const Value t35902 = get(l_22145, NM(1455), SITE(22894)); !t35902.none() ? t35902 : Value((-99.0)); }))) < 4.0)) {
return undefined;
}
(void)({ const Value t35903 = t_22146; set(l_22145, NM(1455), t35903, SITE(22895)); t35903; });
if ((dark5_22144 < 0.4)) {
(void)({ const Value t35904 = get(l_22145, NM(732), SITE(22896)); invoke(t35904, NM(1456), SITE(22897), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t35909 = ({ const Value t35906 = ({ const Value t35905 = get(l_22145, NM(589), SITE(22898)); truthy(t35905) ? t35905 : Value(array()); }); ({ const Value t35907[] = {Value(function(w2276, "", 1, {l_22145}, 2))}; invoke(t35906, NM(73), SITE(22899), t35907, uint32_t(1)); }); }); !truthy(t35909) ? t35909 : Value(less(({ const Value t35908[] = {get(w_22143, NM(516), SITE(22900)), Value(990.0), Value(double(i32(num(t_22146)) | i32(0.0)))}; call(G.hash_268, undefined, t35908, uint32_t(3)); }), Value(0.7), 0)); }))) {
(void)({ const Value t35910 = get(l_22145, NM(1457), SITE(22901)); ({ const Value t35911[] = {made(SHAPE(423), {TX(969), Value(60.0), Value((num(({ const Value t35912[] = {Value(double(i32(num(t_22146)) | i32(0.0)))}; call(G.hash_268, undefined, t35912, uint32_t(1)); })) - 0.5))})}; invoke(t35910, NM(2), SITE(22902), t35911, uint32_t(1)); }); });
}
return undefined;
}
// sea 82666
bool f2292(Box* w_22163, Box* f3_22179, Value seaAt_22272, Box* s2_22181, Value world_22160, Box* L5_22216, Box* here3_22186, Box* c2_22158, Box* yh_22191, Box* bot_22192, Value box11_22159, Box* sunEl_22198, Box* right2_22193, Box* k_22178, Box* pale2_22254, Box* view10_22196, Value st6_22161, Box* sky3_22197, Box* PX_22194, Box* PY_22195, Box* dz_22171, Box* time_22173, Box* WX_22217, Box* H0_22188, Box* carX_22189) { 
double wide4_22571 = (((num(w_22163->v) * 0.5) * 2400.0) / num(f3_22179->v)); Value own__22572 = seaAt_22272; Value mid6_22574 = ({ const Value t37607[] = {s2_22181->v}; call(own__22572, undefined, t37607, uint32_t(1)); }); Value R6_22575 = f2293(1.0, own__22572, s2_22181, wide4_22571); Value Q6_22576 = f2293((-1.0), own__22572, s2_22181, wide4_22571);
if (((!truthy(mid6_22574) && equal(R6_22575, null)) && equal(Q6_22576, null))) {
return false;
}
return f2294(world_22160, s2_22181, L5_22216, here3_22186, c2_22158, yh_22191, bot_22192, box11_22159, w_22163, sunEl_22198, right2_22193, k_22178, pale2_22254, view10_22196, f3_22179, st6_22161, sky3_22197, PX_22194, PY_22195, dz_22171, time_22173, WX_22217, H0_22188, carX_22189);
}
// guards 85709
Value f2492(Value world_22160, Box* land2_22176, Box* X0_22294, Box* X1_22295, Value rail4_22406, Box* f3_22179, Box* dz_22171, Box* smear_22260, Box* PX_22194, Box* PY_22195, Box* c2_22158, Box* along4_22390, Box* L5_22216, Box* pale2_22254, Box* carX_22189, Box* s2_22181, Box* yh_22191, Box* H0_22188) { 
Value zf_24109 = Value(function(w2493, "zf", 1, {world_22160}, 2));
for (Walk t41526(({ const Value t41527 = get(land2_22176->v, NM(271), SITE(26310)); ({ const Value t41528[] = {Value((num(X0_22294->v) - 20.0)), add(X1_22295->v, Value(20.0)), Value((-1.0))}; invoke(t41527, NM(293), SITE(26311), t41528, uint32_t(3)); }); })); t41526.next();) { Value g_24112 = t41526.now();
if (truthy(get(g_24112, NM(83), SITE(26312)))) { (void)f2494(g_24112, zf_24109, X0_22294, X1_22295, f3_22179, dz_22171, smear_22260, PX_22194, PY_22195, world_22160, c2_22158, along4_22390, L5_22216, carX_22189, s2_22181, yh_22191, H0_22188);
 } else { (void)({ Value t41529 = get(g_24112, NM(60), SITE(26313)); Value t41530 = get(g_24112, NM(129), SITE(26314)); f2506(t41529, t41530, zf_24109, Value(0.75), Value(1.0), get(g_24112, NM(145), SITE(26315)), X0_22294, X1_22295, f3_22179, dz_22171, c2_22158, along4_22390, PX_22194, PY_22195, world_22160, L5_22216, pale2_22254, smear_22260, carX_22189, s2_22181, yh_22191, H0_22188); });
 }
}
return undefined;
}
// function 85827
Value w2512(const Call& c) { (void)c;     Value q2_24198 = c[0]; 
return q2_24198;
}
// shine5 82835
Value f2641(Value inside13_24967, Box* L5_22216, Box* c2_22158, Value st6_22161, Box* w_22163) { Globals& G = *now_; 
Value t_24968 = (truthy(inside13_24967) ? Value(0.0) : get(L5_22216->v, NM(1447), SITE(27480))); Value day17_24969 = (truthy(inside13_24967) ? Value(0.0) : get(L5_22216->v, NM(502), SITE(27481)));
(void)({ Value t43530 = c2_22158->v; f461(t43530, made(SHAPE(496), {Value((truthy(inside13_24967) ? 0.0 : ({ Value t43525 = ({ const Value t43524 = get(L5_22216->v, NM(271), SITE(27482)); truthy(t43524) ? t43524 : Value(0.0); }); (num(t43525) * (0.45 + (0.9 * num(t_24968)))); }))), Value((1.0 - (0.45 * num(t_24968)))), ({ const Value t43526[] = {({ const Value t43527[] = {G.WHITE10_2653, get(L5_22216->v, NM(506), SITE(27483)), Value(0.35)}; call(G.mixc3_2577, undefined, t43527, uint32_t(3)); }), get(L5_22216->v, NM(349), SITE(27484)), Value((0.8 * num(t_24968)))}; call(G.mixc3_2577, undefined, t43526, uint32_t(3)); }), Value(({ double t43528 = (0.015 + (0.15 * num(day17_24969))); (t43528 + (0.22 * num(t_24968))); })), Value((0.1 + (0.13 * num(day17_24969)))), Value((num(({ const Value t43529 = get(st6_22161, NM(62), SITE(27485)); truthy(t43529) ? t43529 : w_22163->v; })) * 0.45)), get(L5_22216->v, NM(65), SITE(27486))})); });
return undefined;
}
// inTown2 86019
Value f2696(Value X_25223, Box* near14_22310) { 
return ({ const Value t43704 = near14_22310->v; ({ const Value t43705[] = {Value(function(w2697, "", 1, {X_25223}, 2))}; invoke(t43704, NM(73), SITE(27600), t43705, uint32_t(1)); }); });
}
// gab 88569
Value f2760(double a2_25566, double w2_25567, double H7_25568, double R6_25569, Value wall6_25570, Value roof6_25571, Value wood5_25572, Value walls2_25552, Value dim15_25547, Value css12_25541, Value mixc18_25542, Value K2_25535, Value o_25539, Value L5_25543, Value c2_25540, Value X_25549, Value Yb_25550, Value x_25536, Value m3_25538, Value y_25537) { 
(void)({ const Value t44446 = walls2_25552; ({ const Value t44447[] = {listed({Value(a2_25566), Value(w2_25567), Value(H7_25568), Value(R6_25569)})}; invoke(t44446, NM(2), SITE(28186), t44447, uint32_t(1)); }); });
(void)({ Value t44448 = listed({listed({Value(a2_25566), Value(0.0)}), listed({Value(a2_25566), Value(H7_25568)}), listed({Value((a2_25566 + (w2_25567 / 2.0))), Value((H7_25568 + R6_25569))}), listed({Value((a2_25566 + w2_25567)), Value(H7_25568)}), listed({Value((a2_25566 + w2_25567)), Value(0.0)})}); f2759(t44448, f2755(wall6_25570, css12_25541, mixc18_25542, K2_25535, o_25539, L5_25543), c2_25540, X_25549, Yb_25550, x_25536, m3_25538, y_25537); });
if (truthy(wood5_25572)) {
(void)({ Value t44449 = listed({listed({Value(a2_25566), Value((H7_25568 * 0.45))}), listed({Value(a2_25566), Value(H7_25568)}), listed({Value((a2_25566 + (w2_25567 / 2.0))), Value((H7_25568 + R6_25569))}), listed({Value((a2_25566 + w2_25567)), Value(H7_25568)}), listed({Value((a2_25566 + w2_25567)), Value((H7_25568 * 0.45))})}); f2759(t44449, f2755(wood5_25572, css12_25541, mixc18_25542, K2_25535, o_25539, L5_25543), c2_25540, X_25549, Yb_25550, x_25536, m3_25538, y_25537); });
}
(void)({ Value t44450 = listed({listed({Value((a2_25566 - 0.9)), Value((H7_25568 - 0.6))}), listed({Value((a2_25566 + (w2_25567 / 2.0))), Value(((H7_25568 + R6_25569) + 0.5))}), listed({Value(((a2_25566 + w2_25567) + 0.9)), Value((H7_25568 - 0.6))}), listed({Value((a2_25566 + (w2_25567 / 2.0))), Value(((H7_25568 + R6_25569) - 0.5))})}); f2759(t44450, f2756(roof6_25571, K2_25535, dim15_25547, css12_25541, mixc18_25542, o_25539, L5_25543), c2_25540, X_25549, Yb_25550, x_25536, m3_25538, y_25537); });
return undefined;
}
// heartIn2 88679
Value f2762(Value K2_25581, Value t_25582) { Globals& G = *now_; 
for (Walk t44455(({ const Value t44456[] = {get(K2_25581, NM(515), SITE(28188)), t_25582}; call(G.heartsOf2_2790, undefined, t44456, uint32_t(2)); })); t44455.next();) { Value q2_25583 = t44455.now();
{
double m3_25584 = ({ Value t44458 = get(K2_25581, NM(116), SITE(28189)); (num(t44458) / num(({ Value t44457 = get(q2_25583, NM(522), SITE(28190)); add(t44457, get(K2_25581, NM(517), SITE(28191))); }))); }); Value X_25585 = ({ const Value t44459 = K2_25581; ({ const Value t44460[] = {get(q2_25583, NM(103), SITE(28192)), get(q2_25583, NM(522), SITE(28193))}; invoke(t44459, NM(523), SITE(28194), t44460, uint32_t(2)); }); });
if ((equal(get(q2_25583, NM(603), SITE(28200)), TX(2075)) ? (std::fabs(({ Value t44461 = get(q2_25583, NM(103), SITE(28195)); (num(t44461) - num(get(K2_25581, NM(103), SITE(28196)))); })) < 1100.0) : (less(X_25585, add(get(K2_25581, NM(526), SITE(28197)), Value((40.0 * m3_25584))), 0) && less(X_25585, Value((num(get(get(K2_25581, NM(488), SITE(28198)), NM(7), SITE(28199))) - (170.0 * m3_25584))), 1)))) {
(void)({ const Value t44465 = ({ const Value t44464 = ({ Value t44462 = G.sights4_2731; element(t44462, get(q2_25583, NM(603), SITE(28201))); }); truthy(t44464) ? t44464 : ({ Value t44463 = get(G.view2_1301, NM(1485), SITE(28202)); element(t44463, get(q2_25583, NM(603), SITE(28203))); }); }); ({ const Value t44466[] = {K2_25581, q2_25583, made(SHAPE(503), {X_25585, add(({ const Value t44467 = K2_25581; ({ const Value t44468[] = {({ const Value t44469 = get(K2_25581, NM(104), SITE(28204)); ({ const Value t44470[] = {add(get(q2_25583, NM(103), SITE(28205)), Value(4.0)), get(q2_25583, NM(522), SITE(28206))}; invoke(t44469, NM(81), SITE(28207), t44470, uint32_t(2)); }); }), get(q2_25583, NM(522), SITE(28208))}; invoke(t44467, NM(524), SITE(28209), t44468, uint32_t(2)); }); }), Value(2.0)), Value(m3_25584), ({ const Value t44471[] = {K2_25581}; call(G.near_1101, undefined, t44471, uint32_t(1)); }), get(K2_25581, NM(190), SITE(28210)), ({ const Value t44472 = K2_25581; ({ const Value t44473[] = {get(K2_25581, NM(611), SITE(28211))}; invoke(t44472, NM(479), SITE(28212), t44473, uint32_t(1)); }); }), Value(function(w2763, "r", 1, {K2_25581, q2_25583}, 2)), Value(function(w2764, "lit", 0, {K2_25581}, 2))})}; call(t44465, undefined, t44466, uint32_t(3)); }); });
}
}
}
return undefined;
}
// dumps 92121
Value f2870(Value K2_26332, Value n3_26333, Value z_26334, Value i0_26335, Value N8_26336, Value x02_26337, Value dx_26338) { Globals& G = *now_; 
const Value t45963 = K2_26332; needObject(t45963); Value c2_26339 = get(t45963, NM(186), SITE(29135)); Value css12_26340 = get(t45963, NM(479), SITE(29136)); Value L5_26341 = get(t45963, NM(207), SITE(29137)); Value mixc18_26342 = get(t45963, NM(480), SITE(29138)); Value sd_26343 = get(get(K2_26332, NM(515), SITE(29139)), NM(516), SITE(29140)); double G23_26344 = (num(z_26334) * 1.3); double m3_26345 = ({ Value t45964 = get(K2_26332, NM(116), SITE(29141)); (num(t45964) / num(add(z_26334, get(K2_26332, NM(517), SITE(29142))))); }); Value on14_26346 = ({ const Value t45965[] = {K2_26332, TX(2104)}; call(G.share3_2915, undefined, t45965, uint32_t(2)); });
{ Box* g_26347 = box(Value((std::floor(((num(i0_26335) * num(dx_26338)) / G23_26344)) - 1.0)));
for (bool t45966 = false;; t45966 = true) { if (t45966) { g_26347 = box(g_26347->v); (g_26347->v = Value((num(g_26347->v) + 1.0)));
 } if (!({ Value t45967 = g_26347->v; less(t45967, Value(std::ceil(((num(add(i0_26335, N8_26336)) * num(dx_26338)) / G23_26344))), 2); })) break;
{
double X_26349 = (num(({ Value t45968 = add(g_26347->v, Value(0.3)); add(t45968, Value((0.4 * num(f2871(1.0, sd_26343, g_26347, n3_26333))))); })) * G23_26344);
if ((less(f2871(0.0, sd_26343, g_26347, n3_26333), Value(0.62), 1) || less(({ const Value t45969[] = {Value(X_26349)}; call(on14_26346, undefined, t45969, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double w_26350 = (num(z_26334) * (0.24 + (0.2 * num(f2871(2.0, sd_26343, g_26347, n3_26333))))); Value x_26351 = ({ const Value t45970 = K2_26332; ({ const Value t45971[] = {Value(X_26349), z_26334}; invoke(t45970, NM(523), SITE(29143), t45971, uint32_t(2)); }); }); Value y_26352 = ({ const Value t45972 = K2_26332; ({ const Value t45973[] = {({ const Value t45974 = get(K2_26332, NM(104), SITE(29144)); ({ const Value t45975[] = {Value(X_26349), z_26334}; invoke(t45974, NM(81), SITE(29145), t45975, uint32_t(2)); }); }), z_26334}; invoke(t45972, NM(524), SITE(29146), t45973, uint32_t(2)); }); }); double h4_26353 = ({ double t45976 = (less(z_26334, Value(1000.0), 1) ? 66.0 : 34.0); (t45976 * (0.7 + (0.6 * num(f2871(3.0, sd_26343, g_26347, n3_26333))))); }); double k_26354 = 3.0; Value q2_26355 = ({ Value t45977 = listed({listed({Value(190.0), Value(162.0), Value(134.0)}), listed({Value(206.0), Value(184.0), Value(152.0)}), listed({Value(172.0), Value(128.0), Value(104.0)}), listed({Value(184.0), Value(172.0), Value(150.0)})}); element(t45977, double(i32((num(f2871(4.0, sd_26343, g_26347, n3_26333)) * 4.0)) | i32(0.0))); });
if ((({ Value t45978 = add(x_26351, Value((w_26350 * m3_26345))); less(t45978, get(get(K2_26332, NM(488), SITE(29147)), NM(7), SITE(29148)), 0); }) || ({ double t45979 = (num(x_26351) - (w_26350 * m3_26345)); less(Value(t45979), get(K2_26332, NM(526), SITE(29149)), 1); }))) {
continue;
}
{ Box* e_26357 = box(Value(0.0));
for (bool t45980 = false;; t45980 = true) { if (t45980) { e_26357 = box(e_26357->v); (e_26357->v = Value((num(e_26357->v) + 1.0)));
 } if (!less(e_26357->v, Value(k_26354), 0)) break;
{
double a2_26358 = (w_26350 * (1.0 - (0.16 * num(e_26357->v)))); double b0_26359 = ((h4_26353 * num(e_26357->v)) / k_26354); double b1_26360 = ((h4_26353 * num(add(e_26357->v, Value(1.0)))) / k_26354); double s2_26361 = ((b1_26360 - b0_26359) * 1.35);
(void)({ const Value t45981 = c2_26339; invoke(t45981, NM(119), SITE(29150), nullptr, uint32_t(0)); });
for (Walk t45982(listed({listed({Value(((-a2_26358) - (truthy(e_26357->v) ? 0.0 : 60.0))), Value((truthy(e_26357->v) ? b0_26359 : (-60.0)))}), listed({Value((-a2_26358)), Value(b0_26359)}), listed({Value(((-a2_26358) + s2_26361)), Value(b1_26360)}), listed({Value((a2_26358 - s2_26361)), Value(b1_26360)}), listed({Value(a2_26358), Value(b0_26359)}), listed({Value((a2_26358 + (truthy(e_26357->v) ? 0.0 : 60.0))), Value((truthy(e_26357->v) ? b0_26359 : (-60.0)))})})); t45982.next();) { const Value t45983 = listOf(t45982.now()); Value u_26363 = element(t45983, 0.0); Value v_26364 = element(t45983, 1.0);
(void)({ const Value t45984 = c2_26339; ({ const Value t45985[] = {add(x_26351, Value((num(u_26363) * m3_26345))), Value((num(y_26352) - (num(v_26364) * m3_26345)))}; invoke(t45984, NM(276), SITE(29151), t45985, uint32_t(2)); }); });
}
(void)({ const Value t45986 = c2_26339; invoke(t45986, NM(277), SITE(29152), nullptr, uint32_t(0)); });
Value col_26362 = ({ const Value t45987 = K2_26332; ({ const Value t45988[] = {z_26334, ({ const Value t45989 = K2_26332; ({ const Value t45990[] = {({ const Value t45991 = L5_26341; ({ const Value t45992[] = {({ const Value t45993 = q2_26355; ({ const Value t45994[] = {Value(function(w2872, "", 1, {Value(reinterpret_cast<uint64_t>(e_26357), 0)}, 2))}; invoke(t45993, NM(16), SITE(29153), t45994, uint32_t(1)); }); })}; invoke(t45991, NM(193), SITE(29154), t45992, uint32_t(1)); }); }), Value(0.7)}; invoke(t45989, NM(512), SITE(29155), t45990, uint32_t(2)); }); })}; invoke(t45987, NM(372), SITE(29156), t45988, uint32_t(2)); }); });
(void)({ const Value t45996 = ({ const Value t45995[] = {col_26362}; call(css12_26340, undefined, t45995, uint32_t(1)); }); set(c2_26339, NM(27), t45996, SITE(29157)); t45996; });
(void)({ const Value t45997 = c2_26339; invoke(t45997, NM(204), SITE(29158), nullptr, uint32_t(0)); });
(void)({ const Value t45998 = c2_26339; invoke(t45998, NM(119), SITE(29159), nullptr, uint32_t(0)); });
(void)({ const Value t45999 = c2_26339; ({ const Value t46000[] = {add(x_26351, Value((((-a2_26358) + s2_26361) * m3_26345))), Value((num(y_26352) - (b1_26360 * m3_26345)))}; invoke(t45999, NM(326), SITE(29160), t46000, uint32_t(2)); }); });
(void)({ const Value t46001 = c2_26339; ({ const Value t46002[] = {add(x_26351, Value(((a2_26358 - s2_26361) * m3_26345))), Value((num(y_26352) - (b1_26360 * m3_26345)))}; invoke(t46001, NM(276), SITE(29161), t46002, uint32_t(2)); }); });
(void)({ const Value t46005 = ({ const Value t46003[] = {({ const Value t46004[] = {col_26362, get(L5_26341, NM(104), SITE(29162)), Value(0.4)}; call(mixc18_26342, undefined, t46004, uint32_t(3)); }), Value(0.7)}; call(css12_26340, undefined, t46003, uint32_t(2)); }); set(c2_26339, NM(289), t46005, SITE(29163)); t46005; });
(void)({ const double t46006 = 0.8; set(c2_26339, NM(290), Value(t46006), SITE(29164)); t46006; });
(void)({ const Value t46007 = c2_26339; invoke(t46007, NM(291), SITE(29165), nullptr, uint32_t(0)); });
if (((h4_26353 * m3_26345) > 24.0)) {
{
(void)({ const Value t46008 = c2_26339; invoke(t46008, NM(119), SITE(29166), nullptr, uint32_t(0)); });
{ double j_26366 = 0.0;
for (; (j_26366 < 9.0); (j_26366 = (j_26366 + 1.0))) {
{
double u_26367 = (((-a2_26358) + s2_26361) + (((num(({ double t46011 = j_26366; add(Value(t46011), ({ const Value t46010[] = {sd_26343, g_26347->v, Value(j_26366)}; call(G.hash_268, undefined, t46010, uint32_t(3)); })); })) / 9.0) * 2.0) * (a2_26358 - s2_26361)));
(void)({ const Value t46012 = c2_26339; ({ const Value t46013[] = {add(x_26351, Value((u_26367 * m3_26345))), Value((num(y_26352) - (b1_26360 * m3_26345)))}; invoke(t46012, NM(326), SITE(29167), t46013, uint32_t(2)); }); });
(void)({ const Value t46014 = c2_26339; ({ const Value t46015[] = {add(x_26351, Value(((u_26367 + 4.0) * m3_26345))), Value((num(y_26352) - ((b0_26359 + 2.0) * m3_26345)))}; invoke(t46014, NM(276), SITE(29168), t46015, uint32_t(2)); }); });
}
} }
(void)({ const Value t46018 = ({ const Value t46016[] = {({ const Value t46017[] = {col_26362, get(L5_26341, NM(104), SITE(29169)), Value(0.45)}; call(mixc18_26342, undefined, t46017, uint32_t(3)); }), Value(0.3)}; call(css12_26340, undefined, t46016, uint32_t(2)); }); set(c2_26339, NM(289), t46018, SITE(29170)); t46018; });
(void)({ const Value t46019 = c2_26339; invoke(t46019, NM(291), SITE(29171), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
return undefined;
}
// function 92516
Value w2909(const Call& c) { (void)c;   const double w_26560 = num(c.fn->held_()[0]); const double h4_26559 = num(c.fn->held_()[1]); const Value K4_26563 = c.fn->held_()[2];  Value e_26565 = c[0]; 
return listed({Value((((10.0 - (w_26560 / 2.0)) + 0.5) + (num(e_26565) * 1.07))), Value((h4_26559 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K4_26563, NM(507), SITE(29459))) * 2.0) - num(e_26565))))))});
}
// function 92558
Value w2911(const Call& c) { (void)c;   const double a2_26575 = num(c.fn->held_()[0]);  const Value t46565 = listOf(c[0]); Value x_26581 = element(t46565, 0.0); Value y_26582 = element(t46565, 1.0); 
return listed({Value((((2.0 * a2_26575) - num(x_26581)) + 0.0)), y_26582});
}
// path4 101837
Value f3153(double up6_28358, Value c2_28350, Value N8_28341, Value i0_28340, Value dx_28343, Value x02_28342, Value SP_28344, Value Y_28345, double m3_28353, Value K2_28337) { 
bool p_28359 = false;
(void)({ const Value t50300 = c2_28350; invoke(t50300, NM(119), SITE(31732), nullptr, uint32_t(0)); });
{ double i_28360 = 0.0;
for (; less(Value(i_28360), N8_28341, 0); (i_28360 = (i_28360 + 1.0))) {
{
if (!f3151((num(add(i0_28340, Value(i_28360))) * num(dx_28343)), K2_28337)) {
{
(void)(p_28359 = false);
continue;
}
}
(void)({ const Value t50302 = c2_28350; const Value t50303 = element(t50302, (p_28359 ? TX(257) : TX(258))); ({ const Value t50304[] = {add(x02_28342, Value((i_28360 * num(SP_28344)))), Value((num(element(Y_28345, i_28360)) - (up6_28358 * m3_28353)))}; call(t50303, t50302, t50304, uint32_t(2)); }); });
(void)(p_28359 = true);
}
} }
return undefined;
}
// skyline3 103863
Value w3192(const Call& c) { Globals& G = *now_; (void)c;     Value K2_28764 = c[0]; Value z_28765 = c[1]; Value i0_28766 = c[2]; Value N8_28767 = c[3]; Value x02_28768 = c[4]; Value dx_28769 = c[5]; Value SP_28770 = c[6]; Value Y_28771 = c[7]; 
const Value t51216 = K2_28764; needObject(t51216); Value c2_28772 = get(t51216, NM(186), SITE(32249)); Value L5_28773 = get(t51216, NM(207), SITE(32250)); Value css12_28774 = get(t51216, NM(479), SITE(32251)); Value mixc18_28775 = get(t51216, NM(480), SITE(32252)); Value tone3_28776 = get(t51216, NM(372), SITE(32253)); Value sd_28777 = get(get(K2_28764, NM(515), SITE(32254)), NM(516), SITE(32255)); double G23_28778 = (less(z_28765, Value(1500.0), 1) ? 46.0 : (less(z_28765, Value(600.0), 1) ? 44.0 : 40.0)); double m3_28779 = ({ Value t51217 = get(K2_28764, NM(116), SITE(32256)); (num(t51217) / num(add(z_28765, get(K2_28764, NM(517), SITE(32257))))); }); Value q0_28780 = ({ const Value t51218 = listed({listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(150.0), Value(166.0), Value(178.0)}), listed({Value(198.0), Value(184.0), Value(160.0)}), listed({Value(140.0), Value(148.0), Value(158.0)})}); ({ const Value t51219[] = {Value(function(w3193, "", 1, {css12_28774, mixc18_28775, tone3_28776, z_28765, L5_28773}, 2))}; invoke(t51218, NM(16), SITE(32258), t51219, uint32_t(1)); }); }); Value ink2_28781 = ({ const Value t51220[] = {get(K2_28764, NM(49), SITE(32259)), Value((0.4 * (1.0 - num(({ const Value t51221 = K2_28764; ({ const Value t51222[] = {z_28765}; invoke(t51221, NM(519), SITE(32260), t51222, uint32_t(1)); }); })))))}; call(css12_28774, undefined, t51220, uint32_t(2)); });
(void)({ const double t51223 = 0.7; set(c2_28772, NM(290), Value(t51223), SITE(32261)); t51223; });
{ Box* i_28783 = box(Value((std::floor(((num(i0_28766) * num(dx_28769)) / G23_28778)) - 1.0)));
for (bool t51224 = false;; t51224 = true) { if (t51224) { i_28783 = box(i_28783->v); (i_28783->v = Value((num(i_28783->v) + 1.0)));
 } if (!({ Value t51225 = i_28783->v; less(t51225, Value((std::ceil(((num(add(i0_28766, N8_28767)) * num(dx_28769)) / G23_28778)) + 1.0)), 2); })) break;
{
double X_28785 = (num(i_28783->v) * G23_28778); double on14_28786 = ({ Value t51230 = ({ const Value t51226 = get(K2_28764, NM(515), SITE(32262)); ({ const Value t51227[] = {Value(X_28785), Value(function(w3195, "", 1, {}, 2))}; invoke(t51226, NM(267), SITE(32263), t51227, uint32_t(2)); }); }); (num(t51230) * (0.35 + (0.65 * num(({ const Value t51228[] = {({ const Value t51229[] = {sd_28777, add(Value(2341.0), z_28765), Value((X_28785 / 900.0))}; call(G.noise_269, undefined, t51229, uint32_t(3)); }), Value((-0.5)), Value(0.2)}; call(G.ease_267, undefined, t51228, uint32_t(3)); }))))); });
if (((on14_28786 < 0.12) || less(f3194(0.0, sd_28777, z_28765, i_28783), Value(0.82), 1))) {
continue;
}
double h4_28787 = (({ double t51232 = (16.0 + (40.0 * num(f3194(1.0, sd_28777, z_28765, i_28783)))); (t51232 + ({ double t51231 = (less(z_28765, Value(600.0), 1) ? 190.0 : 70.0); (t51231 * Jpow(num(f3194(2.0, sd_28777, z_28765, i_28783)), 4.0)); })); }) * on14_28786); double w_28788 = (16.0 + (18.0 * num(f3194(3.0, sd_28777, z_28765, i_28783)))); Value x_28789 = ({ const Value t51233 = K2_28764; ({ const Value t51234[] = {Value(X_28785), z_28765}; invoke(t51233, NM(523), SITE(32264), t51234, uint32_t(2)); }); }); Value y_28790 = add(element(Y_28771, ({ const Value t51235[] = {Value(Jround(((num(x_28789) - num(x02_28768)) / num(SP_28770)))), Value(0.0), Value((num(N8_28767) - 1.0))}; call(G.clamp4_264, undefined, t51235, uint32_t(3)); })), Value(2.0));
if ((((less(x_28789, get(K2_28764, NM(526), SITE(32265)), 1) || ({ Value t51236 = add(x_28789, Value((w_28788 * m3_28779))); less(t51236, get(get(K2_28764, NM(488), SITE(32266)), NM(7), SITE(32267)), 0); })) || ((h4_28787 * m3_28779) < 2.0)) || (less(({ const Value t51237 = get(K2_28764, NM(104), SITE(32268)); ({ const Value t51238[] = {Value(X_28785), z_28765}; invoke(t51237, NM(81), SITE(32269), t51238, uint32_t(2)); }); }), Value(1.0), 0) && less(({ const Value t51239 = get(K2_28764, NM(515), SITE(32270)); ({ const Value t51240[] = {Value(X_28785)}; invoke(t51239, NM(42), SITE(32271), t51240, uint32_t(1)); }); }), Value(1.5), 1)))) {
continue;
}
(void)({ const Value t51241[] = {K2_28764, glue({TX(1720), z_28765, TX(115), i_28783->v}), x_28789, y_28790, Value(m3_28779), listed({Value(((-3.0) / m3_28779)), Value((h4_28787 + (3.0 / m3_28779))), Value((w_28788 + (3.0 / m3_28779))), Value((3.0 / m3_28779))}), Value(function(w3196, "", 1, {q0_28780, y_28790, Value(h4_28787), Value(m3_28779), x_28789, Value(w_28788), ink2_28781, sd_28777, Value(reinterpret_cast<uint64_t>(i_28783), 0), z_28765, L5_28773, css12_28774}, 2)), Value(function(w3197, "", 0, {}, 2))}; call(G.kept8_2632, undefined, t51241, uint32_t(8)); });
}
} }
return undefined;
}
// r4 103867
Value f3194(double e_28791, Value sd_28777, Value z_28765, Box* i_28783) { Globals& G = *now_; 
return ({ const Value t51247[] = {sd_28777, add(add(Value(2340.0), z_28765), Value(e_28791)), i_28783->v}; call(G.hash_268, undefined, t51247, uint32_t(3)); });
}
// ok2 109868
bool f3294(double X_29718, Value K2_29694) { Globals& G = *now_; 
return less(({ const Value t53248[] = {K2_29694, Value(X_29718), TX(2238)}; call(G.share5_3467, undefined, t53248, uint32_t(3)); }), Value(0.6), 1);
}
// function 111668
Value w3330(const Call& c) { (void)c;   const double a2_30013 = num(c.fn->held_()[0]); const double w_30014 = num(c.fn->held_()[1]);  Value __30049 = c[0]; Value e_30050 = c[1]; 
return listed({listed({Value((a2_30013 + ((num(e_30050) * w_30014) / 4.0))), Value(0.5)}), listed({Value((a2_30013 + ((num(e_30050) * w_30014) / 4.0))), Value(3.1)})});
}
// has 115428
Value w3398(const Call& c) { (void)c;   const Value free4_30713 = c.fn->held_()[0]; Box* S44_30679 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_30711 = c.fn->held_()[2]; const Value under13_30686 = c.fn->held_()[3];  Value o_30714 = c[0]; 
return ({ const bool t55736 = !!truthy(({ Value t55730; t55730 = ({ const Value t55731 = free4_30713; if (t55731.none()) goto L55729; ({ const Value t55732[] = {o_30714}; invoke(t55731, NM(84), SITE(34737), t55732, uint32_t(1)); }); }); L55729: t55730; })); t55736 ? Value(t55736) : ({ const bool t55735 = less(element(get(S44_30679->v, NM(171), SITE(34738)), k_30711), Value(0.97), 3); !t55735 ? Value(t55735) : ({ const Value t55733 = element(under13_30686, k_30711); ({ const Value t55734[] = {o_30714}; invoke(t55733, NM(84), SITE(34739), t55734, uint32_t(1)); }); }); }); });
}
// function 117040
Value w3433(const Call& c) { (void)c;     Value v2_30952 = c[0]; 
return Value((num(v2_30952) * 0.7));
}
// line10 117295
Value f3457(double h4_31139, double w_31140, Value col_31141, Value c2_31124, Value K2_31119, double a2_31130, double z_31121, double G23_31133, double b_31131, Value Q6_31120, double H7_31122) { 
(void)({ const Value t56477 = c2_31124; invoke(t56477, NM(119), SITE(35256), nullptr, uint32_t(0)); });
(void)({ const Value t56478 = c2_31124; ({ const Value t56479[] = {({ const Value t56480 = K2_31119; ({ const Value t56481[] = {Value(a2_31130), Value(z_31121)}; invoke(t56480, NM(523), SITE(35257), t56481, uint32_t(2)); }); }), f3456(a2_31130, h4_31139, K2_31119, Q6_31120, H7_31122, z_31121)}; invoke(t56478, NM(326), SITE(35258), t56479, uint32_t(2)); }); });
{ double X_31142 = (std::ceil((a2_31130 / G23_31133)) * G23_31133);
for (; (X_31142 < b_31131); (void)(X_31142 = (X_31142 + G23_31133))) {
(void)({ const Value t56483 = c2_31124; ({ const Value t56484[] = {({ const Value t56485 = K2_31119; ({ const Value t56486[] = {Value(X_31142), Value(z_31121)}; invoke(t56485, NM(523), SITE(35259), t56486, uint32_t(2)); }); }), f3456(X_31142, h4_31139, K2_31119, Q6_31120, H7_31122, z_31121)}; invoke(t56483, NM(276), SITE(35260), t56484, uint32_t(2)); }); });
} }
(void)({ const Value t56487 = c2_31124; ({ const Value t56488[] = {({ const Value t56489 = K2_31119; ({ const Value t56490[] = {Value(b_31131), Value(z_31121)}; invoke(t56489, NM(523), SITE(35261), t56490, uint32_t(2)); }); }), f3456(b_31131, h4_31139, K2_31119, Q6_31120, H7_31122, z_31121)}; invoke(t56487, NM(276), SITE(35262), t56488, uint32_t(2)); }); });
(void)({ const Value t56491 = col_31141; set(c2_31124, NM(289), t56491, SITE(35263)); t56491; });
(void)({ const double t56492 = w_31140; set(c2_31124, NM(290), Value(t56492), SITE(35264)); t56492; });
(void)({ const Value t56493 = c2_31124; invoke(t56493, NM(291), SITE(35265), nullptr, uint32_t(0)); });
return undefined;
}
// F6 118016
Value f3548(double z_31631, Value q2_31632, double u_31633, Value mixc18_31611, Value fog_31623, Value L5_31609) { 
return ({ const Value t57768[] = {f3547(q2_31632, mixc18_31611, L5_31609), fog_31623, Value(u_31633)}; call(mixc18_31611, undefined, t57768, uint32_t(3)); });
}
// warmUp 118446
Value f3583() { Globals& G = *now_; 
(void)({ G.queue2_3741; undefined; });
(void)(G.queue2_3741 = Value(array()));
return undefined;
}
// function 119047
Value w3650(const Call& c) { (void)c;   const double r4_32330 = num(c.fn->held_()[0]); const Value li_32332 = c.fn->held_()[1];  Value g_32333 = c[0]; 
return f3643(g_32333, r4_32330, li_32332);
}
// tone 119829
Value w3689(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32701 = c.fn->held_()[0];  Value v_32705 = c[0]; 
return ({ const Value t60102[] = {K2_32701, ({ const Value t60103[] = {v_32705}; call(G.hexa_3794, undefined, t60103, uint32_t(1)); }), Value(0.82)}; call(G.lit5_3779, undefined, t60102, uint32_t(3)); });
}
// dishOn 121162
Value f3743(Value K2_33124, Value P15_33125, double x_33126, Value y_33127, Value R6_33128, Value a2_33129, Value fill_33130, Value foot8_33131) { 
double u_33132 = std::cos(num(a2_33129)); double v_33133 = std::sin(num(a2_33129));
if (truthy(foot8_33131)) {
(void)({ const Value t61012 = P15_33125; ({ const Value t61013[] = {listed({listed({Value((x_33126 - (num(R6_33128) * 0.32))), Value(0.0)}), listed({Value((x_33126 - (num(R6_33128) * 0.1))), y_33127}), listed({Value((x_33126 + (num(R6_33128) * 0.1))), y_33127}), listed({Value((x_33126 + (num(R6_33128) * 0.32))), Value(0.0)})}), foot8_33131}; invoke(t61012, NM(487), SITE(38038), t61013, uint32_t(2)); }); });
}
Value l_33135 = Value(array());
{ double i_33138 = 0.0;
for (; (i_33138 <= 14.0); (i_33138 = (i_33138 + 1.0))) {
{
double e_33139 = ((i_33138 / 7.0) - 1.0);
(void)({ const Value t61015 = l_33135; ({ const Value t61016[] = {({ double t61017 = (((num(R6_33128) * 0.34) * e_33139) * e_33139); f3744(t61017, Value((e_33139 * num(R6_33128))), x_33126, u_33132, v_33133, y_33127); })}; invoke(t61015, NM(2), SITE(38039), t61016, uint32_t(1)); }); });
}
} }
(void)({ const Value t61018 = P15_33125; ({ const Value t61019[] = {l_33135, fill_33130}; invoke(t61018, NM(487), SITE(38040), t61019, uint32_t(2)); }); });
(void)({ const Value t61020 = P15_33125; ({ const Value t61021[] = {listed({listed({({ double t61022 = (num(R6_33128) * 0.34); f3744(t61022, Value((-num(R6_33128))), x_33126, u_33132, v_33133, y_33127); }), f3744((num(R6_33128) * 0.8), Value(0.0), x_33126, u_33132, v_33133, y_33127), f3744((num(R6_33128) * 0.34), R6_33128, x_33126, u_33132, v_33133, y_33127)}), listed({f3744(0.0, Value(0.0), x_33126, u_33132, v_33133, y_33127), f3744((num(R6_33128) * 0.8), Value(0.0), x_33126, u_33132, v_33133, y_33127)})}), null, Value(0.8)}; invoke(t61020, NM(210), SITE(38041), t61021, uint32_t(3)); }); });
(void)({ const Value t61023 = P15_33125; ({ Arr* t61024 = array(4); spread(t61024, f3744((num(R6_33128) * 0.8), Value(0.0), x_33126, u_33132, v_33133, y_33127)); t61024->push(Value((num(R6_33128) * 0.06))); t61024->push(fill_33130); t61024->push(Value(false)); const Value t61024r = invoke(t61023, NM(349), SITE(38042), t61024->a, uint32_t(t61024->n)); keep(t61024); t61024r; }); });
return undefined;
}
// function 122665
Value w3779(const Call& c) { (void)c;     Value q2_33381 = c[0]; 
return Value((truthy(get(q2_33381, NM(1676), SITE(38356))) ? 1.0 : 0.0));
}
// skyline4 123172
Value f3822(Value K2_33727, Value z_33728, Value i0_33729, Value N8_33730, Value x02_33731, Value dx_33732, Value SP_33733, Value Y_33734, Value key7_33735) { Globals& G = *now_; if (missing(key7_33735)) key7_33735 = TX(1993); 
const Value t62144 = K2_33727; needObject(t62144); Value c2_33736 = get(t62144, NM(186), SITE(38720)); Value L5_33737 = get(t62144, NM(207), SITE(38721)); Value css12_33738 = get(t62144, NM(479), SITE(38722)); Value mixc18_33739 = get(t62144, NM(480), SITE(38723)); Value tone3_33740 = get(t62144, NM(372), SITE(38724)); Value world_33741 = get(t62144, NM(515), SITE(38725)); Value G23_33742 = element(G.GRID_3998, z_33728);
if (!truthy(G23_33742)) {
return undefined;
}
Value sd_33743 = get(world_33741, NM(516), SITE(38726)); double m3_33744 = ({ Value t62145 = get(K2_33727, NM(116), SITE(38727)); (num(t62145) / num(add(z_33728, get(K2_33727, NM(517), SITE(38728))))); }); Value air_33745 = ({ const Value t62146 = K2_33727; ({ const Value t62147[] = {z_33728}; invoke(t62146, NM(519), SITE(38729), t62147, uint32_t(1)); }); }); double dim15_33746 = (0.06 + (0.5 * (1.0 - num(get(L5_33737, NM(502), SITE(38730)))))); double k_33747 = Jmax(0.35, (1.0 - num(air_33745))); double sun_33748 = std::sin(({ Value t62150 = get(get(get(K2_33727, NM(544), SITE(38731)), NM(501), SITE(38732)), NM(550), SITE(38733)); (num(t62150) - (num(({ const Value t62148 = world_33741; ({ const Value t62149[] = {get(K2_33727, NM(103), SITE(38734))}; invoke(t62148, NM(669), SITE(38735), t62149, uint32_t(1)); }); })) - (M_PI / 2.0))); })); Value shone_33749 = ({ const Value t62151[] = {get(L5_33737, NM(501), SITE(38736)), Value(0.2), Value(0.4)}; call(G.ease_267, undefined, t62151, uint32_t(3)); });
double top3_33750 = (num(get(K2_33727, NM(867), SITE(38737))) - 300.0); Value gl_33751 = ({ const Value t62152 = G.GLASS9_3997; ({ const Value t62153[] = {Value(function(w3823, "", 1, {c2_33736, Value(top3_33750), K2_33727, mixc18_33739, tone3_33740, z_33728, L5_33737, Value(dim15_33746), css12_33738}, 2))}; invoke(t62152, NM(16), SITE(38738), t62153, uint32_t(1)); }); }); Value wall6_33752 = ({ const Value t62154 = G.BODY3_3996; ({ const Value t62155[] = {Value(function(w3824, "", 1, {css12_33738, mixc18_33739, tone3_33740, z_33728, L5_33737, Value(dim15_33746)}, 2))}; invoke(t62154, NM(16), SITE(38739), t62155, uint32_t(1)); }); }); Value side8_33753 = ({ const Value t62156 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t62157[] = {Value(function(w3825, "", 1, {css12_33738, mixc18_33739, tone3_33740, z_33728, L5_33737, Value(dim15_33746), shone_33749, Value(sun_33748)}, 2))}; invoke(t62156, NM(16), SITE(38740), t62157, uint32_t(1)); }); }); Value dark5_33754 = ({ const Value t62158[] = {({ const Value t62159[] = {({ const Value t62160[] = {z_33728, ({ const Value t62161 = L5_33737; ({ const Value t62162[] = {listed({Value(92.0), Value(100.0), Value(108.0)})}; invoke(t62161, NM(193), SITE(38741), t62162, uint32_t(1)); }); })}; call(tone3_33740, undefined, t62160, uint32_t(2)); }), get(L5_33737, NM(104), SITE(38742)), Value((dim15_33746 + 0.1))}; call(mixc18_33739, undefined, t62159, uint32_t(3)); })}; call(css12_33738, undefined, t62158, uint32_t(1)); }); Value beacon3_33755 = Value(array());
for (Walk t62163(({ const Value t62165 = element(f3814(K2_33727, key7_33735), z_33728); truthy(t62165) ? t62165 : Value(array()); })); t62163.next();) { const Value t62164 = t62163.now(); needObject(t62164); Value r4_33763 = get(t62164, NM(61), SITE(38743)); Value i_33764 = get(t62164, NM(532), SITE(38744)); Value X_33765 = get(t62164, NM(481), SITE(38745)); Value lk_33766 = get(t62164, NM(1767), SITE(38746)); Value w_33767 = get(t62164, NM(4), SITE(38747)); Value h4_33768 = get(t62164, NM(140), SITE(38748)); Value x_33769 = get(t62164, NM(7), SITE(38749)); Value W9_33770 = get(t62164, NM(1008), SITE(38750)); Value H7_33771 = get(t62164, NM(552), SITE(38751)); Value y_33772 = get(t62164, NM(8), SITE(38752)); Value t_33773 = get(t62164, NM(174), SITE(38753)); Value glass3_33774 = get(t62164, NM(228), SITE(38754)); Value u_33775 = get(t62164, NM(125), SITE(38755)); Value kind3_33776 = get(t62164, NM(83), SITE(38756)); Value cw_33777 = get(t62164, NM(874), SITE(38757)); Value cr_33778 = get(t62164, NM(1768), SITE(38758)); Value form2_33779 = get(t62164, NM(628), SITE(38759)); Value low9_33780 = get(t62164, NM(433), SITE(38760));
{
if ((less(z_33728, Value(600.0), 0) && !truthy(get(get(K2_33727, NM(268), SITE(38761)), NM(1463), SITE(38762))))) {
{
double D11_33786 = Jmin(num(w_33767), 20.0); Value l_33787 = (({ Value t62170 = add(x_33769, W9_33770); less(t62170, ({ const Value t62168 = K2_33727; ({ const Value t62169[] = {get(K2_33727, NM(103), SITE(38765)), z_33728}; invoke(t62168, NM(523), SITE(38766), t62169, uint32_t(2)); }); }), 0); }) ? add(x_33769, W9_33770) : (less(x_33769, ({ const Value t62166 = K2_33727; ({ const Value t62167[] = {get(K2_33727, NM(103), SITE(38763)), z_33728}; invoke(t62166, NM(523), SITE(38764), t62167, uint32_t(2)); }); }), 1) ? x_33769 : null));
if (!equal(l_33787, null)) {
{
Value x2_33788 = ({ const Value t62171 = K2_33727; ({ const Value t62172[] = {add(X_33765, (equal(l_33787, x_33769) ? Value(0.0) : w_33767)), add(z_33728, Value(D11_33786))}; invoke(t62171, NM(523), SITE(38767), t62172, uint32_t(2)); }); }); double q2_33789 = ({ Value t62174 = add(z_33728, get(K2_33727, NM(517), SITE(38768))); (num(t62174) / num(({ Value t62173 = add(z_33728, Value(D11_33786)); add(t62173, get(K2_33727, NM(517), SITE(38769))); }))); }); Value y2_33790 = ({ Value t62175 = get(K2_33727, NM(867), SITE(38770)); add(t62175, Value(((num(t_33773) - num(get(K2_33727, NM(867), SITE(38771)))) * q2_33789))); });
(void)({ const Value t62176 = c2_33736; invoke(t62176, NM(119), SITE(38772), nullptr, uint32_t(0)); });
(void)({ const Value t62177 = c2_33736; ({ const Value t62178[] = {l_33787, t_33773}; invoke(t62177, NM(326), SITE(38773), t62178, uint32_t(2)); }); });
(void)({ const Value t62179 = c2_33736; ({ const Value t62180[] = {x2_33788, y2_33790}; invoke(t62179, NM(276), SITE(38774), t62180, uint32_t(2)); }); });
(void)({ const Value t62181 = c2_33736; ({ const Value t62182[] = {x2_33788, Value(Jmin(num(y_33772), num(add(low9_33780, Value(2.0)))))}; invoke(t62181, NM(276), SITE(38775), t62182, uint32_t(2)); }); });
(void)({ const Value t62183 = c2_33736; ({ const Value t62184[] = {l_33787, Value(Jmin(num(y_33772), num(add(low9_33780, Value(2.0)))))}; invoke(t62183, NM(276), SITE(38776), t62184, uint32_t(2)); }); });
(void)({ const Value t62185 = c2_33736; invoke(t62185, NM(277), SITE(38777), nullptr, uint32_t(0)); });
(void)({ const Value t62186 = element(element(side8_33753, (equal(l_33787, x_33769) ? 0.0 : 1.0)), u_33775); set(c2_33736, NM(27), t62186, SITE(38778)); t62186; });
(void)({ const Value t62187[] = {Value(Jmin(num(l_33787), num(x2_33788))), Value(Jmin(num(t_33773), num(y2_33790))), Value(Jmax(num(l_33787), num(x2_33788))), y_33772, Value(function(w3827, "", 0, {c2_33736}, 2))}; call(G.partOf_1076, undefined, t62187, uint32_t(5)); });
}
}
}
}
(void)({ const Value t62188 = (truthy(glass3_33774) ? element(gl_33751, Jmod(num(u_33775), 4.0)) : element(wall6_33752, u_33775)); set(c2_33736, NM(27), t62188, SITE(38779)); t62188; });
(void)({ const Value t62189 = c2_33736; invoke(t62189, NM(119), SITE(38780), nullptr, uint32_t(0)); });
Value a2_33781 = x_33769; Value b_33782 = W9_33770; Value tt_33783 = t_33773;
double foot8_33784 = Jmin(num(y_33772), num(add(low9_33780, Value(2.0)))); double Hs_33785 = (foot8_33784 - num(t_33773));
if (less(form2_33779, Value(0.2), 0)) {
{
(void)({ const Value t62190 = c2_33736; ({ const Value t62191[] = {x_33769, Value(foot8_33784)}; invoke(t62190, NM(326), SITE(38781), t62191, uint32_t(2)); }); });
(void)({ const Value t62192 = c2_33736; ({ const Value t62193[] = {x_33769, add(t_33773, Value((10.0 * m3_33744)))}; invoke(t62192, NM(276), SITE(38782), t62193, uint32_t(2)); }); });
(void)({ const Value t62194 = c2_33736; ({ const Value t62195[] = {add(x_33769, Value((num(W9_33770) * 0.4))), t_33773}; invoke(t62194, NM(276), SITE(38783), t62195, uint32_t(2)); }); });
(void)({ const Value t62196 = c2_33736; ({ const Value t62197[] = {add(x_33769, W9_33770), t_33773}; invoke(t62196, NM(276), SITE(38784), t62197, uint32_t(2)); }); });
(void)({ const Value t62198 = c2_33736; ({ const Value t62199[] = {add(x_33769, W9_33770), Value(foot8_33784)}; invoke(t62198, NM(276), SITE(38785), t62199, uint32_t(2)); }); });
(void)({ const Value t62200 = c2_33736; invoke(t62200, NM(277), SITE(38786), nullptr, uint32_t(0)); });
}
} else {
if (less(form2_33779, Value(0.42), 0)) {
{
(void)({ const Value t62201 = c2_33736; ({ const Value t62202[] = {x_33769, add(t_33773, Value((num(H7_33771) * 0.3))), W9_33770, Value(Jmax(0.0, (Hs_33785 - (num(H7_33771) * 0.3))))}; invoke(t62201, NM(120), SITE(38787), t62202, uint32_t(4)); }); });
(void)({ const Value t62203 = c2_33736; ({ const Value t62204[] = {add(x_33769, Value((num(W9_33770) * 0.14))), t_33773, Value((num(W9_33770) * 0.72)), Value((num(H7_33771) * 0.32))}; invoke(t62203, NM(120), SITE(38788), t62204, uint32_t(4)); }); });
}
} else {
if (less(form2_33779, Value(0.56), 0)) {
{
double R6_33791 = (num(W9_33770) * 0.3);
(void)({ const Value t62205 = c2_33736; ({ const Value t62206[] = {x_33769, Value(foot8_33784)}; invoke(t62205, NM(326), SITE(38789), t62206, uint32_t(2)); }); });
(void)({ const Value t62207 = c2_33736; ({ const Value t62208[] = {x_33769, add(t_33773, Value(R6_33791))}; invoke(t62207, NM(276), SITE(38790), t62208, uint32_t(2)); }); });
(void)({ const Value t62209 = c2_33736; ({ const Value t62210[] = {x_33769, t_33773, add(x_33769, Value(R6_33791)), t_33773}; invoke(t62209, NM(327), SITE(38791), t62210, uint32_t(4)); }); });
(void)({ const Value t62211 = c2_33736; ({ const Value t62212[] = {Value((num(add(x_33769, W9_33770)) - R6_33791)), t_33773}; invoke(t62211, NM(276), SITE(38792), t62212, uint32_t(2)); }); });
(void)({ const Value t62213 = c2_33736; ({ const Value t62214[] = {add(x_33769, W9_33770), t_33773, add(x_33769, W9_33770), add(t_33773, Value(R6_33791))}; invoke(t62213, NM(327), SITE(38793), t62214, uint32_t(4)); }); });
(void)({ const Value t62215 = c2_33736; ({ const Value t62216[] = {add(x_33769, W9_33770), Value(foot8_33784)}; invoke(t62215, NM(276), SITE(38794), t62216, uint32_t(2)); }); });
(void)({ const Value t62217 = c2_33736; invoke(t62217, NM(277), SITE(38795), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t62218 = c2_33736; ({ const Value t62219[] = {x_33769, t_33773, W9_33770, Value(Jmax(1.0, Hs_33785))}; invoke(t62218, NM(120), SITE(38796), t62219, uint32_t(4)); }); });
}
}
}
if ((less(z_33728, Value(400.0), 1) || less(get(L5_33737, NM(65), SITE(38797)), Value(0.6), 1))) {
(void)({ const Value t62220[] = {Value(function(w3828, "", 0, {c2_33736}, 2))}; call(G.plain2_1077, undefined, t62220, uint32_t(1)); });
} else {
(void)({ const Value t62221[] = {x_33769, t_33773, add(x_33769, W9_33770), y_33772, Value(function(w3829, "", 0, {c2_33736}, 2))}; call(G.partOf_1076, undefined, t62221, uint32_t(5)); });
}
if ((less(form2_33779, Value(0.42), 0) && less(form2_33779, Value(0.2), 3))) {
{
(void)(a2_33781 = add(x_33769, Value((num(W9_33770) * 0.14))));
(void)(b_33782 = Value((num(W9_33770) * 0.72)));
(void)(tt_33783 = t_33773);
}
}
(void)({ const Value t62222[] = {K2_33727, kind3_33776, a2_33781, add(tt_33783, Value((2.0 * m3_33744))), b_33782, Value((({ double t62223 = (num(low9_33780) - num(tt_33783)); Jmin(t62223, (num(H7_33771) * ((less(form2_33779, Value(0.42), 0) && less(form2_33779, Value(0.2), 3)) ? 0.3 : 1.0))); }) - (2.0 * m3_33744))), cw_33777, cr_33778, Value(({ double t62224 = ((truthy(glass3_33774) ? 0.85 : 0.75) * k_33747); (t62224 * (0.12 + (0.88 * num(get(L5_33737, NM(502), SITE(38798)))))); })), i_33764}; call(G.cover2_3992, undefined, t62222, uint32_t(10)); });
if ((less(form2_33779, Value(0.42), 0) && less(form2_33779, Value(0.2), 3))) {
(void)({ const Value t62225[] = {K2_33727, kind3_33776, x_33769, add(t_33773, Value((num(H7_33771) * 0.3))), W9_33770, Value(({ double t62227 = ({ double t62226 = (num(low9_33780) - num(t_33773)); (t62226 - (num(H7_33771) * 0.3)); }); Jmin(t62227, (num(H7_33771) * 0.7)); })), cw_33777, cr_33778, Value(((0.8 * k_33747) * (0.12 + (0.88 * num(get(L5_33737, NM(502), SITE(38799))))))), add(i_33764, Value(1.0))}; call(G.cover2_3992, undefined, t62225, uint32_t(10)); });
}
(void)({ const Value t62228[] = {K2_33727, a2_33781, add(tt_33783, Value((3.0 * m3_33744))), b_33782, Value(((num(low9_33780) - num(tt_33783)) - (3.0 * m3_33744))), cw_33777, cr_33778, add(Value((num(i_33764) * 7.0)), z_33728), Value((k_33747 * (truthy(glass3_33774) ? 0.9 : 0.8)))}; call(G.nightly_3995, undefined, t62228, uint32_t(9)); });
if ((m3_33744 > 0.8)) {
{
Value q2_33792 = ({ const Value t62229[] = {Value(8.0)}; call(r4_33763, undefined, t62229, uint32_t(1)); });
if (less(q2_33792, Value(0.5), 0)) {
{
(void)({ const Value t62230 = dark5_33754; set(c2_33736, NM(27), t62230, SITE(38800)); t62230; });
(void)({ const Value t62231 = c2_33736; ({ const Value t62232[] = {add(x_33769, Value((num(W9_33770) * (0.2 + (0.3 * num(({ const Value t62233[] = {Value(9.0)}; call(r4_33763, undefined, t62233, uint32_t(1)); }))))))), Value((num(t_33773) - (3.0 * m3_33744))), Value((num(W9_33770) * 0.3)), Value(((3.0 * m3_33744) + 0.5))}; invoke(t62231, NM(46), SITE(38801), t62232, uint32_t(4)); }); });
}
} else {
if ((less(q2_33792, Value(0.62), 0) && less(h4_33768, Value(60.0), 1))) {
{
(void)({ const Value t62234 = c2_33736; invoke(t62234, NM(119), SITE(38802), nullptr, uint32_t(0)); });
(void)({ const Value t62235 = c2_33736; ({ const Value t62236[] = {add(x_33769, Value((num(W9_33770) * 0.5))), t_33773}; invoke(t62235, NM(326), SITE(38803), t62236, uint32_t(2)); }); });
(void)({ const Value t62237 = c2_33736; ({ const Value t62238[] = {add(x_33769, Value((num(W9_33770) * 0.5))), Value((num(t_33773) - (13.0 * m3_33744)))}; invoke(t62237, NM(276), SITE(38804), t62238, uint32_t(2)); }); });
(void)({ const Value t62239 = c2_33736; ({ const Value t62240[] = {Value((num(add(x_33769, Value((num(W9_33770) * 0.5)))) - (4.0 * m3_33744))), Value((num(t_33773) - (10.0 * m3_33744)))}; invoke(t62239, NM(326), SITE(38805), t62240, uint32_t(2)); }); });
(void)({ const Value t62241 = c2_33736; ({ const Value t62242[] = {add(add(x_33769, Value((num(W9_33770) * 0.5))), Value((13.0 * m3_33744))), Value((num(t_33773) - (17.0 * m3_33744)))}; invoke(t62241, NM(276), SITE(38806), t62242, uint32_t(2)); }); });
(void)({ const Value t62248 = ({ const Value t62243[] = {({ const Value t62244[] = {({ const Value t62245[] = {z_33728, ({ const Value t62246 = L5_33737; ({ const Value t62247[] = {listed({Value(206.0), Value(92.0), Value(56.0)})}; invoke(t62246, NM(193), SITE(38807), t62247, uint32_t(1)); }); })}; call(tone3_33740, undefined, t62245, uint32_t(2)); }), get(L5_33737, NM(104), SITE(38808)), Value(dim15_33746)}; call(mixc18_33739, undefined, t62244, uint32_t(3)); })}; call(css12_33738, undefined, t62243, uint32_t(1)); }); set(c2_33736, NM(289), t62248, SITE(38809)); t62248; });
(void)({ const double t62249 = Jmax(0.8, (0.5 * m3_33744)); set(c2_33736, NM(290), Value(t62249), SITE(38810)); t62249; });
(void)({ const Value t62250 = c2_33736; invoke(t62250, NM(291), SITE(38811), nullptr, uint32_t(0)); });
}
}
}
if (((less(h4_33768, Value(60.0), 0) && ({ Value t62252 = ({ const Value t62251[] = {Value(10.0)}; call(r4_33763, undefined, t62251, uint32_t(1)); }); less(t62252, Value((equal(lk_33766, TX(2110)) ? 0.7 : 0.34)), 0); })) && (m3_33744 > 1.5))) {
{
Value col_33793 = ({ const Value t62253[] = {({ const Value t62254 = G.BAND_3913; ({ const Value t62255[] = {Value(0.0), Value(8.0)}; invoke(t62254, NM(74), SITE(38812), t62255, uint32_t(2)); }); }), ({ const Value t62256[] = {Value(11.0)}; call(r4_33763, undefined, t62256, uint32_t(1)); })}; call(G.pickOf3_3981, undefined, t62253, uint32_t(2)); }); Value P15_33794 = ({ const Value t62257[] = {K2_33727, x_33769, t_33773, Value(m3_33744)}; call(G.pen6_3917, undefined, t62257, uint32_t(4)); });
(void)({ const Value t62258[] = {K2_33727, P15_33794, Value((num(w_33767) * 0.12)), Value(0.8), Value((num(w_33767) * 0.76)), Value(4.6), ({ const Value t62259[] = {({ Arr* t62260 = array(5); spread(t62260, get(G.WORD_3923, NM(1769), SITE(38813))); spread(t62260, ({ const Value t62261 = get(G.WORD_3923, NM(1770), SITE(38814)); ({ const Value t62262[] = {Value(0.0), Value(1.0)}; invoke(t62261, NM(74), SITE(38815), t62262, uint32_t(2)); }); })); t62260->push(TX(2400)); t62260->push(TX(2401)); t62260->push(TX(2402)); Value{t62260}; }), ({ const Value t62263[] = {Value(12.0)}; call(r4_33763, undefined, t62263, uint32_t(1)); })}; call(G.pickOf3_3981, undefined, t62259, uint32_t(2)); }), (less(({ const Value t62264[] = {Value(13.0)}; call(r4_33763, undefined, t62264, uint32_t(1)); }), Value(0.4), 0) ? listed({Value(242.0), Value(240.0), Value(232.0)}) : col_33793), made(SHAPE(612), {({ const Value t62265[] = {K2_33727}; call(G.signOn_3982, undefined, t62265, uint32_t(1)); }), (less(({ const Value t62266[] = {Value(13.0)}; call(r4_33763, undefined, t62266, uint32_t(1)); }), Value(0.4), 0) ? col_33793 : null), Value(false)})}; call(G.plate5_3932, undefined, t62258, uint32_t(9)); });
}
}
}
}
if ((less(h4_33768, Value(62.0), 1) && less(({ const Value t62267[] = {K2_33727}; call(G.eve3_3926, undefined, t62267, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const Value t62268 = beacon3_33755; ({ const Value t62269[] = {add(x_33769, Value((num(W9_33770) * 0.06))), t_33773, add(x_33769, Value((num(W9_33770) * 0.94))), t_33773}; invoke(t62268, NM(2), SITE(38816), t62269, uint32_t(4)); }); });
}
}
}
if (truthy(lengthOf(beacon3_33755, SITE(38817)))) {
{
double a2_33795 = (0.45 + (0.55 * Jpow(std::sin(num(add(Value((num(get(K2_33727, NM(507), SITE(38818))) * 2.1)), z_33728))), 2.0))); Value q2_33796 = ({ const Value t62270[] = {Value((1.5 * m3_33744)), Value(0.7), Value(2.2)}; call(G.clamp4_264, undefined, t62270, uint32_t(3)); });
(void)({ const Value t62271 = c2_33736; invoke(t62271, NM(119), SITE(38819), nullptr, uint32_t(0)); });
{ double i_33797 = 0.0;
for (; ({ double t62273 = i_33797; less(Value(t62273), lengthOf(beacon3_33755, SITE(38820)), 0); }); (void)(i_33797 = (i_33797 + 2.0))) {
(void)({ const Value t62274 = c2_33736; ({ const Value t62275[] = {Value(({ Value t62276 = element(beacon3_33755, i_33797); (num(t62276) - (num(q2_33796) / 2.0)); })), Value((num(element(beacon3_33755, (i_33797 + 1.0))) - num(q2_33796))), q2_33796, q2_33796}; invoke(t62274, NM(120), SITE(38821), t62275, uint32_t(4)); }); });
} }
(void)({ const Value t62279 = ({ const Value t62277[] = {G.RED17_3910, Value((num(({ const Value t62278[] = {K2_33727}; call(G.eve3_3926, undefined, t62278, uint32_t(1)); })) * a2_33795))}; call(css12_33738, undefined, t62277, uint32_t(2)); }); set(c2_33736, NM(27), t62279, SITE(38822)); t62279; });
(void)({ const Value t62280 = c2_33736; invoke(t62280, NM(204), SITE(38823), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// signal 124670
Value f3965(Value K2_34728, Value P15_34729, double a2_34730, double kind3_34731, Value s2_34732) { Globals& G = *now_; 
Value f3_34733 = ({ const Value t64847[] = {K2_34728}; call(G.near6_3193, undefined, t64847, uint32_t(1)); }); Value st6_34734 = ({ const Value t64853 = ({ Value t64849; t64849 = ({ const Value t64850 = get(K2_34728, NM(515), SITE(39993)); const Value t64851 = get(t64850, NM(1781), SITE(39994)); if (t64851.none()) goto L64848; ({ const Value t64852[] = {get(K2_34728, NM(103), SITE(39995)), s2_34732}; call(t64851, t64850, t64852, uint32_t(2)); }); }); L64848: t64849; }); !t64853.none() ? t64853 : Value(0.0); });
if (!truthy(kind3_34731)) {
{
(void)({ const Value t64854 = P15_34729; ({ const Value t64855[] = {listed({listed({listed({Value(a2_34730), Value(0.0)}), listed({Value(a2_34730), Value(5.7)})}), listed({listed({Value(a2_34730), Value(5.5)}), listed({Value((a2_34730 + 2.6)), Value(5.7)})})}), ({ const Value t64856[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_34733, undefined, t64856, uint32_t(1)); }), Value(Jmax(1.3, (0.16 * num(get(P15_34729, NM(302), SITE(39996))))))}; invoke(t64854, NM(210), SITE(39997), t64855, uint32_t(3)); }); });
(void)({ const Value t64857 = P15_34729; ({ const Value t64858[] = {Value((a2_34730 + 1.2)), Value(5.3), Value(1.4), Value(0.46), ({ const Value t64859[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_34733, undefined, t64859, uint32_t(1)); })}; invoke(t64857, NM(488), SITE(39998), t64858, uint32_t(5)); }); });
(void)({ const Value t64860 = listed({listed({Value(60.0), Value(220.0), Value(170.0)}), listed({Value(255.0), Value(190.0), Value(60.0)}), listed({Value(255.0), Value(70.0), Value(56.0)})}); ({ const Value t64861[] = {Value(function(w3966, "", 2, {Value(a2_34730), st6_34734, P15_34729, K2_34728, f3_34733}, 2))}; invoke(t64860, NM(21), SITE(39999), t64861, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t64862 = P15_34729; ({ const Value t64863[] = {listed({listed({listed({Value(a2_34730), Value(0.0)}), listed({Value(a2_34730), Value(3.3)})})}), ({ const Value t64864[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_34733, undefined, t64864, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P15_34729, NM(302), SITE(40000))))))}; invoke(t64862, NM(210), SITE(40001), t64863, uint32_t(3)); }); });
(void)({ const Value t64865 = P15_34729; ({ const Value t64866[] = {Value((a2_34730 - 0.22)), Value(2.5), Value(0.44), Value(0.84), ({ const Value t64867[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_34733, undefined, t64867, uint32_t(1)); })}; invoke(t64865, NM(488), SITE(40002), t64866, uint32_t(5)); }); });
bool go4_34739 = equal(st6_34734, Value(0.0));
(void)({ const Value t64868 = P15_34729; ({ const Value t64869[] = {Value((a2_34730 - 0.15)), Value((go4_34739 ? 2.55 : 2.95)), Value(0.3), Value(0.3), ({ const Value t64870 = K2_34728; ({ const Value t64871[] = {(go4_34739 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)}))}; invoke(t64870, NM(479), SITE(40003), t64871, uint32_t(1)); }); }), Value(false)}; invoke(t64868, NM(488), SITE(40004), t64869, uint32_t(6)); }); });
(void)({ const Value t64872[] = {K2_34728, ({ const Value t64873 = P15_34729; ({ const Value t64874[] = {Value(a2_34730)}; invoke(t64873, NM(481), SITE(40005), t64874, uint32_t(1)); }); }), ({ const Value t64875 = P15_34729; ({ const Value t64876[] = {Value((go4_34739 ? 2.7 : 3.1))}; invoke(t64875, NM(485), SITE(40006), t64876, uint32_t(1)); }); }), Value((1.1 * num(get(P15_34729, NM(302), SITE(40007))))), (go4_34739 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)})), Value((0.2 + (0.4 * num(({ const Value t64877[] = {K2_34728}; call(G.eve3_3926, undefined, t64877, uint32_t(1)); })))))}; call(G.glow3_3197, undefined, t64872, uint32_t(6)); });
}
}
return undefined;
}
// cranes 125056
Value f3994(Value K2_35019, Value i_35020, Value T6_35021) { Globals& G = *now_; 
Value P15_35022 = ({ const Value t65745[] = {K2_35019, T6_35021}; call(G.at10_4034, undefined, t65745, uint32_t(2)); }); Value q2_35023 = ({ const Value t65746 = T6_35021; ({ const Value t65747[] = {listed({Value(206.0), Value(76.0), Value(58.0)})}; invoke(t65746, NM(484), SITE(40416), t65747, uint32_t(1)); }); }); Value w_35024 = ({ const Value t65748 = T6_35021; ({ const Value t65749[] = {listed({Value(224.0), Value(222.0), Value(214.0)})}; invoke(t65748, NM(484), SITE(40417), t65749, uint32_t(1)); }); }); double n3_35025 = 5.0;
(void)({ const Value t65750[] = {K2_35019, P15_35022, Value(140.0), T6_35021}; call(G.quay3_4047, undefined, t65750, uint32_t(4)); });
{ double e_35026 = 0.0;
for (; (e_35026 < 16.0); (e_35026 = (e_35026 + 1.0))) {
{ double k_35027 = 0.0;
for (; ({ double t65755 = k_35027; (t65755 < (1.0 + double(i32((num(({ const Value t65753 = T6_35021; ({ const Value t65754[] = {Value((30.0 + e_35026))}; invoke(t65753, NM(61), SITE(40418), t65754, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))); }); (k_35027 = (k_35027 + 1.0))) {
(void)({ const Value t65756 = P15_35022; ({ const Value t65757[] = {Value(((-120.0) + (e_35026 * 15.0))), Value((k_35027 * 2.6)), Value(14.0), Value(2.5), ({ const Value t65758 = T6_35021; ({ const Value t65759[] = {({ Value t65762 = G.BAND_3913; element(t65762, Jmod(double(i32(num(({ double t65761 = ({ double t65760 = (e_35026 * 3.0); (t65760 + (k_35027 * 5.0)); }); add(Value(t65761), get(i_35020, NM(516), SITE(40419))); }))) & i32(255.0)), 8.0)); })}; invoke(t65758, NM(484), SITE(40420), t65759, uint32_t(1)); }); }), Value(false)}; invoke(t65756, NM(488), SITE(40421), t65757, uint32_t(6)); }); });
} }
} }
{ double j_35028 = 0.0;
for (; (j_35028 < n3_35025); (j_35028 = (j_35028 + 1.0))) {
{
double a2_35029 = ({ double t65766 = ((j_35028 - 2.0) * 46.0); (t65766 + (12.0 * num(({ const Value t65764 = T6_35021; ({ const Value t65765[] = {Value(j_35028)}; invoke(t65764, NM(61), SITE(40422), t65765, uint32_t(1)); }); })))); }); double up6_35030 = (less(({ const Value t65767 = T6_35021; ({ const Value t65768[] = {Value((10.0 + j_35028))}; invoke(t65767, NM(61), SITE(40423), t65768, uint32_t(1)); }); }), Value(0.35), 0) ? 1.0 : 0.0); Value l_35031 = listed({listed({listed({Value((a2_35029 - 9.0)), Value(0.0)}), listed({Value((a2_35029 - 9.0)), Value(46.0)})}), listed({listed({Value((a2_35029 + 9.0)), Value(0.0)}), listed({Value((a2_35029 + 9.0)), Value(46.0)})}), listed({listed({Value((a2_35029 - 9.0)), Value(14.0)}), listed({Value((a2_35029 + 9.0)), Value(14.0)})}), listed({listed({Value((a2_35029 - 9.0)), Value(38.0)}), listed({Value((a2_35029 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_35029 - 9.0)), Value(14.0)}), listed({Value((a2_35029 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_35029 + 2.0)), Value(46.0)}), listed({Value((a2_35029 + 4.0)), Value(66.0)}), listed({Value((a2_35029 + 9.0)), Value(46.0)})}), (truthy(up6_35030) ? listed({listed({Value((a2_35029 - 9.0)), Value(44.0)}), listed({Value((a2_35029 - 30.0)), Value(84.0)}), listed({Value((a2_35029 + 3.0)), Value(66.0)})}) : listed({listed({Value((a2_35029 - 48.0)), Value(44.0)}), listed({Value((a2_35029 + 24.0)), Value(44.0)})})), (truthy(up6_35030) ? listed({listed({Value((a2_35029 + 24.0)), Value(44.0)}), listed({Value((a2_35029 - 9.0)), Value(44.0)})}) : listed({listed({Value((a2_35029 - 44.0)), Value(45.0)}), listed({Value((a2_35029 + 4.0)), Value(66.0)}), listed({Value((a2_35029 + 22.0)), Value(45.0)})}))});
(void)({ const Value t65769 = P15_35022; ({ const Value t65770[] = {l_35031, (truthy(double(i32(j_35028) & i32(1.0))) ? w_35024 : q2_35023), Value(Jmax(1.1, (1.5 * num(get(P15_35022, NM(302), SITE(40424))))))}; invoke(t65769, NM(210), SITE(40425), t65770, uint32_t(3)); }); });
if (!truthy(up6_35030)) {
{
double x_35032 = ((a2_35029 - 28.0) + (22.0 * std::sin(({ double t65771 = (num(get(K2_35019, NM(507), SITE(40426))) * 0.05); (t65771 + (j_35028 * 2.0)); })))); double y_35033 = (16.0 + (12.0 * std::sin(({ double t65772 = (num(get(K2_35019, NM(507), SITE(40427))) * 0.07); (t65772 + j_35028); }))));
(void)({ const Value t65773 = P15_35022; ({ const Value t65774[] = {listed({listed({listed({Value(x_35032), Value(44.0)}), listed({Value(x_35032), Value(y_35033)})})}), get(T6_35021, NM(49), SITE(40428)), Value(0.7)}; invoke(t65773, NM(210), SITE(40429), t65774, uint32_t(3)); }); });
(void)({ const Value t65775 = P15_35022; ({ const Value t65776[] = {Value((x_35032 - 5.0)), Value((y_35033 - 2.6)), Value(10.0), Value(2.5), ({ const Value t65777 = T6_35021; ({ const Value t65778[] = {({ Value t65779 = G.BAND_3913; element(t65779, Jmod(((j_35028 * 3.0) + 1.0), 8.0)); })}; invoke(t65777, NM(484), SITE(40430), t65778, uint32_t(1)); }); }), Value(false)}; invoke(t65775, NM(488), SITE(40431), t65776, uint32_t(6)); }); });
}
}
if (less(({ const Value t65780[] = {K2_35019}; call(G.eve3_3926, undefined, t65780, uint32_t(1)); }), Value(0.3), 1)) {
{
(void)({ const Value t65781 = T6_35021; ({ const Value t65782[] = {({ const Value t65783 = P15_35022; ({ const Value t65784[] = {Value((a2_35029 + 4.0))}; invoke(t65783, NM(481), SITE(40432), t65784, uint32_t(1)); }); }), ({ const Value t65785 = P15_35022; ({ const Value t65786[] = {Value(66.0)}; invoke(t65785, NM(485), SITE(40433), t65786, uint32_t(1)); }); }), Value(1.6)}; invoke(t65781, NM(66), SITE(40434), t65782, uint32_t(3)); }); });
(void)({ const Value t65787 = T6_35021; ({ const Value t65788[] = {({ const Value t65789 = P15_35022; ({ const Value t65790[] = {Value((a2_35029 - 9.0))}; invoke(t65789, NM(481), SITE(40435), t65790, uint32_t(1)); }); }), ({ const Value t65791 = P15_35022; ({ const Value t65792[] = {Value(44.0)}; invoke(t65791, NM(485), SITE(40436), t65792, uint32_t(1)); }); }), Value(1.4)}; invoke(t65787, NM(66), SITE(40437), t65788, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
Value w3994(const Call& c) { (void)c;  return Value(f3994(c[0], c[1], c[2])); }
// r4 129474
Value f4062(double e_35592, Value sd_35571, Value n3_35584, double j_35586) { Globals& G = *now_; 
return ({ const Value t67004[] = {sd_35571, Value(((1920.0 + (num(n3_35584) * 20.0)) + e_35592)), Value(j_35586)}; call(G.hash_268, undefined, t67004, uint32_t(3)); });
}
// mid6 129802
Value f4110(Value z_35993, Value side8_35994, double c0_35986, Value sc_35976, Value b_35982, Value bend4_35987) { 
return ({ Value t67568 = add(Value(c0_35986), ({ const Value t67565 = get(sc_35976, NM(104), SITE(41428)); ({ const Value t67566[] = {b_35982, z_35993, side8_35994}; invoke(t67565, NM(245), SITE(41429), t67566, uint32_t(3)); }); })); add(t67568, ({ const Value t67567[] = {z_35993}; call(bend4_35987, undefined, t67567, uint32_t(1)); })); });
}
// P15 129834
Value f4118(Value t_36029, double h4_36030, Value out10_35978) { 
return listed({get(t_36029, NM(7), SITE(41443)), Value((h4_36030 - num(get(out10_35978, NM(8), SITE(41444))))), get(t_36029, NM(522), SITE(41445))});
}
// function 130477
Value w4233(const Call& c) { (void)c;   const Value r4_36679 = c.fn->held_()[0]; Box* m3_36738 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36660 = c.fn->held_()[2]; Box* i_36678 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36674 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36676 = c.fn->held_()[5];  Value e_36740 = c[0]; 
return f4232(add(e_36740, Value((40.0 * num(m3_36738->v)))), sd_36660, i_36678, j_36674, side8_36676);
}
// function 130645
Value w4273(const Call& c) { (void)c;   const double X_37023 = num(c.fn->held_()[0]);  Value q3_37035 = c[0]; 
return Value(((X_37023 > (num(get(q3_37035, NM(103), SITE(42815))) - 10.0)) && less(Value(X_37023), add(get(q3_37035, NM(101), SITE(42816)), Value(10.0)), 0)));
}
// lit8 132288
Value f4394(Value c2_38019, Value tint4_37982) { 
return listed({Value(({ Value t71356 = element(c2_38019, 0.0); (num(t71356) * num(element(tint4_37982, 0.0))); })), Value(({ Value t71357 = element(c2_38019, 1.0); (num(t71357) * num(element(tint4_37982, 1.0))); })), Value(({ Value t71358 = element(c2_38019, 2.0); (num(t71358) * num(element(tint4_37982, 2.0))); }))});
}
// function 132836
Value w4442(const Call& c) { (void)c;   const Value c2_38327 = c.fn->held_()[0];  const Value t71558 = listOf(c[0]); Value x_38455 = element(t71558, 0.0); Value y_38456 = element(t71558, 1.0); Value i_38457 = c[1]; 
return (truthy(i_38457) ? ({ const Value t71559 = c2_38327; ({ const Value t71560[] = {x_38455, y_38456}; invoke(t71559, NM(276), SITE(44087), t71560, uint32_t(2)); }); }) : ({ const Value t71561 = c2_38327; ({ const Value t71562[] = {x_38455, y_38456}; invoke(t71561, NM(326), SITE(44088), t71562, uint32_t(2)); }); }));
}
// function 134871
Value w4469(const Call& c) { (void)c;   const Value X_38602 = c.fn->held_()[0]; const double n3_38610 = num(c.fn->held_()[1]); const double e_38612 = num(c.fn->held_()[2]); const Value h4_38607 = c.fn->held_()[3]; const Value o_38604 = c.fn->held_()[4]; const double w_38605 = num(c.fn->held_()[5]); const bool whole3_38609 = truthy(c.fn->held_()[6]);  Value u_38622 = c[0]; Value k_38623 = c[1]; 
return listed({({ Value t71930 = add(X_38602, u_38622); add(t71930, Value((equal(k_38623, Value(n3_38610)) ? (-e_38612) : (truthy(k_38623) ? (0.2 * (num(({ const Value t71929[] = {Value(94.0), k_38623}; call(h4_38607, undefined, t71929, uint32_t(2)); })) - 0.5)) : (e_38612 * 0.5))))); }), ({ Value t71931 = add(o_38604, Value(w_38605)); add(t71931, Value(f4467(k_38623, 1.0, whole3_38609, h4_38607, w_38605))); })});
}
// pt 135647
Value f4559(double x_39365, double z_39366, double y_39367, Value a2_39294, Value s2_39361, double o_39362, Value g_39363) { 
return ({ const Value t72932[] = {add(s2_39361, Value(x_39365)), Value((o_39362 + z_39366)), add(g_39363, Value(y_39367))}; call(a2_39294, undefined, t72932, uint32_t(3)); });
}
// function 138356
Value w4719(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_40238 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_40239 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card5_40194 = c.fn->held_()[2]; const double q2_40206 = num(c.fn->held_()[3]); const double k_40200 = num(c.fn->held_()[4]);  Value s2_40272 = c[0]; 
return Value(less(({ const Value t74737[] = {get(s2_40272, NM(321), SITE(46318)), get(s2_40272, NM(322), SITE(46319)), f4717(x02_40238->v, card5_40194, q2_40206, k_40200), f4717(x12_40239->v, card5_40194, q2_40206, k_40200)}; call(G.cross4_4516, undefined, t74737, uint32_t(4)); }), Value(0.0), 1));
}
// function 140251
Value w4884(const Call& c) { Globals& G = *now_; (void)c;   const Value i_41329 = c.fn->held_()[0]; const double o0_41322 = num(c.fn->held_()[1]); const Value A3_41316 = c.fn->held_()[2]; const Value m3_41318 = c.fn->held_()[3]; const Value e_41321 = c.fn->held_()[4];  const Value t76671 = listOf(c[0]); Value u_41330 = element(t76671, 0.0); Value v_41331 = element(t76671, 1.0); 
return ({ double t76675 = ({ double t76672 = (num(get(G.TOWER3_4409, NM(481), SITE(47668))) - 0.09); (t76672 - (0.02 * num(i_41329))); }); double t76676 = ({ double t76673 = (o0_41322 - num(get(G.TOWER3_4409, NM(638), SITE(47669)))); (t76673 + (num(u_41330) * num(get(G.TOWER3_4409, NM(61), SITE(47670))))); }); f4882(Value(t76675), t76676, ({ Value t76674 = get(G.TOWER3_4409, NM(8), SITE(47671)); add(t76674, Value((num(v_41331) * num(get(G.TOWER3_4409, NM(61), SITE(47672)))))); }), A3_41316, m3_41318, e_41321); });
}
// O2 140801
double f4958(Value p_41838) { 
return ((-num(get(p_41838, NM(768), SITE(48178)))) - 3.2);
}
// r4 140956
Value f4998(double e_42084, Value sd_41972, bool swamp2_42076, Value n3_42075, double j_42078) { Globals& G = *now_; 
return ({ const Value t77717[] = {sd_41972, Value((((swamp2_42076 ? 1750.0 : 1730.0) + e_42084) + (num(n3_42075) * 7.0))), Value(j_42078)}; call(G.hash_268, undefined, t77717, uint32_t(3)); });
}
// f3 144817
Value w5146(const Call& c) { (void)c;   const double kS_42543 = num(c.fn->held_()[0]); const double S44_42535 = num(c.fn->held_()[1]); const double sideY_42544 = num(c.fn->held_()[2]); const double TT_42537 = num(c.fn->held_()[3]);  Value p_42910 = c[0]; 
return ({ Value t79538 = element(p_42910, 2.0); f5115(t79538, element(p_42910, 1.0), kS_42543, S44_42535, sideY_42544, TT_42537); });
}
// us_ 144841
Value f5151(Value i_42923, Value ring7_42797) { 
return element(element(element(ring7_42797, i_42923), 0.0), 2.0);
}
// function 144934
Value w5177(const Call& c) { Globals& G = *now_; (void)c;   const Value base11_42786 = c.fn->held_()[0]; const Value l_43012 = c.fn->held_()[1];  Value y_43013 = c[0]; 
Value v_43014 = ({ const Value t79669[] = {Value((num(y_43013) - num(base11_42786))), Value(0.0), Value((num(lengthOf(l_43012, SITE(49445))) - 1.0))}; call(G.clamp4_264, undefined, t79669, uint32_t(3)); }); double a2_43015 = std::floor(num(v_43014)); double b_43016 = Jmin((num(lengthOf(l_43012, SITE(49446))) - 1.0), (a2_43015 + 1.0));
return ((equal(element(l_43012, a2_43015), null) || equal(element(l_43012, b_43016), null)) ? null : ((std::fabs(({ Value t79671 = element(l_43012, a2_43015); (num(t79671) - num(element(l_43012, b_43016))); })) > 4.0) ? element(l_43012, a2_43015) : ({ const Value t79670[] = {element(l_43012, a2_43015), element(l_43012, b_43016), Value((num(v_43014) - a2_43015))}; call(G.mix3_265, undefined, t79670, uint32_t(3)); })));
}
// ink3 145096
bool f5213(double x_43273, double y_43274, Value d_43267, double sideY_42544, double kS_42543, double S44_42535) { 
return less(element(d_43267, ((((Jround(((sideY_42544 - 3.0) - (y_43274 * kS_42543))) * S44_42535) + Jround(((3.0 * kS_42543) + (x_43273 * kS_42543)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// function 145214
Value w5232(const Call& c) { (void)c;   const Value s2_43410 = c.fn->held_()[0]; const double N8_43395 = num(c.fn->held_()[1]);  const Value t79833 = listOf(c[0]); Value a2_43426 = element(t79833, 0.0); Value b_43427 = element(t79833, 1.0); 
return f5230(a2_43426, b_43427, s2_43410, N8_43395);
}
// function 154748
Value w5379(const Call& c) { (void)c;   const Value x_44470 = c.fn->held_()[0]; const Value P15_44485 = c.fn->held_()[1];  Value p_44506 = c[0]; Value n3_44507 = c[1]; 
return ({ const Value t81849 = x_44470; const Value t81850 = element(t81849, (truthy(n3_44507) ? TX(257) : TX(258))); ({ Arr* t81851 = array(1); spread(t81851, ({ Arr* t81852 = array(1); spread(t81852, p_44506); const Value t81852r = call(P15_44485, undefined, t81852->a, uint32_t(t81852->n)); keep(t81852); t81852r; })); const Value t81851r = call(t81850, t81849, t81851->a, uint32_t(t81851->n)); keep(t81851); t81851r; }); });
}
// voice 156688
Value f5433(Value car3_44779, Value opt_44780, Value launch_44781, Value pos_44782, Value finish2_44783) { Globals& G = *now_; 
double n3_44784 = ((num(lengthOf(pos_44782, SITE(51231))) - 1.0) * 2.0); Value rpm_44785 = Value(array()); Value gas_44786 = Value(array()); double K2_44787 = (30.0 / M_PI); Value start3_44788 = ({ Value t82424 = get(car3_44779, NM(2025), SITE(51232)); add(t82424, Value((num(launch_44781) * ({ Value t82423 = get(car3_44779, NM(2006), SITE(51233)); (num(t82423) - num(get(car3_44779, NM(2025), SITE(51234)))); })))); });
double g_44789 = 0.0; double swap4_44790 = 0.0; double from4_44791 = 0.0;

{ double k_44794 = 0.0;
for (; (k_44794 <= n3_44784); (k_44794 = (k_44794 + 1.0))) {
{
double v_44795 = Jmax(0.0, f5434(k_44794, pos_44782)); Value gone2_44796 = ({ const Value t82426[] = {pos_44782, Value((k_44794 / 2.0))}; call(G.at15_5182, undefined, t82426, uint32_t(2)); }); bool past_44797 = less(gone2_44796, finish2_44783, 3);
double r4_44798 = ((v_44795 * num(({ Value t82427 = get(car3_44779, NM(2026), SITE(51235)); element(t82427, g_44789); }))) * K2_44787);
if ((((!past_44797 && ({ double t82428 = g_44789; (t82428 < (num(lengthOf(get(car3_44779, NM(2026), SITE(51236)), SITE(51237))) - 1.0)); })) && ({ double t82430 = r4_44798; less(Value(t82430), ({ const Value t82429 = element(opt_44780, g_44789); truthy(t82429) ? t82429 : Value((num(get(car3_44779, NM(2006), SITE(51238))) * 0.97)); }), 1); })) && !truthy(swap4_44790))) {
{
(void)(from4_44791 = r4_44798);
(g_44789 = (g_44789 + 1.0));
(void)(swap4_44790 = Jmax(2.0, Jround((num(add(get(car3_44779, NM(224), SITE(51239)), Value(0.1))) * 20.0))));
(void)(r4_44798 = ((v_44795 * num(({ Value t82431 = get(car3_44779, NM(2026), SITE(51240)); element(t82431, g_44789); }))) * K2_44787));
}
}
if (((past_44797 && (g_44789 > 0.0)) && ({ double t82432 = r4_44798; (t82432 < (num(get(car3_44779, NM(2006), SITE(51241))) * 0.35)); }))) {
{
(g_44789 = (g_44789 - 1.0));
(void)(r4_44798 = ((v_44795 * num(({ Value t82433 = get(car3_44779, NM(2026), SITE(51242)); element(t82433, g_44789); }))) * K2_44787));
}
}
if (truthy(swap4_44790)) {
{
double left_44799 = ({ double t82434 = swap4_44790; (t82434 / Jmax(2.0, Jround((num(add(get(car3_44779, NM(224), SITE(51243)), Value(0.1))) * 20.0)))); });
(void)(r4_44798 = ({ double t82436 = r4_44798; (t82436 + ((({ double t82435 = from4_44791; (t82435 - r4_44798); }) * left_44799) * 0.8)); }));
(swap4_44790 = (swap4_44790 - 1.0));
(void)({ const Value t82437 = gas_44786; ({ const Value t82438[] = {Value(0.05)}; invoke(t82437, NM(2), SITE(51244), t82438, uint32_t(1)); }); });
}
} else {
(void)({ const Value t82439 = gas_44786; ({ const Value t82440[] = {Value((past_44797 ? 0.0 : 1.0))}; invoke(t82439, NM(2), SITE(51245), t82440, uint32_t(1)); }); });
}
if (((g_44789 == 0.0) && !past_44797)) {
(void)(r4_44798 = ({ double t82441 = r4_44798; Jmax(t82441, (num(start3_44788) * Jmax(0.8, (1.0 - (k_44794 * 0.01))))); }));
}
(void)({ const Value t82442 = rpm_44785; ({ const Value t82443[] = {Value(({ Value t82444 = get(car3_44779, NM(2025), SITE(51246)); Jmax(num(t82444), r4_44798); }))}; invoke(t82442, NM(2), SITE(51247), t82443, uint32_t(1)); }); });
}
} }
return made(SHAPE(800), {rpm_44785, gas_44786});
}
// function 171501
Value w5557(const Call& c) { (void)c;   Box* FAULTS2_45639 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_45751 = c[0]; 
return ({ const Value t84159 = listed({TX(3028), TX(3029)}); ({ const Value t84160[] = {get(element(FAULTS2_45639->v, get(x2_45751, NM(116), SITE(52756))), NM(1946), SITE(52757))}; invoke(t84159, NM(443), SITE(52758), t84160, uint32_t(1)); }); });
}
// function 171886
Value w5593(const Call& c) { (void)c;   const Value b_45853 = c.fn->held_()[0];  Value x2_45860 = c[0]; 
return Value(!truthy(({ const Value t84530 = get(b_45853, NM(1082), SITE(53162)); ({ const Value t84531[] = {get(x2_45860, NM(80), SITE(53163))}; invoke(t84530, NM(443), SITE(53164), t84531, uint32_t(1)); }); })));
}
// hold 173206
Value w5741(const Call& c) { (void)c;     Value s2_46303 = c[0]; Value res_46304 = c[1]; 
if ((equal(({ Value t85469; t85469 = ({ const Value t85470 = get(s2_46303, NM(2255), SITE(54080)); if (t85470.none()) goto L85468; get(t85470, NM(83), SITE(54081)); }); L85468: t85469; }), TX(3298)) && equal(get(get(s2_46303, NM(2255), SITE(54082)), NM(1913), SITE(54083)), TX(2397)))) {
(void)({ const Value t85471 = res_46304; set(get(s2_46303, NM(2255), SITE(54084)), NM(1576), t85471, SITE(54085)); t85471; });
}
return undefined;
}
// function 173907
Value w5804(const Call& c) { (void)c;   const Value s2_46541 = c.fn->held_()[0]; const Value now4_46543 = c.fn->held_()[1];  Value id_46548 = c[0]; 
return Value(less(get(element(get(s2_46541, NM(2181), SITE(54754)), id_46548), NM(143), SITE(54755)), now4_46543, 2));
}
// function 174020
Value w5822(const Call& c) { (void)c;   const Value j_46561 = c.fn->held_()[0];  Value x_46605 = c[0]; 
return Value(!equal(x_46605, j_46561));
}
// drawThem 175515
Value f5904(Value s2_46878, Value e_46879, Value vsYou_46880) { Globals& G = *now_; if (missing(vsYou_46880)) vsYou_46880 = Value(true); 
Value id_46881 = (truthy(vsYou_46880) ? get(e_46879, NM(2347), SITE(55859)) : get(e_46879, NM(2347), SITE(55860)));
if (truthy(get(e_46879, NM(2035), SITE(55861)))) {
{
double b_46885 = ({ Value t87461 = ({ Value t87459 = get(({ Value t87458 = G.T5_5754; element(t87458, get(e_46879, NM(2035), SITE(55862))); }), NM(2022), SITE(55863)); element(t87459, get(e_46879, NM(1458), SITE(55864))); }); (num(t87461) * num(({ const Value t87460[] = {s2_46878, e_46879, get(e_46879, NM(2035), SITE(55865)), get(e_46879, NM(1458), SITE(55866))}; call(G.flatK_5844, undefined, t87460, uint32_t(4)); }))); });
return made(SHAPE(951), {get(e_46879, NM(2035), SITE(55867)), ({ const Value t87462[] = {Value(Jmax(0.02, (0.12 + (0.04 * num(({ const Value t87463[] = {s2_46878}; call(G.bell4_5742, undefined, t87463, uint32_t(1)); }))))))}; call(G.r3_5736, undefined, t87462, uint32_t(1)); }), ({ const Value t87464[] = {Value((b_46885 * (1.01 + (0.012 * num(({ const Value t87465[] = {s2_46878}; call(G.bell4_5742, undefined, t87465, uint32_t(1)); }))))))}; call(G.r3_5736, undefined, t87464, uint32_t(1)); }), null});
}
}
Value f3_46882 = ({ const Value t87466[] = {e_46879, id_46881}; call(G.fieldOf_5963, undefined, t87466, uint32_t(2)); }); Value p_46883 = ({ const Value t87467[] = {s2_46878, id_46881}; call(G.person5_5857, undefined, t87467, uint32_t(2)); }); Value r4_46884 = ({ const Value t87468[] = {s2_46878, id_46881, get(e_46879, NM(1458), SITE(55868)), made(SHAPE(952), {({ const Value t87469 = get(e_46879, NM(2305), SITE(55869)); !truthy(t87469) ? t87469 : Value(!truthy(get(e_46879, NM(211), SITE(55870)))); }), vsYou_46880, Value((truthy(f3_46882) ? ({ double t87480 = ({ double t87474 = ({ Value t87472 = ({ Value t87471 = get(({ Value t87470 = G.T5_5754; element(t87470, get(f3_46882, NM(532), SITE(55871))); }), NM(2022), SITE(55872)); element(t87471, get(e_46879, NM(1458), SITE(55873))); }); (num(t87472) * num(get(f3_46882, NM(152), SITE(55874)))); }); (t87474 * num(({ const Value t87473[] = {s2_46878, e_46879, get(f3_46882, NM(532), SITE(55875)), get(e_46879, NM(1458), SITE(55876))}; call(G.flatK_5844, undefined, t87473, uint32_t(4)); }))); }); (t87480 / ({ double t87479 = ({ Value t87477 = ({ Value t87476 = get(({ Value t87475 = G.T5_5754; element(t87475, get(p_46883, NM(532), SITE(55877))); }), NM(2022), SITE(55878)); element(t87476, get(e_46879, NM(1458), SITE(55879))); }); (num(t87477) * num(get(p_46883, NM(442), SITE(55880)))); }); (t87479 * num(({ const Value t87478[] = {s2_46878, e_46879, get(p_46883, NM(532), SITE(55881)), get(e_46879, NM(1458), SITE(55882))}; call(G.flatK_5844, undefined, t87478, uint32_t(4)); }))); })); }) : (truthy(get(e_46879, NM(127), SITE(55888))) ? (1.0 + ({ Value t87484 = ({ const Value t87481 = get(get(e_46879, NM(127), SITE(55883)), NM(628), SITE(55884)); truthy(t87481) ? t87481 : Value(0.0); }); (num(t87484) / num(({ Value t87483 = get(({ Value t87482 = G.T5_5754; element(t87482, get(p_46883, NM(532), SITE(55885))); }), NM(2022), SITE(55886)); element(t87483, get(e_46879, NM(1458), SITE(55887))); }))); })) : 1.0)))})}; call(G.theirRun_8290, undefined, t87468, uint32_t(4)); });
if (equal(get(e_46879, NM(83), SITE(55889)), TX(3581))) {
{
(void)({ const Value t87487 = ({ const Value t87485[] = {(less(get(r4_46884, NM(1600), SITE(55893)), Value(0.0), 0) ? get(r4_46884, NM(1600), SITE(55890)) : Value(({ Value t87486 = get(r4_46884, NM(1600), SITE(55891)); (num(t87486) * num(get(e_46879, NM(1567), SITE(55892)))); })))}; call(G.r3_5736, undefined, t87485, uint32_t(1)); }); set(r4_46884, NM(1600), t87487, SITE(55894)); t87487; });
}
}
if (((equal(get(e_46879, NM(83), SITE(55895)), TX(984)) && ({ Value t87489 = get(get(s2_46878, NM(2158), SITE(55896)), NM(2357), SITE(55897)); equal(t87489, ({ const Value t87488[] = {s2_46878}; call(G.stamp2_5852, undefined, t87488, uint32_t(1)); })); })) && equal(id_46881, TX(3643)))) {
(void)({ const bool t87490 = true; set(e_46879, NM(996), Value(t87490), SITE(55898)); t87490; });
}
return ({ Obj* t87491 = object(2); copyInto(t87491, r4_46884); t87491->put(NM(532), (truthy(f3_46882) ? get(f3_46882, NM(532), SITE(55899)) : get(p_46883, NM(532), SITE(55900)))); Value{t87491}; });
}
// function 176054
Value w5944(const Call& c) { (void)c;     Value x_47077 = c[0]; 
return ({ const Value t88424 = regex(TX(3815), ""); ({ const Value t88425[] = {x_47077}; invoke(t88424, NM(72), SITE(56945), t88425, uint32_t(1)); }); });
}
// upgrade 176252
Value f5967(Value s2_47134) { Globals& G = *now_; 
if (({ Value t88708 = ({ Value t88706; t88706 = ({ const Value t88707 = s2_47134; if (t88707.none()) goto L88705; get(t88707, NM(296), SITE(57205)); }); L88705: t88706; }); equal(t88708, Value(G.VERSION_5731)); })) {
return s2_47134;
}
if (!equal(({ Value t88710; t88710 = ({ const Value t88711 = s2_47134; if (t88711.none()) goto L88709; get(t88711, NM(296), SITE(57206)); }); L88709: t88710; }), Value(1.0))) {
return null;
}
(void)(s2_47134 = ({ const Value t88712[] = {s2_47134}; call(global(NM(2203), SITE(57207)), undefined, t88712, uint32_t(1)); }));
(void)({ const double t88713 = 2.0; set(s2_47134, NM(296), Value(t88713), SITE(57208)); t88713; });
(void)({ Value t88715 = s2_47134; ({ const Value t88714 = Value(array()); set(t88715, NM(670), t88714, SITE(57209)); t88714; }); });
(void)({ const Value t88717 = s2_47134; Value t88716 = get(t88717, NM(1580), SITE(57210)); if (!truthy(t88716)) { t88716 = TX(49); set(t88717, NM(1580), t88716, SITE(57211)); } t88716; });
Value car3_47135 = Value(function(w5968, "car3", 1, {}, 2));
(void)({ const Value t88718 = get(s2_47134, NM(1516), SITE(57212)); ({ const Value t88719[] = {car3_47135}; invoke(t88718, NM(21), SITE(57213), t88719, uint32_t(1)); }); });
(void)({ const Value t88720 = get(s2_47134, NM(1318), SITE(57214)); ({ const Value t88721[] = {Value(function(w5969, "", 1, {car3_47135}, 2))}; invoke(t88720, NM(21), SITE(57215), t88721, uint32_t(1)); }); });
return s2_47134;
}
// function 176293
Value w5982(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47139 = c.fn->held_()[0]; const Value q2_47161 = c.fn->held_()[1];  Value r4_47173 = c[0]; 
return ({ const Value t88927[] = {s2_47139, q2_47161, made(SHAPE(584), {r4_47173})}; call(G.isThere_5957, undefined, t88927, uint32_t(3)); });
}
// function 177458
Value w6067(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47459 = c[0]; 
return ({ const Value t89594[] = {p3_47459, Value(2.0)}; call(G.lying_2436, undefined, t89594, uint32_t(2)); });
}
// function 178397
Value w6145(const Call& c) { (void)c;   const Value x_47753 = c.fn->held_()[0]; const Value y_47751 = c.fn->held_()[1]; const bool old3_47750 = truthy(c.fn->held_()[2]); const Value i1_47736 = c.fn->held_()[3]; const Value i2_47737 = c.fn->held_()[4];  Value p_47757 = c[0]; 
(void)({ const Value t90173 = p_47757; ({ const Value t90174[] = {x_47753, Value(0.0), Value(function(w6146, "", 1, {y_47751}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t90173, NM(638), SITE(58233), t90174, uint32_t(6)); }); });
(void)({ const Value t90175 = p_47757; ({ const Value t90176[] = {x_47753, y_47751, Value(function(w6147, "", 1, {Value(old3_47750), i1_47736, i2_47737}, 2))}; invoke(t90175, NM(638), SITE(58234), t90176, uint32_t(3)); }); });
return undefined;
}
// put7 178450
Value f6153(Value id_47778, double x_47779, double y_47780, Value on14_47781, Value more8_47782, Value W9_47775) { Globals& G = *now_; 
const Value t90209 = listOf(({ const Value t90208 = ({ const Value t90207 = ({ Value t90200; t90200 = ({ const Value t90201 = more8_47782; if (t90201.none()) goto L90199; get(t90201, NM(111), SITE(58251)); }); L90199: t90200; }); truthy(t90207) ? t90207 : ({ Value t90206 = G.SIZE5_6086; element(t90206, ({ const Value t90205 = ({ Value t90203; t90203 = ({ const Value t90204 = more8_47782; if (t90204.none()) goto L90202; get(t90204, NM(2407), SITE(58252)); }); L90202: t90203; }); truthy(t90205) ? t90205 : id_47778; })); }); }); truthy(t90208) ? t90208 : listed({Value(0.3), Value(0.3)}); })); Value w_47783 = element(t90209, 0.0); Value h5_47784 = element(t90209, 1.0);
(void)({ const Value t90210 = W9_47775; ({ const Value t90211[] = {({ Obj* t90212 = object(7); t90212->put(NM(80), id_47778); t90212->put(NM(7), Value(x_47779)); t90212->put(NM(8), Value(y_47780)); t90212->put(NM(4), w_47783); t90212->put(NM(140), h5_47784); t90212->put(NM(220), on14_47781); copyInto(t90212, more8_47782); Value{t90212}; })}; invoke(t90210, NM(2), SITE(58253), t90211, uint32_t(1)); }); });
return undefined;
}
// function 180464
Value w6304(const Call& c) { (void)c;     Value p2_48301 = c[0]; 
(void)({ const Value t91833 = p2_48301; ({ const Value t91834[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(4564)}; invoke(t91833, NM(61), SITE(59096), t91834, uint32_t(5)); }); });
(void)({ const Value t91835 = p2_48301; ({ const Value t91836[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(4569), Value(0.0)}; invoke(t91835, NM(61), SITE(59097), t91836, uint32_t(6)); }); });
(void)({ const Value t91837 = p2_48301; ({ const Value t91838[] = {TX(4574), Value(0.26), Value(0.23), Value(0.06), TX(4285)}; invoke(t91837, NM(174), SITE(59098), t91838, uint32_t(5)); }); });
(void)({ const Value t91839 = p2_48301; ({ const Value t91840[] = {TX(4575), Value(0.26), Value(0.16), Value(0.04), TX(4551)}; invoke(t91839, NM(174), SITE(59099), t91840, uint32_t(5)); }); });
(void)({ const Value t91841 = p2_48301; ({ const Value t91842[] = {TX(4576), Value(0.21), Value(0.045), Value(0.034), TX(4551)}; invoke(t91841, NM(174), SITE(59100), t91842, uint32_t(5)); }); });
(void)({ const Value t91843 = p2_48301; ({ const Value t91844[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(4577), TX(4551), Value(0.0), Value(0.004)}; invoke(t91843, NM(61), SITE(59101), t91844, uint32_t(8)); }); });
(void)({ const Value t91845 = p2_48301; ({ const Value t91846[] = {Value(0.08), Value(0.19), Value(0.025), TX(4578), Value(0.0)}; invoke(t91845, NM(171), SITE(59102), t91846, uint32_t(5)); }); });
(void)({ const Value t91847 = p2_48301; ({ const Value t91848[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(4579), Value(0.0)}; invoke(t91847, NM(61), SITE(59103), t91848, uint32_t(6)); }); });
return undefined;
}
// x 181799
double f6419(Value t_48621) { Globals& G = *now_; 
return ((-9.0) * ({ double t92682 = (1.0 - (num(({ const Value t92680[] = {Value(Jmin(1.0, (num(t_48621) / 4.0)))}; call(G.ease22_6221, undefined, t92680, uint32_t(1)); })) * 0.2)); (t92682 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t92681[] = {Value((num(t_48621) / 4.0))}; call(G.clamp51_6220, undefined, t92681, uint32_t(1)); }))), 2.0)))); }));
}
// ditched 182006
Value f6498(Value c2_48844) { 
const Value t93044 = c2_48844; needObject(t93044); Value P15_48845 = get(t93044, NM(887), SITE(59835)); Value G23_48846 = get(t93044, NM(678), SITE(59836)); Value X_48847 = get(P15_48845, NM(7), SITE(59837)); double len3_48848 = 13.0;

return made(SHAPE(1043), {Value(len3_48848), listed({Value(6.8)}), Value(function(w6500, "view", 1, {P15_48845}, 2)), listed({listed({Value(2.6), TX(3052), TX(4732)}), listed({Value(8.6), TX(3637), TX(4733)})}), listed({listed({Value(0.1), TX(4727), Value(0.0), Value(0.5), Value(len3_48848)}), listed({Value(1.0), TX(4734), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4728), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(2061), Value(0.0), Value(0.2), Value(len3_48848)})}), Value(function(w6501, "at", 1, {P15_48845, X_48847}, 0))});
}
Value w6498(const Call& c) { (void)c;  return Value(f6498(c[0])); }
// function 182026
Value w6502(const Call& c) { (void)c;   const Value X_48847 = c.fn->held_()[0]; const bool second4_48856 = truthy(c.fn->held_()[1]); const double s2_48857 = num(c.fn->held_()[2]); const Value t_48855 = c.fn->held_()[3];  Value p_48868 = c[0]; 
return ({ const Value t93063 = p_48868; ({ const Value t93064[] = {X_48847, Value((-0.14)), Value(function(w6503, "", 1, {Value(second4_48856), Value(s2_48857), t_48855}, 2))}; invoke(t93063, NM(638), SITE(59847), t93064, uint32_t(3)); }); });
}
// function 182026
Value w6503(const Call& c) { Globals& G = *now_; (void)c;   const bool second4_48856 = truthy(c.fn->held_()[0]); const double s2_48857 = num(c.fn->held_()[1]); const Value t_48855 = c.fn->held_()[2];  Value p2_48869 = c[0]; 
return ({ const Value t93065[] = {p2_48869, Value((second4_48856 && (s2_48857 > 3.7))), t_48855}; call(G.wreck2_6237, undefined, t93065, uint32_t(3)); });
}
// booth 182216
Value f6541(Value c2_49007, Value from4_49008, Value wild3_49009) { Globals& G = *now_; 
const Value t93343 = c2_49007; needObject(t93343); Value G23_49010 = get(t93343, NM(678), SITE(60046)); Value col_49011 = (truthy(wild3_49009) ? get(({ Value t93346 = G.WILD_374; element(t93346, ({ const Value t93344 = get(c2_49007, NM(1232), SITE(60047)); ({ const Value t93345[] = {Value(2.0)}; invoke(t93344, NM(74), SITE(60048), t93345, uint32_t(1)); }); })); }), NM(186), SITE(60049)) : get(({ const Value t93347[] = {get(G23_49010, NM(532), SITE(60050)), get(c2_49007, NM(1232), SITE(60051))}; call(G.paintOf_378, undefined, t93347, uint32_t(2)); }), NM(186), SITE(60052))); double A3_49012 = 1.52; double B14_49013 = 3.08; Value way4_49014 = f6529(G23_49010, 0.16, A3_49012, (A3_49012 + 0.06), (B14_49013 - 0.06)); Value look7_49015 = (truthy(wild3_49009) ? made(SHAPE(1112), {TX(4777), Value(0.0), TX(4778), Value(0.95)}) : made(SHAPE(1113), {TX(4779), Value(0.45), TX(4450)})); Value base11_49016 = ({ Obj* t93348 = object(4); copyInto(t93348, G.WHITE35_6275); copyInto(t93348, look7_49015); t93348->put(NM(909), Value(1.0)); t93348->put(NM(792), TX(4780)); Value{t93348}; }); double wx_49017 = (num(get(G23_49010, NM(394), SITE(60053))) - 0.8); double high4_49018 = Jmax(2.95, num(add(get(G23_49010, NM(227), SITE(60054)), Value(0.75)))); Value lx2_49019 = ({ Value t93349 = get(G23_49010, NM(166), SITE(60055)); add(t93349, Value((truthy(get(G23_49010, NM(589), SITE(60056))) ? 0.75 : 0.62))); });
Value host5_49020 = made(SHAPE(1114), {get(c2_49007, NM(425), SITE(60057)), Value((wx_49017 + 0.4)), Value((-1.0)), TX(1399), Value(1.0), Value(1.0)});
Value scene3_49021 = Value(function(w6542, "scene3", 7, {G23_49010, Value(high4_49018), Value(wx_49017), host5_49020}, 2));
return made(SHAPE(1100), {TX(528), Value(4.9), listed({Value(0.16), Value((B14_49013 - 0.02))}), listed({Value(A3_49012), Value(B14_49013)}), Value(function(w6543, "view", 1, {G23_49010, Value(B14_49013)}, 2)), listed({listed({Value(0.5), get(c2_49007, NM(425), SITE(60058)), (truthy(wild3_49009) ? TX(2237) : TX(4781))})}), listed({listed({Value(0.0), TX(4781), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(1216), Value(0.0), Value(0.5), Value((A3_49012 - 0.02))}), listed({Value((A3_49012 + 0.06)), TX(1216), Value(0.0), Value(0.5), Value((B14_49013 - 0.06))}), listed({Value((B14_49013 + 0.15)), TX(4251)})}), Value(function(w6544, "at", 1, {Value(B14_49013), way4_49014, base11_49016, Value(A3_49012), from4_49008, scene3_49021, host5_49020, G23_49010, col_49011, lx2_49019}, 0))});
}
// room6 182256
Value w6549(const Call& c) { Globals& G = *now_; (void)c;     Value x_49054 = c[0]; Value V5_49055 = c[1]; Value X_49056 = c[2]; Value w_49057 = c[3]; Value h4_49058 = c[4]; const Value t93415 = c[5]; needObject(t93415); Value G23_49059 = get(t93415, NM(678), SITE(60095)); Value high4_49060 = get(t93415, NM(227), SITE(60096)); Value wx_49061 = get(t93415, NM(2475), SITE(60097)); Value host5_49062 = get(t93415, NM(2428), SITE(60098)); Value t_49063 = get(t93415, NM(174), SITE(60099)); Value L5_49064 = get(t93415, NM(256), SITE(60100)); 
Value k_49065 = get(V5_49055, NM(152), SITE(60101)); Value y_49066 = get(V5_49055, NM(8), SITE(60102)); Value p_49067 = ({ const Value t93416[] = {x_49054, k_49065}; construct(G.Pen2_2427, t93416, uint32_t(2)); }); double l_49068 = (((-num(get(V5_49055, NM(331), SITE(60103)))) / num(k_49065)) - 0.1); double r4_49069 = ((l_49068 + (num(w_49057) / num(k_49065))) + 0.2); double W9_49070 = (r4_49069 - l_49068);
(void)({ const Value t93417 = TX(828); set(x_49054, NM(27), t93417, SITE(60104)); t93417; });
(void)({ const Value t93418 = x_49054; ({ const Value t93419[] = {Value(0.0), Value(0.0), w_49057, h4_49058}; invoke(t93418, NM(46), SITE(60105), t93419, uint32_t(4)); }); });
(void)({ const Value t93420 = p_49067; ({ const Value t93421[] = {({ const Value t93422[] = {Value(0.0)}; call(X_49056, undefined, t93422, uint32_t(1)); }), y_49066, Value(function(w6550, "", 1, {Value(l_49068), Value(W9_49070), high4_49060, Value(r4_49069), V5_49055, G23_49059, k_49065, wx_49061}, 2))}; invoke(t93420, NM(81), SITE(60106), t93421, uint32_t(3)); }); });
(void)({ const Value t93423 = x_49054; invoke(t93423, NM(35), SITE(60107), nullptr, uint32_t(0)); });
(void)({ const Value t93424 = x_49054; invoke(t93424, NM(119), SITE(60108), nullptr, uint32_t(0)); });
(void)({ const Value t93425 = x_49054; ({ const Value t93426[] = {({ const Value t93427[] = {wx_49061}; call(X_49056, undefined, t93427, uint32_t(1)); }), Value((num(y_49066) - (1.94 * num(k_49065)))), Value((0.8 * num(k_49065))), Value((0.82 * num(k_49065)))}; invoke(t93425, NM(120), SITE(60109), t93426, uint32_t(4)); }); });
(void)({ const Value t93428 = x_49054; invoke(t93428, NM(121), SITE(60110), nullptr, uint32_t(0)); });
if (truthy(L5_49064)) {
(void)({ Value t93431 = ({ const Value t93429[] = {get(host5_49062, NM(7), SITE(60111))}; call(X_49056, undefined, t93429, uint32_t(1)); }); f951(x_49054, t93431, y_49066, k_49065, ({ Obj* t93430 = object(6); copyInto(t93430, L5_49064); copyInto(t93430, host5_49062); t93430->put(NM(7), ({ 0.0; undefined; })); t93430->put(NM(256), ({ 0.0; undefined; })); t93430->put(NM(507), t_49063); t93430->put(NM(174), t_49063); Value{t93430}; })); });
}
(void)({ const Value t93432 = TX(4787); set(x_49054, NM(27), t93432, SITE(60112)); t93432; });
(void)({ const Value t93433 = x_49054; invoke(t93433, NM(119), SITE(60113), nullptr, uint32_t(0)); });
(void)({ const Value t93434 = x_49054; ({ const Value t93435[] = {({ const Value t93436[] = {add(wx_49061, Value(0.1))}; call(X_49056, undefined, t93436, uint32_t(1)); }), Value((num(y_49066) - (1.12 * num(k_49065))))}; invoke(t93434, NM(326), SITE(60114), t93435, uint32_t(2)); }); });
(void)({ const Value t93437 = x_49054; ({ const Value t93438[] = {({ const Value t93439[] = {add(wx_49061, Value(0.42))}; call(X_49056, undefined, t93439, uint32_t(1)); }), Value((num(y_49066) - (1.94 * num(k_49065))))}; invoke(t93437, NM(276), SITE(60115), t93438, uint32_t(2)); }); });
(void)({ const Value t93440 = x_49054; ({ const Value t93441[] = {({ const Value t93442[] = {add(wx_49061, Value(0.6))}; call(X_49056, undefined, t93442, uint32_t(1)); }), Value((num(y_49066) - (1.94 * num(k_49065))))}; invoke(t93440, NM(276), SITE(60116), t93441, uint32_t(2)); }); });
(void)({ const Value t93443 = x_49054; ({ const Value t93444[] = {({ const Value t93445[] = {add(wx_49061, Value(0.28))}; call(X_49056, undefined, t93445, uint32_t(1)); }), Value((num(y_49066) - (1.12 * num(k_49065))))}; invoke(t93443, NM(276), SITE(60117), t93444, uint32_t(2)); }); });
(void)({ const Value t93446 = x_49054; invoke(t93446, NM(204), SITE(60118), nullptr, uint32_t(0)); });
(void)({ const Value t93447 = x_49054; invoke(t93447, NM(40), SITE(60119), nullptr, uint32_t(0)); });
(void)({ const Value t93448 = p_49067; ({ const Value t93449[] = {({ const Value t93450[] = {Value(0.0)}; call(X_49056, undefined, t93450, uint32_t(1)); }), y_49066, Value(function(w6552, "", 1, {wx_49061, h4_49058, y_49066, k_49065, Value(l_49068), Value(W9_49070), Value(r4_49069), t_49063}, 2))}; invoke(t93448, NM(81), SITE(60120), t93449, uint32_t(3)); }); });
return undefined;
}
// wheels 182338
Value f6553(Value c2_49089) { 
const Value t93523 = c2_49089; needObject(t93523); Value G23_49090 = get(t93523, NM(678), SITE(60155)); Value n3_49091 = get(G23_49090, NM(150), SITE(60156)); Value w_49092 = get(G23_49090, NM(149), SITE(60157)); Value up6_49093 = ({ const Value t93524 = get(c2_49089, NM(145), SITE(60158)); !t93524.none() ? t93524 : Value((equal(get(c2_49089, NM(425), SITE(60159)), TX(3161)) ? 0.5 : 0.2)); }); Value hx7_49094 = get(w_49092, NM(7), SITE(60160)); Value hy2_49095 = add(up6_49093, get(w_49092, NM(61), SITE(60161))); Value r4_49096 = get(w_49092, NM(61), SITE(60162)); Value mx_49097 = ({ Value t93525 = add(hx7_49094, r4_49096); add(t93525, Value((equal(get(c2_49089, NM(425), SITE(60163)), TX(3161)) ? 0.3 : 0.22))); }); Value pose4_49098 = (equal(get(c2_49089, NM(425), SITE(60164)), TX(3161)) ? TX(117) : TX(4803)); double wait_49099 = ((num(hx7_49094) - (num(r4_49096) * 2.0)) - 0.32);
bool one11_49100 = equal(get(G23_49090, NM(83), SITE(60165)), TX(775)); bool marta_49101 = equal(get(c2_49089, NM(425), SITE(60166)), TX(3161)); double from4_49102 = 3.02; Value light5_49103 = (truthy(get(G23_49090, NM(589), SITE(60167))) ? TX(4723) : TX(4711)); Value gun_49104 = made(SHAPE(185), {TX(4803), TX(4382)}); double CLICK_49105 = 4.62;
return made(SHAPE(1005), {TX(3303), listed({add(hx7_49094, Value(0.1)), Value((0.95 + (num(up6_49093) * 0.3))), Value(1.75)}), Value(5.0), listed({Value(2.12), Value(5.0)}), listed({listed({Value(2.6), get(c2_49089, NM(425), SITE(60168)), TX(3303)})}), ({ Arr* t93526 = array(5); spread(t93526, (one11_49100 ? listed({listed({Value(0.03), TX(4804)})}) : ({ const Value t93527 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t93528[] = {Value(function(w6554, "", 1, {}, 2))}; invoke(t93527, NM(16), SITE(60169), t93528, uint32_t(1)); }); }))); t93526->push(listed({Value(1.3), light5_49103, Value((-2.0))})); t93526->push(listed({Value(1.4), TX(4683), Value((-2.0)), Value(0.4), Value((marta_49101 ? 2.18 : 2.97))})); t93526->push(listed({Value(2.95), TX(4723), Value((-7.0))})); spread(t93526, (marta_49101 ? listed({listed({Value(4.05), TX(2827)}), listed({Value(CLICK_49105), TX(4714)})}) : (one11_49100 ? listed({listed({Value((from4_49102 + 0.02)), TX(4804)})}) : ({ const Value t93529 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t93530[] = {Value(function(w6555, "", 1, {Value(from4_49102)}, 2))}; invoke(t93529, NM(16), SITE(60170), t93530, uint32_t(1)); }); })))); Value{t93526}; }), Value(function(w6556, "at", 1, {hx7_49094, Value(marta_49101), mx_49097, hy2_49095, r4_49096, Value(wait_49099), Value(from4_49102), Value(one11_49100), c2_49089, pose4_49098, gun_49104, Value(CLICK_49105), up6_49093, n3_49091, G23_49090}, 0))});
}
Value w6553(const Call& c) { (void)c;  return Value(f6553(c[0])); }
// function 182400
Value w6572(const Call& c) { (void)c;   const Value w_49146 = c.fn->held_()[0]; const Value G23_49144 = c.fn->held_()[1]; const Value n3_49145 = c.fn->held_()[2]; const Value c2_49143 = c.fn->held_()[3];  Value p2_49165 = c[0]; 
(void)({ const Value t93664 = p2_49165; ({ const Value t93665[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t93664, NM(239), SITE(60221), t93665, uint32_t(3)); }); });
(void)({ const Value t93666 = p2_49165; ({ const Value t93667[] = {Value(0.0), get(w_49146, NM(61), SITE(60222)), Value(function(w6573, "", 1, {G23_49144, n3_49145, c2_49143}, 2))}; invoke(t93666, NM(638), SITE(60223), t93667, uint32_t(3)); }); });
return undefined;
}
// function 185670
Value w6765(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49937 = c.fn->held_()[0]; const Value s2_49938 = c.fn->held_()[1]; const Value n3_49939 = c.fn->held_()[2]; const Value show4_49940 = c.fn->held_()[3];   
return ({ Value t95008 = G.coatOf2_5828; Value t95009 = G.CLASSES_5785; f6759(a2_49937, s2_49938, n3_49939, t95008, t95009, show4_49940, G.homeOf_6185); });
}
// function 189766
Value w6782(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_50041 = c.fn->held_()[0];  Value p3_50060 = c[0]; 
return ({ const Value t95323[] = {p3_50060, Value(0.0), Value(0.0), Value(0.043), get(f3_50041, NM(906), SITE(61430)), Value(less(get(f3_50041, NM(1245), SITE(61431)), Value(0.3), 1))}; call(G.patch5_6599, undefined, t95323, uint32_t(6)); });
}
// function 996
Value w7095(const Call& c) { (void)c;     Value q2_51044 = c[0]; 
return ({ Value t99200 = element(q2_51044, 0.0); add(t99200, Value(std::ceil(num(element(q2_51044, 1.0))))); });
}
// constructor 1310
Value w7130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51263 = c[0]; 
(void)({ const Value t99602 = ({ const Value t99601[] = {el2_51263}; construct(G.Surface_53, t99601, uint32_t(1)); }); set(self, NM(103), t99602, SITE(65806)); t99602; });
(void)({ const double t99603 = 60.0; set(self, NM(13), Value(t99603), SITE(65807)); t99603; });
(void)({ const Value t99604 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(1000), t99604, SITE(65808)); t99604; });
return self;
}
// back 1570
Value w7174(const Call& c) { (void)c;   const Value DIN3_51391 = c.fn->held_()[0]; const Value U2_51389 = c.fn->held_()[1]; const Value TOP17_51400 = c.fn->held_()[2]; const Value bodyOf3_51390 = c.fn->held_()[3]; const Value figured_51408 = c.fn->held_()[4]; const Value LEAN0_51398 = c.fn->held_()[5];  Value p_51497 = c[0]; Value S44_51498 = c[1]; Value D11_51499 = c[2]; 
Value x_51500 = get(p_51497, NM(7), SITE(66077));
(void)({ const Value t99941 = p_51497; ({ const Value t99942[] = {row({-150.0, -72.0, -128.0, -100.0, 128.0, -100.0, 150.0, -72.0, 150.0, 88.0, 138.0, 99.0, -138.0, 99.0, -150.0, 88.0}), Value(12.0), TX(5522), TX(666), Value(1.4)}; invoke(t99941, NM(509), SITE(66078), t99942, uint32_t(5)); }); });
(void)({ const Value t99943 = p_51497; ({ const Value t99944[] = {Value((-143.0)), Value((-90.0)), Value(286.0), Value(182.0), Value(9.0), ({ const Value t99945 = p_51497; ({ const Value t99946[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(92.0), TX(5523), TX(5524), TX(5525), TX(5526)}; invoke(t99945, NM(335), SITE(66079), t99946, uint32_t(8)); }); })}; invoke(t99943, NM(488), SITE(66080), t99944, uint32_t(6)); }); });
(void)({ const Value t99947 = x_51500; invoke(t99947, NM(35), SITE(66081), nullptr, uint32_t(0)); });
(void)({ const Value t99948 = x_51500; invoke(t99948, NM(121), SITE(66082), nullptr, uint32_t(0)); });
{ double i_51501 = 0.0;
for (; (i_51501 < 90.0); (i_51501 = (i_51501 + 1.0))) {
(void)({ const Value t99950 = p_51497; ({ const Value t99951[] = {(truthy(Jmod(i_51501, 3.0)) ? TX(2622) : TX(346)), Value(0.7), Value((-143.0)), Value(((-90.0) + (i_51501 * 2.05))), Value(143.0), Value(((-90.0) + (i_51501 * 2.05)))}; invoke(t99950, NM(49), SITE(66083), t99951, uint32_t(6)); }); });
} }
(void)({ const Value t99952 = x_51500; invoke(t99952, NM(40), SITE(66084), nullptr, uint32_t(0)); });
for (Walk t99953(listed({Value((-69.0)), Value(69.0)})); t99953.next();) { Value m3_51502 = t99953.now();
{
(void)({ const Value t99954 = p_51497; ({ const Value t99955[] = {m3_51502, Value(27.0), Value(68.0), TX(5527)}; invoke(t99954, NM(349), SITE(66085), t99955, uint32_t(4)); }); });
(void)({ const Value t99956 = p_51497; ({ const Value t99957[] = {m3_51502, Value(27.0), Value(66.8), Value(2.6), ({ const Value t99958 = p_51497; ({ const Value t99959[] = {m3_51502, Value(27.0), Value(67.0)}; invoke(t99958, NM(312), SITE(66086), t99959, uint32_t(3)); }); })}; invoke(t99956, NM(48), SITE(66087), t99957, uint32_t(5)); }); });
(void)({ const Value t99960 = p_51497; ({ const Value t99961[] = {m3_51502, Value(27.0), Value(63.5), TX(1896), TX(4853)}; invoke(t99960, NM(925), SITE(66088), t99961, uint32_t(5)); }); });
}
}
(void)({ const Value t99962 = p_51497; ({ const Value t99963[] = {S44_51498, Value(61.0), made(SHAPE(1297), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5528), TX(5528), TX(5529)}), TX(5530)})}; invoke(t99962, NM(2748), SITE(66089), t99963, uint32_t(3)); }); });
(void)({ const Value t99964 = p_51497; ({ const Value t99965[] = {S44_51498, get(S44_51498, NM(24), SITE(66090)), get(S44_51498, NM(130), SITE(66091)), Value(61.6), Value(2.4), TX(5530)}; invoke(t99964, NM(1121), SITE(66092), t99965, uint32_t(6)); }); });
(void)({ const Value t99966 = p_51497; ({ const Value t99967[] = {S44_51498, Value(42.0), Value(12.5), TX(5528), made(SHAPE(1298), {DIN3_51391, TX(5531)})}; invoke(t99966, NM(2749), SITE(66093), t99967, uint32_t(5)); }); });
(void)({ const Value t99968 = p_51497; ({ const Value t99969[] = {TX(5532), Value((-69.0)), Value(46.0), Value(8.0), TX(5533)}; invoke(t99968, NM(440), SITE(66094), t99969, uint32_t(5)); }); });
(void)({ const Value t99970 = p_51497; ({ const Value t99971[] = {add(TX(5534), get(S44_51498, NM(2750), SITE(66095))), Value((-69.0)), Value(12.0), Value(7.0), TX(5533)}; invoke(t99970, NM(440), SITE(66096), t99971, uint32_t(5)); }); });
(void)f7172(p_51497, 69.0, 27.0, 65.0, f7161(D11_51499, TOP17_51400, bodyOf3_51390), undefined, figured_51408, LEAN0_51398, U2_51389);
(void)({ const Value t99972 = p_51497; ({ const Value t99973[] = {get(U2_51389, NM(126), SITE(66097)), Value(69.0), Value(46.0), Value(8.0), TX(5533)}; invoke(t99972, NM(440), SITE(66098), t99973, uint32_t(5)); }); });
for (Walk t99974(({ const Value t99976 = listed({TX(5491), TX(4147), TX(5492)}); invoke(t99976, NM(71), SITE(66099), nullptr, uint32_t(0)); })); t99974.next();) { const Value t99975 = listOf(t99974.now()); Value i_51503 = element(t99975, 0.0); Value n3_51504 = element(t99975, 1.0);
{
double X_51505 = ((num(i_51503) - 1.0) * 60.0);
(void)({ const Value t99977 = p_51497; ({ const Value t99978[] = {Value(X_51505), Value((-65.0)), Value(22.0), TX(5527)}; invoke(t99977, NM(349), SITE(66100), t99978, uint32_t(4)); }); });
(void)({ const Value t99979 = p_51497; ({ const Value t99980[] = {Value(X_51505), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1299), {Value(4.0), n3_51504, TX(5535), Value(1.4), TX(5528), Value(7.4), Value(0.5), (truthy(i_51503) ? TX(5530) : null)})}; invoke(t99979, NM(589), SITE(66101), t99980, uint32_t(6)); }); });
}
}
return undefined;
}
// max 2762
Value w7265(const Call& c) { (void)c;      
return Value(7000.0);
}
// back 3252
Value w7308(const Call& c) { (void)c; Value self = c.self;  const Value figured_51408 = c.fn->held_()[0]; const Value U2_51389 = c.fn->held_()[1]; const Value clk2_51378 = c.fn->held_()[2]; const Value TOP17_51400 = c.fn->held_()[3]; const Value bodyOf3_51390 = c.fn->held_()[4];  Value p_52439 = c[0]; Value S44_52440 = c[1]; Value D11_52441 = c[2]; 
Value W9_52442 = TX(6047); Value st6_52443 = made(SHAPE(1271), {Value(0.56), Value(0.14), Value(0.8)});
(void)({ const Value t102482 = p_52439; ({ const Value t102483[] = {row({-178.0, 82.0, -174.0, -62.0, -160.0, -78.0, 160.0, -78.0, 174.0, -62.0, 178.0, 82.0, 166.0, 92.0, -166.0, 92.0}), listed({Value(10.0), Value(18.0), Value(18.0), Value(18.0), Value(18.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t102484 = p_52439; ({ const Value t102485[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(92.0), TX(5837), TX(5988), TX(5985)}; invoke(t102484, NM(335), SITE(67548), t102485, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t102482, NM(509), SITE(67549), t102483, uint32_t(5)); }); });
(void)({ const Value t102486 = p_52439; ({ const Value t102487[] = {row({-122.0, 76.0, -118.0, -60.0, -110.0, -68.0, 110.0, -68.0, 118.0, -60.0, 122.0, 76.0, 114.0, 82.0, -114.0, 82.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5699), TX(5517), Value(1.2)}; invoke(t102486, NM(509), SITE(67550), t102487, uint32_t(5)); }); });
for (Walk t102488(listed({Value((-1.0)), Value(1.0)})); t102488.next();) { Value s2_52444 = t102488.now();
{
double X_52445 = (num(s2_52444) * 147.0);
(void)({ const Value t102489 = p_52439; ({ const Value t102490[] = {Value((X_52445 - 22.0)), Value((-68.0)), Value(44.0), Value(150.0), Value(10.0), ({ const Value t102491 = p_52439; ({ const Value t102492[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(82.0), TX(6021), TX(6048), TX(6049)}; invoke(t102491, NM(335), SITE(67551), t102492, uint32_t(7)); }); }), TX(1915), Value(1.0)}; invoke(t102489, NM(488), SITE(67552), t102490, uint32_t(8)); }); });
(void)({ const Value t102493 = p_52439; ({ const Value t102494[] = {Value(X_52445), Value((-32.0)), Value(18.6), TX(5527)}; invoke(t102493, NM(349), SITE(67553), t102494, uint32_t(4)); }); });
(void)({ const Value t102495 = p_52439; ({ const Value t102496[] = {Value(X_52445), Value((-32.0)), Value(17.6), Value(1.4), TX(6050)}; invoke(t102495, NM(48), SITE(67554), t102496, uint32_t(5)); }); });
{ double k_52446 = (-2.0);
for (; (k_52446 <= 2.0); (k_52446 = (k_52446 + 1.0))) {
{
double h4_52447 = std::sqrt((256.0 - (({ double t102498 = k_52446; (t102498 * k_52446); }) * 36.0)));
(void)({ const Value t102499 = p_52439; ({ const Value t102500[] = {TX(6024), Value(2.0), Value((X_52445 - (h4_52447 * 0.96))), Value((((-32.0) + (k_52446 * 6.0)) - 3.0)), Value((X_52445 + (h4_52447 * 0.96))), Value((((-32.0) + (k_52446 * 6.0)) + 3.0))}; invoke(t102499, NM(49), SITE(67555), t102500, uint32_t(6)); }); });
}
} }
(void)({ const Value t102501 = p_52439; ({ const Value t102502[] = {Value(X_52445), Value(36.0), Value(20.0), TX(5597)}; invoke(t102501, NM(349), SITE(67556), t102502, uint32_t(4)); }); });
(void)({ const Value t102503 = p_52439; ({ const Value t102504[] = {Value(X_52445), Value(36.0), Value(19.4), Value(1.0), TX(6051)}; invoke(t102503, NM(48), SITE(67557), t102504, uint32_t(5)); }); });
(void)({ const Value t102505 = p_52439; ({ const Value t102506[] = {Value((X_52445 - 5.0)), Value(18.0), Value(10.0), Value(36.0), Value(2.4), ({ const Value t102507 = p_52439; ({ const Value t102508[] = {Value((X_52445 - 5.0)), Value(0.0), Value((X_52445 + 5.0)), Value(0.0), TX(6052), TX(6053)}; invoke(t102507, NM(335), SITE(67558), t102508, uint32_t(6)); }); })}; invoke(t102505, NM(488), SITE(67559), t102506, uint32_t(6)); }); });
(void)({ const Value t102509 = p_52439; ({ const Value t102510[] = {TX(6054), Value(1.8), Value(X_52445), Value(20.0), Value(X_52445), Value(28.0)}; invoke(t102509, NM(49), SITE(67560), t102510, uint32_t(6)); }); });
(void)({ const Value t102511 = p_52439; ({ const Value t102512[] = {(less(s2_52444, Value(0.0), 0) ? TX(6055) : TX(6056)), Value(X_52445), Value(66.0), Value(6.0), TX(6057), made(SHAPE(1301), {Value(34.0)})}; invoke(t102511, NM(440), SITE(67561), t102512, uint32_t(6)); }); });
}
}
(void)({ const Value t102513[] = {p_52439, Value((-54.0)), Value(12.0), Value(52.0), f7161(D11_52441, TOP17_51400, bodyOf3_51390), made(SHAPE(1325), {Value((-112.0)), Value(112.0), Value(40.0), Value(8.8), st6_52443, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.5)}), Value(0.69), Value(0.34)})}; call(figured_51408, undefined, t102513, uint32_t(6)); });
(void)({ const Value t102514 = p_52439; ({ const Value t102515[] = {get(U2_51389, NM(126), SITE(67562)), Value((-54.0)), Value((-8.0)), Value(6.6), TX(6058)}; invoke(t102514, NM(440), SITE(67563), t102515, uint32_t(5)); }); });
(void)({ const Value t102516 = p_52439; ({ const Value t102517[] = {S44_52440, get(S44_52440, NM(24), SITE(67564)), get(S44_52440, NM(130), SITE(67565)), Value(47.6), Value(4.6), TX(6059)}; invoke(t102516, NM(1121), SITE(67566), t102517, uint32_t(6)); }); });
(void)({ const Value t102518 = p_52439; ({ const Value t102519[] = {S44_52440, Value(52.0), made(SHAPE(1297), {listed({Value(8.0), Value(4.6), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_52442, W9_52442, W9_52442}), TX(6060)})}; invoke(t102518, NM(2748), SITE(67567), t102519, uint32_t(3)); }); });
(void)({ const Value t102520 = p_52439; ({ const Value t102521[] = {S44_52440, Value(34.6), Value(11.0), W9_52442, made(SHAPE(1298), {st6_52443, TX(6061)})}; invoke(t102520, NM(2749), SITE(67568), t102521, uint32_t(5)); }); });
(void)({ const Value t102522 = p_52439; ({ const Value t102523[] = {add(add(TX(5534), get(S44_52440, NM(2750), SITE(67569))), TX(2829)), Value(54.0), Value((-8.0)), Value(6.0), TX(6058), made(SHAPE(1301), {Value(44.0)})}; invoke(t102522, NM(440), SITE(67570), t102523, uint32_t(6)); }); });
(void)({ const Value t102524 = get(self, NM(1262), SITE(67571)); ({ const Value t102525[] = {Value(function(w7309, "", 2, {clk2_51378, p_52439, W9_52442}, 2))}; invoke(t102524, NM(21), SITE(67572), t102525, uint32_t(1)); }); });
(void)({ const Value t102526 = p_52439; ({ const Value t102527[] = {Value((-26.0)), Value(58.0), Value(52.0), Value(17.0), Value(2.0), TX(5597), TX(5701), Value(0.8)}; invoke(t102526, NM(488), SITE(67573), t102527, uint32_t(8)); }); });
return undefined;
}
// block 5177
Value w7465(const Call& c) { (void)c;     Value p_53334 = c[0]; Value S44_53335 = c[1]; Value col_53336 = c[2]; 
{ double i_53337 = 0.0;
for (; (i_53337 < 22.0); (i_53337 = (i_53337 + 1.0))) {
{
Value a2_53338 = add(({ const Value t104361 = p_53334; ({ const Value t104362[] = {S44_53335, Value((({ Value t104363 = get(S44_53335, NM(130), SITE(68744)); (num(t104363) * i_53337); }) / 22.0))}; invoke(t104361, NM(1510), SITE(68745), t104362, uint32_t(2)); }); }), Value(0.012)); double b_53339 = (num(({ const Value t104364 = p_53334; ({ const Value t104365[] = {S44_53335, Value((({ Value t104366 = get(S44_53335, NM(130), SITE(68746)); (num(t104366) * (i_53337 + 1.0)); }) / 22.0))}; invoke(t104364, NM(1510), SITE(68747), t104365, uint32_t(2)); }); })) - 0.012); Value c2_53340 = ({ const Value t104367[] = {Value(i_53337), Value((({ Value t104368 = get(S44_53335, NM(130), SITE(68748)); (num(t104368) * (i_53337 + 0.5)); }) / 22.0))}; call(col_53336, undefined, t104367, uint32_t(2)); });
if (!truthy(c2_53340)) {
continue;
}
Value q2_53341 = listed({Value(std::cos(num(a2_53338))), Value(std::sin(num(a2_53338))), Value(std::cos(b_53339)), Value(std::sin(b_53339))});
(void)({ const Value t104369 = p_53334; ({ const Value t104370[] = {listed({Value((num(element(q2_53341, 0.0)) * 104.0)), Value((50.0 + (num(element(q2_53341, 1.0)) * 104.0))), Value((num(element(q2_53341, 0.0)) * 128.0)), Value((50.0 + (num(element(q2_53341, 1.0)) * 128.0))), Value((num(element(q2_53341, 2.0)) * 128.0)), Value((50.0 + (num(element(q2_53341, 3.0)) * 128.0))), Value((num(element(q2_53341, 2.0)) * 104.0)), Value((50.0 + (num(element(q2_53341, 3.0)) * 104.0)))})}; invoke(t104369, NM(314), SITE(68749), t104370, uint32_t(1)); }); });
(void)({ const Value t104371 = c2_53340; set(get(p_53334, NM(7), SITE(68750)), NM(27), t104371, SITE(68751)); t104371; });
(void)({ const Value t104372 = get(p_53334, NM(7), SITE(68752)); invoke(t104372, NM(204), SITE(68753), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// X 6230
Value w7541(const Call& c) { (void)c;     Value f3_53783 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_53783))));
}
// function 6458
Value w7569(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53883 = c.fn->held_()[0]; const Value S44_53884 = c.fn->held_()[1];  Value i_53889 = c[0]; Value f3_53890 = c[1]; 
(void)({ const Value t106294 = self; ({ const Value t106295[] = {p_53883, Value((-1.0)), f3_53890, (({ double t106296 = (num(f3_53890) * num(get(S44_53884, NM(130), SITE(69973)))); less(Value(t106296), get(S44_53884, NM(24), SITE(69974)), 3); }) ? TX(6583) : TX(6584))}; invoke(t106294, NM(1734), SITE(69975), t106295, uint32_t(4)); }); });
return undefined;
}
// P 6466
Value w7571(const Call& c) { Globals& G = *now_; (void)c;     Value m3_53894 = c[0]; Value f3_53895 = c[1]; 
return listed({Value((num(m3_53894) * num(({ const Value t106299[] = {Value(92.0), Value(26.0), f3_53895}; call(G.mix_138, undefined, t106299, uint32_t(3)); })))), Value((80.0 - (100.0 * num(f3_53895))))});
}
// back 6563
Value w7585(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53948 = c[0]; Value S44_53949 = c[1]; 
(void)({ const Value t106417 = p_53948; ({ const Value t106418[] = {row({-150.0, -92.0, 150.0, -92.0, 150.0, 70.0, 140.0, 92.0, -140.0, 92.0, -150.0, 70.0}), Value(8.0), TX(5756), TX(6416), Value(1.4)}; invoke(t106417, NM(509), SITE(70062), t106418, uint32_t(5)); }); });
(void)({ const Value t106419 = p_53948; ({ const Value t106420[] = {Value((-142.0)), Value((-83.0)), Value(172.0), Value(166.0), Value(5.0), TX(6608), TX(6609)}; invoke(t106419, NM(488), SITE(70063), t106420, uint32_t(7)); }); });
(void)({ const Value t106421 = p_53948; ({ const Value t106422[] = {Value(38.0), Value((-83.0)), Value(104.0), Value(166.0), Value(5.0), TX(6608), TX(6609)}; invoke(t106421, NM(488), SITE(70064), t106422, uint32_t(7)); }); });
{ double i_53953 = 0.0;
for (; (i_53953 < 5.0); (i_53953 = (i_53953 + 1.0))) {
(void)({ const Value t106424 = p_53948; ({ const Value t106425[] = {TX(6610), Value(1.0), Value((-134.0)), Value((34.0 - (i_53953 * 24.0))), Value(22.0), Value((34.0 - (i_53953 * 24.0)))}; invoke(t106424, NM(49), SITE(70065), t106425, uint32_t(6)); }); });
} }
(void)({ const Value t106426[] = {Value(36.0), Value(function(w7586, "", 2, {p_53948, S44_53949, self}, 2))}; call(G.rowOf_175, undefined, t106426, uint32_t(2)); });
double n3_53950 = ({ Value t106427 = get(S44_53949, NM(130), SITE(70066)); (num(t106427) / num(get(S44_53949, NM(2770), SITE(70067)))); }); Value e_53951 = ({ const Value t106428 = p_53948; ({ const Value t106429[] = {S44_53949, Value((152.0 / n3_53950)), Value(9.6)}; invoke(t106428, NM(529), SITE(70068), t106429, uint32_t(3)); }); });
{ Value i_53956 = Value(0.0);
for (; less(i_53956, Value(n3_53950), 2); (void)(i_53956 = add(i_53956, e_53951))) {
(void)({ const Value t106431 = p_53948; ({ const Value t106432[] = {Value(({ double t106434 = ({ Value t106433 = i_53956; (num(t106433) * num(get(S44_53949, NM(2770), SITE(70069)))); }); (t106434 / num(get(S44_53949, NM(2750), SITE(70070)))); })), ({ const Value t106435[] = {({ const Value t106436 = self; ({ const Value t106437[] = {Value((num(i_53956) / n3_53950))}; invoke(t106436, NM(481), SITE(70071), t106437, uint32_t(1)); }); }), Value((-128.0)), Value(16.0)}; call(G.clamp2_136, undefined, t106435, uint32_t(3)); }), Value(44.0), Value(9.6), (({ double t106439 = ({ Value t106438 = i_53956; (num(t106438) * num(get(S44_53949, NM(2770), SITE(70072)))); }); less(Value(t106439), get(S44_53949, NM(24), SITE(70073)), 3); }) ? TX(6611) : TX(6612)), ({ Obj* t106440 = object(2); copyInto(t106440, G.SQUARE_169); t106440->put(NM(174), Value(0.13)); Value{t106440}; })}; invoke(t106431, NM(2747), SITE(70074), t106432, uint32_t(6)); }); });
} }
Value x_53952 = get(p_53948, NM(7), SITE(70075));
(void)({ const Value t106441 = TX(6612); set(x_53952, NM(289), t106441, SITE(70076)); t106441; });
(void)({ const double t106442 = 1.4; set(x_53952, NM(290), Value(t106442), SITE(70077)); t106442; });
(void)({ const Value t106443 = x_53952; invoke(t106443, NM(119), SITE(70078), nullptr, uint32_t(0)); });
{ double i_53957 = 0.0;
for (; (i_53957 <= 40.0); (i_53957 = (i_53957 + 1.0))) {
(void)({ const Value t106445 = x_53952; ({ const Value t106446[] = {({ const Value t106447 = self; ({ const Value t106448[] = {Value((i_53957 / 40.0))}; invoke(t106447, NM(481), SITE(70079), t106448, uint32_t(1)); }); }), Value((num(({ const Value t106449 = self; ({ const Value t106450[] = {Value((i_53957 / 40.0))}; invoke(t106449, NM(807), SITE(70080), t106450, uint32_t(1)); }); })) - 3.0))}; invoke(t106445, NM(276), SITE(70081), t106446, uint32_t(2)); }); });
} }
(void)({ const Value t106451 = x_53952; invoke(t106451, NM(291), SITE(70082), nullptr, uint32_t(0)); });
(void)({ const Value t106452 = p_53948; ({ const Value t106453[] = {add(TX(5781), get(S44_53949, NM(2750), SITE(70083))), Value((-56.0)), Value(64.0), Value(7.8), TX(4471)}; invoke(t106452, NM(440), SITE(70084), t106453, uint32_t(5)); }); });
(void)({ const Value t106454 = p_53948; ({ const Value t106455[] = {TX(5732), Value(90.0), Value(62.0), Value(7.8), TX(4471)}; invoke(t106454, NM(440), SITE(70085), t106455, uint32_t(5)); }); });
(void)({ const Value t106456 = p_53948; ({ const Value t106457[] = {TX(6609), Value(1.2), Value(46.0), Value(2.0), Value(134.0), Value(2.0)}; invoke(t106456, NM(49), SITE(70086), t106457, uint32_t(6)); }); });
return undefined;
}
// turn 8664
Value w7826(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_55077 = c[0]; 
(void)({ const bool t109168 = (!!truthy(on14_55077) && !!truthy(get(self, NM(762), SITE(72658)))); set(self, NM(220), Value(t109168), SITE(72659)); t109168; });
{ try {
(void)({ Value t109171; t109171 = ({ const Value t109172 = get(self, NM(288), SITE(72660)); if (t109172.none()) goto L109170; ({ const Value t109173[] = {made(SHAPE(613), {Value(!!truthy(on14_55077))})}; invoke(t109172, NM(2819), SITE(72661), t109173, uint32_t(1)); }); }); L109170: t109171; });
}
 catch (Thrown& t109169) { (void)t109169; 
} }
if (!truthy(get(self, NM(220), SITE(72662)))) {
{
(void)({ const double t109174 = 0.0; set(get(self, NM(866), SITE(72663)), NM(82), Value(t109174), SITE(72664)); t109174; });
(void)({ const Value t109175 = self; invoke(t109175, NM(478), SITE(72665), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// still2 9680
Value w7910(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!truthy(({ Value t109854 = G.HOW_330; element(t109854, get(G.set_325, NM(2872), SITE(73181))); })) || !truthy(({ const Value t109855[] = {TX(1567)}; call(G.lively_327, undefined, t109855, uint32_t(1)); }))));
}
// function 10763
Value w8020(const Call& c) { (void)c;     Value v_56050 = c[0]; 
return Value((num(v_56050) * 0.92));
}
// shell 11351
Value w8089(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56325 = c[0]; 
Value d_56326 = ({ const Value t111637 = G.shells_449; ({ const Value t111638[] = {s2_56325}; invoke(t111637, NM(75), SITE(74197), t111638, uint32_t(1)); }); });
if (!truthy(d_56326)) {
(void)({ const Value t111639 = G.shells_449; ({ const Value t111640[] = {s2_56325, (d_56326 = add(add(TX(89), ({ const Value t111649 = ({ const Value t111647 = ({ Arr* t111641 = array(2); spread(t111641, s2_56325); spread(t111641, ({ const Value t111645 = ({ const Value t111644 = ({ const Value t111642 = s2_56325; ({ const Value t111643[] = {Value(0.0), (truthy(element(element(s2_56325, (num(lengthOf(s2_56325, SITE(74198))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t111642, NM(74), SITE(74199), t111643, uint32_t(2)); }); }); invoke(t111644, NM(59), SITE(74200), nullptr, uint32_t(0)); }); ({ const Value t111646[] = {Value(function(w8090, "", 1, {}, 2))}; invoke(t111645, NM(16), SITE(74201), t111646, uint32_t(1)); }); })); Value{t111641}; }); ({ const Value t111648[] = {Value(function(w8091, "", 1, {}, 2))}; invoke(t111647, NM(16), SITE(74202), t111648, uint32_t(1)); }); }); ({ const Value t111650[] = {TX(69)}; invoke(t111649, NM(17), SITE(74203), t111650, uint32_t(1)); }); })), TX(91)))}; invoke(t111639, NM(76), SITE(74204), t111640, uint32_t(2)); }); });
}
return d_56326;
}
// nose 11573
Value w8105(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56383 = c[0]; 
Value d_56384 = ({ const Value t111735[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx3_445, undefined, t111735, uint32_t(5)); });
(void)({ const Value t111736[] = {P15_56383, d_56384, Value(50.0), Value(72.0)}; call(G.hole_470, undefined, t111736, uint32_t(4)); });
(void)({ const Value t111737[] = {P15_56383, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(129), Value(0.5)}; call(G.slats_469, undefined, t111737, uint32_t(8)); });
(void)({ const Value t111738 = P15_56383; ({ const Value t111739[] = {d_56384, Value(1.0), TX(116), Value(0.8)}; invoke(t111738, NM(117), SITE(74241), t111739, uint32_t(4)); }); });
(void)f96(P15_56383, TX(117), Value(58.0), 61.0, 8.4, TX(116), undefined);
(void)({ const Value t111740 = P15_56383; ({ const Value t111741[] = {TX(143), ({ const Value t111742[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx3_445, undefined, t111742, uint32_t(5)); })}; invoke(t111740, NM(133), SITE(74242), t111741, uint32_t(2)); }); });
(void)({ const Value t111743 = P15_56383; ({ const Value t111744[] = {({ const Value t111745[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx3_445, undefined, t111745, uint32_t(4)); }), TX(119)}; invoke(t111743, NM(129), SITE(74243), t111744, uint32_t(2)); }); });
return undefined;
}
// lid 13048
Value w8210(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56636 = c[0]; 
(void)({ const Value t113337 = P15_56636; ({ const Value t113338[] = {({ const Value t113339[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx3_445, undefined, t113339, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113337, NM(116), SITE(74706), t113338, uint32_t(3)); }); });
(void)({ const Value t113340 = P15_56636; ({ const Value t113341[] = {({ const Value t113342[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx3_445, undefined, t113342, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t113340, NM(116), SITE(74707), t113341, uint32_t(3)); }); });
return undefined;
}
// rear 15006
Value w8367(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57024 = c[0]; 
(void)({ const Value t115346 = P15_57024; ({ const Value t115347[] = {({ const Value t115348[] = {Value((-15.0)), Value(36.0), Value(15.0), Value(74.0), Value(4.0)}; call(G.bx3_445, undefined, t115348, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t115346, NM(116), SITE(75332), t115347, uint32_t(2)); }); });
if (truthy(get(get(P15_57024, NM(171), SITE(75333)), NM(172), SITE(75334)))) {
{
Value q2_57026 = ({ const Value t115349[] = {listed({Value((-15.0)), Value(78.0), Value(4.0)}), listed({Value(15.0), Value(78.0), Value(4.0)}), listed({Value(12.0), Value(100.0), Value(7.0)}), listed({Value((-12.0)), Value(100.0), Value(7.0)})}; call(G.pp_444, undefined, t115349, uint32_t(4)); });
(void)({ const Value t115350 = P15_57024; ({ const Value t115351[] = {q2_57026, TX(120)}; invoke(t115350, NM(116), SITE(75335), t115351, uint32_t(2)); }); });
(void)({ const Value t115352 = P15_57024; ({ const Value t115353[] = {q2_57026, Value(78.0), Value(100.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115352, NM(127), SITE(75336), t115353, uint32_t(4)); }); });
(void)({ const Value t115354 = P15_57024; ({ const Value t115355[] = {q2_57026, Value(0.5), TX(123), Value(0.7)}; invoke(t115354, NM(117), SITE(75337), t115355, uint32_t(4)); }); });
}
}
(void)({ const Value t115356[] = {P15_57024, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_557, undefined, t115356, uint32_t(4)); });
(void)({ const Value t115357[] = {P15_57024, Value(34.3), Value(117.0)}; call(G.mirrorglass_558, undefined, t115357, uint32_t(3)); });
(void)({ const Value t115358[] = {P15_57024, Value(32.0), Value(17.0)}; call(G.tyre_546, undefined, t115358, uint32_t(3)); });
(void)({ const Value t115359 = P15_57024; ({ const Value t115360[] = {TX(7166), Value(4.0), TX(119), Value(1.0)}; invoke(t115359, NM(128), SITE(75338), t115360, uint32_t(4)); }); });
(void)({ const Value t115361 = P15_57024; ({ const Value t115362[] = {({ const Value t115363[] = {Value(9.0), Value(32.0), Value(4.4)}; call(G.ov3_446, undefined, t115363, uint32_t(3)); }), TX(128)}; invoke(t115361, NM(129), SITE(75339), t115362, uint32_t(2)); }); });
(void)({ const Value t115364[] = {P15_57024, listed({Value(20.0), Value(132.0)}), listed({Value(31.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_547}; call(G.arm_550, undefined, t115364, uint32_t(5)); });
(void)({ const Value t115365[] = {P15_57024, listed({Value(12.0), Value(84.0)}), listed({Value(25.0), Value(63.0)}), listed({Value(20.0), Value(34.0)}), G.LEA_547}; call(G.leg_549, undefined, t115365, uint32_t(5)); });
(void)({ const Value t115366 = P15_57024; ({ const Value t115367[] = {({ const Value t115368[] = {Value((-18.0)), Value(48.0), Value(5.4), Value(6.2)}; call(G.ov3_446, undefined, t115368, uint32_t(4)); }), TX(128)}; invoke(t115366, NM(116), SITE(75340), t115367, uint32_t(2)); }); });
(void)({ const Value t115369 = P15_57024; ({ const Value t115370[] = {({ const Value t115371[] = {Value((-18.0)), Value(48.0), Value(3.6), Value(4.2)}; call(G.ov3_446, undefined, t115371, uint32_t(4)); }), TX(70)}; invoke(t115369, NM(116), SITE(75341), t115370, uint32_t(2)); }); });
(void)({ const Value t115372[] = {P15_57024, Value(80.0), Value(138.0), Value(17.0), Value(23.0), G.LEA_547}; call(G.trunk_551, undefined, t115372, uint32_t(6)); });
if (!truthy(get(get(P15_57024, NM(171), SITE(75342)), NM(172), SITE(75343)))) {
(void)({ const Value t115373 = P15_57024; ({ const Value t115374[] = {TX(7167), Value(0.6), TX(70), Value(0.7)}; invoke(t115373, NM(117), SITE(75344), t115374, uint32_t(4)); }); });
}
if (!truthy(get(get(P15_57024, NM(171), SITE(75345)), NM(172), SITE(75346)))) {
(void)({ const Value t115375 = P15_57024; ({ const Value t115376[] = {({ const Value t115377[] = {Value((-17.5)), Value(101.0), Value(17.5), Value(104.0), Value(1.0)}; call(G.bx3_445, undefined, t115377, uint32_t(5)); }), TX(165), Value(0.4)}; invoke(t115375, NM(116), SITE(75347), t115376, uint32_t(3)); }); });
}
Value t_57025 = ({ const Value t115378[] = {listed({Value((-9.0)), Value(74.0), Value(3.0)}), listed({Value(9.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(88.0), Value(5.0)}), listed({Value((-14.0)), Value(88.0), Value(5.0)})}; call(G.pp_444, undefined, t115378, uint32_t(4)); });
(void)({ const Value t115379 = P15_57024; ({ const Value t115380[] = {t_57025, TX(120)}; invoke(t115379, NM(116), SITE(75348), t115380, uint32_t(2)); }); });
(void)({ const Value t115381 = P15_57024; ({ const Value t115382[] = {t_57025, Value(74.0), Value(88.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t115381, NM(127), SITE(75349), t115382, uint32_t(4)); }); });
(void)({ const Value t115383 = P15_57024; ({ const Value t115384[] = {t_57025, Value(0.5), TX(123), Value(0.7)}; invoke(t115383, NM(117), SITE(75350), t115384, uint32_t(4)); }); });
(void)({ const Value t115385 = P15_57024; ({ const Value t115386[] = {TX(60), ({ const Value t115387[] = {Value(1.0), Value(76.4), Value(8.0), Value(82.0), Value(1.6)}; call(G.bx3_445, undefined, t115387, uint32_t(5)); })}; invoke(t115385, NM(133), SITE(75351), t115386, uint32_t(2)); }); });
(void)({ const Value t115388 = P15_57024; ({ const Value t115389[] = {TX(143), ({ const Value t115390[] = {Value(20.0), Value(72.0), Value(4.0), Value(2.6)}; call(G.ov3_446, undefined, t115390, uint32_t(4)); })}; invoke(t115388, NM(133), SITE(75352), t115389, uint32_t(2)); }); });
(void)({ const Value t115391 = P15_57024; ({ const Value t115392[] = {TX(7168), Value(1.4), TX(119), Value(1.0)}; invoke(t115391, NM(128), SITE(75353), t115392, uint32_t(4)); }); });
(void)({ const Value t115393 = P15_57024; ({ const Value t115394[] = {({ const Value t115395[] = {listed({Value((-9.0)), Value(48.0), Value(1.0)}), listed({Value(9.0), Value(48.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_444, undefined, t115395, uint32_t(4)); }), TX(119)}; invoke(t115393, NM(116), SITE(75354), t115394, uint32_t(2)); }); });
(void)({ const Value t115396 = P15_57024; ({ const Value t115397[] = {Value(0.0), Value(60.0), Value(20.0), Value(17.0)}; invoke(t115396, NM(136), SITE(75355), t115397, uint32_t(4)); }); });
(void)({ const Value t115398[] = {P15_57024, Value(150.0), TX(120), Value(0.0), TX(165)}; call(G.lid_552, undefined, t115398, uint32_t(5)); });
return undefined;
}
// dash 17405
Value w8506(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57533 = c[0]; 
(void)({ const Value t119192 = P15_57533; ({ const Value t119193[] = {({ const Value t119194[] = {TX(7802)}; call(G.s_576, undefined, t119194, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t119192, NM(116), SITE(76655), t119193, uint32_t(2)); }); });
(void)({ const Value t119195 = P15_57533; ({ const Value t119196[] = {({ const Value t119197[] = {TX(7803)}; call(G.s_576, undefined, t119197, uint32_t(1)); }), Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t119195, NM(127), SITE(76656), t119196, uint32_t(4)); }); });
Value H7_57534 = ({ const Value t119198[] = {TX(7804)}; call(G.s_576, undefined, t119198, uint32_t(1)); });
(void)({ const Value t119199 = P15_57533; ({ const Value t119200[] = {H7_57534, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t119199, NM(116), SITE(76657), t119200, uint32_t(2)); }); });
(void)({ const Value t119201 = P15_57533; ({ const Value t119202[] = {H7_57534, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(94.0), Value(100.0), Value(105.0)}), Value(0.9)})})}; invoke(t119201, NM(127), SITE(76658), t119202, uint32_t(4)); }); });
Value I2_57535 = ({ const Value t119203[] = {TX(7805)}; call(G.s_576, undefined, t119203, uint32_t(1)); });
(void)({ const Value t119204 = P15_57533; ({ const Value t119205[] = {I2_57535, listed({Value(21.0), Value(23.0), Value(25.0)})}; invoke(t119204, NM(116), SITE(76659), t119205, uint32_t(2)); }); });
(void)({ const Value t119206 = P15_57533; ({ const Value t119207[] = {I2_57535, Value(0.4), TX(70), Value(0.8)}; invoke(t119206, NM(117), SITE(76660), t119207, uint32_t(4)); }); });
(void)({ const Value t119208 = P15_57533; ({ const Value t119209[] = {({ const Value t119210[] = {TX(7806)}; call(G.s_576, undefined, t119210, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t119208, NM(116), SITE(76661), t119209, uint32_t(3)); }); });
(void)({ const Value t119211 = P15_57533; ({ const Value t119212[] = {({ const Value t119213[] = {TX(7807)}; call(G.s_576, undefined, t119213, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t119211, NM(116), SITE(76662), t119212, uint32_t(3)); }); });
(void)({ const Value t119214 = P15_57533; ({ const Value t119215[] = {({ const Value t119216[] = {TX(7808)}; call(G.s_576, undefined, t119216, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t119214, NM(116), SITE(76663), t119215, uint32_t(2)); }); });
(void)({ const Value t119217 = P15_57533; ({ const Value t119218[] = {({ const Value t119219[] = {TX(7809)}; call(G.s_576, undefined, t119219, uint32_t(1)); }), TX(70)}; invoke(t119217, NM(116), SITE(76664), t119218, uint32_t(2)); }); });
{ double i_57536 = 0.0;
for (; (i_57536 < 5.0); (i_57536 = (i_57536 + 1.0))) {
(void)({ const Value t119221 = P15_57533; ({ const Value t119222[] = {({ const Value t119223[] = {Value(((-46.6) + (i_57536 * 1.5))), Value(((-23.4) + (i_57536 * 0.27))), Value(0.9), Value(1.1), Value(0.1)}; call(G.box3_580, undefined, t119223, uint32_t(5)); }), listed({Value(170.0), Value(180.0), Value(60.0)}), Value(0.8)}; invoke(t119221, NM(116), SITE(76665), t119222, uint32_t(3)); }); });
} }
(void)({ const Value t119224 = P15_57533; ({ const Value t119225[] = {({ const Value t119226[] = {TX(7810)}; call(G.s_576, undefined, t119226, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t119224, NM(116), SITE(76666), t119225, uint32_t(2)); }); });
(void)({ const Value t119227 = P15_57533; ({ const Value t119228[] = {({ const Value t119229[] = {TX(7811)}; call(G.s_576, undefined, t119229, uint32_t(1)); }), TX(70)}; invoke(t119227, NM(116), SITE(76667), t119228, uint32_t(2)); }); });
(void)({ const Value t119230 = P15_57533; ({ const Value t119231[] = {({ const Value t119232[] = {TX(7812)}; call(G.s_576, undefined, t119232, uint32_t(1)); }), TX(70)}; invoke(t119230, NM(116), SITE(76668), t119231, uint32_t(2)); }); });
for (Walk t119233(listed({listed({Value((-60.6)), Value((-38.0)), Value(0.3)}), listed({Value(58.0), Value((-39.0)), Value(0.3)})})); t119233.next();) { const Value t119234 = listOf(t119233.now()); Value x_57537 = element(t119234, 0.0); Value y_57538 = element(t119234, 1.0); Value q2_57539 = element(t119234, 2.0);
{
(void)({ const Value t119235 = P15_57533; ({ const Value t119236[] = {({ const Value t119237[] = {x_57537, y_57538, Value(7.1)}; call(G.ring_579, undefined, t119237, uint32_t(3)); }), TX(70)}; invoke(t119235, NM(116), SITE(76669), t119236, uint32_t(2)); }); });
(void)({ const Value t119238 = P15_57533; ({ const Value t119239[] = {({ const Value t119240[] = {x_57537, y_57538, Value(6.8)}; call(G.ring_579, undefined, t119240, uint32_t(3)); }), Value(0.7), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.95)}; invoke(t119238, NM(117), SITE(76670), t119239, uint32_t(4)); }); });
(void)({ const Value t119241 = P15_57533; ({ const Value t119242[] = {({ const Value t119243[] = {x_57537, y_57538, Value(4.1)}; call(G.ring_579, undefined, t119243, uint32_t(3)); }), Value(0.35), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t119241, NM(117), SITE(76671), t119242, uint32_t(4)); }); });
{ double i_57540 = 0.0;
for (; (i_57540 < 3.0); (i_57540 = (i_57540 + 1.0))) {
{
Value v_57541 = add(q2_57539, Value((i_57540 * 2.094)));
(void)({ const Value t119245 = P15_57533; ({ const Value t119246[] = {glue({TX(89), x_57537, TX(1), y_57538, TX(69), add(x_57537, Value((std::cos(num(v_57541)) * 6.4))), TX(1), add(y_57538, Value((std::sin(num(v_57541)) * 6.4)))}), Value(1.1), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(1.0)}; invoke(t119245, NM(117), SITE(76672), t119246, uint32_t(4)); }); });
}
} }
(void)({ const Value t119247 = P15_57533; ({ const Value t119248[] = {({ const Value t119249[] = {x_57537, y_57538, Value(1.7)}; call(G.ring_579, undefined, t119249, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t119247, NM(116), SITE(76673), t119248, uint32_t(2)); }); });
}
}
{ double i_57542 = 0.0;
for (; (i_57542 < 4.0); (i_57542 = (i_57542 + 1.0))) {
(void)({ const Value t119251 = P15_57533; ({ const Value t119252[] = {({ const Value t119253[] = {Value(((-61.6) + (i_57542 * 4.5))), Value((-49.4)), Value(4.0), Value(2.8), Value(0.4)}; call(G.box3_580, undefined, t119253, uint32_t(5)); }), TX(70)}; invoke(t119251, NM(116), SITE(76674), t119252, uint32_t(2)); }); });
} }
(void)({ const Value t119254 = P15_57533; ({ const Value t119255[] = {({ const Value t119256[] = {Value((-54.8)), Value((-49.4)), Value(18.8), Value(3.6), Value(0.5)}; call(G.box3_580, undefined, t119256, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t119254, NM(117), SITE(76675), t119255, uint32_t(4)); }); });
for (Walk t119257(listed({listed({Value((-69.0)), Value((-49.4))}), listed({Value((-70.0)), Value((-58.0))})})); t119257.next();) { const Value t119258 = listOf(t119257.now()); Value x_57543 = element(t119258, 0.0); Value y_57544 = element(t119258, 1.0);
{
(void)({ const Value t119259 = P15_57533; ({ const Value t119260[] = {({ const Value t119261[] = {x_57543, y_57544, Value(4.0)}; call(G.ring_579, undefined, t119261, uint32_t(3)); }), TX(70)}; invoke(t119259, NM(116), SITE(76676), t119260, uint32_t(2)); }); });
(void)({ const Value t119262 = P15_57533; ({ const Value t119263[] = {({ const Value t119264[] = {x_57543, y_57544, Value(3.7)}; call(G.ring_579, undefined, t119264, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.9)}; invoke(t119262, NM(117), SITE(76677), t119263, uint32_t(4)); }); });
}
}
(void)({ const Value t119265 = P15_57533; ({ const Value t119266[] = {({ const Value t119267[] = {Value((-52.0)), Value((-57.0)), Value(30.0), Value(7.0), Value(0.6)}; call(G.box3_580, undefined, t119267, uint32_t(5)); }), TX(70)}; invoke(t119265, NM(116), SITE(76678), t119266, uint32_t(2)); }); });
(void)({ const Value t119268 = P15_57533; ({ const Value t119269[] = {({ const Value t119270[] = {Value(44.0), Value((-43.0)), Value(1.6)}; call(G.ring_579, undefined, t119270, uint32_t(3)); }), TX(70)}; invoke(t119268, NM(116), SITE(76679), t119269, uint32_t(2)); }); });
(void)({ const Value t119271 = P15_57533; ({ const Value t119272[] = {({ const Value t119273[] = {Value(46.0), Value((-53.0)), Value(4.0)}; call(G.ring_579, undefined, t119273, uint32_t(3)); }), TX(70)}; invoke(t119271, NM(116), SITE(76680), t119272, uint32_t(2)); }); });
(void)({ const Value t119274 = P15_57533; ({ const Value t119275[] = {({ const Value t119276[] = {Value(46.0), Value((-53.0)), Value(3.7)}; call(G.ring_579, undefined, t119276, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.8)}; invoke(t119274, NM(117), SITE(76681), t119275, uint32_t(4)); }); });
(void)({ const Value t119277 = P15_57533; ({ const Value t119278[] = {({ const Value t119279[] = {TX(7813)}; call(G.s_576, undefined, t119279, uint32_t(1)); }), TX(70)}; invoke(t119277, NM(116), SITE(76682), t119278, uint32_t(2)); }); });
{ double q2_57545 = 0.0;
for (; (q2_57545 < 4.0); (q2_57545 = (q2_57545 + 1.0))) {
(void)({ const Value t119281 = P15_57533; ({ const Value t119282[] = {glue({TX(89), Value(((-78.6) - (q2_57545 * 0.5))), TX(1), Value(((-30.4) - (q2_57545 * 1.9))), TX(69), Value(((-83.8) - (q2_57545 * 0.1))), TX(1), Value(((-30.9) - (q2_57545 * 1.9)))}), Value(0.35), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t119281, NM(117), SITE(76683), t119282, uint32_t(4)); }); });
} }
(void)({ const Value t119283 = P15_57533; ({ const Value t119284[] = {({ const Value t119285[] = {TX(7814)}; call(G.s_576, undefined, t119285, uint32_t(1)); }), Value(0.45), TX(70), Value(0.8)}; invoke(t119283, NM(117), SITE(76684), t119284, uint32_t(4)); }); });
(void)({ const Value t119286 = P15_57533; ({ const Value t119287[] = {({ const Value t119288[] = {TX(7815)}; call(G.s_576, undefined, t119288, uint32_t(1)); }), Value(0.25), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.4)}; invoke(t119286, NM(117), SITE(76685), t119287, uint32_t(4)); }); });
(void)({ const Value t119289 = P15_57533; ({ const Value t119290[] = {({ const Value t119291[] = {TX(7816)}; call(G.s_576, undefined, t119291, uint32_t(1)); }), TX(70)}; invoke(t119289, NM(116), SITE(76686), t119290, uint32_t(2)); }); });
(void)({ const Value t119292 = P15_57533; ({ const Value t119293[] = {({ const Value t119294[] = {TX(7817)}; call(G.s_576, undefined, t119294, uint32_t(1)); }), TX(70)}; invoke(t119292, NM(116), SITE(76687), t119293, uint32_t(2)); }); });
(void)({ const Value t119295 = P15_57533; ({ const Value t119296[] = {({ const Value t119297[] = {TX(7818)}; call(G.s_576, undefined, t119297, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t119295, NM(116), SITE(76688), t119296, uint32_t(2)); }); });
return undefined;
}
// function 20014
Value w8610(const Call& c) { (void)c;     Value q2_58033 = c[0]; 
return Value(!equal(get(q2_58033, NM(267), SITE(77630)), TX(205)));
}
// function 27552
Value w8828(const Call& c) { (void)c;   const Value q2_58850 = c.fn->held_()[0];  Value v_58865 = c[0]; 
return f8826(v_58865, Value(1.0), q2_58850);
}
// rear 27656
Value w8832(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58876 = c[0]; 
(void)({ const Value t126422[] = {P15_58876, glue({TX(8904)})}; call(G.draw_786, undefined, t126422, uint32_t(2)); });
(void)({ const Value t126423 = P15_58876; ({ const Value t126424[] = {({ const Value t126425[] = {Value(41.0), Value(118.4), Value(5.5), Value(3.5)}; call(G.ov4_741, undefined, t126425, uint32_t(4)); }), TX(128)}; invoke(t126423, NM(129), SITE(79384), t126424, uint32_t(2)); }); });
(void)({ const Value t126426 = P15_58876; ({ const Value t126427[] = {({ const Value t126428[] = {Value(41.0), Value(118.4), Value(5.5), Value(3.5)}; call(G.ov4_741, undefined, t126428, uint32_t(4)); }), Value(114.0), Value(122.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126426, NM(135), SITE(79385), t126427, uint32_t(4)); }); });
(void)({ const Value t126429[] = {P15_58876, glue({TX(8905)})}; call(G.draw_786, undefined, t126429, uint32_t(2)); });
{ double y_58877 = 49.0;
for (; (y_58877 < 65.0); (void)(y_58877 = (y_58877 + 2.2))) {
(void)({ const Value t126431 = P15_58876; ({ const Value t126432[] = {glue({TX(7080), ({ const Value t126433[] = {Value(y_58877)}; call(G.R2_778, undefined, t126433, uint32_t(1)); }), TX(7341), ({ const Value t126434[] = {Value((19.0 - (std::fabs((y_58877 - 54.0)) * 0.22)))}; call(G.R2_778, undefined, t126434, uint32_t(1)); })}), Value(0.5), TX(70), Value(0.5)}; invoke(t126431, NM(128), SITE(79386), t126432, uint32_t(4)); }); });
} }
for (Walk t126435(listed({listed({Value(19.4), Value(17.4), Value(4.2)}), listed({Value(18.6), Value(29.6), Value(4.7)})})); t126435.next();) { const Value t126436 = listOf(t126435.now()); Value x_58878 = element(t126436, 0.0); Value y_58879 = element(t126436, 1.0); Value r4_58880 = element(t126436, 2.0);
{
(void)({ const Value t126437 = P15_58876; ({ const Value t126438[] = {({ const Value t126439[] = {x_58878, y_58879, r4_58880}; call(G.ov4_741, undefined, t126439, uint32_t(3)); }), TX(116)}; invoke(t126437, NM(116), SITE(79387), t126438, uint32_t(2)); }); });
(void)({ const Value t126440 = P15_58876; ({ const Value t126441[] = {({ const Value t126442[] = {x_58878, y_58879, r4_58880}; call(G.ov4_741, undefined, t126442, uint32_t(3)); }), Value((num(y_58879) - num(r4_58880))), add(y_58879, r4_58880), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)}), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t126440, NM(127), SITE(79388), t126441, uint32_t(4)); }); });
(void)({ const Value t126443 = P15_58876; ({ const Value t126444[] = {({ const Value t126445[] = {x_58878, y_58879, r4_58880}; call(G.ov4_741, undefined, t126445, uint32_t(3)); }), Value(0.35), TX(70), Value(0.65)}; invoke(t126443, NM(117), SITE(79389), t126444, uint32_t(4)); }); });
(void)({ const Value t126446 = P15_58876; ({ const Value t126447[] = {({ const Value t126448[] = {x_58878, y_58879, Value((num(r4_58880) * 0.7))}; call(G.ov4_741, undefined, t126448, uint32_t(3)); }), TX(70)}; invoke(t126446, NM(116), SITE(79390), t126447, uint32_t(2)); }); });
(void)({ const Value t126449 = P15_58876; ({ const Value t126450[] = {({ const Value t126451[] = {x_58878, y_58879, Value((num(r4_58880) * 0.7))}; call(G.ov4_741, undefined, t126451, uint32_t(3)); }), Value(0.4), TX(128), Value(0.8)}; invoke(t126449, NM(117), SITE(79391), t126450, uint32_t(4)); }); });
}
}
(void)({ const Value t126452[] = {P15_58876, Value(32.2), Value(14.0), Value(2.0)}; call(G.tyre2_788, undefined, t126452, uint32_t(4)); });
(void)({ const Value t126453 = P15_58876; ({ const Value t126454[] = {TX(8906), Value(0.5), listed({Value(222.0), Value(222.0), Value(214.0)}), Value(0.9)}; invoke(t126453, NM(128), SITE(79392), t126454, uint32_t(4)); }); });
(void)({ const Value t126455[] = {P15_58876, glue({TX(8907)})}; call(G.draw_786, undefined, t126455, uint32_t(2)); });
(void)({ const Value t126456 = P15_58876; ({ const Value t126457[] = {({ const Value t126458[] = {TX(8908)}; call(G.half_737, undefined, t126458, uint32_t(1)); }), Value(33.0), Value(73.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126456, NM(127), SITE(79393), t126457, uint32_t(4)); }); });
(void)({ const Value t126459 = P15_58876; ({ const Value t126460[] = {TX(8909), Value(0.8), TX(92), Value(0.1)}; invoke(t126459, NM(128), SITE(79394), t126460, uint32_t(4)); }); });
(void)({ const Value t126461 = P15_58876; ({ const Value t126462[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t126461, NM(136), SITE(79395), t126462, uint32_t(4)); }); });
return undefined;
}
// band3 28251
Value w8858(const Call& c) { (void)c;     Value P15_58973 = c[0]; Value d_58974 = c[1]; Value y02_58975 = c[2]; Value ym_58976 = c[3]; Value y12_58977 = c[4]; Value col_58978 = c[5]; Value a2_58979 = c[6]; 
return ({ const Value t126935 = P15_58973; ({ const Value t126936[] = {d_58974, y02_58975, y12_58977, listed({listed({Value(0.0), col_58978, Value(0.0)}), listed({Value(({ double t126937 = (num(ym_58976) - num(y02_58975)); (t126937 / (num(y12_58977) - num(y02_58975))); })), col_58978, a2_58979}), listed({Value(1.0), col_58978, Value(0.0)})})}; invoke(t126935, NM(127), SITE(79541), t126936, uint32_t(4)); }); });
}
// cell 31510
Value w9000(const Call& c) { (void)c;     Value t_59784 = c[0]; 
return Value(!truthy(get(t_59784, NM(2543), SITE(81722))));
}
// rear 32492
Value w9041(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60081 = c[0]; 
Value D11_60082 = ({ const Value t134107[] = {G.B40_880}; call(G.sym_803, undefined, t134107, uint32_t(1)); }); Value Q6_60083 = TX(10462);
(void)({ const Value t134108 = P15_60081; ({ const Value t134109[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t134108, NM(150), SITE(82370), t134109, uint32_t(3)); }); });
(void)({ const Value t134110[] = {P15_60081, Value(124.0), Value(14.0), Value(36.0)}; call(G.under2_809, undefined, t134110, uint32_t(4)); });
(void)({ const Value t134111 = P15_60081; ({ const Value t134112[] = {({ const Value t134113[] = {Value(0.0), Value(26.0), Value(88.0), Value(9.0), Value(3.0)}; call(G.box5_806, undefined, t134113, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t134111, NM(116), SITE(82371), t134112, uint32_t(2)); }); });
(void)({ const Value t134114 = P15_60081; ({ const Value t134115[] = {Q6_60083, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t134114, NM(129), SITE(82372), t134115, uint32_t(2)); }); });
(void)({ const Value t134116 = P15_60081; ({ const Value t134117[] = {D11_60082}; invoke(t134116, NM(116), SITE(82373), t134117, uint32_t(1)); }); });
(void)({ const Value t134118[] = {P15_60081, D11_60082, Value(88.0), Value(27.0), Value(141.6)}; call(G.round6_807, undefined, t134118, uint32_t(5)); });
(void)({ const Value t134119 = P15_60081; ({ const Value t134120[] = {Q6_60083, Value(0.3), TX(123), Value(0.7)}; invoke(t134119, NM(128), SITE(82374), t134120, uint32_t(4)); }); });
Value W9_60084 = TX(10463);
(void)({ const Value t134121 = P15_60081; ({ const Value t134122[] = {W9_60084, listed({Value(15.0), Value(18.0), Value(20.0)})}; invoke(t134121, NM(116), SITE(82375), t134122, uint32_t(2)); }); });
(void)({ const Value t134123 = P15_60081; ({ const Value t134124[] = {TX(10464), Value(98.0), Value(134.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), listed({Value(66.0), Value(81.0), Value(90.0)})})})}; invoke(t134123, NM(127), SITE(82376), t134124, uint32_t(4)); }); });
{ double y_60093 = 100.0;
for (; (y_60093 < 132.0); (void)(y_60093 = (y_60093 + 2.6))) {
(void)({ const Value t134126 = P15_60081; ({ const Value t134127[] = {glue({TX(89), Value(((-55.0) + ((y_60093 - 98.0) * 0.125))), TX(1), Value(y_60093), TX(69), Value((55.0 - ((y_60093 - 98.0) * 0.125))), TX(1), Value(y_60093)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.28)}; invoke(t134126, NM(117), SITE(82377), t134127, uint32_t(4)); }); });
} }
(void)({ const Value t134128 = P15_60081; ({ const Value t134129[] = {W9_60084, Value(0.5), TX(123), Value(0.8)}; invoke(t134128, NM(117), SITE(82378), t134129, uint32_t(4)); }); });
(void)({ const Value t134130 = P15_60081; ({ const Value t134131[] = {TX(10465), Value(0.9), TX(70)}; invoke(t134130, NM(117), SITE(82379), t134131, uint32_t(3)); }); });
(void)({ const Value t134132 = P15_60081; ({ const Value t134133[] = {TX(10466), Value(0.6), TX(70), Value(0.9)}; invoke(t134132, NM(117), SITE(82380), t134133, uint32_t(4)); }); });
(void)({ const Value t134134 = P15_60081; ({ const Value t134135[] = {({ const Value t134136[] = {Value(0.0), Value(97.6), Value(2.0), Value(1.4)}; call(G.ell_805, undefined, t134136, uint32_t(4)); }), TX(70)}; invoke(t134134, NM(116), SITE(82381), t134135, uint32_t(2)); }); });
Value G23_60085 = TX(10467);
(void)({ const Value t134137 = P15_60081; ({ const Value t134138[] = {G23_60085, Value(59.0), Value(96.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.6), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t134137, NM(127), SITE(82382), t134138, uint32_t(4)); }); });
(void)({ const Value t134139 = P15_60081; ({ const Value t134140[] = {TX(10468), Value(0.5), TX(123), Value(0.8)}; invoke(t134139, NM(117), SITE(82383), t134140, uint32_t(4)); }); });
Value N8_60086 = TX(10469);
(void)({ const Value t134141 = P15_60081; ({ const Value t134142[] = {N8_60086, Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(0.8), TX(281), Value(0.2)}), listed({Value(1.0), TX(1973), Value(0.5)})})}; invoke(t134141, NM(127), SITE(82384), t134142, uint32_t(4)); }); });
(void)({ const Value t134143 = P15_60081; ({ const Value t134144[] = {N8_60086, Value(0.35), TX(123), Value(0.5)}; invoke(t134143, NM(117), SITE(82385), t134144, uint32_t(4)); }); });
Value Y_60087 = TX(10470);
(void)({ const Value t134145 = P15_60081; ({ const Value t134146[] = {Y_60087, Value(83.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t134145, NM(127), SITE(82386), t134146, uint32_t(4)); }); });
(void)({ const Value t134147 = P15_60081; ({ const Value t134148[] = {Y_60087, Value(0.4), TX(123), Value(0.6)}; invoke(t134147, NM(117), SITE(82387), t134148, uint32_t(4)); }); });
(void)({ const Value t134149 = P15_60081; ({ const Value t134150[] = {({ const Value t134151[] = {Value(0.0), Value(82.6), Value(50.0), Value(1.0), Value(0.4)}; call(G.box5_806, undefined, t134151, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t134149, NM(116), SITE(82388), t134150, uint32_t(3)); }); });
(void)({ const Value t134152 = P15_60081; ({ const Value t134153[] = {Value(0.0), Value(73.6), Value(52.0), Value(11.0)}; invoke(t134152, NM(136), SITE(82389), t134153, uint32_t(4)); }); });
(void)({ const Value t134154 = P15_60081; ({ const Value t134155[] = {({ const Value t134156[] = {Value((-52.6)), Value(71.4), Value(15.6), Value(1.8), Value(0.4)}; call(G.box5_806, undefined, t134156, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t134154, NM(116), SITE(82390), t134155, uint32_t(3)); }); });
(void)({ const Value t134157 = P15_60081; ({ const Value t134158[] = {({ const Value t134159[] = {Value(54.0), Value(73.4), Value(12.0), Value(1.8), Value(0.4)}; call(G.box5_806, undefined, t134159, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t134157, NM(116), SITE(82391), t134158, uint32_t(3)); }); });
(void)({ const Value t134160 = P15_60081; ({ const Value t134161[] = {({ const Value t134162[] = {Value(54.6), Value(70.0), Value(9.6), Value(1.6), Value(0.4)}; call(G.box5_806, undefined, t134162, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t134160, NM(116), SITE(82392), t134161, uint32_t(3)); }); });


Value L5_60090 = f9043(66.0, 136.4);
(void)({ const Value t134163 = P15_60081; ({ const Value t134164[] = {L5_60090, listed({Value(32.0), Value(12.0), Value(13.0)})}; invoke(t134163, NM(129), SITE(82393), t134164, uint32_t(2)); }); });
(void)({ const Value t134165 = P15_60081; ({ const Value t134166[] = {TX(60), f9043(85.6, 103.4), listed({Value(152.0), Value(22.0), Value(24.0)})}; invoke(t134165, NM(133), SITE(82394), t134166, uint32_t(3)); }); });
(void)({ const Value t134167 = P15_60081; ({ const Value t134168[] = {TX(143), f9043(104.2, 118.0), listed({Value(214.0), Value(104.0), Value(36.0)})}; invoke(t134167, NM(133), SITE(82395), t134168, uint32_t(3)); }); });
(void)({ const Value t134169 = P15_60081; ({ const Value t134170[] = {TX(144), f9043(79.0, 85.0), listed({Value(176.0), Value(160.0), Value(156.0)})}; invoke(t134169, NM(133), SITE(82396), t134170, uint32_t(3)); }); });
(void)({ const Value t134171 = P15_60081; ({ const Value t134172[] = {TX(60), f9043(67.0, 78.4), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t134171, NM(133), SITE(82397), t134172, uint32_t(3)); }); });
(void)({ const Value t134173 = P15_60081; ({ const Value t134174[] = {f9043(118.6, 135.8), listed({Value(138.0), Value(20.0), Value(22.0)})}; invoke(t134173, NM(129), SITE(82398), t134174, uint32_t(2)); }); });
{ double y_60107 = 68.0;
for (; (y_60107 < 135.0); (void)(y_60107 = (y_60107 + 1.9))) {
(void)({ const Value t134176 = P15_60081; ({ const Value t134177[] = {glue({TX(89), add(f9042(y_60107, 0.0), Value(0.6)), TX(1), Value(y_60107), TX(69), Value((num(f9042(y_60107, 1.0)) - 0.6)), TX(1), Value(y_60107)}), Value(0.22), TX(70), Value(0.3)}; invoke(t134176, NM(128), SITE(82399), t134177, uint32_t(4)); }); });
} }
(void)({ const Value t134178 = P15_60081; ({ const Value t134179[] = {L5_60090, Value(66.0), Value(136.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t134178, NM(135), SITE(82400), t134179, uint32_t(4)); }); });
(void)({ const Value t134180 = P15_60081; ({ const Value t134181[] = {L5_60090, Value(0.5), TX(123), Value(0.85)}; invoke(t134180, NM(128), SITE(82401), t134181, uint32_t(4)); }); });
Value U2_60091 = TX(10471);
(void)({ const Value t134182 = P15_60081; ({ const Value t134183[] = {U2_60091, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t134182, NM(116), SITE(82402), t134183, uint32_t(2)); }); });
(void)({ const Value t134184 = P15_60081; ({ const Value t134185[] = {U2_60091, Value(51.0), Value(60.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.7)})})}; invoke(t134184, NM(127), SITE(82403), t134185, uint32_t(4)); }); });
(void)({ const Value t134186 = P15_60081; ({ const Value t134187[] = {U2_60091, Value(0.4), TX(123), Value(0.8)}; invoke(t134186, NM(117), SITE(82404), t134187, uint32_t(4)); }); });
(void)({ const Value t134188 = P15_60081; ({ const Value t134189[] = {TX(10472), Value(44.0), Value(51.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t134188, NM(127), SITE(82405), t134189, uint32_t(4)); }); });
(void)({ const Value t134190 = P15_60081; ({ const Value t134191[] = {TX(10473), Value(0.35), TX(123), Value(0.4)}; invoke(t134190, NM(117), SITE(82406), t134191, uint32_t(4)); }); });
(void)({ const Value t134192 = P15_60081; ({ const Value t134193[] = {TX(10474), Value(0.4), TX(123), Value(0.5)}; invoke(t134192, NM(117), SITE(82407), t134193, uint32_t(4)); }); });
(void)({ const Value t134194 = P15_60081; ({ const Value t134195[] = {({ const Value t134196[] = {Value(0.0), Value(38.0), Value(84.0), Value(3.0), Value(1.4)}; call(G.box5_806, undefined, t134196, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t134194, NM(116), SITE(82408), t134195, uint32_t(3)); }); });
(void)({ const Value t134197 = P15_60081; ({ const Value t134198[] = {({ const Value t134199[] = {Value(0.0), Value(37.6), Value(76.0), Value(1.6), Value(0.7)}; call(G.box5_806, undefined, t134199, uint32_t(5)); }), TX(70), Value(0.75)}; invoke(t134197, NM(116), SITE(82409), t134198, uint32_t(3)); }); });
(void)({ const Value t134200 = P15_60081; ({ const Value t134201[] = {TX(10475), Value(0.4), TX(123), Value(0.4)}; invoke(t134200, NM(128), SITE(82410), t134201, uint32_t(4)); }); });
(void)({ const Value t134202 = P15_60081; ({ const Value t134203[] = {TX(10476), TX(70)}; invoke(t134202, NM(116), SITE(82411), t134203, uint32_t(2)); }); });
(void)({ const Value t134204 = P15_60081; ({ const Value t134205[] = {Value((-58.0)), Value(32.4), Value(4.2), Value(3.4), Value(false)}; invoke(t134204, NM(153), SITE(82412), t134205, uint32_t(5)); }); });
Value R6_60092 = TX(10477);
(void)({ const Value t134206 = P15_60081; ({ const Value t134207[] = {R6_60092}; invoke(t134206, NM(116), SITE(82413), t134207, uint32_t(1)); }); });
(void)({ const Value t134208 = P15_60081; ({ const Value t134209[] = {R6_60092, Value(137.0), Value(143.0), listed({listed({Value(0.0), TX(1973), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t134208, NM(127), SITE(82414), t134209, uint32_t(4)); }); });
(void)({ const Value t134210 = P15_60081; ({ const Value t134211[] = {TX(10478), Value(0.5), TX(123), Value(0.8)}; invoke(t134210, NM(117), SITE(82415), t134211, uint32_t(4)); }); });
return undefined;
}
// function 33583
Value w9078(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60355 = c.fn->held_()[0];   
(void)({ const Value t136150[] = {P15_60355, G.T55f_899, Value(162.5), Value(38.0), Value(133.5), Value(92.0)}; call(G.paint_744, undefined, t136150, uint32_t(6)); });
(void)({ const Value t136151[] = {P15_60355, ({ const Value t136152[] = {TX(10839)}; call(G.half_737, undefined, t136152, uint32_t(1)); }), ({ const Value t136153[] = {TX(10840)}; call(G.half_737, undefined, t136153, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane2_746, undefined, t136151, uint32_t(5)); });
(void)({ const Value t136154 = P15_60355; ({ const Value t136155[] = {({ const Value t136156[] = {TX(10841)}; call(G.run2_740, undefined, t136156, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136154, NM(117), SITE(83134), t136155, uint32_t(4)); }); });
(void)({ const Value t136157 = P15_60355; ({ const Value t136158[] = {({ const Value t136159[] = {TX(10842)}; call(G.run2_740, undefined, t136159, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136157, NM(117), SITE(83135), t136158, uint32_t(4)); }); });
(void)({ const Value t136160 = P15_60355; ({ const Value t136161[] = {({ const Value t136162[] = {TX(10843)}; call(G.half_737, undefined, t136162, uint32_t(1)); }), Value(70.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t136160, NM(127), SITE(83136), t136161, uint32_t(4)); }); });
(void)({ const Value t136163 = P15_60355; ({ const Value t136164[] = {({ const Value t136165[] = {TX(10844)}; call(G.run2_740, undefined, t136165, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t136163, NM(128), SITE(83137), t136164, uint32_t(4)); }); });
(void)({ const Value t136166 = P15_60355; ({ const Value t136167[] = {({ const Value t136168[] = {TX(10845)}; call(G.shut_739, undefined, t136168, uint32_t(1)); }), Value(71.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t136166, NM(135), SITE(83138), t136167, uint32_t(4)); }); });
(void)({ const Value t136169 = P15_60355; ({ const Value t136170[] = {({ const Value t136171[] = {TX(10846)}; call(G.run2_740, undefined, t136171, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t136169, NM(128), SITE(83139), t136170, uint32_t(4)); }); });
(void)({ const Value t136172 = P15_60355; ({ const Value t136173[] = {({ const Value t136174[] = {TX(10847)}; call(G.half_737, undefined, t136174, uint32_t(1)); }), TX(123), Value(0.55)}; invoke(t136172, NM(116), SITE(83140), t136173, uint32_t(3)); }); });
return undefined;
}
// function 33602
Value w9080(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60355 = c.fn->held_()[0];   
Value f3_60357 = ({ const Value t136178[] = {TX(10849)}; call(G.shut_739, undefined, t136178, uint32_t(1)); });
(void)({ const Value t136179 = P15_60355; ({ const Value t136180[] = {f3_60357}; invoke(t136179, NM(129), SITE(83142), t136180, uint32_t(1)); }); });
(void)({ const Value t136181 = P15_60355; ({ const Value t136182[] = {f3_60357, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t136181, NM(135), SITE(83143), t136182, uint32_t(4)); }); });
return undefined;
}
// draw 35249
Value w9166(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60901 = c[0]; Value L5_60902 = c[1]; Value X_60903 = c[2]; 
(void)({ const Value t139263[] = {P15_60901, L5_60902, X_60903, made(SHAPE(1489), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain_938, undefined, t139263, uint32_t(4)); });
return undefined;
}
// function 35802
Value w9268(const Call& c) { (void)c;     Value p_61424 = c[0]; 
return element(p_61424, 0.0);
}
// door 36393
Value w9301(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61530 = c[0]; 
(void)({ const Value t140991 = D11_61530; ({ const Value t140992[] = {TX(11432), Value(0.3), G.STITCH_959, Value(0.75)}; invoke(t140991, NM(117), SITE(84830), t140992, uint32_t(4)); }); });
(void)({ const Value t140993 = D11_61530; ({ const Value t140994[] = {TX(11433), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t140993, NM(116), SITE(84831), t140994, uint32_t(2)); }); });
(void)({ const Value t140995 = D11_61530; ({ const Value t140996[] = {TX(11433), Value(0.4), TX(70), Value(0.7)}; invoke(t140995, NM(48), SITE(84832), t140996, uint32_t(4)); }); });
(void)({ const Value t140997 = D11_61530; ({ const Value t140998[] = {TX(11434), Value(0.3), G.STITCH_959, Value(0.6)}; invoke(t140997, NM(117), SITE(84833), t140998, uint32_t(4)); }); });
(void)({ const Value t140999 = D11_61530; ({ const Value t141000[] = {({ const Value t141001 = D11_61530; ({ const Value t141002[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t141001, NM(488), SITE(84834), t141002, uint32_t(5)); }); }), TX(70)}; invoke(t140999, NM(116), SITE(84835), t141000, uint32_t(2)); }); });
(void)({ const Value t141003 = D11_61530; ({ const Value t141004[] = {TX(11435), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t141003, NM(127), SITE(84836), t141004, uint32_t(3)); }); });
(void)({ const Value t141005 = D11_61530; ({ const Value t141006[] = {TX(11436), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t141005, NM(116), SITE(84837), t141006, uint32_t(4)); }); });
(void)({ const Value t141007 = D11_61530; ({ const Value t141008[] = {TX(11437), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t141007, NM(117), SITE(84838), t141008, uint32_t(5)); }); });
return undefined;
}
// function 36747
Value w9327(const Call& c) { (void)c;     const Value t141470 = listOf(c[0]); Value u_61611 = element(t141470, 0.0); Value v_61612 = element(t141470, 1.0); 
return listed({u_61611, Value((num(v_61612) - 0.9))});
}
// door 36880
Value w9334(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61631 = c[0]; 
(void)({ const Value t141609 = D11_61631; ({ const Value t141610[] = {TX(11516), Value(0.8), TX(116), Value(0.9)}; invoke(t141609, NM(117), SITE(85126), t141610, uint32_t(4)); }); });
(void)({ const Value t141611 = D11_61631; ({ const Value t141612[] = {TX(11517), Value(0.3), TX(70), Value(0.7)}; invoke(t141611, NM(117), SITE(85127), t141612, uint32_t(4)); }); });
(void)({ const Value t141613 = D11_61631; ({ const Value t141614[] = {({ const Value t141615 = D11_61631; ({ const Value t141616[] = {Value(11.0), Value(14.4), Value(2.2)}; invoke(t141615, NM(15), SITE(85128), t141616, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t141613, NM(116), SITE(85129), t141614, uint32_t(4)); }); });
(void)({ const Value t141617 = D11_61631; ({ const Value t141618[] = {TX(11518), Value(1.6), TX(116), Value(1.0), Value(3.0)}; invoke(t141617, NM(117), SITE(85130), t141618, uint32_t(5)); }); });
(void)({ const Value t141619 = D11_61631; ({ const Value t141620[] = {TX(11519), Value(0.35), TX(92), Value(0.5), Value(3.0)}; invoke(t141619, NM(117), SITE(85131), t141620, uint32_t(5)); }); });
(void)({ const Value t141621[] = {D11_61631, Value(29.0), Value(15.0), Value(6.6), Value(6.6), TX(116)}; call(G.crank4_966, undefined, t141621, uint32_t(6)); });
(void)({ const Value t141622 = D11_61631; ({ const Value t141623[] = {TX(11520), listed({Value(44.0), Value(46.0), Value(46.0)}), Value(1.0), Value(5.0)}; invoke(t141622, NM(116), SITE(85132), t141623, uint32_t(4)); }); });
(void)({ const Value t141624 = D11_61631; ({ const Value t141625[] = {TX(11521), Value(0.7), TX(116), Value(0.8), Value(5.0)}; invoke(t141624, NM(117), SITE(85133), t141625, uint32_t(5)); }); });
{ double i_61632 = 0.0;
for (; (i_61632 < 5.0); (i_61632 = (i_61632 + 1.0))) {
(void)({ const Value t141627 = D11_61631; ({ const Value t141628[] = {listed({listed({Value(5.0), Value((31.0 + (i_61632 * 2.0)))}), listed({Value(68.0), Value((30.6 + (i_61632 * 2.0)))})}), Value(0.35), TX(70), Value(0.45)}; invoke(t141627, NM(117), SITE(85134), t141628, uint32_t(4)); }); });
} }
(void)({ const Value t141629 = D11_61631; ({ const Value t141630[] = {TX(11522), Value(0.5), TX(152), Value(0.6)}; invoke(t141629, NM(117), SITE(85135), t141630, uint32_t(4)); }); });
return undefined;
}
// clear 37667
Value w9385(const Call& c) { (void)c;     Value l_61843 = c[0]; Value X_61844 = c[1]; Value r4_61845 = c[2]; 
return Value(!truthy(({ const Value t142366 = l_61843; ({ const Value t142367[] = {Value(function(w9386, "", 1, {X_61844, r4_61845}, 2))}; invoke(t142366, NM(73), SITE(85557), t142367, uint32_t(1)); }); })));
}
// sun 39297
Value w9471(const Call& c) { (void)c;   const Value K2_62177 = c.fn->held_()[0];  Value q2_62179 = c[0]; 
return ({ const Value t142936 = K2_62177; ({ const Value t142937[] = {({ const Value t142938 = K2_62177; ({ const Value t142939[] = {({ const Value t142940 = get(K2_62177, NM(207), SITE(86041)); ({ const Value t142941[] = {q2_62179}; invoke(t142940, NM(624), SITE(86042), t142941, uint32_t(1)); }); }), get(get(K2_62177, NM(207), SITE(86043)), NM(104), SITE(86044)), Value(0.14)}; invoke(t142938, NM(480), SITE(86045), t142939, uint32_t(3)); }); })}; invoke(t142936, NM(479), SITE(86046), t142937, uint32_t(1)); }); });
}
// longRoof 39367
Value w9481(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62213 = c[0]; Value P15_62214 = c[1]; Value a2_62215 = c[2]; Value w_62216 = c[3]; Value eave_62217 = c[4]; Value top3_62218 = c[5]; Value hip_62219 = c[6]; Value col_62220 = c[7]; Value lines7_62221 = c[8]; 
(void)({ const Value t142983 = P15_62214; ({ const Value t142984[] = {listed({listed({Value((num(a2_62215) - 0.6)), eave_62217}), listed({add(a2_62215, hip_62219), top3_62218}), listed({Value((num(add(a2_62215, w_62216)) - num(hip_62219))), top3_62218}), listed({add(add(a2_62215, w_62216), Value(0.6)), eave_62217})}), col_62220}; invoke(t142983, NM(487), SITE(86072), t142984, uint32_t(2)); }); });
if (truthy(lines7_62221)) {
{
Value l_62222 = Value(array());
{ double e_62223 = 1.0;
for (; less(Value(e_62223), lines7_62221, 0); (e_62223 = (e_62223 + 1.0))) {
{
double u_62224 = (e_62223 / num(lines7_62221));
(void)({ const Value t142986 = l_62222; ({ const Value t142987[] = {listed({listed({Value(({ double t142988 = (num(a2_62215) - 0.6); (t142988 + (num(add(hip_62219, Value(0.6))) * u_62224)); })), ({ const Value t142989[] = {eave_62217, top3_62218, Value(u_62224)}; call(G.mix3_265, undefined, t142989, uint32_t(3)); })}), listed({Value(({ Value t142990 = add(add(a2_62215, w_62216), Value(0.6)); (num(t142990) - (num(add(hip_62219, Value(0.6))) * u_62224)); })), ({ const Value t142991[] = {eave_62217, top3_62218, Value(u_62224)}; call(G.mix3_265, undefined, t142991, uint32_t(3)); })})})}; invoke(t142986, NM(2), SITE(86073), t142987, uint32_t(1)); }); });
}
} }
(void)({ const Value t142992 = P15_62214; ({ const Value t142993[] = {l_62222, ({ const Value t142994 = K2_62213; ({ const Value t142995[] = {({ const Value t142996 = K2_62213; ({ const Value t142997[] = {get(get(K2_62213, NM(207), SITE(86074)), NM(104), SITE(86075)), G.BLACK5_1100, Value(0.4)}; invoke(t142996, NM(480), SITE(86076), t142997, uint32_t(3)); }); }), Value(0.3)}; invoke(t142994, NM(479), SITE(86077), t142995, uint32_t(2)); }); }), Value(0.6)}; invoke(t142992, NM(210), SITE(86078), t142993, uint32_t(3)); }); });
}
}
return undefined;
}
// script 40993
Value w9640(const Call& c) { (void)c;     Value t_63120 = c[0]; 
{ double i_63121 = 0.0;
for (; ({ double t145297 = i_63121; less(Value(t145297), lengthOf(t_63120, SITE(87533)), 0); }); (i_63121 = (i_63121 + 1.0))) {
{
Value c2_63122 = ({ const Value t145298 = t_63120; ({ const Value t145299[] = {Value(i_63121)}; invoke(t145298, NM(738), SITE(87534), t145299, uint32_t(1)); }); });
if ((less(c2_63122, Value(1536.0), 3) && less(c2_63122, Value(1792.0), 0))) {
return TX(11655);
}
if ((less(c2_63122, Value(2304.0), 3) && less(c2_63122, Value(2432.0), 0))) {
return TX(11656);
}
if ((less(c2_63122, Value(3584.0), 3) && less(c2_63122, Value(3712.0), 0))) {
return TX(1277);
}
if ((less(c2_63122, Value(4096.0), 3) && less(c2_63122, Value(4256.0), 0))) {
return TX(11657);
}
if ((less(c2_63122, Value(6016.0), 3) && less(c2_63122, Value(6144.0), 0))) {
return TX(627);
}
}
} }
return TX(2);
}
// way4 42186
Value f9801(double u2_63771, Value a0_63727, Value a1_63728, Value a2_63729) { 
return ((u2_63771 < 0.52) ? f9800(a0_63727, a1_63728, (u2_63771 / 0.52), 9.0) : f9800(a1_63728, a2_63729, ((u2_63771 - 0.52) / 0.48), 6.0));
}
// balloonup 43075
Value w9856(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64169 = c[0]; Value q2_64170 = c[1]; Value T6_64171 = c[2]; 
const Value t148239 = K2_64169; needObject(t148239); Value c2_64172 = get(t148239, NM(186), SITE(89535)); const Value t148240 = T6_64171; needObject(t148240); Value x_64173 = get(t148240, NM(7), SITE(89536)); Value y_64174 = get(t148240, NM(8), SITE(89537)); Value m3_64175 = get(t148240, NM(302), SITE(89538)); double up6_64176 = (4.0 + (3.0 * std::sin(num(({ double t148241 = (num(get(K2_64169, NM(507), SITE(89539))) * 0.05); add(Value(t148241), get(q2_64170, NM(532), SITE(89540))); }))))); double R6_64177 = (8.5 * num(m3_64175)); double Y_64178 = (num(y_64174) - ((up6_64176 + 17.0) * num(m3_64175)));
{ double e_64179 = 0.0;
for (; (e_64179 < 7.0); (e_64179 = (e_64179 + 1.0))) {
{
(void)({ const Value t148245 = ({ const Value t148243 = T6_64171; ({ const Value t148244[] = {(truthy(double(i32(e_64179) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t148243, NM(204), SITE(89541), t148244, uint32_t(1)); }); }); set(c2_64172, NM(27), t148245, SITE(89542)); t148245; });
(void)({ const Value t148246 = c2_64172; invoke(t148246, NM(119), SITE(89543), nullptr, uint32_t(0)); });
(void)({ const Value t148247 = c2_64172; ({ const Value t148248[] = {x_64173, Value(Y_64178), Value((R6_64177 * (1.0 - (e_64179 / 7.0)))), Value((R6_64177 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_1281)}; invoke(t148247, NM(324), SITE(89544), t148248, uint32_t(7)); }); });
(void)({ const Value t148249 = c2_64172; invoke(t148249, NM(204), SITE(89545), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148250 = get(T6_64171, NM(190), SITE(89546)); set(c2_64172, NM(289), t148250, SITE(89547)); t148250; });
(void)({ const double t148251 = 0.8; set(c2_64172, NM(290), Value(t148251), SITE(89548)); t148251; });
(void)({ const Value t148252 = c2_64172; invoke(t148252, NM(119), SITE(89549), nullptr, uint32_t(0)); });
(void)({ const Value t148253 = c2_64172; ({ const Value t148254[] = {x_64173, Value(Y_64178), Value(R6_64177), Value((R6_64177 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_1281)}; invoke(t148253, NM(324), SITE(89550), t148254, uint32_t(7)); }); });
(void)({ const Value t148255 = c2_64172; ({ const Value t148256[] = {Value((num(x_64173) - (R6_64177 * 0.5))), Value((Y_64178 + (R6_64177 * 0.94)))}; invoke(t148255, NM(326), SITE(89551), t148256, uint32_t(2)); }); });
(void)({ const Value t148257 = c2_64172; ({ const Value t148258[] = {Value((num(x_64173) - (0.8 * num(m3_64175)))), Value((num(y_64174) - ((up6_64176 + 1.4) * num(m3_64175))))}; invoke(t148257, NM(276), SITE(89552), t148258, uint32_t(2)); }); });
(void)({ const Value t148259 = c2_64172; ({ const Value t148260[] = {add(x_64173, Value((R6_64177 * 0.5))), Value((Y_64178 + (R6_64177 * 0.94)))}; invoke(t148259, NM(326), SITE(89553), t148260, uint32_t(2)); }); });
(void)({ const Value t148261 = c2_64172; ({ const Value t148262[] = {add(x_64173, Value((0.8 * num(m3_64175)))), Value((num(y_64174) - ((up6_64176 + 1.4) * num(m3_64175))))}; invoke(t148261, NM(276), SITE(89554), t148262, uint32_t(2)); }); });
(void)({ const Value t148263 = c2_64172; invoke(t148263, NM(291), SITE(89555), nullptr, uint32_t(0)); });
(void)({ const Value t148266 = ({ const Value t148264 = T6_64171; ({ const Value t148265[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t148264, NM(204), SITE(89556), t148265, uint32_t(1)); }); }); set(c2_64172, NM(27), t148266, SITE(89557)); t148266; });
(void)({ const Value t148267 = c2_64172; ({ const Value t148268[] = {Value((num(x_64173) - (0.8 * num(m3_64175)))), Value((num(y_64174) - ((up6_64176 + 1.4) * num(m3_64175)))), Value((1.6 * num(m3_64175))), Value((1.3 * num(m3_64175)))}; invoke(t148267, NM(46), SITE(89558), t148268, uint32_t(4)); }); });
for (Walk t148269(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t148269.next();) { Value e_64180 = t148269.now();
(void)({ const Value t148270 = K2_64169; ({ const Value t148271[] = {add(get(q2_64170, NM(103), SITE(89559)), e_64180), get(q2_64170, NM(522), SITE(89560)), ({ Obj* t148272 = object(3); copyInto(t148272, ({ const Value t148273 = K2_64169; ({ const Value t148274[] = {add(get(q2_64170, NM(532), SITE(89561)), e_64180)}; invoke(t148273, NM(578), SITE(89562), t148274, uint32_t(1)); }); })); t148272->put(NM(361), TX(1416)); t148272->put(NM(370), Value((less(e_64180, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t148272}; })}; invoke(t148270, NM(579), SITE(89563), t148271, uint32_t(3)); }); });
}
return undefined;
}
// oldskyline 44206
Value w9915(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64669 = c[0]; Value i_64670 = c[1]; Value T6_64671 = c[2]; 
Value g_64672 = ({ const Value t149804 = K2_64669; ({ const Value t149805[] = {Value(0.5), get(T6_64671, NM(302), SITE(90599))}; invoke(t149804, NM(34), SITE(90600), t149805, uint32_t(2)); }); }); Value P15_64673 = f419(K2_64669, T6_64671, made(SHAPE(965), {g_64672})); Value sand3_64674 = listed({Value(186.0), Value(146.0), Value(116.0)}); Value q2_64675 = (less(get(K2_64669, NM(559), SITE(90601)), Value(0.4), 1) ? null : G.TILE_1035);
for (Walk t149806(listed({listed({Value(7.0), Value(0.0)}), listed({Value(0.0), Value(9.0)})})); t149806.next();) { const Value t149807 = listOf(t149806.now()); Value h0_64676 = element(t149807, 0.0); Value k_64677 = element(t149807, 1.0);
{ double e_64678 = 0.0;
for (; (e_64678 < 26.0); (e_64678 = (e_64678 + 1.0))) {
{
double a2_64679 = ({ double t149811 = ((e_64678 - 13.0) * 13.0); (t149811 + (6.0 * num(({ const Value t149809 = T6_64671; ({ const Value t149810[] = {add(Value(1.0), k_64677), Value(e_64678)}; invoke(t149809, NM(61), SITE(90602), t149810, uint32_t(2)); }); })))); }); double w_64680 = (9.0 + (5.0 * num(({ const Value t149812 = T6_64671; ({ const Value t149813[] = {add(Value(2.0), k_64677), Value(e_64678)}; invoke(t149812, NM(61), SITE(90603), t149813, uint32_t(2)); }); })))); double h4_64681 = (8.0 + (5.0 * num(({ const Value t149814 = T6_64671; ({ const Value t149815[] = {add(Value(3.0), k_64677), Value(e_64678)}; invoke(t149814, NM(61), SITE(90604), t149815, uint32_t(2)); }); }))));
(void)({ const Value t149816 = P15_64673; ({ const Value t149817[] = {Value(a2_64679), Value((-2.0)), Value(w_64680), add(Value(h4_64681), h0_64676), ({ Value t149820 = listed({listed({Value(214.0), Value(200.0), Value(172.0)}), listed({Value(196.0), Value(168.0), Value(138.0)}), listed({Value(206.0), Value(192.0), Value(176.0)}), listed({Value(178.0), Value(134.0), Value(108.0)})}); element(t149820, double(i32((num(({ const Value t149818 = T6_64671; ({ const Value t149819[] = {add(Value(4.0), k_64677), Value(e_64678)}; invoke(t149818, NM(61), SITE(90605), t149819, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t149816, NM(488), SITE(90606), t149817, uint32_t(5)); }); });
(void)({ const Value t149821 = P15_64673; ({ const Value t149822[] = {listed({listed({Value((a2_64679 - 0.5)), Value((num(add(Value(h4_64681), h0_64676)) - 2.0))}), listed({Value((a2_64679 + (w_64680 / 2.0))), add(add(Value(h4_64681), h0_64676), Value(6.0))}), listed({Value(((a2_64679 + w_64680) + 0.5)), Value((num(add(Value(h4_64681), h0_64676)) - 2.0))})}), ({ const Value t149823 = P15_64673; ({ const Value t149824[] = {({ const Value t149825 = q2_64675; truthy(t149825) ? t149825 : G.TILE_1035; })}; invoke(t149823, NM(491), SITE(90607), t149824, uint32_t(1)); }); })}; invoke(t149821, NM(487), SITE(90608), t149822, uint32_t(2)); }); });
if (((num(get(T6_64671, NM(302), SITE(90609))) * num(g_64672)) > 0.4)) {
(void)({ const Value t149826 = P15_64673; ({ const Value t149827[] = {Value((a2_64679 + 1.6)), add(h0_64676, Value(1.4)), Value(3.0), Value(2.0), Value(2.6), Value(3.0), Value(1.0), Value(1.4), add(({ Value t149828 = get(i_64670, NM(516), SITE(90610)); add(t149828, Value(e_64678)); }), k_64677), made(SHAPE(1520), {Value(0.8)})}; invoke(t149826, NM(495), SITE(90611), t149827, uint32_t(10)); }); });
}
}
} }
}
(void)({ const Value t149829 = P15_64673; ({ const Value t149830[] = {listed({listed({Value((-190.0)), Value((-3.0))}), listed({Value((-172.0)), Value(10.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-84.0)), Value(12.0)}), listed({Value((-70.0)), Value((-2.0))})}), (less(get(K2_64669, NM(559), SITE(90613)), Value(0.4), 1) ? get(T6_64671, NM(1413), SITE(90612)) : listed({Value(146.0), Value(118.0), Value(96.0)}))}; invoke(t149829, NM(487), SITE(90614), t149830, uint32_t(2)); }); });
(void)({ const Value t149831 = P15_64673; ({ const Value t149832[] = {Value((-160.0)), Value(26.0), Value(40.0), Value(12.0), sand3_64674}; invoke(t149831, NM(488), SITE(90615), t149832, uint32_t(5)); }); });
(void)({ const Value t149833 = P15_64673; ({ const Value t149834[] = {listed({listed({Value((-161.0)), Value(38.0)}), listed({Value((-155.0)), Value(47.0)}), listed({Value((-126.0)), Value(47.0)}), listed({Value((-119.0)), Value(38.0)})}), ({ const Value t149835 = P15_64673; ({ const Value t149836[] = {G.TILE_1035}; invoke(t149835, NM(491), SITE(90616), t149836, uint32_t(1)); }); })}; invoke(t149833, NM(487), SITE(90617), t149834, uint32_t(2)); }); });
(void)({ const Value t149837 = P15_64673; ({ const Value t149838[] = {Value((-116.0)), Value(26.0), Value(9.0), Value(30.0), sand3_64674}; invoke(t149837, NM(496), SITE(90618), t149838, uint32_t(5)); }); });
(void)({ const Value t149839 = P15_64673; ({ const Value t149840[] = {listed({listed({Value((-117.0)), Value(56.0)}), listed({Value((-111.5)), Value(66.0)}), listed({Value((-106.0)), Value(56.0)})}), ({ const Value t149841 = P15_64673; ({ const Value t149842[] = {G.TILE_1035}; invoke(t149841, NM(491), SITE(90619), t149842, uint32_t(1)); }); })}; invoke(t149839, NM(487), SITE(90620), t149840, uint32_t(2)); }); });
(void)({ const Value t149843 = P15_64673; ({ const Value t149844[] = {Value((-157.0)), Value(30.0), Value(9.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_64670, NM(516), SITE(90621)), Value(7.0))}; invoke(t149843, NM(495), SITE(90622), t149844, uint32_t(9)); }); });
for (Walk t149845(listed({listed({Value((-26.0)), Value(66.0)}), listed({Value(58.0), Value(72.0)})})); t149845.next();) { const Value t149846 = listOf(t149845.now()); Value a2_64682 = element(t149846, 0.0); Value h4_64683 = element(t149846, 1.0);
{
(void)({ const Value t149847 = P15_64673; ({ const Value t149848[] = {add(a2_64682, Value(12.0)), Value(0.0), Value(34.0), Value(24.0), sand3_64674}; invoke(t149847, NM(488), SITE(90623), t149848, uint32_t(5)); }); });
(void)({ const Value t149849 = P15_64673; ({ const Value t149850[] = {listed({listed({add(a2_64682, Value(12.0)), Value(23.0)}), listed({add(a2_64682, Value(15.0)), Value(40.0)}), listed({add(a2_64682, Value(46.0)), Value(40.0)}), listed({add(a2_64682, Value(47.0)), Value(23.0)})}), ({ const Value t149851 = P15_64673; ({ const Value t149852[] = {G.TILE_1035}; invoke(t149851, NM(491), SITE(90624), t149852, uint32_t(1)); }); })}; invoke(t149849, NM(487), SITE(90625), t149850, uint32_t(2)); }); });
for (Walk t149853((less(a2_64682, Value(0.0), 0) ? listed({Value(0.0), Value(12.0)}) : listed({Value(0.0)}))); t149853.next();) { Value d_64684 = t149853.now();
{
(void)({ const Value t149854 = P15_64673; ({ const Value t149855[] = {add(a2_64682, d_64684), Value(0.0), Value(8.4), Value((num(h4_64683) * 0.62)), sand3_64674}; invoke(t149854, NM(488), SITE(90626), t149855, uint32_t(5)); }); });
(void)({ const Value t149856 = P15_64673; ({ const Value t149857[] = {listed({listed({Value((num(add(a2_64682, d_64684)) - 0.4)), Value((num(h4_64683) * 0.62))}), listed({add(add(a2_64682, d_64684), Value(4.2)), h4_64683}), listed({add(add(a2_64682, d_64684), Value(8.8)), Value((num(h4_64683) * 0.62))})}), listed({Value(116.0), Value(124.0), Value(116.0)})}; invoke(t149856, NM(487), SITE(90627), t149857, uint32_t(2)); }); });
}
}
(void)({ const Value t149858 = P15_64673; ({ const Value t149859[] = {listed({listed({a2_64682, Value(0.0)}), listed({a2_64682, Value((num(h4_64683) * 0.62))}), listed({add(a2_64682, Value((less(a2_64682, Value(0.0), 0) ? 20.0 : 8.4))), Value((num(h4_64683) * 0.62))}), listed({add(a2_64682, Value((less(a2_64682, Value(0.0), 0) ? 20.0 : 8.4))), Value(0.0)})}), Value(0.45), Value(0.15)}; invoke(t149858, NM(493), SITE(90628), t149859, uint32_t(3)); }); });
}
}
(void)({ const Value t149860 = P15_64673; ({ const Value t149861[] = {listed({listed({Value((-160.0)), Value(26.0)}), listed({Value((-160.0)), Value(38.0)}), listed({Value((-107.0)), Value(56.0)}), listed({Value((-107.0)), Value(26.0)})}), Value(0.45), Value(0.1)}; invoke(t149860, NM(493), SITE(90629), t149861, uint32_t(3)); }); });
(void)({ const Value t149862 = P15_64673; ({ const Value t149863[] = {Value((-170.0)), Value((-4.0)), Value(340.0), Value(8.0), listed({Value(168.0), Value(130.0), Value(104.0)})}; invoke(t149862, NM(488), SITE(90630), t149863, uint32_t(5)); }); });
{ double e_64685 = 0.0;
for (; (e_64685 < 5.0); (e_64685 = (e_64685 + 1.0))) {
{
double a2_64686 = ((-160.0) + (e_64685 * 78.0));
(void)({ const Value t149865 = P15_64673; ({ const Value t149866[] = {Value(a2_64686), Value((-4.0)), Value(11.0), Value(22.0), sand3_64674}; invoke(t149865, NM(496), SITE(90631), t149866, uint32_t(5)); }); });
(void)({ const Value t149867 = P15_64673; ({ const Value t149868[] = {listed({listed({Value((a2_64686 - 1.0)), Value(18.0)}), listed({Value((a2_64686 + 5.5)), Value(28.0)}), listed({Value((a2_64686 + 12.0)), Value(18.0)})}), ({ const Value t149869 = P15_64673; ({ const Value t149870[] = {G.TILE_1035}; invoke(t149869, NM(491), SITE(90632), t149870, uint32_t(1)); }); })}; invoke(t149867, NM(487), SITE(90633), t149868, uint32_t(2)); }); });
}
} }
return undefined;
}
// pier 44567
Value w9938(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64894 = c[0]; Value i_64895 = c[1]; Value T6_64896 = c[2]; 
Value y_64897 = ({ const Value t150497 = K2_64894; ({ const Value t150498[] = {Value(0.0), get(i_64895, NM(522), SITE(91001))}; invoke(t150497, NM(524), SITE(91002), t150498, uint32_t(2)); }); }); Value P15_64898 = ({ Value t150502 = ({ Obj* t150499 = object(2); copyInto(t150499, T6_64896); t150499->put(NM(8), y_64897); Value{t150499}; }); f419(K2_64894, t150502, made(SHAPE(273), {Value((less(({ const Value t150500 = T6_64896; ({ const Value t150501[] = {Value(1.0)}; invoke(t150500, NM(61), SITE(91003), t150501, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double D11_64899 = 4.4; Value w_64900 = listed({Value(228.0), Value(226.0), Value(218.0)}); Value l_64901 = Value(array());
{ double a2_64902 = (-130.0);
for (; (a2_64902 <= 130.0); (void)(a2_64902 = (a2_64902 + 9.0))) {
(void)({ const Value t150504 = l_64901; ({ const Value t150505[] = {listed({listed({Value(a2_64902), Value((-0.4))}), listed({Value(a2_64902), Value(D11_64899)})})}; invoke(t150504, NM(2), SITE(91004), t150505, uint32_t(1)); }); });
} }
(void)({ const Value t150506 = P15_64898; ({ const Value t150507[] = {l_64901, listed({Value(132.0), Value(118.0), Value(100.0)}), Value(Jmax(1.0, (0.5 * num(get(T6_64896, NM(302), SITE(91005))))))}; invoke(t150506, NM(210), SITE(91006), t150507, uint32_t(3)); }); });
(void)({ const Value t150508 = P15_64898; ({ const Value t150509[] = {Value((-132.0)), Value(D11_64899), Value(264.0), Value(0.7), listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t150508, NM(488), SITE(91007), t150509, uint32_t(5)); }); });
(void)({ const Value t150510 = P15_64898; ({ const Value t150511[] = {listed({listed({listed({Value((-132.0)), Value((D11_64899 + 1.7))}), listed({Value(132.0), Value((D11_64899 + 1.7))})})}), w_64900, Value(0.9)}; invoke(t150510, NM(210), SITE(91008), t150511, uint32_t(3)); }); });
(void)({ const Value t150512 = P15_64898; ({ const Value t150513[] = {Value((-24.0)), Value((D11_64899 + 0.7)), Value(48.0), Value(5.6), w_64900}; invoke(t150512, NM(488), SITE(91009), t150513, uint32_t(5)); }); });
(void)({ const Value t150514 = P15_64898; ({ const Value t150515[] = {listed({listed({Value((-26.0)), Value((D11_64899 + 6.1))}), listed({Value((-20.0)), Value((D11_64899 + 9.6))}), listed({Value(20.0), Value((D11_64899 + 9.6))}), listed({Value(26.0), Value((D11_64899 + 6.1))})}), ({ const Value t150516 = P15_64898; ({ const Value t150517[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t150516, NM(491), SITE(91010), t150517, uint32_t(1)); }); })}; invoke(t150514, NM(487), SITE(91011), t150515, uint32_t(2)); }); });
(void)({ const Value t150518 = P15_64898; ({ const Value t150519[] = {Value((-22.0)), Value((D11_64899 + 1.8)), Value(12.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(2.6), get(i_64895, NM(516), SITE(91012)), made(SHAPE(514), {Value(1.0)})}; invoke(t150518, NM(495), SITE(91013), t150519, uint32_t(10)); }); });
for (Walk t150520(listed({Value((-21.0)), Value(13.0)})); t150520.next();) { Value a2_64903 = t150520.now();
{
(void)({ const Value t150521 = P15_64898; ({ const Value t150522[] = {a2_64903, Value((D11_64899 + 0.7)), Value(8.0), Value(10.0), w_64900}; invoke(t150521, NM(488), SITE(91014), t150522, uint32_t(5)); }); });
(void)({ const Value t150523 = P15_64898; ({ const Value t150524[] = {listed({listed({Value((num(a2_64903) - 1.0)), Value((D11_64899 + 10.6))}), listed({add(a2_64903, Value(1.0)), Value((D11_64899 + 14.0))}), listed({add(a2_64903, Value(4.0)), Value((D11_64899 + 18.0))}), listed({add(a2_64903, Value(7.0)), Value((D11_64899 + 14.0))}), listed({add(a2_64903, Value(9.0)), Value((D11_64899 + 10.6))})}), ({ const Value t150525 = P15_64898; ({ const Value t150526[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t150525, NM(491), SITE(91015), t150526, uint32_t(1)); }); })}; invoke(t150523, NM(487), SITE(91016), t150524, uint32_t(2)); }); });
(void)({ const Value t150527 = P15_64898; ({ const Value t150528[] = {add(a2_64903, Value(2.0)), Value((D11_64899 + 6.6)), Value(2.0), Value(1.0), Value(2.6), Value(0.0), Value(1.4), Value(2.0), add(get(i_64895, NM(516), SITE(91017)), a2_64903), made(SHAPE(514), {Value(1.0)})}; invoke(t150527, NM(495), SITE(91018), t150528, uint32_t(10)); }); });
}
}
{ double e_64904 = 0.0;
for (; (e_64904 < 14.0); (e_64904 = (e_64904 + 1.0))) {
(void)({ const Value t150530 = P15_64898; ({ const Value t150531[] = {Value(((-128.0) + (e_64904 * 19.6))), Value((D11_64899 + 4.0)), Value(1.7), listed({Value(255.0), Value(232.0), Value(186.0)}), Value(0.95), Value((0.2 + (0.02 * e_64904)))}; invoke(t150530, NM(133), SITE(91019), t150531, uint32_t(6)); }); });
} }
{ double e_64905 = 0.0;
for (; (e_64905 < 14.0); (e_64905 = (e_64905 + 1.0))) {
if ((less(get(get(K2_64894, NM(207), SITE(91020)), NM(577), SITE(91021)), Value((-5.0)), 1) && less(get(get(K2_64894, NM(504), SITE(91022)), NM(542), SITE(91023)), Value(0.2), 0))) {
(void)({ const Value t150533 = P15_64898; ({ const Value t150534[] = {Value(({ double t150536 = ((-120.0) + (e_64905 * 18.0)); (t150536 + (7.0 * std::sin(({ double t150535 = (num(get(K2_64894, NM(507), SITE(91024))) * 0.07); (t150535 + (e_64905 * 2.3)); })))); })), Value((D11_64899 + 0.7)), Value(0.6), Value(1.7), ({ Value t150537 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t150537, Jmod(e_64905, 4.0)); }), Value(false)}; invoke(t150533, NM(488), SITE(91025), t150534, uint32_t(6)); }); });
}
} }
(void)({ const Value t150538[] = {K2_64894, P15_64898, Value((-132.0)), Value(132.0), Value(1.0)}; call(G.mirror3_1042, undefined, t150538, uint32_t(5)); });
return undefined;
}
// house7 44792
Value w9953(const Call& c) { (void)c;   const Value K2_65000 = c.fn->held_()[0]; const Value T6_65002 = c.fn->held_()[1]; const double m3_65004 = num(c.fn->held_()[2]); const Value i_65001 = c.fn->held_()[3];  const Value t150913 = listOf(c[0]); Value a2_65016 = element(t150913, 0.0); Value up6_65017 = element(t150913, 1.0); Value e_65018 = element(t150913, 2.0); 
return ({ const Value t150914 = get(get(K2_65000, NM(515), SITE(91260)), NM(104), SITE(91261)); ({ const Value t150915[] = {K2_65000, ({ Value t150916 = get(T6_65002, NM(481), SITE(91262)); add(t150916, Value((num(a2_65016) * m3_65004))); }), Value((({ Value t150917 = get(T6_65002, NM(8), SITE(91263)); (num(t150917) - (num(up6_65017) * m3_65004)); }) + 1.0)), Value((m3_65004 * (0.94 + (0.12 * num(({ const Value t150918 = T6_65002; ({ const Value t150919[] = {Value(3.0), e_65018}; invoke(t150918, NM(61), SITE(91264), t150919, uint32_t(2)); }); })))))), made(SHAPE(467), {({ Value t150920 = get(i_65001, NM(516), SITE(91265)); add(t150920, Value((num(e_65018) * 7.0))); }), Value((21.0 + Jmod(num(e_65018), 3.0))), get(i_65001, NM(522), SITE(91266)), get(i_65001, NM(103), SITE(91267)), ({ const Value t150921 = get(K2_65000, NM(207), SITE(91268)); ({ const Value t150922[] = {({ const Value t150923 = T6_65002; ({ const Value t150924[] = {Value(4.0), e_65018}; invoke(t150923, NM(61), SITE(91269), t150924, uint32_t(2)); }); }), ({ const Value t150925 = T6_65002; ({ const Value t150926[] = {Value(5.0), e_65018}; invoke(t150925, NM(61), SITE(91270), t150926, uint32_t(2)); }); })}; invoke(t150921, NM(154), SITE(91271), t150922, uint32_t(2)); }); }), Value((less(({ const Value t150927 = T6_65002; ({ const Value t150928[] = {Value(6.0), e_65018}; invoke(t150927, NM(61), SITE(91272), t150928, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_65017)))})}; invoke(t150914, NM(1545), SITE(91273), t150915, uint32_t(5)); }); });
}
// species 46240
Value w10072(const Call& c) { (void)c;     Value r4_65591 = c[0]; 
return (less(r4_65591, Value(0.5), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : (less(r4_65591, Value(0.62), 0) ? listed({TX(1981), Value(13.0), Value(20.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// quayanglers 46404
Value w10091(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65686 = c[0]; Value q2_65687 = c[1]; Value T6_65688 = c[2]; 
Value P15_65689 = f419(K2_65686, T6_65688, undefined); Value R6_65690 = ({ const Value t152369 = get(({ Value t152367 = get(K2_65686, NM(619), SITE(92154)); element(t152367, get(K2_65686, NM(620), SITE(92155))); }), NM(676), SITE(92156)); truthy(t152369) ? t152369 : get(({ Value t152368 = get(K2_65686, NM(619), SITE(92157)); element(t152368, get(K2_65686, NM(622), SITE(92158))); }), NM(676), SITE(92159)); });
if (((!truthy(({ const Value t152370[] = {K2_65686}; call(G.out_1386, undefined, t152370, uint32_t(1)); })) || !truthy(R6_65690)) || ({ Value t152373 = ({ const Value t152371 = get(K2_65686, NM(104), SITE(92160)); ({ const Value t152372[] = {get(q2_65687, NM(103), SITE(92161)), Value(100.0)}; invoke(t152371, NM(81), SITE(92162), t152372, uint32_t(2)); }); }); less(t152373, add(get(R6_65690, NM(677), SITE(92163)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_65692 = 0.0;
for (; (e_65692 < 3.0); (e_65692 = (e_65692 + 1.0))) {
{
double a2_65693 = ((e_65692 - 1.0) * 4.4);
(void)({ const Value t152375[] = {K2_65686, q2_65687, Value(a2_65693), made(SHAPE(1578), {(truthy(double(i32(e_65692) & i32(1.0))) ? TX(490) : TX(1323)), TX(178), Value((-1.0)), Value((1.0 + double(i32(e_65692) & i32(1.0)))), ({ Value t152376 = listed({TX(842), TX(11745), TX(1514)}); element(t152376, e_65692); })}), Value(e_65692)}; call(G.one4_1388, undefined, t152375, uint32_t(5)); });
(void)({ const Value t152377 = P15_65689; ({ const Value t152378[] = {listed({listed({listed({Value((a2_65693 - 0.4)), Value(0.9)}), listed({Value((a2_65693 - 2.4)), Value(3.1)}), listed({Value((a2_65693 - 3.6)), Value(3.4)})})}), get(P15_65689, NM(190), SITE(92164)), Value(0.9)}; invoke(t152377, NM(210), SITE(92165), t152378, uint32_t(3)); }); });
(void)({ const Value t152379 = P15_65689; ({ const Value t152380[] = {Value((a2_65693 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t152379, NM(488), SITE(92166), t152380, uint32_t(5)); }); });
}
} }
const Value t152381 = K2_65686; needObject(t152381); Value c2_65691 = get(t152381, NM(186), SITE(92167));
(void)({ const Value t152382 = c2_65691; invoke(t152382, NM(119), SITE(92168), nullptr, uint32_t(0)); });
{ double e_65694 = 0.0;
for (; (e_65694 < 4.0); (e_65694 = (e_65694 + 1.0))) {
(void)({ const Value t152384 = K2_65686; ({ const Value t152385[] = {c2_65691, ({ const Value t152386 = P15_65689; ({ const Value t152387[] = {Value((std::sin(({ double t152388 = (num(get(K2_65686, NM(507), SITE(92169))) * 0.5); (t152388 + (e_65694 * 2.0)); })) * 6.0))}; invoke(t152386, NM(481), SITE(92170), t152387, uint32_t(1)); }); }), ({ const Value t152389 = P15_65689; ({ const Value t152390[] = {Value((6.0 + (1.5 * std::sin(({ double t152391 = (num(get(K2_65686, NM(507), SITE(92171))) * 0.8); (t152391 + e_65694); })))))}; invoke(t152389, NM(485), SITE(92172), t152390, uint32_t(1)); }); }), Value((0.55 * num(get(P15_65689, NM(302), SITE(92173))))), Value(({ double t152392 = (num(get(K2_65686, NM(507), SITE(92174))) * 19.0); (t152392 + e_65694); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t152384, NM(1612), SITE(92175), t152385, uint32_t(8)); }); });
} }
(void)({ const Value t152393 = get(T6_65688, NM(190), SITE(92176)); set(c2_65691, NM(289), t152393, SITE(92177)); t152393; });
(void)({ const double t152394 = 1.1; set(c2_65691, NM(290), Value(t152394), SITE(92178)); t152394; });
(void)({ const Value t152395 = c2_65691; invoke(t152395, NM(291), SITE(92179), nullptr, uint32_t(0)); });
return undefined;
}
// beergarden 46545
Value w10102(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65761 = c[0]; Value q2_65762 = c[1]; Value T6_65763 = c[2]; 
Value P15_65764 = f419(K2_65761, T6_65763, undefined);
(void)({ const Value t152587 = P15_65764; ({ const Value t152588[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(225), Value(2.0)}; invoke(t152587, NM(500), SITE(92304), t152588, uint32_t(5)); }); });
(void)({ const Value t152589 = P15_65764; ({ const Value t152590[] = {Value(9.4), Value(0.0), Value(10.5), TX(225), Value(4.0)}; invoke(t152589, NM(500), SITE(92305), t152590, uint32_t(5)); }); });
{ double e_65765 = 0.0;
for (; (e_65765 < 4.0); (e_65765 = (e_65765 + 1.0))) {
(void)({ const Value t152592[] = {P15_65764, Value(((-6.6) + (e_65765 * 3.6))), Value(2.2)}; call(G.table_1392, undefined, t152592, uint32_t(3)); });
} }
if ((!truthy(({ const Value t152593[] = {K2_65761}; call(G.warm3_1387, undefined, t152593, uint32_t(1)); })) || less(get(get(K2_65761, NM(504), SITE(92306)), NM(542), SITE(92307)), Value(0.2), 1))) {
return undefined;
}
for (Walk t152594(listed({Value((-3.6)), Value(3.6)})); t152594.next();) { Value a2_65766 = t152594.now();
(void)({ const Value t152595[] = {P15_65764, a2_65766, Value(2.9), Value(1.7), ({ Value t152596 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t152596, (less(a2_65766, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_1391, undefined, t152595, uint32_t(5)); });
}
if (less(get(get(K2_65761, NM(207), SITE(92308)), NM(577), SITE(92309)), Value((-9.0)), 1)) {
{
{ double e_65768 = 0.0;
for (; (e_65768 < 8.0); (e_65768 = (e_65768 + 1.0))) {
if (less(({ const Value t152598 = T6_65763; ({ const Value t152599[] = {Value((e_65768 + 3.0))}; invoke(t152598, NM(61), SITE(92310), t152599, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t152600[] = {K2_65761, q2_65762, Value(((-7.0) + (e_65768 * 1.85))), made(SHAPE(1581), {TX(1323), Value((truthy(double(i32(e_65768) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_65768, 3.0) == 0.0) ? TX(1077) : ({ 0.0; undefined; })), Value(((e_65768 == 4.0) ? 2.0 : 0.0)), TX(11756)}), Value(e_65768)}; call(G.one4_1388, undefined, t152600, uint32_t(5)); });
}
} }
Value g_65767 = ({ const Value t152601[] = {K2_65761, Value(6.0), Value(0.9), ({ const Value t152602 = T6_65763; ({ const Value t152603[] = {Value(1.0)}; invoke(t152602, NM(61), SITE(92311), t152603, uint32_t(1)); }); })}; call(G.toFro_1038, undefined, t152601, uint32_t(4)); });
(void)({ const Value t152604 = K2_65761; ({ const Value t152605[] = {({ Value t152606 = get(q2_65762, NM(103), SITE(92312)); add(t152606, get(g_65767, NM(7), SITE(92313))); }), get(q2_65762, NM(522), SITE(92314)), made(SHAPE(1582), {TX(817), TX(11757), TX(656), TX(1077), Value((num(get(g_65767, NM(762), SITE(92315))) * 4.4)), get(g_65767, NM(370), SITE(92316))})}; invoke(t152604, NM(579), SITE(92317), t152605, uint32_t(3)); }); });
{ double e_65769 = 0.0;
for (; (e_65769 < 4.0); (e_65769 = (e_65769 + 1.0))) {
(void)({ const Value t152608 = P15_65764; ({ const Value t152609[] = {Value(((-6.0) + (e_65769 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t152608, NM(490), SITE(92318), t152609, uint32_t(6)); }); });
} }
}
}
{ double e_65770 = 0.0;
for (; (e_65770 <= 16.0); (e_65770 = (e_65770 + 1.0))) {
(void)({ const Value t152611 = P15_65764; ({ const Value t152612[] = {Value(((-8.0) + e_65770)), Value((3.7 + (0.5 * std::cos((e_65770 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t152611, NM(133), SITE(92319), t152612, uint32_t(6)); }); });
} }
return undefined;
}
// pinkpipes 46745
Value w10119(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65881 = c[0]; Value q2_65882 = c[1]; Value T6_65883 = c[2]; 
Value P15_65884 = f419(K2_65881, T6_65883, undefined); Value l_65885 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t152906 = P15_65884; ({ const Value t152907[] = {listed({l_65885}), get(T6_65883, NM(190), SITE(92487)), Value(Jmax(3.4, (0.5 * num(get(T6_65883, NM(302), SITE(92488))))))}; invoke(t152906, NM(210), SITE(92489), t152907, uint32_t(3)); }); });
(void)({ const Value t152908 = P15_65884; ({ const Value t152909[] = {listed({l_65885}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T6_65883, NM(302), SITE(92490))))))}; invoke(t152908, NM(210), SITE(92491), t152909, uint32_t(3)); }); });
for (Walk t152910(({ const Value t152912 = l_65885; ({ const Value t152913[] = {Value(1.0), Value((-1.0))}; invoke(t152912, NM(74), SITE(92492), t152913, uint32_t(2)); }); })); t152910.next();) { const Value t152911 = listOf(t152910.now()); Value a2_65886 = element(t152911, 0.0); Value b_65887 = element(t152911, 1.0);
(void)({ const Value t152914 = P15_65884; ({ const Value t152915[] = {a2_65886, b_65887, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t152914, NM(349), SITE(92493), t152915, uint32_t(4)); }); });
}
(void)({ const Value t152916 = P15_65884; ({ const Value t152917[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t152916, NM(488), SITE(92494), t152917, uint32_t(5)); }); });
(void)({ const Value t152918 = P15_65884; ({ const Value t152919[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t152918, NM(488), SITE(92495), t152919, uint32_t(5)); }); });
{ double e_65888 = 0.0;
for (; (e_65888 < 4.0); (e_65888 = (e_65888 + 1.0))) {
{
(void)({ const Value t152921 = P15_65884; ({ const Value t152922[] = {Value(((-4.0) + (e_65888 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_65888) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t152921, NM(488), SITE(92496), t152922, uint32_t(6)); }); });
(void)({ const Value t152923 = P15_65884; ({ const Value t152924[] = {listed({listed({listed({Value(((-3.9) + (e_65888 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_65888 * 1.5))), Value(0.7)})})}), get(P15_65884, NM(190), SITE(92497)), Value(0.9)}; invoke(t152923, NM(210), SITE(92498), t152924, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t152925[] = {K2_65881}; call(G.out_1386, undefined, t152925, uint32_t(1)); }))) {
(void)({ const Value t152926 = K2_65881; ({ const Value t152927[] = {Value((num(get(q2_65882, NM(103), SITE(92499))) - 0.6)), get(q2_65882, NM(522), SITE(92500)), made(SHAPE(1541), {TX(11762), TX(11762), Value(4.0), TX(11766), TX(1079), Value(1.0)})}; invoke(t152926, NM(579), SITE(92501), t152927, uint32_t(3)); }); });
}
return undefined;
}
// figureAt 48483
Value w10189(const Call& c) { Globals& G = *now_; (void)c;     Value w_66190 = c[0]; Value s2_66191 = c[1]; 
return (equal(({ const Value t153666[] = {w_66190, s2_66191}; call(G.kitAt_1434, undefined, t153666, uint32_t(2)); }), TX(126)) ? listed({Value(30.0), Value(66.0), Value(160.0)}) : listed({Value(16.0), Value(19.0), Value(22.0)}));
}
// function 48849
Value w10227(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side8_66313 = c.fn->held_()[0]; const Value n3_66312 = c.fn->held_()[1]; const double m3_66314 = num(c.fn->held_()[2]);  Value __66321 = c[0]; Value i_66322 = c[1]; 
return ({ const Value t153892 = self; ({ const Value t153893[] = {Value(f10226(i_66322, n3_66312, m3_66314)), side8_66313}; invoke(t153892, NM(2537), SITE(93134), t153893, uint32_t(2)); }); });
}
// put7 49175
Value f10279(Value X_66594, Value half6_66595, Value d_66596, Value deep4_66597, Value alive2_66598, Value a2_66589, Value b_66590, Value w_66592, Value out10_66591) { Globals& G = *now_; if (missing(alive2_66598)) alive2_66598 = Value(0.0); 
if ((less(add(X_66594, half6_66595), a2_66589, 0) || less(Value((num(X_66594) - num(half6_66595))), b_66590, 1))) {
return undefined;
}
Value q2_66599 = ({ const Value t154473 = w_66592; ({ const Value t154474[] = {X_66594}; invoke(t154473, NM(661), SITE(93509), t154474, uint32_t(1)); }); }); double m3_66600 = (less(d_66596, Value(0.0), 1) ? ((-({ double t154476 = G.OURS2_1529; (t154476 - num(({ const Value t154475[] = {q2_66599}; call(G.nearOf_298, undefined, t154475, uint32_t(1)); }))); })) - num(d_66596)) : (({ Value t154478 = ({ const Value t154477[] = {q2_66599}; call(G.farOf_299, undefined, t154477, uint32_t(1)); }); (num(t154478) - G.OURS2_1529); }) - num(d_66596)));
(void)({ const Value t154479 = out10_66591; ({ const Value t154480[] = {listed({Value((num(X_66594) - num(half6_66595))), add(X_66594, half6_66595), Value(({ double t154481 = (m3_66600 - num(deep4_66597)); (t154481 - (num(alive2_66598) * 0.9)); })), ({ Value t154482 = add(Value(m3_66600), deep4_66597); add(t154482, Value((num(alive2_66598) * 0.9))); }), alive2_66598})}; invoke(t154479, NM(2), SITE(93510), t154480, uint32_t(1)); }); });
return undefined;
}
// function 49880
Value w10350(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_66959 = c.fn->held_()[0];   
return ({ const Value t155155[] = {Value(function(w10351, "", 0, {c2_66959}, 2))}; call(G.plain2_1077, undefined, t155155, uint32_t(1)); });
}
// function 49880
Value w10352(const Call& c) { (void)c;   const Value c2_66959 = c.fn->held_()[0];   
return ({ const Value t155157 = c2_66959; invoke(t155157, NM(204), SITE(94024), nullptr, uint32_t(0)); });
}
// roomy 52421
Value w10543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67702 = c[0]; Value b_67703 = c[1]; 
Value E2_67704 = get(get(self, NM(807), SITE(95521)), NM(518), SITE(95522));
if (truthy(E2_67704)) {
{
{ Value x_67705 = a2_67702;
for (; less(x_67705, b_67703, 0); (void)(x_67705 = add(x_67705, Value(20.0)))) {
if ((less(({ const Value t156797 = E2_67704; ({ const Value t156798[] = {x_67705, Value(1.0)}; invoke(t156797, NM(1415), SITE(95523), t156798, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t156799 = E2_67704; ({ const Value t156800[] = {x_67705, Value((-1.0))}; invoke(t156799, NM(1415), SITE(95524), t156800, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// need 54460
Value w10710(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68720 = c[0]; Value t159559 = c[1]; if (t159559.undef()) t159559 = Value((truthy(({ const Value t159560[] = {o_68720}; call(G.heavy_1786, undefined, t159560, uint32_t(1)); })) ? (G.AIR4_1782 + 0.1) : G.AIR4_1782)); Value air_68721 = t159559; 
return Value(({ Value t159563 = add(({ Value t159562 = get(self, NM(1322), SITE(98335)); add(t159562, ({ const Value t159561[] = {o_68720}; call(G.halfOf_1757, undefined, t159561, uint32_t(1)); })); }), air_68721); (num(t159563) / G.LANE4_1780); }));
}
// may 54488
Value w10716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68738 = c[0]; Value gap3_68739 = c[1]; Value need3_68740 = c[2]; Value want_68741 = c[3]; Value t159610 = c[4]; if (t159610.undef()) t159610 = Value(false); Value on14_68742 = t159610; 
Value T6_68743 = get(self, NM(807), SITE(98369)); Value w_68744 = get(T6_68743, NM(4), SITE(98370)); Value v_68745 = get(T6_68743, NM(296), SITE(98371)); bool creeps_68746 = less(v_68745, Value(3.0), 0); double L5_68747 = ((num(({ const Value t159613 = get(({ const Value t159611 = get(T6_68743, NM(762), SITE(98372)); ({ const Value t159612[] = {add(get(o_68738, NM(103), SITE(98373)), Value(60.0))}; invoke(t159611, NM(81), SITE(98374), t159612, uint32_t(1)); }); }), NM(708), SITE(98375)); truthy(t159613) ? t159613 : Value(90.0); })) / 3.6) * 1.05); double top3_68748 = (creeps_68746 ? Jmin(num(want_68741), (truthy(({ const Value t159614[] = {o_68738}; call(G.heavy_1786, undefined, t159614, uint32_t(1)); })) ? 7.0 : 8.5)) : ({ Value t159615 = get(o_68738, NM(440), SITE(98376)); Jmin(num(t159615), Jmax(num(want_68741), Jmin(num(add(v_68745, Value(4.5))), (L5_68747 * 1.04)))); })); double push_68749 = ({ double t159622 = (truthy(({ const Value t159616[] = {o_68738}; call(G.heavy_1786, undefined, t159616, uint32_t(1)); })) ? 0.8 : 1.5); Jmin(t159622, (0.8 * ({ Value t159621 = ({ const Value t159617[] = {o_68738}; call(G.drive_1725, undefined, t159617, uint32_t(1)); }); (num(t159621) - ({ double t159620 = G.G5_1781; (t159620 * num(get(({ const Value t159618 = get(T6_68743, NM(762), SITE(98377)); ({ const Value t159619[] = {get(o_68738, NM(103), SITE(98378))}; invoke(t159618, NM(81), SITE(98379), t159619, uint32_t(1)); }); }), NM(648), SITE(98380)))); })); }))); });
if ((less(Value(top3_68748), add(v_68745, Value(1.2)), 0) || ((push_68749 < 0.2) && ({ Value t159623 = get(o_68738, NM(296), SITE(98381)); less(t159623, add(v_68745, Value(1.5)), 0); })))) {
return Value(!truthy(({ const double t159624 = 1.0; set(o_68738, NM(1291), Value(t159624), SITE(98382)); t159624; })));
}
Value place9_68750 = ({ const Value t159625[] = {add(need3_68740, Value(0.06)), Value(0.1), Value(1.0)}; call(G.clamp4_264, undefined, t159625, uint32_t(3)); }); bool small11_68751 = less(({ double t159627 = (num(place9_68750) * G.LANE4_1780); add(Value(t159627), ({ const Value t159626[] = {o_68738}; call(G.halfOf_1757, undefined, t159626, uint32_t(1)); })); }), Value(1.9), 0); double miss_68752 = Jmax(0.0, (num(need3_68740) - num(get(o_68738, NM(81), SITE(98383))))); Value D11_68753 = add(add(({ Value t159630 = ({ double t159629 = Jmax(num(gap3_68739), ({ double t159628 = (-num(get(o_68738, NM(85), SITE(98384)))); (t159628 - num(get(T6_68743, NM(85), SITE(98385)))); })); add(Value(t159629), get(o_68738, NM(85), SITE(98386))); }); add(t159630, get(T6_68743, NM(85), SITE(98387))); }), Value(3.0)), Value((0.35 * Jmax(0.0, num(v_68745))))); Value x12_68754 = ({ const Value t159631 = self; ({ const Value t159632[] = {o_68738, Value(miss_68752)}; invoke(t159631, NM(563), SITE(98388), t159632, uint32_t(2)); }); });
double t_68755 = 0.0; double x_68756 = 0.0; Value u_68757 = get(o_68738, NM(296), SITE(98389)); double rel_68758 = 0.0;
while ((less(Value(rel_68758), D11_68753, 0) && (t_68755 < 24.0))) {
{
double k_68765 = ((((miss_68752 > 0.05) && less(Value(x_68756), x12_68754, 0)) && less(u_68757, Value(4.0), 0)) ? 2.4 : top3_68748);
(void)(u_68757 = ({ Value t159634 = u_68757; add(t159634, ({ const Value t159633[] = {Value((k_68765 - num(u_68757))), Value(((-2.0) * 0.2)), Value((Jmax(0.2, push_68749) * 0.2))}; call(G.clamp4_264, undefined, t159633, uint32_t(3)); })); }));
(void)(x_68756 = ({ double t159635 = x_68756; (t159635 + (num(u_68757) * 0.2)); }));
(void)(rel_68758 = ({ double t159636 = rel_68758; (t159636 + ((num(u_68757) - num(v_68745)) * 0.2)); }));
(void)(t_68755 = (t_68755 + 0.2));
}
}
if ((less(Value(rel_68758), D11_68753, 0) || (!creeps_68746 && (t_68755 > 15.0)))) {
return Value(!truthy(({ const double t159637 = 2.0; set(o_68738, NM(1291), Value(t159637), SITE(98390)); t159637; })));
}
Value end2_68759 = ({ Value t159639 = ({ Value t159638 = get(o_68738, NM(103), SITE(98391)); add(t159638, Value(x_68756)); }); add(t159639, Value((num(get(o_68738, NM(85), SITE(98392))) / 2.0))); }); double over25_68760 = ({ double t159641 = t_68755; (t159641 + (truthy(on14_68742) ? 0.2 : (truthy(({ const Value t159640[] = {o_68738}; call(G.heavy_1786, undefined, t159640, uint32_t(1)); })) ? 1.6 : 1.0))); }); double t0_68761 = (Jmax(0.0, num(gap3_68739)) / Jmax(0.5, (num(get(o_68738, NM(296), SITE(98393))) - num(v_68745)))); double wait_68762 = (less(get(o_68738, NM(296), SITE(98395)), Value(4.0), 1) ? Jmax(0.0, ((t0_68761 - num(({ const Value t159642 = self; ({ const Value t159643[] = {o_68738, Value(miss_68752)}; invoke(t159642, NM(2758), SITE(98394), t159643, uint32_t(2)); }); }))) - 1.0)) : 0.0);
bool rail4_68763 = !equal(({ const Value t159644 = get(T6_68743, NM(1520), SITE(98396)); ({ const Value t159645[] = {Value(({ Value t159646 = get(o_68738, NM(103), SITE(98397)); Jmin(num(t159646), num(get(T6_68743, NM(103), SITE(98398)))); })), Value(Jmax(40.0, (num(end2_68759) - num(get(o_68738, NM(103), SITE(98399))))))}; invoke(t159644, NM(740), SITE(98400), t159645, uint32_t(2)); }); }), null);
if ((rail4_68763 && less(add(({ double t159648 = (num(place9_68750) * G.LANE4_1780); add(Value(t159648), ({ const Value t159647[] = {o_68738}; call(G.halfOf_1757, undefined, t159647, uint32_t(1)); })); }), Value(0.1)), Value(1.9), 1))) {
return Value(!truthy(({ const double t159649 = 3.0; set(o_68738, NM(1291), Value(t159649), SITE(98401)); t159649; })));
}
Value host5_68764 = (truthy(({ const Value t159654 = get(o_68738, NM(2428), SITE(98403)); !truthy(t159654) ? t159654 : Value(({ Value t159653 = get(T6_68743, NM(507), SITE(98404)); less(t159653, ({ Value t159651; t159651 = ({ const Value t159652 = get(get(o_68738, NM(2428), SITE(98405)), NM(3066), SITE(98406)); if (t159652.none()) goto L159650; get(t159652, NM(1091), SITE(98407)); }); L159650: t159651; }), 0); })); })) ? get(o_68738, NM(2428), SITE(98402)) : null);
for (Walk t159655(get(T6_68743, NM(117), SITE(98408))); t159655.next();) { Value q2_68766 = t159655.now();
{
if (truthy(({ const bool t159657 = equal(q2_68766, o_68738); t159657 ? Value(t159657) : ({ const Value t159656 = get(q2_68766, NM(757), SITE(98409)); !truthy(t159656) ? t159656 : Value(less(get(q2_68766, NM(370), SITE(98410)), Value(0.0), 1)); }); }))) {
continue;
}
double h4_68767 = (num(get(q2_68766, NM(85), SITE(98411))) / 2.0);
if (less(get(q2_68766, NM(370), SITE(98412)), Value(0.0), 0)) {
{
if (truthy(({ const Value t159659 = host5_68764; !truthy(t159659) ? t159659 : Value(({ Value t159658 = get(q2_68766, NM(103), SITE(98413)); less(t159658, get(host5_68764, NM(103), SITE(98414)), 3); })); }))) {
{
if (({ Value t159662 = add(end2_68759, Value((truthy(on14_68742) ? 1.0 : 2.5))); less(t159662, Value(({ Value t159661 = get(get(host5_68764, NM(3066), SITE(98415)), NM(679), SITE(98416)); Jmin(num(t159661), ({ Value t159660 = get(host5_68764, NM(103), SITE(98417)); (num(t159660) - (num(get(host5_68764, NM(85), SITE(98418))) / 2.0)); })); })), 1); })) {
return Value(!truthy(({ const double t159663 = 4.0; set(o_68738, NM(1291), Value(t159663), SITE(98419)); t159663; })));
}
continue;
}
}
if (truthy(({ const Value t159669 = ({ const bool t159668 = ({ Value t159665 = add(get(q2_68766, NM(103), SITE(98420)), Value(h4_68767)); less(t159665, Value(({ Value t159664 = get(o_68738, NM(103), SITE(98421)); (num(t159664) - (num(get(o_68738, NM(85), SITE(98422))) / 2.0)); })), 0); }); t159668 ? Value(t159668) : ({ const Value t159666 = self; ({ const Value t159667[] = {o_68738, place9_68750, q2_68766}; invoke(t159666, NM(1850), SITE(98423), t159667, uint32_t(3)); }); }); }); truthy(t159669) ? t159669 : get(q2_68766, NM(757), SITE(98424)); }))) {
continue;
}
double vx_68768 = (less(get(q2_68766, NM(296), SITE(98427)), Value(0.5), 1) ? ({ Value t159671 = get(q2_68766, NM(296), SITE(98425)); Jmax(num(t159671), Jmin(num(({ const Value t159670 = get(q2_68766, NM(2537), SITE(98426)); truthy(t159670) ? t159670 : Value(0.0); })), L5_68747)); }) : 0.0);
if (({ double t159675 = ({ Value t159672 = add(get(q2_68766, NM(103), SITE(98428)), Value(h4_68767)); (num(t159672) - (num(get(q2_68766, NM(296), SITE(98429))) * wait_68762)); }); (t159675 < (({ Value t159674 = ({ Value t159673 = get(o_68738, NM(103), SITE(98430)); add(t159673, Value((num(get(o_68738, NM(296), SITE(98431))) * wait_68762))); }); (num(t159674) - (num(get(o_68738, NM(85), SITE(98432))) / 2.0)); }) - 1.0)); })) {
continue;
}
if (({ double t159676 = ((num(get(q2_68766, NM(103), SITE(98433))) - h4_68767) - (vx_68768 * over25_68760)); less(Value(t159676), add(end2_68759, Value((truthy(on14_68742) ? 1.0 : 3.0))), 0); })) {
return Value(!truthy(({ const double t159677 = 4.0; set(o_68738, NM(1291), Value(t159677), SITE(98434)); t159677; })));
}
}
} else {
if (({ Value t159678 = get(q2_68766, NM(103), SITE(98435)); less(t159678, get(T6_68743, NM(103), SITE(98436)), 1); })) {
{
if (((less(get(q2_68766, NM(81), SITE(98437)), Value(0.6), 0) && ({ double t159681 = ({ double t159680 = (num(get(q2_68766, NM(103), SITE(98438))) - h4_68767); (t159680 + ({ Value t159679 = get(q2_68766, NM(296), SITE(98439)); (num(t159679) * t_68755); })); }); less(Value(t159681), add(end2_68759, Value(2.0)), 0); })) && !(equal(get(q2_68766, NM(3007), SITE(98440)), Value(2.0)) && ({ Value t159682 = get(q2_68766, NM(296), SITE(98441)); less(t159682, add(v_68745, Value(1.0)), 1); })))) {
return Value(!truthy(({ const double t159683 = 5.0; set(o_68738, NM(1291), Value(t159683), SITE(98442)); t159683; })));
}
}
} else {
if (({ Value t159684 = get(q2_68766, NM(103), SITE(98443)); less(t159684, get(o_68738, NM(103), SITE(98444)), 1); })) {
{
if ((((!equal(get(q2_68766, NM(3007), SITE(98445)), Value(2.0)) || (less(get(q2_68766, NM(296), SITE(98446)), Value(1.5), 0) && !truthy(on14_68742))) && ({ Value t159685 = get(q2_68766, NM(81), SITE(98447)); less(t159685, Value((num(need3_68740) - 0.1)), 0); })) && less(get(q2_68766, NM(81), SITE(98448)), Value((-0.5)), 1))) {
return Value(!truthy(({ const double t159686 = 6.0; set(o_68738, NM(1291), Value(t159686), SITE(98449)); t159686; })));
}
}
} else {
if ((less(get(q2_68766, NM(81), SITE(98450)), Value(0.4), 1) && !small11_68751)) {
{
double g_68769 = ({ double t159689 = ({ Value t159687 = get(o_68738, NM(103), SITE(98451)); (num(t159687) - num(get(q2_68766, NM(103), SITE(98452)))); }); (t159689 - (num(({ Value t159688 = get(q2_68766, NM(85), SITE(98453)); add(t159688, get(o_68738, NM(85), SITE(98454))); })) / 2.0)); });
if ((g_68769 < (3.0 + (Jmax(0.0, ({ Value t159690 = get(q2_68766, NM(296), SITE(98455)); (num(t159690) - num(get(o_68738, NM(296), SITE(98456)))); })) * 3.0)))) {
return Value(!truthy(({ const double t159691 = 7.0; set(o_68738, NM(1291), Value(t159691), SITE(98457)); t159691; })));
}
}
}
}
}
}
}
}
if (!small11_68751) {
{
for (Walk t159692(get(T6_68743, NM(3006), SITE(98458))); t159692.next();) { Value h4_68770 = t159692.now();
if ((({ Value t159693 = get(h4_68770, NM(103), SITE(98459)); less(t159693, Value((num(get(o_68738, NM(103), SITE(98460))) - 5.0)), 1); }) && ({ double t159695 = ({ Value t159694 = get(h4_68770, NM(103), SITE(98461)); (num(t159694) - num(get(h4_68770, NM(295), SITE(98462)))); }); less(Value(t159695), add(end2_68759, Value(14.0)), 0); }))) {
return Value(!truthy(({ const double t159696 = 8.0; set(o_68738, NM(1291), Value(t159696), SITE(98463)); t159696; })));
}
}
}
}
if (!small11_68751) {
{
Value tunnel_68771 = ({ const Value t159701 = get(({ const Value t159697 = get(T6_68743, NM(762), SITE(98464)); ({ const Value t159698[] = {get(T6_68743, NM(103), SITE(98465))}; invoke(t159697, NM(81), SITE(98466), t159698, uint32_t(1)); }); }), NM(695), SITE(98467)); truthy(t159701) ? t159701 : get(({ const Value t159699 = get(T6_68743, NM(762), SITE(98468)); ({ const Value t159700[] = {get(o_68738, NM(103), SITE(98469))}; invoke(t159699, NM(81), SITE(98470), t159700, uint32_t(1)); }); }), NM(695), SITE(98471)); }); Value see3_68772 = (truthy(({ const Value t159707 = ({ const Value t159706 = tunnel_68771; !truthy(t159706) ? t159706 : Value(creeps_68746); }); !truthy(t159707) ? t159707 : Value(less(get(o_68738, NM(3077), SITE(98478)), Value(6.0), 1)); })) ? Value(200.0) : ({ const Value t159702 = get(T6_68743, NM(15), SITE(98472)); ({ const Value t159703[] = {get(o_68738, NM(103), SITE(98473)), Value(1.0), Value(Jmax(60.0, ({ Value t159705 = get(T6_68743, NM(57), SITE(98474)); (num(t159705) - ({ Value t159704 = get(o_68738, NM(103), SITE(98475)); (num(t159704) - num(get(T6_68743, NM(103), SITE(98476)))); })); })))}; invoke(t159702, NM(2429), SITE(98477), t159703, uint32_t(3)); }); })); double full_68773 = ((num(end2_68759) - num(get(o_68738, NM(103), SITE(98479)))) + (L5_68747 * over25_68760));
if (less(see3_68772, Value((creeps_68746 ? Jmin(full_68773, ((20.0 + (L5_68747 * 1.1)) + ((L5_68747 * L5_68747) / 7.0))) : full_68773)), 0)) {
return Value(!truthy(({ const double t159708 = 9.0; set(o_68738, NM(1291), Value(t159708), SITE(98480)); t159708; })));
}
}
}
(void)({ const double t159709 = top3_68748; set(o_68738, NM(3078), Value(t159709), SITE(98481)); t159709; });
(void)({ const Value t159710 = place9_68750; set(o_68738, NM(1145), t159710, SITE(98482)); t159710; });
(void)({ const Value t159711 = add(get(T6_68743, NM(507), SITE(98483)), Value(over25_68760)); set(o_68738, NM(3079), t159711, SITE(98484)); t159711; });
(void)({ const Value t159712 = end2_68759; set(o_68738, NM(3080), t159712, SITE(98485)); t159712; });
return Value(true);
}
// spell 55114
Value w10770(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68994 = c[0]; Value gap3_68995 = c[1]; Value miss_68996 = c[2]; 
double x_68997 = (num(miss_68996) / (G.LOCK2_1819 * 0.8)); double a2_68998 = (truthy(get(o_68994, NM(850), SITE(99251))) ? 0.55 : 1.0); Value D11_68999 = ({ Value t160459 = ({ Value t160458 = ({ double t160457 = Jmax(0.0, (num(gap3_68995) - x_68997)); add(Value(t160457), get(self, NM(85), SITE(99252))); }); add(t160458, get(o_68994, NM(85), SITE(99253))); }); add(t160459, Value(G.CLEAR2_1817)); }); double v0_69000 = 1.2; double top3_69001 = Jmax(2.0, Jmin(9.0, num(({ const Value t160460 = get(o_68994, NM(440), SITE(99254)); truthy(t160460) ? t160460 : Value(9.0); })))); double t_69002 = ((top3_69001 - v0_69000) / a2_68998); double d_69003 = (((top3_69001 + v0_69000) / 2.0) * t_69002);
return Value(((((x_68997 / 1.1) + (truthy(x_68997) ? 0.8 : 0.0)) + (less(Value(d_69003), D11_68999, 1) ? ((std::sqrt(((v0_69000 * v0_69000) + ((2.0 * a2_68998) * num(D11_68999)))) - v0_69000) / a2_68998) : (t_69002 + ((num(D11_68999) - d_69003) / top3_69001)))) + 1.0));
}
// zips 55160
Value w10776(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69023 = c[0]; Value a2_69024 = c[1]; 
Box* x_69025 = box(null);
for (Walk t160515(get(self, NM(117), SITE(99322))); t160515.next();) { Value q2_69029 = t160515.now();
if (((((less(get(q2_69029, NM(3097), SITE(99323)), Value(3.0), 1) && ({ Value t160516 = get(q2_69029, NM(753), SITE(99324)); equal(t160516, Value((num(get(o_69023, NM(753), SITE(99325))) - 1.0))); })) && ({ Value t160517 = get(q2_69029, NM(103), SITE(99326)); less(t160517, get(o_69023, NM(103), SITE(99327)), 1); })) && (({ Value t160518 = get(q2_69029, NM(103), SITE(99328)); (num(t160518) - num(get(o_69023, NM(103), SITE(99329)))); }) < 60.0)) && (!truthy(x_69025->v) || ({ Value t160519 = get(q2_69029, NM(103), SITE(99330)); less(t160519, get(x_69025->v, NM(103), SITE(99331)), 1); })))) {
(void)(x_69025->v = q2_69029);
}
}
if (!truthy(x_69025->v)) {
{
(void)({ const Value t160520 = ({ 0.0; undefined; }); set(o_69023, NM(3098), t160520, SITE(99332)); t160520; });
return a2_69024;
}
}
double g_69026 = ({ double t160523 = ({ Value t160521 = get(x_69025->v, NM(103), SITE(99333)); (num(t160521) - num(get(o_69023, NM(103), SITE(99334)))); }); (t160523 - (num(({ Value t160522 = get(x_69025->v, NM(85), SITE(99335)); add(t160522, get(o_69023, NM(85), SITE(99336))); })) / 2.0)); }); double u_69027 = ({ Value t160524 = get(o_69023, NM(296), SITE(99337)); (num(t160524) - num(get(x_69025->v, NM(296), SITE(99338)))); });
if (({ Value t160525 = get(o_69023, NM(3098), SITE(99339)); !equal(t160525, x_69025->v); })) {
{
if (truthy(({ const bool t160528 = ((g_69026 < 5.0) || ((u_69027 > 0.0) && (((u_69027 * u_69027) / 4.4) > ((g_69026 - 4.5) - (0.35 * num(get(x_69025->v, NM(296), SITE(99340)))))))); t160528 ? Value(t160528) : ({ const Value t160526 = get(self, NM(117), SITE(99341)); ({ const Value t160527[] = {Value(function(w10777, "", 1, {Value(reinterpret_cast<uint64_t>(x_69025), 0), o_69023}, 2))}; invoke(t160526, NM(73), SITE(99342), t160527, uint32_t(1)); }); }); }))) {
return a2_69024;
}
(void)({ const Value t160529 = x_69025->v; set(o_69023, NM(3098), t160529, SITE(99343)); t160529; });
(void)({ const Value t160530 = add(get(self, NM(507), SITE(99344)), Value(9.0)); set(o_69023, NM(3099), t160530, SITE(99345)); t160530; });
}
}
if (({ Value t160531 = get(self, NM(507), SITE(99346)); less(t160531, get(o_69023, NM(3099), SITE(99347)), 1); })) {
return a2_69024;
}
double va_69028 = ({ double t160532 = Jmax(0.0, num(get(x_69025->v, NM(296), SITE(99348)))); (t160532 + std::sqrt((3.2 * Jmax(0.0, ((g_69026 - 5.0) - (0.35 * num(get(o_69023, NM(296), SITE(99349))))))))); });
return (less(Value(va_69028), add(get(o_69023, NM(296), SITE(99351)), Value(1.0)), 0) ? Value(Jmin(num(a2_69024), num(({ const Value t160533[] = {Value(((va_69028 - num(get(o_69023, NM(296), SITE(99350)))) * 1.3)), Value((-2.4)), Value(1.0)}; call(G.clamp4_264, undefined, t160533, uint32_t(3)); })))) : a2_69024);
}
// function 55386
Value w10795(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_69123 = c[0]; 
return Value((((((less(get(o_69123, NM(370), SITE(99818)), Value(0.0), 1) && !truthy(get(o_69123, NM(757), SITE(99819)))) && less(get(o_69123, NM(81), SITE(99820)), Value(0.6), 0)) && ({ Value t160893 = get(o_69123, NM(103), SITE(99821)); less(t160893, get(self, NM(103), SITE(99822)), 1); })) && ({ Value t160894 = get(self, NM(296), SITE(99823)); less(t160894, add(get(o_69123, NM(296), SITE(99824)), Value(0.5)), 1); })) && (({ double t160897 = ({ Value t160895 = get(o_69123, NM(103), SITE(99825)); (num(t160895) - num(get(self, NM(103), SITE(99826)))); }); (t160897 / ({ Value t160896 = get(self, NM(296), SITE(99827)); (num(t160896) - num(get(o_69123, NM(296), SITE(99828)))); })); }) < 9.0)));
}
// by3 56704
Value f10844(Value f3_69496, Value l_69494) { 
return ({ const Value t162192 = l_69494; ({ const Value t162193[] = {f3_69496}; invoke(t162192, NM(70), SITE(101468), t162193, uint32_t(1)); }); });
}
// ohno 57300
Value w11012(const Call& c) { Globals& G = *now_; (void)c;     Value t_70118 = c[0]; 
return made(SHAPE(1716), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t163330[] = {Value((num(t_70118) * 2.5))}; call(G.sin3_1887, undefined, t163330, uint32_t(1)); }))))), Value((-0.1))});
}
// heavy 57316
Value w11022(const Call& c) { (void)c;      
return made(SHAPE(1048), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// wipe 57319
Value w11025(const Call& c) { Globals& G = *now_; (void)c;     Value t_70129 = c[0]; 
return made(SHAPE(714), {listed({Value((0.44 + (0.08 * num(({ const Value t163342[] = {Value((num(t_70129) * 4.0))}; call(G.sin3_1887, undefined, t163342, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t163343[] = {Value((num(t_70129) * 2.6))}; call(G.sin3_1887, undefined, t163343, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// kiss 57331
Value w11037(const Call& c) { (void)c;      
return made(SHAPE(1716), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// seedOf 58507
Value w11096(const Call& c) { Globals& G = *now_; (void)c;     Value o_70288 = c[0]; 
return Value((truthy(({ const Value t163609 = ({ const Value t163607 = global(NM(305), SITE(101940)); ({ const Value t163608[] = {Value(num(get(o_70288, NM(80), SITE(101941))))}; invoke(t163607, NM(1343), SITE(101942), t163608, uint32_t(1)); }); }); !truthy(t163609) ? t163609 : Value(!equal(get(o_70288, NM(80), SITE(101943)), null)); })) ? Jmod(num(({ const Value t163598[] = {({ const Value t163599[] = {get(o_70288, NM(80), SITE(101936))}; call(G.abs3_1913, undefined, t163599, uint32_t(1)); })}; call(G.floor2_1917, undefined, t163598, uint32_t(1)); })), 99991.0) : Jmod(num(({ const Value t163600[] = {({ double t163606 = (num(({ const Value t163601 = get(o_70288, NM(152), SITE(101937)); truthy(t163601) ? t163601 : Value(1.0); })) * 7919.0); add(Value(t163606), ({ const Value t163604 = ({ const Value t163602[] = {({ const Value t163603 = get(o_70288, NM(204), SITE(101938)); truthy(t163603) ? t163603 : TX(710); })}; call(G.rgb6_1921, undefined, t163602, uint32_t(1)); }); ({ const Value t163605[] = {Value(function(w11097, "", 2, {}, 2)), Value(0.0)}; invoke(t163604, NM(132), SITE(101939), t163605, uint32_t(2)); }); })); })}; call(G.floor2_1917, undefined, t163600, uint32_t(1)); })), 9973.0)));
}
// locked 61738
Value w11192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(1093), SITE(102334)), NM(1135), SITE(102335))) ? ({ const Value t164208 = ({ const Value t164207 = get(self, NM(1093), SITE(102331)); invoke(t164207, NM(292), SITE(102332), nullptr, uint32_t(0)); }); ({ const Value t164209[] = {Value(function(w11193, "", 1, {}, 2))}; invoke(t164208, NM(70), SITE(102333), t164209, uint32_t(1)); }); }) : Value(array()));
}
// function 61869
Value w11214(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value(!truthy(get(self, NM(3137), SITE(102602))));
}
// function 63940
Value w11349(const Call& c) { (void)c;   const Value S44_71316 = c.fn->held_()[0]; const Value s2_71318 = c.fn->held_()[1]; const Value scared_71324 = c.fn->held_()[2]; const Value v_71322 = c.fn->held_()[3];  Value c2_71333 = c[0]; Value i_71334 = c[1]; 
return ({ const Value t166696 = Value(function(w11350, "", 0, {S44_71316, i_71334, c2_71333, s2_71318, scared_71324, v_71322}, 0)); call(t166696, undefined, nullptr, uint32_t(0)); });
}
// cop 70108
Value w11540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_71915 = get(get(self, NM(219), SITE(106580)), NM(104), SITE(106581));
return ((equal(L5_71915, TX(48)) || equal(L5_71915, TX(47))) ? ({ const Value t169908 = self; ({ const Value t169909[] = {TX(1122), made(SHAPE(1787), {TX(11950), (equal(L5_71915, TX(48)) ? TX(11951) : TX(11947)), Value((equal(L5_71915, TX(48)) ? 5.0 : 2.0)), TX(11952), TX(11953), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.05), Value(1.0)})}; invoke(t169908, NM(425), SITE(106582), t169909, uint32_t(2)); }); }) : ({ const Value t169910 = self; ({ const Value t169911[] = {TX(1122), made(SHAPE(1788), {(equal(L5_71915, TX(527)) ? TX(11954) : (equal(L5_71915, TX(531)) ? TX(11955) : TX(11956))), (equal(L5_71915, TX(527)) ? TX(11957) : TX(11958)), Value(1.0), TX(11959), TX(11960), Value(1.0), Value(0.0), Value(0.0), Value(1.0)})}; invoke(t169910, NM(425), SITE(106583), t169911, uint32_t(2)); }); }));
}
// dash 70234
Value w11568(const Call& c) { (void)c; Value self = c.self;  const Value g_71966 = c.fn->held_()[0]; const Value L5_71967 = c.fn->held_()[1];   
(void)({ const bool t170069 = false; set(g_71966, NM(737), Value(t170069), SITE(106718)); t170069; });
(void)({ const Value t170070 = get(g_71966, NM(174), SITE(106719)); set(g_71966, NM(101), t170070, SITE(106720)); t170070; });
(void)({ const bool t170071 = true; set(g_71966, NM(1164), Value(t170071), SITE(106721)); t170071; });
(void)({ const Value t170072 = L5_71967; ({ const Value t170073[] = {TX(5031), Value((-10.0)), self}; invoke(t170072, NM(1122), SITE(106722), t170073, uint32_t(3)); }); });
return undefined;
}
// behind 70665
Value w11636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72195 = c[0]; Value z_72196 = c[1]; Value half6_72197 = c[2]; Value X_72198 = c[3]; Value Z03_72199 = c[4]; Value h4_72200 = c[5]; 
const Value t170824 = get(self, NM(287), SITE(107501)); needObject(t170824); Value s2_72201 = get(t170824, NM(103), SITE(107502)); Value dz_72202 = get(t170824, NM(517), SITE(107503)); double k_72203 = (1.0 / num(add(z_72196, dz_72202))); double K2_72204 = (1.0 / num(add(Z03_72199, dz_72202))); double a2_72205 = (((num(x_72195) - num(half6_72197)) - num(s2_72201)) * k_72203); double b_72206 = ((num(add(x_72195, half6_72197)) - num(s2_72201)) * k_72203); double A3_72207 = (((num(X_72198) - num(h4_72200)) - num(s2_72201)) * K2_72204); double B14_72208 = ((num(add(X_72198, h4_72200)) - num(s2_72201)) * K2_72204);
return ({ const Value t170825[] = {Value((({ Value t170828 = ({ const Value t170826[] = {Value(b_72206), Value(B14_72208)}; call(G.min9_2210, undefined, t170826, uint32_t(2)); }); (num(t170828) - num(({ const Value t170827[] = {Value(a2_72205), Value(A3_72207)}; call(G.max9_2211, undefined, t170827, uint32_t(2)); }))); }) / (b_72206 - a2_72205))), Value(0.0), Value(1.0)}; call(G.clamp8_2216, undefined, t170825, uint32_t(3)); });
}
// dirt 70991
Value w11695(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72460 = c[0]; Value a2_72461 = c[1]; Value x_72462 = c[2]; Value y_72463 = c[3]; Value m3_72464 = c[4]; Value t_72465 = c[5]; Value line10_72466 = c[6]; 
Value P15_72467 = ({ const Value t171319[] = {K2_72460, a2_72461, x_72462, y_72463, m3_72464, line10_72466}; call(G.pen2_2234, undefined, t171319, uint32_t(6)); }); Value k_72468 = ({ const Value t171320 = get(a2_72461, NM(111), SITE(107836)); truthy(t171320) ? t171320 : Value(1.0); });
(void)({ const Value t171321 = P15_72467; ({ const Value t171322[] = {Value(0.0), Value((0.02 * num(k_72468))), Value((0.09 * num(k_72468))), Value((0.035 * num(k_72468))), ({ const Value t171323[] = {TX(11986)}; call(t_72465, undefined, t171323, uint32_t(1)); })}; invoke(t171321, NM(490), SITE(107837), t171322, uint32_t(5)); }); });
(void)({ const Value t171324 = P15_72467; ({ const Value t171325[] = {Value(0.01), Value((0.06 * num(k_72468))), Value((0.06 * num(k_72468))), Value((0.03 * num(k_72468))), ({ const Value t171326[] = {TX(11987)}; call(t_72465, undefined, t171326, uint32_t(1)); })}; invoke(t171324, NM(490), SITE(107838), t171325, uint32_t(5)); }); });
(void)({ const Value t171327 = P15_72467; ({ const Value t171328[] = {Value(0.0), Value((0.095 * num(k_72468))), Value((0.03 * num(k_72468))), Value((0.025 * num(k_72468))), ({ const Value t171329[] = {TX(11988)}; call(t_72465, undefined, t171329, uint32_t(1)); })}; invoke(t171327, NM(490), SITE(107839), t171328, uint32_t(5)); }); });
return undefined;
}
// mower 71274
Value w11740(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72835 = c[0]; Value a2_72836 = c[1]; Value x_72837 = c[2]; Value y_72838 = c[3]; Value m3_72839 = c[4]; Value t_72840 = c[5]; Value line10_72841 = c[6]; 
Value P15_72842 = ({ const Value t171830[] = {K2_72835, a2_72836, x_72837, y_72838, m3_72839, line10_72841}; call(G.pen2_2234, undefined, t171830, uint32_t(6)); });
(void)({ const Value t171831 = P15_72842; ({ const Value t171832[] = {Value((-0.3)), Value(0.12), Value(0.6), Value(0.2), ({ const Value t171833[] = {TX(1280)}; call(t_72840, undefined, t171833, uint32_t(1)); })}; invoke(t171831, NM(488), SITE(108098), t171832, uint32_t(5)); }); });
(void)({ const Value t171834[] = {P15_72842, t_72840, Value((-0.26)), Value(0.11)}; call(G.wheel3_2235, undefined, t171834, uint32_t(4)); });
(void)({ const Value t171835[] = {P15_72842, t_72840, Value(0.26), Value(0.11)}; call(G.wheel3_2235, undefined, t171835, uint32_t(4)); });
(void)({ const Value t171836 = P15_72842; ({ const Value t171837[] = {listed({listed({Value((-0.3)), Value(0.3)}), listed({Value((-0.85)), Value(1.0)})}), ({ const Value t171838[] = {TX(654)}; call(t_72840, undefined, t171838, uint32_t(1)); }), Value(0.035)}; invoke(t171836, NM(49), SITE(108099), t171837, uint32_t(3)); }); });
return undefined;
}
// Pen 72897
Value w11821(const Call& c) { Globals& G = *now_; (void)c;      
return G.Pen2_2427;
}
// ask 74429
Value w11974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73972 = c[0]; Value seen4_73973 = c[1]; Value light5_73974 = c[2]; Value order3_73975 = c[3]; 
(void)({ const Value t174108 = get(self, NM(126), SITE(109392)); set(q2_73972, NM(3183), t174108, SITE(109393)); t174108; });
(void)({ const Value t174109 = light5_73974; set(q2_73972, NM(189), t174109, SITE(109394)); t174109; });
(void)({ const Value t174111 = ({ const Value t174110 = get(light5_73974, NM(428), SITE(109395)); !t174110.none() ? t174110 : Value(G.FORMS3_2353); }); set(q2_73972, NM(428), t174111, SITE(109396)); t174111; });
(void)({ const Value t174113 = ({ const Value t174112 = get(light5_73974, NM(584), SITE(109397)); truthy(t174112) ? t174112 : Value(0.0); }); set(q2_73972, NM(584), t174113, SITE(109398)); t174113; });
(void)({ const Value t174114 = seen4_73973; set(q2_73972, NM(1328), t174114, SITE(109399)); t174114; });
if (!truthy(get(q2_73972, NM(60), SITE(109400)))) {
{
double v_73978 = ((num(seen4_73973) * num(({ const Value t174115 = order3_73975; !t174115.none() ? t174115 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(2148), SITE(109401))) && less(Value(v_73978), get(self, NM(2537), SITE(109402)), 1))) {
{
(void)({ const double t174116 = v_73978; set(self, NM(2537), Value(t174116), SITE(109403)); t174116; });
(void)({ const Value t174117 = q2_73972; set(self, NM(3177), t174117, SITE(109404)); t174117; });
}
}
return null;
}
}
double wait_73976 = ({ Value t174118 = get(self, NM(126), SITE(109405)); (num(t174118) - num(get(q2_73972, NM(81), SITE(109406)))); }); Value due2_73977 = (truthy(({ const Value t174125 = get(q2_73972, NM(918), SITE(109415)); !truthy(t174125) ? t174125 : Value(!truthy(get(q2_73972, NM(1398), SITE(109416)))); })) ? Value(({ double t174124 = (({ Value t174119 = get(q2_73972, NM(126), SITE(109407)); !equal(t174119, get(get(light5_73974, NM(207), SITE(109408)), NM(126), SITE(109409))); }) ? (wait_73976 / 14.0) : 0.0); (t174124 + ({ double t174123 = ({ double t174122 = ({ Value t174120 = get(self, NM(507), SITE(109410)); (num(t174120) - num(get(q2_73972, NM(3184), SITE(109411)))); }); (t174122 / (({ Value t174121 = get(q2_73972, NM(3182), SITE(109412)); !equal(t174121, get(q2_73972, NM(628), SITE(109413))); }) ? 1.1 : 2.2)); }); (t174123 * (truthy(get(q2_73972, NM(129), SITE(109414))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen4_73973));
if (((less(due2_73977, Value(1.0), 1) && less(due2_73977, get(self, NM(1245), SITE(109417)), 1)) && !equal(({ Value t174127; t174127 = ({ const Value t174128 = get(self, NM(3176), SITE(109418)); if (t174128.none()) goto L174126; get(t174128, NM(780), SITE(109419)); }); L174126: t174127; }), q2_73972))) {
{
(void)({ const Value t174129 = due2_73977; set(self, NM(1245), t174129, SITE(109420)); t174129; });
(void)({ const Value t174130 = q2_73972; set(self, NM(584), t174130, SITE(109421)); t174130; });
}
}
return (truthy(({ const Value t174131 = get(q2_73972, NM(918), SITE(109422)); !truthy(t174131) ? t174131 : Value(!truthy(get(q2_73972, NM(1398), SITE(109423)))); })) ? q2_73972 : null);
}
// function 74494
Value w11981(const Call& c) { (void)c;   const Value q2_73986 = c.fn->held_()[0];  Value e_73993 = c[0]; Value i_73994 = c[1]; 
return Value((std::fabs((num(e_73993) - num(element(get(q2_73986, NM(3185), SITE(109522)), i_73994)))) < 5.0));
}
// field 75318
Value w12015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_74136 = c[0]; Value s2_74137 = c[1]; Value t_74138 = c[2]; Value o_74139 = c[3]; Value F6_74140 = c[4]; 
Value n12_74141 = ({ const Value t174675[] = {get(self, NM(516), SITE(110034)), Value(111.0), Value(({ double t174676 = (num(t_74138) * 0.31); (t174676 + (num(s2_74137) / 61000.0)); }))}; call(G.noise_269, undefined, t174675, uint32_t(3)); }); Value n22_74142 = ({ const Value t174677[] = {get(self, NM(516), SITE(110035)), Value(112.0), Value(({ double t174678 = (num(t_74138) * 0.23); (t174678 - (num(s2_74137) / 83000.0)); }))}; call(G.noise_269, undefined, t174677, uint32_t(3)); }); Value n3_74143 = ({ const Value t174679[] = {get(self, NM(516), SITE(110036)), Value(113.0), Value(({ double t174680 = (num(t_74138) * 0.37); (t174680 + (num(s2_74137) / 47000.0)); }))}; call(G.noise_269, undefined, t174679, uint32_t(3)); });
if (equal(name_74136, TX(3549))) {
{
(void)({ const Value t174681 = get(o_74139, NM(551), SITE(110037)); set(F6_74140, NM(551), t174681, SITE(110038)); t174681; });
(void)({ const Value t174682 = get(o_74139, NM(456), SITE(110039)); set(F6_74140, NM(542), t174682, SITE(110040)); t174682; });
(void)({ const Value t174683 = get(o_74139, NM(612), SITE(110041)); set(F6_74140, NM(612), t174683, SITE(110042)); t174683; });
(void)({ const Value t174684 = get(o_74139, NM(608), SITE(110043)); set(F6_74140, NM(608), t174684, SITE(110044)); t174684; });
(void)({ const Value t174685 = get(o_74139, NM(541), SITE(110045)); set(F6_74140, NM(505), t174685, SITE(110046)); t174685; });
(void)({ const Value t174686 = get(o_74139, NM(370), SITE(110047)); set(F6_74140, NM(370), t174686, SITE(110048)); t174686; });
(void)({ const double t174691 = ({ const double t174690 = ({ const double t174689 = ({ const double t174688 = ({ const double t174687 = 0.0; set(F6_74140, NM(433), Value(t174687), SITE(110049)); t174687; }); set(F6_74140, NM(1466), Value(t174688), SITE(110050)); t174688; }); set(F6_74140, NM(3190), Value(t174689), SITE(110051)); t174689; }); set(F6_74140, NM(564), Value(t174690), SITE(110052)); t174690; }); set(F6_74140, NM(1376), Value(t174691), SITE(110053)); t174691; });
(void)({ const Value t174693 = ({ const Value t174692[] = {Value(((num(get(o_74139, NM(541), SITE(110054))) - 4.0) / 9.0))}; call(G.clamp4_264, undefined, t174692, uint32_t(1)); }); set(F6_74140, NM(1377), t174693, SITE(110055)); t174693; });
(void)({ const double t174694 = ((less(get(o_74139, NM(456), SITE(110057)), Value(0.75), 1) && less(get(o_74139, NM(608), SITE(110058)), Value(7.0), 1)) ? (0.67 * (num(get(o_74139, NM(456), SITE(110056))) - 0.55)) : 0.0); set(F6_74140, NM(1271), Value(t174694), SITE(110059)); t174694; });
double h4_74146 = Jmod(num(t_74138), 24.0); double early3_74147 = ({ Value t174697 = ({ const Value t174695[] = {Value(h4_74146), Value(2.5), Value(5.0)}; call(G.ease_267, undefined, t174695, uint32_t(3)); }); (num(t174697) * (1.0 - num(({ const Value t174696[] = {Value(h4_74146), Value(8.2), Value(10.5)}; call(G.ease_267, undefined, t174696, uint32_t(3)); })))); });
(void)({ const double t174711 = (((early3_74147 > 0.0) && less(get(o_74139, NM(456), SITE(110068)), Value(0.1), 0)) ? ({ double t174710 = ({ double t174708 = ({ double t174705 = ((truthy(({ Value t174699; t174699 = ({ const Value t174701 = ({ const Value t174700 = get(get(self, NM(104), SITE(110060)), NM(649), SITE(110061)); if (t174700.none()) goto L174698; element(t174700, get(o_74139, NM(623), SITE(110062))); }); if (t174701.none()) goto L174698; get(t174701, NM(719), SITE(110063)); }); L174698: t174699; })) ? 0.0 : 0.8) * early3_74147); (t174705 * num(({ const Value t174702[] = {({ const Value t174703[] = {get(self, NM(516), SITE(110064)), Value(91.0), Value(({ double t174704 = (num(s2_74137) / 7000.0); (t174704 + (std::floor((num(t_74138) / 24.0)) * 3.7)); }))}; call(G.noise_269, undefined, t174703, uint32_t(3)); }), Value(0.1), Value(0.55)}; call(G.ease_267, undefined, t174702, uint32_t(3)); }))); }); (t174708 * (1.0 - num(({ const Value t174706[] = {({ const Value t174707 = get(o_74139, NM(1000), SITE(110065)); !t174707.none() ? t174707 : get(o_74139, NM(541), SITE(110066)); }), Value(3.5), Value(6.0)}; call(G.ease_267, undefined, t174706, uint32_t(3)); })))); }); (t174710 * (1.0 - num(({ const Value t174709[] = {get(o_74139, NM(551), SITE(110067)), Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t174709, uint32_t(3)); })))); }) : 0.0); set(F6_74140, NM(1255), Value(t174711), SITE(110069)); t174711; });
Value c2_74148 = get(o_74139, NM(551), SITE(110070)); Value w_74149 = get(o_74139, NM(456), SITE(110071));
(void)({ const Value t174715 = ({ const Value t174712[] = {Value(({ double t174714 = ({ double t174713 = ((num(c2_74148) * 1.25) - 0.3); (t174713 + (0.2 * num(n12_74141))); }); (t174714 + (0.5 * num(w_74149))); }))}; call(G.clamp4_264, undefined, t174712, uint32_t(1)); }); set(F6_74140, NM(1374), t174715, SITE(110072)); t174715; });
(void)({ const Value t174720 = ({ const Value t174716[] = {Value(({ double t174719 = (num(c2_74148) * 0.8); (t174719 + ({ double t174718 = (0.25 * num(n22_74142)); (t174718 * num(({ const Value t174717[] = {c2_74148, Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t174717, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t174716, uint32_t(1)); }); set(F6_74140, NM(1375), t174720, SITE(110073)); t174720; });
(void)({ const Value t174723 = ({ const Value t174721[] = {Value(({ double t174722 = (0.42 + (0.75 * num(n3_74143))); (t174722 * (1.0 - (0.8 * num(w_74149)))); }))}; call(G.clamp4_264, undefined, t174721, uint32_t(1)); }); set(F6_74140, NM(795), t174723, SITE(110074)); t174723; });
(void)({ const Value t174729 = ({ const Value t174724[] = {Value(({ double t174728 = ({ double t174725 = (1.12 - (0.95 * num(c2_74148))); (t174725 - (0.3 * num(w_74149))); }); (t174728 + ({ double t174727 = (0.3 * num(n22_74142)); (t174727 * num(({ const Value t174726[] = {c2_74148, Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t174726, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t174724, uint32_t(1)); }); set(F6_74140, NM(705), t174729, SITE(110075)); t174729; });
(void)({ const Value t174735 = ({ const Value t174730[] = {Value(({ double t174734 = ({ double t174731 = (1.05 - (0.8 * num(c2_74148))); (t174731 - (0.35 * num(w_74149))); }); (t174734 + ({ double t174733 = (0.55 * num(n12_74141)); (t174733 * num(({ const Value t174732[] = {c2_74148, Value(0.15), Value(0.5)}; call(G.ease_267, undefined, t174732, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t174730, uint32_t(1)); }); set(F6_74140, NM(359), t174735, SITE(110076)); t174735; });
return F6_74140;
}
}
if (equal(name_74136, TX(12031))) {
{
Value q2_74150 = get(self, NM(3181), SITE(110077)); Value w_74151 = get(q2_74150, NM(542), SITE(110078)); double c2_74152 = ({ Value t174737 = get(q2_74150, NM(1073), SITE(110079)); double t174738 = (0.92 * num(({ const Value t174736[] = {w_74151, Value(0.0), Value(0.22)}; call(G.ease_267, undefined, t174736, uint32_t(3)); }))); Jmax(Jmax(num(t174737), t174738), (0.5 * num(get(q2_74150, NM(1286), SITE(110080))))); });
(void)({ const double t174739 = c2_74152; set(F6_74140, NM(551), Value(t174739), SITE(110081)); t174739; });
(void)({ const Value t174740 = w_74151; set(F6_74140, NM(542), t174740, SITE(110082)); t174740; });
(void)({ const double t174741 = (0.12 * c2_74152); set(F6_74140, NM(612), Value(t174741), SITE(110083)); t174741; });
(void)({ const Value t174742 = get(o_74139, NM(608), SITE(110084)); set(F6_74140, NM(608), t174742, SITE(110085)); t174742; });
(void)({ const double t174743 = (30.0 * Jpow(num(get(q2_74150, NM(505), SITE(110086))), 1.4)); set(F6_74140, NM(505), Value(t174743), SITE(110087)); t174743; });
(void)({ const double t174746 = ({ double t174745 = (258.0 + (34.0 * num(({ const Value t174744[] = {get(self, NM(516), SITE(110088)), Value(92.0), Value((num(get(self, NM(507), SITE(110089))) / 420.0))}; call(G.noise_269, undefined, t174744, uint32_t(3)); })))); (t174745 * G.RAD6_2358); }); set(F6_74140, NM(370), Value(t174746), SITE(110090)); t174746; });
(void)({ const double t174750 = ({ const double t174749 = ({ const double t174748 = ({ const double t174747 = 0.0; set(F6_74140, NM(1466), Value(t174747), SITE(110091)); t174747; }); set(F6_74140, NM(3190), Value(t174748), SITE(110092)); t174748; }); set(F6_74140, NM(564), Value(t174749), SITE(110093)); t174749; }); set(F6_74140, NM(1376), Value(t174750), SITE(110094)); t174750; });
(void)({ const double t174754 = ({ Value t174753 = ({ const Value t174751[] = {get(F6_74140, NM(505), SITE(110095)), Value(25.0), Value(34.0)}; call(G.ease_267, undefined, t174751, uint32_t(3)); }); (num(t174753) * num(({ const Value t174752[] = {w_74151, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t174752, uint32_t(3)); }))); }); set(F6_74140, NM(433), Value(t174754), SITE(110096)); t174754; });
(void)({ const Value t174756 = ({ const Value t174755[] = {Value(((num(get(F6_74140, NM(505), SITE(110097))) - 4.0) / 14.0))}; call(G.clamp4_264, undefined, t174755, uint32_t(1)); }); set(F6_74140, NM(1377), t174756, SITE(110098)); t174756; });
(void)({ const Value t174757 = get(q2_74150, NM(1286), SITE(110099)); set(F6_74140, NM(1271), t174757, SITE(110100)); t174757; });
(void)({ const double t174758 = (0.95 * Jpow(num(get(q2_74150, NM(1255), SITE(110101))), 1.7)); set(F6_74140, NM(1255), Value(t174758), SITE(110102)); t174758; });
(void)({ const Value t174760 = ({ const Value t174759[] = {Value((((c2_74152 * 1.25) - 0.3) + (0.5 * num(w_74151))))}; call(G.clamp4_264, undefined, t174759, uint32_t(1)); }); set(F6_74140, NM(1374), t174760, SITE(110103)); t174760; });
(void)({ const Value t174762 = ({ const Value t174761[] = {Value((c2_74152 * 0.8))}; call(G.clamp4_264, undefined, t174761, uint32_t(1)); }); set(F6_74140, NM(1375), t174762, SITE(110104)); t174762; });
(void)({ const Value t174765 = ({ const Value t174763[] = {Value(({ double t174764 = (0.42 + (0.4 * num(n3_74143))); (t174764 * (1.0 - (0.8 * num(w_74151)))); }))}; call(G.clamp4_264, undefined, t174763, uint32_t(1)); }); set(F6_74140, NM(795), t174765, SITE(110105)); t174765; });
(void)({ const Value t174767 = ({ const Value t174766[] = {Value(((1.12 - (0.95 * c2_74152)) - (0.3 * num(w_74151))))}; call(G.clamp4_264, undefined, t174766, uint32_t(1)); }); set(F6_74140, NM(705), t174767, SITE(110106)); t174767; });
(void)({ const Value t174769 = ({ const Value t174768[] = {Value(((1.05 - (0.8 * c2_74152)) - (0.35 * num(w_74151))))}; call(G.clamp4_264, undefined, t174768, uint32_t(1)); }); set(F6_74140, NM(359), t174769, SITE(110107)); t174769; });
return F6_74140;
}
}
Value p_74144 = (equal(name_74136, TX(12033)) ? ({ const Value t174770 = get(self, NM(779), SITE(110108)); truthy(t174770) ? t174770 : get(G.P10_2365, NM(3212), SITE(110109)); }) : element(G.P10_2365, name_74136));
for (Walk t174771(G.KEYS_2368); t174771.next();) { Value k_74153 = t174771.now();
(void)({ const Value t174773 = ({ const Value t174772 = element(p_74144, k_74153); truthy(t174772) ? t174772 : Value(0.0); }); put(F6_74140, k_74153, t174773); t174773; });
}
{
Value l_74154 = (equal(name_74136, TX(12033)) ? null : element(G.LAYERS_2366, name_74136));
if (truthy(l_74154)) {
{
(void)({ const Value t174774 = element(l_74154, 0.0); set(F6_74140, NM(1374), t174774, SITE(110110)); t174774; });
(void)({ const Value t174777 = ({ const Value t174775[] = {Value(({ Value t174776 = element(l_74154, 1.0); (num(t174776) * (1.0 + (0.3 * num(n22_74142)))); }))}; call(G.clamp4_264, undefined, t174775, uint32_t(1)); }); set(F6_74140, NM(1375), t174777, SITE(110111)); t174777; });
(void)({ const Value t174780 = ({ const Value t174778[] = {Value(({ Value t174779 = element(l_74154, 2.0); (num(t174779) * (1.0 + (1.1 * num(n3_74143)))); }))}; call(G.clamp4_264, undefined, t174778, uint32_t(1)); }); set(F6_74140, NM(795), t174780, SITE(110112)); t174780; });
(void)({ const Value t174784 = ({ const Value t174781[] = {({ Value t174783 = element(l_74154, 3.0); add(t174783, Value(({ double t174782 = (0.22 * num(n22_74142)); (t174782 * num(element(l_74154, 1.0))); }))); })}; call(G.clamp4_264, undefined, t174781, uint32_t(1)); }); set(F6_74140, NM(705), t174784, SITE(110113)); t174784; });
(void)({ const Value t174789 = ({ const Value t174785[] = {({ Value t174788 = element(l_74154, 4.0); add(t174788, Value(({ double t174787 = ({ double t174786 = (0.4 * num(n12_74141)); (t174786 * Jmin(1.0, (3.0 * num(element(l_74154, 4.0))))); }); (t174787 * (less(element(l_74154, 0.0), Value(0.3), 1) ? 1.0 : 0.1)); }))); })}; call(G.clamp4_264, undefined, t174785, uint32_t(1)); }); set(F6_74140, NM(359), t174789, SITE(110114)); t174789; });
}
} else {
if (equal(({ Value t174791 = ({ Value t174790 = get(F6_74140, NM(1374), SITE(110115)); add(t174790, get(F6_74140, NM(1375), SITE(110116))); }); add(t174791, get(F6_74140, NM(795), SITE(110117))); }), Value(0.0))) {
{
(void)({ const Value t174792 = get(F6_74140, NM(551), SITE(110118)); set(F6_74140, NM(1374), t174792, SITE(110119)); t174792; });
}
}
}
}
(void)({ const Value t174794 = ({ const Value t174793 = get(p_74144, NM(612), SITE(110120)); !t174793.none() ? t174793 : Value((0.12 * num(get(F6_74140, NM(551), SITE(110121))))); }); set(F6_74140, NM(612), t174794, SITE(110122)); t174794; });
Value T6_74145 = (equal(name_74136, TX(12033)) ? ({ Value t174797 = get(p_74144, NM(608), SITE(110123)); add(t174797, Value((0.0065 * ({ Value t174796 = ({ const Value t174795 = get(p_74144, NM(1378), SITE(110124)); !t174795.none() ? t174795 : Value(500.0); }); (num(t174796) - num(get(o_74139, NM(42), SITE(110125)))); })))); }) : get(o_74139, NM(608), SITE(110126)));
if ((!equal(name_74136, TX(12033)) && ({ Value t174798 = get(self, NM(3191), SITE(110127)); !equal(t174798, Value(G.RANDOM_2361)); }))) {
{
if ((({ Value t174799 = get(p_74144, NM(586), SITE(110128)); !equal(t174799, ({ 0.0; undefined; })); }) && ({ Value t174800 = T6_74145; less(t174800, get(p_74144, NM(586), SITE(110129)), 1); }))) {
(void)(T6_74145 = Value(({ Value t174802 = get(p_74144, NM(586), SITE(110130)); Jmax(num(t174802), ({ Value t174801 = T6_74145; (num(t174801) - num(get(p_74144, NM(1131), SITE(110131)))); })); })));
}
if ((({ Value t174803 = get(p_74144, NM(585), SITE(110132)); !equal(t174803, ({ 0.0; undefined; })); }) && ({ Value t174804 = T6_74145; less(t174804, get(p_74144, NM(585), SITE(110133)), 0); }))) {
(void)(T6_74145 = Value(({ Value t174806 = get(p_74144, NM(585), SITE(110134)); Jmin(num(t174806), num(({ Value t174805 = T6_74145; add(t174805, get(p_74144, NM(893), SITE(110135))); }))); })));
}
if ((({ Value t174807 = get(p_74144, NM(2971), SITE(110136)); !equal(t174807, ({ 0.0; undefined; })); }) && ({ Value t174808 = T6_74145; less(t174808, get(p_74144, NM(2971), SITE(110137)), 0); }))) {
(void)(T6_74145 = Value(({ Value t174809 = get(p_74144, NM(2971), SITE(110138)); Jmin(num(t174809), num(add(T6_74145, Value(10.0)))); })));
}
}
} else {
if (({ Value t174810 = get(self, NM(3191), SITE(110139)); equal(t174810, Value(G.RANDOM_2361)); })) {
{
Value H7_74155 = get(self, NM(3198), SITE(110140)); Value a2_74156 = ({ const Value t174811[] = {get(self, NM(516), SITE(110141)), Value(131.0), Value((num(H7_74155) / 1.7))}; call(G.noise_269, undefined, t174811, uint32_t(3)); }); Value b_74157 = ({ const Value t174812[] = {get(self, NM(516), SITE(110142)), Value(132.0), Value((num(H7_74155) / 2.6))}; call(G.noise_269, undefined, t174812, uint32_t(3)); });
(void)({ const Value t174813 = F6_74140; const Value t174815 = get(t174813, NM(542), SITE(110143)); const double t174816 = (num(t174815) * (0.82 + (0.4 * num(a2_74156)))); set(t174813, NM(542), Value(t174816), SITE(110144)); t174816; });
(void)({ const Value t174820 = ({ const Value t174817[] = {({ Value t174819 = get(F6_74140, NM(551), SITE(110145)); add(t174819, Value(({ double t174818 = (0.16 * num(b_74157)); (t174818 * Jmin(1.0, (4.0 * num(get(F6_74140, NM(551), SITE(110146)))))); }))); })}; call(G.clamp4_264, undefined, t174817, uint32_t(1)); }); set(F6_74140, NM(551), t174820, SITE(110147)); t174820; });
(void)({ const Value t174824 = ({ const Value t174821[] = {({ Value t174823 = get(F6_74140, NM(1374), SITE(110148)); add(t174823, Value(({ double t174822 = (0.16 * num(b_74157)); (t174822 * Jmin(1.0, (4.0 * num(get(F6_74140, NM(1374), SITE(110149)))))); }))); })}; call(G.clamp4_264, undefined, t174821, uint32_t(1)); }); set(F6_74140, NM(1374), t174824, SITE(110150)); t174824; });
(void)({ const Value t174825 = F6_74140; const Value t174827 = get(t174825, NM(505), SITE(110151)); const double t174828 = (num(t174827) * (1.0 + (0.35 * num(a2_74156)))); set(t174825, NM(505), Value(t174828), SITE(110152)); t174828; });
if (truthy(get(p_74144, NM(585), SITE(110153)))) {
(void)(T6_74145 = add(T6_74145, Value(4.0)));
}
(void)(T6_74145 = Value(({ Value t174830 = T6_74145; (num(t174830) - (1.5 * num(({ const Value t174829[] = {get(F6_74140, NM(542), SITE(110154)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t174829, uint32_t(3)); })))); })));
}
}
}
(void)({ const Value t174831 = T6_74145; set(F6_74140, NM(608), t174831, SITE(110155)); t174831; });
(void)({ const Value t174835 = ({ const Value t174834 = get(p_74144, NM(370), SITE(110156)); !t174834.none() ? t174834 : Value(({ double t174833 = (258.0 + (34.0 * num(({ const Value t174832[] = {get(self, NM(516), SITE(110157)), Value(92.0), Value((num(get(self, NM(507), SITE(110158))) / 420.0))}; call(G.noise_269, undefined, t174832, uint32_t(3)); })))); (t174833 * G.RAD6_2358); })); }); set(F6_74140, NM(370), t174835, SITE(110159)); t174835; });
if (truthy(get(p_74144, NM(1743), SITE(110160)))) {
{
Value q0_74158 = ({ const Value t174836[] = {Value(({ double t174840 = (num(({ const Value t174837[] = {get(self, NM(516), SITE(110161)), Value(93.0), Value(({ Value t174838 = add(s2_74137, Value((num(get(self, NM(507), SITE(110162))) * 9.0))); (num(t174838) / num(get(p_74144, NM(1743), SITE(110163)))); }))}; call(G.noise_269, undefined, t174837, uint32_t(3)); })) * 0.8); (t174840 + (num(({ const Value t174839[] = {get(self, NM(516), SITE(110164)), Value(94.0), Value((num(s2_74137) / (num(get(p_74144, NM(1743), SITE(110165))) * 0.3)))}; call(G.noise_269, undefined, t174839, uint32_t(3)); })) * 0.3)); })), Value((-0.45)), Value(0.25)}; call(G.ease_267, undefined, t174836, uint32_t(3)); }); Value k_74159 = get(self, NM(1316), SITE(110166)); Value beat3_74160 = (less(k_74159, Value(0.0), 1) ? ({ const Value t174841[] = {Value((0.15 - std::cos(((2.0 * M_PI) * ({ double t174843 = (num(get(self, NM(507), SITE(110167))) / 96.0); (t174843 + (0.1 * num(({ const Value t174842[] = {get(self, NM(516), SITE(110168)), Value(97.0), Value((num(get(self, NM(507), SITE(110169))) / 140.0))}; call(G.noise_269, undefined, t174842, uint32_t(3)); })))); }))))), Value((-0.5)), Value(0.6)}; call(G.ease_267, undefined, t174841, uint32_t(3)); }) : Value(0.0)); Value q2_74161 = ({ const Value t174844[] = {q0_74158, Value(Jmax(num(q0_74158), num(beat3_74160))), k_74159}; call(G.mix3_265, undefined, t174844, uint32_t(3)); });
(void)({ const Value t174845 = F6_74140; const Value t174847 = get(t174845, NM(542), SITE(110170)); const double t174848 = (num(t174847) * num(({ const Value t174849[] = {Value((0.12 + (0.88 * num(q2_74161)))), Value((0.34 + (0.66 * num(q2_74161)))), k_74159}; call(G.mix3_265, undefined, t174849, uint32_t(3)); }))); set(t174845, NM(542), Value(t174848), SITE(110171)); t174848; });
(void)({ const Value t174850 = F6_74140; const Value t174852 = get(t174850, NM(1376), SITE(110172)); const double t174853 = (num(t174852) * num((less(q2_74161, Value(0.6), 1) ? Value(1.0) : ({ const Value t174854[] = {q2_74161, Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t174854, uint32_t(3)); })))); set(t174850, NM(1376), Value(t174853), SITE(110173)); t174853; });
}
}
if (truthy(get(F6_74140, NM(1255), SITE(110174)))) {
{
Value k_74162 = ({ const Value t174855[] = {Value(({ double t174858 = (0.78 + (0.34 * num(({ const Value t174856[] = {get(self, NM(516), SITE(110175)), Value(95.0), Value((num(s2_74137) / 900.0))}; call(G.noise_269, undefined, t174856, uint32_t(3)); })))); (t174858 + (0.3 * num(({ const Value t174857[] = {get(self, NM(516), SITE(110176)), Value(96.0), Value((num(s2_74137) / 260.0))}; call(G.noise_269, undefined, t174857, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t174855, uint32_t(1)); });
(void)({ const Value t174859 = F6_74140; const Value t174861 = get(t174859, NM(1255), SITE(110177)); const double t174862 = (num(t174861) * num(({ const Value t174863[] = {k_74162, Value((0.72 + (0.3 * (num(k_74162) - 0.72)))), get(self, NM(1316), SITE(110178))}; call(G.mix3_265, undefined, t174863, uint32_t(3)); }))); set(t174859, NM(1255), Value(t174862), SITE(110179)); t174862; });
}
}
if (equal(name_74136, TX(12039))) {
{
Value e_74163 = get(self, NM(287), SITE(110180));
(void)({ const Value t174864 = F6_74140; const Value t174866 = get(t174864, NM(505), SITE(110181)); const double t174867 = (num(t174866) * num(({ const Value t174868[] = {Value(1.0), Value(0.07), e_74163}; call(G.mix3_265, undefined, t174868, uint32_t(3)); }))); set(t174864, NM(505), Value(t174867), SITE(110182)); t174867; });
(void)({ const Value t174869 = F6_74140; const Value t174871 = get(t174869, NM(542), SITE(110183)); const double t174872 = (num(t174871) * (1.0 - num(e_74163))); set(t174869, NM(542), Value(t174872), SITE(110184)); t174872; });
(void)({ const Value t174874 = ({ const Value t174873[] = {Value(1.0), Value(0.32), e_74163}; call(G.mix3_265, undefined, t174873, uint32_t(3)); }); set(F6_74140, NM(551), t174874, SITE(110185)); t174874; });
(void)({ const Value t174876 = ({ const Value t174875[] = {get(F6_74140, NM(1374), SITE(110186)), Value(0.2), e_74163}; call(G.mix3_265, undefined, t174875, uint32_t(3)); }); set(F6_74140, NM(1374), t174876, SITE(110187)); t174876; });
(void)({ const Value t174878 = ({ const Value t174877[] = {get(F6_74140, NM(1375), SITE(110188)), Value(0.2), e_74163}; call(G.mix3_265, undefined, t174877, uint32_t(3)); }); set(F6_74140, NM(1375), t174878, SITE(110189)); t174878; });
(void)({ const Value t174880 = ({ const Value t174879[] = {get(F6_74140, NM(795), SITE(110190)), Value(0.5), e_74163}; call(G.mix3_265, undefined, t174879, uint32_t(3)); }); set(F6_74140, NM(795), t174880, SITE(110191)); t174880; });
(void)({ const Value t174882 = ({ const Value t174881[] = {get(F6_74140, NM(705), SITE(110192)), Value(0.8), e_74163}; call(G.mix3_265, undefined, t174881, uint32_t(3)); }); set(F6_74140, NM(705), t174882, SITE(110193)); t174882; });
(void)({ const Value t174884 = ({ const Value t174883[] = {get(F6_74140, NM(359), SITE(110194)), Value(0.1), e_74163}; call(G.mix3_265, undefined, t174883, uint32_t(3)); }); set(F6_74140, NM(359), t174884, SITE(110195)); t174884; });
(void)({ const Value t174885 = F6_74140; const Value t174887 = get(t174885, NM(1377), SITE(110196)); const double t174888 = (num(t174887) * (1.0 - num(e_74163))); set(t174885, NM(1377), Value(t174888), SITE(110197)); t174888; });
if (({ Value t174889 = get(self, NM(1245), SITE(110198)); less(t174889, Value((G.EYE3_2387 + 100.0)), 1); })) {
(void)({ const Value t174890 = F6_74140; const Value t174892 = get(t174890, NM(370), SITE(110199)); const Value t174893 = add(t174892, Value(M_PI)); set(t174890, NM(370), t174893, SITE(110200)); t174893; });
}
}
}
return F6_74140;
}
// when 75899
Value w12043(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74346 = c[0]; 
return Value(({ Value t175523 = ({ const Value t175521[] = {get(q2_74346, NM(268), SITE(110766)), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t175521, uint32_t(3)); }); (num(t175523) * num(({ const Value t175522[] = {get(q2_74346, NM(542), SITE(110767)), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t175522, uint32_t(3)); }))); }));
}
// when 75904
Value w12048(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74351 = c[0]; 
return ({ const Value t175531[] = {get(q2_74351, NM(268), SITE(110774)), Value(0.4), Value(0.8)}; call(G.ease_267, undefined, t175531, uint32_t(3)); });
}
// off3 76317
double f12090(double a2_74558, double b_74559, Value v_74560, Value st6_74541) { Globals& G = *now_; if (missing(v_74560)) v_74560 = st6_74541; 
return (1.0 - num(({ const Value t176183[] = {v_74560, Value(a2_74558), Value(b_74559)}; call(G.ease_267, undefined, t176183, uint32_t(3)); })));
}
// function 76700
Value w12116(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K2_74661 = c.fn->held_()[0]; const double left_74680 = num(c.fn->held_()[1]); const Value X_74679 = c.fn->held_()[2]; const Value e_74677 = c.fn->held_()[3]; const Value time_74664 = c.fn->held_()[4]; const Value here3_74663 = c.fn->held_()[5];   
Value was_74681 = get(get(K2_74661, NM(186), SITE(111709)), NM(30), SITE(111710));
(void)({ Value t176736 = get(K2_74661, NM(186), SITE(111711)); ({ const double t176735 = (num(was_74681) * num(({ const Value t176734[] = {Value(left_74680), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t176734, uint32_t(3)); }))); set(t176736, NM(30), Value(t176735), SITE(111712)); t176735; }); });
(void)({ const Value t176737 = K2_74661; ({ const Value t176738[] = {X_74679, get(e_74677, NM(522), SITE(111713)), ({ Obj* t176739 = object(5); copyInto(t176739, ({ const Value t176740 = K2_74661; ({ const Value t176741[] = {get(e_74677, NM(80), SITE(111714))}; invoke(t176740, NM(578), SITE(111715), t176741, uint32_t(1)); }); })); t176739->put(NM(784), Value(((num(time_74664) - num(get(e_74677, NM(1246), SITE(111716)))) * 11.0))); t176739->put(NM(563), Value(true)); t176739->put(NM(370), Value((-num(get(e_74677, NM(271), SITE(111717)))))); t176739->put(NM(1073), Value(true)); Value{t176739}; })}; invoke(t176737, NM(579), SITE(111718), t176738, uint32_t(3)); }); });
double m3_74682 = ({ Value t176743 = get(K2_74661, NM(116), SITE(111719)); (num(t176743) / num(({ Value t176742 = get(e_74677, NM(522), SITE(111720)); add(t176742, get(K2_74661, NM(517), SITE(111721))); }))); }); Value x_74683 = ({ const Value t176744 = K2_74661; ({ const Value t176745[] = {X_74679, get(e_74677, NM(522), SITE(111722))}; invoke(t176744, NM(523), SITE(111723), t176745, uint32_t(2)); }); }); Value y_74684 = ({ const Value t176746 = K2_74661; ({ const Value t176747[] = {({ const Value t176748 = get(self, NM(4), SITE(111724)); ({ const Value t176749[] = {X_74679}; invoke(t176748, NM(42), SITE(111725), t176749, uint32_t(1)); }); }), get(e_74677, NM(522), SITE(111726))}; invoke(t176746, NM(524), SITE(111727), t176747, uint32_t(2)); }); });
if (less(get(here3_74663, NM(729), SITE(111728)), Value(0.4), 1)) {
{
double s2_74685 = std::fabs(std::sin(((num(time_74664) - num(get(e_74677, NM(1246), SITE(111729)))) * 11.0)));
(void)({ Value t176755 = get(K2_74661, NM(186), SITE(111735)); ({ const Value t176754 = ({ const Value t176750 = K2_74661; ({ const Value t176751[] = {({ const Value t176752 = K2_74661; ({ const Value t176753[] = {get(get(K2_74661, NM(207), SITE(111730)), NM(506), SITE(111731)), get(K2_74661, NM(1234), SITE(111732)), Value(0.5)}; invoke(t176752, NM(480), SITE(111733), t176753, uint32_t(3)); }); }), Value((0.7 * s2_74685))}; invoke(t176750, NM(479), SITE(111734), t176751, uint32_t(2)); }); }); set(t176755, NM(289), t176754, SITE(111736)); t176754; }); });
(void)({ const double t176756 = 0.9; set(get(K2_74661, NM(186), SITE(111737)), NM(290), Value(t176756), SITE(111738)); t176756; });
(void)({ const Value t176757 = get(K2_74661, NM(186), SITE(111739)); invoke(t176757, NM(119), SITE(111740), nullptr, uint32_t(0)); });
for (Walk t176758(listed({Value((-0.9)), Value((-0.4)), Value(0.4), Value(0.9)})); t176758.next();) { Value a2_74686 = t176758.now();
{
(void)({ const Value t176759 = get(K2_74661, NM(186), SITE(111741)); ({ const Value t176760[] = {add(x_74683, Value(((num(a2_74686) * 0.25) * m3_74682))), Value((num(y_74684) - (0.05 * m3_74682)))}; invoke(t176759, NM(326), SITE(111742), t176760, uint32_t(2)); }); });
(void)({ const Value t176761 = get(K2_74661, NM(186), SITE(111743)); ({ const Value t176762[] = {add(x_74683, Value(((num(a2_74686) * 0.5) * m3_74682))), Value((num(y_74684) - ((0.1 + (0.22 * s2_74685)) * m3_74682)))}; invoke(t176761, NM(276), SITE(111744), t176762, uint32_t(2)); }); });
}
}
(void)({ const Value t176763 = get(K2_74661, NM(186), SITE(111745)); invoke(t176763, NM(291), SITE(111746), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t176764 = was_74681; set(get(K2_74661, NM(186), SITE(111747)), NM(30), t176764, SITE(111748)); t176764; });
return undefined;
}
// pale2 77583
double f12191(double size2_75428, double len3_75429) { 
return Jmax(0.3, Jpow(((size2_75428 * 5.0) / ((size2_75428 * 5.0) + len3_75429)), 0.6));
}
// w 77894
Value w12204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_75689 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t178590 = c[0]; if (t178590.undef()) t178590 = Value(0.0); Value m3_75706 = t178590; 
return Value(Jmax(num(m3_75706), ({ double t178591 = (0.9 / num(get(self, NM(152), SITE(113293)))); (t178591 / std::sqrt(num(get(_Pen_75689->v, NM(522), SITE(113294))))); })));
}
// function 78078
Value w12230(const Call& c) { (void)c;   const Value s2_75830 = c.fn->held_()[0]; const Value R6_75831 = c.fn->held_()[1];  Value p2_75833 = c[0]; 
return ({ const Value t178793 = p2_75833; ({ const Value t178794[] = {({ const Value t178795 = get(s2_75830, NM(349), SITE(113437)); !t178795.none() ? t178795 : Value(1.0); }), Value(function(w12231, "", 0, {p2_75833, R6_75831, s2_75830}, 2))}; invoke(t178793, NM(1200), SITE(113438), t178794, uint32_t(2)); }); });
}
// function 78851
Value w12324(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_76107 = c.fn->held_()[0]; const Value j_76109 = c.fn->held_()[1]; const Value o_76110 = c.fn->held_()[2];  Value p2_76111 = c[0]; 
Value y_76112 = add(Value((-num(get(G23_76107, NM(61), SITE(113900))))), j_76109); Value on14_76113 = get(o_76110, NM(563), SITE(113901)); Value t_76114 = ({ const Value t179669 = get(o_76110, NM(174), SITE(113902)); truthy(t179669) ? t179669 : Value(0.0); });
(void)({ const Value t179670 = p2_76111; ({ const Value t179671[] = {listed({listed({Value(2.38), add(y_76112, Value(0.8))}), listed({Value(3.8), add(y_76112, Value(0.74))}), listed({Value(3.8), add(y_76112, Value(0.99))}), listed({Value(2.38), add(y_76112, Value(1.02))})}), TX(5686), G.INK5_2492, Value(0.01)}; invoke(t179670, NM(124), SITE(113903), t179671, uint32_t(4)); }); });
(void)({ const Value t179672 = p2_76111; ({ const Value t179673[] = {glue({TX(12259), add(y_76112, Value(1.0)), TX(12260), add(y_76112, Value(1.09)), TX(12261), add(y_76112, Value(1.13)), TX(12262), add(y_76112, Value(1.13)), TX(12263), add(y_76112, Value(1.13)), TX(12264), add(y_76112, Value(1.13)), TX(12265), add(y_76112, Value(1.09)), TX(12266), add(y_76112, Value(1.0)), TX(4008)}), ({ const Value t179674 = p2_76111; ({ const Value t179675[] = {Value(0.0), add(y_76112, Value(1.0)), Value(0.0), add(y_76112, Value(1.13)), listed({Value(0.0), TX(6160)}), listed({Value(0.6), TX(660)}), listed({Value(1.0), TX(5803)})}; invoke(t179674, NM(127), SITE(113904), t179675, uint32_t(7)); }); }), G.INK5_2492, Value(0.012)}; invoke(t179672, NM(473), SITE(113905), t179673, uint32_t(4)); }); });
(void)({ const Value t179676 = p2_76111; ({ const Value t179677[] = {listed({listed({Value(2.38), add(y_76112, Value(1.012))}), listed({Value(3.81), add(y_76112, Value(1.012))})}), TX(12267), Value(0.01)}; invoke(t179676, NM(117), SITE(113906), t179677, uint32_t(3)); }); });
{ double n3_76115 = 0.0;
for (; (n3_76115 < 9.0); (n3_76115 = (n3_76115 + 1.0))) {
(void)({ const Value t179679 = p2_76111; ({ const Value t179680[] = {Value((2.44 + (n3_76115 * 0.163))), add(y_76112, Value(1.027)), Value(0.009), TX(1864), G.INK5_2492, Value(0.002)}; invoke(t179679, NM(171), SITE(113907), t179680, uint32_t(6)); }); });
} }
(void)({ const Value t179681 = p2_76111; ({ const Value t179682[] = {listed({listed({Value(2.46), add(y_76112, Value(1.112))}), listed({Value(3.72), add(y_76112, Value(1.112))})}), TX(12268), Value(0.008)}; invoke(t179681, NM(117), SITE(113908), t179682, uint32_t(3)); }); });
{ double n3_76116 = 0.0;
for (; (n3_76116 < 6.0); (n3_76116 = (n3_76116 + 1.0))) {
{
double x_76117 = (2.52 + (n3_76116 * 0.228)); Value f3_76118 = glue({TX(89), Value((x_76117 + 0.06)), TX(67), add(y_76112, Value(0.86)), TX(393), Value((x_76117 + 0.05)), TX(67), add(y_76112, Value(0.955)), TX(67), Value((x_76117 - 0.015)), TX(67), add(y_76112, Value(0.985)), TX(473), Value((x_76117 - 0.075)), TX(67), add(y_76112, Value(1.02))});
(void)({ const Value t179684 = p2_76111; ({ const Value t179685[] = {f3_76118, Value(0.0), G.INK5_2492, Value(0.074)}; invoke(t179684, NM(473), SITE(113909), t179685, uint32_t(4)); }); });
(void)({ const Value t179686 = p2_76111; ({ const Value t179687[] = {f3_76118, Value(0.0), TX(12269), Value(0.056)}; invoke(t179686, NM(473), SITE(113910), t179687, uint32_t(4)); }); });
(void)({ const Value t179688 = p2_76111; ({ const Value t179689[] = {glue({TX(89), Value((x_76117 + 0.045)), TX(67), add(y_76112, Value(0.9)), TX(393), Value((x_76117 + 0.03)), TX(67), add(y_76112, Value(0.96)), TX(67), Value((x_76117 - 0.02)), TX(67), add(y_76112, Value(0.99))}), Value(0.0), TX(12270), Value(0.014)}; invoke(t179688, NM(473), SITE(113911), t179689, uint32_t(4)); }); });
(void)({ const Value t179690 = p2_76111; ({ const Value t179691[] = {Value((x_76117 - 0.078)), add(y_76112, Value(1.021)), Value(0.014), Value(0.028), TX(12271), G.INK5_2492, Value(0.003)}; invoke(t179690, NM(472), SITE(113912), t179691, uint32_t(7)); }); });
if (truthy(({ const Value t179693 = on14_76113; !truthy(t179693) ? t179693 : Value((std::sin(({ double t179692 = (num(t_76114) * 31.0); (t179692 + (n3_76116 * 11.0)); })) > 0.35)); }))) {
{
double h4_76119 = (0.07 + (0.08 * std::fabs(std::sin(({ double t179694 = (num(t_76114) * 47.0); (t179694 + (n3_76116 * 5.0)); })))));
(void)({ const Value t179695 = p2_76111; ({ const Value t179696[] = {glue({TX(89), Value((x_76117 - 0.075)), TX(67), add(y_76112, Value(0.998)), TX(393), Value(((x_76117 - 0.1) - (h4_76119 * 0.5))), TX(67), add(y_76112, Value(1.0)), TX(67), Value(((x_76117 - 0.1) - h4_76119)), TX(67), add(y_76112, Value(1.05)), TX(393), Value(((x_76117 - 0.08) - (h4_76119 * 0.4))), TX(67), add(y_76112, Value(1.055)), TX(67), Value((x_76117 - 0.075)), TX(67), add(y_76112, Value(1.045)), TX(4008)}), TX(12272), Value(0.0)}; invoke(t179695, NM(473), SITE(113913), t179696, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 81578
Value w12488(const Call& c) { (void)c;      
return made(SHAPE(1884), {({ const Value t181177 = ({ const Value t181176[] = {Value(1024.0)}; construct(global(NM(1411), SITE(114859)), t181176, uint32_t(1)); }); ({ const Value t181178[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t181177, NM(204), SITE(114860), t181178, uint32_t(1)); }); }), ({ const Value t181179[] = {Value(1024.0)}; construct(global(NM(205), SITE(114861)), t181179, uint32_t(1)); }), ({ const Value t181180[] = {Value(1024.0)}; construct(global(NM(77), SITE(114862)), t181180, uint32_t(1)); })});
}
// scree 87248
Value w12577(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77493 = c[0]; Value P15_77494 = c[1]; Value w_77495 = c[2]; Value h4_77496 = c[3]; Value s2_77497 = c[4]; Value t182368 = c[5]; if (t182368.undef()) t182368 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_77498 = t182368; 
Value l_77499 = listed({listed({Value((((-num(w_77495)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_77495)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_77495))), Value((-8.0))})});
{ double e_77500 = 0.0;
for (; (e_77500 <= 16.0); (e_77500 = (e_77500 + 1.0))) {
{
double u_77501 = (e_77500 / 16.0);
(void)({ const Value t182370 = l_77499; ({ const Value t182371[] = {listed({Value(({ double t182372 = (-num(w_77495)); (t182372 + ((2.0 * num(w_77495)) * u_77501)); })), Value(({ double t182374 = (num(h4_77496) * Jpow(std::sin((M_PI * u_77501)), 0.7)); (t182374 * (0.7 + (0.5 * num(({ const Value t182373[] = {s2_77497, Value((70.0 + e_77500))}; call(G.hash_268, undefined, t182373, uint32_t(2)); }))))); }))})}; invoke(t182370, NM(2), SITE(115543), t182371, uint32_t(1)); }); });
}
} }
(void)({ const Value t182375 = l_77499; ({ const Value t182376[] = {listed({w_77495, Value((-8.0))}), listed({add(w_77495, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_77495) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t182375, NM(2), SITE(115544), t182376, uint32_t(3)); }); });
(void)({ const Value t182377 = P15_77494; ({ const Value t182378[] = {l_77499, ({ const Value t182379 = K2_77493; ({ const Value t182380[] = {col_77498, Value(0.7)}; invoke(t182379, NM(512), SITE(115545), t182380, uint32_t(2)); }); }), Value(false)}; invoke(t182377, NM(487), SITE(115546), t182378, uint32_t(3)); }); });
return undefined;
}
// grandhotel 87375
Value w12585(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77554 = c[0]; Value i_77555 = c[1]; Value T6_77556 = c[2]; 
Value wetHere_77557 = ({ const Value t182596[] = {K2_77554}; call(G.river3_2715, undefined, t182596, uint32_t(1)); }); Value A3_77558 = (truthy(wetHere_77557) ? ({ const Value t182597[] = {K2_77554, i_77555, T6_77556, Value(16.0)}; call(G.across_2721, undefined, t182597, uint32_t(4)); }) : null);
if (truthy(({ const Value t182598 = wetHere_77557; !truthy(t182598) ? t182598 : Value(!truthy(A3_77558)); }))) {
return undefined;
}
Value P15_77559 = ({ const Value t182599[] = {K2_77554, (truthy(A3_77558) ? get(A3_77558, NM(807), SITE(115672)) : T6_77556), made(SHAPE(1523), {Value((truthy(A3_77558) ? 0.0 : 1.0))})}; call(G.kit2_2726, undefined, t182599, uint32_t(3)); }); Value q2_77560 = ({ Value t182602 = listed({listed({Value(232.0), Value(214.0), Value(172.0)}), listed({Value(234.0), Value(230.0), Value(218.0)}), listed({Value(226.0), Value(190.0), Value(160.0)})}); element(t182602, double(i32((num(({ const Value t182600 = T6_77556; ({ const Value t182601[] = {Value(1.0)}; invoke(t182600, NM(61), SITE(115673), t182601, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value w_77561 = listed({Value(240.0), Value(238.0), Value(228.0)});
(void)({ const Value t182603 = P15_77559; ({ const Value t182604[] = {Value((-44.0)), Value((-1.0)), Value(88.0), Value(22.0), q2_77560}; invoke(t182603, NM(488), SITE(115674), t182604, uint32_t(5)); }); });
for (Walk t182605(listed({Value((-44.0)), Value((-7.0)), Value(30.0)})); t182605.next();) { Value a2_77562 = t182605.now();
{
(void)({ const Value t182606 = P15_77559; ({ const Value t182607[] = {a2_77562, Value((-1.0)), Value(14.0), Value(26.0), q2_77560}; invoke(t182606, NM(488), SITE(115675), t182607, uint32_t(5)); }); });
(void)({ const Value t182608 = P15_77559; ({ const Value t182609[] = {listed({listed({Value((num(a2_77562) - 0.6)), Value(25.0)}), listed({add(a2_77562, Value(2.0)), Value(30.0)}), listed({add(a2_77562, Value(12.0)), Value(30.0)}), listed({add(a2_77562, Value(14.6)), Value(25.0)})}), ({ const Value t182610 = P15_77559; ({ const Value t182611[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t182610, NM(491), SITE(115676), t182611, uint32_t(1)); }); })}; invoke(t182608, NM(487), SITE(115677), t182609, uint32_t(2)); }); });
}
}
(void)({ const Value t182612 = P15_77559; ({ const Value t182613[] = {listed({listed({Value((-30.0)), Value(21.0)}), listed({Value((-28.0)), Value(24.6)}), listed({Value((-9.0)), Value(24.6)}), listed({Value((-7.0)), Value(21.0)})}), ({ const Value t182614 = P15_77559; ({ const Value t182615[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t182614, NM(491), SITE(115678), t182615, uint32_t(1)); }); })}; invoke(t182612, NM(487), SITE(115679), t182613, uint32_t(2)); }); });
(void)({ const Value t182616 = P15_77559; ({ const Value t182617[] = {listed({listed({Value(7.0), Value(21.0)}), listed({Value(9.0), Value(24.6)}), listed({Value(28.0), Value(24.6)}), listed({Value(30.0), Value(21.0)})}), ({ const Value t182618 = P15_77559; ({ const Value t182619[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t182618, NM(491), SITE(115680), t182619, uint32_t(1)); }); })}; invoke(t182616, NM(487), SITE(115681), t182617, uint32_t(2)); }); });
(void)({ const Value t182620 = P15_77559; ({ const Value t182621[] = {Value((-42.0)), Value(5.0), Value(20.0), Value(4.0), Value(4.3), Value(4.2), Value(1.6), Value(2.4), get(i_77555, NM(516), SITE(115682))}; invoke(t182620, NM(495), SITE(115683), t182621, uint32_t(9)); }); });
{ double e_77563 = 0.0;
for (; (e_77563 < 20.0); (void)(e_77563 = (e_77563 + 1.0))) {
if (((less(get(get(K2_77554, NM(207), SITE(115684)), NM(502), SITE(115685)), Value(0.1), 1) && less(get(K2_77554, NM(559), SITE(115686)), Value(0.3), 0)) && less(get(P15_77559, NM(302), SITE(115687)), Value(1.0), 1))) {
(void)({ const Value t182623 = P15_77559; ({ const Value t182624[] = {listed({listed({Value(((-42.4) + (e_77563 * 4.3))), Value(7.6)}), listed({Value(((-42.0) + (e_77563 * 4.3))), Value(8.3)}), listed({Value(((-40.4) + (e_77563 * 4.3))), Value(8.3)}), listed({Value(((-40.0) + (e_77563 * 4.3))), Value(7.6)})}), listed({Value(212.0), Value(150.0), Value(62.0)}), Value(false)}; invoke(t182623, NM(487), SITE(115688), t182624, uint32_t(3)); }); });
}
} }
(void)({ const Value t182625 = P15_77559; ({ const Value t182626[] = {Value((-46.0)), Value((-1.0)), Value(92.0), Value(4.6), w_77561}; invoke(t182625, NM(488), SITE(115689), t182626, uint32_t(5)); }); });
(void)({ const Value t182627 = P15_77559; ({ const Value t182628[] = {Value((-44.0)), Value(0.0), Value(15.0), Value(1.0), Value(6.0), Value(0.0), Value(4.0), Value(3.0), add(get(i_77555, NM(516), SITE(115690)), Value(1.0)), made(SHAPE(514), {Value(1.0)})}; invoke(t182627, NM(495), SITE(115691), t182628, uint32_t(10)); }); });
for (Walk t182629(listed({Value((-37.0)), Value(0.0), Value(37.0)})); t182629.next();) { Value a2_77564 = t182629.now();
{
(void)({ const Value t182630 = P15_77559; ({ const Value t182631[] = {listed({listed({listed({a2_77564, Value(30.0)}), listed({a2_77564, Value(36.0)})})}), get(P15_77559, NM(190), SITE(115692)), Value(0.9)}; invoke(t182630, NM(210), SITE(115693), t182631, uint32_t(3)); }); });
(void)({ const Value t182632 = P15_77559; ({ const Value t182633[] = {listed({listed({a2_77564, Value(36.0)}), listed({add(a2_77564, Value(3.0)), Value(35.6)}), listed({add(a2_77564, Value(3.0)), Value(33.8)}), listed({a2_77564, Value(34.0)})}), listed({Value(190.0), Value(58.0), Value(50.0)}), Value(false)}; invoke(t182632, NM(487), SITE(115694), t182633, uint32_t(3)); }); });
}
}
(void)({ const Value t182634 = P15_77559; ({ const Value t182635[] = {listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(22.0)}), listed({Value(44.0), Value(22.0)}), listed({Value(44.0), Value(0.0)})}), Value(0.3), Value(0.1)}; invoke(t182634, NM(493), SITE(115695), t182635, uint32_t(3)); }); });
if (truthy(A3_77558)) {
(void)({ const Value t182636[] = {K2_77554, P15_77559, Value((-44.0)), Value(44.0), Value(8.0), Value((-1.0))}; call(G.mirror3_1042, undefined, t182636, uint32_t(6)); });
}
return undefined;
}
// P24 89945
Value w12852(const Call& c) { (void)c;     Value t_78859 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_78859 : ({ const Value t185715[] = {t_78859}; construct(global(NM(274), SITE(117621)), t185715, uint32_t(1)); }));
}
// near5 89947
Value w12853(const Call& c) { (void)c;     Value K2_78860 = c[0]; 
return Value(function(w12854, "", 1, {K2_78860}, 2));
}
// function 90965
Value w12930(const Call& c) { Globals& G = *now_; (void)c;   const Value i_79294 = c.fn->held_()[0]; const Value K2_79293 = c.fn->held_()[1]; const Value P15_79297 = c.fn->held_()[2]; const Value T6_79295 = c.fn->held_()[3]; const Value L5_79300 = c.fn->held_()[4];   
double f3_79321 = (1.0 + (0.3 * num(({ const Value t186900[] = {Value(3.0), get(i_79294, NM(516), SITE(118249)), Value((num(get(K2_79293, NM(507), SITE(118250))) * 6.0))}; call(G.noise_269, undefined, t186900, uint32_t(3)); }))));
(void)({ const Value t186901[] = {K2_79293, ({ const Value t186902 = P15_79297; ({ const Value t186903[] = {Value((-7.0))}; invoke(t186902, NM(481), SITE(118251), t186903, uint32_t(1)); }); }), ({ const Value t186904 = P15_79297; ({ const Value t186905[] = {Value(0.6)}; invoke(t186904, NM(485), SITE(118252), t186905, uint32_t(1)); }); }), Value(((6.0 * num(get(T6_79295, NM(302), SITE(118253)))) * f3_79321)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L5_79300, NM(65), SITE(118254)))))}; call(G.glow2_2848, undefined, t186901, uint32_t(6)); });
(void)({ const Value t186906 = P15_79297; ({ const Value t186907[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_79321))}), listed({Value((-7.0)), Value((1.1 * f3_79321))}), listed({Value((-6.8)), Value((0.6 * f3_79321))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t186908 = K2_79293; ({ const Value t186909[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t186908, NM(479), SITE(118255), t186909, uint32_t(2)); }); }), Value(false)}; invoke(t186906, NM(487), SITE(118256), t186907, uint32_t(3)); }); });
(void)({ const Value t186910[] = {K2_79293, i_79294, Value((-9.0)), Value((num(get(i_79294, NM(522), SITE(118257))) - 1.0)), Value((31.0 + Jmod(num(get(i_79294, NM(516), SITE(118258))), 60.0))), made(SHAPE(1576), {TX(1323), TX(2172)})}; call(G.people2_2883, undefined, t186910, uint32_t(6)); });
(void)({ const Value t186911[] = {K2_79293, i_79294, Value((-5.0)), Value((num(get(i_79294, NM(522), SITE(118259))) - 1.0)), Value((32.0 + Jmod(num(get(i_79294, NM(516), SITE(118260))), 60.0))), made(SHAPE(1527), {TX(1323), TX(2172), Value((-1.0))})}; call(G.people2_2883, undefined, t186911, uint32_t(6)); });
return undefined;
}
// palmtree 91897
Value w13056(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t188581[] = {Value(6.0), Value(function(w13057, "", 1, {}, 2))}; call(G.set5_2916, undefined, t188581, uint32_t(2)); });
}
// share 92164
Value w13061(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_79972 = c.fn->held_()[0]; const Value K2_79963 = c.fn->held_()[1];  Value X_79973 = c[0]; Value zz_79974 = c[1]; 
return Value(({ Value t188631 = ({ const Value t188627[] = {sd_79972, X_79973, zz_79974}; call(G.mesa2_2910, undefined, t188627, uint32_t(3)); }); (num(t188631) * num(({ const Value t188629 = ({ const Value t188628[] = {K2_79963, TX(12356)}; call(G.share3_2915, undefined, t188628, uint32_t(2)); }); ({ const Value t188630[] = {X_79973}; call(t188629, undefined, t188630, uint32_t(1)); }); }))); }));
}
// trackcamp 93892
Value w13175(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80397 = c[0]; Value i_80398 = c[1]; Value T6_80399 = c[2]; 
Value P15_80400 = ({ const Value t189323[] = {K2_80397, T6_80399}; call(G.kit3_3000, undefined, t189323, uint32_t(2)); });
(void)({ const Value t189324 = P15_80400; ({ const Value t189325[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(8.0)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(8.0)})}), Value(4.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t189324, NM(497), SITE(119790), t189325, uint32_t(5)); }); });
(void)({ const Value t189326 = P15_80400; ({ const Value t189327[] = {Value((-2.6)), Value(8.0), Value(5.2), Value(2.6), listed({Value(214.0), Value(210.0), Value(200.0)})}; invoke(t189326, NM(488), SITE(119791), t189327, uint32_t(5)); }); });
(void)({ const Value t189328 = P15_80400; ({ const Value t189329[] = {Value((-2.0)), Value(8.7), Value(2.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.3), get(i_80398, NM(516), SITE(119792)), made(SHAPE(514), {Value(1.0)})}; invoke(t189328, NM(495), SITE(119793), t189329, uint32_t(10)); }); });
(void)({ const Value t189330 = P15_80400; ({ const Value t189331[] = {TX(12837), Value(0.0), Value(11.0), Value(1.1), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t189330, NM(39), SITE(119794), t189331, uint32_t(5)); }); });
{ double e_80401 = 0.0;
for (; (e_80401 < 3.0); (e_80401 = (e_80401 + 1.0))) {
{
Value a2_80402 = ({ Value t189333 = listed({Value((-30.0)), Value(7.0), Value(20.0)}); element(t189333, e_80401); });
(void)({ const Value t189334 = P15_80400; ({ const Value t189335[] = {a2_80402, Value(0.7), Value(11.0), Value(2.7), ({ Value t189336 = listed({listed({Value(226.0), Value(226.0), Value(222.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(66.0), Value(50.0)})}); element(t189336, e_80401); })}; invoke(t189334, NM(488), SITE(119795), t189335, uint32_t(5)); }); });
for (Walk t189337(listed({Value(2.0), Value(3.4)})); t189337.next();) { Value b_80403 = t189337.now();
(void)({ const Value t189338 = P15_80400; ({ const Value t189339[] = {add(a2_80402, b_80403), Value(0.45), Value(0.45), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t189338, NM(349), SITE(119796), t189339, uint32_t(4)); }); });
}
(void)({ const Value t189340 = P15_80400; ({ const Value t189341[] = {listed({listed({a2_80402, Value(3.4)}), listed({Value((num(a2_80402) - 4.6)), Value(2.5)}), listed({Value((num(a2_80402) - 4.6)), Value(2.3)}), listed({a2_80402, Value(3.0)})}), ({ Value t189342 = listed({listed({Value(206.0), Value(96.0), Value(56.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(70.0), Value(110.0), Value(140.0)})}); element(t189342, e_80401); })}; invoke(t189340, NM(487), SITE(119797), t189341, uint32_t(2)); }); });
(void)({ const Value t189343 = P15_80400; ({ const Value t189344[] = {listed({listed({listed({Value((num(a2_80402) - 4.5)), Value(0.0)}), listed({Value((num(a2_80402) - 4.5)), Value(2.4)})}), listed({listed({add(a2_80402, Value(0.8)), Value(0.0)}), listed({add(a2_80402, Value(0.8)), Value(0.8)})}), listed({listed({add(a2_80402, Value(0.5)), Value(0.02)}), listed({add(a2_80402, Value(1.1)), Value(0.02)})})}), get(P15_80400, NM(190), SITE(119798)), Value(1.2)}; invoke(t189343, NM(210), SITE(119799), t189344, uint32_t(3)); }); });
(void)({ const Value t189345 = P15_80400; ({ const Value t189346[] = {Value((num(a2_80402) - 1.6)), Value(2.6), Value(2.0)}; invoke(t189345, NM(133), SITE(119800), t189346, uint32_t(3)); }); });
}
} }
(void)({ const Value t189347[] = {K2_80397, i_80398, Value((num(get(i_80398, NM(522), SITE(119801))) - 1.0)), listed({listed({Value((-12.0)), TX(1737), element(G.PAINT_3010, 4.0)}), listed({Value(37.0), TX(765), TX(12838), Value((-1.0)), Value(7.0)})})}; call(G.cars2_3007, undefined, t189347, uint32_t(4)); });
(void)({ const Value t189348[] = {K2_80397, i_80398, Value((num(get(i_80398, NM(522), SITE(119802))) - 1.0)), listed({listed({Value((-34.0)), made(SHAPE(124), {TX(1079), Value(1.0)})}), listed({Value((-33.0)), made(SHAPE(124), {TX(1079), Value((-1.0))})}), listed({Value(3.0), made(SHAPE(299), {TX(1077), Value(1.0)})}), listed({Value(5.0), made(SHAPE(124), {TX(1323), Value((-1.0))})})})}; call(G.people3_3006, undefined, t189348, uint32_t(4)); });
if (truthy(({ const Value t189349[] = {K2_80397}; call(G.day6_3001, undefined, t189349, uint32_t(1)); }))) {
{
(void)({ Value t189355 = get(K2_80397, NM(186), SITE(119806)); ({ const Value t189354 = ({ const Value t189350 = K2_80397; ({ const Value t189351[] = {({ const Value t189352 = get(K2_80397, NM(207), SITE(119803)); ({ const Value t189353[] = {listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t189352, NM(193), SITE(119804), t189353, uint32_t(1)); }); })}; invoke(t189350, NM(479), SITE(119805), t189351, uint32_t(1)); }); }); set(t189355, NM(27), t189354, SITE(119807)); t189354; }); });
(void)({ const Value t189356 = P15_80400; ({ const Value t189357[] = {listed({listed({Value((-39.0)), Value(0.6)}), listed({Value((-38.0)), Value(1.2)}), listed({Value((-35.4)), Value(1.3)}), listed({Value((-33.0)), Value(0.7)})}), listed({Value(222.0), Value(178.0), Value(60.0)})}; invoke(t189356, NM(487), SITE(119808), t189357, uint32_t(2)); }); });
}
}
return undefined;
}
// natbridge 94029
Value w13186(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80482 = c[0]; Value i_80483 = c[1]; Value T6_80484 = c[2]; 
Value m3_80485 = get(T6_80484, NM(302), SITE(119913)); Value P15_80486 = ({ const Value t189557[] = {K2_80482, T6_80484, made(SHAPE(1560), {({ const Value t189558 = K2_80482; ({ const Value t189559[] = {Value(0.8), m3_80485}; invoke(t189558, NM(34), SITE(119914), t189559, uint32_t(2)); }); }), Value((less(({ const Value t189560 = T6_80484; ({ const Value t189561[] = {Value(1.0)}; invoke(t189560, NM(61), SITE(119915), t189561, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3000, undefined, t189557, uint32_t(3)); }); Value c2_80487 = get(K2_80482, NM(186), SITE(119916)); Value out10_80488 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole5_80489 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_80490 = ({ const Value t189562[] = {K2_80482}; call(G.dusk2_2876, undefined, t189562, uint32_t(1)); });
(void)({ const Value t189563 = c2_80487; invoke(t189563, NM(119), SITE(119917), nullptr, uint32_t(0)); });
(void)({ const Value t189564 = out10_80488; ({ const Value t189565[] = {Value(function(w13187, "", 2, {c2_80487, P15_80486}, 2))}; invoke(t189564, NM(21), SITE(119918), t189565, uint32_t(1)); }); });
(void)({ const Value t189566 = hole5_80489; ({ const Value t189567[] = {Value(function(w13188, "", 1, {c2_80487, P15_80486}, 2))}; invoke(t189566, NM(21), SITE(119919), t189567, uint32_t(1)); }); });
(void)({ const Value t189568 = c2_80487; invoke(t189568, NM(277), SITE(119920), nullptr, uint32_t(0)); });
(void)({ const Value t189573 = ({ const Value t189569 = P15_80486; ({ const Value t189570[] = {({ const Value t189571 = K2_80482; ({ const Value t189572[] = {G.RED11_3002, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_80490)))}; invoke(t189571, NM(480), SITE(119921), t189572, uint32_t(3)); }); })}; invoke(t189569, NM(178), SITE(119922), t189570, uint32_t(1)); }); }); set(c2_80487, NM(27), t189573, SITE(119923)); t189573; });
(void)({ const Value t189574 = c2_80487; invoke(t189574, NM(204), SITE(119924), nullptr, uint32_t(0)); });
(void)({ const double t189575 = 0.9; set(c2_80487, NM(290), Value(t189575), SITE(119925)); t189575; });
(void)({ const Value t189576 = c2_80487; invoke(t189576, NM(291), SITE(119926), nullptr, uint32_t(0)); });
(void)({ const Value t189577 = c2_80487; invoke(t189577, NM(35), SITE(119927), nullptr, uint32_t(0)); });
(void)({ const Value t189578 = c2_80487; invoke(t189578, NM(121), SITE(119928), nullptr, uint32_t(0)); });
{ double e_80494 = 0.0;
for (; (e_80494 < 7.0); (e_80494 = (e_80494 + 1.0))) {
{
double b_80495 = ((-4.0) + (e_80494 * 7.4));
(void)({ const Value t189580 = P15_80486; ({ const Value t189581[] = {listed({listed({Value((-106.0)), Value(b_80495)}), listed({Value((-40.0)), Value((b_80495 + 1.5))}), listed({Value(30.0), Value((b_80495 + 0.6))}), listed({Value(108.0), Value((b_80495 + 2.0))}), listed({Value(108.0), Value((b_80495 + 4.2))}), listed({Value(20.0), Value((b_80495 + 3.0))}), listed({Value((-50.0)), Value((b_80495 + 3.6))}), listed({Value((-106.0)), Value((b_80495 + 2.0))})}), ({ const Value t189582 = K2_80482; ({ const Value t189583[] = {({ const Value t189584 = get(K2_80482, NM(207), SITE(119929)); ({ const Value t189585[] = {(truthy(double(i32(e_80494) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t189584, NM(193), SITE(119930), t189585, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K2_80482, NM(207), SITE(119931)), NM(502), SITE(119932)))))))}; invoke(t189582, NM(479), SITE(119933), t189583, uint32_t(2)); }); }), Value(false)}; invoke(t189580, NM(487), SITE(119934), t189581, uint32_t(3)); }); });
}
} }
(void)({ const Value t189586 = P15_80486; ({ const Value t189587[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t189586, NM(215), SITE(119935), t189587, uint32_t(2)); }); });
(void)({ const Value t189588 = c2_80487; invoke(t189588, NM(40), SITE(119936), nullptr, uint32_t(0)); });
(void)({ const Value t189589 = P15_80486; ({ const Value t189590[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t189591 = K2_80482; ({ const Value t189592[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t189591, NM(512), SITE(119937), t189592, uint32_t(2)); }); }), Value(false)}; invoke(t189589, NM(487), SITE(119938), t189590, uint32_t(3)); }); });
(void)({ const Value t189593 = P15_80486; ({ const Value t189594[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t189595 = K2_80482; ({ const Value t189596[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t189595, NM(512), SITE(119939), t189596, uint32_t(2)); }); }), Value(false)}; invoke(t189593, NM(487), SITE(119940), t189594, uint32_t(3)); }); });
{ double e_80496 = 0.0;
for (; (e_80496 < 5.0); (e_80496 = (e_80496 + 1.0))) {
(void)({ const Value t189598 = P15_80486; ({ const Value t189599[] = {Value(({ double t189601 = ((-34.0) + (e_80496 * 17.0)); (t189601 + (5.0 * num(({ const Value t189600[] = {get(i_80483, NM(516), SITE(119941)), Value(e_80496)}; call(G.hash_268, undefined, t189600, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t189602[] = {get(i_80483, NM(516), SITE(119942)), Value(e_80496), Value(1.0)}; call(G.hash_268, undefined, t189602, uint32_t(3)); }))))), TX(225), Value(e_80496)}; invoke(t189598, NM(500), SITE(119943), t189599, uint32_t(5)); }); });
} }
return undefined;
}
// ring2 96507
Value w13461(const Call& c) { (void)c;     Value n3_82070 = c[0]; Value f3_82071 = c[1]; 
return ({ const Value t193695 = global(NM(122), SITE(122505)); ({ const Value t193696[] = {made(SHAPE(6), {add(n3_82070, Value(1.0))}), Value(function(w13462, "", 2, {f3_82071, n3_82070}, 2))}; invoke(t193695, NM(123), SITE(122506), t193696, uint32_t(2)); }); });
}
// day9 97364
Value w13514(const Call& c) { (void)c;     Value e_82451 = c[0]; 
return Value(less(get(e_82451, NM(65), SITE(123200)), Value(0.6), 0));
}
// function 98535
Value w13671(const Call& c) { Globals& G = *now_; (void)c;   const Value k_83108 = c.fn->held_()[0]; const Value T6_83102 = c.fn->held_()[1];  Value P15_83109 = c[0]; 
if (less(k_83108, Value(0.3), 0)) {
{
(void)({ const Value t195744[] = {P15_83109, ({ const Value t195745 = T6_83102; ({ const Value t195746[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195745, NM(204), SITE(123603), t195746, uint32_t(1)); }); }), Value(0.86)}; call(G.can2_3125, undefined, t195744, uint32_t(3)); });
(void)({ const Value t195747 = P15_83109; ({ const Value t195748[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t195749 = T6_83102; ({ const Value t195750[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195749, NM(204), SITE(123604), t195750, uint32_t(1)); }); })}; invoke(t195747, NM(488), SITE(123605), t195748, uint32_t(5)); }); });
}
} else {
if (less(k_83108, Value(0.55), 0)) {
{
{ double e_83110 = 0.0;
for (; (e_83110 < 3.0); (e_83110 = (e_83110 + 1.0))) {
(void)({ const Value t195752 = P15_83109; ({ const Value t195753[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_83110 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_83110 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_83110 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_83110 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_83110 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_83110 * 0.2)))})}), ({ const Value t195754 = T6_83102; ({ const Value t195755[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t195754, NM(204), SITE(123606), t195755, uint32_t(1)); }); })}; invoke(t195752, NM(487), SITE(123607), t195753, uint32_t(2)); }); });
} }
}
} else {
if (less(k_83108, Value(0.75), 0)) {
(void)({ const Value t195756 = P15_83109; ({ const Value t195757[] = {({ const Value t195758 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t195759[] = {Value(function(w13672, "", 1, {}, 2))}; invoke(t195758, NM(16), SITE(123608), t195759, uint32_t(1)); }); }), ({ const Value t195760 = T6_83102; ({ const Value t195761[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t195760, NM(204), SITE(123609), t195761, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P15_83109, NM(302), SITE(123610))))))}; invoke(t195756, NM(210), SITE(123611), t195757, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 99354
Value w13773(const Call& c) { (void)c;   const Value P15_83652 = c.fn->held_()[0]; const Value wood5_83647 = c.fn->held_()[1]; const Value T6_83646 = c.fn->held_()[2]; Box* e_83651 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t197559 = P15_83652; ({ const Value t197560[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood5_83647}; invoke(t197559, NM(488), SITE(124831), t197560, uint32_t(5)); }); });
{ double q2_83657 = 0.0;
for (; (q2_83657 < 6.0); (q2_83657 = (q2_83657 + 1.0))) {
{
Value c2_83658 = ({ const Value t197562 = T6_83646; ({ const Value t197563[] = {({ Value t197565 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(129.0), Value(154.0), Value(92.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t197565, Jmod(num(({ double t197564 = q2_83657; add(Value(t197564), e_83651->v); })), 6.0)); })}; invoke(t197562, NM(484), SITE(124832), t197563, uint32_t(1)); }); });
(void)({ const Value t197566 = P15_83652; ({ const Value t197567[] = {listed({listed({Value(((-1.8) + (q2_83657 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_83657 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_83657 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_83657 * 0.62))), Value(0.72)})}), c2_83658, Value(less(get(P15_83652, NM(302), SITE(124833)), Value(7.0), 1))}; invoke(t197566, NM(487), SITE(124834), t197567, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 99598
Value w13792(const Call& c) { (void)c;   const Value K2_83795 = c.fn->held_()[0]; const Value i_83796 = c.fn->held_()[1];   
(void)({ const Value t198041 = K2_83795; ({ const Value t198042[] = {TX(13042), add(get(i_83796, NM(103), SITE(125150)), Value(4.0)), Value((num(get(i_83796, NM(522), SITE(125151))) - 2.0)), made(SHAPE(2037), {Value((-1.0)), get(K2_83795, NM(507), SITE(125152))})}; invoke(t198041, NM(1161), SITE(125153), t198042, uint32_t(4)); }); });
return undefined;
}
// mat5 100040
Value f13805(Value q2_83885, Value K2_83875, Value T6_83878) { 
return ({ const Value t198384 = K2_83875; ({ const Value t198385[] = {({ const Value t198386 = T6_83878; ({ const Value t198387[] = {q2_83885}; invoke(t198386, NM(887), SITE(125364), t198387, uint32_t(1)); }); })}; invoke(t198384, NM(479), SITE(125365), t198385, uint32_t(1)); }); });
}
Value w13805(const Call& c) { (void)c; const Value K2_83875 = c.fn->held_()[0]; const Value T6_83878 = c.fn->held_()[1]; return Value(f13805(c[0], K2_83875, T6_83878)); }
// pen5 100869
Value w13920(const Call& c) { (void)c;     Value K2_84259 = c[0]; Value x_84260 = c[1]; Value y_84261 = c[2]; Value m3_84262 = c[3]; Value ink2_84263 = c[4]; Value t199438 = c[5]; if (t199438.undef()) t199438 = Value(1.0); Value dir_84264 = t199438; 
const Value t199439 = K2_84259; needObject(t199439); Value c2_84265 = get(t199439, NM(186), SITE(126006)); Value X_84266 = Value(function(w13921, "X", 1, {x_84260, m3_84262, dir_84264}, 2)); Value Y_84267 = Value(function(w13922, "Y", 1, {y_84261, m3_84262}, 2));
return made(SHAPE(2077), {X_84266, Y_84267, m3_84262, ink2_84263, dir_84264, Value(function(w13923, "area", 2, {c2_84265, X_84266, Y_84267, ink2_84263, x_84260, m3_84262, dir_84264, y_84261}, 0)), Value(function(w13924, "lines", 3, {c2_84265, X_84266, Y_84267, ink2_84263, x_84260, m3_84262, dir_84264, y_84261}, 0)), Value(function(w13925, "curve", 2, {c2_84265, X_84266, Y_84267, ink2_84263, x_84260, m3_84262, dir_84264, y_84261}, 0)), Value(function(w13926, "box", 6, {}, 0)), Value(function(w13927, "disc", 5, {c2_84265, X_84266, Y_84267, m3_84262, ink2_84263, x_84260, dir_84264, y_84261}, 0)), Value(function(w13928, "text", 5, {m3_84262, K2_84259, c2_84265, X_84266, Y_84267, x_84260, dir_84264, y_84261}, 0))});
}
// fern 101156
Value w13959(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84514 = c[0]; 
Value m3_84515 = Value(array());
{ double i_84516 = 0.0;
for (; (i_84516 < 9.0); (i_84516 = (i_84516 + 1.0))) {
{
Value a2_84517 = ({ Value t199832 = ({ const Value t199830[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_84516 / 8.0))}; call(G.mix3_265, undefined, t199830, uint32_t(3)); }); add(t199832, Value((0.1 * (num(({ const Value t199831[] = {s2_84514, Value(i_84516)}; call(G.hash_268, undefined, t199831, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t199833 = m3_84515; ({ const Value t199834[] = {({ const Value t199835[] = {Value(0.0), Value(0.04), a2_84517, Value((0.72 + (0.3 * num(({ const Value t199836[] = {s2_84514, Value(i_84516), Value(2.0)}; call(G.hash_268, undefined, t199836, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_84517)))) + 0.04)), Value(0.1)}; call(G.frond_3210, undefined, t199835, uint32_t(6)); })}; invoke(t199833, NM(2), SITE(126162), t199834, uint32_t(1)); }); });
}
} }
return ({ const Value t199837[] = {m3_84515}; call(G.many3_3205, undefined, t199837, uint32_t(1)); });
}
// taro 101164
Value w13960(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84518 = c[0]; 
Value m3_84519 = Value(array()); double n3_84520 = 5.0;
{ double i_84521 = 0.0;
for (; (i_84521 < n3_84520); (i_84521 = (i_84521 + 1.0))) {
{
double u_84522 = (((i_84521 / (n3_84520 - 1.0)) * 2.0) - 1.0); double y_84523 = (0.5 + ((0.42 * num(({ const Value t199839[] = {s2_84518, Value(i_84521)}; call(G.hash_268, undefined, t199839, uint32_t(2)); }))) * (1.0 - (0.3 * std::fabs(u_84522))))); double x_84524 = (u_84522 * 0.52); double d_84525 = ((u_84522 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t199840 = m3_84519; ({ const Value t199841[] = {({ const Value t199842[] = {Value(0.0), Value(0.0), Value((x_84524 * 0.9)), Value(y_84523), Value(0.014), Value(0.01)}; call(G.stick3_3206, undefined, t199842, uint32_t(6)); })}; invoke(t199840, NM(2), SITE(126163), t199841, uint32_t(1)); }); });
(void)({ const Value t199843 = m3_84519; ({ const Value t199844[] = {listed({listed({Value((x_84524 - (0.02 * d_84525))), Value((y_84523 + 0.1))}), listed({Value((x_84524 + (0.13 * d_84525))), Value((y_84523 + 0.11))}), listed({Value((x_84524 + (0.27 * d_84525))), Value((y_84523 - 0.04))}), listed({Value((x_84524 + (0.33 * d_84525))), Value((y_84523 - 0.24))}), listed({Value((x_84524 + (0.16 * d_84525))), Value((y_84523 - 0.14))}), listed({Value((x_84524 - (0.02 * d_84525))), Value((y_84523 - 0.1))}), listed({Value((x_84524 + (0.01 * d_84525))), Value(y_84523)})})}; invoke(t199843, NM(2), SITE(126164), t199844, uint32_t(1)); }); });
}
} }
return ({ const Value t199845[] = {m3_84519}; call(G.many3_3205, undefined, t199845, uint32_t(1)); });
}
// temple 102095
Value w14017(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84780 = c[0]; Value i_84781 = c[1]; Value T6_84782 = c[2]; 
const Value t200359 = T6_84782; needObject(t200359); Value r4_84783 = get(t200359, NM(61), SITE(126455)); double dir_84784 = (less(({ const Value t200360[] = {Value(1.0)}; call(r4_84783, undefined, t200360, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_84785 = ({ const Value t200361[] = {K2_84780, i_84781, T6_84782, Value(27.0), Value(dir_84784)}; call(G.street2_3254, undefined, t200361, uint32_t(5)); }); Value wall6_84786 = ({ const Value t200362 = T6_84782; ({ const Value t200363[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t200362, NM(484), SITE(126456), t200363, uint32_t(1)); }); }); Value tile2_84787 = ({ const Value t200364 = T6_84782; ({ const Value t200365[] = {({ Value t200367 = listed({listed({Value(158.0), Value(74.0), Value(48.0)}), listed({Value(58.0), Value(104.0), Value(84.0)}), listed({Value(168.0), Value(96.0), Value(50.0)})}); element(t200367, double(i32((num(({ const Value t200366[] = {Value(2.0)}; call(r4_84783, undefined, t200366, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t200364, NM(484), SITE(126457), t200365, uint32_t(1)); }); }); Value gold2_84788 = ({ const Value t200368 = T6_84782; ({ const Value t200369[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t200368, NM(484), SITE(126458), t200369, uint32_t(1)); }); }); Value rim4_84789 = ({ const Value t200370 = T6_84782; ({ const Value t200371[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; invoke(t200370, NM(484), SITE(126459), t200371, uint32_t(1)); }); }); const Value t200372 = K2_84780; needObject(t200372); Value c2_84790 = get(t200372, NM(186), SITE(126460)); Value L5_84791 = get(t200372, NM(207), SITE(126461));
(void)({ const double t200373 = 0.9; set(c2_84790, NM(290), Value(t200373), SITE(126462)); t200373; });
(void)({ const Value t200374 = P15_84785; ({ const Value t200375[] = {Value((-14.0)), Value(0.0), Value(40.0), Value(1.0), ({ const Value t200376 = T6_84782; ({ const Value t200377[] = {listed({Value(176.0), Value(168.0), Value(150.0)})}; invoke(t200376, NM(484), SITE(126463), t200377, uint32_t(1)); }); })}; invoke(t200374, NM(488), SITE(126464), t200375, uint32_t(5)); }); });
(void)({ const Value t200378 = P15_84785; ({ const Value t200379[] = {Value((-9.0)), Value(1.0), Value(18.0), Value(5.0), wall6_84786}; invoke(t200378, NM(488), SITE(126465), t200379, uint32_t(5)); }); });
{ double e_84793 = 0.0;
for (; (e_84793 < 7.0); (e_84793 = (e_84793 + 1.0))) {
(void)({ const Value t200381 = P15_84785; ({ const Value t200382[] = {Value(((-8.6) + (e_84793 * 2.7))), Value(1.0), Value(0.55), Value(5.0), ({ const Value t200383 = T6_84782; ({ const Value t200384[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t200383, NM(484), SITE(126466), t200384, uint32_t(1)); }); }), Value(false)}; invoke(t200381, NM(488), SITE(126467), t200382, uint32_t(6)); }); });
} }
(void)({ const Value t200385 = P15_84785; ({ const Value t200386[] = {Value((-1.1)), Value(1.0), Value(2.2), Value(3.6), ({ const Value t200387[] = {K2_84780, Value(0.1), G.KEROSENE_3241}; call(G.pane7_3195, undefined, t200387, uint32_t(3)); })}; invoke(t200385, NM(488), SITE(126468), t200386, uint32_t(5)); }); });
for (Walk t200388(listed({listed({Value(12.0), Value(5.2), Value(3.6)}), listed({Value(9.6), Value(7.4), Value(3.4)}), listed({Value(7.0), Value(9.4), Value(3.2)})})); t200388.next();) { const Value t200389 = listOf(t200388.now()); Value w_84794 = element(t200389, 0.0); Value y_84795 = element(t200389, 1.0); Value h4_84796 = element(t200389, 2.0);
{
(void)({ const Value t200390 = P15_84785; ({ const Value t200391[] = {listed({listed({Value((-num(w_84794))), y_84795}), listed({Value(((-num(w_84794)) * 0.82)), add(y_84795, Value(0.5)), Value(((-num(w_84794)) * 0.62)), add(y_84795, h4_84796)}), listed({Value((num(w_84794) * 0.62)), add(y_84795, h4_84796)}), listed({Value((num(w_84794) * 0.82)), add(y_84795, Value(0.5)), w_84794, y_84795})}), tile2_84787}; invoke(t200390, NM(722), SITE(126469), t200391, uint32_t(2)); }); });
(void)({ const Value t200392 = P15_84785; ({ const Value t200393[] = {listed({listed({listed({Value((-num(w_84794))), y_84795}), listed({w_84794, y_84795})})}), rim4_84789, Value(Jmax(1.0, (0.3 * num(get(T6_84782, NM(302), SITE(126470))))))}; invoke(t200392, NM(210), SITE(126471), t200393, uint32_t(3)); }); });
for (Walk t200394(listed({Value((-1.0)), Value(1.0)})); t200394.next();) { Value d_84797 = t200394.now();
(void)({ const Value t200395 = P15_84785; ({ const Value t200396[] = {listed({listed({Value(((num(d_84797) * num(w_84794)) * 0.62)), add(y_84795, h4_84796)}), listed({Value((num(d_84797) * (num(w_84794) * 0.7))), add(add(y_84795, h4_84796), Value(0.2)), Value((num(d_84797) * (num(w_84794) * 0.74))), add(add(y_84795, h4_84796), Value(1.5))})}), null, rim4_84789}; invoke(t200395, NM(722), SITE(126472), t200396, uint32_t(3)); }); });
}
}
}
double S44_84792 = 18.5;
(void)({ const Value t200397 = P15_84785; ({ const Value t200398[] = {Value((S44_84792 - 6.0)), Value(1.0), Value(12.0), Value(1.4), ({ const Value t200399 = T6_84782; ({ const Value t200400[] = {listed({Value(214.0), Value(206.0), Value(186.0)})}; invoke(t200399, NM(484), SITE(126473), t200400, uint32_t(1)); }); })}; invoke(t200397, NM(488), SITE(126474), t200398, uint32_t(5)); }); });
(void)({ const Value t200401 = P15_84785; ({ const Value t200402[] = {listed({listed({Value((S44_84792 - 5.0)), Value(2.4)}), listed({Value((S44_84792 - 4.9)), Value(4.4), Value((S44_84792 - 4.0)), Value(5.0)}), listed({Value((S44_84792 - 3.4)), Value(8.6), Value((S44_84792 - 1.4)), Value(9.6)}), listed({Value((S44_84792 - 0.8)), Value(13.0), Value(S44_84792), Value(19.0)}), listed({Value((S44_84792 + 0.8)), Value(13.0), Value((S44_84792 + 1.4)), Value(9.6)}), listed({Value((S44_84792 + 3.4)), Value(8.6), Value((S44_84792 + 4.0)), Value(5.0)}), listed({Value((S44_84792 + 4.9)), Value(4.4), Value((S44_84792 + 5.0)), Value(2.4)})}), gold2_84788}; invoke(t200401, NM(722), SITE(126475), t200402, uint32_t(2)); }); });
if (less(get(T6_84782, NM(302), SITE(126476)), Value(1.6), 1)) {
(void)({ const Value t200403 = P15_84785; ({ const Value t200404[] = {listed({listed({listed({Value((S44_84792 - 4.0)), Value(5.0)}), listed({Value((S44_84792 + 4.0)), Value(5.0)})}), listed({listed({Value((S44_84792 - 1.5)), Value(9.6)}), listed({Value((S44_84792 + 1.5)), Value(9.6)})}), listed({listed({Value((S44_84792 - 1.1)), Value(11.0)}), listed({Value((S44_84792 + 1.1)), Value(11.0)})}), listed({listed({Value((S44_84792 - 0.8)), Value(12.4)}), listed({Value((S44_84792 + 0.8)), Value(12.4)})})})}; invoke(t200403, NM(210), SITE(126477), t200404, uint32_t(1)); }); });
}
if (less(get(L5_84791, NM(501), SITE(126478)), Value(0.1), 1)) {
{
(void)({ const Value t200407 = ({ const Value t200405 = K2_84780; ({ const Value t200406[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value((0.5 * num(get(L5_84791, NM(501), SITE(126479)))))}; invoke(t200405, NM(479), SITE(126480), t200406, uint32_t(2)); }); }); set(c2_84790, NM(27), t200407, SITE(126481)); t200407; });
(void)({ const Value t200408 = c2_84790; ({ const Value t200409[] = {Value((num(({ const Value t200410 = P15_84785; ({ const Value t200411[] = {Value((S44_84792 + ((1.4 * num(({ const Value t200412[] = {K2_84780}; call(G.sunSide_1027, undefined, t200412, uint32_t(1)); }))) * dir_84784)))}; invoke(t200410, NM(481), SITE(126482), t200411, uint32_t(1)); }); })) - 0.8)), ({ const Value t200413 = P15_84785; ({ const Value t200414[] = {Value(8.4)}; invoke(t200413, NM(485), SITE(126483), t200414, uint32_t(1)); }); }), Value(1.6), Value((3.4 * num(get(T6_84782, NM(302), SITE(126484)))))}; invoke(t200408, NM(46), SITE(126485), t200409, uint32_t(4)); }); });
}
}
(void)({ const Value t200415[] = {K2_84780, ({ const Value t200416 = P15_84785; ({ const Value t200417[] = {Value(S44_84792)}; invoke(t200416, NM(481), SITE(126486), t200417, uint32_t(1)); }); }), ({ const Value t200418 = P15_84785; ({ const Value t200419[] = {Value(6.0)}; invoke(t200418, NM(485), SITE(126487), t200419, uint32_t(1)); }); }), Value((15.0 * num(get(T6_84782, NM(302), SITE(126488))))), listed({Value(255.0), Value(206.0), Value(116.0)}), Value((0.34 * num(get(L5_84791, NM(65), SITE(126489)))))}; call(G.glow3_3197, undefined, t200415, uint32_t(6)); });
if (less(get(L5_84791, NM(65), SITE(126490)), Value(0.01), 1)) {
{
(void)({ const Value t200422 = ({ const Value t200420 = K2_84780; ({ const Value t200421[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.26 * num(get(L5_84791, NM(65), SITE(126491)))))}; invoke(t200420, NM(479), SITE(126492), t200421, uint32_t(2)); }); }); set(c2_84790, NM(27), t200422, SITE(126493)); t200422; });
(void)({ const Value t200423 = c2_84790; ({ const Value t200424[] = {Value(({ Value t200427 = ({ const Value t200425 = P15_84785; ({ const Value t200426[] = {Value(S44_84792)}; invoke(t200425, NM(481), SITE(126494), t200426, uint32_t(1)); }); }); (num(t200427) - (3.4 * num(get(T6_84782, NM(302), SITE(126495))))); })), ({ const Value t200428 = P15_84785; ({ const Value t200429[] = {Value(9.0)}; invoke(t200428, NM(485), SITE(126496), t200429, uint32_t(1)); }); }), Value((6.8 * num(get(T6_84782, NM(302), SITE(126497))))), Value((6.6 * num(get(T6_84782, NM(302), SITE(126498)))))}; invoke(t200423, NM(46), SITE(126499), t200424, uint32_t(4)); }); });
}
}
if (less(({ const Value t200430[] = {Value(4.0)}; call(r4_84783, undefined, t200430, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t200431 = P15_84785; ({ const Value t200432[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(9.0)})})}), ({ const Value t200433 = T6_84782; ({ const Value t200434[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t200433, NM(484), SITE(126500), t200434, uint32_t(1)); }); }), Value(1.2)}; invoke(t200431, NM(210), SITE(126501), t200432, uint32_t(3)); }); });
(void)({ const Value t200435 = P15_84785; ({ const Value t200436[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(((-10.6) + (0.3 * std::sin((num(get(K2_84780, NM(507), SITE(126502))) * 2.0))))), Value(6.8)}), listed({Value((-10.4)), Value(8.8)})}), ({ const Value t200437 = T6_84782; ({ const Value t200438[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; invoke(t200437, NM(484), SITE(126503), t200438, uint32_t(1)); }); })}; invoke(t200435, NM(487), SITE(126504), t200436, uint32_t(2)); }); });
}
return undefined;
}
// ruins 102219
Value w14025(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84860 = c[0]; Value i_84861 = c[1]; Value T6_84862 = c[2]; 
const Value t200641 = T6_84862; needObject(t200641); Value r4_84863 = get(t200641, NM(61), SITE(126651)); double dir_84864 = (less(({ const Value t200642[] = {Value(1.0)}; call(r4_84863, undefined, t200642, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_84865 = ({ const Value t200643[] = {K2_84860, get(T6_84862, NM(481), SITE(126652)), add(get(T6_84862, NM(8), SITE(126653)), Value(1.0)), get(T6_84862, NM(302), SITE(126654)), get(T6_84862, NM(49), SITE(126655)), Value(dir_84864)}; call(G.pen5_3196, undefined, t200643, uint32_t(6)); }); Value st6_84866 = ({ const Value t200644 = T6_84862; ({ const Value t200645[] = {listed({Value(132.0), Value(126.0), Value(108.0)})}; invoke(t200644, NM(484), SITE(126656), t200645, uint32_t(1)); }); }); Value dk_84867 = ({ const Value t200646 = T6_84862; ({ const Value t200647[] = {listed({Value(84.0), Value(84.0), Value(70.0)})}; invoke(t200646, NM(484), SITE(126657), t200647, uint32_t(1)); }); }); Value moss_84868 = ({ const Value t200648 = T6_84862; ({ const Value t200649[] = {listed({Value(95.0), Value(109.0), Value(72.0)})}; invoke(t200648, NM(484), SITE(126658), t200649, uint32_t(1)); }); }); const Value t200650 = K2_84860; needObject(t200650); Value c2_84869 = get(t200650, NM(186), SITE(126659));
(void)({ const double t200651 = 0.9; set(c2_84869, NM(290), Value(t200651), SITE(126660)); t200651; });
(void)({ const Value t200652 = P15_84865; ({ const Value t200653[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(3.4)}), listed({Value((-22.0)), Value(3.2)}), listed({Value((-21.0)), Value(4.0)}), listed({Value((-13.0)), Value(3.8)}), listed({Value((-12.4)), Value(2.6)}), listed({Value((-9.0)), Value(2.8)}), listed({Value((-9.0)), Value(0.0)})}), st6_84866}; invoke(t200652, NM(487), SITE(126661), t200653, uint32_t(2)); }); });
(void)({ const Value t200654 = P15_84865; ({ const Value t200655[] = {listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(3.6)}), listed({Value(15.0), Value(3.8)}), listed({Value(16.0), Value(2.2)}), listed({Value(20.0), Value(2.6)}), listed({Value(21.0), Value(1.2)}), listed({Value(26.0), Value(1.4)}), listed({Value(27.0), Value(0.0)})}), st6_84866}; invoke(t200654, NM(487), SITE(126662), t200655, uint32_t(2)); }); });

(void)f14026((-6.4), 2.6, (9.0 + (2.0 * num(({ const Value t200656[] = {Value(5.0)}; call(r4_84863, undefined, t200656, uint32_t(1)); })))), 40.0, r4_84863, P15_84865, st6_84866, K2_84860, T6_84862);
(void)f14026(6.8, 2.6, (8.0 + (3.0 * num(({ const Value t200657[] = {Value(6.0)}; call(r4_84863, undefined, t200657, uint32_t(1)); })))), 60.0, r4_84863, P15_84865, st6_84866, K2_84860, T6_84862);
(void)f14026(0.0, 3.8, (14.0 + (2.0 * num(({ const Value t200658[] = {Value(7.0)}; call(r4_84863, undefined, t200658, uint32_t(1)); })))), 80.0, r4_84863, P15_84865, st6_84866, K2_84860, T6_84862);
(void)({ const Value t200659 = P15_84865; ({ const Value t200660[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(3.6), dk_84867}; invoke(t200659, NM(488), SITE(126663), t200660, uint32_t(5)); }); });
(void)({ const Value t200661 = P15_84865; ({ const Value t200662[] = {listed({listed({Value((-1.6)), Value(3.6)}), listed({Value(0.0), Value(5.0)}), listed({Value(1.6), Value(3.6)})}), st6_84866}; invoke(t200661, NM(487), SITE(126664), t200662, uint32_t(2)); }); });
(void)({ const Value t200663 = c2_84869; invoke(t200663, NM(119), SITE(126665), nullptr, uint32_t(0)); });
for (Walk t200664(listed({listed({Value((-14.5)), Value(5.0)}), listed({Value(11.5), Value(5.0)})})); t200664.next();) { const Value t200665 = listOf(t200664.now()); Value a2_84885 = element(t200665, 0.0); Value h4_84886 = element(t200665, 1.0);
{ double e_84887 = 0.0;
for (; (e_84887 < 6.0); (e_84887 = (e_84887 + 1.0))) {
{
Value x_84888 = add(a2_84885, Value(((e_84887 - 2.5) * 0.55)));
(void)({ const Value t200667 = c2_84869; ({ const Value t200668[] = {({ const Value t200669 = P15_84865; ({ const Value t200670[] = {a2_84885}; invoke(t200669, NM(481), SITE(126666), t200670, uint32_t(1)); }); }), ({ const Value t200671 = P15_84865; ({ const Value t200672[] = {add(h4_84886, Value(1.0))}; invoke(t200671, NM(485), SITE(126667), t200672, uint32_t(1)); }); })}; invoke(t200667, NM(326), SITE(126668), t200668, uint32_t(2)); }); });
(void)({ const Value t200673 = c2_84869; ({ const Value t200674[] = {({ const Value t200675 = P15_84865; ({ const Value t200676[] = {add(x_84888, Value(0.3))}; invoke(t200675, NM(481), SITE(126669), t200676, uint32_t(1)); }); }), ({ const Value t200677 = P15_84865; ({ const Value t200678[] = {h4_84886}; invoke(t200677, NM(485), SITE(126670), t200678, uint32_t(1)); }); }), ({ const Value t200679 = P15_84865; ({ const Value t200680[] = {Value((num(x_84888) - 0.4))}; invoke(t200679, NM(481), SITE(126671), t200680, uint32_t(1)); }); }), ({ const Value t200681 = P15_84865; ({ const Value t200682[] = {Value((num(h4_84886) * 0.5))}; invoke(t200681, NM(485), SITE(126672), t200682, uint32_t(1)); }); }), ({ const Value t200683 = P15_84865; ({ const Value t200684[] = {Value(({ double t200685 = (num(x_84888) * 1.0); (t200685 + ((e_84887 - 2.5) * 0.5)); }))}; invoke(t200683, NM(481), SITE(126673), t200684, uint32_t(1)); }); }), ({ const Value t200686 = P15_84865; ({ const Value t200687[] = {Value(0.0)}; invoke(t200686, NM(485), SITE(126674), t200687, uint32_t(1)); }); })}; invoke(t200673, NM(338), SITE(126675), t200674, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t200690 = ({ const Value t200688 = T6_84862; ({ const Value t200689[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t200688, NM(484), SITE(126676), t200689, uint32_t(1)); }); }); set(c2_84869, NM(289), t200690, SITE(126677)); t200690; });
(void)({ const double t200691 = Jmax(1.2, (0.34 * num(get(T6_84862, NM(302), SITE(126678))))); set(c2_84869, NM(290), Value(t200691), SITE(126679)); t200691; });
(void)({ const Value t200692 = c2_84869; invoke(t200692, NM(291), SITE(126680), nullptr, uint32_t(0)); });
(void)({ const double t200693 = 0.9; set(c2_84869, NM(290), Value(t200693), SITE(126681)); t200693; });
for (Walk t200694(listed({listed({Value((-14.5)), Value(9.0), Value(6.0)}), listed({Value(11.5), Value(9.6), Value(6.4)})})); t200694.next();) { const Value t200695 = listOf(t200694.now()); Value a2_84889 = element(t200695, 0.0); Value h4_84890 = element(t200695, 1.0); Value w_84891 = element(t200695, 2.0);
{
(void)({ const Value t200696 = P15_84865; ({ const Value t200697[] = {listed({listed({Value((num(a2_84889) - 1.0)), Value(4.4)}), listed({Value((num(a2_84889) - 0.5)), Value(6.0)}), listed({Value((num(a2_84889) - 2.8)), h4_84890}), listed({Value((num(a2_84889) - 2.0)), h4_84890}), listed({a2_84889, Value(6.8)}), listed({add(a2_84889, Value(1.6)), add(h4_84890, Value(1.4))}), listed({add(a2_84889, Value(2.4)), add(h4_84890, Value(1.2))}), listed({add(a2_84889, Value(0.6)), Value(6.0)}), listed({add(a2_84889, Value(1.0)), Value(4.4)})}), ({ const Value t200698 = T6_84862; ({ const Value t200699[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t200698, NM(484), SITE(126682), t200699, uint32_t(1)); }); }), Value(false)}; invoke(t200696, NM(487), SITE(126683), t200697, uint32_t(3)); }); });
(void)({ const Value t200700 = P15_84865; ({ const Value t200701[] = {({ const Value t200702[] = {({ Value t200703 = get(i_84861, NM(516), SITE(126684)); add(t200703, Value(double(i32(num(a2_84889)) | i32(0.0)))); }), a2_84889, h4_84890, w_84891, Value(2.8), Value(37.0), Value(0.18)}; call(G.blob2_3209, undefined, t200702, uint32_t(7)); }), ({ const Value t200704 = T6_84862; ({ const Value t200705[] = {listed({Value(80.0), Value(97.0), Value(60.0)})}; invoke(t200704, NM(484), SITE(126685), t200705, uint32_t(1)); }); })}; invoke(t200700, NM(487), SITE(126686), t200701, uint32_t(2)); }); });
(void)({ const Value t200706 = P15_84865; ({ const Value t200707[] = {({ const Value t200708[] = {add(get(i_84861, NM(516), SITE(126687)), Value(9.0)), add(a2_84889, Value(1.4)), add(h4_84890, Value(2.2)), Value((num(w_84891) * 0.7)), Value(2.1), Value(31.0), Value(0.18)}; call(G.blob2_3209, undefined, t200708, uint32_t(7)); }), ({ const Value t200709 = T6_84862; ({ const Value t200710[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t200709, NM(484), SITE(126688), t200710, uint32_t(1)); }); })}; invoke(t200706, NM(487), SITE(126689), t200707, uint32_t(2)); }); });
}
}
(void)({ const Value t200711 = P15_84865; ({ const Value t200712[] = {({ const Value t200713[] = {get(i_84861, NM(516), SITE(126690)), Value((-3.4)), Value(7.4), Value(1.7), Value(0.6), Value(9.0), Value(0.4)}; call(G.blob2_3209, undefined, t200713, uint32_t(7)); }), moss_84868, Value(false)}; invoke(t200711, NM(487), SITE(126691), t200712, uint32_t(3)); }); });
(void)({ const Value t200714 = P15_84865; ({ const Value t200715[] = {({ const Value t200716[] = {add(get(i_84861, NM(516), SITE(126692)), Value(3.0)), Value(3.0), Value(10.0), Value(1.3), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_3209, undefined, t200716, uint32_t(7)); }), moss_84868, Value(false)}; invoke(t200714, NM(487), SITE(126693), t200715, uint32_t(3)); }); });
if (less(({ const Value t200717[] = {Value(8.0)}; call(r4_84863, undefined, t200717, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_84892 = 0.0;
for (; (e_84892 < 3.0); (e_84892 = (e_84892 + 1.0))) {
(void)({ const Value t200719 = K2_84860; ({ const Value t200720[] = {TX(1035), ({ Value t200721 = get(i_84861, NM(103), SITE(126694)); add(t200721, Value((dir_84864 * ((-24.0) + (e_84892 * 1.3))))); }), Value((num(get(i_84861, NM(522), SITE(126695))) - 1.0)), made(SHAPE(1957), {Value((truthy(double(i32(e_84892) & i32(1.0))) ? (-1.0) : 1.0)), TX(13119), ({ Value t200722 = get(K2_84860, NM(507), SITE(126696)); add(t200722, Value(e_84892)); })})}; invoke(t200719, NM(1161), SITE(126697), t200720, uint32_t(4)); }); });
} }
}
return undefined;
}
// sampans 102345
Value w14032(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84948 = c[0]; Value i_84949 = c[1]; Value T6_84950 = c[2]; 
const Value t200969 = T6_84950; needObject(t200969); Value r4_84951 = get(t200969, NM(61), SITE(126848)); const Value t200970 = K2_84948; needObject(t200970); Value c2_84952 = get(t200970, NM(186), SITE(126849)); double end2_84953 = (less(({ Value t200973; t200973 = ({ const Value t200977 = get(({ Value t200976 = get(K2_84948, NM(619), SITE(126852)); element(t200976, get(({ const Value t200974 = get(K2_84948, NM(515), SITE(126853)); ({ const Value t200975[] = {get(i_84949, NM(103), SITE(126854)), Value(12.0)}; invoke(t200974, NM(81), SITE(126855), t200975, uint32_t(2)); }); }), NM(623), SITE(126856))); }), NM(676), SITE(126857)); if (t200977.none()) goto L200972; get(t200977, NM(677), SITE(126858)); }); L200972: t200973; }), Value(1.0), 1) ? (num(({ const Value t200971[] = {get(K2_84948, NM(515), SITE(126850)), get(i_84949, NM(103), SITE(126851))}; call(G.far3_1114, undefined, t200971, uint32_t(2)); })) - 16.0) : 214.0);
if ((end2_84953 < 130.0)) {
return undefined;
}
{ double j_84954 = 0.0;
for (; (j_84954 < 4.0); (j_84954 = (j_84954 + 1.0))) {
{
const Value t200983 = listOf((truthy(get(K2_84948, NM(757), SITE(126860))) ? listed({Value(((j_84954 * 34.0) - 51.0)), Value(0.0), Value((truthy(double(i32(j_84954) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t200979[] = {({ Value t200981 = get(K2_84948, NM(507), SITE(126859)); add(t200981, Value((300.0 * num(({ const Value t200980[] = {Value((4.0 + j_84954))}; call(r4_84951, undefined, t200980, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t200982[] = {Value(j_84954)}; call(r4_84951, undefined, t200982, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_2994, undefined, t200979, uint32_t(4)); }))); Value run9_84955 = element(t200983, 0.0); Value off3_84956 = element(t200983, 1.0); Value turned3_84957 = element(t200983, 2.0); Value z_84958 = (truthy(get(K2_84948, NM(757), SITE(126862))) ? get(i_84949, NM(522), SITE(126861)) : add(Value((104.0 + (((end2_84953 - 104.0) * j_84954) / 3.0))), off3_84956)); double m3_84959 = ({ Value t200984 = get(K2_84948, NM(116), SITE(126863)); (num(t200984) / num(add(z_84958, get(K2_84948, NM(517), SITE(126864))))); }); Value P15_84960 = ({ const Value t200985[] = {K2_84948, ({ const Value t200986 = K2_84948; ({ const Value t200987[] = {add(get(i_84949, NM(103), SITE(126865)), run9_84955), z_84958}; invoke(t200986, NM(523), SITE(126866), t200987, uint32_t(2)); }); }), ({ const Value t200988 = K2_84948; ({ const Value t200989[] = {({ const Value t200990[] = {K2_84948}; call(G.level_3255, undefined, t200990, uint32_t(1)); }), z_84958}; invoke(t200988, NM(524), SITE(126867), t200989, uint32_t(2)); }); }), Value(m3_84959), get(T6_84950, NM(49), SITE(126868)), ({ const Value t200991[] = {turned3_84957, Value(0.4)}; call(G.broad_2996, undefined, t200991, uint32_t(2)); })}; call(G.pen5_3196, undefined, t200985, uint32_t(6)); });
(void)({ const double t200992 = 0.9; set(c2_84952, NM(290), Value(t200992), SITE(126869)); t200992; });
bool barge_84961 = ((j_84954 == 3.0) && less(({ const Value t200993[] = {Value(9.0)}; call(r4_84951, undefined, t200993, uint32_t(1)); }), Value(0.7), 0));
if (barge_84961) {
{
(void)({ const Value t200994 = P15_84960; ({ const Value t200995[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t200996 = T6_84950; ({ const Value t200997[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t200996, NM(484), SITE(126870), t200997, uint32_t(1)); }); })}; invoke(t200994, NM(722), SITE(126871), t200995, uint32_t(2)); }); });
(void)({ const Value t200998 = P15_84960; ({ const Value t200999[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t201000 = T6_84950; ({ const Value t201001[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t201000, NM(484), SITE(126872), t201001, uint32_t(1)); }); })}; invoke(t200998, NM(488), SITE(126873), t200999, uint32_t(5)); }); });
(void)({ const Value t201002 = P15_84960; ({ const Value t201003[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t201004 = T6_84950; ({ const Value t201005[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t201004, NM(484), SITE(126874), t201005, uint32_t(1)); }); })}; invoke(t201002, NM(487), SITE(126875), t201003, uint32_t(2)); }); });
(void)({ const Value t201006 = P15_84960; ({ const Value t201007[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t201008[] = {K2_84948, Value(0.1), G.KEROSENE_3241}; call(G.pane7_3195, undefined, t201008, uint32_t(3)); })}; invoke(t201006, NM(488), SITE(126876), t201007, uint32_t(5)); }); });
(void)({ const Value t201009 = P15_84960; ({ const Value t201010[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t201011 = T6_84950; ({ const Value t201012[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t201011, NM(484), SITE(126877), t201012, uint32_t(1)); }); })}; invoke(t201009, NM(349), SITE(126878), t201010, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t201013[] = {K2_84948, P15_84960, Value(0.0), Value(7.0), ({ const Value t201014 = T6_84950; ({ const Value t201015[] = {({ Value t201016 = G.TEAK_3243; element(t201016, j_84954); })}; invoke(t201014, NM(484), SITE(126879), t201015, uint32_t(1)); }); })}; call(G.boat_3252, undefined, t201013, uint32_t(5)); });
if ((m3_84959 > 1.6)) {
{
Value Q6_84962 = ({ const Value t201017[] = {K2_84948, ({ const Value t201018 = P15_84960; ({ const Value t201019[] = {Value((-2.4))}; invoke(t201018, NM(481), SITE(126880), t201019, uint32_t(1)); }); }), ({ const Value t201020 = P15_84960; ({ const Value t201021[] = {Value(0.6)}; invoke(t201020, NM(485), SITE(126881), t201021, uint32_t(1)); }); }), Value(m3_84959), get(T6_84950, NM(49), SITE(126882)), get(P15_84960, NM(370), SITE(126883))}; call(G.pen5_3196, undefined, t201017, uint32_t(6)); }); double w_84963 = (std::sin(({ double t201022 = (num(get(K2_84948, NM(507), SITE(126884))) * 1.6); (t201022 + j_84954); })) * 0.2);
(void)({ const Value t201023 = Q6_84962; ({ const Value t201024[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t201025 = T6_84950; ({ const Value t201026[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t201025, NM(484), SITE(126885), t201026, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_84959)))}; invoke(t201023, NM(210), SITE(126886), t201024, uint32_t(3)); }); });
(void)({ const Value t201027 = Q6_84962; ({ const Value t201028[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_84963 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_84963 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t201029 = T6_84950; ({ const Value t201030[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t201029, NM(484), SITE(126887), t201030, uint32_t(1)); }); })}; invoke(t201027, NM(487), SITE(126888), t201028, uint32_t(2)); }); });
(void)({ const Value t201031 = Q6_84962; ({ const Value t201032[] = {listed({listed({listed({Value((0.2 + (w_84963 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_84963)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_84963)), Value(1.9)}), listed({Value((1.8 - w_84963)), Value((-0.7))})})}), get(T6_84950, NM(49), SITE(126889)), Value(1.0)}; invoke(t201031, NM(210), SITE(126890), t201032, uint32_t(3)); }); });
(void)({ const Value t201033[] = {K2_84948, ({ const Value t201034 = Q6_84962; ({ const Value t201035[] = {Value((0.1 + (w_84963 * 0.4)))}; invoke(t201034, NM(481), SITE(126891), t201035, uint32_t(1)); }); }), ({ const Value t201036 = P15_84960; ({ const Value t201037[] = {Value(0.6)}; invoke(t201036, NM(485), SITE(126892), t201037, uint32_t(1)); }); }), Value(m3_84959), Value(1.62), Value(0.3), z_84958}; call(G.cone4_3245, undefined, t201033, uint32_t(7)); });
}
}
}
}
(void)({ const Value t201038 = P15_84960; ({ const Value t201039[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t201040 = K2_84948; ({ const Value t201041[] = {({ const Value t201042 = K2_84948; ({ const Value t201043[] = {get(get(K2_84948, NM(207), SITE(126893)), NM(49), SITE(126894)), G.WHITE14_3186, Value((0.4 * num(get(get(K2_84948, NM(207), SITE(126895)), NM(502), SITE(126896)))))}; invoke(t201042, NM(480), SITE(126897), t201043, uint32_t(3)); }); }), Value(0.35)}; invoke(t201040, NM(479), SITE(126898), t201041, uint32_t(2)); }); }), Value(0.8)}; invoke(t201038, NM(210), SITE(126899), t201039, uint32_t(3)); }); });
if (less(get(get(K2_84948, NM(207), SITE(126900)), NM(65), SITE(126901)), Value(0.01), 1)) {
(void)({ const Value t201044[] = {K2_84948, P15_84960, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_3241, Value(0.9), Value(2.0)}; call(G.lampRow_3256, undefined, t201044, uint32_t(6)); });
}
}
} }
return undefined;
}
// fronts8 104274
Value w14137(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85795 = c[0]; 
Value t_85796 = ({ const Value t203334 = get(K2_85795, NM(450), SITE(128453)); ({ const Value t203335[] = {Value(function(w14138, "", 1, {K2_85795}, 2))}; invoke(t203334, NM(208), SITE(128454), t203335, uint32_t(1)); }); }); Value look7_85797 = ({ const Value t203338 = t_85796; !truthy(t203338) ? t203338 : get(({ const Value t203336[] = {K2_85795, Value((num(({ Value t203337 = get(t_85796, NM(103), SITE(128455)); add(t203337, get(t_85796, NM(101), SITE(128456))); })) / 2.0))}; call(G.region_3279, undefined, t203336, uint32_t(2)); }), NM(256), SITE(128457)); });
if (equal(look7_85797, TX(53))) {
(void)f3206(K2_85795);
} else {
if (equal(look7_85797, TX(572))) {
(void)f3224(K2_85795);
} else {
(void)({ const Value t203339 = G.view5_3266; ({ const Value t203340[] = {K2_85795}; invoke(t203339, NM(1491), SITE(128458), t203340, uint32_t(1)); }); });
}
}
return undefined;
}
// ringlight 105952
Value w14262(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86755 = c[0]; Value i_86756 = c[1]; Value T6_86757 = c[2]; 
Value P15_86758 = ({ const Value t206095[] = {K2_86755, T6_86757}; call(G.P02_3312, undefined, t206095, uint32_t(2)); }); Value red_86759 = ({ const Value t206096 = T6_86757; ({ const Value t206097[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; invoke(t206096, NM(484), SITE(130089), t206097, uint32_t(1)); }); }); Value w_86760 = ({ const Value t206098 = T6_86757; ({ const Value t206099[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t206098, NM(484), SITE(130090), t206099, uint32_t(1)); }); }); const Value t206100 = K2_86755; needObject(t206100); Value L5_86761 = get(t206100, NM(207), SITE(130091)); Value c2_86762 = get(t206100, NM(186), SITE(130092));
{ double e_86765 = 0.0;
for (; (e_86765 < 5.0); (e_86765 = (e_86765 + 1.0))) {
{
double a2_86766 = (e_86765 * 4.0); double b_86767 = (a2_86766 + 4.0);
(void)({ const Value t206102 = P15_86758; ({ const Value t206103[] = {listed({listed({Value((-f14263(a2_86766))), Value(a2_86766)}), listed({Value((-f14263(b_86767))), Value(b_86767)}), listed({Value(f14263(b_86767)), Value(b_86767)}), listed({Value(f14263(a2_86766)), Value(a2_86766)})}), (truthy(double(i32(e_86765) & i32(1.0))) ? w_86760 : red_86759)}; invoke(t206102, NM(487), SITE(130093), t206103, uint32_t(2)); }); });
}
} }
(void)({ const Value t206104 = P15_86758; ({ const Value t206105[] = {Value((-2.2)), Value(20.0), Value(4.4), Value(0.4), ({ const Value t206106 = T6_86757; ({ const Value t206107[] = {listed({Value(80.0), Value(84.0), Value(88.0)})}; invoke(t206106, NM(484), SITE(130094), t206107, uint32_t(1)); }); })}; invoke(t206104, NM(488), SITE(130095), t206105, uint32_t(5)); }); });
(void)({ const Value t206108 = P15_86758; ({ const Value t206109[] = {Value((-1.2)), Value(20.4), Value(2.4), Value(2.2), ({ const Value t206110 = K2_86755; ({ const Value t206111[] = {({ const Value t206112 = K2_86755; ({ const Value t206113[] = {({ const Value t206114 = L5_86761; ({ const Value t206115[] = {listed({Value(120.0), Value(140.0), Value(150.0)})}; invoke(t206114, NM(193), SITE(130096), t206115, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L5_86761, NM(65), SITE(130097))}; invoke(t206112, NM(480), SITE(130098), t206113, uint32_t(3)); }); })}; invoke(t206110, NM(479), SITE(130099), t206111, uint32_t(1)); }); })}; invoke(t206108, NM(488), SITE(130100), t206109, uint32_t(5)); }); });
(void)({ const Value t206116 = P15_86758; ({ const Value t206117[] = {listed({listed({Value((-1.6)), Value(22.6)}), listed({Value(0.0), Value(24.0)}), listed({Value(1.6), Value(22.6)})}), red_86759}; invoke(t206116, NM(487), SITE(130101), t206117, uint32_t(2)); }); });
(void)({ const Value t206118 = P15_86758; ({ const Value t206119[] = {Value(4.0), Value(0.0), Value(9.0), Value(3.0), w_86760}; invoke(t206118, NM(488), SITE(130102), t206119, uint32_t(5)); }); });
(void)({ const Value t206120 = P15_86758; ({ const Value t206121[] = {listed({listed({Value(3.6), Value(2.9)}), listed({Value(5.0), Value(4.8)}), listed({Value(12.0), Value(4.8)}), listed({Value(13.4), Value(2.9)})}), red_86759}; invoke(t206120, NM(487), SITE(130103), t206121, uint32_t(2)); }); });
(void)({ const Value t206122 = P15_86758; ({ const Value t206123[] = {Value(6.0), Value(0.8), Value(1.0), Value(1.0), ({ const Value t206124[] = {K2_86755, Value(0.3)}; call(G.pane7_3195, undefined, t206124, uint32_t(2)); })}; invoke(t206122, NM(488), SITE(130104), t206123, uint32_t(5)); }); });
(void)({ const Value t206125 = P15_86758; ({ const Value t206126[] = {Value(9.6), Value(0.8), Value(1.0), Value(1.0), ({ const Value t206127[] = {K2_86755, Value(0.6)}; call(G.pane7_3195, undefined, t206127, uint32_t(2)); })}; invoke(t206125, NM(488), SITE(130105), t206126, uint32_t(5)); }); });
if (less(get(L5_86761, NM(65), SITE(130106)), Value(0.05), 1)) {
{
Value a2_86768 = ({ double t206128 = (num(get(K2_86755, NM(507), SITE(130107))) * 0.8); add(Value(t206128), get(i_86756, NM(516), SITE(130108))); }); double k_86769 = std::cos(num(a2_86768)); Value x_86770 = ({ const Value t206129 = P15_86758; ({ const Value t206130[] = {Value(0.0)}; invoke(t206129, NM(481), SITE(130109), t206130, uint32_t(1)); }); }); Value y_86771 = ({ const Value t206131 = P15_86758; ({ const Value t206132[] = {Value(21.4)}; invoke(t206131, NM(485), SITE(130110), t206132, uint32_t(1)); }); });
(void)({ const Value t206133[] = {K2_86755, x_86770, y_86771, Value(((4.0 + (9.0 * Jpow(Jmax(0.0, std::sin(num(a2_86768))), 6.0))) * num(get(T6_86757, NM(302), SITE(130111))))), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L5_86761, NM(65), SITE(130112))}; call(G.glow3_3197, undefined, t206133, uint32_t(6)); });
Value g_86772 = ({ const Value t206134 = c2_86762; ({ const Value t206135[] = {x_86770, y_86771, add(x_86770, Value((k_86769 * 240.0))), y_86771}; invoke(t206134, NM(301), SITE(130113), t206135, uint32_t(4)); }); });
(void)({ const Value t206136 = g_86772; ({ const Value t206137[] = {Value(0.0), ({ const Value t206138 = K2_86755; ({ const Value t206139[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value((0.26 * num(get(L5_86761, NM(65), SITE(130114)))))}; invoke(t206138, NM(479), SITE(130115), t206139, uint32_t(2)); }); })}; invoke(t206136, NM(45), SITE(130116), t206137, uint32_t(2)); }); });
(void)({ const Value t206140 = g_86772; ({ const Value t206141[] = {Value(1.0), ({ const Value t206142 = K2_86755; ({ const Value t206143[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value(0.0)}; invoke(t206142, NM(479), SITE(130117), t206143, uint32_t(2)); }); })}; invoke(t206140, NM(45), SITE(130118), t206141, uint32_t(2)); }); });
(void)({ const Value t206144 = g_86772; set(c2_86762, NM(27), t206144, SITE(130119)); t206144; });
(void)({ const Value t206145 = c2_86762; invoke(t206145, NM(119), SITE(130120), nullptr, uint32_t(0)); });
(void)({ const Value t206146 = c2_86762; ({ const Value t206147[] = {x_86770, Value((num(y_86771) - 1.0))}; invoke(t206146, NM(326), SITE(130121), t206147, uint32_t(2)); }); });
(void)({ const Value t206148 = c2_86762; ({ const Value t206149[] = {add(x_86770, Value((k_86769 * 240.0))), Value((num(y_86771) - 11.0))}; invoke(t206148, NM(276), SITE(130122), t206149, uint32_t(2)); }); });
(void)({ const Value t206150 = c2_86762; ({ const Value t206151[] = {add(x_86770, Value((k_86769 * 240.0))), add(y_86771, Value(9.0))}; invoke(t206150, NM(276), SITE(130123), t206151, uint32_t(2)); }); });
(void)({ const Value t206152 = c2_86762; ({ const Value t206153[] = {x_86770, add(y_86771, Value(1.0))}; invoke(t206152, NM(276), SITE(130124), t206153, uint32_t(2)); }); });
(void)({ const Value t206154 = c2_86762; invoke(t206154, NM(204), SITE(130125), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// by 106848
Value w14358(const Call& c) { (void)c;     Value dry6_87426 = c[0]; Value wet7_87427 = c[1]; Value t208148 = c[2]; if (t208148.undef()) t208148 = Value(1.0); Value most2_87428 = t208148; 
return Value(function(w14359, "", 1, {dry6_87426, wet7_87427, most2_87428}, 2));
}
// function 108170
Value w14427(const Call& c) { (void)c;   const Value l_87598 = c.fn->held_()[0]; const Value S44_87597 = c.fn->held_()[1];   
return ({ const Value t208324 = l_87598; ({ const Value t208325[] = {Value(function(w14428, "", 2, {S44_87597}, 2))}; invoke(t208324, NM(21), SITE(131399), t208325, uint32_t(1)); }); });
}
// function 109442
Value w14542(const Call& c) { Globals& G = *now_; (void)c;     Value k_87953 = c[0]; 
return listed({k_87953, ({ const Value t209172 = G.TOWNS3_3427; const Value t209173 = element(t209172, ({ const Value t209174[] = {TX(527), k_87953}; call(G.peopleOf_1184, undefined, t209174, uint32_t(2)); })); ({ const Value t209175[] = {k_87953}; call(t209173, t209172, t209175, uint32_t(1)); }); })});
}
// caneman 111338
Value w14705(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89065 = c[0]; Value q2_89066 = c[1]; Value T6_89067 = c[2]; 
(void)({ const Value t212459 = K2_89065; ({ const Value t212460[] = {get(q2_89066, NM(103), SITE(133851)), get(q2_89066, NM(522), SITE(133852)), ({ Obj* t212461 = object(5); copyInto(t212461, ({ const Value t212462 = K2_89065; ({ const Value t212463[] = {get(q2_89066, NM(532), SITE(133853))}; invoke(t212462, NM(578), SITE(133854), t212463, uint32_t(1)); }); })); t212461->put(NM(361), TX(1323)); t212461->put(NM(818), TX(178)); t212461->put(NM(297), Value(2.0)); t212461->put(NM(597), TX(13093)); Value{t212461}; })}; invoke(t212459, NM(579), SITE(133855), t212460, uint32_t(3)); }); });
Value P15_89068 = ({ const Value t212464[] = {K2_89065, T6_89067}; call(G.small6_3444, undefined, t212464, uint32_t(2)); });
(void)({ const Value t212465 = P15_89068; ({ const Value t212466[] = {listed({listed({listed({Value(0.3), Value(0.9)}), listed({Value(3.4), Value(2.6)}), listed({Value(3.6), Value((-0.8))})})}), get(T6_89067, NM(190), SITE(133856)), Value(0.9)}; invoke(t212465, NM(210), SITE(133857), t212466, uint32_t(3)); }); });
(void)({ const Value t212467 = P15_89068; ({ const Value t212468[] = {Value((-1.0)), Value(0.0), Value(0.36), Value(0.34), ({ const Value t212469 = T6_89067; ({ const Value t212470[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; invoke(t212469, NM(204), SITE(133858), t212470, uint32_t(1)); }); })}; invoke(t212467, NM(488), SITE(133859), t212468, uint32_t(5)); }); });
return undefined;
}
// function 111975
Value w14759(const Call& c) { Globals& G = *now_; (void)c;     Value i_89358 = c[0]; 
return ({ Value t213258 = G.SHORES2_3521; element(t213258, get(i_89358, NM(603), SITE(134397))); });
}
// function 112798
Value w14797(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_89599 = c.fn->held_()[0]; const Value P15_89602 = c.fn->held_()[1];  Value l_89610 = c[0]; Value e_89611 = c[1]; 
return ({ const Value t213955[] = {K2_89599, P15_89602, l_89610, Value(0.0), Value((17.6 - (num(e_89611) * 1.9))), Value(1.6), get(G.NEON3_3191, NM(1037), SITE(134761))}; call(G.neonText2_3199, undefined, t213955, uint32_t(7)); });
}
// function 113249
Value w14843(const Call& c) { (void)c;     const Value t215016 = listOf(c[0]); Value x_89935 = element(t215016, 0.0); Value y_89936 = element(t215016, 1.0); 
return listed({x_89935, Value((num(y_89936) - 3.0))});
}
// function 113980
Value w14918(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90454 = c.fn->held_()[0]; const Value q2_90455 = c.fn->held_()[1]; const double dir_90457 = num(c.fn->held_()[2]); const Value u_90458 = c.fn->held_()[3]; const Value T6_90456 = c.fn->held_()[4]; const Value f3_90460 = c.fn->held_()[5];   
const Value t216689 = listOf(({ const Value t216687[] = {K2_90454, ({ Value t216688 = get(q2_90455, NM(103), SITE(136214)); add(t216688, Value((dir_90457 * num(u_90458)))); }), get(q2_90455, NM(522), SITE(136215))}; call(G.foot4_3247, undefined, t216687, uint32_t(3)); })); Value x_90461 = element(t216689, 0.0); Value y_90462 = element(t216689, 1.0); Value m3_90463 = element(t216689, 2.0); Value P15_90464 = ({ const Value t216690[] = {K2_90454, x_90461, y_90462, m3_90463, get(T6_90456, NM(190), SITE(136216)), Value(dir_90457)}; call(G.pen5_3196, undefined, t216690, uint32_t(6)); }); Value c0_90465 = ({ const Value t216691[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_90460, undefined, t216691, uint32_t(1)); }); double w_90466 = (num(u_90458) * 3.4);
(void)({ const double t216692 = 0.9; set(get(K2_90454, NM(186), SITE(136217)), NM(290), Value(t216692), SITE(136218)); t216692; });
for (Walk t216693(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t216693.next();) { const Value t216694 = listOf(t216693.now()); Value a__90467 = element(t216694, 0.0); Value ph_90468 = element(t216694, 1.0); Value far8_90469 = element(t216694, 2.0);
{
double s2_90470 = (0.16 * std::sin(num(add(Value(w_90466), ph_90468))));
(void)({ const Value t216695 = P15_90464; ({ const Value t216696[] = {listed({listed({listed({a__90467, Value(0.5)}), listed({add(a__90467, Value(s2_90470)), Value(0.06)}), listed({add(add(a__90467, Value(s2_90470)), Value(0.1)), Value(0.04)})})}), (truthy(far8_90469) ? ({ const Value t216697[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_90460, undefined, t216697, uint32_t(1)); }) : c0_90465), Value(Jmax(2.0, (0.22 * num(m3_90463))))}; invoke(t216695, NM(210), SITE(136219), t216696, uint32_t(3)); }); });
}
}
(void)({ const Value t216698 = P15_90464; ({ const Value t216699[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_90465}; invoke(t216698, NM(722), SITE(136220), t216699, uint32_t(2)); }); });
(void)({ const Value t216700 = P15_90464; ({ const Value t216701[] = {Value(0.82), Value(0.8), Value(0.2), c0_90465}; invoke(t216700, NM(349), SITE(136221), t216701, uint32_t(4)); }); });
(void)({ const Value t216702 = P15_90464; ({ const Value t216703[] = {Value(0.74), Value(0.98), Value(0.07), c0_90465, Value(false)}; invoke(t216702, NM(349), SITE(136222), t216703, uint32_t(5)); }); });
(void)({ const Value t216704 = P15_90464; ({ const Value t216705[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t216706[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_90460, undefined, t216706, uint32_t(1)); })}; invoke(t216704, NM(487), SITE(136223), t216705, uint32_t(2)); }); });
return undefined;
}
// hives 116494
Value w15150(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91393 = c[0]; 
for (Walk t218438(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t218438.next();) { const Value t218439 = listOf(t218438.now()); Value x_91394 = element(t218439, 0.0); Value q2_91395 = element(t218439, 1.0);
{
for (Walk t218440(listed({Value((-0.3)), Value(0.3)})); t218440.next();) { Value e_91396 = t218440.now();
(void)({ const Value t218441 = B14_91393; ({ const Value t218442[] = {Value((num(add(x_91394, e_91396)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST2_3686}; invoke(t218441, NM(488), SITE(137177), t218442, uint32_t(5)); }); });
}
{ double i_91397 = 0.0;
for (; (i_91397 < 3.0); (i_91397 = (i_91397 + 1.0))) {
(void)({ const Value t218444 = B14_91393; ({ const Value t218445[] = {Value((num(x_91394) - 0.42)), Value((0.3 + (i_91397 * 0.32))), Value(0.84), Value(0.3), q2_91395}; invoke(t218444, NM(488), SITE(137178), t218445, uint32_t(5)); }); });
} }
(void)({ const Value t218446 = B14_91393; ({ const Value t218447[] = {Value((num(x_91394) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t218446, NM(488), SITE(137179), t218447, uint32_t(5)); }); });
(void)({ const Value t218448 = B14_91393; ({ const Value t218449[] = {Value((num(x_91394) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t218448, NM(488), SITE(137180), t218449, uint32_t(6)); }); });
}
}
return undefined;
}
// span3 117067
Value w15217(const Call& c) { (void)c;     Value K2_91643 = c[0]; Value z_91644 = c[1]; Value t219103 = c[2]; if (t219103.undef()) t219103 = Value(0.0); Value pad3_91645 = t219103; 
if (truthy(get(K2_91643, NM(604), SITE(137597)))) {
return ({ const Value t219104 = K2_91643; ({ const Value t219105[] = {z_91644, pad3_91645}; invoke(t219104, NM(604), SITE(137598), t219105, uint32_t(2)); }); });
}
double q2_91646 = ({ Value t219106 = add(z_91644, get(K2_91643, NM(517), SITE(137599))); (num(t219106) / num(get(K2_91643, NM(116), SITE(137600)))); }); Value c2_91647 = ({ const Value t219107 = K2_91643; ({ const Value t219108[] = {get(K2_91643, NM(103), SITE(137601)), z_91644}; invoke(t219107, NM(523), SITE(137602), t219108, uint32_t(2)); }); });
return listed({Value((({ Value t219109 = get(K2_91643, NM(103), SITE(137603)); (num(t219109) - ((num(c2_91647) - num(get(get(K2_91643, NM(488), SITE(137604)), NM(7), SITE(137605)))) * q2_91646)); }) - num(pad3_91645))), add(({ Value t219110 = get(K2_91643, NM(103), SITE(137606)); add(t219110, Value(((num(get(K2_91643, NM(526), SITE(137607))) - num(c2_91647)) * q2_91646))); }), pad3_91645)});
}
// flow 117073
Value w15219(const Call& c) { (void)c;     Value t_91649 = c[0]; Value v_91650 = c[1]; Value len3_91651 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_91649) * num(v_91650)), num(len3_91651))), len3_91651)), num(len3_91651)));
}
// KIOSK 117498
Value w15246(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91720 = c[0]; Value w_91721 = c[1]; Value h4_91722 = c[2]; Value sd_91723 = c[3]; 
Value q2_91724 = ({ Value t219188 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(110.0), Value(140.0), Value(104.0)})}); element(t219188, Jmod(num(sd_91723), 3.0)); });
(void)({ const Value t219189 = B14_91720; ({ const Value t219190[] = {Value(((-num(w_91721)) / 2.0)), Value(0.0), w_91721, Value(1.1), q2_91724}; invoke(t219189, NM(488), SITE(137677), t219190, uint32_t(5)); }); });
(void)({ const Value t219191 = B14_91720; ({ const Value t219192[] = {Value((((-num(w_91721)) / 2.0) + 0.1)), Value(1.1), Value((num(w_91721) - 0.2)), Value(1.2), ({ const Value t219193 = B14_91720; ({ const Value t219194[] = {G.WARM21_3646, Value(0.95), Value(0.4)}; invoke(t219193, NM(220), SITE(137678), t219194, uint32_t(3)); }); }), Value(0.5)}; invoke(t219191, NM(488), SITE(137679), t219192, uint32_t(6)); }); });
(void)({ const Value t219195 = B14_91720; ({ const Value t219196[] = {listed({listed({Value((((-num(w_91721)) / 2.0) - 0.5)), Value(2.3)}), listed({Value(((-num(w_91721)) / 2.0)), Value(2.9)}), listed({Value((num(w_91721) / 2.0)), Value(2.9)}), listed({Value(((num(w_91721) / 2.0) + 0.5)), Value(2.3)})}), element(G.STONE3_3653, 2.0)}; invoke(t219195, NM(487), SITE(137680), t219196, uint32_t(2)); }); });
{ double i_91725 = 0.0;
for (; (i_91725 < 6.0); (i_91725 = (i_91725 + 1.0))) {
(void)({ const Value t219198 = B14_91720; ({ const Value t219199[] = {Value(({ double t219201 = (((-num(w_91721)) / 2.0) + 0.4); (t219201 + (({ double t219200 = i_91725; (t219200 * (num(w_91721) - 0.8)); }) / 5.0)); })), Value(1.25), Value(0.16), ({ Value t219202 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t219202, double(i32(num(add(Value(i_91725), sd_91723))) & i32(3.0))); })}; invoke(t219198, NM(349), SITE(137681), t219199, uint32_t(4)); }); });
} }
(void)({ const Value t219203 = B14_91720; ({ const Value t219204[] = {({ Value t219205 = listed({TX(12291), TX(13616), TX(11894)}); element(t219205, Jmod(num(sd_91723), 3.0)); }), Value(0.0), Value(2.42), Value(0.38), (truthy(get(B14_91720, NM(126), SITE(137682))) ? listed({Value(255.0), Value(240.0), Value(210.0)}) : listed({Value(60.0), Value(60.0), Value(60.0)}))}; invoke(t219203, NM(39), SITE(137683), t219204, uint32_t(5)); }); });
return undefined;
}
// set 118736
Value w15289(const Call& c) { (void)c;      
return Value(true);
}
// greenhouse 121440
Value w15454(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92736 = c[0]; Value i_92737 = c[1]; Value T6_92738 = c[2]; 
Value P15_92739 = ({ const Value t221874[] = {K2_92736, i_92737, T6_92738}; call(G.begin2_3860, undefined, t221874, uint32_t(3)); }); Value mat5_92740 = ({ const Value t221875[] = {K2_92736, T6_92738}; call(G.matOf_3877, undefined, t221875, uint32_t(2)); }); Value k_92741 = get(get(K2_92736, NM(207), SITE(139228)), NM(65), SITE(139229));
for (Walk t221876(listed({listed({Value((-19.0)), Value(11.0)}), listed({Value(16.0), Value(9.0)}), listed({Value(0.0), Value(14.0)})})); t221876.next();) { const Value t221877 = listOf(t221876.now()); Value x_92742 = element(t221877, 0.0); Value R6_92743 = element(t221877, 1.0);
(void)f3739(K2_92736, P15_92739, x_92742, R6_92743, made(SHAPE(2198), {mat5_92740, add(get(i_92737, NM(516), SITE(139230)), x_92742), listed({Value(255.0), Value(150.0), Value(196.0)}), listed({Value(150.0), Value(160.0), Value(120.0)})}));
}
(void)({ const Value t221878 = P15_92739; ({ const Value t221879[] = {Value(26.0), Value(0.0), Value(8.0), Value(4.0), ({ const Value t221880[] = {listed({Value(172.0), Value(104.0), Value(72.0)})}; call(mat5_92740, undefined, t221880, uint32_t(1)); })}; invoke(t221878, NM(488), SITE(139231), t221879, uint32_t(5)); }); });
(void)({ const Value t221881 = P15_92739; ({ const Value t221882[] = {Value(36.5), Value(3.0), Value(2.6), ({ const Value t221883[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_92740, undefined, t221883, uint32_t(1)); }), Value(true)}; invoke(t221881, NM(349), SITE(139232), t221882, uint32_t(5)); }); });
(void)({ const Value t221884 = P15_92739; ({ const Value t221885[] = {TX(13654), Value(30.0), Value(1.6), Value(1.3), ({ const Value t221886 = K2_92736; ({ const Value t221887[] = {({ const Value t221888 = K2_92736; ({ const Value t221889[] = {({ const Value t221890 = mat5_92740; ({ const Value t221891[] = {G.WHITE24_3850}; invoke(t221890, NM(1757), SITE(139233), t221891, uint32_t(1)); }); }), G.MINT2_3856, Value((0.7 * num(k_92741)))}; invoke(t221888, NM(480), SITE(139234), t221889, uint32_t(3)); }); }), Value(0.95)}; invoke(t221886, NM(479), SITE(139235), t221887, uint32_t(2)); }); })}; invoke(t221884, NM(39), SITE(139236), t221885, uint32_t(5)); }); });
(void)({ const Value t221892[] = {K2_92736, add(get(i_92737, NM(103), SITE(139237)), Value(24.0)), Value((num(get(i_92737, NM(522), SITE(139238))) - 2.0)), made(SHAPE(2185), {Value((-1.0)), TX(1079), listed({Value(110.0), Value(150.0), Value(104.0)})})}; call(G.who_3870, undefined, t221892, uint32_t(4)); });
return undefined;
}
// drillhole 121460
Value w15456(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92754 = c[0]; Value i_92755 = c[1]; Value T6_92756 = c[2]; 
Value P15_92757 = ({ const Value t221911[] = {K2_92754, i_92755, T6_92756}; call(G.begin2_3860, undefined, t221911, uint32_t(3)); }); Value mat5_92758 = ({ const Value t221912[] = {K2_92754, T6_92756}; call(G.matOf_3877, undefined, t221912, uint32_t(2)); }); const Value t221913 = K2_92754; needObject(t221913); Value c2_92759 = get(t221913, NM(186), SITE(139249)); Value L5_92760 = get(t221913, NM(207), SITE(139250)); Value time_92761 = get(t221913, NM(507), SITE(139251));
(void)({ const Value t221914 = P15_92757; ({ const Value t221915[] = {f3745(P15_92757, Value(0.0), 6.0, 1.6, Value(26.0), 6.0), null, Value(1.1)}; invoke(t221914, NM(210), SITE(139252), t221915, uint32_t(3)); }); });
(void)({ const Value t221916 = P15_92757; ({ const Value t221917[] = {Value((-3.0)), Value(25.0), Value(6.0), Value(2.0), ({ const Value t221918[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_92758, undefined, t221918, uint32_t(1)); })}; invoke(t221916, NM(488), SITE(139253), t221917, uint32_t(5)); }); });
(void)({ const Value t221923 = ({ const Value t221919 = K2_92754; ({ const Value t221920[] = {({ const Value t221921 = K2_92754; ({ const Value t221922[] = {listed({Value(18.0), Value(74.0), Value(104.0)}), listed({Value(90.0), Value(200.0), Value(230.0)}), Value((0.5 * num(get(L5_92760, NM(65), SITE(139254)))))}; invoke(t221921, NM(480), SITE(139255), t221922, uint32_t(3)); }); })}; invoke(t221919, NM(479), SITE(139256), t221920, uint32_t(1)); }); }); set(c2_92759, NM(27), t221923, SITE(139257)); t221923; });
(void)({ const Value t221924 = c2_92759; invoke(t221924, NM(119), SITE(139258), nullptr, uint32_t(0)); });
(void)({ const Value t221925 = c2_92759; ({ const Value t221926[] = {({ const Value t221927 = P15_92757; ({ const Value t221928[] = {Value(0.0)}; invoke(t221927, NM(481), SITE(139259), t221928, uint32_t(1)); }); }), ({ const Value t221929 = P15_92757; ({ const Value t221930[] = {Value((-0.1))}; invoke(t221929, NM(485), SITE(139260), t221930, uint32_t(1)); }); }), Value((5.0 * num(get(P15_92757, NM(302), SITE(139261))))), Value((0.9 * num(get(P15_92757, NM(302), SITE(139262))))), Value(0.0), Value(0.0), Value(G.TAU53_3848)}; invoke(t221925, NM(324), SITE(139263), t221926, uint32_t(7)); }); });
(void)({ const Value t221931 = c2_92759; invoke(t221931, NM(204), SITE(139264), nullptr, uint32_t(0)); });
(void)({ const Value t221932 = c2_92759; invoke(t221932, NM(291), SITE(139265), nullptr, uint32_t(0)); });
const Value t221934 = listOf(({ const Value t221933[] = {add(time_92761, Value(Jmod(num(get(i_92755, NM(516), SITE(139266))), 40.0))), Value(0.8), Value(5.0)}; call(G.turn2_3863, undefined, t221933, uint32_t(3)); })); Value y_92762 = element(t221934, 0.0); Value b_92763 = add(Value(9.0), y_92762);
(void)({ const Value t221935 = P15_92757; ({ const Value t221936[] = {listed({listed({listed({Value(0.0), Value(25.0)}), listed({Value(0.0), add(b_92763, Value(2.0))})})}), null, Value(1.0)}; invoke(t221935, NM(210), SITE(139267), t221936, uint32_t(3)); }); });
(void)({ const Value t221937 = P15_92757; ({ const Value t221938[] = {listed({listed({Value((-1.4)), Value((num(b_92763) - 2.6))}), listed({Value((-1.6)), add(b_92763, Value(1.0))}), listed({Value((-1.4)), add(b_92763, Value(2.2)), Value(0.0), add(b_92763, Value(2.2))}), listed({Value(1.4), add(b_92763, Value(2.2)), Value(1.6), add(b_92763, Value(1.0))}), listed({Value(1.4), Value((num(b_92763) - 2.6))})}), ({ const Value t221939[] = {listed({Value(222.0), Value(178.0), Value(74.0)})}; call(mat5_92758, undefined, t221939, uint32_t(1)); })}; invoke(t221937, NM(722), SITE(139268), t221938, uint32_t(2)); }); });
(void)({ const Value t221940 = P15_92757; ({ const Value t221941[] = {Value(0.0), add(b_92763, Value(0.4)), Value(0.7), ({ const Value t221942[] = {K2_92754, Value(0.3), G.CYAN2_3852}; call(G.pane7_3195, undefined, t221942, uint32_t(3)); }), Value(true)}; invoke(t221940, NM(349), SITE(139269), t221941, uint32_t(5)); }); });
(void)({ const Value t221943 = P15_92757; ({ const Value t221944[] = {Value(11.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t221945[] = {element(G.HULL4_3857, 1.0)}; call(mat5_92758, undefined, t221945, uint32_t(1)); })}; invoke(t221943, NM(488), SITE(139270), t221944, uint32_t(5)); }); });
(void)({ const Value t221946 = P15_92757; ({ const Value t221947[] = {Value(13.0), Value(2.0), Value(3.0), Value(1.8), ({ const Value t221948[] = {K2_92754, Value(0.5)}; call(G.pane7_3195, undefined, t221948, uint32_t(2)); })}; invoke(t221946, NM(488), SITE(139271), t221947, uint32_t(5)); }); });
(void)({ const Value t221949 = P15_92757; ({ const Value t221950[] = {Value(18.0), Value(0.0), Value(2.2), Value(3.0), ({ const Value t221951[] = {K2_92754, Value(0.6)}; call(G.pane7_3195, undefined, t221951, uint32_t(2)); })}; invoke(t221949, NM(488), SITE(139272), t221950, uint32_t(5)); }); });
(void)({ Value t221954 = ({ const Value t221952[] = {listed({Value(210.0), Value(214.0), Value(214.0)})}; call(mat5_92758, undefined, t221952, uint32_t(1)); }); f3743(K2_92754, P15_92757, 28.0, Value(5.0), Value(2.4), Value(0.8), t221954, ({ const Value t221953[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_92758, undefined, t221953, uint32_t(1)); })); });
(void)({ const Value t221955[] = {K2_92754, Value((num(get(i_92755, NM(103), SITE(139273))) - 9.0)), Value((num(get(i_92755, NM(522), SITE(139274))) - 2.0)), made(SHAPE(1574), {Value(1.0), TX(1079)})}; call(G.who_3870, undefined, t221955, uint32_t(4)); });
return undefined;
}
// span4 122100
Value w15504(const Call& c) { Globals& G = *now_; (void)c;     Value d_93002 = c[0]; Value a2_93003 = c[1]; Value b_93004 = c[2]; Value c2_93005 = c[3]; Value e_93006 = c[4]; 
return Value(({ Value t222472 = ({ const Value t222470[] = {d_93002, a2_93003, b_93004}; call(G.ease_267, undefined, t222470, uint32_t(3)); }); (num(t222472) * (1.0 - num(({ const Value t222471[] = {d_93002, c2_93005, e_93006}; call(G.ease_267, undefined, t222471, uint32_t(3)); })))); }));
}
// ajisai 122104
Value w15507(const Call& c) { Globals& G = *now_; (void)c;     Value d_93009 = c[0]; 
return ({ const Value t222475[] = {d_93009, Value(154.0), Value(164.0), Value(194.0), Value(206.0)}; call(G.span4_3918, undefined, t222475, uint32_t(5)); });
}
// down2 122143
Value w15528(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93036 = c[0]; Value P15_93037 = c[1]; Value t_93038 = c[2]; Value a2_93039 = c[3]; Value top3_93040 = c[4]; Value h4_93041 = c[5]; Value col_93042 = c[6]; Value t222499 = c[7]; if (t222499.undef()) t222499 = Value(700.0); Value w_93043 = t222499; Value t222500 = c[8]; if (t222500.undef()) t222500 = Value(1.08); Value pitch_93044 = t222500; 
if (((num(h4_93041) * num(get(P15_93037, NM(302), SITE(139608)))) < 3.0)) {
return undefined;
}
const Value t222501 = K2_93036; needObject(t222501); Value c2_93045 = get(t222501, NM(186), SITE(139609));
(void)({ const Value t222503 = ({ const Value t222502[] = {Value((num(h4_93041) * num(get(P15_93037, NM(302), SITE(139610))))), w_93043}; call(G.JF_3916, undefined, t222502, uint32_t(2)); }); set(c2_93045, NM(26), t222503, SITE(139611)); t222503; });
(void)({ const Value t222504 = TX(11); set(c2_93045, NM(31), t222504, SITE(139612)); t222504; });
(void)({ const Value t222505 = col_93042; set(c2_93045, NM(27), t222505, SITE(139613)); t222505; });
double y_93046 = (num(top3_93040) - (num(h4_93041) * 0.86));
for (Walk t222506(t_93038); t222506.next();) { Value q2_93047 = t222506.now();
{
if (equal(q2_93047, TX(13659))) {
{
(void)({ const Value t222507 = c2_93045; ({ const Value t222508[] = {Value(({ Value t222512 = ({ const Value t222509 = P15_93037; ({ const Value t222510[] = {a2_93039}; invoke(t222509, NM(481), SITE(139614), t222510, uint32_t(1)); }); }); (num(t222512) - ({ double t222511 = (0.05 * num(h4_93041)); (t222511 * num(get(P15_93037, NM(302), SITE(139615)))); })); })), ({ const Value t222513 = P15_93037; ({ const Value t222514[] = {Value(({ double t222515 = y_93046; (t222515 + (num(h4_93041) * 0.78)); }))}; invoke(t222513, NM(485), SITE(139616), t222514, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t222516 = (0.1 * num(h4_93041)); (t222516 * num(get(P15_93037, NM(302), SITE(139617)))); }))), Value(({ double t222517 = (num(h4_93041) * 0.8); (t222517 * num(get(P15_93037, NM(302), SITE(139618)))); }))}; invoke(t222507, NM(46), SITE(139619), t222508, uint32_t(4)); }); });
}
} else {
{
double s2_93048 = (truthy(({ const Value t222518 = G.SMALL5_3924; ({ const Value t222519[] = {q2_93047}; invoke(t222518, NM(443), SITE(139620), t222519, uint32_t(1)); }); })) ? (0.1 * num(h4_93041)) : 0.0);
(void)({ const Value t222520 = c2_93045; ({ const Value t222521[] = {q2_93047, ({ const Value t222522 = P15_93037; ({ const Value t222523[] = {add(a2_93039, Value(s2_93048))}; invoke(t222522, NM(481), SITE(139621), t222523, uint32_t(1)); }); }), ({ const Value t222524 = P15_93037; ({ const Value t222525[] = {Value((y_93046 + s2_93048))}; invoke(t222524, NM(485), SITE(139622), t222525, uint32_t(1)); }); })}; invoke(t222520, NM(33), SITE(139623), t222521, uint32_t(3)); }); });
}
}
(void)(y_93046 = ({ double t222526 = y_93046; (t222526 - (num(h4_93041) * num(pitch_93044))); }));
}
}
(void)({ const Value t222527 = TX(13); set(c2_93045, NM(31), t222527, SITE(139624)); t222527; });
return undefined;
}
// function 124580
Value w15668(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93836 = c.fn->held_()[0]; const double w_93838 = num(c.fn->held_()[1]); const Value K2_93832 = c.fn->held_()[2];  Value q2_93841 = c[0]; Value e_93842 = c[1]; 
return ({ const Value t223833 = P15_93836; ({ const Value t223834[] = {Value(((w_93838 / 2.0) + 3.1)), Value((7.0 - (num(e_93842) * 0.54))), Value(2.6), Value(0.55), ({ const Value t223835[] = {K2_93832, q2_93841, Value((0.3 + (0.7 * num(({ const Value t223836[] = {K2_93832}; call(G.eve3_3926, undefined, t223836, uint32_t(1)); })))))}; call(G.lit6_3928, undefined, t223835, uint32_t(3)); }), Value(false)}; invoke(t223833, NM(488), SITE(140224), t223834, uint32_t(6)); }); });
}
// sawmill 125517
Value w15703(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94110 = c[0]; Value i_94111 = c[1]; Value T6_94112 = c[2]; 
Value P15_94113 = ({ const Value t224605[] = {K2_94110, T6_94112}; call(G.at10_4034, undefined, t224605, uint32_t(2)); }); Value f3_94114 = ({ const Value t224606[] = {K2_94110}; call(G.near6_3193, undefined, t224606, uint32_t(1)); }); Value s2_94115 = get(i_94111, NM(516), SITE(140634));
(void)({ const Value t224607 = P15_94113; ({ const Value t224608[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t224609[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_94114, undefined, t224609, uint32_t(1)); })}; invoke(t224607, NM(488), SITE(140635), t224608, uint32_t(5)); }); });
(void)({ const Value t224610 = P15_94113; ({ const Value t224611[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t224612[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_94114, undefined, t224612, uint32_t(1)); })}; invoke(t224610, NM(488), SITE(140636), t224611, uint32_t(5)); }); });
(void)({ const Value t224613 = P15_94113; ({ const Value t224614[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t224615[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_94114, undefined, t224615, uint32_t(1)); })}; invoke(t224613, NM(487), SITE(140637), t224614, uint32_t(2)); }); });
{ double j_94116 = 0.0;
for (; (j_94116 < 3.0); (j_94116 = (j_94116 + 1.0))) {
{
double a2_94117 = ((-26.0) + (j_94116 * 5.2));
{ double y_94118 = 0.0;
for (; (y_94118 < 4.0); (y_94118 = (y_94118 + 1.0))) {
{ double e_94119 = 0.0;
for (; ({ double t224619 = e_94119; (t224619 < (5.0 - y_94118)); }); (e_94119 = (e_94119 + 1.0))) {
(void)({ const Value t224620 = P15_94113; ({ const Value t224621[] = {Value(({ double t224622 = (a2_94117 + (e_94119 * 0.92)); (t224622 + (y_94118 * 0.46)); })), Value((0.46 + (y_94118 * 0.8))), Value(0.45), ({ const Value t224623[] = {({ const Value t224624 = K2_94110; ({ const Value t224625[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t224626[] = {s2_94115, Value(j_94116), Value(({ double t224627 = (y_94118 * 5.0); (t224627 + e_94119); }))}; call(G.hash_268, undefined, t224626, uint32_t(3)); })}; invoke(t224624, NM(480), SITE(140638), t224625, uint32_t(3)); }); })}; call(f3_94114, undefined, t224623, uint32_t(1)); })}; invoke(t224620, NM(349), SITE(140639), t224621, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_94120 = 0.0;
for (; (e_94120 < 4.0); (e_94120 = (e_94120 + 1.0))) {
{
double a2_94121 = (14.5 + (e_94120 * 3.4));
(void)({ const Value t224629 = P15_94113; ({ const Value t224630[] = {Value(a2_94121), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t224631 = T6_94112; ({ const Value t224632[] = {Value(e_94120)}; invoke(t224631, NM(61), SITE(140640), t224632, uint32_t(1)); }); })), ({ const Value t224633[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_94114, undefined, t224633, uint32_t(1)); })}; invoke(t224629, NM(488), SITE(140641), t224630, uint32_t(5)); }); });
(void)({ const Value t224634 = P15_94113; ({ const Value t224635[] = {({ const Value t224636 = global(NM(122), SITE(140642)); ({ const Value t224637[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w15704, "", 2, {Value(a2_94121)}, 2))}; invoke(t224636, NM(123), SITE(140643), t224637, uint32_t(2)); }); }), ({ const Value t224638[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_94114, undefined, t224638, uint32_t(1)); }), Value(0.8)}; invoke(t224634, NM(210), SITE(140644), t224635, uint32_t(3)); }); });
}
} }
(void)({ const Value t224639[] = {K2_94110, add(get(i_94111, NM(103), SITE(140645)), Value(4.0)), Value((num(get(i_94111, NM(522), SITE(140646))) - 3.0)), TX(2529), Value(1.0), s2_94115}; call(G.park3_4037, undefined, t224639, uint32_t(6)); });
(void)({ const Value t224640[] = {K2_94110, P15_94113, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_94115}; call(G.steam_3975, undefined, t224640, uint32_t(8)); });
return undefined;
}
// g 126015
double f15748(double x_94478) { 
return (((66.0 * std::exp((-Jpow(((x_94478 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_94478 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// veil3 126342
Value w15764(const Call& c) { (void)c;     Value K2_94609 = c[0]; 
(void)f4024(K2_94609);
(void)f4026(K2_94609);
return undefined;
}
// function 127052
Value w15850(const Call& c) { (void)c;   const Value K2_95122 = c.fn->held_()[0]; const Value q2_95123 = c.fn->held_()[1];  Value X_95125 = c[0]; Value d_95126 = c[1]; Value u_95127 = c[2]; 
return ({ const Value t227594 = K2_95122; ({ const Value t227595[] = {X_95125, get(q2_95123, NM(522), SITE(142263)), ({ Obj* t227596 = object(6); copyInto(t227596, ({ const Value t227597 = K2_95122; ({ const Value t227598[] = {get(q2_95123, NM(532), SITE(142264))}; invoke(t227597, NM(578), SITE(142265), t227598, uint32_t(1)); }); })); t227596->put(NM(563), Value(1.0)); t227596->put(NM(258), TX(12471)); t227596->put(NM(588), ({ Value t227599 = listed({TX(13787), TX(13788), TX(13789)}); element(t227599, double(i32(Jmod(num(get(q2_95123, NM(532), SITE(142266))), 3.0)) | i32(0.0))); })); t227596->put(NM(370), d_95126); t227596->put(NM(784), Value(((num(u_95127) / 1.1) * M_PI))); Value{t227596}; })}; invoke(t227594, NM(579), SITE(142267), t227595, uint32_t(3)); }); });
}
// function 127653
Value w15914(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95516 = c[0]; Value X_95517 = c[1]; 
double m3_95518 = ({ Value t228674 = get(K2_95516, NM(116), SITE(142855)); (num(t228674) / num(add(Value(62.0), get(K2_95516, NM(517), SITE(142856))))); }); Value P15_95519 = ({ const Value t228675[] = {K2_95516, ({ const Value t228676 = K2_95516; ({ const Value t228677[] = {X_95517, Value(62.0)}; invoke(t228676, NM(523), SITE(142857), t228677, uint32_t(2)); }); }), ({ const Value t228678 = K2_95516; ({ const Value t228679[] = {({ const Value t228680 = get(K2_95516, NM(515), SITE(142858)); ({ const Value t228681[] = {X_95517}; invoke(t228680, NM(42), SITE(142859), t228681, uint32_t(1)); }); }), Value(62.0)}; invoke(t228678, NM(524), SITE(142860), t228679, uint32_t(2)); }); }), Value(m3_95518)}; call(G.pen6_3917, undefined, t228675, uint32_t(4)); });
(void)({ const double t228682 = 0.9; set(get(K2_95516, NM(186), SITE(142861)), NM(290), Value(t228682), SITE(142862)); t228682; });
(void)f3937(K2_95516, P15_95519, 0.0, 28.0, made(SHAPE(643), {Value(1.0), TX(2498)}));
return undefined;
}
// steep2 130245
Value w16100(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96231 = c[0]; Value X_96232 = c[1]; 
Value id_96233 = get(get(get(sc_96231, NM(4), SITE(143734)), NM(104), SITE(143735)), NM(80), SITE(143736)); Value kind3_96234 = get(({ const Value t229878 = get(sc_96231, NM(4), SITE(143737)); ({ const Value t229879[] = {X_96232}; invoke(t229878, NM(455), SITE(143738), t229879, uint32_t(1)); }); }), NM(199), SITE(143739)); Value q2_96235 = ({ const Value t229885 = ({ Value t229884 = G.LOOKS4_4239; element(t229884, ({ const Value t229883 = ({ Value t229881; t229881 = ({ const Value t229882 = element(G.TYPE_4240, id_96233); if (t229882.none()) goto L229880; element(t229882, kind3_96234); }); L229880: t229881; }); truthy(t229883) ? t229883 : (equal(id_96233, TX(531)) ? TX(586) : element(G.BASE_4241, id_96233)); })); }); truthy(t229885) ? t229885 : get(G.LOOKS4_4239, NM(574), SITE(143740)); });
return q2_96235;
}
// function 131648
Value w16190(const Call& c) { (void)c;   const Value at19_96769 = c.fn->held_()[0];  const Value t230617 = listOf(c[0]); Value x_96772 = element(t230617, 0.0); Value y_96773 = element(t230617, 1.0); Value dx_96774 = element(t230617, 2.0); Value dy_96775 = element(t230617, 3.0); Value r0_96776 = element(t230617, 4.0); Value r12_96777 = element(t230617, 5.0); Value col_96778 = element(t230617, 6.0); Value a2_96779 = element(t230617, 7.0); 
return ({ Arr* t230618 = array(6); spread(t230618, ({ const Value t230619[] = {x_96772, y_96773}; call(at19_96769, undefined, t230619, uint32_t(2)); })); spread(t230618, ({ const Value t230620[] = {add(x_96772, dx_96774), add(y_96773, dy_96775)}; call(at19_96769, undefined, t230620, uint32_t(2)); })); t230618->push(r0_96776); t230618->push(r12_96777); t230618->push(col_96778); t230618->push(a2_96779); Value{t230618}; });
}
// runs3 133620
Value w16331(const Call& c) { Globals& G = *now_; (void)c;     Value s2_97742 = c[0]; 
return ({ const Value t232230 = G.RUN4_4399; const Value t232231 = s2_97742; Value t232229 = element(t232230, t232231); if (!truthy(t232229)) { t232229 = ({ const Value t232232 = Value(function(w16332, "", 0, {s2_97742}, 2)); call(t232232, undefined, nullptr, uint32_t(0)); }); put(t232230, t232231, t232229); } t232229; });
}
// cane2 133719
Value f16345(Value X_97827, double d_97828, double h4_97829, double lean6_97830, Value K2_97800, Value bam_97805) { Globals& G = *now_; if (missing(lean6_97830)) lean6_97830 = 0.0; 
(void)({ const Value t232390 = K2_97800; ({ const Value t232391[] = {listed({listed({Value((num(X_97827) - 0.04)), Value(0.0), Value(d_97828)}), listed({add(X_97827, Value(0.04)), Value(0.0), Value(d_97828)}), listed({add(add(X_97827, Value(0.04)), Value(lean6_97830)), Value(h4_97829), Value(d_97828)}), listed({Value(((num(X_97827) - 0.04) + lean6_97830)), Value(h4_97829), Value(d_97828)})}), bam_97805}; invoke(t232390, NM(169), SITE(145031), t232391, uint32_t(2)); }); });
(void)({ const Value t232392 = K2_97800; ({ const Value t232393[] = {listed({listed({X_97827, Value(0.0), Value((d_97828 - 0.04))}), listed({X_97827, Value(0.0), Value((d_97828 + 0.04))}), listed({add(X_97827, Value(lean6_97830)), Value(h4_97829), Value((d_97828 + 0.04))}), listed({add(X_97827, Value(lean6_97830)), Value(h4_97829), Value((d_97828 - 0.04))})}), ({ const Value t232394[] = {bam_97805, Value(0.8)}; call(G.dim10_4389, undefined, t232394, uint32_t(2)); })}; invoke(t232392, NM(169), SITE(145032), t232393, uint32_t(2)); }); });
return undefined;
}
// drums 133744
Value w16351(const Call& c) { (void)c;   const Value lime_97804 = c.fn->held_()[0]; const Value K2_97800 = c.fn->held_()[1]; const Value g_97803 = c.fn->held_()[2]; const Value a2_97801 = c.fn->held_()[3]; const Value b_97802 = c.fn->held_()[4]; const Value S44_97806 = c.fn->held_()[5];  Value A3_97861 = c[0]; Value B14_97862 = c[1]; 
return f16342(A3_97861, B14_97862, 1.7, Value(function(w16352, "", 3, {lime_97804, K2_97800, B14_97862, g_97803}, 2)), a2_97801, b_97802, g_97803, S44_97806);
}
// function 133795
Value w16362(const Call& c) { (void)c;   const Value K2_97800 = c.fn->held_()[0]; const Value bam_97805 = c.fn->held_()[1];  Value X_97912 = c[0]; Value i_97913 = c[1]; Value h4_97914 = c[2]; 
Value c2_97915 = listed({listed({Value(166.0), Value(66.0), Value(52.0)}), listed({Value(206.0), Value(178.0), Value(112.0)}), listed({Value(82.0), Value(118.0), Value(110.0)}), listed({Value(206.0), Value(178.0), Value(112.0)})}); Value E2_97916 = add(X_97912, Value(1.9));
(void)f16345(X_97912, 0.22, 1.5, 0.04, K2_97800, bam_97805);
{ double e_97917 = 0.0;
for (; (e_97917 < 4.0); (e_97917 = (e_97917 + 1.0))) {
{
Value u_97918 = add(X_97912, Value((e_97917 * 0.475))); double y_97919 = (0.12 + (0.06 * std::sin((num(u_97918) * 2.1))));
(void)({ const Value t232524 = K2_97800; ({ const Value t232525[] = {listed({listed({u_97918, Value(y_97919), Value((0.2 + (0.05 * double(i32(e_97917) & i32(1.0)))))}), listed({add(u_97918, Value(0.475)), Value((y_97919 + 0.02)), Value((0.25 - (0.05 * double(i32(e_97917) & i32(1.0)))))}), listed({add(u_97918, Value(0.475)), Value(1.18), Value((0.25 - (0.05 * double(i32(e_97917) & i32(1.0)))))}), listed({u_97918, Value(1.2), Value((0.2 + (0.05 * double(i32(e_97917) & i32(1.0)))))})}), element(c2_97915, Jmod(({ double t232526 = (num(i_97913) * 4.0); (t232526 + e_97917); }), 4.0))}; invoke(t232524, NM(169), SITE(145063), t232525, uint32_t(2)); }); });
}
} }
(void)({ const Value t232527 = K2_97800; ({ const Value t232528[] = {X_97912, E2_97916, Value(1.1), Value(1.24), Value(0.17), listed({Value(120.0), Value(52.0), Value(58.0)})}; invoke(t232527, NM(568), SITE(145064), t232528, uint32_t(6)); }); });
return undefined;
}
// flower 135907
Value w16468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_98423 = c[0]; 
return ({ const Value t234138 = self; ({ const Value t234139[] = {TX(11809), pick7_98423, Value(function(w16469, "", 2, {}, 2)), Value(1.4)}; invoke(t234138, NM(1734), SITE(145977), t234139, uint32_t(4)); }); });
}
// function 136650
Value w16610(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99223 = c.fn->held_()[0];  Value i_99224 = c[0]; 
return Value(({ double t235510 = std::fabs((num(get(i_99224, NM(103), SITE(146790))) - num(s2_99223))); less(Value(t235510), add(get(G.STOP_1423, NM(123), SITE(146791)), Value(30.0)), 0); }));
}
// at19 136670
Value f16622(double i_99260, double j_99261, double nu_99208, Value pts3_99219, double nv_99209, Value d_99192, Value F6_99195, Value pt_99196, Value G23_99207, Value out10_99200) { 
double n3_99262 = ((Jmod(i_99260, nu_99208) * 10.0) + j_99261);
Value p_99263 = ({ const Value t235541 = pts3_99219; ({ const Value t235542[] = {Value(n3_99262)}; invoke(t235541, NM(75), SITE(146810), t235542, uint32_t(1)); }); });
if (!truthy(p_99263)) {
(void)({ const Value t235543 = pts3_99219; ({ const Value t235544[] = {Value(n3_99262), (p_99263 = f16615(Jmod(i_99260, nu_99208), j_99261, nu_99208, nv_99209, d_99192, F6_99195, pt_99196, G23_99207, out10_99200))}; invoke(t235543, NM(76), SITE(146811), t235544, uint32_t(2)); }); });
}
return p_99263;
}
// street 136745
Value w16637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99353 = c[0]; Value q2_99354 = c[1]; Value a2_99355 = c[2]; Value b_99356 = c[3]; Value U2_99357 = c[4]; Value stopNear_99358 = c[5]; 
const Value t235597 = k_99353; needObject(t235597); Value sc_99359 = get(t235597, NM(1254), SITE(146840)); Value L5_99360 = get(t235597, NM(207), SITE(146841)); Value F6_99361 = get(t235597, NM(514), SITE(146842)); Value pt_99362 = get(t235597, NM(3443), SITE(146843)); Value out10_99363 = get(t235597, NM(143), SITE(146844)); Value fine2_99364 = get(t235597, NM(285), SITE(146845));
if (!truthy(fine2_99364)) {
return undefined;
}
bool hall5_99365 = ({ Value t235598 = get(q2_99354, NM(60), SITE(146846)); !equal(t235598, ({ 0.0; undefined; })); }); Value kind3_99366 = (hall5_99365 ? get(q2_99354, NM(83), SITE(146847)) : TX(273)); Value col_99367 = ({ const Value t235599 = element(made(SHAPE(580), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_99366); truthy(t235599) ? t235599 : G.WARM21_3646; }); Value steel_99368 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at19_99369 = Value(function(w16638, "at19", 3, {pt_99362}, 2)); Value w_99370 = get(self, NM(4), SITE(146848)); Value st6_99371 = ({ const Value t235600[] = {made(SHAPE(1942), {w_99370}), ({ const Value t235601[] = {w_99370, q2_99354, Value((-1.0))}; call(G.place32_3745, undefined, t235601, uint32_t(3)); })}; call(G.lookAt_3747, undefined, t235600, uint32_t(2)); });
{ Box* s2_99377 = box(Value((std::ceil((num(a2_99355) / 32.0)) * 32.0)));
for (bool t235602 = false;; t235602 = true) { if (t235602) { s2_99377 = box(s2_99377->v); (void)(s2_99377->v = add(s2_99377->v, Value(32.0)));
 } if (!less(s2_99377->v, b_99356, 0)) break;
{
if (truthy(({ const bool t235610 = (({ Value t235604 = s2_99377->v; less(t235604, add(({ const Value t235603 = get(q2_99354, NM(60), SITE(146849)); !t235603.none() ? t235603 : get(q2_99354, NM(103), SITE(146850)); }), Value(14.0)), 0); }) || ({ Value t235606 = s2_99377->v; less(t235606, Value((num(({ const Value t235605 = get(q2_99354, NM(129), SITE(146851)); !t235605.none() ? t235605 : get(q2_99354, NM(101), SITE(146852)); })) - 14.0)), 1); })); t235610 ? Value(t235610) : ({ const Value t235608 = ({ const Value t235607[] = {w_99370, Value((num(s2_99377->v) - 4.0)), add(s2_99377->v, Value(4.0))}; call(G.locksNear_3612, undefined, t235607, uint32_t(3)); }); ({ const Value t235609[] = {Value(function(w16639, "", 1, {Value(reinterpret_cast<uint64_t>(s2_99377), 0)}, 2))}; invoke(t235608, NM(73), SITE(146853), t235609, uint32_t(1)); }); }); }))) {
continue;
}
Value p_99378 = ({ const Value t235611[] = {s2_99377->v}; call(F6_99361, undefined, t235611, uint32_t(1)); });
for (Walk t235612(listed({Value((-1.0)), Value(1.0)})); t235612.next();) { Value side8_99380 = t235612.now();
{
if (truthy(({ const bool t235614 = less(side8_99380, Value(0.0), 1); !t235614 ? Value(t235614) : ({ const Value t235613[] = {s2_99377->v}; call(stopNear_99358, undefined, t235613, uint32_t(1)); }); }))) {
continue;
}
Value o_99381 = ({ const Value t235615 = self; ({ const Value t235616[] = {side8_99380, p_99378, Value(37.3)}; invoke(t235615, NM(651), SITE(146854), t235616, uint32_t(3)); }); }); double e_99382 = (-num(side8_99380));
(void)({ const Value t235617 = sc_99359; ({ const Value t235618[] = {L5_99360, p_99378, at19_99369, o_99381, Value(0.15), Value(6.4), Value(0.15), steel_99368, Value(0.0), add(U2_99357, Value(3.0))}; invoke(t235617, NM(766), SITE(146855), t235618, uint32_t(10)); }); });
(void)({ const Value t235619 = sc_99359; ({ const Value t235620[] = {L5_99360, p_99378, at19_99369, add(o_99381, Value((e_99382 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_99368, Value(6.4), add(U2_99357, Value(3.0))}; invoke(t235619, NM(766), SITE(146856), t235620, uint32_t(10)); }); });
(void)({ const Value t235621 = sc_99359; ({ const Value t235622[] = {L5_99360, p_99378, at19_99369, add(o_99381, Value((e_99382 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_99357, Value(3.0))}; invoke(t235621, NM(766), SITE(146857), t235622, uint32_t(10)); }); });
(void)({ const Value t235623 = L5_99360; ({ const Value t235624[] = {({ const Value t235625[] = {p_99378, add(o_99381, Value((e_99382 * 0.9))), Value(6.29)}; call(pt_99362, undefined, t235625, uint32_t(3)); }), ({ const Value t235626[] = {p_99378, add(o_99381, Value((e_99382 * 2.2))), Value(6.29)}; call(pt_99362, undefined, t235626, uint32_t(3)); }), ({ const Value t235627[] = {({ const Value t235628[] = {add(s2_99377->v, Value(0.34))}; call(F6_99361, undefined, t235628, uint32_t(1)); }), add(o_99381, Value((e_99382 * 2.2))), Value(6.29)}; call(pt_99362, undefined, t235627, uint32_t(3)); }), ({ const Value t235629[] = {({ const Value t235630[] = {add(s2_99377->v, Value(0.34))}; call(F6_99361, undefined, t235630, uint32_t(1)); }), add(o_99381, Value((e_99382 * 0.9))), Value(6.29)}; call(pt_99362, undefined, t235629, uint32_t(3)); }), col_99367, Value(17.0)}; invoke(t235623, NM(767), SITE(146858), t235624, uint32_t(6)); }); });
(void)({ const Value t235631 = get(out10_99363, NM(197), SITE(146859)); ({ const Value t235632[] = {made(SHAPE(675), {({ const Value t235633[] = {p_99378, add(o_99381, Value((e_99382 * 1.5))), Value(6.2)}; call(pt_99362, undefined, t235633, uint32_t(3)); }), Value(3.2), ({ const Value t235634 = col_99367; ({ const Value t235635[] = {Value(function(w16640, "", 1, {}, 2))}; invoke(t235634, NM(16), SITE(146860), t235635, uint32_t(1)); }); }), Value(0.75), Value(({ double t235636 = (Jround((num(s2_99377->v) / 32.0)) * 2.0); (t235636 + (less(side8_99380, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t235637[] = {p_99378, add(o_99381, Value((e_99382 * 1.5))), Value(0.12)}; call(pt_99362, undefined, t235637, uint32_t(3)); })})}; invoke(t235631, NM(2), SITE(146861), t235632, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st6_99371, NM(1491), SITE(146862)))) {
return undefined;
}
Value A3_99372 = ({ const Value t235638 = get(q2_99354, NM(60), SITE(146863)); !t235638.none() ? t235638 : get(q2_99354, NM(103), SITE(146864)); }); Value B14_99373 = ({ const Value t235639 = get(q2_99354, NM(129), SITE(146865)); !t235639.none() ? t235639 : get(q2_99354, NM(101), SITE(146866)); });
{ double s2_99384 = (std::ceil((num(get(out10_99363, NM(103), SITE(146867))) / 50.0)) * 50.0);
for (; ({ double t235642 = s2_99384; less(Value(t235642), ({ Value t235641 = get(out10_99363, NM(103), SITE(146868)); add(t235641, get(out10_99363, NM(85), SITE(146869))); }), 0); }); (void)(s2_99384 = (s2_99384 + 50.0))) {
{
if ((({ double t235643 = (s2_99384 + 50.0); less(Value(t235643), add(A3_99372, Value(4.0)), 0); }) || ({ double t235644 = s2_99384; (t235644 > (num(B14_99373) - 4.0)); }))) {
continue;
}
for (Walk t235645(listed({Value((-1.0)), Value(1.0)})); t235645.next();) { Value side8_99385 = t235645.now();
if ((less(side8_99385, Value(0.0), 0) || !truthy(({ const Value t235646[] = {Value((s2_99384 + 25.0))}; call(stopNear_99358, undefined, t235646, uint32_t(1)); })))) {
(void)({ const Value t235647 = get(out10_99363, NM(637), SITE(146870)); ({ const Value t235648[] = {made(SHAPE(2289), {TX(132), q2_99354, Value(s2_99384), side8_99385, Value(1.0), Value(24.4), Value((hall5_99365 ? 11.0 : 3.0))})}; invoke(t235647, NM(2), SITE(146871), t235648, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// function 136872
Value w16695(const Call& c) { (void)c;   const Value o_99563 = c.fn->held_()[0]; const Value x_99569 = c.fn->held_()[1];  Value f3_99570 = c[0]; 
return Value((num(add(({ const Value t235882[] = {f3_99570}; call(o_99563, undefined, t235882, uint32_t(1)); }), x_99569)) - 0.06));
}
// mid22 137916
Value w16803(const Call& c) { (void)c;     Value l_100136 = c[0]; 
return ({ Value t236754 = ({ const Value t236752 = ({ const Value t236751 = l_100136; invoke(t236751, NM(74), SITE(147849), nullptr, uint32_t(0)); }); ({ const Value t236753[] = {Value(function(w16804, "", 2, {}, 2))}; invoke(t236752, NM(78), SITE(147850), t236753, uint32_t(1)); }); }); element(t236754, double(i32(num(lengthOf(l_100136, SITE(147851)))) >> (u32(1.0) & 31))); });
}
// ROW6 139785
Value w16889(const Call& c) { (void)c;     Value i_100393 = c[0]; 
return Value((2.63 - (num(i_100393) * 0.275)));
}
// function 141038
Value w16926(const Call& c) { (void)c;     const Value t237554 = listOf(c[0]); Value k_100484 = element(t237554, 0.0); Value l_100485 = element(t237554, 1.0); 
return ({ const Value t237557 = ({ const Value t237555 = l_100485; ({ const Value t237556[] = {TX(67)}; invoke(t237555, NM(20), SITE(148393), t237556, uint32_t(1)); }); }); ({ const Value t237558[] = {Value(function(w16927, "", 1, {k_100484}, 2))}; invoke(t237557, NM(16), SITE(148394), t237558, uint32_t(1)); }); });
}
// put 141065
Value w16930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100491 = c[0]; Value col_100492 = c[1]; Value k_100493 = c[2]; Value t237570 = c[3]; if (t237570.undef()) t237570 = Value(0.0); Value w0_100494 = t237570; Value t237571 = c[4]; if (t237571.undef()) t237571 = Value(0.0); Value w1_100495 = t237571; Value t237572 = c[5]; if (t237572.undef()) t237572 = null; Value c2_100496 = t237572; Value t237573 = c[6]; if (t237573.undef()) t237573 = Value(0.0); Value s2_100497 = t237573; 
if (({ double t237574 = (num(add(get(self, NM(126), SITE(148412)), Value(1.0))) * 28.0); less(Value(t237574), get(get(self, NM(129), SITE(148413)), NM(3434), SITE(148414)), 1); })) {
{
Value b_100500 = ({ const Value t237575[] = {Value((num(get(get(self, NM(129), SITE(148415)), NM(3434), SITE(148416))) * 2.0))}; construct(global(NM(1906), SITE(148417)), t237575, uint32_t(1)); });
(void)({ const Value t237577 = ({ const Value t237576[] = {b_100500}; construct(global(NM(77), SITE(148418)), t237576, uint32_t(1)); }); ({ const Value t237578[] = {get(self, NM(125), SITE(148419))}; invoke(t237577, NM(76), SITE(148420), t237578, uint32_t(1)); }); });
(void)({ const Value t237579 = b_100500; set(self, NM(129), t237579, SITE(148421)); t237579; });
(void)({ const Value t237581 = ({ const Value t237580[] = {b_100500}; construct(global(NM(205), SITE(148422)), t237580, uint32_t(1)); }); set(self, NM(116), t237581, SITE(148423)); t237581; });
(void)({ const Value t237583 = ({ const Value t237582[] = {b_100500}; construct(global(NM(77), SITE(148424)), t237582, uint32_t(1)); }); set(self, NM(125), t237583, SITE(148425)); t237583; });
}
}
double i_100498 = (num(get(self, NM(126), SITE(148426))) * 7.0); double j_100499 = ((num(get(self, NM(126), SITE(148427))) * 28.0) + 12.0);
(void)({ Value t237585 = get(self, NM(116), SITE(148428)); ({ const Value t237584 = element(p_100491, 0.0); put(t237585, Value(i_100498), t237584); t237584; }); });
(void)({ Value t237587 = get(self, NM(116), SITE(148429)); ({ const Value t237586 = element(p_100491, 1.0); put(t237587, Value((i_100498 + 1.0)), t237586); t237586; }); });
(void)({ Value t237589 = get(self, NM(116), SITE(148430)); ({ const Value t237588 = element(p_100491, 2.0); put(t237589, Value((i_100498 + 2.0)), t237588); t237588; }); });
(void)({ Value t237592 = get(self, NM(125), SITE(148431)); ({ const Value t237591 = ({ const Value t237590[] = {element(col_100492, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237590, uint32_t(3)); }); put(t237592, Value(j_100499), t237591); t237591; }); });
(void)({ Value t237595 = get(self, NM(125), SITE(148432)); ({ const Value t237594 = ({ const Value t237593[] = {element(col_100492, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237593, uint32_t(3)); }); put(t237595, Value((j_100499 + 1.0)), t237594); t237594; }); });
(void)({ Value t237598 = get(self, NM(125), SITE(148433)); ({ const Value t237597 = ({ const Value t237596[] = {element(col_100492, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237596, uint32_t(3)); }); put(t237598, Value((j_100499 + 2.0)), t237597); t237597; }); });
(void)({ const Value t237599 = k_100493; put(get(self, NM(125), SITE(148434)), Value((j_100499 + 3.0)), t237599); t237599; });
(void)({ const Value t237600 = w0_100494; put(get(self, NM(116), SITE(148435)), Value((i_100498 + 4.0)), t237600); t237600; });
(void)({ const Value t237601 = w1_100495; put(get(self, NM(116), SITE(148436)), Value((i_100498 + 5.0)), t237601); t237601; });
if (truthy(c2_100496)) {
{
(void)({ Value t237604 = get(self, NM(125), SITE(148437)); ({ const Value t237603 = ({ const Value t237602[] = {element(c2_100496, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237602, uint32_t(3)); }); put(t237604, Value((j_100499 + 12.0)), t237603); t237603; }); });
(void)({ Value t237607 = get(self, NM(125), SITE(148438)); ({ const Value t237606 = ({ const Value t237605[] = {element(c2_100496, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237605, uint32_t(3)); }); put(t237607, Value((j_100499 + 13.0)), t237606); t237606; }); });
(void)({ Value t237610 = get(self, NM(125), SITE(148439)); ({ const Value t237609 = ({ const Value t237608[] = {element(c2_100496, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237608, uint32_t(3)); }); put(t237610, Value((j_100499 + 14.0)), t237609); t237609; }); });
(void)({ Value t237613 = get(self, NM(125), SITE(148440)); ({ const double t237612 = ((num(({ const Value t237611[] = {s2_100497, Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t237611, uint32_t(3)); })) * 255.0) + 0.5); put(t237613, Value((j_100499 + 15.0)), Value(t237612)); t237612; }); });
}
} else {
{
(void)({ Value t237620 = get(self, NM(125), SITE(148444)); ({ const double t237619 = ({ Value t237618 = get(self, NM(125), SITE(148443)); ({ const double t237617 = ({ Value t237616 = get(self, NM(125), SITE(148442)); ({ const double t237615 = ({ const double t237614 = 0.0; put(get(self, NM(125), SITE(148441)), Value((j_100499 + 15.0)), Value(t237614)); t237614; }); put(t237616, Value((j_100499 + 14.0)), Value(t237615)); t237615; }); }); put(t237618, Value((j_100499 + 13.0)), Value(t237617)); t237617; }); }); put(t237620, Value((j_100499 + 12.0)), Value(t237619)); t237619; }); });
}
}
({ const Value t237621 = self; const Value t237623 = get(t237621, NM(126), SITE(148445)); const double t237624 = (num(t237623) + 1.0); set(t237621, NM(126), Value(t237624), SITE(148446)); t237624; });
return undefined;
}
// P15 142516
Value f17166(Value X_101743, double k_101744, Value C7_101633, Value at19_101625, Value side8_101645, Value q2_101726) { 
Value p_101745 = ({ const Value t240178[] = {X_101743}; call(C7_101633, undefined, t240178, uint32_t(1)); });
return ({ const Value t240179[] = {p_101745, Value((num(side8_101645) * ({ double t240180 = (num(f17164(p_101745, side8_101645)) - 0.05); (t240180 + ((f17163(X_101743, q2_101726) + 0.05) * k_101744)); }))), add(get(p_101745, NM(552), SITE(150605)), Value(0.015))}; call(at19_101625, undefined, t240179, uint32_t(3)); });
}
// crowned 142652
Value w17187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101929 = c[0]; Value z_101930 = c[1]; Value side8_101931 = c[2]; Value half6_101932 = c[3]; Value out10_101933 = c[4]; 
if (truthy(({ const Value t240470 = get(self, NM(548), SITE(150869)); truthy(t240470) ? t240470 : get(get(self, NM(4), SITE(150870)), NM(457), SITE(150871)); }))) {
return Value(0.0);
}
Value w_101934 = get(self, NM(4), SITE(150872)); Value M7_101935 = construct(global(NM(653), SITE(150873)), nullptr, uint32_t(0)); Value tops2_101936 = Value(function(w17188, "tops2", 3, {M7_101935, out10_101933, side8_101931, w_101934, self}, 2));
double most2_101937 = 0.0;
for (Walk t240471(listed({Value((num(X_101929) - num(half6_101932))), X_101929, add(X_101929, half6_101932)})); t240471.next();) { Value x_101947 = t240471.now();
{
Value D11_101948 = ({ const Value t240472 = self; ({ const Value t240473[] = {Value(std::floor((num(x_101947) / G.PIECE_4690)))}; invoke(t240472, NM(3490), SITE(150874), t240473, uint32_t(1)); }); }); Value p_101949 = ({ const Value t240474 = self; ({ const Value t240475[] = {x_101947, out10_101933}; invoke(t240474, NM(178), SITE(150875), t240475, uint32_t(2)); }); }); double a2_101950 = (std::floor((num(x_101947) / 10.0)) * 10.0); double u_101951 = ((num(x_101947) - a2_101950) / 10.0); double d0_101952 = ({ double t240476 = (num(z_101930) - num((less(side8_101931, Value(0.0), 0) ? add(Value(30.0), get(p_101949, NM(768), SITE(150876))) : Value(35.6)))); Jmax(t240476, num(add(half6_101932, Value(3.0)))); });
for (Walk t240477(listed({Value(d0_101952), Value((d0_101952 + 10.0))})); t240477.next();) { Value d_101953 = t240477.now();
{
double j_101954 = 0.0;
while ((({ double t240478 = j_101954; (t240478 < (num(lengthOf(D11_101948, SITE(150877))) - 2.0)); }) && less(element(D11_101948, (j_101954 + 1.0)), d_101953, 0))) {
(j_101954 = (j_101954 + 1.0));
}
Value v_101955 = ({ const Value t240479[] = {Value(({ double t240481 = (num(d_101953) - num(element(D11_101948, j_101954))); (t240481 / ({ Value t240480 = element(D11_101948, (j_101954 + 1.0)); (num(t240480) - num(element(D11_101948, j_101954))); })); }))}; call(G.clamp4_264, undefined, t240479, uint32_t(1)); }); Value A3_101956 = ({ const Value t240482[] = {Value(a2_101950), Value(j_101954), D11_101948}; call(tops2_101936, undefined, t240482, uint32_t(3)); }); Value B14_101957 = ({ const Value t240483[] = {Value(a2_101950), Value((j_101954 + 1.0)), D11_101948}; call(tops2_101936, undefined, t240483, uint32_t(3)); }); Value C7_101958 = ({ const Value t240484[] = {Value((a2_101950 + 10.0)), Value(j_101954), D11_101948}; call(tops2_101936, undefined, t240484, uint32_t(3)); }); Value E2_101959 = ({ const Value t240485[] = {Value((a2_101950 + 10.0)), Value((j_101954 + 1.0)), D11_101948}; call(tops2_101936, undefined, t240485, uint32_t(3)); });
(void)(most2_101937 = ({ double t240489 = most2_101937; Jmax(t240489, num(({ const Value t240486[] = {({ const Value t240487[] = {A3_101956, B14_101957, v_101955}; call(G.mix3_265, undefined, t240487, uint32_t(3)); }), ({ const Value t240488[] = {C7_101958, E2_101959, v_101955}; call(G.mix3_265, undefined, t240488, uint32_t(3)); }), Value(u_101951)}; call(G.mix3_265, undefined, t240486, uint32_t(3)); }))); }));
}
}
}
}
return Value(most2_101937);
}
// function 143908
Value w17322(const Call& c) { Globals& G = *now_; (void)c;   const Value b_102815 = c.fn->held_()[0]; const Value t_102816 = c.fn->held_()[1];  Value q2_102817 = c[0]; Value i_102818 = c[1]; 
return ({ const Value t242670[] = {q2_102817, element(b_102815, i_102818), t_102816}; call(G.mix11_4750, undefined, t242670, uint32_t(3)); });
}
// widthOf 146146
Value w17487(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103415 = c[0]; 
Value w_103416 = ({ const Value t244014 = G.wide3_4800; ({ const Value t244015[] = {s2_103415}; invoke(t244014, NM(75), SITE(154455), t244015, uint32_t(1)); }); });
if (({ Value t244016 = w_103416; equal(t244016, ({ 0.0; undefined; })); })) {
{
(void)({ Value t244017 = G.ruler_4799; if (!truthy(t244017)) { t244017 = ({ const Value t244020 = ({ const Value t244018 = global(NM(5), SITE(154456)); ({ const Value t244019[] = {TX(19)}; invoke(t244018, NM(41), SITE(154457), t244019, uint32_t(1)); }); }); ({ const Value t244021[] = {TX(20)}; invoke(t244020, NM(43), SITE(154458), t244021, uint32_t(1)); }); }); G.ruler_4799 = t244017; } t244017; });
(void)({ const Value t244022 = TX(13951); set(G.ruler_4799, NM(26), t244022, SITE(154459)); t244022; });
(void)({ const Value t244023 = G.wide3_4800; ({ const Value t244024[] = {s2_103415, (w_103416 = get(({ const Value t244025 = G.ruler_4799; ({ const Value t244026[] = {s2_103415}; invoke(t244025, NM(28), SITE(154460), t244026, uint32_t(1)); }); }), NM(29), SITE(154461)))}; invoke(t244023, NM(76), SITE(154462), t244024, uint32_t(2)); }); });
}
}
return w_103416;
}
// side8 146476
Value f17537(double a2_103651, double b_103652, Value y03_103653, Value y13_103654, Value c2_103655, Value q2_103656, double o_103657, Value k_103637, Value L5_103622, double near14_103630, Value W9_103633, Value C7_103627, Value U2_103625, Value V5_103626) { if (missing(q2_103656)) q2_103656 = k_103637; if (missing(o_103657)) o_103657 = 0.0; 
return ({ const Value t244490 = L5_103622; ({ const Value t244491[] = {f17536(a2_103651, y03_103653, Value((near14_103630 * num(add(W9_103633, Value(o_103657))))), C7_103627, U2_103625, V5_103626), f17536(b_103652, y03_103653, Value((near14_103630 * num(add(W9_103633, Value(o_103657))))), C7_103627, U2_103625, V5_103626), f17536(b_103652, y13_103654, Value((near14_103630 * num(add(W9_103633, Value(o_103657))))), C7_103627, U2_103625, V5_103626), f17536(a2_103651, y13_103654, Value((near14_103630 * num(add(W9_103633, Value(o_103657))))), C7_103627, U2_103625, V5_103626), c2_103655, q2_103656}; invoke(t244490, NM(767), SITE(154855), t244491, uint32_t(6)); }); });
}
// sheet 146629
Value w17555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1442), SITE(154974)))) {
return get(self, NM(1442), SITE(154975));
}
Value c2_103728 = ({ const Value t244630 = ({ const Value t244628 = ({ const Value t244626 = global(NM(5), SITE(154976)); ({ const Value t244627[] = {TX(19)}; invoke(t244626, NM(41), SITE(154977), t244627, uint32_t(1)); }); }); ({ const Value t244629[] = {TX(20)}; invoke(t244628, NM(43), SITE(154978), t244629, uint32_t(1)); }); }); set(self, NM(186), t244630, SITE(154979)); t244630; });
(void)({ const Value t244633 = ({ const Value t244631 = get(self, NM(537), SITE(154980)); ({ const Value t244632[] = {Value(1024.0), Value(1024.0)}; invoke(t244631, NM(1442), SITE(154981), t244632, uint32_t(2)); }); }); set(self, NM(1442), t244633, SITE(154982)); t244633; });
for (Walk t244634(listed({Value(0.0), Value(1.0)})); t244634.next();) { Value inner_103729 = t244634.now();
{
(void)({ const double t244635 = 512.0; set(get(c2_103728, NM(1626), SITE(154983)), NM(29), Value(t244635), SITE(154984)); t244635; });
(void)({ const double t244636 = 280.0; set(get(c2_103728, NM(1626), SITE(154985)), NM(42), Value(t244636), SITE(154986)); t244636; });
(void)({ const Value t244637 = c2_103728; ({ const Value t244638[] = {Value((512.0 / 10.3)), Value(0.0), Value(0.0), Value((-50.0)), Value(256.0), Value(280.0)}; invoke(t244637, NM(118), SITE(154987), t244638, uint32_t(6)); }); });
(void)f3695(({ const Value t244639[] = {c2_103728, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_3656, t244639, uint32_t(3)); }), 10.3, 5.6, inner_103729);
(void)({ const Value t244640 = get(self, NM(537), SITE(154988)); ({ const Value t244641[] = {get(self, NM(1442), SITE(154989)), get(c2_103728, NM(1626), SITE(154990)), Value((num(inner_103729) * 512.0)), Value(744.0), Value(false)}; invoke(t244640, NM(204), SITE(154991), t244641, uint32_t(5)); }); });
}
}
(void)({ const Value t244642 = get(self, NM(537), SITE(154992)); ({ const Value t244643[] = {get(self, NM(1442), SITE(154993))}; invoke(t244642, NM(3400), SITE(154994), t244643, uint32_t(1)); }); });
return get(self, NM(1442), SITE(154995));
}
// function 146776
Value w17570(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_103848 = c.fn->held_()[0]; const Value S44_103864 = c.fn->held_()[1]; const Value time_103851 = c.fn->held_()[2]; const Value spot7_103852 = c.fn->held_()[3]; const double jr_103865 = num(c.fn->held_()[4]);  Value g_103866 = c[0]; Value k_103867 = c[1]; 
if ((less(g_103866, Value((num(s2_103848) - 4.0)), 0) || less(g_103866, add(s2_103848, Value(900.0)), 1))) {
return undefined;
}
Value o_103868 = element(get(S44_103864, NM(171), SITE(155190)), k_103867); bool move3_103869 = (std::fabs(num(element(get(S44_103864, NM(296), SITE(155191)), k_103867))) > 0.01); double n3_103870 = (less(o_103868, Value(0.97), 1) ? 0.0 : ((move3_103869 || less(o_103868, Value(0.0), 1)) ? 1.0 : 2.0)); bool on14_103871 = (!(n3_103870 == 1.0) || (Jmod((num(time_103851) * 3.0), 1.0) < 0.6)); Value C7_103872 = element(listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}), n3_103870); double near14_103873 = (1.0 - num(({ const Value t244959[] = {Value((num(g_103866) - num(s2_103848))), Value(40.0), Value(300.0)}; call(G.ease_267, undefined, t244959, uint32_t(3)); })));
{ double j_103874 = 0.0;
for (; (j_103874 < 3.0); (j_103874 = (j_103874 + 1.0))) {
{
bool lit8_103875 = ((j_103874 == n3_103870) && on14_103871); Value c2_103876 = ({ Value t244961 = listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}); element(t244961, j_103874); });
(void)({ const Value t244962[] = {Value((num(g_103866) - 1.17)), Value(((j_103874 - 1.0) * 0.58)), Value(5.9), Value((lit8_103875 ? 0.24 : 0.17)), c2_103876, Value((lit8_103875 ? 1.0 : 0.1))}; call(spot7_103852, undefined, t244962, uint32_t(6)); });
(void)({ const Value t244963[] = {Value((num(g_103866) - 1.06)), Value((jr_103865 - 0.02)), Value((2.4 + (j_103874 * 0.56))), Value((lit8_103875 ? 0.22 : 0.15)), c2_103876, Value((lit8_103875 ? 1.0 : 0.1))}; call(spot7_103852, undefined, t244963, uint32_t(6)); });
if (lit8_103875) {
{
(void)({ const Value t244964[] = {Value((num(g_103866) - 1.2)), Value(((j_103874 - 1.0) * 0.58)), Value(5.9), ({ const Value t244965[] = {Value(1.6), Value(0.8), Value(near14_103873)}; call(G.mix3_265, undefined, t244965, uint32_t(3)); }), c2_103876, Value(0.5)}; call(spot7_103852, undefined, t244964, uint32_t(6)); });
(void)({ const Value t244966[] = {Value((num(g_103866) - 1.1)), Value((jr_103865 - 0.02)), Value((2.4 + (j_103874 * 0.56))), Value(1.1), c2_103876, Value(0.4)}; call(spot7_103852, undefined, t244966, uint32_t(6)); });
}
}
}
} }
(void)({ C7_103872; undefined; });
return undefined;
}
// at19 147519
Value f17602(Value q2_104165, Value e_104159) { 
return listed({Value(({ Value t245815 = get(q2_104165, NM(7), SITE(155958)); (num(t245815) - num(element(e_104159, 0.0))); })), Value(({ Value t245816 = get(q2_104165, NM(8), SITE(155959)); (num(t245816) - num(element(e_104159, 1.0))); })), Value(({ Value t245817 = get(q2_104165, NM(522), SITE(155960)); (num(t245817) - num(element(e_104159, 2.0))); }))});
}
// constructor 148271
Value w17657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104464 = c[0]; 
(void)({ const Value t246663 = gl_104464; set(self, NM(537), t246663, SITE(156763)); t246663; });
Value f3_104465 = ({ const Value t246664[] = {Value(((G.MOST17_4922 * 6.0) * 5.0))}; construct(global(NM(205), SITE(156764)), t246664, uint32_t(1)); });
{ Box* i_104466 = box(Value(0.0));
for (bool t246665 = false;; t246665 = true) { if (t246665) { i_104466 = box(i_104466->v); (i_104466->v = Value((num(i_104466->v) + 1.0)));
 } if (!({ Value t246666 = i_104466->v; less(t246666, Value(G.MOST17_4922), 0); })) break;
{
Value p_104467 = listed({call(G.rnd3_4920, undefined, nullptr, uint32_t(0)), call(G.rnd3_4920, undefined, nullptr, uint32_t(0)), call(G.rnd3_4920, undefined, nullptr, uint32_t(0))});
(void)({ const Value t246667 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})}); ({ const Value t246668[] = {Value(function(w17658, "", 2, {f3_104465, p_104467, Value(reinterpret_cast<uint64_t>(i_104466), 0)}, 2))}; invoke(t246667, NM(21), SITE(156765), t246668, uint32_t(1)); }); });
}
} }
(void)({ const Value t246671 = ({ const Value t246669 = gl_104464; ({ const Value t246670[] = {TX(13944), f3_104465}; invoke(t246669, NM(1890), SITE(156766), t246670, uint32_t(2)); }); }); set(self, NM(1890), t246671, SITE(156767)); t246671; });
(void)({ const Value t246672 = Value(object()); set(self, NM(762), t246672, SITE(156768)); t246672; });
(void)({ const double t246673 = 1.0; set(self, NM(819), Value(t246673), SITE(156769)); t246673; });
return self;
}
// matrix 148997
Value w17710(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_104731 = c[0]; 
double k__104732 = ({ double t247263 = (0.3 * num(({ const Value t247261 = get(L5_104731, NM(874), SITE(157226)); truthy(t247261) ? t247261 : Value(0.0); }))); (t247263 * (1.0 - (0.8 * num(({ const Value t247262 = get(L5_104731, NM(145), SITE(157227)); truthy(t247262) ? t247262 : Value(0.0); }))))); }); Value S44_104733 = (truthy(get(L5_104731, NM(470), SITE(157231))) ? ({ const Value t247264 = get(L5_104731, NM(506), SITE(157228)); ({ const Value t247265[] = {Value(function(w17711, "", 2, {L5_104731}, 2))}; invoke(t247264, NM(16), SITE(157229), t247265, uint32_t(1)); }); }) : get(L5_104731, NM(506), SITE(157230))); Value z_104735 = f17712(listed({Value(0.0), Value(0.0), Value(0.0)}), L5_104731, k__104732, S44_104733); Value m3_104736 = ({ const Value t247267 = self; Value t247266 = get(t247267, NM(66), SITE(157232)); if (!truthy(t247266)) { t247266 = ({ const Value t247268[] = {Value(16.0)}; construct(global(NM(205), SITE(157234)), t247268, uint32_t(1)); }); set(t247267, NM(66), t247266, SITE(157233)); } t247266; });
(void)({ const Value t247269 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t247270[] = {Value(function(w17714, "", 2, {z_104735, m3_104736, L5_104731, Value(k__104732), S44_104733}, 2))}; invoke(t247269, NM(21), SITE(157235), t247270, uint32_t(1)); }); });
{ double k_104746 = 0.0;
for (; (k_104746 < 3.0); (k_104746 = (k_104746 + 1.0))) {
(void)({ double t247273 = (12.0 + k_104746); ({ const double t247272 = (num(element(z_104735, k_104746)) / 255.0); put(m3_104736, Value(t247273), Value(t247272)); t247272; }); });
} }
(void)({ const double t247274 = 1.0; put(m3_104736, Value(15.0), Value(t247274)); t247274; });
return m3_104736;
}
// function 149332
Value w17739(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value s2_104848 = c.fn->held_()[0]; const Value back6_104860 = c.fn->held_()[1]; const Value here3_104887 = c.fn->held_()[2]; const Value open__104888 = c.fn->held_()[3]; const Value L5_104886 = c.fn->held_()[4];   
return ({ double t248276 = ((num(s2_104848) - num(back6_104860)) - 6.0); f5315(self, s2_104848, t248276, (truthy(get(here3_104887, NM(695), SITE(158144))) ? 0.0 : ({ Value t248275 = ({ const Value t248273 = get(open__104888, NM(542), SITE(158142)); truthy(t248273) ? t248273 : Value(0.0); }); (num(t248275) * (1.0 - num(({ const Value t248274 = get(open__104888, NM(1111), SITE(158143)); truthy(t248274) ? t248274 : Value(0.0); })))); })), L5_104886); });
}
// function 149338
Value w17741(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st6_104844 = c.fn->held_()[0];   
return f4881(self, st6_104844);
}
// still 150599
Value w17879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(get(self, NM(126), SITE(159916))) && !truthy(({ Value t250187; t250187 = ({ const Value t250189 = ({ const Value t250188 = get(self, NM(780), SITE(159917)); if (t250188.none()) goto L250186; get(t250188, NM(2650), SITE(159918)); }); if (t250189.none()) goto L250186; get(t250189, NM(1136), SITE(159919)); }); L250186: t250187; }))));
}
// bead 150970
Value w17897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P15_106021 = c[0]; Value p_106022 = c[1]; Value k_106023 = c[2]; const Value t250689 = listOf(c[3]); Value low9_106024 = element(t250689, 0.0); Value sky3_106025 = element(t250689, 1.0); 
double x02_106026 = 99.0; double x12_106027 = (-99.0); double y02_106028 = 99.0; double y12_106029 = (-99.0);
for (Walk t250690(get(p_106022, NM(192), SITE(160274))); t250690.next();) { const Value t250691 = listOf(t250690.now()); Value a2_106034 = element(t250691, 0.0); Value b_106035 = element(t250691, 1.0);
{
(void)(x02_106026 = Jmin(x02_106026, num(a2_106034)));
(void)(x12_106027 = Jmax(x12_106027, num(a2_106034)));
(void)(y02_106028 = Jmin(y02_106028, num(b_106035)));
}
}
{ double a2_106036 = x02_106026;
for (; ({ double t250693 = a2_106036; (t250693 <= x12_106027); }); (void)(a2_106036 = (a2_106036 + 3.0))) {
(void)(y12_106029 = ({ double t250696 = y12_106029; Jmax(t250696, num(({ const Value t250694 = p_106022; ({ const Value t250695[] = {Value(a2_106036), Value(1.0)}; invoke(t250694, NM(159), SITE(160275), t250695, uint32_t(2)); }); }))); }));
} }
(void)(y12_106029 = ({ double t250697 = (y02_106028 + 1.0); Jmax(t250697, (y12_106029 + 1.0)); }));
Value c2_106030 = ({ const Value t250698 = global(NM(5), SITE(160276)); ({ const Value t250699[] = {TX(19)}; invoke(t250698, NM(41), SITE(160277), t250699, uint32_t(1)); }); }); double w_106031 = ({ double t250700 = x12_106027; (t250700 - x02_106026); }); double h4_106032 = ({ double t250701 = y12_106029; (t250701 - y02_106028); });
(void)({ const double t250702 = Jmax(1.0, std::ceil((w_106031 * num(k_106023)))); set(c2_106030, NM(29), Value(t250702), SITE(160278)); t250702; });
(void)({ const double t250703 = Jmax(1.0, std::ceil((h4_106032 * num(k_106023)))); set(c2_106030, NM(42), Value(t250703), SITE(160279)); t250703; });
Value x_106033 = ({ const Value t250704 = c2_106030; ({ const Value t250705[] = {TX(20)}; invoke(t250704, NM(43), SITE(160280), t250705, uint32_t(1)); }); });
(void)({ const Value t250706 = x_106033; ({ const Value t250707[] = {Value((num(get(c2_106030, NM(29), SITE(160281))) / w_106031)), Value((num(get(c2_106030, NM(42), SITE(160282))) / h4_106032))}; invoke(t250706, NM(188), SITE(160283), t250707, uint32_t(2)); }); });
(void)({ const Value t250708 = x_106033; ({ const Value t250709[] = {Value((-x02_106026)), Value((-y02_106028))}; invoke(t250708, NM(187), SITE(160284), t250709, uint32_t(2)); }); });
(void)({ const Value t250711 = ({ const Value t250710[] = {low9_106024, Value(0.42)}; call(G.css7_4998, undefined, t250710, uint32_t(2)); }); set(x_106033, NM(27), t250711, SITE(160285)); t250711; });
(void)({ const Value t250712 = x_106033; ({ const Value t250713[] = {element(P15_106021, 0.0)}; invoke(t250712, NM(204), SITE(160286), t250713, uint32_t(1)); }); });
(void)({ const Value t250715 = ({ const Value t250714[] = {sky3_106025, Value(0.85)}; call(G.css7_4998, undefined, t250714, uint32_t(2)); }); set(x_106033, NM(27), t250715, SITE(160287)); t250715; });
(void)({ const Value t250716 = x_106033; ({ const Value t250717[] = {element(P15_106021, 1.0)}; invoke(t250716, NM(204), SITE(160288), t250717, uint32_t(1)); }); });
return made(SHAPE(2447), {c2_106030, Value(x02_106026), Value(y02_106028), Value(w_106031), Value(h4_106032)});
}
// at20 151010
Value f17900(Value a2_106061, double r4_106062, Value p_106039, Value A3_106058) { 
(void)({ const Value t250851 = p_106039; ({ const Value t250852[] = {add(get(A3_106058, NM(125), SITE(160423)), Value((std::cos(num(a2_106061)) * r4_106062))), add(get(A3_106058, NM(4), SITE(160424)), Value((std::sin(num(a2_106061)) * r4_106062)))}; invoke(t250851, NM(428), SITE(160425), t250852, uint32_t(2)); }); });
return listed({get(p_106039, NM(481), SITE(160426)), get(p_106039, NM(485), SITE(160427))});
}
// turn5 152287
Value w17985(const Call& c) { (void)c;     Value to2_106416 = c[0]; Value t251538 = c[1]; if (t251538.undef()) t251538 = Value(0.45); Value d_106417 = t251538; 
return made(SHAPE(2455), {TX(143), to2_106416, d_106417});
}
// sparks 154045
Value w18099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107259 = c[0]; Value v_107260 = c[1]; 
Value K2_107261 = get(self, NM(1204), SITE(163319)); Value k_107262 = get(v_107260, NM(152), SITE(163320)); Value y_107263 = get(v_107260, NM(8), SITE(163321));
double n3_107264 = 0.0; double mx_107265 = 0.0; double my_107266 = 0.0;
{ double i_107271 = 0.0;
for (; ({ double t254401 = i_107271; less(Value(t254401), lengthOf(K2_107261, SITE(163322)), 0); }); (void)(i_107271 = (i_107271 + 6.0))) {
if (less(element(K2_107261, (i_107271 + 4.0)), Value(0.0), 1)) {
{
double h4_107272 = ({ Value t254402 = element(K2_107261, (i_107271 + 4.0)); (num(t254402) / num(element(K2_107261, (i_107271 + 5.0)))); });
(void)(n3_107264 = (n3_107264 + h4_107272));
(void)(mx_107265 = ({ double t254403 = mx_107265; (t254403 + (num(element(K2_107261, i_107271)) * h4_107272)); }));
(void)(my_107266 = ({ double t254404 = my_107266; (t254404 + (num(element(K2_107261, (i_107271 + 1.0))) * h4_107272)); }));
}
}
} }
if (!truthy(n3_107264)) {
return undefined;
}
Value was_107267 = get(x_107259, NM(468), SITE(163323));
(void)({ const Value t254405 = TX(750); set(x_107259, NM(468), t254405, SITE(163324)); t254405; });
(void)({ const Value t254406 = TX(225); set(x_107259, NM(325), t254406, SITE(163325)); t254406; });
double R6_107268 = (Jmin(2.6, (0.5 + (n3_107264 * 0.06))) * num(k_107262)); Value X_107269 = ({ const Value t254407 = v_107260; ({ const Value t254408[] = {Value(({ double t254409 = mx_107265; (t254409 / n3_107264); }))}; invoke(t254407, NM(481), SITE(163326), t254408, uint32_t(1)); }); }); double Y_107270 = (num(y_107263) - (({ double t254410 = my_107266; (t254410 / n3_107264); }) * num(k_107262)));
if ((R6_107268 > 4.0)) {
{
Value g_107273 = ({ const Value t254411 = x_107259; ({ const Value t254412[] = {X_107269, Value(Y_107270), Value(0.0), X_107269, Value(Y_107270), Value(R6_107268)}; invoke(t254411, NM(44), SITE(163327), t254412, uint32_t(6)); }); }); double a2_107274 = Jmin(0.24, (n3_107264 * 0.012));
(void)({ const Value t254413 = g_107273; ({ const Value t254414[] = {Value(0.0), glue({TX(14071), ({ const Value t254415 = Value(a2_107274); ({ const Value t254416[] = {Value(3.0)}; invoke(t254415, NM(437), SITE(163328), t254416, uint32_t(1)); }); }), TX(22)})}; invoke(t254413, NM(45), SITE(163329), t254414, uint32_t(2)); }); });
(void)({ const Value t254417 = g_107273; ({ const Value t254418[] = {Value(0.4), glue({TX(14072), ({ const Value t254419 = Value((a2_107274 * 0.35)); ({ const Value t254420[] = {Value(3.0)}; invoke(t254419, NM(437), SITE(163330), t254420, uint32_t(1)); }); }), TX(22)})}; invoke(t254417, NM(45), SITE(163331), t254418, uint32_t(2)); }); });
(void)({ const Value t254421 = g_107273; ({ const Value t254422[] = {Value(1.0), TX(14073)}; invoke(t254421, NM(45), SITE(163332), t254422, uint32_t(2)); }); });
(void)({ const Value t254423 = g_107273; set(x_107259, NM(27), t254423, SITE(163333)); t254423; });
(void)({ const Value t254424 = x_107259; ({ const Value t254425[] = {Value((num(X_107269) - R6_107268)), Value((Y_107270 - R6_107268)), Value((2.0 * R6_107268)), Value((2.0 * R6_107268))}; invoke(t254424, NM(46), SITE(163334), t254425, uint32_t(4)); }); });
}
}
{ double c2_107275 = 0.0;
for (; (c2_107275 < 4.0); (c2_107275 = (c2_107275 + 1.0))) {
for (Walk t254427(listed({listed({Value(1.0), Value(0.42), Value(0.8)}), listed({Value(0.38), Value(1.0), Value(1.0)})})); t254427.next();) { const Value t254428 = listOf(t254427.now()); Value part3_107276 = element(t254428, 0.0); Value al_107277 = element(t254428, 1.0); Value w_107278 = element(t254428, 2.0);
{
(void)({ const Value t254430 = ({ Value t254429 = G.SPARK_5089; element(t254429, c2_107275); }); set(x_107259, NM(289), t254430, SITE(163335)); t254430; });
(void)({ const Value t254431 = al_107277; set(x_107259, NM(30), t254431, SITE(163336)); t254431; });
(void)({ const double t254433 = ({ double t254432 = (Jmax(0.5, (0.011 * num(k_107262))) * num(w_107278)); (t254432 * (1.0 - (0.1 * c2_107275))); }); set(x_107259, NM(290), Value(t254433), SITE(163337)); t254433; });
(void)({ const Value t254434 = x_107259; invoke(t254434, NM(119), SITE(163338), nullptr, uint32_t(0)); });
{ double i_107279 = 0.0;
for (; ({ double t254436 = i_107279; less(Value(t254436), lengthOf(K2_107261, SITE(163339)), 0); }); (void)(i_107279 = (i_107279 + 6.0))) {
{
if ((!less(element(K2_107261, (i_107279 + 4.0)), Value(0.0), 1) || ({ double t254438 = Jmin(3.0, double(i32(((1.0 - ({ Value t254437 = element(K2_107261, (i_107279 + 4.0)); (num(t254437) / num(element(K2_107261, (i_107279 + 5.0)))); })) * 4.4)) | i32(0.0))); !(t254438 == c2_107275); }))) {
continue;
}
Value X2_107280 = ({ const Value t254439 = v_107260; ({ const Value t254440[] = {element(K2_107261, i_107279)}; invoke(t254439, NM(481), SITE(163340), t254440, uint32_t(1)); }); }); double Y2_107281 = (num(y_107263) - (num(element(K2_107261, (i_107279 + 1.0))) * num(k_107262))); double q2_107282 = (((0.007 + ((0.01 * Jmod(((i_107279 / 6.0) * 7.0), 5.0)) / 4.0)) * num(k_107262)) * num(part3_107276));
(void)({ const Value t254441 = x_107259; ({ const Value t254442[] = {X2_107280, Value(Y2_107281)}; invoke(t254441, NM(326), SITE(163341), t254442, uint32_t(2)); }); });
(void)({ const Value t254443 = x_107259; ({ const Value t254444[] = {Value((num(X2_107280) - (({ Value t254445 = element(K2_107261, (i_107279 + 2.0)); (num(t254445) - num(get(self, NM(296), SITE(163342)))); }) * q2_107282))), Value(Jmin(num(y_107263), (Y2_107281 + (num(element(K2_107261, (i_107279 + 3.0))) * q2_107282))))}; invoke(t254443, NM(276), SITE(163343), t254444, uint32_t(2)); }); });
}
} }
(void)({ const Value t254446 = x_107259; invoke(t254446, NM(291), SITE(163344), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const double t254447 = 1.0; set(x_107259, NM(30), Value(t254447), SITE(163345)); t254447; });
(void)({ const Value t254448 = was_107267; set(x_107259, NM(468), t254448, SITE(163346)); t254448; });
return undefined;
}
// clear 154154
Value w18112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t254540 = global(NM(50), SITE(163417)); ({ const Value t254541[] = {get(self, NM(124), SITE(163418)), G.REST4_5108}; invoke(t254540, NM(55), SITE(163419), t254541, uint32_t(2)); }); });
(void)({ const double t254542 = (-1.0); set(self, NM(174), Value(t254542), SITE(163420)); t254542; });
(void)({ const Value t254543 = TX(2); set(self, NM(83), t254543, SITE(163421)); t254543; });
(void)({ const bool t254544 = false; set(self, NM(159), Value(t254544), SITE(163422)); t254544; });
(void)({ const double t254545 = 0.0; set(get(self, NM(3831), SITE(163423)), NM(82), Value(t254545), SITE(163424)); t254545; });
(void)({ const double t254547 = ({ const double t254546 = 0.0; set(self, NM(441), Value(t254546), SITE(163425)); t254546; }); set(self, NM(1326), Value(t254547), SITE(163426)); t254547; });
(void)({ const Value t254550 = ({ const Value t254549 = ({ const Value t254548 = null; set(self, NM(196), t254548, SITE(163427)); t254548; }); set(self, NM(302), t254549, SITE(163428)); t254549; }); set(self, NM(459), t254550, SITE(163429)); t254550; });
(void)({ const Value t254551 = null; set(self, NM(1447), t254551, SITE(163430)); t254551; });
(void)({ const bool t254554 = ({ const bool t254553 = ({ const bool t254552 = false; set(self, NM(1004), Value(t254552), SITE(163431)); t254552; }); set(self, NM(3832), Value(t254553), SITE(163432)); t254553; }); set(self, NM(3089), Value(t254554), SITE(163433)); t254554; });
(void)({ const Value t254555 = ({ 0.0; undefined; }); set(self, NM(191), t254555, SITE(163434)); t254555; });
(void)({ const Value t254556 = null; set(self, NM(1294), t254556, SITE(163435)); t254556; });
return undefined;
}
// function 154698
Value w18145(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W9_107743 = num(c.fn->held_()[0]); const double H7_107744 = num(c.fn->held_()[1]); const double m3_107742 = num(c.fn->held_()[2]); const Value f3_107741 = c.fn->held_()[3]; const Value time_107739 = c.fn->held_()[4];  Value c2_107745 = c[0]; 
return ({ double t255507 = (num(({ const Value t255504 = get(get(self, NM(744), SITE(164282)), NM(505), SITE(164283)); truthy(t255504) ? t255504 : Value(0.0); })) * 0.2); f4791(c2_107745, Value((W9_107743 / 2.0)), (H7_107744 - 4.0), Value(m3_107742), f3_107741, time_107739, t255507, 0.0, ({ const Value t255506 = ({ const Value t255505 = get(get(self, NM(744), SITE(164284)), NM(296), SITE(164285)); !t255505.none() ? t255505 : get(self, NM(1119), SITE(164286)); }); !t255506.none() ? t255506 : Value(0.0); })); });
}
// X 155731
double f18236(Value m3_108223, double P15_108216, Value FIN_108211, Value end2_108210, double W9_108217) { Globals& G = *now_; 
return (P15_108216 + ((less(m3_108223, FIN_108211, 2) ? (num(({ const Value t257249[] = {Value((num(m3_108223) / num(FIN_108211)))}; call(G.clamp23_5123, undefined, t257249, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t257250[] = {Value(({ double t257251 = (num(m3_108223) - num(FIN_108211)); (t257251 / (num(end2_108210) - num(FIN_108211))); }))}; call(G.clamp23_5123, undefined, t257250, uint32_t(1)); })) * 0.2))) * W9_108217));
}
// struck 157161
Value w18392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108621 = c[0]; Value a2_108622 = c[1]; 
Value by3_108623 = ({ const Value t258401 = self; ({ const Value t258402[] = {element(a2_108622, 2.0)}; invoke(t258401, NM(425), SITE(167201), t258402, uint32_t(1)); }); }); bool me_108624 = ({ Value t258403 = element(a2_108622, 3.0); equal(t258403, get(self, NM(1291), SITE(167202))); }); Value o_108625 = (me_108624 ? get(H7_108621, NM(1072), SITE(167203)) : (truthy(get(self, NM(2428), SITE(167208))) ? (({ Value t258408 = element(a2_108622, 3.0); less(t258408, Value(G.CAR0_5218), 3); }) ? ({ const Value t258404 = get(get(H7_108621, NM(1195), SITE(167204)), NM(117), SITE(167205)); ({ const Value t258405[] = {Value(function(w18393, "", 1, {a2_108622}, 2))}; invoke(t258404, NM(208), SITE(167206), t258405, uint32_t(1)); }); }) : ({ const Value t258406 = self; ({ const Value t258407[] = {element(a2_108622, 3.0)}; invoke(t258406, NM(425), SITE(167207), t258407, uint32_t(1)); }); })) : null));
if (truthy(({ const Value t258414 = ({ const Value t258413 = ({ const bool t258412 = (!truthy(({ Value t258410; t258410 = ({ const Value t258411 = by3_108623; if (t258411.none()) goto L258409; get(t258411, NM(2039), SITE(167209)); }); L258409: t258410; })) || !truthy(o_108625)); t258412 ? Value(t258412) : get(o_108625, NM(2039), SITE(167210)); }); truthy(t258413) ? t258413 : Value(equal(get(get(H7_108621, NM(219), SITE(167211)), NM(1913), SITE(167212)), TX(2397))); }); truthy(t258414) ? t258414 : Value(equal(get(get(H7_108621, NM(219), SITE(167213)), NM(1913), SITE(167214)), TX(616))); }))) {
return undefined;
}
bool side8_108626 = equal(element(a2_108622, 4.0), Value(1.0)); double sign4_108627 = (less(element(a2_108622, 5.0), Value(0.0), 0) ? (-1.0) : 1.0); Value u_108628 = ({ const Value t258415[] = {a2_108622, Value(6.0), Value(0.0), Value(60.0), Value(100.0)}; call(G.num5_5234, undefined, t258415, uint32_t(5)); }); Value all6_108629 = ({ Value t258416 = get(by3_108623, NM(2011), SITE(167215)); add(t258416, get(o_108625, NM(2011), SITE(167216))); }); Value seen4_108630 = ({ const Value t258417[] = {o_108625, by3_108623}; call(G.recent_5212, undefined, t258417, uint32_t(2)); }); bool late3_108631 = less(({ const Value t258418 = self; ({ const Value t258419[] = {element(a2_108622, 7.0)}; invoke(t258418, NM(1245), SITE(167217), t258419, uint32_t(1)); }); }), Value(0.6), 1);
if (truthy(get(o_108625, NM(3931), SITE(167218)))) {
{
if (truthy(({ const Value t258422 = ({ const Value t258421 = ({ const bool t258420 = less(u_108628, get(H7_108621, NM(710), SITE(167219)), 3); !t258420 ? Value(t258420) : get(H7_108621, NM(1136), SITE(167220)); }); !truthy(t258421) ? t258421 : Value(f5439(o_108625, by3_108623, u_108628, get(H7_108621, NM(3899), SITE(167221)))); }); !truthy(t258422) ? t258422 : Value(me_108624); }))) {
({ const Value t258423 = get(H7_108621, NM(1080), SITE(167222)); const Value t258425 = get(t258423, NM(126), SITE(167223)); const double t258426 = (num(t258425) + 1.0); set(t258423, NM(126), Value(t258426), SITE(167224)); t258426; });
}
}
} else {
(void)({ const Value t258427 = o_108625; const Value t258429 = get(t258427, NM(3806), SITE(167225)); const Value t258430 = add(t258429, Value((truthy(seen4_108630) ? 0.0 : (2.0 * Jpow(((num(u_108628) * num(get(by3_108623, NM(2011), SITE(167226)))) / num(all6_108629)), 2.0))))); set(t258427, NM(3806), t258430, SITE(167227)); t258430; });
}
if (me_108624) {
(void)({ const Value t258431 = made(SHAPE(2535), {by3_108623, get(get(self, NM(153), SITE(167228)), NM(2227), SITE(167229))}); set(self, NM(2269), t258431, SITE(167230)); t258431; });
}
if (truthy(({ const Value t258432 = seen4_108630; truthy(t258432) ? t258432 : Value(late3_108631); }))) {
return undefined;
}
if (!me_108624) {
(void)({ const Value t258433[] = {o_108625, by3_108623}; call(G.mark2_5213, undefined, t258433, uint32_t(2)); });
}
double dv3_108632 = (side8_108626 ? 0.0 : (sign4_108627 * ({ double t258435 = G.FULL2_5225; Jmin(t258435, (({ double t258434 = ((1.0 + (less(u_108628, Value(1.0), 1) ? G.BOUNCE2_5200 : 0.0)) * num(u_108628)); (t258434 * num(get(by3_108623, NM(2011), SITE(167231)))); }) / num(all6_108629))); }))); double dvy_108633 = (side8_108626 ? (sign4_108627 * ({ double t258437 = G.SIDE6_5226; Jmin(t258437, (({ double t258436 = ((1.0 + (less(u_108628, Value(0.6), 1) ? 0.22 : 0.0)) * num(u_108628)); (t258436 * num(get(by3_108623, NM(2011), SITE(167232)))); }) / num(all6_108629))); })) : 0.0);
if (me_108624) {
(void)({ const Value t258438 = get(self, NM(2), SITE(167233)); ({ const Value t258439[] = {made(SHAPE(2536), {Value(dv3_108632), Value(dvy_108633), Value(G.OVER4_5227), u_108628, Value((side8_108626 ? (-sign4_108627) : 0.0)), by3_108623, get(by3_108623, NM(91), SITE(167234))})}; invoke(t258438, NM(2), SITE(167235), t258439, uint32_t(1)); }); });
} else {
{
(void)({ const double t258440 = Jmax(0.0, num(add(get(o_108625, NM(296), SITE(167236)), Value(dv3_108632)))); set(o_108625, NM(296), Value(t258440), SITE(167237)); t258440; });
(void)({ const Value t258441 = o_108625; const Value t258443 = get(t258441, NM(861), SITE(167238)); const Value t258444 = add(t258443, Value(dvy_108633)); set(t258441, NM(861), t258444, SITE(167239)); t258444; });
}
}
return undefined;
}
// airOf2 157763
Value w18433(const Call& c) { Globals& G = *now_; (void)c;     Value i_108822 = c[0]; Value t259083 = c[1]; if (t259083.undef()) t259083 = i_108822; Value b_108823 = t259083; 
return Value((truthy(({ const Value t259088 = G.BIKES4_5256; ({ const Value t259089[] = {b_108823}; invoke(t259088, NM(84), SITE(167795), t259089, uint32_t(1)); }); })) ? (0.6 * num(({ const Value t259087 = ({ Value t259085; t259085 = ({ const Value t259086 = element(G.PACE5_5236, i_108822); if (t259086.none()) goto L259084; element(t259086, 1.0); }); L259084: t259085; }); !t259087.none() ? t259087 : Value(0.35); }))) : 0.39));
}
// step 158578
Value w18499(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109206 = get(get(self, NM(472), SITE(168730)), NM(1400), SITE(168731)); Value L5_109207 = get(self, NM(2608), SITE(168732)); Value H7_109208 = ({ const Value t260026 = get(self, NM(60), SITE(168733)); invoke(t260026, NM(2540), SITE(168734), nullptr, uint32_t(0)); });
if (truthy(({ const Value t260029 = ({ const Value t260027 = get(self, NM(1892), SITE(168735)); !truthy(t260027) ? t260027 : Value(!truthy(H7_109208)); }); !truthy(t260029) ? t260029 : Value(!equal(({ const Value t260028 = get(self, NM(60), SITE(168736)); invoke(t260028, NM(775), SITE(168737), nullptr, uint32_t(0)); }), TX(3027))); }))) {
(void)({ const Value t260030 = self; ({ const Value t260031[] = {Value(false)}; invoke(t260030, NM(2537), SITE(168738), t260031, uint32_t(1)); }); });
}
if ((!truthy(L5_109207) || !equal(({ Value t260033; t260033 = ({ const Value t260034 = H7_109208; if (t260034.none()) goto L260032; get(t260034, NM(2608), SITE(168739)); }); L260032: t260033; }), L5_109207))) {
return undefined;
}
if (truthy(({ const Value t260036 = get(L5_109207, NM(2307), SITE(168740)); !truthy(t260036) ? t260036 : Value(({ Value t260035 = get(self, NM(2253), SITE(168741)); !equal(t260035, get(L5_109207, NM(2307), SITE(168742))); })); }))) {
{
(void)({ const Value t260037 = get(L5_109207, NM(2307), SITE(168743)); set(self, NM(2253), t260037, SITE(168744)); t260037; });
if (truthy(get(L5_109207, NM(441), SITE(168745)))) {
(void)({ const Value t260038 = get(self, NM(60), SITE(168746)); ({ const Value t260039[] = {glue({get(L5_109207, NM(441), SITE(168747)), TX(67), (equal(get(L5_109207, NM(2307), SITE(168748)), TX(13)) ? TX(14289) : TX(14290)), TX(14291)}), TX(5299), Value(4500.0)}; invoke(t260038, NM(1182), SITE(168749), t260039, uint32_t(3)); }); });
}
}
} else {
if (truthy(({ const Value t260043 = ({ const Value t260042 = ({ const bool t260041 = (!truthy(get(L5_109207, NM(2307), SITE(168750))) && equal(get(get(H7_109208, NM(219), SITE(168751)), NM(1913), SITE(168752)), TX(2397))); !t260041 ? Value(t260041) : ({ Value t260040 = get(L5_109207, NM(1851), SITE(168753)); element(t260040, get(L5_109207, NM(1291), SITE(168754))); }); }); !truthy(t260042) ? t260042 : Value(!truthy(get(L5_109207, NM(2113), SITE(168755)))); }); !truthy(t260043) ? t260043 : Value(less(get(H7_109208, NM(507), SITE(168756)), Value(4.0), 1)); }))) {
(void)({ const Value t260044 = get(self, NM(60), SITE(168757)); ({ const Value t260045[] = {glue({TX(5144), get(get(self, NM(472), SITE(168758)), NM(424), SITE(168759))}), TX(2), Value(900.0)}; invoke(t260044, NM(1182), SITE(168760), t260045, uint32_t(3)); }); });
}
}
(void)({ const Value t260046 = self; invoke(t260046, NM(1973), SITE(168761), nullptr, uint32_t(0)); });
Value s2_109209 = ({ const Value t260048 = listed({get(self, NM(1892), SITE(168762)), get(self, NM(1893), SITE(168763)), Value(!!truthy(n3_109206)), get(L5_109207, NM(2307), SITE(168764)), ({ const Value t260047 = get(self, NM(2438), SITE(168765)); invoke(t260047, NM(17), SITE(168766), nullptr, uint32_t(0)); })}); invoke(t260048, NM(17), SITE(168767), nullptr, uint32_t(0)); });
if (!equal(s2_109209, get(self, NM(626), SITE(168768)))) {
{
(void)({ const Value t260049 = s2_109209; set(self, NM(626), t260049, SITE(168769)); t260049; });
(void)({ const Value t260050 = self; invoke(t260050, NM(778), SITE(168770), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// waits 158696
Value w18515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(2537), SITE(168862))) && !truthy(get(self, NM(736), SITE(168863)))));
}
// cue 159709
Value w18609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109542 = c[0]; Value pri_109543 = c[1]; Value late3_109544 = c[2]; Value q2_109545 = c[3]; Value t261476 = c[4]; if (t261476.undef()) t261476 = Value(object()); const Value t261477 = t261476; needObject(t261477); Value t261478 = get(t261477, NM(57), SITE(170278)); if (t261478.undef()) t261478 = Value(0.3); Value far8_109546 = t261478; Value t261479 = get(t261477, NM(982), SITE(170279)); if (t261479.undef()) t261479 = null; Value pan3_109547 = t261479; Value t261480 = get(t261477, NM(215), SITE(170280)); if (t261480.undef()) t261480 = Value(0.0); Value dim15_109548 = t261480; Value t261481 = get(t261477, NM(4016), SITE(170281)); if (t261481.undef()) t261481 = Value(false); Value inHush_109549 = t261481; Value t261482 = get(t261477, NM(1964), SITE(170282)); if (t261482.undef()) t261482 = Value(false); Value layer_109550 = t261482; 
Value many4_109551 = element(({ Value t261483 = G.KIND14_5337; element(t261483, get(c2_109542, NM(2342), SITE(170283))); }), 3.0); Value p_109552 = made(SHAPE(2579), {c2_109542, pri_109543, add(get(self, NM(174), SITE(170284)), late3_109544), q2_109545, far8_109546, ({ const Value t261486 = pan3_109547; !t261486.none() ? t261486 : Value(({ double t261485 = ((num(({ const Value t261484 = self; invoke(t261484, NM(1391), SITE(170285), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t261485 * (truthy(many4_109551) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t261488 = ((num(({ const Value t261487 = self; invoke(t261487, NM(1391), SITE(170286), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t261488 * (truthy(many4_109551) ? 0.03 : 0.05)); }))), Value(({ Value t261493 = ({ Value t261492 = add(element(({ Value t261489 = G.KIND14_5337; element(t261489, get(c2_109542, NM(2342), SITE(170287))); }), 0.0), dim15_109548); add(t261492, Value((truthy(many4_109551) ? ({ double t261490 = ((-7.0) + (7.0 * num(q2_109545))); (t261490 + ((num(get(self, NM(3998), SITE(170288))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t261491 = self; invoke(t261491, NM(1391), SITE(170289), nullptr, uint32_t(0)); })))))); }); (num(t261493) - (num(far8_109546) * 5.0)); })), inHush_109549, layer_109550, Value((truthy(many4_109551) ? ({ double t261495 = (3.5 + (10.0 * num(q2_109545))); (t261495 + (2.0 * num(({ const Value t261494 = self; invoke(t261494, NM(1391), SITE(170290), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t261502 = get(self, NM(698), SITE(170295)); Value t261503 = get(c2_109542, NM(2342), SITE(170296)); ({ const Value t261501 = ({ Value t261500 = ({ Value t261497 = get(p_109552, NM(81), SITE(170291)); add(t261497, element(({ Value t261496 = G.KIND14_5337; element(t261496, get(c2_109542, NM(2342), SITE(170292))); }), 1.0)); }); add(t261500, Value((truthy(many4_109551) ? 0.0 : ({ double t261499 = (6.0 * num(({ const Value t261498 = self; invoke(t261498, NM(1391), SITE(170293), nullptr, uint32_t(0)); }))); (t261499 / num(add(Value(0.3), get(self, NM(3997), SITE(170294))))); })))); }); put(t261502, t261503, t261501); t261501; }); });
(void)({ const Value t261504 = get(self, NM(142), SITE(170297)); ({ const Value t261505[] = {p_109552}; invoke(t261504, NM(2), SITE(170298), t261505, uint32_t(1)); }); });
(void)({ const Value t261506 = self; ({ const Value t261507[] = {get(c2_109542, NM(80), SITE(170299))}; invoke(t261506, NM(1329), SITE(170300), t261507, uint32_t(1)); }); });
return undefined;
}
// function 160096
Value w18679(const Call& c) { Globals& G = *now_; (void)c;     Value e_109725 = c[0]; 
return Value(({ double t262237 = ({ double t262236 = ({ double t262234 = ({ Value t262231 = ({ const Value t262229[] = {e_109725, TX(14435), TX(14438)}; call(G.at16_5353, undefined, t262229, uint32_t(3)); }); (num(t262231) * num(({ Value t262230 = get(e_109725, NM(549), SITE(170987)); add(t262230, Value((0.7 * num(get(e_109725, NM(426), SITE(170988)))))); }))); }); (t262234 * num(({ const Value t262232 = e_109725; ({ const Value t262233[] = {Value(105.0), Value(190.0)}; invoke(t262232, NM(652), SITE(170989), t262233, uint32_t(2)); }); }))); }); (t262236 * num(({ const Value t262235[] = {get(e_109725, NM(608), SITE(170990)), Value(8.0), Value(13.0)}; call(G.up3_5351, undefined, t262235, uint32_t(3)); }))); }); (t262237 * (truthy(get(e_109725, NM(1449), SITE(170991))) ? 1.5 : 0.9)); }));
}
// function 160155
Value w18734(const Call& c) { Globals& G = *now_; (void)c;     Value e_109780 = c[0]; 
return Value(({ Value t262644 = ({ const Value t262642[] = {e_109780, TX(594), TX(2102), TX(14453), TX(13074)}; call(G.at16_5353, undefined, t262642, uint32_t(5)); }); (num(t262644) * num(({ Value t262643 = get(e_109780, NM(549), SITE(171184)); add(t262643, Value((0.3 * num(get(e_109780, NM(426), SITE(171185)))))); }))); }));
}
// function 160193
Value w18769(const Call& c) { (void)c;     Value e_109815 = c[0]; 
return Value((({ double t262852 = ({ Value t262849 = ({ const Value t262844 = e_109815; ({ const Value t262845[] = {TX(2056), TX(633)}; invoke(t262844, NM(81), SITE(171288), t262845, uint32_t(2)); }); }); (num(t262849) * num(({ Value t262848 = ({ double t262847 = ({ double t262846 = (num(get(e_109815, NM(4081), SITE(171289))) * 1.4); (t262846 + (0.6 * num(get(e_109815, NM(502), SITE(171290))))); }); add(Value(t262847), get(e_109815, NM(426), SITE(171291))); }); add(t262848, Value((0.4 * num(get(e_109815, NM(549), SITE(171292)))))); }))); }); (t262852 * num(({ const Value t262850 = e_109815; ({ const Value t262851[] = {Value(138.0), Value(206.0), Value(7.0)}; invoke(t262850, NM(652), SITE(171293), t262851, uint32_t(3)); }); }))); }) * 0.9));
}
// function 160203
Value w18778(const Call& c) { (void)c;     Value e_109824 = c[0]; 
return Value((({ double t262925 = ({ Value t262922 = ({ const Value t262918 = e_109824; ({ const Value t262919[] = {TX(3654)}; invoke(t262918, NM(81), SITE(171324), t262919, uint32_t(1)); }); }); (num(t262922) * num(({ const Value t262920 = e_109824; ({ const Value t262921[] = {Value((-3.0)), Value(2.0)}; invoke(t262920, NM(624), SITE(171325), t262921, uint32_t(2)); }); }))); }); (t262925 * num(({ const Value t262923 = e_109824; ({ const Value t262924[] = {Value(52.0), Value(196.0)}; invoke(t262923, NM(652), SITE(171326), t262924, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160236
Value w18809(const Call& c) { Globals& G = *now_; (void)c;     Value e_109855 = c[0]; 
return Value((({ double t263220 = ({ Value t263218 = ({ const Value t263216[] = {e_109855, TX(572), TX(11736), TX(486), TX(513), TX(600), TX(2076), TX(2105), TX(14478), TX(14468), TX(14467)}; call(G.at16_5353, undefined, t263216, uint32_t(11)); }); (num(t263218) * num(({ const Value t263217[] = {e_109855, Value(14.5), Value(20.5)}; call(G.hours_5354, undefined, t263217, uint32_t(3)); }))); }); (t263220 * num(({ const Value t263219[] = {e_109855}; call(G.mild_5357, undefined, t263219, uint32_t(1)); }))); }) * 0.22));
}
// function 160268
Value w18838(const Call& c) { Globals& G = *now_; (void)c;     Value e_109884 = c[0]; 
return Value(({ Value t263382 = ({ const Value t263378[] = {e_109884}; call(G.big2_5362, undefined, t263378, uint32_t(1)); }); (num(t263382) * ({ double t263381 = ({ double t263380 = ({ double t263379 = (0.35 * num(get(e_109884, NM(549), SITE(171528)))); (t263379 + (0.9 * num(get(e_109884, NM(502), SITE(171529))))); }); (t263380 + (0.8 * num(get(e_109884, NM(426), SITE(171530))))); }); (t263381 + (0.5 * num(get(e_109884, NM(4081), SITE(171531))))); })); }));
}
// function 160475
Value w18982(const Call& c) { (void)c;     Value e_110036 = c[0]; 
return Value(({ double t264232 = ({ Value t264229 = ({ Value t264225 = ({ const Value t264221 = e_110036; ({ const Value t264222[] = {TX(2056), TX(1968), TX(633)}; invoke(t264221, NM(81), SITE(171970), t264222, uint32_t(3)); }); }); add(t264225, Value((0.4 * num(({ const Value t264223 = e_110036; ({ const Value t264224[] = {TX(3654)}; invoke(t264223, NM(81), SITE(171971), t264224, uint32_t(1)); }); }))))); }); (num(t264229) * ({ double t264228 = ({ double t264227 = ({ double t264226 = (num(get(e_110036, NM(549), SITE(171972))) * 0.9); (t264226 + (num(get(e_110036, NM(426), SITE(171973))) * 1.4)); }); (t264227 + (num(get(e_110036, NM(4081), SITE(171974))) * 1.2)); }); (t264228 + (0.12 * num(get(e_110036, NM(502), SITE(171975))))); })); }); (t264232 * num(add(({ const Value t264230 = e_110036; ({ const Value t264231[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t264230, NM(652), SITE(171976), t264231, uint32_t(3)); }); }), Value(0.22)))); }));
}
// landOf2 161149
Value w19108(const Call& c) { Globals& G = *now_; (void)c;     Value l_110408 = c[0]; 
return (truthy(({ const Value t265769 = G.LANDS5_5390; ({ const Value t265770[] = {l_110408}; invoke(t265769, NM(443), SITE(173308), t265770, uint32_t(1)); }); })) ? l_110408 : ({ const Value t265768 = element(G.ALSO_5391, l_110408); truthy(t265768) ? t265768 : TX(49); }));
}
// G23 161782
Value f19184(Value v_110650, Value c2_110643) { 
Value g_110651 = ({ const Value t266792 = c2_110643; invoke(t266792, NM(4061), SITE(174299), nullptr, uint32_t(0)); });
(void)({ const Value t266793 = v_110650; set(get(g_110651, NM(881), SITE(174300)), NM(114), t266793, SITE(174301)); t266793; });
return g_110651;
}
// ground 161886
Value w19190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_110680 = c[0]; Value t266841 = c[1]; if (t266841.undef()) t266841 = Value(0.0); Value h4_110681 = t266841; 
return Value(({ double t266848 = ({ double t266842 = (-Jmin(9.0, (num(d_110680) / 45.0))); (t266842 * (less(h4_110681, Value(25.0), 1) ? 0.25 : (less(h4_110681, Value(8.0), 1) ? 0.6 : 1.0))); }); (t266848 * (truthy(({ Value t266844; t266844 = ({ const Value t266846 = ({ const Value t266845 = get(get(self, NM(4123), SITE(174360)), NM(472), SITE(174361)); if (t266845.none()) goto L266843; get(t266845, NM(4090), SITE(174362)); }); if (t266846.none()) goto L266843; ({ const Value t266847[] = {TX(486)}; invoke(t266846, NM(84), SITE(174363), t266847, uint32_t(1)); }); }); L266843: t266844; })) ? 0.5 : 1.0)); }));
}
// clock8 162338
Value w19226(const Call& c) { (void)c;      
return Value((num(({ const Value t267539 = global(NM(745), SITE(174994)); invoke(t267539, NM(219), SITE(174995), nullptr, uint32_t(0)); })) / 1000.0));
}
// drop 162628
Value w19270(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t267929 = add(({ const Value t267928 = get(self, NM(610), SITE(175373)); truthy(t267928) ? t267928 : Value(0.0); }), Value(1.0)); set(self, NM(610), t267929, SITE(175374)); t267929; });
(void)({ const bool t267931 = ({ const bool t267930 = false; set(self, NM(2113), Value(t267930), SITE(175375)); t267930; }); set(self, NM(2558), Value(t267931), SITE(175376)); t267931; });
(void)({ const double t267932 = 0.0; set(self, NM(1144), Value(t267932), SITE(175377)); t267932; });
(void)({ const Value t267933 = Value(object()); set(self, NM(296), t267933, SITE(175378)); t267933; });
(void)({ const Value t267934 = self; invoke(t267934, NM(2595), SITE(175379), nullptr, uint32_t(0)); });
(void)({ const Value t267935 = get(self, NM(140), SITE(175380)); ({ const Value t267936[] = {TX(14548), made(SHAPE(2654), {Value(object()), Value(24000.0), Value(true)})}; invoke(t267935, NM(2539), SITE(175381), t267936, uint32_t(2)); }); });
return undefined;
}
// function 162687
Value w19284(const Call& c) { (void)c;   const Value c2_111080 = c.fn->held_()[0];  Value q3_111082 = c[0]; 
return Value(({ Value t268121 = get(q3_111082, NM(91), SITE(175492)); equal(t268121, get(c2_111080, NM(91), SITE(175493))); }));
}
// hush 162893
Value w19352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t268560 = get(self, NM(140), SITE(175815)); ({ const Value t268561[] = {TX(3244)}; invoke(t268560, NM(2539), SITE(175816), t268561, uint32_t(1)); }); });
(void)({ const double t268562 = 0.0; set(self, NM(1151), Value(t268562), SITE(175817)); t268562; });
(void)({ const Value t268563 = self; invoke(t268563, NM(180), SITE(175818), nullptr, uint32_t(0)); });
return undefined;
}
// step 166188
Value w19645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_112804 = c[0]; 
Value m3_112805 = ({ const Value t272750 = self; ({ const Value t272751[] = {o_112804}; invoke(t272750, NM(57), SITE(179565), t272751, uint32_t(1)); }); }); const Value t272752 = o_112804; needObject(t272752); Value s2_112806 = get(t272752, NM(103), SITE(179566)); Value at19_112807 = get(t272752, NM(81), SITE(179567)); Value after_112808 = get(t272752, NM(1449), SITE(179568)); Value asked6_112809 = get(t272752, NM(2193), SITE(179569)); Value inside13_112810 = get(t272752, NM(1197), SITE(179570));
if (truthy(({ const bool t272754 = !equal(get(self, NM(220), SITE(179571)), null); !t272754 ? Value(t272754) : ({ const Value t272753 = inside13_112810; truthy(t272753) ? t272753 : Value(less(s2_112806, get(self, NM(220), SITE(179572)), 1)); }); }))) {
(void)({ const Value t272755 = null; set(self, NM(220), t272755, SITE(179573)); t272755; });
} else {
if ((!equal(get(self, NM(220), SITE(179574)), null) && !truthy(asked6_112809))) {
{
(void)({ const Value t272756 = get(self, NM(220), SITE(179575)); set(self, NM(1291), t272756, SITE(179576)); t272756; });
(void)({ const Value t272757 = null; set(self, NM(220), t272757, SITE(179577)); t272757; });
}
}
}
if (truthy(({ const Value t272765 = ({ const Value t272762 = ({ const Value t272760 = ({ const Value t272759 = ({ const bool t272758 = !truthy(get(o_112804, NM(1314), SITE(179578))); t272758 ? Value(t272758) : asked6_112809; }); truthy(t272759) ? t272759 : inside13_112810; }); truthy(t272760) ? t272760 : Value(!truthy(at19_112807)); }); truthy(t272762) ? t272762 : Value(({ Value t272761 = get(at19_112807, NM(103), SITE(179579)); equal(t272761, get(self, NM(1291), SITE(179580))); })); }); truthy(t272765) ? t272765 : Value(({ Value t272764 = get(o_112804, NM(685), SITE(179581)); less(t272764, Value(({ double t272763 = G.FULL3_5516; (t272763 * num(get(o_112804, NM(752), SITE(179582)))); })), 1); })); }))) {
return Value(false);
}
double left_112811 = (({ Value t272766 = get(at19_112807, NM(103), SITE(179583)); (num(t272766) - num(get(G.STOP_1423, NM(123), SITE(179584)))); }) - num(s2_112806));
if (truthy(({ const bool t272769 = ((left_112811 > G.EARLY2_5517) || (left_112811 < Jmax(120.0, (num(({ const Value t272767 = get(o_112804, NM(296), SITE(179585)); truthy(t272767) ? t272767 : Value(0.0); })) * 5.0)))); t272769 ? Value(t272769) : ({ const Value t272768 = after_112808; !truthy(t272768) ? t272768 : Value(less(Value((num(get(after_112808, NM(103), SITE(179586))) - num(s2_112806))), m3_112805, 0)); }); }))) {
return Value(false);
}
(void)({ const Value t272770 = get(at19_112807, NM(103), SITE(179587)); set(self, NM(220), t272770, SITE(179588)); t272770; });
return Value(true);
}
// clamp34 167175
Value w19712(const Call& c) { (void)c;     Value x_113209 = c[0]; Value t274148 = c[1]; if (t274148.undef()) t274148 = Value(0.0); Value a2_113210 = t274148; Value t274149 = c[2]; if (t274149.undef()) t274149 = Value(1.0); Value b_113211 = t274149; 
return (less(x_113209, a2_113210, 0) ? a2_113210 : (less(x_113209, b_113211, 1) ? b_113211 : x_113209));
}
// hard 168201
Value w19808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(({ const Value t275676 = get(({ const Value t275675 = get(self, NM(3871), SITE(182609)); invoke(t275675, NM(4213), SITE(182610), nullptr, uint32_t(0)); }), NM(677), SITE(182611)); !t275676.none() ? t275676 : Value(0.0); }), Value(2.0), 1));
}
// board 168388
Value w19826(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113653 = c[0]; const Value t275989 = c[1]; needObject(t275989); Value f3_113654 = get(t275989, NM(116), SITE(183077)); Value w_113655 = get(t275989, NM(4), SITE(183078)); Value h4_113656 = get(t275989, NM(140), SITE(183079)); Value H7_113657 = get(t275989, NM(552), SITE(183080)); Value y_113658 = get(t275989, NM(8), SITE(183081)); Value l_113659 = get(t275989, NM(117), SITE(183082)); Value e_113660 = get(t275989, NM(472), SITE(183083)); Value t_113661 = get(t275989, NM(174), SITE(183084)); Value i_113662 = get(t275989, NM(532), SITE(183085)); Value much2_113663 = get(t275989, NM(474), SITE(183086)); Value prof_113664 = get(t275989, NM(796), SITE(183087)); Value inside13_113665 = get(t275989, NM(1197), SITE(183088)); Value inCab_113666 = get(t275989, NM(4260), SITE(183089)); Value swift_113667 = get(t275989, NM(848), SITE(183090)); Value L0_113668 = get(t275989, NM(4261), SITE(183091)); Value narrow2_113669 = get(t275989, NM(3517), SITE(183092)); Value over25_113670 = get(t275989, NM(159), SITE(183093)); Value lie2_113671 = get(t275989, NM(2953), SITE(183094)); 
Value Q6_113672 = get(self, NM(2540), SITE(183095)); Value grey2_113673 = (truthy(get(f3_113654, NM(62), SITE(183096))) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : TX(2923)); Value cabUp_113674 = ({ const Value t275990 = inside13_113665; !truthy(t275990) ? t275990 : Value(!truthy(get(f3_113654, NM(62), SITE(183097)))); }); Value R_2_113675 = get(self, NM(2653), SITE(183098));
(void)({ const Value t275991 = get(self, NM(2640), SITE(183099)); set(Q6_113672, NM(397), t275991, SITE(183100)); t275991; });
(void)({ const Value t275996 = (truthy(({ const Value t275995 = ({ Value t275993; t275993 = ({ const Value t275994 = R_2_113675; if (t275994.none()) goto L275992; get(t275994, NM(273), SITE(183101)); }); L275992: t275993; }); !truthy(t275995) ? t275995 : get(R_2_113675, NM(2020), SITE(183102)); })) ? Value(function(w19827, "", 1, {R_2_113675}, 2)) : null); set(Q6_113672, NM(2077), t275996, SITE(183103)); t275996; });
(void)({ const Value t275999 = ({ const Value t275998 = ({ const Value t275997 = cabUp_113674; !truthy(t275997) ? t275997 : Value(!truthy(much2_113663)); }); !truthy(t275998) ? t275998 : Value(less(global(NM(10), SITE(183104)), Value(680.0), 2)); }); set(Q6_113672, NM(2059), t275999, SITE(183105)); t275999; });
(void)({ const Value t276007 = ({ double t276004 = (num(w_113655) / 2.0); double t276005 = (truthy(get(f3_113654, NM(13), SITE(183108))) ? ({ Value t276002 = get(f3_113654, NM(13), SITE(183106)); (num(t276002) - (truthy(get(f3_113654, NM(62), SITE(183107))) ? (truthy(({ const Value t276000 = inside13_113665; !truthy(t276000) ? t276000 : Value(less(w_113655, Value(700.0), 0)); })) ? 34.0 : 6.0) : (truthy(({ const Value t276001 = cabUp_113674; !truthy(t276001) ? t276001 : Value(!truthy(much2_113663)); })) ? 47.0 : 42.0))); }) : 12.0); Value t276006 = get(Q6_113672, NM(219), SITE(183109)); f5511(x_113653, t276004, t276005, t276006, (truthy(get(Q6_113672, NM(2059), SITE(183110))) ? 0.8 : (truthy(({ const Value t276003 = cabUp_113674; !truthy(t276003) ? t276003 : Value(!truthy(much2_113663)); })) ? 0.86 : 1.0))); }); set(Q6_113672, NM(4262), t276007, SITE(183111)); t276007; });
{
Value now4_113682 = ({ const Value t276008 = global(NM(218), SITE(183112)); invoke(t276008, NM(219), SITE(183113), nullptr, uint32_t(0)); }); bool kit5_113683 = ({ const bool t276013 = less(({ Value t276010; t276010 = ({ const Value t276012 = get(({ const Value t276011 = get(self, NM(3871), SITE(183114)); invoke(t276011, NM(2444), SITE(183115), nullptr, uint32_t(0)); }), NM(2359), SITE(183116)); if (t276012.none()) goto L276009; get(t276012, NM(2304), SITE(183117)); }); L276009: t276010; }), Value(0.0), 1); set(Q6_113672, NM(391), Value(t276013), SITE(183118)); t276013; });
if ((kit5_113683 && less(get(t_113661, NM(2304), SITE(183119)), Value(0.1), 1))) {
(void)({ const Value t276014 = now4_113682; set(Q6_113672, NM(4263), t276014, SITE(183120)); t276014; });
}
(void)({ const bool t276015 = ((kit5_113683 && less(get(Q6_113672, NM(4263), SITE(183121)), Value(0.0), 1)) && !less(get(t_113661, NM(919), SITE(183122)), Value(0.0), 1)); set(Q6_113672, NM(172), Value(t276015), SITE(183123)); t276015; });
(void)({ const Value t276021 = ((((kit5_113683 && ((num(now4_113682) - num(get(Q6_113672, NM(4263), SITE(183125)))) < 4000.0)) && !truthy(get(G.HUD_71, NM(147), SITE(183126)))) && (less(much2_113663, Value(0.0), 1) || !truthy(({ const Value t276019 = get(G.HUD_71, NM(2251), SITE(183127)); ({ const Value t276020[] = {TX(1262)}; invoke(t276019, NM(443), SITE(183128), t276020, uint32_t(1)); }); })))) ? ({ const Value t276017 = ({ const Value t276016[] = {t_113661}; call(G.nitrous_84, undefined, t276016, uint32_t(1)); }); ({ const Value t276018[] = {Value(function(w19828, "", 2, {t_113661}, 2))}; invoke(t276017, NM(16), SITE(183124), t276018, uint32_t(1)); }); }) : null); set(Q6_113672, NM(2080), t276021, SITE(183129)); t276021; });
(void)({ const Value t276023 = Q6_113672; Value t276022 = get(t276023, NM(4198), SITE(183130)); if (!truthy(t276022)) { t276022 = Value(function(w19829, "", 0, {}, 2)); set(t276023, NM(4198), t276022, SITE(183131)); } t276022; });
}
if (less(much2_113663, Value(2.0), 1)) {
return undefined;
}
Value L5_113676 = ({ Value t276026 = G.HUD_71; ({ const Value t276025 = f5479(Q6_113672, std::fabs(num(({ const Value t276024 = get(t_113661, NM(1527), SITE(183132)); !t276024.none() ? t276024 : Value((num(get(t_113661, NM(1992), SITE(183133))) / 3.6)); })))); set(t276026, NM(2540), t276025, SITE(183134)); t276025; }); });
if (truthy(({ const Value t276027 = get(f3_113654, NM(62), SITE(183135)); !truthy(t276027) ? t276027 : get(Q6_113672, NM(2611), SITE(183136)); }))) {
return undefined;
}
if (truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(get(f3_113654, NM(62), SITE(183137)))) {
{
(void)f19830(1.0, x_113653);
(void)({ double t276028 = (num(e_113660) - 166.0); f5489(x_113653, L5_113676, t276028, e_113660, add(y_113658, Value(18.0)), grey2_113673, undefined); });
(void)f19830(0.0, x_113653);
}
} else {
if (truthy(({ const Value t276032 = prof_113664; !truthy(t276032) ? t276032 : ({ const Value t276031 = get(self, NM(478), SITE(183138)); truthy(t276031) ? t276031 : Value(!truthy(({ const Value t276029 = get(get(global(NM(5), SITE(183139)), NM(6), SITE(183140)), NM(18), SITE(183141)); ({ const Value t276030[] = {TX(1951)}; invoke(t276029, NM(2097), SITE(183142), t276030, uint32_t(1)); }); }))); }); }))) {
(void)({ const Value t276033 = self; ({ const Value t276034[] = {x_113653, made(SHAPE(2235), {Value(0.0), Value(({ double t276035 = (num(h4_113656) - num(get(f3_113654, NM(434), SITE(183143)))); (t276035 - num((less(prof_113664, Value(30.0), 0) ? prof_113664 : Value((truthy(get(f3_113654, NM(434), SITE(183144))) ? 70.0 : 62.0))))); })), w_113655, (less(prof_113664, Value(30.0), 0) ? prof_113664 : Value(62.0))}), get(self, NM(515), SITE(183145)), made(SHAPE(343), {(truthy(get(f3_113654, NM(434), SITE(183146))) ? Value(1.0) : ({ 0.0; undefined; }))})}; invoke(t276033, NM(4264), SITE(183147), t276034, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (truthy(get(f3_113654, NM(62), SITE(183148)))) {
{
(void)call(swift_113667, undefined, nullptr, uint32_t(0));
(void)f19830(1.0, x_113653);
if (truthy(inCab_113666)) {
(void)({ const Value t276036[] = {x_113653, L5_113676, L0_113668, e_113660, add(y_113658, Value(17.0)), grey2_113673}; call(G.three2_5479, undefined, t276036, uint32_t(6)); });
} else {
if (truthy(get(f3_113654, NM(137), SITE(183149)))) {
(void)({ const Value t276037[] = {x_113653, L5_113676, L0_113668, e_113660, add(y_113658, Value(18.0)), grey2_113673}; call(G.three2_5479, undefined, t276037, uint32_t(6)); });
} else {
if (truthy(({ const Value t276038 = self; ({ const Value t276039[] = {f3_113654}; invoke(t276038, NM(432), SITE(183150), t276039, uint32_t(1)); }); }))) {
(void)({ double t276040 = (num(e_113660) - 166.0); f5489(x_113653, L5_113676, t276040, e_113660, add(y_113658, Value(18.0)), grey2_113673, Value(1.0)); });
} else {
(void)({ const Value t276041[] = {x_113653, L5_113676, L0_113668, e_113660, add(y_113658, Value(17.0)), grey2_113673}; call(G.three2_5479, undefined, t276041, uint32_t(6)); });
}
}
}
(void)f19830(0.0, x_113653);
return undefined;
}
}
Value hid_113678 = ({ const bool t276044 = !truthy(get(self, NM(478), SITE(183151))); !t276044 ? Value(t276044) : ({ const Value t276042 = get(get(global(NM(5), SITE(183152)), NM(6), SITE(183153)), NM(18), SITE(183154)); ({ const Value t276043[] = {TX(1951)}; invoke(t276042, NM(2097), SITE(183155), t276043, uint32_t(1)); }); }); }); Value strip6_113679 = Value(function(w19831, "strip6", 2, {prof_113664, x_113653, w_113655, self}, 2));
if (truthy(({ const Value t276046 = ({ const Value t276045 = cabUp_113674; !truthy(t276045) ? t276045 : much2_113663; }); !truthy(t276046) ? t276046 : get(G.HUD_71, NM(800), SITE(183156)); }))) {
{
Value says_113690 = (equal(({ Value t276051; t276051 = ({ const Value t276052 = get(self, NM(2338), SITE(183159)); if (t276052.none()) goto L276050; get(t276052, NM(532), SITE(183160)); }); L276050: t276051; }), i_113662) ? get(self, NM(2338), SITE(183157)) : ({ const Value t276049 = ({ Obj* t276047 = object(2); t276047->put(NM(532), i_113662); copyInto(t276047, ({ const Value t276048[] = {i_113662}; call(G.saying_223, undefined, t276048, uint32_t(1)); })); Value{t276047}; }); set(self, NM(2338), t276049, SITE(183158)); t276049; })); Value blind_113691 = ({ const Value t276053 = hid_113678; !truthy(t276053) ? t276053 : Value(less(global(NM(10), SITE(183161)), Value(680.0), 2)); }); double Y_113692 = ((num(h4_113656) - num(get(f3_113654, NM(434), SITE(183162)))) - 10.0);
(void)({ const Value t276054[] = {x_113653, w_113655, Value((((num(h4_113656) - num(get(f3_113654, NM(434), SITE(183163)))) - num(prof_113664)) - 40.0)), h4_113656, Value(0.35)}; call(G.dusk_102, undefined, t276054, uint32_t(5)); });
if (!truthy(blind_113691)) {
{
(void)({ const Value t276055[] = {x_113653, t_113661, l_113659, e_113660, Value(Y_113692), says_113690, Value(array()), Value(0.0), Value(false), Value(0.0), Value(true)}; call(G.footing_99, undefined, t276055, uint32_t(11)); });
(void)({ const Value t276057 = ({ const Value t276056[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t276056, uint32_t(2)); }); set(x_113653, NM(26), t276057, SITE(183164)); t276057; });
Value X2_113693 = ({ Value t276060 = add(l_113659, Value((truthy(get(says_113690, NM(38), SITE(183165))) ? 0.0 : 30.0))); add(t276060, (truthy(get(says_113690, NM(1119), SITE(183168))) ? Value(0.0) : add(get(({ const Value t276058 = x_113653; ({ const Value t276059[] = {TX(5442)}; invoke(t276058, NM(28), SITE(183166), t276059, uint32_t(1)); }); }), NM(29), SITE(183167)), Value(38.0)))); });
(void)f19830(1.0, x_113653);
(void)({ const Value t276061[] = {x_113653, L5_113676, l_113659, X2_113693, e_113660, Value(Y_113692), made(SHAPE(820), {grey2_113673})}; call(G.two10_8253, undefined, t276061, uint32_t(7)); });
(void)f19830(0.0, x_113653);
if (truthy(get(G.HUD_71, NM(147), SITE(183169)))) {
(void)({ const Value t276062[] = {x_113653, t_113661, l_113659, e_113660, Value(((num(h4_113656) - num(get(f3_113654, NM(434), SITE(183170)))) + 25.0)), ({ const Value t276064 = self; Value t276063 = get(t276064, NM(4265), SITE(183171)); if (!truthy(t276063)) { t276063 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t276064, NM(4265), t276063, SITE(183172)); } t276063; }), ({ Arr* t276065 = array(1); spread(t276065, get(says_113690, NM(112), SITE(183173))); Value{t276065}; })}; call(G.second_100, undefined, t276062, uint32_t(7)); });
}
}
}
if (!truthy(hid_113678)) {
(void)({ const Value t276066[] = {Value(({ double t276067 = ((num(h4_113656) - num(get(f3_113654, NM(434), SITE(183174)))) - num(prof_113664)); (t276067 - (less(prof_113664, Value(30.0), 0) ? 74.0 : 0.0)); })), Value(1.0)}; call(strip6_113679, undefined, t276066, uint32_t(2)); });
}
return undefined;
}
}
if (truthy(({ const Value t276068 = hid_113678; !truthy(t276068) ? t276068 : much2_113663; }))) {
return undefined;
}
Value X_113680 = l_113659;
if (truthy(({ const Value t276069 = cabUp_113674; !truthy(t276069) ? t276069 : much2_113663; }))) {
{
if (!truthy(prof_113664)) {
{
Value q2_113694 = ({ const Value t276070 = x_113653; ({ const Value t276071[] = {Value(0.0), Value((num(h4_113656) - 56.0)), Value(0.0), Value((num(h4_113656) - 30.0))}; invoke(t276070, NM(301), SITE(183175), t276071, uint32_t(4)); }); });
(void)({ const Value t276072 = q2_113694; ({ const Value t276073[] = {Value(0.0), TX(5443)}; invoke(t276072, NM(45), SITE(183176), t276073, uint32_t(2)); }); });
(void)({ const Value t276074 = q2_113694; ({ const Value t276075[] = {Value(1.0), TX(14739)}; invoke(t276074, NM(45), SITE(183177), t276075, uint32_t(2)); }); });
(void)({ const Value t276076 = q2_113694; set(x_113653, NM(27), t276076, SITE(183178)); t276076; });
(void)({ const Value t276077 = x_113653; ({ const Value t276078[] = {Value(0.0), Value((num(h4_113656) - 56.0)), w_113655, Value(56.0)}; invoke(t276077, NM(46), SITE(183179), t276078, uint32_t(4)); }); });
}
}
if (!truthy(({ const Value t276081 = hid_113678; !truthy(t276081) ? t276081 : ({ const Value t276079 = get(get(global(NM(5), SITE(183180)), NM(6), SITE(183181)), NM(18), SITE(183182)); ({ const Value t276080[] = {TX(3016)}; invoke(t276079, NM(2097), SITE(183183), t276080, uint32_t(1)); }); }); }))) {
(void)(X_113680 = add(({ const Value t276082[] = {x_113653, t_113661, l_113659, Value((num(h4_113656) - 9.0)), narrow2_113669, Value(1.0)}; call(G.bigSpeed_95, undefined, t276082, uint32_t(6)); }), Value(14.0)));
}
(void)({ const Value t276083[] = {x_113653, L5_113676, l_113659, X_113680, e_113660, Value((num(h4_113656) - 9.0)), made(SHAPE(820), {grey2_113673})}; call(G.two10_8253, undefined, t276083, uint32_t(7)); });
(void)({ const Value t276084[] = {Value((num(h4_113656) - num(prof_113664))), Value(0.0)}; call(strip6_113679, undefined, t276084, uint32_t(2)); });
return undefined;
}
}
if (!truthy(cabUp_113674)) {
{
(void)({ const Value t276085[] = {x_113653, t_113661, l_113659, add(y_113658, Value(14.5)), narrow2_113669}; call(G.bigSpeed_95, undefined, t276085, uint32_t(5)); });
(void)(X_113680 = add(l_113659, Value((truthy(narrow2_113669) ? 72.0 : 80.0))));
}
}
(void)({ const Value t276086[] = {x_113653, L5_113676, l_113659, X_113680, e_113660, add(y_113658, Value(17.0)), made(SHAPE(2764), {grey2_113673, Value((truthy(cabUp_113674) ? 18.0 : 19.0))})}; call(G.two10_8253, undefined, t276086, uint32_t(7)); });
(void)({ const Value t276087[] = {Value((num(h4_113656) - num(prof_113664))), Value(0.0)}; call(strip6_113679, undefined, t276087, uint32_t(2)); });
return undefined;
}
// floor 168509
Value w19839(const Call& c) { (void)c;   const Value f3_113703 = c.fn->held_()[0];   
return Value((truthy(get(f3_113703, NM(260), SITE(184114))) ? 0.797 : 0.715));
}
// draw5 168629
Value f19855(Value P15_113855, Value X_113856, Value Y_113857, Value x_113697, Value soft9_113722) { 
(void)({ const Value t276868 = x_113697; invoke(t276868, NM(35), SITE(184148), nullptr, uint32_t(0)); });
(void)({ const Value t276869 = soft9_113722; set(x_113697, NM(289), t276869, SITE(184149)); t276869; });
(void)({ const double t276870 = 1.2; set(x_113697, NM(290), Value(t276870), SITE(184150)); t276870; });
(void)({ const Value t276871 = TX(225); set(x_113697, NM(303), t276871, SITE(184151)); t276871; });
(void)({ const Value t276872 = x_113697; invoke(t276872, NM(119), SITE(184152), nullptr, uint32_t(0)); });
(void)({ const Value t276873 = P15_113855; ({ const Value t276874[] = {Value(function(w19856, "", 2, {x_113697, X_113856, Y_113857}, 2))}; invoke(t276873, NM(21), SITE(184153), t276874, uint32_t(1)); }); });
(void)({ const Value t276875 = x_113697; invoke(t276875, NM(291), SITE(184154), nullptr, uint32_t(0)); });
(void)({ const Value t276876 = x_113697; invoke(t276876, NM(40), SITE(184155), nullptr, uint32_t(0)); });
return undefined;
}
// wide_ 168796
Value f19878(Value q2_113941, Value x_113697) { 
return ({ double t276987 = (truthy(element(q2_113941, 4.0)) ? 16.0 : 0.0); add(Value(t276987), get(({ const Value t276985 = x_113697; ({ const Value t276986[] = {element(q2_113941, 1.0)}; invoke(t276985, NM(28), SITE(184231), t276986, uint32_t(1)); }); }), NM(29), SITE(184232))); });
}
// down5 169314
Value w19931(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_114143 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_114160 = c[0]; 
if (truthy(f3_114143->v)) {
return undefined;
}
(void)(f3_114143->v = made(SHAPE(2775), {get(e_114160, NM(2575), SITE(184583)), get(e_114160, NM(2570), SITE(184584)), get(e_114160, NM(2571), SITE(184585)), get(self, NM(81), SITE(184586)), Value(false), Value(0.0), get(e_114160, NM(2570), SITE(184587)), ({ const Value t277439 = global(NM(218), SITE(184588)); invoke(t277439, NM(219), SITE(184589), nullptr, uint32_t(0)); })}));
(void)({ const bool t277440 = false; set(self, NM(4033), Value(t277440), SITE(184590)); t277440; });
return undefined;
}
// function 169972
Value w20005(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit3_114441 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_114445 = c[0]; Value i_114446 = c[1]; 
if ((!truthy(hit3_114441->v) && (std::fabs((num(v_114445) - num(element(get(get(self, NM(456), SITE(185372)), NM(60), SITE(185373)), i_114446)))) > 0.6))) {
(void)(hit3_114441->v = ({ Value t278291 = add(TX(72), i_114446); add(t278291, (less(v_114445, element(get(get(self, NM(456), SITE(185374)), NM(60), SITE(185375)), i_114446), 1) ? TX(2974) : TX(114))); }));
}
return undefined;
}
// constructor 170441
Value w20038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value track3_114575 = c[0]; Value level2_114576 = c[1]; Value seed2_114577 = c[2]; Value t278683 = c[3]; if (t278683.undef()) t278683 = Value(object()); Value o_114578 = t278683; 
(void)({ const Value t278684 = track3_114575; set(self, NM(1565), t278684, SITE(185687)); t278684; });
(void)({ const Value t278685 = level2_114576; set(self, NM(677), t278685, SITE(185688)); t278685; });
(void)({ const Value t278686 = Value(array()); set(self, NM(117), t278686, SITE(185689)); t278686; });
(void)({ const Value t278687 = seed2_114577; set(self, NM(516), t278687, SITE(185690)); t278687; });
(void)({ const double t278688 = 0.0; set(self, NM(126), Value(t278688), SITE(185691)); t278688; });
Value w_114579 = get(track3_114575, NM(515), SITE(185692)); Value T6_114580 = ({ const Value t278690 = ({ const Value t278689[] = {w_114579}; construct(G.Traffic_1821, t278689, uint32_t(1)); }); set(self, NM(807), t278690, SITE(185693)); t278690; });
(void)({ const double t278691 = (Jmod(num(seed2_114577), 9973.0) * 1000.0); set(T6_114580, NM(126), Value(t278691), SITE(185694)); t278691; });
(void)({ const Value t278693 = ({ const Value t278692 = get(o_114578, NM(65), SITE(185695)); truthy(t278692) ? t278692 : Value(0.0); }); set(T6_114580, NM(65), t278693, SITE(185696)); t278693; });
(void)({ const Value t278696 = ({ Obj* t278694 = object(10); t278694->put(NM(559), Value(0.0)); t278694->put(NM(1523), Value(false)); t278694->put(NM(65), ({ const Value t278695 = get(o_114578, NM(65), SITE(185697)); truthy(t278695) ? t278695 : Value(0.0); })); t278694->put(NM(633), Value(12.0)); t278694->put(NM(560), Value(180.0)); t278694->put(NM(864), Value(3.0)); t278694->put(NM(729), Value(0.0)); t278694->put(NM(486), Value(0.0)); t278694->put(NM(608), Value(18.0)); copyInto(t278694, get(o_114578, NM(1126), SITE(185698))); Value{t278694}; }); set(T6_114580, NM(219), t278696, SITE(185699)); t278696; });
(void)({ const Value t278697 = null; set(T6_114580, NM(1518), t278697, SITE(185700)); t278697; });
Value p0_114581 = ({ const Value t278698 = get(T6_114580, NM(1137), SITE(185701)); ({ const Value t278699[] = {T6_114580}; invoke(t278698, NM(1965), SITE(185702), t278699, uint32_t(1)); }); });
(void)({ const Value t278700 = Value(function(w20039, "", 1, {p0_114581}, 2)); set(T6_114580, NM(1137), t278700, SITE(185703)); t278700; });
(void)({ const Value t278702 = ({ Value t278701 = get(track3_114575, NM(461), SITE(185704)); add(t278701, Value(G.FREE3_5644)); }); set(self, NM(113), t278702, SITE(185705)); t278702; });
(void)({ const double t278705 = ({ Value t278704 = element(G.SHARE4_5640, level2_114576); (num(t278704) * num(({ const Value t278703 = get(o_114578, NM(87), SITE(185706)); !t278703.none() ? t278703 : Value(1.0); }))); }); set(self, NM(87), Value(t278705), SITE(185707)); t278705; });
return self;
}
// partsOf2 171458
Value w20107(const Call& c) { Globals& G = *now_; (void)c;     Value k_114928 = c[0]; 
return ({ const Value t279900 = get(element(G.KITS_130, k_114928), NM(880), SITE(187140)); ({ const Value t279901[] = {Value(function(w20108, "", 2, {}, 2)), Value(0.0)}; invoke(t279900, NM(132), SITE(187141), t279901, uint32_t(2)); }); });
}
// moved 171946
Value w20115(const Call& c) { (void)c;     Value x_114938 = c[0]; 
return Value(!!truthy(get(get(get(x_114938, NM(103), SITE(187153)), NM(2212), SITE(187154)), NM(49), SITE(187155))));
}
// ask 172216
Value w20193(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2681), TX(15219), TX(15220)}), listed({TX(13598), TX(15221), TX(15222)}), listed({TX(52), TX(15223), TX(15224)})})});
}
// log 172288
Value w20216(const Call& c) { (void)c;     Value x_115031 = c[0]; Value k_115032 = c[1]; 
return (equal(k_115032, TX(3240)) ? TX(15355) : glue({TX(15356), element(made(SHAPE(2804), {TX(15357), TX(15358), TX(15359)}), k_115032)}));
}
// lines 172368
Value w20244(const Call& c) { (void)c;      
return listed({listed({TX(2652), TX(14984), TX(577)}), listed({TX(2), TX(15420)}), listed({TX(2652), TX(15421), TX(6779)})});
}
// function 172810
Value w20367(const Call& c) { (void)c;     Value x_115174 = c[0]; 
return Value(equal(get(get(x_115174, NM(116), SITE(187466)), NM(2210), SITE(187467)), TX(3234)));
}
// function 172827
Value w20376(const Call& c) { (void)c;     Value x_115183 = c[0]; 
return ({ const bool t280072 = less(get(x_115183, NM(126), SITE(187492)), Value(30.0), 1); !t280072 ? Value(t280072) : get(get(x_115183, NM(116), SITE(187493)), NM(2233), SITE(187494)); });
}
// odoCurve 173637
Value w20468(const Call& c) { Globals& G = *now_; (void)c;     Value i_115332 = c[0]; Value km_115333 = c[1]; 
Value c2_115334 = element(G.CARS6_5749, i_115332); double f3_115335 = (less(get(c2_115334, NM(652), SITE(187633)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_115335 + ((1.0 - f3_115335) * std::exp(({ double t280273 = (-num(km_115333)); (t280273 / num(({ const Value t280272 = ({ Value t280271 = made(SHAPE(2819), {Value(900000.0), Value(40000.0)}); element(t280271, get(c2_115334, NM(83), SITE(187634))); }); truthy(t280272) ? t280272 : Value(100000.0); }))); })))));
}
// plain11 173843
Value w20534(const Call& c) { (void)c;     Value car3_115465 = c[0]; Value x_115466 = c[1]; 
return Value(({ Value t280519 = ({ const Value t280517 = get(x_115466, NM(127), SITE(187796)); !t280517.none() ? t280517 : Value(1.0); }); less(t280519, Value((0.35 - ((0.3 * num(({ const Value t280518 = get(car3_115465, NM(2201), SITE(187797)); truthy(t280518) ? t280518 : Value(0.0); }))) / 100.0))), 3); }));
}
// short 173904
Value w20549(const Call& c) { (void)c;     Value n3_115493 = c[0]; 
return ({ const Value t280601 = ({ const Value t280597 = ({ const Value t280595 = ({ const Value t280594 = n3_115493; truthy(t280594) ? t280594 : TX(2); }); ({ const Value t280596[] = {TX(67)}; invoke(t280595, NM(20), SITE(187843), t280596, uint32_t(1)); }); }); ({ const Value t280598[] = {Value(0.0), Value((truthy(({ const Value t280599 = regex(TX(14636), ""); ({ const Value t280600[] = {n3_115493}; invoke(t280599, NM(72), SITE(187844), t280600, uint32_t(1)); }); })) ? 2.0 : 1.0))}; invoke(t280597, NM(74), SITE(187845), t280598, uint32_t(2)); }); }); ({ const Value t280602[] = {TX(67)}; invoke(t280601, NM(17), SITE(187846), t280602, uint32_t(1)); }); });
}
// function 174201
Value w20580(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_115535 = c.fn->held_()[0];  Value id2_115538 = c[0]; 
return ({ const Value t280663 = get(element(G.RIVALS_5802, id2_115538), NM(2310), SITE(187913)); ({ const Value t280664[] = {cls_115535}; invoke(t280663, NM(443), SITE(187914), t280664, uint32_t(1)); }); });
}
// free2 174397
Value w20670(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115608 = c[0]; 
(void)({ const Value t280784[] = {Value(((!truthy(get(s2_115608, NM(2255), SITE(188019))) && !truthy(get(s2_115608, NM(2222), SITE(188020)))) && !truthy(get(s2_115608, NM(159), SITE(188021))))), TX(16003)}; call(G.need2_5925, undefined, t280784, uint32_t(2)); });
return undefined;
}
// function 174467
Value w20689(const Call& c) { (void)c;   const Value l_115641 = c.fn->held_()[0];  Value x_115651 = c[0]; 
return Value(!equal(x_115651, l_115641));
}
// buy 174474
Value w20690(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115652 = c[0]; Value id_115653 = c[1]; 
(void)({ const Value t280915[] = {s2_115652}; call(G.free2_5926, undefined, t280915, uint32_t(1)); });
Value l_115654 = ({ const Value t280916 = get(s2_115652, NM(1318), SITE(188119)); ({ const Value t280917[] = {Value(function(w20691, "", 1, {id_115653}, 2))}; invoke(t280916, NM(208), SITE(188120), t280917, uint32_t(1)); }); });
(void)({ const Value t280918[] = {l_115654, TX(16005)}; call(G.need2_5925, undefined, t280918, uint32_t(2)); });
(void)({ const Value t280919[] = {Value(less(lengthOf(get(s2_115652, NM(1516), SITE(188121)), SITE(188122)), Value(4.0), 0)), TX(16013)}; call(G.need2_5925, undefined, t280919, uint32_t(2)); });
(void)({ const Value t280920[] = {s2_115652, get(l_115654, NM(751), SITE(188123))}; call(G.cash_5928, undefined, t280920, uint32_t(2)); });
(void)f5774(s2_115652, Value((-num(get(l_115654, NM(751), SITE(188124))))), TX(3573));
Value car3_115655 = get(l_115654, NM(1146), SITE(188125));
for (Walk t280921(get(l_115654, NM(2131), SITE(188126))); t280921.next();) { Value f3_115657 = t280921.now();
{
Value x_115658 = ({ const Value t280922 = get(car3_115655, NM(2147), SITE(188127)); ({ const Value t280923[] = {Value(function(w20692, "", 1, {f3_115657}, 2))}; invoke(t280922, NM(208), SITE(188128), t280923, uint32_t(1)); }); });
if (truthy(x_115658)) {
(void)({ const bool t280924 = true; set(x_115658, NM(2131), Value(t280924), SITE(188129)); t280924; });
}
}
}
(void)({ const Value t280925 = get(l_115654, NM(751), SITE(188130)); set(car3_115655, NM(2165), t280925, SITE(188131)); t280925; });
(void)({ const Value t280926 = get(s2_115652, NM(1516), SITE(188132)); ({ const Value t280927[] = {car3_115655}; invoke(t280926, NM(2), SITE(188133), t280927, uint32_t(1)); }); });
(void)({ const Value t280930 = ({ const Value t280928 = get(s2_115652, NM(1318), SITE(188134)); ({ const Value t280929[] = {Value(function(w20693, "", 1, {l_115654}, 2))}; invoke(t280928, NM(70), SITE(188135), t280929, uint32_t(1)); }); }); set(s2_115652, NM(1318), t280930, SITE(188136)); t280930; });
(void)({ Value t280933 = get(s2_115652, NM(2158), SITE(188139)); ({ const Value t280932 = add(({ const Value t280931 = get(get(s2_115652, NM(2158), SITE(188137)), NM(2362), SITE(188138)); truthy(t280931) ? t280931 : Value(0.0); }), Value(1.0)); set(t280933, NM(2362), t280932, SITE(188140)); t280932; }); });
(void)({ const Value t280934[] = {s2_115652, ({ const Value t280935[] = {s2_115652, TX(4891), listed({glue({TX(16014), ({ const Value t280936[] = {get(car3_115655, NM(532), SITE(188141))}; call(G.a_5767, undefined, t280936, uint32_t(1)); }), TX(3449), ({ const Value t280937[] = {get(l_115654, NM(751), SITE(188142))}; call(G.money_5738, undefined, t280937, uint32_t(1)); }), TX(3039), (truthy(({ const Value t280939 = get(l_115654, NM(2131), SITE(188144)); ({ const Value t280940[] = {Value(function(w20694, "", 1, {}, 2))}; invoke(t280939, NM(73), SITE(188145), t280940, uint32_t(1)); }); })) ? TX(16015) : ({ const Value t280938[] = {get(car3_115655, NM(532), SITE(188143)), TX(16016), TX(16017)}; call(G.by2_5766, undefined, t280938, uint32_t(3)); }))}), glue({({ const Value t280941[] = {get(l_115654, NM(751), SITE(188146))}; call(G.money_5738, undefined, t280941, uint32_t(1)); }), TX(16018), ({ const Value t280942[] = {get(car3_115655, NM(532), SITE(188147))}; call(G.a_5767, undefined, t280942, uint32_t(1)); }), TX(2884)}), glue({({ const Value t280943[] = {({ const Value t280944[] = {get(car3_115655, NM(532), SITE(188148))}; call(G.a_5767, undefined, t280944, uint32_t(1)); })}; call(G.cap3_5812, undefined, t280943, uint32_t(1)); }), TX(16019), ({ const Value t280945[] = {get(l_115654, NM(751), SITE(188149))}; call(G.money_5738, undefined, t280945, uint32_t(1)); }), TX(16020), (truthy(get(l_115654, NM(2331), SITE(188150))) ? TX(16021) : TX(16022))})})}; call(G.say3_5747, undefined, t280935, uint32_t(3)); })}; call(G.note_5815, undefined, t280934, uint32_t(2)); });
return undefined;
}
// look 174601
Value w20706(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115705 = c[0]; Value id_115706 = c[1]; 
(void)({ const Value t281148[] = {s2_115705}; call(G.free2_5926, undefined, t281148, uint32_t(1)); });
Value c2_115707 = ({ const Value t281149[] = {s2_115705, id_115706}; call(G.own8_5853, undefined, t281149, uint32_t(2)); });
(void)({ const Value t281150[] = {({ const Value t281154 = ({ const Value t281151 = c2_115707; !truthy(t281151) ? t281151 : Value(!truthy(get(c2_115707, NM(2148), SITE(188289)))); }); !truthy(t281154) ? t281154 : Value(({ Value t281153 = get(c2_115707, NM(143), SITE(188290)); less(t281153, ({ const Value t281152[] = {s2_115705}; call(G.stamp2_5852, undefined, t281152, uint32_t(1)); }), 2); })); }), TX(3086)}; call(G.need2_5925, undefined, t281150, uint32_t(2)); });
if (truthy(get(c2_115707, NM(2161), SITE(188291)))) {
{
(void)({ const Value t281155 = G.W8_6004; ({ const Value t281156[] = {s2_115705, c2_115707, TX(3179)}; invoke(t281155, NM(2139), SITE(188292), t281156, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t281157[] = {s2_115705}; call(G.evening_5927, undefined, t281157, uint32_t(1)); });
(void)({ const Value t281158[] = {c2_115707, Value(0.05)}; call(G.learn_5871, undefined, t281158, uint32_t(2)); });
double n3_115708 = 0.0;
for (Walk t281159(get(c2_115707, NM(2147), SITE(188293))); t281159.next();) { Value x_115709 = t281159.now();
{
if (truthy(({ const bool t281161 = !truthy(get(x_115709, NM(2131), SITE(188294))); !t281161 ? Value(t281161) : ({ const Value t281160[] = {c2_115707, x_115709}; call(G.plain11_5880, undefined, t281160, uint32_t(2)); }); }))) {
{
(void)({ const bool t281162 = true; set(x_115709, NM(2131), Value(t281162), SITE(188295)); t281162; });
(n3_115708 = (n3_115708 + 1.0));
}
}
if (truthy(({ const Value t281163 = get(x_115709, NM(2131), SITE(188296)); !truthy(t281163) ? t281163 : Value(!truthy(get(x_115709, NM(833), SITE(188297)))); }))) {
{
(void)({ const Value t281167 = ({ const Value t281164[] = {({ Value t281166 = add(({ const Value t281165 = get(x_115709, NM(126), SITE(188298)); truthy(t281165) ? t281165 : Value(0.0); }), Value(0.1)); add(t281166, Value(((0.5 * num(get(c2_115707, NM(2201), SITE(188299)))) / 100.0))); })}; call(G.r2_5735, undefined, t281164, uint32_t(1)); }); set(x_115709, NM(126), t281167, SITE(188300)); t281167; });
if ((less(get(c2_115707, NM(2201), SITE(188301)), Value(70.0), 3) || less(get(x_115709, NM(126), SITE(188302)), Value(1.0), 3))) {
{
(void)({ const bool t281168 = true; set(x_115709, NM(833), Value(t281168), SITE(188303)); t281168; });
(n3_115708 = (n3_115708 + 1.0));
}
}
}
}
}
}
(void)({ const Value t281170 = ({ const Value t281169[] = {s2_115705}; call(G.stamp2_5852, undefined, t281169, uint32_t(1)); }); set(c2_115707, NM(2156), t281170, SITE(188304)); t281170; });
if (truthy(n3_115708)) {
(void)({ const Value t281171[] = {s2_115705, glue({TX(16058), ({ const Value t281172[] = {get(c2_115707, NM(532), SITE(188305))}; call(G.the_5759, undefined, t281172, uint32_t(1)); }), TX(3039), ({ const Value t281179 = ({ const Value t281177 = ({ const Value t281175 = ({ const Value t281173 = get(c2_115707, NM(2147), SITE(188306)); ({ const Value t281174[] = {Value(function(w20707, "", 1, {}, 2))}; invoke(t281173, NM(70), SITE(188307), t281174, uint32_t(1)); }); }); ({ const Value t281176[] = {Value(function(w20708, "", 1, {s2_115705, c2_115707}, 2))}; invoke(t281175, NM(16), SITE(188308), t281176, uint32_t(1)); }); }); ({ const Value t281178[] = {Value((-2.0))}; invoke(t281177, NM(74), SITE(188309), t281178, uint32_t(1)); }); }); ({ const Value t281180[] = {TX(67)}; invoke(t281179, NM(17), SITE(188310), t281180, uint32_t(1)); }); })})}; call(G.note_5815, undefined, t281171, uint32_t(2)); });
}
return undefined;
}
// RANK 176279
Value w20832(const Call& c) { (void)c;     Value q2_116022 = c[0]; 
return (truthy(get(q2_116022, NM(1580), SITE(189147))) ? Value(3.0) : (equal(get(q2_116022, NM(221), SITE(189146)), TX(3553)) ? Value(12.0) : (truthy(get(q2_116022, NM(127), SITE(189145))) ? Value(9.0) : ({ const Value t282232 = ({ Value t282231 = made(SHAPE(2846), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t282231, get(q2_116022, NM(83), SITE(189144))); }); !t282232.none() ? t282232 : Value(0.0); }))));
}
// function 176384
Value w20869(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116066 = c.fn->held_()[0];  Value c2_116092 = c[0]; 
return ({ const bool t282468 = less(get(c2_116092, NM(1628), SITE(189430)), Value(800.0), 0); !t282468 ? Value(t282468) : ({ const Value t282467[] = {s2_116066, c2_116092}; call(G.ready6_5850, undefined, t282467, uint32_t(2)); }); });
}
// function 176540
Value w20961(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116278 = c.fn->held_()[0];  Value k_116281 = c[0]; 
return ({ const Value t283448 = ({ const Value t283445[] = {k_116281}; call(G.forNew_5831, undefined, t283445, uint32_t(1)); }); !truthy(t283448) ? t283448 : Value(({ Value t283447 = get(element(G.CARS6_5749, k_116281), NM(2178), SITE(190384)); less(t283447, ({ const Value t283446[] = {s2_116278}; call(G.tier_5908, undefined, t283446, uint32_t(1)); }), 2); })); });
}
// function 177869
Value w21160(const Call& c) { (void)c;     Value n3_116759 = c[0]; 
return Value((num(n3_116759) * 100.0));
}
// function 178200
Value w21203(const Call& c) { (void)c;   const Value k_116866 = c.fn->held_()[0]; const Value dB_116867 = c.fn->held_()[1]; const Value at19_116868 = c.fn->held_()[2];  Value t_116869 = c[0]; 
return listed({t_116869, k_116866, dB_116867, at19_116868});
}
// soles 178329
Value w21255(const Call& c) { (void)c;     Value x_116912 = c[0]; Value t_116913 = c[1]; Value t285142 = c[2]; if (t285142.undef()) t285142 = Value(0.0); Value pull2_116914 = t285142; 
return Value(function(w21256, "", 1, {x_116912, pull2_116914}, 2));
}
// star2 178548
Value w21270(const Call& c) { Globals& G = *now_; (void)c;     Value p_116957 = c[0]; Value t285301 = c[1]; if (t285301.undef()) t285301 = Value(0.0); Value a2_116958 = t285301; 
double R6_116959 = 0.55;
(void)({ const Value t285302 = p_116957; ({ const Value t285303[] = {Value(0.0), Value(0.0), Value(0.3), TX(666)}; invoke(t285302, NM(171), SITE(192411), t285303, uint32_t(4)); }); });
{ double n3_116960 = 0.0;
for (; (n3_116960 < 9.0); (n3_116960 = (n3_116960 + 1.0))) {
(void)({ const Value t285305 = p_116957; ({ const Value t285306[] = {Value(0.0), Value(0.0), Value(function(w21271, "", 1, {Value(R6_116959)}, 2)), add(Value((({ double t285307 = n3_116960; (t285307 * num(G.TAU73_6081)); }) / 9.0)), a2_116958)}; invoke(t285305, NM(638), SITE(192412), t285306, uint32_t(4)); }); });
} }
(void)({ const Value t285308 = p_116957; ({ const Value t285309[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t285310 = p_116957; ({ const Value t285311[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(12082)}), listed({Value(0.5), TX(6465)}), listed({Value(1.0), TX(1848)})}; invoke(t285310, NM(127), SITE(192413), t285311, uint32_t(7)); }); })}; invoke(t285308, NM(171), SITE(192414), t285309, uint32_t(4)); }); });
{ double n3_116964 = 0.0;
for (; (n3_116964 < 9.0); (n3_116964 = (n3_116964 + 1.0))) {
(void)({ const Value t285313 = p_116957; ({ const Value t285314[] = {Value((std::cos((({ double t285315 = n3_116964; (t285315 * num(G.TAU73_6081)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t285316 = n3_116964; (t285316 * num(G.TAU73_6081)); }) / 9.0)) * 0.16)), Value(0.011), TX(12087), Value(0.0)}; invoke(t285313, NM(171), SITE(192415), t285314, uint32_t(5)); }); });
} }
(void)({ const Value t285317 = p_116957; ({ const Value t285318[] = {Value(0.0), Value(0.0), Value(0.09), TX(1832)}; invoke(t285317, NM(171), SITE(192416), t285318, uint32_t(4)); }); });
(void)({ const Value t285319 = p_116957; ({ const Value t285320[] = {Value(0.0), Value(0.0), Value(0.035), TX(12079)}; invoke(t285319, NM(171), SITE(192417), t285320, uint32_t(4)); }); });
return undefined;
}
// function 178942
Value w21297(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_117045 = c.fn->held_()[0]; const Value G23_117044 = c.fn->held_()[1];  Value p2_117051 = c[0]; 
(void)({ const Value t285583 = p2_117051; ({ const Value t285584[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t285583, NM(239), SITE(192554), t285584, uint32_t(3)); }); });
(void)({ const Value t285585[] = {p2_117051, add(up6_117045, get(G23_117044, NM(813), SITE(192555)))}; call(G.boxstand_2438, undefined, t285585, uint32_t(2)); });
return undefined;
}
// function 179374
Value w21380(const Call& c) { (void)c;   const double u_117269 = num(c.fn->held_()[0]);  Value p3_117272 = c[0]; 
(void)({ const Value t286077 = p3_117272; ({ const Value t286078[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_117269)), TX(16839)}; invoke(t286077, NM(61), SITE(192969), t286078, uint32_t(5)); }); });
{ double n3_117273 = 0.0;
for (; (n3_117273 < 4.0); (n3_117273 = (n3_117273 + 1.0))) {
(void)({ const Value t286080 = p3_117272; ({ const Value t286081[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_117273 * 0.022) * u_117269)))}), listed({Value(0.055), Value((0.015 + ((n3_117273 * 0.022) * u_117269)))})}), TX(1866), Value(0.006)}; invoke(t286080, NM(117), SITE(192970), t286081, uint32_t(3)); }); });
} }
return undefined;
}
// extras 179506
Value w21445(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_6167;
}
// weeks2 180733
Value w21572(const Call& c) { (void)c;     Value q2_117639 = c[0]; Value s2_117640 = c[1]; Value L5_117641 = c[2]; 
return made(SHAPE(2956), {Value(Jmod((std::floor((((num(({ const Value t287154 = get(q2_117639, NM(2136), SITE(193788)); truthy(t287154) ? t287154 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_117640), 4.0)), Value(!(Jmod(num(s2_117640), 3.0) == 1.0))});
}
// state 181402
Value w21685(const Call& c) { (void)c;      
return made(SHAPE(1875), {Value(0.0)});
}
// function 181518
Value w21701(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_118001 = c.fn->held_()[0];   
Value g_118002 = get(({ Value t288240 = G.ART2_708; element(t288240, get(G23_118001, NM(532), SITE(194452))); }), NM(228), SITE(194453)); Value l_118003 = ({ const Value t288246 = ({ const Value t288245 = ({ const Value t288243 = (truthy(({ const Value t288241 = global(NM(122), SITE(194454)); ({ const Value t288242[] = {g_118002}; invoke(t288241, NM(773), SITE(194455), t288242, uint32_t(1)); }); })) ? g_118002 : listed({g_118002})); ({ const Value t288244[] = {Value(function(w21702, "", 1, {}, 2))}; invoke(t288243, NM(16), SITE(194456), t288244, uint32_t(1)); }); }); invoke(t288245, NM(212), SITE(194457), nullptr, uint32_t(0)); }); ({ const Value t288247[] = {Value(function(w21705, "", 1, {G23_118001}, 2))}; invoke(t288246, NM(70), SITE(194458), t288247, uint32_t(1)); }); });
if ((!equal(get(G23_118001, NM(83), SITE(194459)), TX(2744)) || !truthy(lengthOf(l_118003, SITE(194460))))) {
return listed({Value((num(get(get(G23_118001, NM(149), SITE(194461)), NM(7), SITE(194462))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot8_118004 = ({ const Value t288248 = l_118003; ({ const Value t288249[] = {Value(function(w21706, "", 2, {}, 2))}; invoke(t288248, NM(132), SITE(194463), t288249, uint32_t(1)); }); }); double top3_118005 = num(({ const Value t288250 = global(NM(14), SITE(194464)); ({ Arr* t288251 = array(1); spread(t288251, ({ const Value t288252 = l_118003; ({ const Value t288253[] = {Value(function(w21707, "", 1, {}, 2))}; invoke(t288252, NM(16), SITE(194465), t288253, uint32_t(1)); }); })); const Value t288251r = invoke(t288250, NM(130), SITE(194466), t288251->a, uint32_t(t288251->n)); keep(t288251); t288251r; }); })); Value head6_118006 = ({ const Value t288256 = ({ const Value t288254 = l_118003; ({ const Value t288255[] = {Value(function(w21708, "", 1, {Value(top3_118005)}, 2))}; invoke(t288254, NM(70), SITE(194467), t288255, uint32_t(1)); }); }); ({ const Value t288257[] = {Value(function(w21709, "", 2, {}, 2))}; invoke(t288256, NM(132), SITE(194468), t288257, uint32_t(1)); }); }); double a2_118007 = ({ double t288260 = ({ Value t288258 = element(head6_118006, 1.0); (num(t288258) - num(element(foot8_118004, 1.0))); }); std::atan2(t288260, ({ Value t288259 = element(foot8_118004, 0.0); (num(t288259) - num(element(head6_118006, 0.0))); })); });
return listed({Value((num(element(foot8_118004, 0.0)) - 0.06)), add(element(foot8_118004, 1.0), Value(0.13)), Value(a2_118007)});
}
// function 183407
Value w21929(const Call& c) { (void)c;      
return Value(1.0);
}
// has 183570
Value w21947(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118606 = c[0]; 
Value c2_118607 = ({ Value t289512; t289512 = element(({ const Value t289513 = get(self, NM(16), SITE(195431)); if (t289513.none()) goto L289511; get(t289513, NM(3996), SITE(195432)); }), id_118606); L289511: t289512; });
return Value((!!truthy(c2_118607) && !!truthy(({ Value t289515 = get(self, NM(4419), SITE(195433)); element(t289515, ({ const Value t289514 = element(c2_118607, 5.0); truthy(t289514) ? t289514 : Value(0.0); })); }))));
}
// function 184199
Value w22012(const Call& c) { (void)c;     Value id_118815 = c[0]; Value n3_118816 = c[1]; 
return made(SHAPE(3017), {id_118815, Value((truthy(n3_118816) ? 38.0 : 8.5))});
}
// function 184341
Value w22032(const Call& c) { (void)c;   const Value q2_118870 = c.fn->held_()[0]; const Value now4_118867 = c.fn->held_()[1];   
return Value(({ Value t290570 = element(q2_118870, 0.0); (num(t290570) - num(call(now4_118867, undefined, nullptr, uint32_t(0)))); }));
}
// w 184377
Value w22042(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t290609 = ({ const Value t290608 = ({ Value t290603; t290603 = ({ const Value t290604 = get(self, NM(103), SITE(196483)); if (t290604.none()) goto L290602; get(t290604, NM(4), SITE(196484)); }); L290602: t290603; }); truthy(t290608) ? t290608 : ({ Value t290606; t290606 = ({ const Value t290607 = get(self, NM(111), SITE(196485)); if (t290607.none()) goto L290605; element(t290607, 0.0); }); L290605: t290606; }); }); truthy(t290609) ? t290609 : Value(0.0); });
}
// function 184599
Value w22087(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_118960 = c.fn->held_()[0];  Value p2_119025 = c[0]; 
return f6114(p2_119025, get(self, NM(174), SITE(197064)), s2_118960);
}
// function 184736
Value w22106(const Call& c) { (void)c;   const Value t_119106 = c.fn->held_()[0];  Value p2_119121 = c[0]; 
(void)({ const Value t291388 = p2_119121; ({ const Value t291389[] = {Value((-0.3)), Value(0.0), Value(0.34), Value(0.075), TX(17314), Value(0.0)}; invoke(t291388, NM(472), SITE(197282), t291389, uint32_t(6)); }); });
(void)({ const Value t291390 = p2_119121; ({ const Value t291391[] = {Value(0.22), Value(0.02), Value(0.3), listed({Value(255.0), Value(224.0), Value(140.0)}), Value(0.5)}; invoke(t291390, NM(470), SITE(197283), t291391, uint32_t(5)); }); });
(void)({ const Value t291392 = p2_119121; ({ const Value t291393[] = {TX(17315), TX(17316)}; invoke(t291392, NM(473), SITE(197284), t291393, uint32_t(2)); }); });
(void)({ const Value t291394 = p2_119121; ({ const Value t291395[] = {Value(0.115), Value((-0.01)), Value(0.014), Value(0.011), TX(17317), Value(0.0)}; invoke(t291394, NM(472), SITE(197285), t291395, uint32_t(6)); }); });
(void)({ const Value t291396 = p2_119121; ({ const Value t291397[] = {Value(0.055), Value(0.055), Value(0.018), TX(4085)}; invoke(t291396, NM(171), SITE(197286), t291397, uint32_t(4)); }); });
double f3_119122 = (std::sin((num(t_119106) * 13.0)) * 0.02);
(void)({ const Value t291398 = p2_119121; ({ const Value t291399[] = {listed({listed({Value(0.05), Value((-0.03))}), listed({Value(0.11), Value(((-0.045) + f3_119122))})}), TX(17317), Value(0.02)}; invoke(t291398, NM(117), SITE(197287), t291399, uint32_t(3)); }); });
return undefined;
}
// into 184841
Value w22134(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room9_119162 = c[0]; 
(void)({ const Value t291558 = room9_119162; set(get(get(self, NM(606), SITE(197430)), NM(2855), SITE(197431)), NM(647), t291558, SITE(197432)); t291558; });
(void)({ const Value t291559 = get(self, NM(606), SITE(197433)); invoke(t291559, NM(35), SITE(197434), nullptr, uint32_t(0)); });
(void)({ Value t291561; t291561 = ({ const Value t291565 = ({ const Value t291562 = get(get(self, NM(488), SITE(197435)), NM(4449), SITE(197436)); if (t291562.none()) goto L291560; const Value t291563 = get(t291562, NM(2590), SITE(197437)); if (t291563.none()) goto L291560; ({ const Value t291564[] = {TX(17326)}; call(t291563, t291562, t291564, uint32_t(1)); }); }); ({ const Value t291566[] = {Value(function(w22135, "", 1, {room9_119162}, 2))}; invoke(t291565, NM(21), SITE(197438), t291566, uint32_t(1)); }); }); L291560: t291561; });
return undefined;
}
// function 184875
Value w22147(const Call& c) { (void)c;   const Value id_119186 = c.fn->held_()[0];  Value q2_119192 = c[0]; 
return Value(({ Value t291642 = get(q2_119192, NM(80), SITE(197518)); equal(t291642, Value(num(id_119186))); }));
}
// scene2 185136
Value w22194(const Call& c) { Globals& G = *now_; (void)c;     Value d_119325 = c[0]; Value play_119326 = c[1]; Value t291935 = c[2]; if (t291935.undef()) t291935 = Value(15.4); Value hour_119327 = t291935; 
return made(SHAPE(3045), {TX(2386), (equal(get(d_119325, NM(101), SITE(197776)), TX(4862)) ? TX(628) : get(({ Value t291936 = G.SELLERS_6376; element(t291936, get(d_119325, NM(123), SITE(197774))); }), NM(1145), SITE(197775))), get(d_119325, NM(532), SITE(197777)), get(d_119325, NM(1232), SITE(197778)), get(d_119325, NM(2136), SITE(197779)), get(d_119325, NM(1463), SITE(197780)), Value(0.0), hour_119327, play_119326});
}
// function 185716
Value w22282(const Call& c) { (void)c;   const Value look7_119518 = c.fn->held_()[0]; const Value m3_119517 = c.fn->held_()[1]; const Value T6_119519 = c.fn->held_()[2];  Value x_119520 = c[0]; Value k_119521 = c[1]; 
return f951(x_119520, Value(0.0), Value(0.0), k_119521, ({ Obj* t292434 = object(3); copyInto(t292434, look7_119518); copyInto(t292434, m3_119517); t292434->put(NM(507), T6_119519); Value{t292434}; }));
}
// out10 186068
Value f22322(Value b_119756, double n3_119757, double big4_119758, Value col_119759, double al_119760, Value life_119761, Value t_119739, Value ex_119743, Value p_119736) { Globals& G = *now_; 
double a2_119762 = (num(t_119739) - num(b_119756));
if (((a2_119762 <= 0.0) || less(Value(a2_119762), life_119761, 1))) {
return undefined;
}
double q2_119763 = (a2_119762 / num(life_119761)); double s2_119764 = (1.0 - std::exp(((-a2_119762) * 1.9))); double X_119765 = (({ double t292938 = (num(get(ex_119743, NM(7), SITE(198394))) - 0.05); (t292938 - (((big4_119758 * 1.15) * s2_119764) * (0.7 + (0.5 * num(({ const Value t292937[] = {Value(9.0), Value(n3_119757)}; call(G.hash_268, undefined, t292937, uint32_t(2)); })))))); }) - (0.1 * a2_119762)); Value Y_119766 = add(({ Value t292940 = get(ex_119743, NM(8), SITE(198395)); add(t292940, Value(((0.16 + (0.3 * num(({ const Value t292939[] = {Value(8.0), Value(n3_119757)}; call(G.hash_268, undefined, t292939, uint32_t(2)); })))) * a2_119762))); }), Value((0.05 * std::sin(((a2_119762 * 2.0) + n3_119757))))); double g_119767 = f22321(X_119765, Y_119766);
(void)({ const Value t292941[] = {p_119736, Value(X_119765), Value(Jmax(num(Y_119766), 0.05)), Value(((0.05 + ((big4_119758 * 0.5) * std::sqrt(q2_119763))) * (0.7 + (0.5 * num(({ const Value t292942[] = {Value(7.0), Value(n3_119757)}; call(G.hash_268, undefined, t292942, uint32_t(2)); })))))), ({ const Value t292943 = col_119759; ({ const Value t292944[] = {Value(function(w22323, "", 1, {Value(g_119767)}, 2))}; invoke(t292943, NM(16), SITE(198396), t292944, uint32_t(1)); }); }), Value(((al_119760 * Jmin(1.0, (a2_119762 * 9.0))) * Jpow((1.0 - q2_119763), 1.1))), Value(n3_119757)}; call(G.smoke4_6434, undefined, t292941, uint32_t(7)); });
return undefined;
}
// shop2 186283
Value f22359(double a2_119896, double w_119897, double h4_119898, Value c2_119899, Value name_119900, Value d_119901, Value p_119892) { 
(void)({ const Value t293372 = p_119892; ({ const Value t293373[] = {Value(a2_119896), Value(0.12), Value(w_119897), Value(h4_119898), c2_119899}; invoke(t293372, NM(61), SITE(198652), t293373, uint32_t(5)); }); });
{ double y_119902 = 3.2;
for (; (y_119902 < (h4_119898 - 0.6)); (void)(y_119902 = (y_119902 + 1.5))) {
{ double q2_119903 = 0.5;
for (; (q2_119903 < (w_119897 - 0.8)); (void)(q2_119903 = (q2_119903 + 1.3))) {
{
(void)({ const Value t293376 = p_119892; ({ const Value t293377[] = {Value(((a2_119896 + q2_119903) - 0.06)), Value((y_119902 - 0.1)), Value(0.92), Value(0.08), TX(17575), Value(0.0)}; invoke(t293376, NM(61), SITE(198653), t293377, uint32_t(6)); }); });
(void)({ const Value t293378 = p_119892; ({ const Value t293379[] = {Value((a2_119896 + q2_119903)), Value(y_119902), Value(0.8), Value(1.05), TX(17431), TX(17584), Value(0.0), Value(0.03)}; invoke(t293378, NM(61), SITE(198654), t293379, uint32_t(8)); }); });
(void)({ const Value t293380 = p_119892; ({ const Value t293381[] = {listed({listed({Value(((a2_119896 + q2_119903) + 0.4)), Value(y_119902)}), listed({Value(((a2_119896 + q2_119903) + 0.4)), Value((y_119902 + 1.05))})}), TX(17567), Value(0.035)}; invoke(t293380, NM(117), SITE(198655), t293381, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t293382 = p_119892; ({ const Value t293383[] = {Value((a2_119896 + 0.25)), Value(2.35), Value((w_119897 - 0.5)), Value(0.42), d_119901}; invoke(t293382, NM(61), SITE(198656), t293383, uint32_t(5)); }); });
(void)({ const Value t293384 = p_119892; ({ const Value t293385[] = {name_119900, Value((a2_119896 + (w_119897 / 2.0))), Value(2.45), Value(0.27), TX(4308)}; invoke(t293384, NM(174), SITE(198657), t293385, uint32_t(5)); }); });
(void)({ const Value t293386 = p_119892; ({ const Value t293387[] = {Value((a2_119896 + 0.35)), Value(0.5), Value((w_119897 - 1.6)), Value(1.75), TX(17585)}; invoke(t293386, NM(61), SITE(198658), t293387, uint32_t(5)); }); });
{ double y_119904 = 0.62;
for (; (y_119904 < 2.2); (void)(y_119904 = (y_119904 + 0.13))) {
(void)({ const Value t293389 = p_119892; ({ const Value t293390[] = {listed({listed({Value((a2_119896 + 0.35)), Value(y_119904)}), listed({Value(((a2_119896 + w_119897) - 1.25)), Value(y_119904)})}), TX(17586), Value(0.016)}; invoke(t293389, NM(117), SITE(198659), t293390, uint32_t(3)); }); });
} }
(void)({ const Value t293391 = p_119892; ({ const Value t293392[] = {Value(((a2_119896 + w_119897) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(17587)}; invoke(t293391, NM(61), SITE(198660), t293392, uint32_t(5)); }); });
return undefined;
}
// function 187222
Value w22457(const Call& c) { (void)c;   const Value q2_120375 = c.fn->held_()[0];  Value p_120381 = c[0]; 
return ({ const Value t294706 = p_120381; ({ const Value t294707[] = {Value(0.02), Value(0.016), Value(function(w22458, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_120375))))}; invoke(t294706, NM(638), SITE(199887), t294707, uint32_t(4)); }); });
}
// function 187383
Value w22500(const Call& c) { (void)c;   const Value keep4_120520 = c.fn->held_()[0];  Value q2_120526 = c[0]; 
return Value(!truthy(({ const Value t294953 = keep4_120520; ({ const Value t294954[] = {q2_120526}; invoke(t294953, NM(84), SITE(199998), t294954, uint32_t(1)); }); })));
}
// function 187765
Value w22546(const Call& c) { (void)c;     Value p2_120677 = c[0]; 
return ({ const Value t295427 = p2_120677; ({ const Value t295428[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t295427, NM(239), SITE(200381), t295428, uint32_t(4)); }); });
}
// function 187780
Value w22552(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_120691 = num(c.fn->held_()[0]); const double H7_120692 = num(c.fn->held_()[1]); const double r4_120693 = num(c.fn->held_()[2]); const Value q2_120683 = c.fn->held_()[3]; const Value tip2_120690 = c.fn->held_()[4]; const Value arm3_120684 = c.fn->held_()[5];  Value p3_120697 = c[0]; 
(void)({ const Value t295464 = p3_120697; ({ const Value t295465[] = {Value(W9_120691), Value(0.0), Value(function(w22553, "", 1, {Value(W9_120691), Value(H7_120692), Value(r4_120693), q2_120683, tip2_120690, arm3_120684, self}, 2)), Value((((-num(tip2_120690)) * M_PI) / 2.0))}; invoke(t295464, NM(638), SITE(200401), t295465, uint32_t(4)); }); });
return undefined;
}
// function 188053
Value w22584(const Call& c) { (void)c;     Value q2_120850 = c[0]; 
return Value((less(element(q2_120850, 0.0), Value(0.0), 1) && less(element(q2_120850, 0.0), Value(2.2), 0)));
}
// function 188257
Value w22610(const Call& c) { (void)c;   const Value n3_120976 = c.fn->held_()[0]; const Value t_120973 = c.fn->held_()[1]; const Value rate_120977 = c.fn->held_()[2]; const Value seed2_120983 = c.fn->held_()[3]; const Value way4_120981 = c.fn->held_()[4]; const Value up6_120982 = c.fn->held_()[5]; const Value size2_120978 = c.fn->held_()[6]; const Value col_120979 = c.fn->held_()[7]; const Value al_120980 = c.fn->held_()[8];  Value x_120984 = c[0]; Value k_120985 = c[1]; 
{ double i_120986 = 0.0;
for (; less(Value(i_120986), n3_120976, 0); (i_120986 = (i_120986 + 1.0))) {
{
const Value t296099 = listOf(f380(t_120973, rate_120977, Value(i_120986), seed2_120983)); Value u_120987 = element(t296099, 0.0); Value r4_120988 = element(t296099, 1.0);
(void)({ double t296103 = (({ double t296101 = (num(way4_120981) * num(u_120987)); (t296101 + (0.12 * (num(({ const Value t296100[] = {Value(1.0)}; call(r4_120988, undefined, t296100, uint32_t(1)); })) - 0.5))); }) * num(k_120985)); double t296104 = ((-(num(up6_120982) * num(u_120987))) * num(k_120985)); double t296105 = ((num(size2_120978) * num(add(Value(0.35), u_120987))) * num(k_120985)); double t296106 = ({ double t296102 = (num(al_120980) * Jmin(1.0, (num(u_120987) * 6.0))); (t296102 * (1.0 - num(u_120987))); }); f417(x_120984, Value(t296103), Value(t296104), t296105, col_120979, Value(t296106), Value(i_120986)); });
}
} }
return undefined;
}
// live 188629
Value w22658(const Call& c) { Globals& G = *now_; (void)c;     Value p_121182 = c[0]; Value t_121183 = c[1]; 
double f3_121184 = ({ double t296631 = (0.05 * num(({ const Value t296630[] = {Value((num(t_121183) * 2.3))}; call(G.sin10_6554, undefined, t296630, uint32_t(1)); }))); (t296631 * (less(t_121183, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t296632 = p_121182; ({ const Value t296633[] = {Value(2.13), Value(0.96), Value(function(w22659, "", 1, {Value(f3_121184)}, 2)), Value((-0.02))}; invoke(t296632, NM(638), SITE(201021), t296633, uint32_t(4)); }); });
(void)({ const Value t296634[] = {p_121182, t_121183, TX(3155), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t296635 = object(3); t296635->put(NM(370), Value((-1.0))); t296635->put(NM(361), (less(t_121183, Value(4.0), 0) ? TX(509) : TX(928))); copyInto(t296635, (less(t_121183, Value(4.0), 1) ? made(SHAPE(1041), {made(SHAPE(2942), {listed({({ const Value t296636[] = {Value(0.1), Value(0.5), ({ const Value t296637[] = {t_121183, Value(4.0), Value(4.5)}; call(G.st5_6506, undefined, t296637, uint32_t(3)); })}; call(G.mix37_6551, undefined, t296636, uint32_t(3)); }), ({ const Value t296638[] = {Value((-0.4)), Value((-0.22)), ({ const Value t296639[] = {t_121183, Value(4.0), Value(4.5)}; call(G.st5_6506, undefined, t296639, uint32_t(3)); })}; call(G.mix37_6551, undefined, t296638, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t296635}; })}; call(G.walk4_6560, undefined, t296634, uint32_t(5)); });
return undefined;
}
// van 189251
Value w22766(const Call& c) { (void)c;     Value q2_121456 = c[0]; 
return made(SHAPE(3090), {Value(9.4), Value(8.6), listed({TX(179), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(1434), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1488), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4722), Value((-11.0)), Value(0.3)})}), Value(function(w22767, "live", 2, {}, 2))});
}
// pick5 189538
Value w22814(const Call& c) { (void)c;     Value d_121571 = c[0]; 
return (equal(get(d_121571, NM(152), SITE(201455)), TX(3040)) ? add(TX(3040), ({ const Value t297770 = get(d_121571, NM(762), SITE(201453)); truthy(t297770) ? t297770 : TX(622); })) : get(d_121571, NM(152), SITE(201454)));
}
// function 190391
Value w22930(const Call& c) { Globals& G = *now_; (void)c;     Value p_121976 = c[0]; Value w_121977 = c[1]; Value h4_121978 = c[2]; Value q2_121979 = c[3]; 
(void)({ const Value t298689 = p_121976; ({ const Value t298690[] = {Value((-0.1)), Value((-0.2)), add(w_121977, Value(0.2)), add(h4_121978, Value(0.3)), TX(6052), Value(0.0)}; invoke(t298689, NM(61), SITE(201986), t298690, uint32_t(6)); }); });
{ double i_121980 = 0.0;
for (; (i_121980 < 700.0); (i_121980 = (i_121980 + 1.0))) {
(void)({ const Value t298692 = p_121976; ({ const Value t298693[] = {Value((num(({ const Value t298694[] = {Value(1.0), Value(i_121980)}; call(G.hash_268, undefined, t298694, uint32_t(2)); })) * num(w_121977))), Value(((-0.1) + ({ Value t298696 = ({ const Value t298695[] = {Value(2.0), Value(i_121980)}; call(G.hash_268, undefined, t298695, uint32_t(2)); }); (num(t298696) * num(add(h4_121978, Value(0.1)))); }))), Value(0.008), Value(0.005), (truthy(Jmod(i_121980, 2.0)) ? TX(18221) : TX(18222)), Value(0.0)}; invoke(t298692, NM(61), SITE(201987), t298693, uint32_t(6)); }); });
} }
(void)({ const Value t298697 = p_121976; ({ const Value t298698[] = {Value((-0.1)), Value(0.41), add(w_121977, Value(0.2)), Value(0.1), TX(18223), Value(0.0)}; invoke(t298697, NM(61), SITE(201988), t298698, uint32_t(6)); }); });
{ double i_121981 = 0.0;
for (; (i_121981 < 30.0); (i_121981 = (i_121981 + 1.0))) {
(void)({ const Value t298700 = p_121976; ({ const Value t298701[] = {Value((num(({ const Value t298702[] = {Value(i_121981), Value(3.0)}; call(G.hash_268, undefined, t298702, uint32_t(2)); })) * num(w_121977))), Value((0.41 + (0.1 * num(({ const Value t298703[] = {Value(i_121981), Value(4.0)}; call(G.hash_268, undefined, t298703, uint32_t(2)); }))))), Value(0.02), Value(0.008), TX(6052), Value(0.0)}; invoke(t298700, NM(472), SITE(201989), t298701, uint32_t(6)); }); });
} }
if (truthy(({ const Value t298704 = q2_121979; ({ const Value t298705[] = {TX(3245), TX(600)}; invoke(t298704, NM(4468), SITE(201990), t298705, uint32_t(2)); }); }))) {
(void)({ const Value t298706 = p_121976; ({ const Value t298707[] = {Value((-0.1)), Value(0.13), Value(function(w22931, "", 1, {}, 2)), Value(0.012)}; invoke(t298706, NM(638), SITE(201991), t298707, uint32_t(4)); }); });
} else {
(void)({ const Value t298708 = p_121976; ({ const Value t298709[] = {Value((-0.1)), Value(0.13), Value(function(w22932, "", 1, {}, 2)), Value(0.012)}; invoke(t298708, NM(638), SITE(201992), t298709, uint32_t(4)); }); });
}
(void)({ const Value t298710 = p_121976; ({ const Value t298711[] = {listed({listed({Value(0.72), Value(0.05)}), listed({Value(0.735), Value(0.33)})}), TX(4333), Value(0.016)}; invoke(t298710, NM(117), SITE(201993), t298711, uint32_t(3)); }); });
(void)({ const Value t298712[] = {p_121976, TX(18224), Value(0.8), Value(0.25), Value(0.11), TX(4333), Value(0.06)}; call(G.hand5_6648, undefined, t298712, uint32_t(7)); });
for (Walk t298713(listed({listed({Value(1.12), Value(0.6)}), listed({Value(1.36), Value(0.6)}), listed({Value(1.12), Value(0.73)}), listed({Value(1.36), Value(0.73)})})); t298713.next();) { const Value t298714 = listOf(t298713.now()); Value a2_121989 = element(t298714, 0.0); Value b_121990 = element(t298714, 1.0);
{
(void)({ const Value t298715 = p_121976; ({ const Value t298716[] = {a2_121989, b_121990, Value(0.03), TX(18126), G.INK22_6604, Value(0.003)}; invoke(t298715, NM(171), SITE(201994), t298716, uint32_t(6)); }); });
(void)({ const Value t298717 = p_121976; ({ const Value t298718[] = {a2_121989, b_121990, Value(0.02), TX(18127), Value(0.0)}; invoke(t298717, NM(171), SITE(201995), t298718, uint32_t(5)); }); });
}
}
(void)({ const Value t298719 = p_121976; ({ const Value t298720[] = {Value(1.36), Value(0.6), Value(function(w22933, "", 1, {}, 2))}; invoke(t298719, NM(638), SITE(201996), t298720, uint32_t(3)); }); });
return undefined;
}
// over 191002
Value w23033(const Call& c) { (void)c;     Value p_122216 = c[0]; 
for (Walk t299517(listed({Value(4.4), Value(6.6)})); t299517.next();) { Value a2_122217 = t299517.now();
(void)({ const Value t299518 = p_122216; ({ const Value t299519[] = {add(a2_122217, Value(0.53)), Value(2.95), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.6)}; invoke(t299518, NM(470), SITE(202326), t299519, uint32_t(5)); }); });
}
(void)({ const Value t299520 = p_122216; ({ const Value t299521[] = {Value(1.75), Value(2.8), Value(1.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.35)}; invoke(t299520, NM(470), SITE(202327), t299521, uint32_t(5)); }); });
return undefined;
}
// function 191331
Value w23093(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122408 = c[0]; 
(void)({ const Value t299945 = p2_122408; ({ const Value t299946[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(4382), G.INK22_6604, Value(0.02)}; invoke(t299945, NM(61), SITE(202527), t299946, uint32_t(7)); }); });
(void)({ const Value t299947 = p2_122408; ({ const Value t299948[] = {Value((-0.05)), Value(0.04), Value(0.1), Value(0.12), TX(18445), G.INK22_6604, Value(0.01)}; invoke(t299947, NM(61), SITE(202528), t299948, uint32_t(7)); }); });
(void)({ const Value t299949 = p2_122408; ({ const Value t299950[] = {Value(0.0), Value(0.2), Value(0.05), Value(0.0), Value(M_PI), G.INK22_6604, Value(0.012)}; invoke(t299949, NM(275), SITE(202529), t299950, uint32_t(7)); }); });
return undefined;
}
// function 191703
Value w23173(const Call& c) { Globals& G = *now_; (void)c;     Value p_122660 = c[0]; Value w_122661 = c[1]; Value h4_122662 = c[2]; 
(void)({ const Value t300580 = p_122660; ({ const Value t300581[] = {Value((-0.1)), Value((-0.1)), add(w_122661, Value(0.2)), add(h4_122662, Value(0.2)), TX(4923), Value(0.0)}; invoke(t300580, NM(61), SITE(202827), t300581, uint32_t(6)); }); });
{ double i_122663 = 0.0;
for (; (i_122663 < 7.0); (i_122663 = (i_122663 + 1.0))) {
(void)({ const Value t300583 = p_122660; ({ const Value t300584[] = {listed({listed({Value((0.12 * i_122663)), add(h4_122662, Value(0.1))}), listed({Value(({ double t300586 = ((0.12 * i_122663) - 0.1); (t300586 + (0.06 * num(({ const Value t300585[] = {Value(i_122663), Value(1.0)}; call(G.hash_268, undefined, t300585, uint32_t(2)); })))); })), Value((-0.1))})}), TX(18540), Value(0.006)}; invoke(t300583, NM(117), SITE(202828), t300584, uint32_t(3)); }); });
} }
return undefined;
}
// live 191726
Value w23178(const Call& c) { Globals& G = *now_; (void)c;     Value p_122675 = c[0]; Value t_122676 = c[1]; Value q3_122677 = c[2]; 
bool laugh_122678 = (equal(get(q3_122677, NM(1137), SITE(202841)), TX(3232)) && less(({ const Value t300612[] = {q3_122677, t_122676}; call(G.now3_6654, undefined, t300612, uint32_t(2)); }), Value(1.0), 1));
(void)({ double t300617 = (num(({ const Value t300613[] = {q3_122677, Value(1.25)}; call(G.pit2_6652, undefined, t300613, uint32_t(2)); })) - 0.06); f6778(p_122675, TX(3248), 0.62, Value(t300617), 1.25, made(SHAPE(3207), {t_122676, TX(1378), listed({Value(0.16), Value((-0.46))}), TX(4985), Value(function(w23179, "what", 1, {}, 2)), ({ const Value t300614 = q3_122677; ({ const Value t300615[] = {TX(3248), t_122676}; invoke(t300614, NM(2515), SITE(202842), t300615, uint32_t(2)); }); }), (truthy(({ const Value t300616 = get(q3_122677, NM(1137), SITE(202843)); !truthy(t300616) ? t300616 : Value(!laugh_122678); })) ? TX(3003) : TX(2)), (laugh_122678 ? TX(4958) : TX(4957)), Value(1.0)})); });
(void)({ const Value t300618[] = {p_122675, t_122676, Value(1.0), Value((num(get(q3_122677, NM(552), SITE(202844))) - 0.15)), Value(0.13), Value(1.4)}; call(G.moth_6601, undefined, t300618, uint32_t(6)); });
return undefined;
}
// function 192020
Value w23242(const Call& c) { Globals& G = *now_; (void)c;     Value p_122868 = c[0]; Value w_122869 = c[1]; Value h4_122870 = c[2]; Value q3_122871 = c[3]; 
if (truthy(({ const Value t301053 = q3_122871; ({ const Value t301054[] = {TX(15860), TX(18609)}; invoke(t301053, NM(4468), SITE(203051), t301054, uint32_t(2)); }); }))) {
{
(void)({ const Value t301055 = p_122868; ({ const Value t301056[] = {Value((-0.1)), Value((-0.1)), add(w_122869, Value(0.2)), add(h4_122870, Value(0.2)), TX(18610), Value(0.0)}; invoke(t301055, NM(61), SITE(203052), t301056, uint32_t(6)); }); });
{ double y_122872 = ((num(h4_122870) * 0.45) - 0.1);
for (; (y_122872 > (-0.1)); (void)(y_122872 = (y_122872 - 0.1))) {
(void)({ const Value t301058 = p_122868; ({ const Value t301059[] = {listed({listed({Value((-0.1)), Value(y_122872)}), listed({add(w_122869, Value(0.1)), Value(y_122872)})}), TX(18611), Value(0.005)}; invoke(t301058, NM(117), SITE(203053), t301059, uint32_t(3)); }); });
} }
{ double x_122873 = 0.0;
for (; less(Value(x_122873), w_122869, 0); (void)(x_122873 = (x_122873 + 0.2))) {
(void)({ const Value t301061 = p_122868; ({ const Value t301062[] = {listed({listed({Value(x_122873), Value((-0.1))}), listed({Value(x_122873), Value((num(h4_122870) * 0.45))})}), TX(18612), Value(0.005)}; invoke(t301061, NM(117), SITE(203054), t301062, uint32_t(3)); }); });
} }
(void)({ const Value t301063 = p_122868; ({ const Value t301064[] = {Value((-0.1)), Value((num(h4_122870) * 0.45)), add(w_122869, Value(0.2)), Value(0.035), TX(18265), Value(0.0)}; invoke(t301063, NM(61), SITE(203055), t301064, uint32_t(6)); }); });
}
} else {
(void)({ const Value t301065[] = {p_122868, Value((-0.1)), add(w_122869, Value(0.2)), add(h4_122870, Value(0.2)), TX(18613), Value(0.16)}; call(G.planks3_6580, undefined, t301065, uint32_t(6)); });
}
(void)({ const Value t301066 = p_122868; ({ const Value t301067[] = {listed({listed({Value(0.9), add(h4_122870, Value(0.1))}), listed({Value(1.6), add(h4_122870, Value(0.1))}), listed({Value(1.3), Value((-0.1))}), listed({Value(0.3), Value((-0.1))})}), TX(18614), Value(0.0)}; invoke(t301066, NM(124), SITE(203056), t301067, uint32_t(3)); }); });
return undefined;
}
// function 192470
Value w23299(const Call& c) { (void)c;     Value p_123024 = c[0]; 
return element(p_123024, 0.0);
}
// who 192540
Value w23330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_123112 = c[0]; Value k_123113 = c[1]; 
Value h4_123114 = get(self, NM(140), SITE(203884));
return glue({TX(18693), get(p_123112, NM(532), SITE(203885)), TX(18694), k_123113, TX(18695), ({ const Value t301885[] = {get(get(p_123112, NM(425), SITE(203886)), NM(91), SITE(203887))}; call(h4_123114, undefined, t301885, uint32_t(1)); }), TX(14815), ({ const Value t301886[] = {({ const Value t301887[] = {get(p_123112, NM(532), SITE(203888))}; call(G.carName_5755, undefined, t301887, uint32_t(1)); })}; call(h4_123114, undefined, t301886, uint32_t(1)); }), (truthy(get(p_123112, NM(717), SITE(203892))) ? glue({TX(2835), ({ const Value t301888[] = {({ const Value t301891 = ({ const Value t301889 = get(p_123112, NM(717), SITE(203889)); ({ const Value t301890[] = {TX(18696), TX(2)}; invoke(t301889, NM(1662), SITE(203890), t301890, uint32_t(2)); }); }); ({ const Value t301892[] = {TX(2877), TX(18697)}; invoke(t301891, NM(1662), SITE(203891), t301892, uint32_t(2)); }); })}; call(h4_123114, undefined, t301888, uint32_t(1)); })}) : TX(2)), TX(18698), ({ const Value t301893[] = {get(get(p_123112, NM(425), SITE(203893)), NM(49), SITE(203894))}; call(h4_123114, undefined, t301893, uint32_t(1)); }), TX(18699)});
}
// function 193784
Value w23543(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123710 = c[0]; 
return Value((less(get(get(c2_123710, NM(1845), SITE(205280)), NM(12), SITE(205281)), Value(40.0), 1) && equal(get(({ Value t303650 = G.CARS6_5749; element(t303650, get(c2_123710, NM(532), SITE(205282))); }), NM(83), SITE(205283)), TX(2744))));
}
// function 193949
Value w23630(const Call& c) { (void)c;      
return TX(2);
}
// function 194004
Value w23664(const Call& c) { Globals& G = *now_; (void)c;     Value t_123974 = c[0]; 
return glue({TX(18944), ({ const Value t304462[] = {get(t_123974, NM(107), SITE(206092))}; call(G.h3_6751, undefined, t304462, uint32_t(1)); }), TX(18943), (truthy(lengthOf(get(t_123974, NM(866), SITE(206096)), SITE(206097))) ? glue({TX(19116), ({ const Value t304465 = ({ const Value t304463 = get(t_123974, NM(866), SITE(206093)); ({ const Value t304464[] = {Value(function(w23665, "", 1, {}, 2))}; invoke(t304463, NM(16), SITE(206094), t304464, uint32_t(1)); }); }); ({ const Value t304466[] = {TX(2)}; invoke(t304465, NM(17), SITE(206095), t304466, uint32_t(1)); }); }), TX(2952)}) : TX(19117)), TX(2849)});
}
// function 194111
Value w23697(const Call& c) { (void)c;     const Value t304746 = listOf(c[0]); Value w_124044 = element(t304746, 0.0); 
return w_124044;
}
// f2 194616
Value w23753(const Call& c) { (void)c;     Value v_124118 = c[0]; Value t304991 = c[1]; if (t304991.undef()) t304991 = Value(3.0); Value d_124119 = t304991; 
return (looseEqual(v_124118, null) ? TX(2) : ({ const Value t304992 = v_124118; ({ const Value t304993[] = {d_124119}; invoke(t304992, NM(437), SITE(206614), t304993, uint32_t(1)); }); }));
}
// function 195706
Value w23887(const Call& c) { Globals& G = *now_; (void)c;   Box* t0_124268 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_124266 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_124267 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_124270 = c[0]; 
if (((({ Value t305922 = ({ const Value t305921[] = {e_124270}; call(G.fingerTime_51, undefined, t305921, uint32_t(1)); }); (num(t305922) - num(t0_124268->v)); }) < 300.0) && (({ double t305925 = ({ Value t305923 = get(e_124270, NM(2570), SITE(207475)); (num(t305923) - num(x02_124266->v)); }); Jhypot(t305925, ({ Value t305924 = get(e_124270, NM(2571), SITE(207476)); (num(t305924) - num(y02_124267->v)); })); }) < 8.0))) {
(void)call(G.peek_6976, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 196134
Value w23946(const Call& c) { (void)c;     Value x_124353 = c[0]; 
return glue({TX(14348), x_124353, TX(2849)});
}
// function 196215
Value w23987(const Call& c) { (void)c;     Value o_124427 = c[0]; 
return ({ const Value t306504 = get(o_124427, NM(2105), SITE(208013)); ({ const Value t306505[] = {Value(2.0)}; invoke(t306504, NM(437), SITE(208014), t306505, uint32_t(1)); }); });
}
// function 196386
Value w24057(const Call& c) { Globals& G = *now_; (void)c;     Value k_124515 = c[0]; 
return Value(({ Value t306906 = element(get(G.tour_7109, NM(76), SITE(208334)), k_124515); equal(t306906, element(G.TOUR_5573, k_124515)); }));
}
// toward2 197285
Value w24188(const Call& c) { (void)c;     Value v_124654 = c[0]; 
return (equal(v_124654, TX(3356)) ? f6869(TX(3027), undefined) : f6877(v_124654, undefined));
}
// still_ 197461
Value w24218(const Call& c) { (void)c;     Value e_124694 = c[0]; 
return Value((equal(({ Value t307860; t307860 = ({ const Value t307861 = get(e_124694, NM(2573), SITE(209134)); if (t307861.none()) goto L307859; get(t307861, NM(4538), SITE(209135)); }); L307859: t307860; }), TX(19791)) && !truthy(({ const Value t307862 = get(e_124694, NM(109), SITE(209136)); invoke(t307862, NM(328), SITE(209137), nullptr, uint32_t(0)); }))));
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)w32, "leafwork.js:54 function"},
{(const void*)f208, "bones.js:85 headMesh"},
{(const void*)f274, "carart.js:1403 f3"},
{(const void*)w354, "carart.js:1631 function"},
{(const void*)w387, "mould.js:22 function"},
{(const void*)w409, "mould.js:38 rect"},
{(const void*)w410, "mould.js:39 fill"},
{(const void*)w431, "germanykit.js:16 roof"},
{(const void*)w471, "waterface.js:22 function"},
{(const void*)f485, "germanyview.js:11 r4"},
{(const void*)w509, "germanchurches.js:49 function"},
{(const void*)f637, "road.js:89 high4"}, {(const void*)w637, "road.js:89 high4"},
{(const void*)w668, "road.js:143 function"},
{(const void*)f736, "road.js:175 find2"}, {(const void*)w736, "road.js:175 find2"},
{(const void*)f739, "road.js:181 blend4"}, {(const void*)w739, "road.js:181 blend4"},
{(const void*)f766, "road.js:219 list5"}, {(const void*)w766, "road.js:219 list5"},
{(const void*)w822, "tunnelwall.js:21 function"},
{(const void*)w849, "townfolk.js:77 function"},
{(const void*)w918, "roadsolid.js:22 function"},
{(const void*)f944, "townlight.js:24 one11"},
{(const void*)f948, "blobs.js:3 inPool"},
{(const void*)f982, "figure.js:199 thing"},
{(const void*)w1007, "figure.js:208 bag"},
{(const void*)w1117, "fauna.js:221 function"},
{(const void*)w1147, "wildkin.js:55 function"},
{(const void*)f1151, "wildkin.js:94 iguana"}, {(const void*)w1151, "wildkin.js:94 iguana"},
{(const void*)w1235, "stationkinds.js:146 text"},
{(const void*)f1266, "roadstop.js:45 go4"}, {(const void*)w1266, "roadstop.js:45 go4"},
{(const void*)w1271, "roadstop.js:53 function"},
{(const void*)w1433, "stationlocal.js:110 function"},
{(const void*)g1461, "stationlocal.js:125 function"}, {(const void*)w1461, "stationlocal.js:125 function"},
{(const void*)w1463, "stationlocal.js:125 function"},
{(const void*)w1475, "stationlocal.js:128 function"},
{(const void*)g1580, "stationwild.js:29 function"}, {(const void*)w1580, "stationwild.js:29 function"},
{(const void*)w1589, "stationwild.js:31 function"},
{(const void*)w1592, "stationwild.js:33 function"},
{(const void*)g1674, "stationwild.js:63 function"}, {(const void*)w1674, "stationwild.js:63 function"},
{(const void*)g1687, "stationrest.js:10 trip2"}, {(const void*)w1687, "stationrest.js:10 trip2"},
{(const void*)f1688, "stationrest.js:14 back6"}, {(const void*)w1688, "stationrest.js:14 back6"},
{(const void*)g1751, "stationrest.js:70 function"}, {(const void*)w1751, "stationrest.js:70 function"},
{(const void*)g1762, "stationrest.js:74 function"}, {(const void*)w1762, "stationrest.js:74 function"},
{(const void*)g1821, "stationplays.js:25 poo"}, {(const void*)w1821, "stationplays.js:25 poo"},
{(const void*)g1876, "stationmoon.js:28 function"}, {(const void*)w1876, "stationmoon.js:28 function"},
{(const void*)w1894, "stationmoon.js:33 function"},
{(const void*)f1990, "leaf.js:8 clean"},
{(const void*)f2021, "clouds.js:305 lowFog"},
{(const void*)w2129, "roaddust.js:10 verge2"},
{(const void*)f2237, "roadpaint.js:118 laneSign"},
{(const void*)f2275, "roadview.js:168 hornOn"},
{(const void*)f2292, "roadview.js:276 sea"},
{(const void*)f2492, "roadview.js:731 guards"},
{(const void*)w2512, "roadview.js:750 function"},
{(const void*)f2641, "roadview.js:310 shine5"},
{(const void*)f2696, "roadview.js:775 inTown2"},
{(const void*)f2760, "alpsland.js:51 gab"},
{(const void*)f2762, "alpsland.js:76 heartIn2"},
{(const void*)f2870, "nevadaland.js:70 dumps"},
{(const void*)w2909, "nevadaland.js:158 function"},
{(const void*)w2911, "nevadaland.js:161 function"},
{(const void*)f3153, "asiaview.js:197 path4"},
{(const void*)w3192, "asiaplaces.js:67 skyline3"},
{(const void*)f3194, "asiaplaces.js:69 r4"},
{(const void*)f3294, "floridaview.js:90 ok2"},
{(const void*)w3330, "floridaview.js:333 function"},
{(const void*)w3398, "moonlock.js:42 has"},
{(const void*)w3433, "moontown.js:149 function"},
{(const void*)f3457, "mooncity.js:52 line10"},
{(const void*)f3548, "mooncity.js:147 F6"},
{(const void*)f3583, "mooncity.js:197 warmUp"},
{(const void*)w3650, "moonsky.js:67 function"},
{(const void*)w3689, "moonlockview.js:108 tone"},
{(const void*)f3743, "dreamview.js:97 dishOn"},
{(const void*)w3779, "japankit.js:143 function"},
{(const void*)f3822, "japantokyo.js:56 skyline4"},
{(const void*)f3965, "japansights.js:37 signal"},
{(const void*)f3994, "japansights.js:84 cranes"}, {(const void*)w3994, "japansights.js:84 cranes"},
{(const void*)f4062, "coarse.js:49 r4"},
{(const void*)f4110, "bridges.js:43 mid6"},
{(const void*)f4118, "bridges.js:48 P15"},
{(const void*)w4233, "gorge.js:46 function"},
{(const void*)w4273, "stand.js:29 function"},
{(const void*)f4394, "borewall.js:7 lit8"},
{(const void*)w4442, "fans.js:60 function"},
{(const void*)w4469, "sites.js:318 function"},
{(const void*)f4559, "stop.js:49 pt"},
{(const void*)w4719, "form3.js:202 function"},
{(const void*)w4884, "meet.js:111 function"},
{(const void*)f4958, "tokyo.js:41 O2"},
{(const void*)f4998, "wetland.js:20 r4"},
{(const void*)w5146, "solid.js:73 f3"},
{(const void*)f5151, "solid.js:76 us_"},
{(const void*)w5177, "solid.js:82 function"},
{(const void*)f5213, "solid.js:120 ink3"},
{(const void*)w5232, "solid.js:141 function"},
{(const void*)w5379, "crash.js:132 function"},
{(const void*)f5433, "rival.js:27 voice"},
{(const void*)w5557, "builder.js:28 function"},
{(const void*)w5593, "builder.js:123 function"},
{(const void*)w5741, "careerroad.js:46 hold"},
{(const void*)w5804, "career.js:360 function"},
{(const void*)w5822, "career.js:388 function"},
{(const void*)f5904, "career.js:744 drawThem"},
{(const void*)w5944, "career.js:863 function"},
{(const void*)f5967, "career.js:908 upgrade"},
{(const void*)w5982, "career.js:929 function"},
{(const void*)w6067, "shoprudy.js:39 function"},
{(const void*)w6145, "shopunder.js:47 function"},
{(const void*)f6153, "shopollie.js:16 put7"},
{(const void*)w6304, "shophome.js:60 function"},
{(const void*)f6419, "shopshed.js:198 x"},
{(const void*)f6498, "shopshed.js:275 ditched"}, {(const void*)w6498, "shopshed.js:275 ditched"},
{(const void*)w6502, "shopshed.js:280 function"},
{(const void*)w6503, "shopshed.js:280 function"},
{(const void*)f6541, "shoppaint.js:40 booth"},
{(const void*)w6549, "shoppaint.js:56 room6"},
{(const void*)f6553, "shopacts.js:14 wheels"}, {(const void*)w6553, "shopacts.js:14 wheels"},
{(const void*)w6572, "shopacts.js:39 function"},
{(const void*)w6765, "shopfilm.js:51 function"},
{(const void*)w6782, "storynear.js:70 function"},
{(const void*)w7095, "draw.js:267 function"},
{(const void*)w7130, "draw.js:337 constructor"},
{(const void*)w7174, "dials2.js:24 back"},
{(const void*)w7265, "dials2.js:268 max"},
{(const void*)w7308, "dials2.js:369 back"},
{(const void*)w7465, "dials.js:192 block"},
{(const void*)w7541, "dials.js:381 X"},
{(const void*)w7569, "dials.js:411 function"},
{(const void*)w7571, "dials.js:413 P"},
{(const void*)w7585, "dials.js:424 back"},
{(const void*)w7826, "report.js:22 turn"},
{(const void*)w7910, "motion.js:20 still2"},
{(const void*)w8020, "loads.js:34 function"},
{(const void*)w8089, "traffic.js:16 shell"},
{(const void*)w8105, "traffic.js:75 nose"},
{(const void*)w8210, "traffic.js:278 lid"},
{(const void*)w8367, "traffic.js:551 rear"},
{(const void*)w8506, "eight.js:425 dash"},
{(const void*)w8610, "dusk.js:32 function"},
{(const void*)w8828, "bikes.js:98 function"},
{(const void*)w8832, "bikes.js:181 rear"},
{(const void*)w8858, "street.js:11 band3"},
{(const void*)w9000, "tells.js:5 cell"},
{(const void*)w9041, "cars3.js:283 rear"},
{(const void*)w9078, "cars2.js:169 function"},
{(const void*)w9080, "cars2.js:179 function"},
{(const void*)w9166, "hoods.js:54 draw"},
{(const void*)w9268, "room.js:68 function"},
{(const void*)w9301, "eight.js:20 door"},
{(const void*)w9327, "icons.js:40 function"},
{(const void*)w9334, "cars3.js:8 door"},
{(const void*)w9385, "built.js:32 clear"},
{(const void*)w9471, "germanyview.js:5 sun"},
{(const void*)w9481, "germanyview.js:23 longRoof"},
{(const void*)w9640, "peoples.js:48 script"},
{(const void*)f9801, "alpsview.js:70 way4"},
{(const void*)w9856, "alpsview.js:153 balloonup"},
{(const void*)w9915, "germanysights.js:86 oldskyline"},
{(const void*)w9938, "germanysights.js:121 pier"},
{(const void*)w9953, "germanysights.js:151 house7"},
{(const void*)w10072, "germanyregions.js:58 species"},
{(const void*)w10091, "germanylittles.js:28 quayanglers"},
{(const void*)w10102, "germanylittles.js:50 beergarden"},
{(const void*)w10119, "germanylittles.js:80 pinkpipes"},
{(const void*)w10189, "roadkit.js:84 figureAt"},
{(const void*)w10227, "roadside.js:55 function"},
{(const void*)f10279, "openland.js:29 put7"},
{(const void*)w10350, "townside.js:87 function"},
{(const void*)w10352, "townside.js:87 function"},
{(const void*)w10543, "roadclose.js:44 roomy"},
{(const void*)w10710, "roadpast.js:18 need"},
{(const void*)w10716, "roadpast.js:27 may"},
{(const void*)w10770, "traffic.js:79 spell"},
{(const void*)w10776, "traffic.js:92 zips"},
{(const void*)w10795, "traffic.js:139 function"},
{(const void*)f10844, "roadage.js:53 by3"},
{(const void*)w11012, "figure.js:72 ohno"},
{(const void*)w11022, "figure.js:82 heavy"},
{(const void*)w11025, "figure.js:85 wipe"},
{(const void*)w11037, "figure.js:97 kiss"},
{(const void*)w11096, "fauna.js:114 seedOf"},
{(const void*)w11192, "stationroom.js:23 locked"},
{(const void*)w11214, "stationroom.js:52 function"},
{(const void*)w11349, "stationlocal.js:11 function"},
{(const void*)w11540, "stationlife.js:84 cop"},
{(const void*)w11568, "stationlife.js:106 dash"},
{(const void*)w11636, "stationlife.js:195 behind"},
{(const void*)w11695, "stationlife.js:260 dirt"},
{(const void*)w11740, "stationlife.js:267 mower"},
{(const void*)w11821, "shopthings.js:1 Pen"},
{(const void*)w11974, "clouds.js:164 ask"},
{(const void*)w11981, "clouds.js:175 function"},
{(const void*)w12015, "weather.js:108 field"},
{(const void*)w12043, "wild.js:9 when"},
{(const void*)w12048, "wild.js:14 when"},
{(const void*)f12090, "wild.js:83 off3"},
{(const void*)w12116, "wild.js:136 function"},
{(const void*)f12191, "weatherview.js:161 pale2"},
{(const void*)w12204, "shopthings.js:23 w"},
{(const void*)w12230, "shopthings.js:54 function"},
{(const void*)w12324, "shopwrecks.js:71 function"},
{(const void*)w12488, "roadview.js:41 function"},
{(const void*)w12577, "alpssights.js:25 scree"},
{(const void*)w12585, "alpssights.js:39 grandhotel"},
{(const void*)w12852, "nevadaview.js:7 P24"},
{(const void*)w12853, "nevadaview.js:9 near5"},
{(const void*)w12930, "nevadaview.js:218 function"},
{(const void*)w13056, "nevadaland.js:30 palmtree"},
{(const void*)w13061, "nevadaland.js:75 share"},
{(const void*)w13175, "nevadasights.js:33 trackcamp"},
{(const void*)w13186, "nevadasights.js:47 natbridge"},
{(const void*)w13461, "nevadacity.js:14 ring2"},
{(const void*)w13514, "nevada.js:4 day9"},
{(const void*)w13671, "africalittles.js:60 function"},
{(const void*)w13773, "africaview.js:58 function"},
{(const void*)w13792, "africaview.js:73 function"},
{(const void*)f13805, "africaview.js:152 mat5"}, {(const void*)w13805, "africaview.js:152 mat5"},
{(const void*)w13920, "asiaview.js:11 pen5"},
{(const void*)w13959, "asiaview.js:53 fern"},
{(const void*)w13960, "asiaview.js:54 taro"},
{(const void*)w14017, "asiaview.js:258 temple"},
{(const void*)w14025, "asiaview.js:278 ruins"},
{(const void*)w14032, "asiaview.js:300 sampans"},
{(const void*)w14137, "asiaplaces.js:140 fronts8"},
{(const void*)w14262, "africaplaces.js:128 ringlight"},
{(const void*)w14358, "africa.js:8 by"},
{(const void*)w14427, "asiabazaar.js:9 function"},
{(const void*)w14542, "asia.js:128 function"},
{(const void*)w14705, "floridaview.js:268 caneman"},
{(const void*)w14759, "floridaplaces.js:29 function"},
{(const void*)w14797, "floridaplaces.js:165 function"},
{(const void*)w14843, "floridaplaces.js:209 function"},
{(const void*)w14918, "floridaplaces.js:290 function"},
{(const void*)w15150, "moontown.js:52 hives"},
{(const void*)w15217, "mooncity.js:6 span3"},
{(const void*)w15219, "mooncity.js:8 flow"},
{(const void*)w15246, "mooncity.js:86 KIOSK"},
{(const void*)w15289, "mooncity.js:244 set"},
{(const void*)w15454, "dreamview.js:125 greenhouse"},
{(const void*)w15456, "dreamview.js:128 drillhole"},
{(const void*)w15504, "japankit.js:11 span4"},
{(const void*)w15507, "japankit.js:15 ajisai"},
{(const void*)w15528, "japankit.js:39 down2"},
{(const void*)w15668, "japansights.js:23 function"},
{(const void*)w15703, "japanplaces.js:42 sawmill"},
{(const void*)f15748, "japanplaces.js:85 g"},
{(const void*)w15764, "japanroad.js:37 veil3"},
{(const void*)w15850, "japanlittles.js:107 function"},
{(const void*)w15914, "japanview.js:7 function"},
{(const void*)w16100, "earth.js:111 steep2"},
{(const void*)w16190, "steam.js:4 function"},
{(const void*)w16331, "sites.js:122 runs3"},
{(const void*)f16345, "sites.js:138 cane2"},
{(const void*)w16351, "sites.js:142 drums"},
{(const void*)w16362, "sites.js:147 function"},
{(const void*)w16468, "close.js:16 flower"},
{(const void*)w16610, "moon.js:126 function"},
{(const void*)f16622, "moon.js:130 at19"},
{(const void*)w16637, "moon.js:144 street"},
{(const void*)w16695, "moon.js:161 function"},
{(const void*)w16803, "form3.js:106 mid22"},
{(const void*)w16889, "meet.js:4 ROW6"},
{(const void*)w16926, "scene.js:20 function"},
{(const void*)w16930, "scene.js:37 put"},
{(const void*)f17166, "scene.js:305 P15"},
{(const void*)w17187, "scene.js:342 crowned"},
{(const void*)w17322, "pen.js:14 function"},
{(const void*)w17487, "rows.js:4 widthOf"},
{(const void*)f17537, "moonview.js:19 side8"},
{(const void*)w17555, "moonview.js:66 sheet"},
{(const void*)w17570, "moonview.js:96 function"},
{(const void*)f17602, "sunmap.js:22 at19"},
{(const void*)w17657, "fall.js:8 constructor"},
{(const void*)w17710, "view.js:20 matrix"},
{(const void*)w17739, "view.js:69 function"},
{(const void*)w17741, "view.js:70 function"},
{(const void*)w17879, "glass.js:19 still"},
{(const void*)w17897, "glass.js:89 bead"},
{(const void*)f17900, "glass.js:93 at20"},
{(const void*)w17985, "scene.js:250 turn5"},
{(const void*)w18099, "scene.js:658 sparks"},
{(const void*)w18112, "crash.js:14 clear"},
{(const void*)w18145, "crash.js:120 function"},
{(const void*)f18236, "strip.js:99 X"},
{(const void*)w18392, "link.js:42 struck"},
{(const void*)w18433, "pace.js:12 airOf2"},
{(const void*)w18499, "eveningroad.js:35 step"},
{(const void*)w18515, "evening.js:26 waits"},
{(const void*)w18609, "crowd.js:234 cue"},
{(const void*)w18679, "surroundlife.js:29 function"},
{(const void*)w18734, "surroundlife.js:87 function"},
{(const void*)w18769, "surroundlife.js:124 function"},
{(const void*)w18778, "surroundlife.js:133 function"},
{(const void*)w18809, "surroundlife.js:166 function"},
{(const void*)w18838, "surroundlife.js:197 function"},
{(const void*)w18982, "surround.js:137 function"},
{(const void*)w19108, "station.js:13 landOf2"},
{(const void*)f19184, "station.js:162 G23"},
{(const void*)w19190, "station.js:177 ground"},
{(const void*)w19226, "radio.js:28 clock8"},
{(const void*)w19270, "announcer.js:50 drop"},
{(const void*)w19284, "announcer.js:64 function"},
{(const void*)w19352, "announcer.js:118 hush"},
{(const void*)w19645, "roadaid.js:103 step"},
{(const void*)w19712, "offroad.js:4 clamp34"},
{(const void*)w19808, "tour.js:161 hard"},
{(const void*)w19826, "tour.js:221 board"},
{(const void*)w19839, "tour.js:244 floor"},
{(const void*)f19855, "tour.js:261 draw5"},
{(const void*)f19878, "tour.js:308 wide_"},
{(const void*)w19931, "hello.js:33 down5"},
{(const void*)w20005, "pad.js:59 function"},
{(const void*)w20038, "others.js:12 constructor"},
{(const void*)w20107, "builder.js:10 partsOf2"},
{(const void*)w20115, "story.js:24 moved"},
{(const void*)w20193, "story.js:174 ask"},
{(const void*)w20216, "story.js:222 log"},
{(const void*)w20244, "story.js:265 lines"},
{(const void*)w20367, "story.js:480 function"},
{(const void*)w20376, "story.js:497 function"},
{(const void*)w20468, "career.js:208 odoCurve"},
{(const void*)w20534, "career.js:320 plain11"},
{(const void*)w20549, "career.js:356 short"},
{(const void*)w20580, "career.js:463 function"},
{(const void*)w20670, "career.js:547 free2"},
{(const void*)w20689, "career.js:557 function"},
{(const void*)w20690, "career.js:558 buy"},
{(const void*)w20706, "career.js:571 look"},
{(const void*)w20832, "career.js:916 RANK"},
{(const void*)w20869, "career.js:974 function"},
{(const void*)w20961, "career.js:1047 function"},
{(const void*)w21160, "shopcar.js:40 function"},
{(const void*)w21203, "shopway.js:18 function"},
{(const void*)w21255, "shopunder.js:23 soles"},
{(const void*)w21270, "shopollie.js:33 star2"},
{(const void*)w21297, "shopollie.js:85 function"},
{(const void*)w21380, "shopollie.js:181 function"},
{(const void*)w21445, "shopdrive.js:1 extras"},
{(const void*)w21572, "shophome.js:102 weeks2"},
{(const void*)w21685, "shopshed.js:80 state"},
{(const void*)w21701, "shopshed.js:101 function"},
{(const void*)w21929, "shoplife.js:57 function"},
{(const void*)w21947, "shopvoice.js:51 has"},
{(const void*)w22012, "shop.js:22 function"},
{(const void*)w22032, "shop.js:47 function"},
{(const void*)w22042, "shop.js:56 w"},
{(const void*)w22087, "shop.js:93 function"},
{(const void*)w22106, "shop.js:113 function"},
{(const void*)w22134, "shopview.js:30 into"},
{(const void*)w22147, "shopview.js:40 function"},
{(const void*)w22194, "shopdeal.js:59 scene2"},
{(const void*)w22282, "firstplaces.js:12 function"},
{(const void*)f22322, "firstplaces.js:92 out10"},
{(const void*)f22359, "firstplaces.js:144 shop2"},
{(const void*)w22457, "firstevening.js:169 function"},
{(const void*)w22500, "tin.js:16 function"},
{(const void*)w22546, "tin.js:104 function"},
{(const void*)w22552, "tin.js:109 function"},
{(const void*)w22584, "lastweek.js:66 function"},
{(const void*)w22610, "weekcard.js:30 function"},
{(const void*)w22658, "weekcard.js:95 live"},
{(const void*)w22766, "weekcard.js:169 van"},
{(const void*)w22814, "weekcard.js:196 pick5"},
{(const void*)w22930, "storyart.js:95 function"},
{(const void*)w23033, "storyart.js:142 over"},
{(const void*)w23093, "storyart.js:181 function"},
{(const void*)w23173, "storyart.js:209 function"},
{(const void*)w23178, "storyart.js:210 live"},
{(const void*)w23242, "storyart.js:232 function"},
{(const void*)w23299, "roadpages.js:19 function"},
{(const void*)w23330, "roadpages.js:45 who"},
{(const void*)w23543, "careerview.js:146 function"},
{(const void*)w23630, "careerview.js:230 function"},
{(const void*)w23664, "careerview.js:265 function"},
{(const void*)w23697, "storyvoice.js:24 function"},
{(const void*)w23753, "main.js:128 f2"},
{(const void*)w23887, "main.js:315 function"},
{(const void*)w23946, "main.js:394 function"},
{(const void*)w23987, "main.js:426 function"},
{(const void*)w24057, "main.js:473 function"},
{(const void*)w24188, "main.js:589 toward2"},
{(const void*)w24218, "main.js:623 still_"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
