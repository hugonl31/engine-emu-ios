#include "game.hpp"
// paintLoad 10770
Value w65(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_9114 = c[0]; Value c2_9115 = c[1]; const Value t758 = listOf(c[2]); Value x02_9116 = element(t758, 0.0); Value y02_9117 = element(t758, 1.0); Value size2_9118 = element(t758, 2.0); Value P15_9119 = c[3]; 
double k_9120 = (num(size2_9118) / 340.0);
for (Keys t759(element(G.PICS_409, kind3_9114)); t759.next();) { Value n3_9121 = t759.now();
{
const Value t760 = listOf(element(element(G.AT_403, kind3_9114), n3_9121)); Value x_9122 = element(t760, 0.0); Value y_9123 = element(t760, 1.0); Value w_9124 = element(t760, 2.0); Value h4_9125 = element(t760, 3.0); Value s2_9126 = element(t760, 4.0); double a2_9127 = (k_9120 * num(s2_9126)); double m3_9128 = (2.0 / a2_9127);
(void)({ const Value t761 = c2_9115; invoke(t761, NM(35), SITE(387), nullptr, uint32_t(0)); });
(void)({ const Value t762 = c2_9115; ({ const Value t763[] = {Value(a2_9127), Value(0.0), Value(0.0), Value((-a2_9127)), add(add(x02_9116, Value((num(x_9122) * k_9120))), Value(4.0)), add(add(y02_9117, Value((num(add(y_9123, Value((num(h4_9125) * num(s2_9126))))) * k_9120))), Value(4.0))}; invoke(t762, NM(118), SITE(388), t763, uint32_t(6)); }); });
(void)({ const Value t764 = c2_9115; invoke(t764, NM(119), SITE(389), nullptr, uint32_t(0)); });
(void)({ const Value t765 = c2_9115; ({ const Value t766[] = {Value((-m3_9128)), Value((-m3_9128)), add(w_9124, Value((2.0 * m3_9128))), add(h4_9125, Value((2.0 * m3_9128)))}; invoke(t765, NM(120), SITE(390), t766, uint32_t(4)); }); });
(void)({ const Value t767 = c2_9115; invoke(t767, NM(121), SITE(391), nullptr, uint32_t(0)); });
(void)({ const Value t768 = element(G.PICS_409, kind3_9114); const Value t769 = element(t768, n3_9121); ({ const Value t770[] = {P15_9119, w_9124, h4_9125}; call(t769, t768, t770, uint32_t(3)); }); });
(void)({ const Value t771 = c2_9115; invoke(t771, NM(40), SITE(392), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// folk 11849
Value f108(Value P15_9386, Value x_9387, Value y_9388, double s2_9389, Value coat3_9390, Value skin4_9391, Value hair_9392, Value face7_9393) { Globals& G = *now_; if (missing(s2_9389)) s2_9389 = 1.0; if (missing(coat3_9390)) coat3_9390 = TX(119); if (missing(skin4_9391)) skin4_9391 = listed({Value(150.0), Value(112.0), Value(88.0)}); if (missing(hair_9392)) hair_9392 = listed({Value(44.0), Value(34.0), Value(28.0)}); if (missing(face7_9393)) face7_9393 = Value(false); 
if (truthy(get(get(P15_9386, NM(171), SITE(573)), NM(172), SITE(574)))) {
return undefined;
}
Value d_9394 = glue({TX(89), ({ const Value t1208[] = {Value((num(x_9387) - (22.0 * s2_9389)))}; call(G.N2_442, undefined, t1208, uint32_t(1)); }), TX(1), ({ const Value t1209[] = {Value((num(y_9388) - (38.0 * s2_9389)))}; call(G.N2_442, undefined, t1209, uint32_t(1)); }), TX(124), ({ const Value t1210[] = {Value((num(x_9387) - (23.0 * s2_9389)))}; call(G.N2_442, undefined, t1210, uint32_t(1)); }), TX(1), ({ const Value t1211[] = {Value((num(y_9388) - (20.0 * s2_9389)))}; call(G.N2_442, undefined, t1211, uint32_t(1)); }), TX(67), ({ const Value t1212[] = {Value((num(x_9387) - (12.0 * s2_9389)))}; call(G.N2_442, undefined, t1212, uint32_t(1)); }), TX(1), ({ const Value t1213[] = {Value((num(y_9388) - (16.0 * s2_9389)))}; call(G.N2_442, undefined, t1213, uint32_t(1)); }), TX(67), x_9387, TX(1), ({ const Value t1214[] = {Value((num(y_9388) - (15.0 * s2_9389)))}; call(G.N2_442, undefined, t1214, uint32_t(1)); }), TX(124), ({ const Value t1215[] = {add(x_9387, Value((12.0 * s2_9389)))}; call(G.N2_442, undefined, t1215, uint32_t(1)); }), TX(1), ({ const Value t1216[] = {Value((num(y_9388) - (16.0 * s2_9389)))}; call(G.N2_442, undefined, t1216, uint32_t(1)); }), TX(67), ({ const Value t1217[] = {add(x_9387, Value((23.0 * s2_9389)))}; call(G.N2_442, undefined, t1217, uint32_t(1)); }), TX(1), ({ const Value t1218[] = {Value((num(y_9388) - (20.0 * s2_9389)))}; call(G.N2_442, undefined, t1218, uint32_t(1)); }), TX(67), ({ const Value t1219[] = {add(x_9387, Value((22.0 * s2_9389)))}; call(G.N2_442, undefined, t1219, uint32_t(1)); }), TX(1), ({ const Value t1220[] = {Value((num(y_9388) - (38.0 * s2_9389)))}; call(G.N2_442, undefined, t1220, uint32_t(1)); }), TX(91)});
(void)({ const Value t1221 = P15_9386; ({ const Value t1222[] = {d_9394, coat3_9390}; invoke(t1221, NM(116), SITE(575), t1222, uint32_t(2)); }); });
(void)({ const Value t1223 = P15_9386; ({ const Value t1224[] = {d_9394, Value((num(y_9388) - (38.0 * s2_9389))), Value((num(y_9388) - (14.0 * s2_9389))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t1223, NM(127), SITE(576), t1224, uint32_t(4)); }); });
(void)({ const Value t1225 = P15_9386; ({ const Value t1226[] = {({ const Value t1227[] = {Value((num(x_9387) - (4.0 * s2_9389))), Value((num(y_9388) - (18.0 * s2_9389))), add(x_9387, Value((4.0 * s2_9389))), Value((num(y_9388) - (8.0 * s2_9389))), Value(2.0)}; call(G.bx3_445, undefined, t1227, uint32_t(5)); }), skin4_9391}; invoke(t1225, NM(116), SITE(577), t1226, uint32_t(2)); }); });
(void)({ const Value t1228 = P15_9386; ({ const Value t1229[] = {({ const Value t1230[] = {x_9387, y_9388, Value((8.0 * s2_9389)), Value((10.6 * s2_9389))}; call(G.ov3_446, undefined, t1230, uint32_t(4)); }), (truthy(face7_9393) ? skin4_9391 : hair_9392)}; invoke(t1228, NM(116), SITE(578), t1229, uint32_t(2)); }); });
if (truthy(face7_9393)) {
(void)({ const Value t1231 = P15_9386; ({ const Value t1232[] = {glue({TX(89), ({ const Value t1233[] = {Value((num(x_9387) - (8.4 * s2_9389)))}; call(G.N2_442, undefined, t1233, uint32_t(1)); }), TX(1), ({ const Value t1234[] = {add(y_9388, Value((1.0 * s2_9389)))}; call(G.N2_442, undefined, t1234, uint32_t(1)); }), TX(124), ({ const Value t1235[] = {Value((num(x_9387) - (9.0 * s2_9389)))}; call(G.N2_442, undefined, t1235, uint32_t(1)); }), TX(1), ({ const Value t1236[] = {add(y_9388, Value((14.0 * s2_9389)))}; call(G.N2_442, undefined, t1236, uint32_t(1)); }), TX(67), ({ const Value t1237[] = {add(x_9387, Value((9.0 * s2_9389)))}; call(G.N2_442, undefined, t1237, uint32_t(1)); }), TX(1), ({ const Value t1238[] = {add(y_9388, Value((14.0 * s2_9389)))}; call(G.N2_442, undefined, t1238, uint32_t(1)); }), TX(67), ({ const Value t1239[] = {add(x_9387, Value((8.4 * s2_9389)))}; call(G.N2_442, undefined, t1239, uint32_t(1)); }), TX(1), ({ const Value t1240[] = {add(y_9388, Value((1.0 * s2_9389)))}; call(G.N2_442, undefined, t1240, uint32_t(1)); }), TX(124), ({ const Value t1241[] = {add(x_9387, Value((5.0 * s2_9389)))}; call(G.N2_442, undefined, t1241, uint32_t(1)); }), TX(1), ({ const Value t1242[] = {add(y_9388, Value((6.0 * s2_9389)))}; call(G.N2_442, undefined, t1242, uint32_t(1)); }), TX(67), ({ const Value t1243[] = {Value((num(x_9387) - (5.0 * s2_9389)))}; call(G.N2_442, undefined, t1243, uint32_t(1)); }), TX(1), ({ const Value t1244[] = {add(y_9388, Value((6.0 * s2_9389)))}; call(G.N2_442, undefined, t1244, uint32_t(1)); }), TX(67), ({ const Value t1245[] = {Value((num(x_9387) - (8.4 * s2_9389)))}; call(G.N2_442, undefined, t1245, uint32_t(1)); }), TX(1), ({ const Value t1246[] = {add(y_9388, Value((1.0 * s2_9389)))}; call(G.N2_442, undefined, t1246, uint32_t(1)); }), TX(91)}), hair_9392}; invoke(t1231, NM(116), SITE(579), t1232, uint32_t(2)); }); });
} else {
(void)({ const Value t1247 = P15_9386; ({ const Value t1248[] = {({ const Value t1249[] = {x_9387, Value((num(y_9388) - (8.6 * s2_9389))), Value((4.6 * s2_9389)), Value((3.0 * s2_9389))}; call(G.ov3_446, undefined, t1249, uint32_t(4)); }), skin4_9391}; invoke(t1247, NM(116), SITE(580), t1248, uint32_t(2)); }); });
}
return undefined;
}
// bend4 23554
Value f255(Value s2_10498, double g_10499) { 
return (truthy(get(s2_10498, NM(336), SITE(1823))) ? ({ Value t3525 = get(s2_10498, NM(336), SITE(1820)); f253(s2_10498, t3525, ({ Value t3524 = get(s2_10498, NM(58), SITE(1821)); add(t3524, Value((g_10499 * num(get(s2_10498, NM(337), SITE(1822)))))); })); }) : null);
}
// sweep2 24224
Value f320(Value q2_10906, double w_10907, double al_10908, double d2_10909, Value lit8_10792, Value ctx_10757, double u_10783, Value topL_10788, Value footL_10789, Value lum2_10778, Value fill_10777, Value d_10764, Value base11_10785) { 
for (Walk t4563(lit8_10792); t4563.next();) { Value l_10910 = t4563.now();
{
if (truthy(({ const Value t4564 = element(l_10910, 5.0); !truthy(t4564) ? t4564 : Value(less(element(l_10910, 2.0), Value(0.15), 0)); }))) {
continue;
}
(void)({ const Value t4565 = ctx_10757; invoke(t4565, NM(35), SITE(2593), nullptr, uint32_t(0)); });
(void)({ const Value t4566 = ctx_10757; ({ const Value t4567[] = {Value(((num(element(l_10910, 0.0)) * d2_10909) / u_10783)), Value(((num(element(l_10910, 1.0)) * d2_10909) / u_10783))}; invoke(t4566, NM(187), SITE(2594), t4567, uint32_t(2)); }); });
(void)({ const Value t4568 = f307(l_10910, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.35), Value(0.9)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.68), Value(0.24)}), listed({Value(0.84), Value(0.05)}), listed({Value(1.0), Value(0.0)})}), ctx_10757, topL_10788, footL_10789, lum2_10778, fill_10777, d_10764); set(ctx_10757, NM(289), t4568, SITE(2595)); t4568; });
(void)f303(Value(w_10907), Value(({ double t4569 = (al_10908 * num(element(l_10910, 2.0))); (t4569 * (truthy(element(l_10910, 5.0)) ? 0.55 : 1.0)); })), u_10783, ctx_10757, base11_10785);
(void)({ const Value t4570 = ctx_10757; ({ const Value t4571[] = {q2_10906}; invoke(t4570, NM(291), SITE(2596), t4571, uint32_t(1)); }); });
(void)({ const Value t4572 = ctx_10757; invoke(t4572, NM(40), SITE(2597), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// poly2 37308
Value f369(Value kind3_11255, Value near14_11252, double s2_11251, Value far8_11253) { 
Value a2_11256 = ({ const Value t5769 = ({ const Value t5767 = near14_11252; ({ const Value t5768[] = {kind3_11255}; invoke(t5767, NM(452), SITE(3476), t5768, uint32_t(1)); }); }); ({ const Value t5770[] = {Value(function(w370, "", 1, {Value(s2_11251)}, 2))}; invoke(t5769, NM(16), SITE(3477), t5770, uint32_t(1)); }); }); Value b_11257 = (truthy(far8_11253) ? ({ const Value t5773 = ({ const Value t5771 = far8_11253; ({ const Value t5772[] = {kind3_11255}; invoke(t5771, NM(452), SITE(3478), t5772, uint32_t(1)); }); }); ({ const Value t5774[] = {Value(function(w371, "", 1, {Value(s2_11251)}, 2))}; invoke(t5773, NM(16), SITE(3479), t5774, uint32_t(1)); }); }) : listed({listed({Value(((-s2_11251) * 200.0)), Value(94.0)}), listed({Value(((-s2_11251) * 200.0)), Value((-120.0))})}));
return ({ const Value t5775[] = {add(({ const Value t5780 = ({ const Value t5778 = ({ Arr* t5776 = array(2); spread(t5776, a2_11256); spread(t5776, ({ const Value t5777 = b_11257; invoke(t5777, NM(59), SITE(3480), nullptr, uint32_t(0)); })); Value{t5776}; }); ({ const Value t5779[] = {Value(function(w372, "", 2, {}, 2))}; invoke(t5778, NM(16), SITE(3481), t5779, uint32_t(1)); }); }); ({ const Value t5781[] = {TX(67)}; invoke(t5780, NM(17), SITE(3482), t5781, uint32_t(1)); }); }), TX(91))}; construct(global(NM(274), SITE(3483)), t5775, uint32_t(1)); });
}
// glows 37786
Value f388(Value q2_11340, Value soft9_11329) { 
Value f4_11341 = get(q2_11340, NM(27), SITE(3556));
return ({ const bool t5878 = (!equal(Value(kindOf(f4_11341)), TX(495)) && !!truthy(f4_11341)); !t5878 ? Value(t5878) : ({ const Value t5877 = get(f4_11341, NM(470), SITE(3557)); truthy(t5877) ? t5877 : ({ const Value t5875 = soft9_11329; ({ const Value t5876[] = {f4_11341}; invoke(t5875, NM(84), SITE(3558), t5876, uint32_t(1)); }); }); }); });
}
Value w388(const Call& c) { (void)c; const Value soft9_11329 = c.fn->held_()[0]; return Value(f388(c[0], soft9_11329)); }
// function 37792
Value w390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value soft9_11329 = c.fn->held_()[0]; const Value add11_11344 = c.fn->held_()[1];  Value t_11345 = c[0]; Value q2_11346 = c[1]; 
if ((less(t_11345, Value(1.0), 3) && (equal(q2_11346, TX(496)) || less(element(({ const Value t5882[] = {q2_11346}; call(G.colourOf_1008, undefined, t5882, uint32_t(1)); }), 1.0), Value(0.02), 0)))) {
(void)({ const Value t5883 = soft9_11329; ({ const Value t5884[] = {self}; invoke(t5883, NM(307), SITE(3563), t5884, uint32_t(1)); }); });
}
(void)({ const Value t5885 = add11_11344; ({ const Value t5886[] = {self, t_11345, q2_11346}; invoke(t5885, NM(467), SITE(3564), t5886, uint32_t(3)); }); });
return undefined;
}
// function 39224
Value w482(const Call& c) { Globals& G = *now_; (void)c;   const Value u_12075 = c.fn->held_()[0]; const Value b_11996 = c.fn->held_()[1]; const Value c2_11997 = c.fn->held_()[2];  Value p_12076 = c[0]; Value i_12077 = c[1]; 
Value y_12078 = ({ Value t7194 = ({ const Value t7191[] = {element(p_12076, 3.0), element(p_12076, 1.0), u_12075}; call(G.mix3_265, undefined, t7191, uint32_t(3)); }); add(t7194, Value((1.2 * num(({ const Value t7192[] = {get(b_11996, NM(532), SITE(4407)), Value(3110.0), Value(({ Value t7193 = element(p_12076, 4.0); (num(t7193) / (num(get(b_11996, NM(450), SITE(4408))) * 0.3)); }))}; call(G.noise_269, undefined, t7192, uint32_t(3)); }))))); }); Value x_12079 = ({ const Value t7195[] = {element(p_12076, 2.0), element(p_12076, 0.0), u_12075}; call(G.mix3_265, undefined, t7195, uint32_t(3)); });
(void)({ const Value t7196 = c2_11997; const Value t7197 = element(t7196, (truthy(i_12077) ? TX(257) : TX(258))); ({ const Value t7198[] = {x_12079, y_12078}; call(t7197, t7196, t7198, uint32_t(2)); }); });
return undefined;
}
// has10 39795
bool f497(double i_12224, Value N8_12209, Value land2_12215, Value i0_12208, Value dx_12211, Value world_12216) { 
return ((less(Value(i_12224), N8_12209, 0) && less(({ const Value t7431 = land2_12215; ({ const Value t7432[] = {Value((num(add(i0_12208, Value(i_12224))) * num(dx_12211)))}; invoke(t7431, NM(90), SITE(4537), t7432, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t7433 = world_12216; ({ const Value t7434[] = {Value((num(add(i0_12208, Value(i_12224))) * num(dx_12211))), Value(function(w498, "", 1, {}, 2))}; invoke(t7433, NM(267), SITE(4538), t7434, uint32_t(2)); }); }), Value(0.85), 1));
}
// function 40359
Value w516(const Call& c) { (void)c;     Value q2_12367 = c[0]; 
return Value(less(element(q2_12367, 1.0), Value(10.0), 0));
}
// foot8 42570
double f553(double q2_12652, Value a2_12646, Value y_12600, double W9_12604, Value m3_12598, double H7_12605, Value i_12592) { 
return ((({ Value t8515 = element(a2_12646, 1.0); (num(t8515) - (num(y_12600) - (f549((1.0 + (q2_12652 / W9_12604)), H7_12605, i_12592) * num(m3_12598)))); }) / num(m3_12598)) - 2.0);
}
// ess 47534
Value w616(const Call& c) { (void)c;   const Value d_13072 = c.fn->held_()[0]; Box* over25_13084 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value F6_13077 = c.fn->held_()[2]; Box* x_13081 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* side8_13083 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double stop2_13080 = num(c.fn->held_()[5]); const Value arcs_13078 = c.fn->held_()[6]; Box* psi_13082 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13073 = c.fn->held_()[8]; const Value turn8_13074 = c.fn->held_()[9]; const Value calm2_13079 = c.fn->held_()[10];   
double n3_13120 = (truthy(({ const Value t9463 = d_13072; ({ const Value t9464[] = {Value(0.4)}; invoke(t9463, NM(642), SITE(5778), t9464, uint32_t(1)); }); })) ? 3.0 : 2.0);
{ double i_13121 = 0.0;
for (; ((i_13121 < n3_13120) && !truthy(over25_13084->v)); (i_13121 = (i_13121 + 1.0))) {
{
(void)({ double t9467 = ({ Value t9466 = f612(0.72, 1.12, d_13072); (num(t9466) * num(get(F6_13077, NM(58), SITE(5779)))); }); Value t9468 = f612(0.5, 0.95, d_13072); f610(t9467, t9468, (truthy(i_13121) ? (-1.0) : 0.0), F6_13077, side8_13083, d_13072, x_13081, stop2_13080, over25_13084, arcs_13078, psi_13082, L5_13073, turn8_13074, calm2_13079); });
(void)(x_13081->v = ({ Value t9471 = x_13081->v; add(t9471, ({ const Value t9469 = d_13072; ({ const Value t9470[] = {Value(0.0), Value(28.0)}; invoke(t9469, NM(638), SITE(5780), t9470, uint32_t(2)); }); })); }));
}
} }
(void)f613(get(F6_13077, NM(359), SITE(5781)), d_13072, x_13081);
return undefined;
}
// function 47571
Value w621(const Call& c) { (void)c;     Value q2_13131 = c[0]; 
return Value((((equal(get(q2_13131, NM(83), SITE(5798)), TX(61)) || equal(get(q2_13131, NM(83), SITE(5799)), TX(592))) || equal(get(q2_13131, NM(83), SITE(5800)), TX(62))) || equal(get(q2_13131, NM(83), SITE(5801)), TX(369))));
}
// function 47921
Value w667(const Call& c) { (void)c;   const Value high4_13232 = c.fn->held_()[0]; const Value e_13453 = c.fn->held_()[1]; const Value humps_13230 = c.fn->held_()[2]; const double m3_13221 = num(c.fn->held_()[3]); const Value X_13219 = c.fn->held_()[4]; const Value E2_13227 = c.fn->held_()[5]; const Value H7_13225 = c.fn->held_()[6]; const Value G23_13226 = c.fn->held_()[7];  Value u_13455 = c[0]; 
return Value(std::fabs(num(element(f637(add(e_13453, u_13455), humps_13230, m3_13221, X_13219, E2_13227, H7_13225, G23_13226), 1.0))));
}
// lights4 48020
Value f690(Value out10_13525, Value put7_13526, Box* seed2_13132) { Globals& G = *now_; 
Value L5_13527 = get(out10_13525, NM(207), SITE(6256)); Value gap3_13528 = get(get(out10_13525, NM(329), SITE(6257)), NM(98), SITE(6258));
{ Box* x_13529 = box(Value((500.0 + (num(gap3_13528) * (0.3 + (0.5 * num(({ const Value t10230[] = {seed2_13132->v, Value(981.0), get(out10_13525, NM(80), SITE(6259))}; call(G.hash_268, undefined, t10230, uint32_t(3)); })))))))); double k_13530 = 0.0;
for (bool t10229 = false;; t10229 = true) { if (t10229) { x_13529 = box(x_13529->v); (k_13530 = (k_13530 + 1.0));
 } if (!({ Value t10231 = x_13529->v; less(t10231, Value((num(L5_13527) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t10232 = get(out10_13525, NM(637), SITE(6260)); ({ const Value t10233[] = {Value(function(w691, "", 1, {Value(reinterpret_cast<uint64_t>(x_13529), 0)}, 2))}; invoke(t10232, NM(73), SITE(6261), t10233, uint32_t(1)); }); }))) {
{
double long4_13532 = (62.0 + (24.0 * num(({ const Value t10234[] = {seed2_13132->v, Value(982.0), get(out10_13525, NM(80), SITE(6262))}; call(G.hash_268, undefined, t10234, uint32_t(3)); })))); double v_13533 = (num(({ const Value t10235 = get(get(out10_13525, NM(329), SITE(6263)), NM(721), SITE(6264)); truthy(t10235) ? t10235 : Value(13.0); })) * 0.95);
(void)({ const Value t10236[] = {TX(616), x_13529->v, made(SHAPE(108), {Value(k_13530), Value(long4_13532), Value((0.52 + (0.12 * num(({ const Value t10237[] = {seed2_13132->v, Value(983.0), get(out10_13525, NM(80), SITE(6265)), Value(k_13530)}; call(G.hash_268, undefined, t10237, uint32_t(4)); }))))), Value(({ double t10239 = (num(x_13529->v) / v_13533); (t10239 + (6.0 * (num(({ const Value t10238[] = {seed2_13132->v, Value(984.0), get(out10_13525, NM(80), SITE(6266)), Value(k_13530)}; call(G.hash_268, undefined, t10238, uint32_t(4)); })) - 0.5))); }))})}; call(put7_13526, undefined, t10236, uint32_t(3)); });
}
}
(void)(x_13529->v = ({ Value t10241 = x_13529->v; add(t10241, Value((num(gap3_13528) * (0.7 + (0.6 * num(({ const Value t10240[] = {seed2_13132->v, Value(985.0), get(out10_13525, NM(80), SITE(6267)), Value(k_13530)}; call(G.hash_268, undefined, t10240, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// made5 48122
Value f748(Value s2_13709, Box* find2_13173, Box* here3_13172, Box* journeys9_13142, Box* JOURNEYS_13136, Box* seed2_13132, Box* N8_13150, Box* chapters_13144, Box* build9_13168) { 
Value c2_13710 = f736(s2_13709, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168); Value l_13711 = get(c2_13710, NM(703), SITE(6518)); double x_13712 = (num(s2_13709) - num(get(c2_13710, NM(461), SITE(6519))));
double i_13713 = (num(lengthOf(l_13711, SITE(6520))) - 1.0);
while (((i_13713 > 0.0) && less(get(element(l_13711, i_13713), NM(7), SITE(6521)), Value(x_13712), 1))) {
(i_13713 = (i_13713 - 1.0));
}
return ({ const Value t10507 = get(element(l_13711, i_13713), NM(93), SITE(6522)); truthy(t10507) ? t10507 : (equal(get(element(l_13711, i_13713), NM(91), SITE(6523)), TX(613)) ? TX(613) : TX(43)); });
}
Value w748(const Call& c) { (void)c; Box* find2_13173 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13172 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13150 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13144 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13168 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f748(c[0], find2_13173, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168)); }
// step5 48202
Value f764(Value s2_13759, Value t_13760, Value at19_13193, Box* find2_13173, Box* sky3_13188, Box* windAt_13191, Box* land2_13134, Box* self2_13199, Box* here3_13172, Box* seed2_13132, Box* of4_13187, Box* day0_13140, Box* journeys9_13142, Box* JOURNEYS_13136, Box* N8_13150, Box* chapters_13144, Box* build9_13168, Box* blend4_13177, Box* REG_13135, Box* EDGE8_13176) { if (missing(t_13760)) t_13760 = Value(12.0); 
Value a2_13761 = f692(s2_13759, t_13760, find2_13173, sky3_13188, windAt_13191, land2_13134, self2_13199, here3_13172, seed2_13132, of4_13187, day0_13140, journeys9_13142, JOURNEYS_13136, N8_13150, chapters_13144, build9_13168, blend4_13177, REG_13135, EDGE8_13176);
return listed({get(a2_13761, NM(648), SITE(6551)), get(a2_13761, NM(42), SITE(6552)), get(a2_13761, NM(608), SITE(6553)), ({ const Value t10569 = get(a2_13761, NM(744), SITE(6554)); !t10569.none() ? t10569 : get(a2_13761, NM(729), SITE(6555)); }), get(a2_13761, NM(505), SITE(6556))});
}
Value w764(const Call& c) { (void)c; const Value at19_13193 = c.fn->held_()[0]; Box* find2_13173 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* sky3_13188 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* windAt_13191 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_13134 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* self2_13199 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_13172 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* of4_13187 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* day0_13140 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* N8_13150 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* chapters_13144 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* build9_13168 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* blend4_13177 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_13135 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* EDGE8_13176 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f764(c[0], c[1], at19_13193, find2_13173, sky3_13188, windAt_13191, land2_13134, self2_13199, here3_13172, seed2_13132, of4_13187, day0_13140, journeys9_13142, JOURNEYS_13136, N8_13150, chapters_13144, build9_13168, blend4_13177, REG_13135, EDGE8_13176)); }
// F6 48572
Value f799(Value s2_13986, Value C7_13977, Value sc_13965, Value out10_13967) { 
Value p_13987 = ({ const Value t10838 = C7_13977; ({ const Value t10839[] = {s2_13986}; invoke(t10838, NM(75), SITE(6733), t10839, uint32_t(1)); }); });
if (!truthy(p_13987)) {
(void)({ const Value t10840 = C7_13977; ({ const Value t10841[] = {s2_13986, (p_13987 = ({ const Value t10842 = sc_13965; ({ const Value t10843[] = {s2_13986, out10_13967}; invoke(t10842, NM(178), SITE(6734), t10843, uint32_t(2)); }); }))}; invoke(t10840, NM(76), SITE(6735), t10841, uint32_t(2)); }); });
}
return p_13987;
}
// banana 58003
Value w999(const Call& c) { (void)c;   const Value tint4_15488 = c.fn->held_()[0]; const Value c2_15485 = c.fn->held_()[1]; const Value x_15496 = c.fn->held_()[2]; const Value y_15497 = c.fn->held_()[3];   
(void)({ const Value t14141 = ({ const Value t14140[] = {TX(815)}; call(tint4_15488, undefined, t14140, uint32_t(1)); }); set(c2_15485, NM(289), t14141, SITE(9223)); t14141; });
(void)({ const double t14142 = 0.04; set(c2_15485, NM(290), Value(t14142), SITE(9224)); t14142; });
(void)({ const Value t14143 = c2_15485; invoke(t14143, NM(119), SITE(9225), nullptr, uint32_t(0)); });
(void)({ const Value t14144 = c2_15485; ({ const Value t14145[] = {add(x_15496, Value(0.02)), add(y_15497, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t14144, NM(275), SITE(9226), t14145, uint32_t(5)); }); });
(void)({ const Value t14146 = c2_15485; invoke(t14146, NM(291), SITE(9227), nullptr, uint32_t(0)); });
return undefined;
}
// probe 58232
Value w1061(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value disc2_15492 = c.fn->held_()[3]; const Value it_15498 = c.fn->held_()[4]; const Value line10_15489 = c.fn->held_()[5]; const Value c2_15485 = c.fn->held_()[6]; const Value w_15486 = c.fn->held_()[7];   
(void)({ Value t14413 = listed({listed({Value((num(x_15496) - 0.05)), y_15497}), listed({add(x_15496, Value(0.2)), Value((num(y_15497) - 0.06))})}); f984(t14413, 0.02, ({ const Value t14412[] = {TX(855)}; call(tint4_15488, undefined, t14412, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
(void)({ const Value t14414[] = {Value((num(x_15496) - 0.05)), y_15497, Value(0.03), it_15498, Value(false)}; call(disc2_15492, undefined, t14414, uint32_t(5)); });
return undefined;
}
// near14 63578
Value f1285(Value X_17205, Value i_17179) { Globals& G = *now_; 
return ({ const Value t19759[] = {Value((num(X_17205) - num(get(i_17179, NM(103), SITE(12588)))))}; call(G.tarmac_2032, undefined, t19759, uint32_t(1)); });
}
Value w1285(const Call& c) { (void)c; const Value i_17179 = c.fn->held_()[0]; return Value(f1285(c[0], i_17179)); }
// function 63719
Value w1322(const Call& c) { (void)c;   const Value css12_17322 = c.fn->held_()[0]; const Value n3_17328 = c.fn->held_()[1];  Value t19976 = c[0]; if (t19976.undef()) t19976 = Value(1.0); Value a2_17329 = t19976; 
return ({ const Value t19977[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_17328))) * num(a2_17329)))}; call(css12_17322, undefined, t19977, uint32_t(2)); });
}
// function 65062
static Sleeper g1501(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_17799 = c.fn->held_()[0]; const Value s2_17798 = c.fn->held_()[1]; const Value S44_17797 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t22465 = o_17799; ({ const Value t22466[] = {(less(s2_17798, Value(0.0), 1) ? Value((num(element(get(S44_17797, NM(545), SITE(14296)), 0.0)) - 3.0)) : add(element(get(S44_17797, NM(545), SITE(14297)), 1.0), Value(3.0))), get(S44_17797, NM(522), SITE(14298)), made(SHAPE(271), {Value(4.6)})}; invoke(t22465, NM(1136), SITE(14299), t22466, uint32_t(3)); }); })});
(void)({ const bool t22467 = true; set(o_17799, NM(1144), Value(t22467), SITE(14300)); t22467; });
co_return undefined;
}
Value w1501(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1501(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66256
static Sleeper g1650(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18132 = c[0]; 
Value D11_18133 = ({ const Value t25076[] = {S44_18132}; call(G.door_2157, undefined, t25076, uint32_t(1)); }); Value g_18134 = ({ const Value t25077 = S44_18132; ({ const Value t25078[] = {TX(1453), null, made(SHAPE(290), {Value((num(element(get(S44_18132, NM(545), SITE(16051)), 0.0)) - 3.0)), get(G.Z_2173, NM(784), SITE(16052)), Value(1.15), Value(3.0)})}; invoke(t25077, NM(1139), SITE(16053), t25078, uint32_t(3)); }); });
(void)({ const double t25079 = 1.0; set(g_18134, NM(370), Value(t25079), SITE(16054)); t25079; });
(void)({ const Value t25080 = S44_18132; ({ const Value t25081[] = {({ const Value t25082 = g_18134; ({ const Value t25083[] = {Value((num(D11_18133) - 2.2)), get(G.Z_2173, NM(784), SITE(16055)), made(SHAPE(271), {Value(0.8)})}; invoke(t25082, NM(1136), SITE(16056), t25083, uint32_t(3)); }); })}; invoke(t25080, NM(453), SITE(16057), t25081, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25084 = S44_18132; ({ const Value t25085[] = {Value(6.0)}; invoke(t25084, NM(1079), SITE(16058), t25085, uint32_t(1)); }); })});
Value a2_18135 = ({ const Value t25086 = S44_18132; ({ const Value t25087[] = {TX(1134), TX(78)}; invoke(t25086, NM(1138), SITE(16059), t25087, uint32_t(2)); }); });
(void)({ const Value t25088 = TX(1077); set(a2_18135, NM(84), t25088, SITE(16060)); t25088; });
(void)(co_await Each{({ const Value t25089 = a2_18135; ({ const Value t25090[] = {D11_18133, get(G.Z_2173, NM(784), SITE(16061))}; invoke(t25089, NM(1136), SITE(16062), t25090, uint32_t(2)); }); })});
(void)({ const double t25091 = (-1.0); set(a2_18135, NM(370), Value(t25091), SITE(16063)); t25091; });
(void)(co_await Each{({ const Value t25092 = a2_18135; ({ const Value t25093[] = {TX(1124), Value(4.0), made(SHAPE(182), {TX(1077)})}; invoke(t25092, NM(1140), SITE(16064), t25093, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25094 = S44_18132; ({ const Value t25095[] = {Value(function(w1651, "", 0, {g_18134}, 2)), Value(40.0)}; invoke(t25094, NM(1151), SITE(16065), t25095, uint32_t(2)); }); })});
(void)({ const Value t25096 = S44_18132; ({ const Value t25097[] = {TX(1453), Value((-8.0)), g_18134}; invoke(t25096, NM(1122), SITE(16066), t25097, uint32_t(3)); }); });
(void)({ const Value t25098 = ({ 0.0; undefined; }); set(a2_18135, NM(84), t25098, SITE(16067)); t25098; });
(void)({ const Value t25099 = S44_18132; ({ const Value t25100[] = {TX(1443), Value((-8.0)), a2_18135}; invoke(t25099, NM(1122), SITE(16068), t25100, uint32_t(3)); }); });
(void)({ const Value t25101 = TX(1407); set(a2_18135, NM(361), t25101, SITE(16069)); t25101; });
(void)(co_await Each{({ const Value t25102 = S44_18132; ({ const Value t25103[] = {Value(0.8)}; invoke(t25102, NM(1079), SITE(16070), t25103, uint32_t(1)); }); })});
if (truthy(get(get(S44_18132, NM(1093), SITE(16071)), NM(647), SITE(16072)))) {
(void)({ const Value t25104 = S44_18132; ({ const Value t25105[] = {({ const Value t25106 = Value(function(w1652, "", 0, {a2_18135, D11_18133}, 0)); call(t25106, undefined, nullptr, uint32_t(0)); })}; invoke(t25104, NM(453), SITE(16073), t25105, uint32_t(1)); }); });
} else {
(void)({ const bool t25107 = true; set(a2_18135, NM(1167), Value(t25107), SITE(16074)); t25107; });
}
(void)({ const Value t25108 = S44_18132; ({ const Value t25109[] = {TX(1592), Value((-12.0)), a2_18135}; invoke(t25108, NM(1122), SITE(16075), t25109, uint32_t(3)); }); });
Value l_18136 = listed({({ const Value t25110 = S44_18132; ({ const Value t25111[] = {TX(1134), TX(9)}; invoke(t25110, NM(1138), SITE(16076), t25111, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25112 = element(l_18136, 0.0); ({ const Value t25113[] = {add(D11_18133, Value(4.0)), get(G.Z_2173, NM(784), SITE(16077))}; invoke(t25112, NM(1136), SITE(16078), t25113, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25114 = element(l_18136, 0.0); ({ const Value t25115[] = {TX(1074), Value(4.0), made(SHAPE(299), {TX(635), Value((-1.0))})}; invoke(t25114, NM(1140), SITE(16079), t25115, uint32_t(3)); }); })});
Value w_18137 = ({ const Value t25116 = S44_18132; ({ const Value t25117[] = {({ Obj* t25118 = object(6); copyInto(t25118, ({ const Value t25119 = S44_18132; ({ const Value t25120[] = {TX(1122)}; invoke(t25119, NM(425), SITE(16080), t25120, uint32_t(1)); }); })); t25118->put(NM(588), TX(1609)); t25118->put(NM(258), TX(1610)); t25118->put(NM(297), Value(2.0)); t25118->put(NM(597), TX(1610)); t25118->put(NM(786), Value(1.0)); Value{t25118}; }), TX(13)}; invoke(t25116, NM(1138), SITE(16081), t25117, uint32_t(2)); }); });
(void)({ const Value t25121 = TX(82); set(w_18137, NM(84), t25121, SITE(16082)); t25121; });
(void)(co_await Each{({ const Value t25122 = w_18137; ({ const Value t25123[] = {Value((num(get(g_18134, NM(7), SITE(16083))) - 2.4)), get(G.Z_2173, NM(784), SITE(16084))}; invoke(t25122, NM(1136), SITE(16085), t25123, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25124 = w_18137; ({ const Value t25125[] = {TX(1238), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t25124, NM(1140), SITE(16086), t25125, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25126 = w_18137; ({ const Value t25127[] = {TX(1386), Value(4.0), made(SHAPE(273), {Value(1.0)})}; invoke(t25126, NM(1140), SITE(16087), t25127, uint32_t(3)); }); })});
(void)({ const Value t25128 = S44_18132; ({ const Value t25129[] = {TX(1601), Value((-12.0)), g_18134}; invoke(t25128, NM(1122), SITE(16088), t25129, uint32_t(3)); }); });
(void)({ const double t25130 = (-1.0); set(g_18134, NM(370), Value(t25130), SITE(16089)); t25130; });
(void)(co_await Each{({ const Value t25131 = S44_18132; ({ const Value t25132[] = {({ const Value t25133 = w_18137; ({ const Value t25134[] = {Value((num(element(get(S44_18132, NM(545), SITE(16090)), 0.0)) - 4.0)), get(G.Z_2173, NM(784), SITE(16091)), made(SHAPE(271), {Value(0.9)})}; invoke(t25133, NM(1136), SITE(16092), t25134, uint32_t(3)); }); }), ({ const Value t25135 = Value(function(w1653, "", 0, {S44_18132, g_18134}, 0)); call(t25135, undefined, nullptr, uint32_t(0)); })}; invoke(t25131, NM(292), SITE(16093), t25132, uint32_t(2)); }); })});
(void)({ const bool t25137 = ({ const bool t25136 = true; set(w_18137, NM(1144), Value(t25136), SITE(16094)); t25136; }); set(g_18134, NM(1144), Value(t25137), SITE(16095)); t25137; });
(void)({ const bool t25138 = false; set(a2_18135, NM(1167), Value(t25138), SITE(16096)); t25138; });
(void)({ const double t25139 = 0.0; set(a2_18135, NM(698), Value(t25139), SITE(16097)); t25139; });
(void)(co_await Each{({ const Value t25140 = a2_18135; ({ const Value t25141[] = {add(D11_18133, Value(0.6)), get(G.Z_2173, NM(784), SITE(16098))}; invoke(t25140, NM(1136), SITE(16099), t25141, uint32_t(2)); }); })});
(void)({ const Value t25142 = S44_18132; ({ const Value t25143[] = {TX(1422), Value((-14.0)), a2_18135}; invoke(t25142, NM(1122), SITE(16100), t25143, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25144 = S44_18132; ({ const Value t25145[] = {({ const Value t25146 = a2_18135; ({ const Value t25147[] = {TX(1431), Value(3.0)}; invoke(t25146, NM(1140), SITE(16101), t25147, uint32_t(2)); }); }), ({ const Value t25148 = element(l_18136, 0.0); ({ const Value t25149[] = {TX(1264), Value(2.0)}; invoke(t25148, NM(1140), SITE(16102), t25149, uint32_t(2)); }); })}; invoke(t25144, NM(292), SITE(16103), t25145, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25150 = S44_18132; ({ const Value t25151[] = {({ const Value t25152 = a2_18135; ({ const Value t25153[] = {Value(1.0)}; invoke(t25152, NM(143), SITE(16104), t25153, uint32_t(1)); }); }), ({ const Value t25154 = element(l_18136, 0.0); ({ const Value t25155[] = {Value(1.0)}; invoke(t25154, NM(143), SITE(16105), t25155, uint32_t(1)); }); })}; invoke(t25150, NM(292), SITE(16106), t25151, uint32_t(2)); }); })});
co_return undefined;
}
Value w1650(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1650(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66420
Value w1666(const Call& c) { (void)c;   const Value S44_18159 = c.fn->held_()[0];  Value m3_18170 = c[0]; Value i_18171 = c[1]; 
return ({ const Value t25410 = Value(function(w1667, "", 0, {S44_18159, i_18171, m3_18170}, 0)); call(t25410, undefined, nullptr, uint32_t(0)); });
}
// function 67541
static Sleeper g1797(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18545 = c[0]; 
Value a2_18546 = ({ const Value t27760 = S44_18545; ({ const Value t27761[] = {({ const Value t27762 = S44_18545; ({ const Value t27763[] = {TX(1138), TX(1122), TX(1345), TX(1129)}; invoke(t27762, NM(1137), SITE(17773), t27763, uint32_t(4)); }); }), ({ const Value t27764 = S44_18545; ({ const Value t27765[] = {TX(13), TX(9)}; invoke(t27764, NM(1137), SITE(17774), t27765, uint32_t(2)); }); })}; invoke(t27760, NM(1138), SITE(17775), t27761, uint32_t(2)); }); });
(void)({ const Value t27766 = ({ 0.0; undefined; }); set(a2_18546, NM(84), t27766, SITE(17776)); t27766; });
(void)(co_await Each{({ const Value t27767 = a2_18546; ({ const Value t27768[] = {get(S44_18545, NM(7), SITE(17777)), get(S44_18545, NM(522), SITE(17778)), G.slow2_2167}; invoke(t27767, NM(1136), SITE(17779), t27768, uint32_t(3)); }); })});
for (Walk t27769(listed({TX(1181), TX(1497), ({ const Value t27770 = S44_18545; ({ const Value t27771[] = {TX(1432), TX(1510)}; invoke(t27770, NM(1137), SITE(17780), t27771, uint32_t(2)); }); }), TX(1181)})); t27769.next();) { Value p_18547 = t27769.now();
(void)(co_await Each{({ const Value t27772 = a2_18546; ({ const Value t27773[] = {p_18547, ({ const Value t27774 = S44_18545; ({ const Value t27775[] = {Value(3.0), Value(4.5)}; invoke(t27774, NM(126), SITE(17781), t27775, uint32_t(2)); }); })}; invoke(t27772, NM(1140), SITE(17782), t27773, uint32_t(2)); }); })});
}
if (truthy(({ const Value t27776 = S44_18545; ({ const Value t27777[] = {Value(0.5)}; invoke(t27776, NM(124), SITE(17783), t27777, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27778[] = {S44_18545, a2_18546, add(get(S44_18545, NM(7), SITE(17784)), Value(1.5)), Value(0.4)}; call(G.leap_7532, undefined, t27778, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t27779[] = {S44_18545, a2_18546, ({ const Value t27780 = S44_18545; ({ const Value t27781[] = {Value(6.0), Value(14.0)}; invoke(t27780, NM(126), SITE(17785), t27781, uint32_t(2)); }); })}; call(G.idle_7541, undefined, t27779, uint32_t(3)); })});
(void)(co_await Each{({ const Value t27782 = a2_18546; ({ const Value t27783[] = {Value(0.0), G.slow2_2167}; invoke(t27782, NM(143), SITE(17786), t27783, uint32_t(2)); }); })});
co_return undefined;
}
Value w1797(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1797(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67592
Value w1804(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18563 = c.fn->held_()[0];  Value q2_18567 = c[0]; Value i_18568 = c[1]; 
return ({ const Value t27905[] = {S44_18563, q2_18567, Value(({ double t27906 = (num(get(q2_18567, NM(7), SITE(17863))) - 0.12); (t27906 - (num(i_18568) * 0.16)); })), Value(0.0), Value((0.02 + (num(i_18568) * 0.01)))}; call(G.lob_7531, undefined, t27905, uint32_t(5)); });
}
// sniff 67745
static Sleeper g1819(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18607 = c[0]; Value d_18608 = c[1]; Value t28140 = c[2]; if (t28140.undef()) t28140 = Value(2.0); Value n3_18609 = t28140; 
(void)({ const bool t28141 = true; set(d_18608, NM(1141), Value(t28141), SITE(18029)); t28141; });
{ double i_18610 = 0.0;
for (; less(Value(i_18610), n3_18609, 0); (i_18610 = (i_18610 + 1.0))) {
{
(void)(co_await Each{({ const Value t28143 = d_18608; ({ const Value t28144[] = {({ Value t28147 = get(d_18608, NM(7), SITE(18030)); add(t28147, ({ const Value t28145 = S44_18607; ({ const Value t28146[] = {Value((-0.9)), Value(0.9)}; invoke(t28145, NM(126), SITE(18031), t28146, uint32_t(2)); }); })); }), ({ Value t28150 = get(d_18608, NM(522), SITE(18032)); add(t28150, ({ const Value t28148 = S44_18607; ({ const Value t28149[] = {Value((-0.2)), Value(0.2)}; invoke(t28148, NM(126), SITE(18033), t28149, uint32_t(2)); }); })); }), made(SHAPE(271), {Value(0.7)})}; invoke(t28143, NM(1136), SITE(18034), t28144, uint32_t(3)); }); })});
(void)({ const double t28151 = 1.0; set(d_18608, NM(1001), Value(t28151), SITE(18035)); t28151; });
(void)(co_await Each{({ const Value t28152 = S44_18607; ({ const Value t28153[] = {({ const Value t28154 = S44_18607; ({ const Value t28155[] = {Value(0.8), Value(2.2)}; invoke(t28154, NM(126), SITE(18036), t28155, uint32_t(2)); }); })}; invoke(t28152, NM(1079), SITE(18037), t28153, uint32_t(1)); }); })});
(void)({ const double t28156 = 0.0; set(d_18608, NM(1001), Value(t28156), SITE(18038)); t28156; });
}
} }
co_return undefined;
}
Value w1819(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1819(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leash 70848
Value f1939(Value K2_19066, Value P15_19067, Value a2_19068) { Globals& G = *now_; 
Value o_19069 = get(a2_19068, NM(1172), SITE(19395)); double m3_19070 = ({ Value t30113 = get(K2_19066, NM(116), SITE(19396)); (num(t30113) / num(({ Value t30112 = get(o_19069, NM(522), SITE(19397)); add(t30112, get(K2_19066, NM(517), SITE(19398))); }))); }); Value B14_19071 = ({ Value t30114 = G.BEASTS_1993; element(t30114, get(a2_19068, NM(1161), SITE(19399))); }); Value k_19072 = ({ const Value t30115 = get(o_19069, NM(152), SITE(19400)); truthy(t30115) ? t30115 : Value(1.0); }); Value x02_19073 = ({ Value t30119 = ({ const Value t30116 = K2_19066; ({ const Value t30117[] = {({ Value t30118 = get(P15_19067, NM(103), SITE(19401)); add(t30118, get(o_19069, NM(7), SITE(19402))); }), get(o_19069, NM(522), SITE(19403))}; invoke(t30116, NM(523), SITE(19404), t30117, uint32_t(2)); }); }); add(t30119, Value((((num(get(o_19069, NM(370), SITE(19405))) * 0.12) * m3_19070) * num(k_19072)))); }); double y02_19074 = ({ Value t30125 = ({ const Value t30120 = K2_19066; ({ const Value t30121[] = {({ const Value t30122 = get(K2_19066, NM(515), SITE(19406)); ({ const Value t30123[] = {({ Value t30124 = get(P15_19067, NM(103), SITE(19407)); add(t30124, get(o_19069, NM(7), SITE(19408))); })}; invoke(t30122, NM(42), SITE(19409), t30123, uint32_t(1)); }); }), get(o_19069, NM(522), SITE(19410))}; invoke(t30120, NM(524), SITE(19411), t30121, uint32_t(2)); }); }); (num(t30125) - ((0.92 * m3_19070) * num(k_19072))); }); Value x12_19075 = ({ Value t30130 = ({ const Value t30126 = K2_19066; ({ const Value t30127[] = {({ Value t30128 = get(P15_19067, NM(103), SITE(19412)); add(t30128, get(a2_19068, NM(7), SITE(19413))); }), get(a2_19068, NM(522), SITE(19414))}; invoke(t30126, NM(523), SITE(19415), t30127, uint32_t(2)); }); }); add(t30130, Value(((({ Value t30129 = get(a2_19068, NM(370), SITE(19416)); (num(t30129) * num(get(B14_19071, NM(227), SITE(19417)))); }) * 0.4) * m3_19070))); }); double y12_19076 = ({ Value t30136 = ({ const Value t30131 = K2_19066; ({ const Value t30132[] = {({ const Value t30133 = get(K2_19066, NM(515), SITE(19418)); ({ const Value t30134[] = {({ Value t30135 = get(P15_19067, NM(103), SITE(19419)); add(t30135, get(a2_19068, NM(7), SITE(19420))); })}; invoke(t30133, NM(42), SITE(19421), t30134, uint32_t(1)); }); }), get(a2_19068, NM(522), SITE(19422))}; invoke(t30131, NM(524), SITE(19423), t30132, uint32_t(2)); }); }); (num(t30136) - ((num(get(B14_19071, NM(227), SITE(19424))) * 0.74) * m3_19070)); });
(void)({ const Value t30137 = get(K2_19066, NM(186), SITE(19425)); invoke(t30137, NM(119), SITE(19426), nullptr, uint32_t(0)); });
(void)({ const Value t30138 = get(K2_19066, NM(186), SITE(19427)); ({ const Value t30139[] = {x02_19073, Value(y02_19074)}; invoke(t30138, NM(326), SITE(19428), t30139, uint32_t(2)); }); });
(void)({ const Value t30140 = get(K2_19066, NM(186), SITE(19429)); ({ const Value t30141[] = {Value((num(add(x02_19073, x12_19075)) / 2.0)), add(({ const Value t30142[] = {Value(y02_19074), Value(y12_19076)}; call(G.max9_2211, undefined, t30142, uint32_t(2)); }), Value((0.1 * m3_19070))), x12_19075, Value(y12_19076)}; invoke(t30140, NM(327), SITE(19430), t30141, uint32_t(4)); }); });
(void)({ Value t30148 = get(K2_19066, NM(186), SITE(19432)); ({ const Value t30147 = ({ const Value t30144 = ({ const Value t30143[] = {K2_19066}; call(G.toner_2230, undefined, t30143, uint32_t(1)); }); ({ const Value t30145[] = {({ const Value t30146 = get(a2_19068, NM(1142), SITE(19431)); truthy(t30146) ? t30146 : TX(1161); })}; call(t30144, undefined, t30145, uint32_t(1)); }); }); set(t30148, NM(289), t30147, SITE(19433)); t30147; }); });
(void)({ Value t30151 = get(K2_19066, NM(186), SITE(19434)); ({ const Value t30150 = ({ const Value t30149[] = {Value(1.0), Value((0.022 * m3_19070))}; call(G.max9_2211, undefined, t30149, uint32_t(2)); }); set(t30151, NM(290), t30150, SITE(19435)); t30150; }); });
(void)({ const Value t30152 = get(K2_19066, NM(186), SITE(19436)); invoke(t30152, NM(291), SITE(19437), nullptr, uint32_t(0)); });
return undefined;
}
// function 73325
Value w1983(const Call& c) { Globals& G = *now_; (void)c;   const Value body3_19542 = c.fn->held_()[0]; const Value cx_19547 = c.fn->held_()[1]; const double ar_19564 = num(c.fn->held_()[2]); const double al_19563 = num(c.fn->held_()[3]); const Value ice_19559 = c.fn->held_()[4]; const Value s1_19557 = c.fn->held_()[5]; const Value s2_19558 = c.fn->held_()[6]; const Value k_19549 = c.fn->held_()[7]; const Value gone2_19560 = c.fn->held_()[8]; const Value ph_19545 = c.fn->held_()[9]; const Value wa_19548 = c.fn->held_()[10]; const Value top0_19565 = c.fn->held_()[11]; const double dome3_19566 = num(c.fn->held_()[12]); const Value thin4_19568 = c.fn->held_()[13]; const Value droop_19567 = c.fn->held_()[14]; const Value foot8_19550 = c.fn->held_()[15]; const double rain2_19569 = num(c.fn->held_()[16]); const double rx_19572 = num(c.fn->held_()[17]); const double rw_19573 = num(c.fn->held_()[18]);  Value X_19574 = c[0]; Value Y_19575 = c[1]; Value o_19576 = c[2]; 
(void)({ const Value t31218[] = {X_19574, Y_19575, o_19576}; call(body3_19542, undefined, t31218, uint32_t(3)); });
Value a2_19577 = G.A_2288; Value h4_19578 = G.H3_2289; Value q2_19579 = G.O_2290; Value v__19580 = G.F__2291;
double d_19581 = (num(X_19574) - num(cx_19547)); double D11_19582 = std::sqrt(((d_19581 * d_19581) + 0.0025)); double lee_19583 = (0.5 - (0.5 * std::tanh((d_19581 / 0.07)))); Value reach9_19584 = ({ const Value t31219[] = {Value(ar_19564), Value(al_19563), Value(lee_19583)}; call(G.mix3_265, undefined, t31219, uint32_t(3)); }); double side8_19585 = (D11_19582 / num(reach9_19584)); double soft9_19586 = (num(({ const Value t31220[] = {Y_19575, Value(0.46), Value(0.8)}; call(G.ease_267, undefined, t31220, uint32_t(3)); })) * num(ice_19559));
if (((soft9_19586 > 0.0) && less(a2_19577, Value(0.0), 1))) {
{
Value v_19587 = ({ const Value t31221[] = {({ Value t31223 = add(Value((num(X_19574) * 1.5)), s1_19557); add(t31223, Value((0.1 * num(({ const Value t31222[] = {Value((num(X_19574) * 3.0)), Value((num(Y_19575) * 2.0))}; call(G.fb_2286, undefined, t31222, uint32_t(2)); }))))); }), add(Value((num(Y_19575) * 0.42)), s2_19558)}; call(G.fb_2286, undefined, t31221, uint32_t(2)); });
(void)(h4_19578 = ({ const Value t31224[] = {h4_19578, Value(({ double t31225 = ((0.5 * num(h4_19578)) + 0.1); (t31225 + (0.05 * num(v_19587))); })), Value((0.8 * soft9_19586))}; call(G.mix3_265, undefined, t31224, uint32_t(3)); }));
(void)(q2_19579 = ({ const Value t31226[] = {q2_19579, Value((0.1 + (0.22 * num(({ const Value t31227[] = {Value((0.4 - num(v_19587)))}; call(G.clamp4_264, undefined, t31227, uint32_t(1)); }))))), Value((0.55 * soft9_19586))}; call(G.mix3_265, undefined, t31226, uint32_t(3)); }));
(void)(a2_19577 = Value(({ Value t31229 = a2_19577; (num(t31229) * (1.0 - ((0.25 * soft9_19586) * num(({ const Value t31228[] = {Value((0.16 - num(v_19587))), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t31228, uint32_t(3)); }))))); })));
(void)(v__19580 = Value((num(v__19580) * (1.0 - (0.72 * soft9_19586)))));
(void)(a2_19577 = Value(({ Value t31231 = a2_19577; (num(t31231) * (1.0 - (num(ice_19559) * num(({ const Value t31230[] = {Y_19575, Value((num(k_19549) - 0.13)), add(k_19549, Value(0.01))}; call(G.ease_267, undefined, t31230, uint32_t(3)); }))))); })));
}
}
if (less(gone2_19560, Value(0.0), 1)) {
(void)(a2_19577 = Value(({ Value t31235 = a2_19577; (num(t31235) * (1.0 - (num(gone2_19560) * num(({ const Value t31232[] = {Value(({ double t31234 = (1.12 - num(Y_19575)); (t31234 + (0.5 * num(({ const Value t31233[] = {add(Value((num(X_19574) * 0.8)), s1_19557), add(Value((num(Y_19575) * 0.8)), s2_19558)}; call(G.fb_2286, undefined, t31233, uint32_t(2)); })))); })), Value(0.15), Value(0.62)}; call(G.ease_267, undefined, t31232, uint32_t(3)); }))))); })));
}
if (((less(ice_19559, Value(0.0), 1) && less(Y_19575, Value(0.5), 1)) && (side8_19585 < 1.4))) {
{
Value m3_19588 = ({ const Value t31236[] = {add(Value((num(X_19574) * 0.22)), s1_19557), Value(({ double t31237 = (num(Y_19575) * 0.5); (t31237 + (num(ph_19545) * 0.01)); }))}; call(G.fb_2286, undefined, t31236, uint32_t(2)); }); Value m22_19589 = ({ const Value t31238[] = {add(Value((num(X_19574) * 0.8)), s2_19558), add(Value((num(Y_19575) * 1.1)), s1_19557)}; call(G.fb_2286, undefined, t31238, uint32_t(2)); }); double up6_19590 = std::exp((-Jpow((d_19581 / (num(wa_19548) * 0.6)), 2.0))); double top3_19591 = ({ double t31243 = ({ double t31241 = ({ double t31240 = (num(top0_19565) - ((num(({ const Value t31239[] = {Value(0.05), Value(0.022), Value(lee_19583)}; call(G.mix3_265, undefined, t31239, uint32_t(3)); })) * side8_19585) * side8_19585)); (t31240 - (0.016 * num(m3_19588))); }); (t31241 + (0.012 * num(m22_19589))); }); (t31243 + ((dome3_19566 * up6_19590) * (0.7 + (0.9 * num(({ const Value t31242[] = {add(Value((num(X_19574) * 1.2)), s1_19557), Value((num(Y_19575) * 1.2))}; call(G.wo_2287, undefined, t31242, uint32_t(2)); })))))); }); double bell5_19592 = std::exp(({ double t31245 = (-Jmax(0.0, (D11_19582 - (num(wa_19548) * 0.62)))); (t31245 / num(({ const Value t31244[] = {Value(0.05), Value(0.1), Value(lee_19583)}; call(G.mix3_265, undefined, t31244, uint32_t(3)); }))); })); double thick_19593 = ({ Value t31246 = add(add(thin4_19568, Value((0.055 * (1.0 - Jmin(1.0, side8_19585))))), Value((0.16 * bell5_19592))); (num(t31246) * (1.0 - (0.35 * num(gone2_19560)))); }); double low9_19594 = ({ double t31248 = ({ double t31247 = ((top3_19591 - thick_19593) - ((num(droop_19567) * side8_19585) * lee_19583)); (t31247 + (0.034 * num(m22_19589))); }); (t31248 + (0.02 * num(m3_19588))); }); Value t_19595 = ({ const Value t31249[] = {Value(((num(Y_19575) - low9_19594) / Jmax(0.01, thick_19593)))}; call(G.clamp4_264, undefined, t31249, uint32_t(1)); });
Value fan2_19596 = ({ const Value t31250[] = {add(Value((d_19581 * 0.2)), s1_19557), add(Value((({ double t31251 = (num(t_19595) * 0.22); (t31251 + (0.1 * num(m3_19588))); }) * (1.0 + (0.4 * side8_19585)))), s2_19558)}; call(G.fb_2286, undefined, t31250, uint32_t(2)); }); Value fine2_19597 = ({ const Value t31252[] = {add(Value((d_19581 * 0.42)), s2_19558), add(Value(({ double t31253 = (num(t_19595) * 0.62); (t31253 + (0.08 * num(m22_19589))); })), s1_19557)}; call(G.fb_2286, undefined, t31252, uint32_t(2)); }); double rag_19598 = ({ double t31255 = ({ double t31254 = (side8_19585 + (0.34 * num(m3_19588))); (t31254 + (0.3 * num(fan2_19596))); }); (t31255 + (0.12 * num(m22_19589))); }); double e_19599 = (({ double t31265 = ({ double t31260 = ({ Value t31258 = ({ const Value t31256[] = {Y_19575, Value(((low9_19594 - 0.03) - (0.045 * side8_19585))), Value((low9_19594 + 0.06))}; call(G.ease_267, undefined, t31256, uint32_t(3)); }); (num(t31258) * (1.0 - num(({ const Value t31257[] = {Y_19575, Value((top3_19591 - 0.022)), Value((top3_19591 + 0.014))}; call(G.ease_267, undefined, t31257, uint32_t(3)); })))); }); (t31260 * (1.0 - num(({ const Value t31259[] = {Value(rag_19598), Value(0.42), Value(1.12)}; call(G.ease_267, undefined, t31259, uint32_t(3)); })))); }); (t31265 * num(({ const Value t31261[] = {Value((1.02 + ({ double t31264 = ({ double t31262 = (0.7 * num(fan2_19596)); (t31262 + (0.55 * num(fine2_19597))); }); (t31264 * num(({ const Value t31263[] = {Value(side8_19585), Value(0.05), Value(0.8)}; call(G.ease_267, undefined, t31263, uint32_t(3)); }))); })))}; call(G.clamp4_264, undefined, t31261, uint32_t(1)); }))); }) * num(ice_19559));
if ((e_19599 > 0.004)) {
{
double e__19600 = ({ Value t31267 = ({ const Value t31266[] = {Value(e_19599), Value(0.0), Value(0.9)}; call(G.ease_267, undefined, t31266, uint32_t(3)); }); (num(t31267) * (1.0 - ((0.55 * up6_19590) * num(a2_19577)))); }); double w_19601 = (e__19600 / ((e__19600 + (num(a2_19577) * (1.0 - e__19600))) + 0.001)); Value a0_19602 = a2_19577;
(void)(v__19580 = ({ const Value t31268[] = {v__19580, Value(0.3), ({ const Value t31269[] = {Value(e_19599), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t31269, uint32_t(3)); })}; call(G.mix3_265, undefined, t31268, uint32_t(3)); }));
(void)(h4_19578 = ({ const Value t31270[] = {h4_19578, Value(({ double t31272 = ({ double t31271 = (0.26 + (0.07 * num(t_19595))); (t31271 + (0.018 * num(fan2_19596))); }); (t31272 + (0.005 * num(fine2_19597))); })), Value(w_19601)}; call(G.mix3_265, undefined, t31270, uint32_t(3)); }));
(void)(q2_19579 = ({ const Value t31273[] = {q2_19579, Value(({ double t31279 = ({ double t31277 = (({ double t31275 = (0.5 * (1.0 - (0.9 * num(a0_19602)))); (t31275 * (1.0 - num(({ const Value t31274[] = {t_19595, Value(0.02), Value(0.75)}; call(G.ease_267, undefined, t31274, uint32_t(3)); })))); }) * (1.0 - (0.5 * Jmin(1.0, side8_19585)))); (t31277 + (0.26 * num(({ const Value t31276[] = {Value((0.35 - num(fan2_19596)))}; call(G.clamp4_264, undefined, t31276, uint32_t(1)); })))); }); (t31279 + (0.2 * num(({ const Value t31278[] = {Value((0.3 - num(fine2_19597)))}; call(G.clamp4_264, undefined, t31278, uint32_t(1)); })))); })), Value(w_19601)}; call(G.mix3_265, undefined, t31273, uint32_t(3)); }));
(void)(a2_19577 = Value((1.0 - ({ double t31282 = (1.0 - num(a2_19577)); (t31282 * (1.0 - ({ Value t31281 = ({ const Value t31280[] = {Value(e_19599)}; call(G.clamp4_264, undefined, t31280, uint32_t(1)); }); (num(t31281) * ((0.96 - (0.34 * Jmin(1.0, side8_19585))) - (0.28 * num(gone2_19560)))); }))); }))));
}
}
}
}
if ((less(Y_19575, add(foot8_19550, Value(0.05)), 0) && (rain2_19569 > 0.0))) {
{
double u_19603 = (({ double t31283 = (num(X_19574) - rx_19572); (t31283 + ((num(Y_19575) - num(foot8_19550)) * 0.5)); }) / rw_19573); Value st6_19604 = ({ const Value t31284[] = {add(Value(({ double t31285 = (num(X_19574) * 1.1); (t31285 + (num(Y_19575) * 0.55)); })), s1_19557), Value((num(Y_19575) * 0.05))}; call(G.fb_2286, undefined, t31284, uint32_t(2)); }); double v_19605 = ({ double t31290 = ({ double t31288 = (((std::exp((((-u_19603) * u_19603) * 1.3)) * num(({ const Value t31286[] = {Value((0.7 + (0.7 * num(st6_19604))))}; call(G.clamp4_264, undefined, t31286, uint32_t(1)); }))) * rain2_19569) * 0.78); (t31288 * num(({ const Value t31287[] = {Y_19575, Value((-0.05)), Value(0.05)}; call(G.ease_267, undefined, t31287, uint32_t(3)); }))); }); (t31290 * (1.0 - num(({ const Value t31289[] = {Y_19575, Value((num(foot8_19550) - 0.02)), add(foot8_19550, Value(0.05))}; call(G.ease_267, undefined, t31289, uint32_t(3)); })))); });
if ((v_19605 > 0.003)) {
{
(void)(v__19580 = Value(({ Value t31292 = v__19580; (num(t31292) * (1.0 - ({ double t31291 = (v_19605 * (1.0 - num(a2_19577))); (t31291 / (1.0 - ((1.0 - num(a2_19577)) * (1.0 - v_19605)))); }))); })));
(void)(h4_19578 = ({ const Value t31293[] = {h4_19578, Value(0.2), Value((v_19605 * (1.0 - num(a2_19577))))}; call(G.mix3_265, undefined, t31293, uint32_t(3)); }));
(void)(q2_19579 = ({ const Value t31294[] = {q2_19579, Value(0.62), Value((v_19605 * (1.0 - num(a2_19577))))}; call(G.mix3_265, undefined, t31294, uint32_t(3)); }));
(void)(a2_19577 = Value((1.0 - ((1.0 - num(a2_19577)) * (1.0 - v_19605)))));
}
}
}
}
(void)(G.A_2288 = Value(({ Value t31297 = a2_19577; (num(t31297) * num(({ const Value t31295[] = {Value(0.62), Value(1.0), ({ const Value t31296[] = {Y_19575, Value(0.06), Value(0.34)}; call(G.ease_267, undefined, t31296, uint32_t(3)); })}; call(G.mix3_265, undefined, t31295, uint32_t(3)); }))); })));
(void)(G.H3_2289 = h4_19578);
(void)(G.O_2290 = ({ const Value t31298[] = {q2_19579}; call(G.clamp4_264, undefined, t31298, uint32_t(1)); }));
(void)(G.F__2291 = v__19580);
return undefined;
}
// blown 78790
Value f2070(Value p_20586, Value s2_20587) { Globals& G = *now_; if (missing(s2_20587)) s2_20587 = Value(object()); 
(void)f2053(p_20586, Value(1.0), made(SHAPE(404), {Value(0.0), TX(1890)}));
double a2_20588 = (-0.36); Value t_20589 = ({ const Value t33151 = get(s2_20587, NM(174), SITE(21396)); truthy(t33151) ? t33151 : Value(0.0); }); Value on14_20590 = get(s2_20587, NM(563), SITE(21397));
{ double q2_20593 = 0.0;
for (; (q2_20593 < 4.0); (q2_20593 = (q2_20593 + 1.0))) {
{
double x_20594 = ((a2_20588 + 0.1) + (q2_20593 * 0.125));
(void)({ const Value t33153 = p_20586; ({ const Value t33154[] = {glue({TX(89), Value((x_20594 + 0.03)), TX(1851), Value((x_20594 + 0.02)), TX(1891), Value((x_20594 - 0.05)), TX(1892), Value((x_20594 - 0.13)), TX(1893), Value((x_20594 - 0.16)), TX(1894)}), Value(0.0), G.INK5_2492, Value(0.062)}; invoke(t33153, NM(473), SITE(21398), t33154, uint32_t(4)); }); });
(void)({ const Value t33155 = p_20586; ({ const Value t33156[] = {glue({TX(89), Value((x_20594 + 0.03)), TX(1851), Value((x_20594 + 0.02)), TX(1891), Value((x_20594 - 0.05)), TX(1892), Value((x_20594 - 0.13)), TX(1893), Value((x_20594 - 0.16)), TX(1894)}), Value(0.0), TX(1895), Value(0.046)}; invoke(t33155, NM(473), SITE(21399), t33156, uint32_t(4)); }); });
(void)({ const Value t33157 = p_20586; ({ const Value t33158[] = {Value((x_20594 - 0.162)), Value(0.445), Value(0.026), Value(0.01), TX(1896), G.INK5_2492, Value(0.003)}; invoke(t33157, NM(472), SITE(21400), t33158, uint32_t(7)); }); });
if (truthy(({ const Value t33160 = on14_20590; !truthy(t33160) ? t33160 : Value((std::sin(({ double t33159 = (num(t_20589) * 40.0); (t33159 + (q2_20593 * 9.0)); })) > 0.1)); }))) {
{
double h4_20595 = (0.1 + (0.09 * std::fabs(std::sin(({ double t33161 = (num(t_20589) * 53.0); (t33161 + (q2_20593 * 5.0)); })))));
(void)({ const Value t33162 = p_20586; ({ const Value t33163[] = {glue({TX(89), Value((x_20594 - 0.185)), TX(1897), Value((x_20594 - 0.2)), TX(67), Value((0.45 + (h4_20595 * 0.6))), TX(67), Value((x_20594 - 0.19)), TX(67), Value((0.45 + h4_20595)), TX(393), Value((x_20594 - 0.15)), TX(67), Value((0.45 + (h4_20595 * 0.6))), TX(67), Value((x_20594 - 0.14)), TX(1898)}), TX(1899), Value(0.0)}; invoke(t33162, NM(473), SITE(21401), t33163, uint32_t(3)); }); });
(void)({ const Value t33164 = p_20586; ({ const Value t33165[] = {glue({TX(89), Value((x_20594 - 0.175)), TX(1897), Value((x_20594 - 0.18)), TX(67), Value((0.45 + (h4_20595 * 0.4))), TX(67), Value((x_20594 - 0.175)), TX(67), Value((0.45 + (h4_20595 * 0.6))), TX(393), Value((x_20594 - 0.155)), TX(67), Value((0.45 + (h4_20595 * 0.4))), TX(67), Value((x_20594 - 0.15)), TX(1898)}), TX(1900), Value(0.0)}; invoke(t33164, NM(473), SITE(21402), t33165, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t33166 = p_20586; ({ const Value t33167[] = {Value((a2_20588 + 0.06)), Value(0.5), Value(0.54), Value(0.2), ({ const Value t33168 = p_20586; ({ const Value t33169[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.7), listed({Value(0.0), TX(1832)}), listed({Value(0.6), TX(1901)}), listed({Value(1.0), TX(1902)})}; invoke(t33168, NM(127), SITE(21403), t33169, uint32_t(7)); }); }), G.INK5_2492, Value(0.025)}; invoke(t33166, NM(61), SITE(21404), t33167, uint32_t(7)); }); });
{ double e_20596 = 0.0;
for (; (e_20596 < 8.0); (e_20596 = (e_20596 + 1.0))) {
(void)({ const Value t33171 = p_20586; ({ const Value t33172[] = {listed({listed({Value(((a2_20588 + 0.1) + (e_20596 * 0.062))), Value(0.515)}), listed({Value(((a2_20588 + 0.1) + (e_20596 * 0.062))), Value(0.685)})}), TX(1903), Value(0.009)}; invoke(t33171, NM(117), SITE(21405), t33172, uint32_t(3)); }); });
} }
(void)({ const Value t33173 = p_20586; ({ const Value t33174[] = {Value((a2_20588 + 0.12)), Value(0.7), Value(0.42), Value(0.03), TX(1842)}; invoke(t33173, NM(61), SITE(21406), t33174, uint32_t(5)); }); });
(void)({ const Value t33175 = p_20586; ({ const Value t33176[] = {glue({TX(89), Value((a2_20588 + 0.14)), TX(1904), Value((a2_20588 + 0.12)), TX(1905), Value((a2_20588 + 0.3)), TX(1906), Value((a2_20588 + 0.56)), TX(1907), Value((a2_20588 + 0.58)), TX(1908)}), TX(1834), G.INK5_2492, Value(0.012)}; invoke(t33175, NM(473), SITE(21407), t33176, uint32_t(4)); }); });
(void)({ const Value t33177 = p_20586; ({ const Value t33178[] = {glue({TX(89), Value((a2_20588 + 0.16)), TX(1909), Value((a2_20588 + 0.16)), TX(1910), Value((a2_20588 + 0.3)), TX(1911)}), Value(0.0), TX(1912), Value(0.012)}; invoke(t33177, NM(473), SITE(21408), t33178, uint32_t(4)); }); });
(void)({ const Value t33179 = p_20586; ({ const Value t33180[] = {Value((a2_20588 + 0.545)), Value(0.75), Value(0.035), Value(0.2), TX(1841)}; invoke(t33179, NM(61), SITE(21409), t33180, uint32_t(5)); }); });
for (Walk t33181(listed({Value(0.795), Value(0.855), Value(0.915)})); t33181.next();) { Value y_20597 = t33181.now();
(void)({ const Value t33182 = p_20586; ({ const Value t33183[] = {Value((a2_20588 + 0.562)), y_20597, Value(0.021), TX(1866), G.INK5_2492, Value(0.003)}; invoke(t33182, NM(171), SITE(21410), t33183, uint32_t(6)); }); });
}
(void)({ const Value t33184 = p_20586; ({ const Value t33185[] = {listed({listed({Value((a2_20588 + 0.54)), Value(0.752)}), listed({Value((a2_20588 + 0.67)), Value(0.752)}), listed({Value((a2_20588 + 0.585)), Value(0.79)})}), TX(1913), TX(1914), Value(0.004)}; invoke(t33184, NM(124), SITE(21411), t33185, uint32_t(4)); }); });
for (Walk t33186(listed({listed({Value(0.57), Value(0.765)}), listed({Value(0.6), Value(0.762)}), listed({Value(0.585), Value(0.776)}), listed({Value(0.63), Value(0.757)})})); t33186.next();) { const Value t33187 = listOf(t33186.now()); Value x_20598 = element(t33187, 0.0); Value y_20599 = element(t33187, 1.0);
(void)({ const Value t33188 = p_20586; ({ const Value t33189[] = {add(Value(a2_20588), x_20598), y_20599, Value(0.003), TX(1914), Value(0.0)}; invoke(t33188, NM(171), SITE(21412), t33189, uint32_t(5)); }); });
}
double b_20591 = 0.385;
(void)({ const Value t33190 = p_20586; ({ const Value t33191[] = {Value((b_20591 - 0.02)), Value(0.13), Value(0.07), Value(0.5), TX(1915), G.INK5_2492, Value(0.035)}; invoke(t33190, NM(61), SITE(21413), t33191, uint32_t(7)); }); });
{ double y_20600 = 0.16;
for (; (y_20600 < 0.61); (void)(y_20600 = (y_20600 + 0.03))) {
(void)({ const Value t33193 = p_20586; ({ const Value t33194[] = {listed({listed({Value((b_20591 - 0.018)), Value(({ double t33195 = y_20600; (t33195 + (truthy(on14_20590) ? Jmod((num(t_20589) * 3.0), 0.03) : 0.0)); }))}), listed({Value((b_20591 + 0.048)), Value(({ double t33196 = y_20600; (t33196 + (truthy(on14_20590) ? Jmod((num(t_20589) * 3.0), 0.03) : 0.0)); }))})}), TX(1916), Value(0.007)}; invoke(t33193, NM(117), SITE(21414), t33194, uint32_t(3)); }); });
} }
for (Walk t33197(listed({listed({Value(0.17), Value(0.08)}), listed({Value(0.6), Value(0.06)})})); t33197.next();) { const Value t33198 = listOf(t33197.now()); Value y_20601 = element(t33198, 0.0); Value r4_20602 = element(t33198, 1.0);
(void)({ const Value t33199 = p_20586; ({ const Value t33200[] = {Value((b_20591 - 0.03)), Value((num(y_20601) - num(r4_20602))), Value(0.09), Value((num(r4_20602) * 2.0)), TX(1866), G.INK5_2492, Value(0.015)}; invoke(t33199, NM(61), SITE(21415), t33200, uint32_t(7)); }); });
}
if (!equal(get(s2_20587, NM(1400), SITE(21416)), Value(0.0))) {
(void)({ const Value t33201 = p_20586; ({ const Value t33202[] = {Value((b_20591 + 0.03)), Value(0.42), Value(function(w2071, "", 1, {}, 2))}; invoke(t33201, NM(638), SITE(21417), t33202, uint32_t(3)); }); });
}
(void)({ const Value t33203 = p_20586; ({ const Value t33204[] = {Value((a2_20588 + 0.03)), Value(0.262), Value(0.58), Value(0.009), TX(1881), Value(0.0)}; invoke(t33203, NM(61), SITE(21418), t33204, uint32_t(6)); }); });
Value R6_20592 = ({ const Value t33205[] = {Value(8.0)}; call(G.rng_2493, undefined, t33205, uint32_t(1)); });
{ double n3_20605 = 0.0;
for (; (n3_20605 < 12.0); (n3_20605 = (n3_20605 + 1.0))) {
{
double x_20606 = ((a2_20588 + 0.06) + (num(call(R6_20592, undefined, nullptr, uint32_t(0))) * 0.5)); double y_20607 = (0.275 + (num(call(R6_20592, undefined, nullptr, uint32_t(0))) * 0.025));
(void)({ const Value t33207 = p_20586; ({ const Value t33208[] = {listed({listed({Value(x_20606), Value(y_20607)}), listed({Value(((x_20606 + 0.02) + (num(call(R6_20592, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_20607 + ((num(call(R6_20592, undefined, nullptr, uint32_t(0))) - 0.5) * 0.014)))})}), TX(1917), Value(0.0025)}; invoke(t33207, NM(117), SITE(21419), t33208, uint32_t(3)); }); });
}
} }
(void)({ const Value t33209[] = {p_20586, listed({listed({Value(0.17), Value(0.14)}), listed({Value(0.22), Value(0.14)}), listed({Value(0.27), Value(0.14)}), listed({Value(0.32), Value(0.14)})}), Value(0.014)}; call(G.bolts_2500, undefined, t33209, uint32_t(3)); });
(void)({ const Value t33210 = p_20586; ({ const Value t33211[] = {Value((-0.12)), Value(0.115), Value(0.19), Value(0.062), TX(1870), Value(0.0), Value(0.008)}; invoke(t33210, NM(61), SITE(21420), t33211, uint32_t(7)); }); });
(void)({ const Value t33212 = p_20586; ({ const Value t33213[] = {TX(1918), Value(0.0), TX(1870), Value(0.007)}; invoke(t33212, NM(473), SITE(21421), t33213, uint32_t(4)); }); });
if ((({ Value t33214 = get(p_20586, NM(152), SITE(21422)); (num(t33214) * num(get(G.Pen2_2427, NM(522), SITE(21423)))); }) > 190.0)) {
(void)({ const Value t33215 = p_20586; ({ const Value t33216[] = {TX(1919), Value((-0.025)), Value(0.132), Value(0.034), TX(1873), TX(11), Value(600.0)}; invoke(t33215, NM(174), SITE(21424), t33216, uint32_t(7)); }); });
}
return undefined;
}
Value w2070(const Call& c) { (void)c;  return Value(f2070(c[0], c[1])); }
// some2 80314
Value f2175(Value f3_21386, bool uniform_21306, Value Q6_21297, Value M7_21298) { 
return (uniform_21306 ? ({ const Value t34595[] = {element(Q6_21297, 0.0)}; call(f3_21386, undefined, t34595, uint32_t(1)); }) : ({ const Value t34596 = Q6_21297; ({ const Value t34597[] = {Value(function(w2176, "", 2, {M7_21298, f3_21386}, 2))}; invoke(t34596, NM(73), SITE(22282), t34597, uint32_t(1)); }); }));
}
// loose3 80319
Value f2178(Value q2_21392, Value S44_21304) { 
return ({ const Value t34604 = ({ const Value t34602 = get(S44_21304, NM(97), SITE(22283)); !truthy(t34602) ? t34602 : Value(less(get(q2_21392, NM(58), SITE(22284)), Value(0.3), 0)); }); !truthy(t34604) ? t34604 : Value(less(({ Value t34603 = get(q2_21392, NM(126), SITE(22285)); add(t34603, get(q2_21392, NM(302), SITE(22286))); }), Value(2.1), 0)); });
}
Value w2178(const Call& c) { (void)c; const Value S44_21304 = c.fn->held_()[0]; return Value(f2178(c[0], S44_21304)); }
// function 80376
Value w2214(const Call& c) { (void)c;     Value q2_21456 = c[0]; 
return Value(less(get(q2_21456, NM(740), SITE(22319)), Value(0.3), 1));
}
// finely 81086
Value f2262(Value T6_21911, Value into2_21912, double W9_21913, double H7_21914) { Globals& G = *now_; 
Value row9_21915 = ({ const Value t35576[] = {Value((G.TX_2607 * 3.0))}; construct(global(NM(205), SITE(22649)), t35576, uint32_t(1)); }); double S44_21917 = 8.0; double C7_21918 = (std::ceil((W9_21913 / S44_21917)) + 1.0); Value at19_21919 = Value(array()); Value a2_21920 = ({ const Value t35577[] = {Value((C7_21918 * 3.0))}; construct(global(NM(205), SITE(22650)), t35577, uint32_t(1)); });
{ double k_21926 = 0.0;
for (; (k_21926 < C7_21918); (k_21926 = (k_21926 + 1.0))) {
(void)({ const Value t35579 = at19_21919; ({ const Value t35580[] = {({ double t35583 = ({ double t35582 = (G.TX_2607 - 1.0); Jmin(t35582, ({ double t35581 = (((k_21926 * S44_21917) + 0.5) / W9_21913); (t35581 * (G.TX_2607 - 1.0)); })); }); f2263(t35583, G.TX_2607); })}; invoke(t35579, NM(2), SITE(22651), t35580, uint32_t(1)); }); });
} }
{ double y_21927 = 0.0;
for (; (y_21927 < H7_21914); (y_21927 = (y_21927 + 1.0))) {
{
const Value t35587 = listOf(({ double t35586 = ({ double t35585 = ((y_21927 + 0.5) / H7_21914); (t35585 * (G.TY_2608 - 1.0)); }); f2263(t35586, G.TY_2608); })); Value i_21928 = element(t35587, 0.0); Value p_21929 = element(t35587, 1.0); Value q2_21930 = element(t35587, 2.0); Value r4_21931 = element(t35587, 3.0); Value s2_21932 = element(t35587, 4.0); double o0_21933 = (({ double t35588 = Jmax(0.0, (num(i_21928) - 1.0)); (t35588 * G.TX_2607); }) * 4.0); double o1_21934 = ((num(i_21928) * G.TX_2607) * 4.0); double o2_21935 = (({ Value t35589 = add(i_21928, Value(1.0)); (num(t35589) * G.TX_2607); }) * 4.0); double o3_21936 = (({ double t35591 = ({ double t35590 = (G.TY_2608 - 1.0); Jmin(t35590, num(add(i_21928, Value(2.0)))); }); (t35591 * G.TX_2607); }) * 4.0);
{ double x_21939 = 0.0; double n3_21940 = 0.0;
for (; ({ double t35593 = x_21939; (t35593 < G.TX_2607); }); (x_21939 = (x_21939 + 1.0))) {
{ double e_21941 = 0.0;
for (; (e_21941 < 3.0); (e_21941 = (e_21941 + 1.0)), (n3_21940 = (n3_21940 + 1.0))) {
{
double j_21942 = ({ double t35595 = (x_21939 * 4.0); (t35595 + e_21941); });
(void)({ double t35600 = n3_21940; ({ const double t35599 = ({ double t35598 = ({ double t35597 = ({ double t35596 = (num(p_21929) * num(element(T6_21911, (o0_21933 + j_21942)))); (t35596 + (num(q2_21930) * num(element(T6_21911, (o1_21934 + j_21942))))); }); (t35597 + (num(r4_21931) * num(element(T6_21911, (o2_21935 + j_21942))))); }); (t35598 + (num(s2_21932) * num(element(T6_21911, (o3_21936 + j_21942))))); }); put(row9_21915, Value(t35600), Value(t35599)); t35599; }); });
}
} }
} }
{ double k_21943 = 0.0;
for (; (k_21943 < C7_21918); (k_21943 = (k_21943 + 1.0))) {
{
const Value t35602 = listOf(element(at19_21919, k_21943)); Value i2_21944 = element(t35602, 0.0); Value p2_21945 = element(t35602, 1.0); Value q3_21946 = element(t35602, 2.0); Value r5_21947 = element(t35602, 3.0); Value s3_21948 = element(t35602, 4.0); double b0_21949 = (Jmax(0.0, (num(i2_21944) - 1.0)) * 3.0); double b1_21950 = (num(i2_21944) * 3.0); double b2_21951 = (b1_21950 + 3.0); double b3_21952 = (({ double t35603 = (G.TX_2607 - 1.0); Jmin(t35603, num(add(i2_21944, Value(2.0)))); }) * 3.0);
{ double e_21953 = 0.0;
for (; (e_21953 < 3.0); (e_21953 = (e_21953 + 1.0))) {
(void)({ double t35610 = ({ double t35608 = (k_21943 * 3.0); (t35608 + e_21953); }); ({ const double t35609 = ({ double t35607 = ({ double t35606 = ({ double t35605 = (num(p2_21945) * num(element(row9_21915, (b0_21949 + e_21953)))); (t35605 + (num(q3_21946) * num(element(row9_21915, (b1_21950 + e_21953))))); }); (t35606 + (num(r5_21947) * num(element(row9_21915, (b2_21951 + e_21953))))); }); (t35607 + (num(s3_21948) * num(element(row9_21915, (b3_21952 + e_21953))))); }); put(a2_21920, Value(t35610), Value(t35609)); t35609; }); });
} }
}
} }
double o_21937 = ((y_21927 * W9_21913) * 4.0); double g_21938 = double(i32(double(u32(Jimul((y_21927 + 1.0), 40503.0)) >> (u32(3.0) & 31))) & i32(8191.0));
{ double k_21954 = 0.0; double x_21955 = 0.0;
for (; (x_21955 < W9_21913); (k_21954 = (k_21954 + 1.0))) {
{
Value R6_21956 = element(a2_21920, (k_21954 * 3.0)); Value G23_21957 = element(a2_21920, ((k_21954 * 3.0) + 1.0)); Value B14_21958 = element(a2_21920, ((k_21954 * 3.0) + 2.0));
double dR_21959 = (({ Value t35612 = element(a2_21920, ((k_21954 * 3.0) + 3.0)); (num(t35612) - num(R6_21956)); }) / S44_21917); double dG_21960 = (({ Value t35613 = element(a2_21920, ((k_21954 * 3.0) + 4.0)); (num(t35613) - num(G23_21957)); }) / S44_21917); double dB_21961 = (({ Value t35614 = element(a2_21920, ((k_21954 * 3.0) + 5.0)); (num(t35614) - num(B14_21958)); }) / S44_21917);
{ double n3_21962 = Jmin(S44_21917, (W9_21913 - x_21955));
for (; (n3_21962 > 0.0); (n3_21962 = (n3_21962 - 1.0)), (x_21955 = (x_21955 + 1.0)), (void)(o_21937 = (o_21937 + 4.0))) {
{
(void)({ double t35619 = o_21937; ({ const double t35618 = (num(({ Value t35617 = R6_21956; add(t35617, ({ Value t35616 = G.GRAIN_271; element(t35616, g_21938); })); })) - 0.5); put(into2_21912, Value(t35619), Value(t35618)); t35618; }); });
(void)({ double t35623 = (o_21937 + 1.0); ({ const double t35622 = (num(({ Value t35621 = G23_21957; add(t35621, ({ Value t35620 = G.GRAIN_271; element(t35620, double(i32((g_21938 + 2711.0)) & i32(8191.0))); })); })) - 0.5); put(into2_21912, Value(t35623), Value(t35622)); t35622; }); });
(void)({ double t35627 = (o_21937 + 2.0); ({ const double t35626 = (num(({ Value t35625 = B14_21958; add(t35625, ({ Value t35624 = G.GRAIN_271; element(t35624, double(i32((g_21938 + 5417.0)) & i32(8191.0))); })); })) - 0.5); put(into2_21912, Value(t35627), Value(t35626)); t35626; }); });
(void)({ const double t35628 = 255.0; put(into2_21912, Value((o_21937 + 3.0)), Value(t35628)); t35628; });
(void)(g_21938 = double(i32((g_21938 + 1.0)) & i32(8191.0)));
(void)(R6_21956 = add(R6_21956, Value(dR_21959)));
(void)(G23_21957 = add(G23_21957, Value(dG_21960)));
(void)(B14_21958 = add(B14_21958, Value(dB_21961)));
}
} }
}
} }
}
} }
return undefined;
}
// tan 82526
double f2282(Value X_22453, Value box11_22159, Box* w_22163, Box* f3_22179) { 
return (({ double t37442 = (num(X_22453) - num(get(box11_22159, NM(7), SITE(24010)))); (t37442 - (num(w_22163->v) / 2.0)); }) / num(f3_22179->v));
}
Value w2282(const Call& c) { (void)c; const Value box11_22159 = c.fn->held_()[0]; Box* w_22163 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2282(c[0], box11_22159, w_22163, f3_22179)); }
// h22 83282
Value f2316(double X_22753, Value R22_22751, Box* land2_22176, double n3_22732, Box* f3_22179, double dx2_22750, Value world_22160) { 
return (truthy(R22_22751) ? ({ Value t38119 = get(R22_22751, NM(140), SITE(24389)); element(t38119, ({ const Value t38117 = land2_22176->v; ({ const Value t38118[] = {Value((n3_22732 + 1.0)), f3_22179->v, Value(Jround((X_22753 / dx2_22750)))}; invoke(t38117, NM(1502), SITE(24390), t38118, uint32_t(3)); }); })); }) : Value(({ Value t38124 = ({ const Value t38120 = world_22160; ({ const Value t38121[] = {Value(X_22753)}; invoke(t38120, NM(42), SITE(24391), t38121, uint32_t(1)); }); }); (num(t38124) - num(({ const Value t38122 = land2_22176->v; ({ const Value t38123[] = {Value(X_22753), Value(30.0)}; invoke(t38122, NM(531), SITE(24392), t38123, uint32_t(2)); }); }))); })));
}
// face8 83761
Value f2356(double a3_23101, double b_23102, double m3_23097, Box* B14_22327, Box* Y_22326, Value RIM3_22330, Box* RG_22172, Box* ra_22211, Box* rb_22212, Value world_22160, double n3_23091, double i0_23094, Box* c2_22158, Value x02_23096, Box* SP_22261, Value r4_23098, Value z_23092, Box* airy2_22257, Box* time_22173, Box* L5_22216, Value st6_22161, Box* here3_22186) { Globals& G = *now_; 
if (((b_23102 - a3_23101) < 2.0)) {
return undefined;
}
Value cap6_23103 = ({ const Value t38707[] = {Value((3.4 * m3_23097)), Value(1.0), Value(9.0)}; call(G.clamp4_264, undefined, t38707, uint32_t(3)); });
(void)({ const Value t38708 = c2_22158->v; invoke(t38708, NM(119), SITE(24668), nullptr, uint32_t(0)); });
{ double i_23107 = a3_23101;
for (; (i_23107 <= b_23102); (i_23107 = (i_23107 + 1.0))) {
(void)({ const Value t38710 = c2_22158->v; ({ const Value t38711[] = {add(x02_23096, Value(({ double t38712 = i_23107; (t38712 * num(SP_22261->v)); }))), f2357(i_23107, B14_22327, Y_22326, RIM3_22330, cap6_23103, RG_22172, ra_22211, rb_22212, world_22160, n3_23091, i0_23094)}; invoke(t38710, NM(276), SITE(24669), t38711, uint32_t(2)); }); });
} }
{ double i_23108 = b_23102;
for (; (i_23108 >= a3_23101); (i_23108 = (i_23108 - 1.0))) {
(void)({ const Value t38714 = c2_22158->v; ({ const Value t38715[] = {add(x02_23096, Value(({ double t38716 = i_23108; (t38716 * num(SP_22261->v)); }))), element(B14_22327->v, i_23108)}; invoke(t38714, NM(276), SITE(24670), t38715, uint32_t(2)); }); });
} }
(void)({ const Value t38717 = c2_22158->v; invoke(t38717, NM(277), SITE(24671), nullptr, uint32_t(0)); });
(void)({ Value t38720 = c2_22158->v; ({ const Value t38719 = ({ const Value t38718[] = {r4_23098}; call(G.css2_2576, undefined, t38718, uint32_t(1)); }); set(t38720, NM(27), t38719, SITE(24672)); t38719; }); });
(void)({ const Value t38721[] = {Value(function(w2358, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22158), 0)}, 2))}; call(G.row_1074, undefined, t38721, uint32_t(1)); });
(void)({ const Value t38722 = c2_22158->v; invoke(t38722, NM(119), SITE(24673), nullptr, uint32_t(0)); });
{ double e_23109 = 1.0;
for (; (e_23109 < 6.0); (e_23109 = (e_23109 + 1.0))) {
{
bool pen7_23110 = false;
{ double i_23111 = a3_23101;
for (; (i_23111 <= b_23102); (i_23111 = (i_23111 + 1.0))) {
{
double hh_23112 = ({ Value t38725 = element(B14_22327->v, i_23111); (num(t38725) - num(f2357(i_23111, B14_22327, Y_22326, RIM3_22330, cap6_23103, RG_22172, ra_22211, rb_22212, world_22160, n3_23091, i0_23094))); }); double d_23113 = ({ double t38728 = ({ double t38726 = ((e_23109 / 6.0) * 34.0); (t38726 * (less(z_23092, Value(900.0), 0) ? 1.0 : ((900.0 / num(z_23092)) + 0.25))); }); (t38728 + (3.0 * num(({ const Value t38727[] = {get(world_22160, NM(516), SITE(24674)), Value((744.0 + e_23109)), Value(((i0_23094 + i_23111) / 6.0))}; call(G.noise_269, undefined, t38727, uint32_t(3)); })))); });
if (((d_23113 > (hh_23112 - 1.5)) || less(({ const Value t38729[] = {get(world_22160, NM(516), SITE(24675)), Value((750.0 + e_23109)), Value((((i0_23094 + i_23111) / 7.0) + (n3_23091 * 9.0)))}; call(G.noise_269, undefined, t38729, uint32_t(3)); }), Value((-0.3)), 0))) {
{
(void)(pen7_23110 = false);
continue;
}
}
if (pen7_23110) { (void)({ const Value t38730 = c2_22158->v; ({ const Value t38731[] = {add(x02_23096, Value(({ double t38732 = i_23111; (t38732 * num(SP_22261->v)); }))), add(f2357(i_23111, B14_22327, Y_22326, RIM3_22330, cap6_23103, RG_22172, ra_22211, rb_22212, world_22160, n3_23091, i0_23094), Value(d_23113))}; invoke(t38730, NM(276), SITE(24676), t38731, uint32_t(2)); }); });
 } else { (void)({ const Value t38733 = c2_22158->v; ({ const Value t38734[] = {add(x02_23096, Value(({ double t38735 = i_23111; (t38735 * num(SP_22261->v)); }))), add(f2357(i_23111, B14_22327, Y_22326, RIM3_22330, cap6_23103, RG_22172, ra_22211, rb_22212, world_22160, n3_23091, i0_23094), Value(d_23113))}; invoke(t38733, NM(326), SITE(24677), t38734, uint32_t(2)); }); });
 }
(void)(pen7_23110 = true);
}
} }
}
} }
{ double i_23114 = (a3_23101 + 1.0);
for (; (i_23114 < b_23102); (i_23114 = (i_23114 + 1.0))) {
if (less(({ const Value t38737[] = {get(world_22160, NM(516), SITE(24678)), Value(757.0), Value((i0_23094 + i_23114)), Value(n3_23091)}; call(G.hash_268, undefined, t38737, uint32_t(4)); }), Value(0.15), 0)) {
{
double hh_23115 = ({ Value t38738 = element(B14_22327->v, i_23114); (num(t38738) - num(f2357(i_23114, B14_22327, Y_22326, RIM3_22330, cap6_23103, RG_22172, ra_22211, rb_22212, world_22160, n3_23091, i0_23094))); });
(void)({ const Value t38739 = c2_22158->v; ({ const Value t38740[] = {add(x02_23096, Value(({ double t38741 = i_23114; (t38741 * num(SP_22261->v)); }))), add(f2357(i_23114, B14_22327, Y_22326, RIM3_22330, cap6_23103, RG_22172, ra_22211, rb_22212, world_22160, n3_23091, i0_23094), Value((hh_23115 * 0.1)))}; invoke(t38739, NM(326), SITE(24679), t38740, uint32_t(2)); }); });
(void)({ const Value t38742 = c2_22158->v; ({ const Value t38743[] = {add(add(x02_23096, Value(({ double t38744 = i_23114; (t38744 * num(SP_22261->v)); }))), Value(2.0)), ({ Value t38746 = f2357(i_23114, B14_22327, Y_22326, RIM3_22330, cap6_23103, RG_22172, ra_22211, rb_22212, world_22160, n3_23091, i0_23094); add(t38746, Value((hh_23115 * (0.3 + (0.5 * num(({ const Value t38745[] = {get(world_22160, NM(516), SITE(24680)), Value(758.0), Value((i0_23094 + i_23114))}; call(G.hash_268, undefined, t38745, uint32_t(3)); }))))))); })}; invoke(t38742, NM(276), SITE(24681), t38743, uint32_t(2)); }); });
}
}
} }
(void)({ Value t38750 = c2_22158->v; ({ const Value t38749 = ({ const Value t38747[] = {({ const Value t38748[] = {r4_23098, G.BLACK8_2656, Value(0.55)}; call(G.mixc3_2577, undefined, t38748, uint32_t(3)); }), Value((0.5 * (1.0 - f2609(z_23092, st6_22161, here3_22186))))}; call(G.css2_2576, undefined, t38747, uint32_t(2)); }); set(t38750, NM(289), t38749, SITE(24682)); t38749; }); });
(void)({ const double t38751 = 0.8; set(c2_22158->v, NM(290), Value(t38751), SITE(24683)); t38751; });
(void)({ const Value t38752 = c2_22158->v; invoke(t38752, NM(291), SITE(24684), nullptr, uint32_t(0)); });
(void)({ const Value t38753 = c2_22158->v; invoke(t38753, NM(119), SITE(24685), nullptr, uint32_t(0)); });

{ double i_23117 = a3_23101;
for (; (i_23117 <= b_23102); (i_23117 = (i_23117 + 1.0))) {
(void)({ const Value t38755 = c2_22158->v; ({ const Value t38756[] = {add(x02_23096, Value(({ double t38757 = i_23117; (t38757 * num(SP_22261->v)); }))), Value(({ Value t38758 = element(B14_22327->v, i_23117); (num(t38758) - (f2359(i_23117, world_22160, n3_23091, i0_23094, time_22173, z_23092) * 1.5)); }))}; invoke(t38755, NM(276), SITE(24686), t38756, uint32_t(2)); }); });
} }
{ double i_23118 = b_23102;
for (; (i_23118 >= a3_23101); (i_23118 = (i_23118 - 1.0))) {
(void)({ const Value t38760 = c2_22158->v; ({ const Value t38761[] = {add(x02_23096, Value(({ double t38762 = i_23118; (t38762 * num(SP_22261->v)); }))), ({ Value t38763 = element(B14_22327->v, i_23118); add(t38763, Value((f2359(i_23118, world_22160, n3_23091, i0_23094, time_22173, z_23092) * 0.5))); })}; invoke(t38760, NM(276), SITE(24687), t38761, uint32_t(2)); }); });
} }
(void)({ const Value t38764 = c2_22158->v; invoke(t38764, NM(277), SITE(24688), nullptr, uint32_t(0)); });
(void)({ Value t38768 = c2_22158->v; ({ const Value t38767 = ({ const Value t38765[] = {({ const Value t38766[] = {get(L5_22216->v, NM(49), SITE(24689)), G.WHITE10_2653, Value((0.8 * num(get(L5_22216->v, NM(502), SITE(24690)))))}; call(G.mixc3_2577, undefined, t38766, uint32_t(3)); }), Value((0.22 + (0.48 * num(get(L5_22216->v, NM(502), SITE(24691))))))}; call(G.css2_2576, undefined, t38765, uint32_t(2)); }); set(t38768, NM(27), t38767, SITE(24692)); t38767; }); });
(void)({ const Value t38769 = c2_22158->v; invoke(t38769, NM(204), SITE(24693), nullptr, uint32_t(0)); });
return undefined;
}
// rivers 83821
Value f2362(Value n3_23137, Value Y2_23138, Value x02_23139, double N8_23140, double SP__23141, Box* SP_22261, Value world_22160, Box* land2_22176, Box* PX_22194, Box* PY_22195, Value box11_22159, Box* right2_22193, Box* water5_22275, Value seaAt_22272, Box* f3_22179, Box* dz_22171, Box* WX_22217, Box* s2_22181, Box* carX_22189, Value FRONT5_22308, Box* c2_22158, Box* tone3_22259, Box* frost_22249, Box* L5_22216, Box* yh_22191, Box* H0_22188, Box* snowy7_22248, Box* white2_22210, Box* ground8_22252, Box* RG_22172, Box* airy2_22257, Value st6_22161, Box* here3_22186) { Globals& G = *now_; if (missing(SP__23141)) SP__23141 = num(SP_22261->v); 
if (truthy(get(get(world_22160, NM(104), SITE(24712)), NM(1074), SITE(24713)))) {
return undefined;
}
for (Walk t38819(({ const Value t38820 = get(land2_22176->v, NM(1503), SITE(24714)); truthy(t38820) ? t38820 : Value(array()); })); t38819.next();) { Value b_23142 = t38819.now();
{
Value under_2_23143 = Value(function(w2363, "under_2", 1, {x02_23139, Value(SP__23141), Value(N8_23140), Y2_23138}, 0));
if (less(get(b_23142, NM(693), SITE(24715)), Value(15.0), 0)) {
continue;
}
double mid6_23144 = (num(({ Value t38821 = get(b_23142, NM(103), SITE(24716)); add(t38821, get(b_23142, NM(101), SITE(24717))); })) / 2.0); Value E2_23146 = ({ const Value t38822 = listed({Value((num(n3_23137) - 1.0)), n3_23137, add(n3_23137, Value(1.0)), add(n3_23137, Value(2.0))}); ({ const Value t38823[] = {Value(function(w2365, "", 1, {FRONT5_22308, Value(mid6_23144), Value(reinterpret_cast<uint64_t>(land2_22176), 0), b_23142, Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), world_22160, Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0)}, 2))}; invoke(t38822, NM(16), SITE(24718), t38823, uint32_t(1)); }); }); const Value t38824 = listOf(E2_23146); Value far8_23147 = element(t38824, 0.0); Value a2_23148 = element(t38824, 1.0); Value e_23149 = element(t38824, 2.0);
if (((((!truthy(a2_23148) || !truthy(e_23149)) || ({ Value t38825 = element(e_23149, 1.0); less(t38825, add(element(a2_23148, 1.0), Value(2.0)), 0); })) || ({ double t38827 = ({ Value t38826 = element(a2_23148, 0.0); Jmax(num(t38826), num(element(e_23149, 0.0))); }); (t38827 < (num(get(box11_22159, NM(7), SITE(24719))) - 300.0)); })) || ({ double t38829 = ({ Value t38828 = element(a2_23148, 0.0); Jmin(num(t38828), num(element(e_23149, 0.0))); }); less(Value(t38829), add(right2_22193->v, Value(300.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t38830 = water5_22275->v; !truthy(t38830) ? t38830 : Value(f2629(Value(mid6_23144), land2_22176, world_22160, RG_22172)); }))) {
continue;
}
double turn9_23150 = ((less(({ const Value t38831[] = {Value(double(i32(num(get(b_23142, NM(103), SITE(24720)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t38831, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * 22.0); bool tip2_23152 = (!truthy(far8_23147) || equal(n3_23137, Value(4.0)));
double gone_2_23153 = 0.0; double deep__23154 = 0.0;
if (truthy(({ const bool t38832 = !tip2_23152; !t38832 ? Value(t38832) : far8_23147; }))) {
{ double q2_23183 = 7.0; Value was_23184 = Value(0.0);
for (; (q2_23183 >= 1.0); (q2_23183 = (q2_23183 - 1.0))) {
{
Value p__23185 = ({ double t38834 = (num(n3_23137) - 1.0); f2366(Value(t38834), Value((q2_23183 / 8.0)), E2_23146, n3_23137, land2_22176, b_23142, turn9_23150, f3_22179, dz_22171, WX_22217, FRONT5_22308); }); Value v2_23186 = ({ const Value t38835[] = {p__23185}; call(under_2_23143, undefined, t38835, uint32_t(1)); });
if (less(v2_23186, Value(0.0), 2)) {
{
(void)(gone_2_23153 = ((q2_23183 < 7.0) ? (1.0 - (({ double t38837 = q2_23183; (t38837 + (truthy(was_23184) ? ({ double t38836 = (-num(v2_23186)); (t38836 / (num(was_23184) - num(v2_23186))); }) : 0.0)); }) / 8.0)) : 0.0));
break;
}
}
(void)(was_23184 = v2_23186);
(void)(gone_2_23153 = (1.0 - (q2_23183 / 8.0)));
if (truthy(p__23185)) {
(void)(deep__23154 = ({ double t38839 = deep__23154; Jmax(t38839, ({ double t38838 = (4.0 * num(v2_23186)); (t38838 / num(element(p__23185, 2.0))); })); }));
}
}
} }
}
double share9_23155 = 0.0;
if (less(n3_23137, Value((num(lengthOf(G.Z3_2646, SITE(24721))) - 1.0)), 3)) {
{ double q2_23187 = 1.0; double k2_23188 = (num(lengthOf(G.Z3_2646, SITE(24722))) - 1.0);
for (; (q2_23187 < 8.0); (q2_23187 = (q2_23187 + 1.0))) {
{
Value p__23189 = f2366(Value(k2_23188), Value((q2_23187 / 8.0)), E2_23146, n3_23137, land2_22176, b_23142, turn9_23150, f3_22179, dz_22171, WX_22217, FRONT5_22308);
if (!truthy(p__23189)) {
{
(void)(share9_23155 = (share9_23155 + (1.0 / 7.0)));
continue;
}
}
Value X_23190 = add(s2_22181->v, Value((({ double t38841 = (num(element(p__23189, 0.0)) - num(carX_22189->v)); (t38841 * num(add(FRONT5_22308, dz_22171->v))); }) / num(f3_22179->v))));
(void)(share9_23155 = ({ double t38850 = share9_23155; (t38850 + (num(({ const Value t38842[] = {Value((({ double t38849 = (({ Value t38848 = element(p__23189, 1.0); (num(t38848) - f2591(Value(({ Value t38847 = ({ const Value t38843 = world_22160; ({ const Value t38844[] = {X_23190}; invoke(t38843, NM(42), SITE(24723), t38844, uint32_t(1)); }); }); (num(t38847) - num(({ const Value t38845 = land2_22176->v; ({ const Value t38846[] = {X_23190, Value(30.0)}; invoke(t38845, NM(531), SITE(24724), t38846, uint32_t(2)); }); }))); })), FRONT5_22308, yh_22191, H0_22188, f3_22179, dz_22171)); }) * 4.0); (t38849 / num(element(p__23189, 2.0))); }) / 1.5))}; call(G.clamp4_264, undefined, t38842, uint32_t(1)); })) / 7.0)); }));
}
} }
}
double hide__23156 = (less(n3_23137, Value(8.0), 1) ? 0.0 : ({ Value t38853 = ({ const Value t38851[] = {Value(gone_2_23153), Value(0.2), Value(0.4)}; call(G.ease_267, undefined, t38851, uint32_t(3)); }); Jmax(num(t38853), num(({ const Value t38852[] = {Value(deep__23154), Value(1.6), Value(3.6)}; call(G.ease_267, undefined, t38852, uint32_t(3)); }))); })); double over25_23157 = ((tip2_23152 || !truthy(far8_23147)) ? 0.0 : (less(n3_23137, Value(7.0), 0) ? 0.12 : ({ double t38857 = ((1.0 - hide__23156) * num(({ const Value t38854[] = {Value((gone_2_23153 + 0.3)), Value(0.5), Value(0.7)}; call(G.clamp4_264, undefined, t38854, uint32_t(3)); }))); Jmin(t38857, (((({ Value t38855 = get(G.ROCK_2648, NM(103), SITE(24726)); equal(t38855, get(b_23142, NM(103), SITE(24727))); }) && ({ Value t38856 = get(G.ROCK_2648, NM(780), SITE(24728)); equal(t38856, Value((num(n3_23137) - 1.0))); })) && less(get(G.ROCK_2648, NM(125), SITE(24729)), Value(0.0), 1)) ? (0.45 * (1.0 - num(get(G.ROCK_2648, NM(125), SITE(24725))))) : 1.0)); }))); double show__23158 = (1.0 - num(({ const Value t38858[] = {Value(share9_23155), Value(0.25), Value(0.5)}; call(G.ease_267, undefined, t38858, uint32_t(3)); }))); Value at__23159 = Value(function(w2368, "at_", 1, {n3_23137, E2_23146, Value(reinterpret_cast<uint64_t>(land2_22176), 0), b_23142, Value(turn9_23150), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(WX_22217), 0), FRONT5_22308}, 2));
if ((show__23158 < 0.02)) {
continue;
}
Box* from__23160 = box(Value((-over25_23157)));
if (truthy(({ const Value t38861 = ({ const Value t38860 = ({ const Value t38859 = far8_23147; !truthy(t38859) ? t38859 : Value(less(n3_23137, Value(4.0), 1)); }); !truthy(t38860) ? t38860 : Value(less(n3_23137, Value(9.0), 0)); }); !truthy(t38861) ? t38861 : Value(equal(get(G.ROCK_2648, NM(126), SITE(24730)), n3_23137)); }))) {
{

{ double q2_23196 = 11.0;
for (; ((q2_23196 / 16.0) > (-over25_23157)); (q2_23196 = (q2_23196 - 1.0))) {
if (truthy(f2369((q2_23196 / 16.0), at__23159, n3_23137, E2_23146, land2_22176, b_23142, turn9_23150, f3_22179, dz_22171, WX_22217, FRONT5_22308))) {
{
double lo_23197 = (q2_23196 / 16.0); double hi_23198 = (lo_23197 + (1.0 / 16.0));
{ double k2_23199 = 0.0;
for (; (k2_23199 < 6.0); (k2_23199 = (k2_23199 + 1.0))) {
{
double m3_23200 = (({ double t38864 = lo_23197; (t38864 + hi_23198); }) / 2.0);
if (truthy(f2369(m3_23200, at__23159, n3_23137, E2_23146, land2_22176, b_23142, turn9_23150, f3_22179, dz_22171, WX_22217, FRONT5_22308))) {
(void)(lo_23197 = m3_23200);
} else {
(void)(hi_23198 = m3_23200);
}
}
} }
(void)(from__23160->v = Value(hi_23198));
break;
}
}
} }
}
}
(void)({ Value t38866 = G.ROCK_2648; ({ const Value t38865 = get(b_23142, NM(103), SITE(24731)); set(t38866, NM(103), t38865, SITE(24732)); t38865; }); });
(void)({ const Value t38867 = n3_23137; set(G.ROCK_2648, NM(780), t38867, SITE(24733)); t38867; });
(void)({ Value t38869 = G.ROCK_2648; ({ const Value t38868 = from__23160->v; set(t38869, NM(125), t38868, SITE(24734)); t38868; }); });
double hide_23161 = Jmax(hide__23156, num(({ const Value t38870[] = {add(from__23160->v, Value(over25_23157)), Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t38870, uint32_t(3)); })));
Value T7_23162 = listed({from__23160->v});
{ double q2_23201 = (-7.0);
for (; (q2_23201 <= 8.0); (q2_23201 = (q2_23201 + 1.0))) {
if (({ double t38872 = (q2_23201 / 8.0); less(Value(t38872), add(element(T7_23162, 0.0), Value(0.02)), 1); })) {
(void)({ const Value t38873 = T7_23162; ({ const Value t38874[] = {Value((q2_23201 / 8.0))}; invoke(t38873, NM(2), SITE(24735), t38874, uint32_t(1)); }); });
}
} }
Value l_23163 = ({ Arr* t38875 = array(3); t38875->push(f2368(Value((num(element(T7_23162, 0.0)) - 0.06)), n3_23137, E2_23146, land2_22176, b_23142, turn9_23150, f3_22179, dz_22171, WX_22217, FRONT5_22308)); spread(t38875, ({ const Value t38876 = T7_23162; ({ const Value t38877[] = {at__23159}; invoke(t38876, NM(16), SITE(24736), t38877, uint32_t(1)); }); })); t38875->push(f2368(Value(1.06), n3_23137, E2_23146, land2_22176, b_23142, turn9_23150, f3_22179, dz_22171, WX_22217, FRONT5_22308)); Value{t38875}; });
(void)({ const Value t38879 = l_23163; const Value t38880 = Value(0.0); Value t38878 = element(t38879, t38880); if (!truthy(t38878)) { t38878 = ({ const Value t38881 = element(l_23163, 1.0); ({ const Value t38882[] = {Value(function(w2371, "", 2, {l_23163}, 2))}; invoke(t38881, NM(16), SITE(24737), t38882, uint32_t(1)); }); }); put(t38879, t38880, t38878); } t38878; });
(void)({ const Value t38884 = l_23163; const Value t38885 = Value((num(lengthOf(l_23163, SITE(24738))) - 1.0)); Value t38883 = element(t38884, t38885); if (!truthy(t38883)) { t38883 = ({ const Value t38886 = element(l_23163, (num(lengthOf(l_23163, SITE(24739))) - 2.0)); ({ const Value t38887[] = {Value(function(w2372, "", 2, {l_23163}, 2))}; invoke(t38886, NM(16), SITE(24740), t38887, uint32_t(1)); }); }); put(t38884, t38885, t38883); } t38883; });

Value was__23165 = get(c2_22158->v, NM(30), SITE(24741));
(void)({ Value t38889 = c2_22158->v; ({ const double t38888 = (num(was__23165) * show__23158); set(t38889, NM(30), Value(t38888), SITE(24742)); t38888; }); });
if (equal(get(get(world_22160, NM(104), SITE(24743)), NM(80), SITE(24744)), TX(56))) {
{
(void)f2373(2.4, 0.3, l_23163, T7_23162, tip2_23152, hide_23161, from__23160, b_23142, n3_23137, c2_22158);
(void)({ Value t38895 = c2_22158->v; ({ const Value t38894 = ({ const Value t38890[] = {({ Value t38893 = f2361(n3_23137, FRONT5_22308); f2611(t38893, f2607(({ const Value t38891 = L5_22216->v; ({ const Value t38892[] = {listed({Value(158.0), Value(155.0), Value(143.0)})}; invoke(t38891, NM(193), SITE(24745), t38892, uint32_t(1)); }); }), Value(0.5), snowy7_22248, white2_22210), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186); })}; call(G.css2_2576, undefined, t38890, uint32_t(1)); }); set(t38895, NM(27), t38894, SITE(24746)); t38894; }); });
(void)({ const Value t38896[] = {Value(function(w2375, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22158), 0)}, 2))}; call(G.plain2_1077, undefined, t38896, uint32_t(1)); });
}
}
(void)f2373(1.0, 0.0, l_23163, T7_23162, tip2_23152, hide_23161, from__23160, b_23142, n3_23137, c2_22158);
(void)({ Value t38911 = c2_22158->v; ({ const Value t38910 = ({ const Value t38897[] = {({ const Value t38898[] = {f2611(f2361(n3_23137, FRONT5_22308), undefined, ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186), (truthy(({ const Value t38904 = WX_22217->v; !truthy(t38904) ? t38904 : Value(less(get(WX_22217->v, NM(1543), SITE(24753)), Value(1.02), 1)); })) ? ({ const Value t38899[] = {({ const Value t38900[] = {get(L5_22216->v, NM(506), SITE(24747)), get(L5_22216->v, NM(49), SITE(24748)), Value(0.2)}; call(G.mixc3_2577, undefined, t38900, uint32_t(3)); }), ({ const Value t38901 = L5_22216->v; ({ const Value t38902[] = {listed({Value(126.0), Value(108.0), Value(80.0)})}; invoke(t38901, NM(193), SITE(24749), t38902, uint32_t(1)); }); }), Value((0.75 * (num(get(WX_22217->v, NM(1543), SITE(24750))) - 1.0)))}; call(G.mixc3_2577, undefined, t38899, uint32_t(3)); }) : ({ const Value t38903[] = {get(L5_22216->v, NM(506), SITE(24751)), get(L5_22216->v, NM(49), SITE(24752)), Value(0.2)}; call(G.mixc3_2577, undefined, t38903, uint32_t(3)); })), Value((0.75 + (0.2 * num(({ const Value t38905[] = {Value((num(({ const Value t38909 = ({ Value t38907; t38907 = ({ const Value t38908 = WX_22217->v; if (t38908.none()) goto L38906; get(t38908, NM(1543), SITE(24754)); }); L38906: t38907; }); truthy(t38909) ? t38909 : Value(1.0); })) - 1.0))}; call(G.clamp4_264, undefined, t38905, uint32_t(1)); })))))}; call(G.mixc3_2577, undefined, t38898, uint32_t(3)); })}; call(G.css2_2576, undefined, t38897, uint32_t(1)); }); set(t38911, NM(27), t38910, SITE(24755)); t38910; }); });
(void)({ const Value t38912[] = {Value(function(w2376, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22158), 0)}, 2))}; call(G.plain2_1077, undefined, t38912, uint32_t(1)); });
(void)({ const Value t38913 = was__23165; set(c2_22158->v, NM(30), t38913, SITE(24756)); t38913; });
}
}
return undefined;
}
// function 83908
Value w2375(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38974 = c2_22158->v; invoke(t38974, NM(204), SITE(24779), nullptr, uint32_t(0)); });
}
// wires 84475
Value f2427(double z_23592, bool pole3_23593, Value world_22160, Box* s2_22181, Box* right2_22193, Box* carX_22189, Box* dz_22171, Box* f3_22179, Value box11_22159, Box* tone3_22259, Box* L5_22216, Box* airy2_22257, Box* smear_22260, Value st6_22161, Box* PX_22194, Box* RG_22172, Box* land2_22176, Box* PY_22195, Box* c2_22158, Box* ground8_22252, Box* here3_22186, Box* yh_22191, Box* H0_22188) { Globals& G = *now_; 
if (truthy(get(get(world_22160, NM(104), SITE(25341)), NM(1074), SITE(25342)))) {
return undefined;
}
Value w0_23594 = ({ const Value t39866 = world_22160; ({ const Value t39867[] = {s2_22181->v}; invoke(t39866, NM(156), SITE(25343), t39867, uint32_t(1)); }); }); Value w1_23595 = ({ const Value t39868 = world_22160; ({ const Value t39869[] = {add(s2_22181->v, Value((({ double t39870 = (num(right2_22193->v) - num(carX_22189->v)); (t39870 * num(add(Value(z_23592), dz_22171->v))); }) / num(f3_22179->v))))}; invoke(t39868, NM(156), SITE(25344), t39869, uint32_t(1)); }); }); Value use_23596 = ({ const Value t39871 = listed({w0_23594, w1_23595}); ({ const Value t39872[] = {Value(function(w2428, "", 1, {Value(pole3_23593)}, 2))}; invoke(t39871, NM(208), SITE(25345), t39872, uint32_t(1)); }); });
if (!truthy(use_23596)) {
return undefined;
}
double gap3_23597 = (pole3_23593 ? 46.0 : 300.0); double m3_23598 = (num(f3_22179->v) / num(add(Value(z_23592), dz_22171->v))); double tall2_23599 = (pole3_23593 ? 8.5 : 44.0); double i0_23600 = (std::floor(((num(s2_22181->v) - ((num(carX_22189->v) - num(get(box11_22159, NM(7), SITE(25346)))) / m3_23598)) / gap3_23597)) - 1.0); double i1_23601 = (std::ceil((num(add(s2_22181->v, Value(((num(right2_22193->v) - num(carX_22189->v)) / m3_23598)))) / gap3_23597)) + 1.0); Value col_23602 = ({ const Value t39873[] = {({ const Value t39874[] = {({ const Value t39875[] = {f2611(Value(z_23592), ({ const Value t39876 = L5_22216->v; ({ const Value t39877[] = {(pole3_23593 ? listed({Value(104.0), Value(90.0), Value(76.0)}) : listed({Value(112.0), Value(120.0), Value(126.0)}))}; invoke(t39876, NM(193), SITE(25347), t39877, uint32_t(1)); }); }), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186), get(L5_22216->v, NM(104), SITE(25348)), Value((0.5 * (1.0 - num(get(L5_22216->v, NM(502), SITE(25349))))))}; call(G.mixc3_2577, undefined, t39875, uint32_t(3)); }), get(L5_22216->v, NM(506), SITE(25350)), Value((f2609(Value(z_23592), st6_22161, here3_22186) * 0.5))}; call(G.mixc3_2577, undefined, t39874, uint32_t(3)); }), Value((0.9 * (1.0 - (0.5 * num(({ const Value t39878[] = {Value(((num(smear_22260->v) * m3_23598) / 10.0))}; call(G.clamp4_264, undefined, t39878, uint32_t(1)); }))))))}; call(G.css2_2576, undefined, t39873, uint32_t(2)); });

(void)({ const Value t39879 = col_23602; set(c2_22158->v, NM(289), t39879, SITE(25351)); t39879; });
(void)({ const double t39880 = (pole3_23593 ? 1.1 : 0.8); set(c2_22158->v, NM(290), Value(t39880), SITE(25352)); t39880; });
{ double i_23614 = i0_23600; Value o_23615 = f2430((i0_23600 - 1.0), world_22160, gap3_23597, PX_22194, z_23592, RG_22172, st6_22161, land2_22176, PY_22195, carX_22189, s2_22181, f3_22179, dz_22171, pole3_23593, yh_22191, H0_22188); Value a2_23616 = f2430(i0_23600, world_22160, gap3_23597, PX_22194, z_23592, RG_22172, st6_22161, land2_22176, PY_22195, carX_22189, s2_22181, f3_22179, dz_22171, pole3_23593, yh_22191, H0_22188); Value b_23617 = undefined;
for (; (i_23614 < i1_23601); (i_23614 = (i_23614 + 1.0)), (void)(o_23615 = a2_23616), (void)(a2_23616 = b_23617)) {
{
(void)(b_23617 = f2430((i_23614 + 1.0), world_22160, gap3_23597, PX_22194, z_23592, RG_22172, st6_22161, land2_22176, PY_22195, carX_22189, s2_22181, f3_22179, dz_22171, pole3_23593, yh_22191, H0_22188));
if ((!truthy(element(a2_23616, 3.0)) || (!truthy(element(o_23615, 3.0)) && !truthy(element(b_23617, 3.0))))) {
continue;
}
double A4_23618 = (tall2_23599 * m3_23598);
(void)({ const Value t39882 = c2_22158->v; invoke(t39882, NM(119), SITE(25353), nullptr, uint32_t(0)); });
if (pole3_23593) {
{
(void)({ const Value t39883 = c2_22158->v; ({ const Value t39884[] = {element(a2_23616, 0.0), element(a2_23616, 1.0)}; invoke(t39883, NM(326), SITE(25354), t39884, uint32_t(2)); }); });
(void)({ const Value t39885 = c2_22158->v; ({ const Value t39886[] = {element(a2_23616, 0.0), Value((num(element(a2_23616, 1.0)) - A4_23618))}; invoke(t39885, NM(276), SITE(25355), t39886, uint32_t(2)); }); });
(void)({ const Value t39887 = c2_22158->v; ({ const Value t39888[] = {Value((num(element(a2_23616, 0.0)) - 3.5)), Value((num(element(a2_23616, 1.0)) - (A4_23618 * 0.93)))}; invoke(t39887, NM(326), SITE(25356), t39888, uint32_t(2)); }); });
(void)({ const Value t39889 = c2_22158->v; ({ const Value t39890[] = {add(element(a2_23616, 0.0), Value(3.5)), Value((num(element(a2_23616, 1.0)) - (A4_23618 * 0.93)))}; invoke(t39889, NM(276), SITE(25357), t39890, uint32_t(2)); }); });
}
} else {
{
double u_23619 = (A4_23618 / 44.0);
(void)({ const Value t39891 = c2_22158->v; ({ const Value t39892[] = {Value((num(element(a2_23616, 0.0)) - (3.4 * u_23619))), add(element(a2_23616, 1.0), Value(2.0))}; invoke(t39891, NM(326), SITE(25358), t39892, uint32_t(2)); }); });
(void)({ const Value t39893 = c2_22158->v; ({ const Value t39894[] = {Value((num(element(a2_23616, 0.0)) - (0.7 * u_23619))), Value((num(element(a2_23616, 1.0)) - (30.0 * u_23619)))}; invoke(t39893, NM(276), SITE(25359), t39894, uint32_t(2)); }); });
(void)({ const Value t39895 = c2_22158->v; ({ const Value t39896[] = {element(a2_23616, 0.0), Value((num(element(a2_23616, 1.0)) - (44.0 * u_23619)))}; invoke(t39895, NM(276), SITE(25360), t39896, uint32_t(2)); }); });
(void)({ const Value t39897 = c2_22158->v; ({ const Value t39898[] = {add(element(a2_23616, 0.0), Value((0.7 * u_23619))), Value((num(element(a2_23616, 1.0)) - (30.0 * u_23619)))}; invoke(t39897, NM(276), SITE(25361), t39898, uint32_t(2)); }); });
(void)({ const Value t39899 = c2_22158->v; ({ const Value t39900[] = {add(element(a2_23616, 0.0), Value((3.4 * u_23619))), add(element(a2_23616, 1.0), Value(2.0))}; invoke(t39899, NM(276), SITE(25362), t39900, uint32_t(2)); }); });
for (Walk t39901(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t39901.next();) { const Value t39902 = listOf(t39901.now()); Value y_23620 = element(t39902, 0.0); Value q2_23621 = element(t39902, 1.0);
{
(void)({ const Value t39903 = c2_22158->v; ({ const Value t39904[] = {Value(({ Value t39905 = element(a2_23616, 0.0); (num(t39905) - (num(q2_23621) * u_23619)); })), Value(({ Value t39906 = element(a2_23616, 1.0); (num(t39906) - (num(y_23620) * u_23619)); }))}; invoke(t39903, NM(326), SITE(25363), t39904, uint32_t(2)); }); });
(void)({ const Value t39907 = c2_22158->v; ({ const Value t39908[] = {({ Value t39909 = element(a2_23616, 0.0); add(t39909, Value((num(q2_23621) * u_23619))); }), Value(({ Value t39910 = element(a2_23616, 1.0); (num(t39910) - (num(y_23620) * u_23619)); }))}; invoke(t39907, NM(276), SITE(25364), t39908, uint32_t(2)); }); });
}
}
{ double e_23622 = 0.0;
for (; (e_23622 < 4.0); (e_23622 = (e_23622 + 1.0))) {
{
double y02_23623 = (e_23622 * 7.4); double y12_23624 = (y02_23623 + 7.4);
(void)({ const Value t39912 = c2_22158->v; ({ const Value t39913[] = {Value(({ Value t39914 = element(a2_23616, 0.0); (num(t39914) - (f2431(y02_23623) * u_23619)); })), Value((num(element(a2_23616, 1.0)) - (y02_23623 * u_23619)))}; invoke(t39912, NM(326), SITE(25365), t39913, uint32_t(2)); }); });
(void)({ const Value t39915 = c2_22158->v; ({ const Value t39916[] = {({ Value t39917 = element(a2_23616, 0.0); add(t39917, Value((f2431(y12_23624) * u_23619))); }), Value((num(element(a2_23616, 1.0)) - (y12_23624 * u_23619)))}; invoke(t39915, NM(276), SITE(25366), t39916, uint32_t(2)); }); });
(void)({ const Value t39918 = c2_22158->v; ({ const Value t39919[] = {({ Value t39920 = element(a2_23616, 0.0); add(t39920, Value((f2431(y02_23623) * u_23619))); }), Value((num(element(a2_23616, 1.0)) - (y02_23623 * u_23619)))}; invoke(t39918, NM(326), SITE(25367), t39919, uint32_t(2)); }); });
(void)({ const Value t39921 = c2_22158->v; ({ const Value t39922[] = {Value(({ Value t39923 = element(a2_23616, 0.0); (num(t39923) - (f2431(y12_23624) * u_23619)); })), Value((num(element(a2_23616, 1.0)) - (y12_23624 * u_23619)))}; invoke(t39921, NM(276), SITE(25368), t39922, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t39924 = c2_22158->v; invoke(t39924, NM(291), SITE(25369), nullptr, uint32_t(0)); });
if (!truthy(element(b_23617, 3.0))) {
continue;
}
(void)({ const Value t39925 = c2_22158->v; invoke(t39925, NM(35), SITE(25370), nullptr, uint32_t(0)); });
(void)({ const double t39926 = 0.55; set(c2_22158->v, NM(30), Value(t39926), SITE(25371)); t39926; });
(void)({ const double t39927 = 0.7; set(c2_22158->v, NM(290), Value(t39927), SITE(25372)); t39927; });
(void)({ const Value t39928 = c2_22158->v; invoke(t39928, NM(119), SITE(25373), nullptr, uint32_t(0)); });
for (Walk t39929((pole3_23593 ? listed({Value(0.93), Value(0.88)}) : listed({Value((27.0 / 44.0)), Value((33.0 / 44.0)), Value((39.0 / 44.0)), Value(1.0)}))); t39929.next();) { Value y_23627 = t39929.now();
{
double sag_23628 = ((pole3_23593 ? 0.5 : 7.5) * m3_23598); double ya_23629 = ({ Value t39930 = element(a2_23616, 1.0); (num(t39930) - (A4_23618 * num(y_23627))); }); double yb_23630 = ({ Value t39931 = element(b_23617, 1.0); (num(t39931) - (A4_23618 * num(y_23627))); });
(void)({ const Value t39932 = c2_22158->v; ({ const Value t39933[] = {element(a2_23616, 0.0), Value(ya_23629)}; invoke(t39932, NM(326), SITE(25374), t39933, uint32_t(2)); }); });
(void)({ const Value t39934 = c2_22158->v; ({ const Value t39935[] = {Value((num(({ Value t39936 = element(a2_23616, 0.0); add(t39936, element(b_23617, 0.0)); })) / 2.0)), Value((((ya_23629 + yb_23630) / 2.0) + (2.0 * sag_23628))), element(b_23617, 0.0), Value(yb_23630)}; invoke(t39934, NM(327), SITE(25375), t39935, uint32_t(4)); }); });
}
}
(void)({ const Value t39937 = c2_22158->v; invoke(t39937, NM(291), SITE(25376), nullptr, uint32_t(0)); });
(void)({ const Value t39938 = c2_22158->v; invoke(t39938, NM(40), SITE(25377), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 85666
Value w2488(const Call& c) { (void)c;   const double X_24092 = num(c.fn->held_()[0]);  Value b_24094 = c[0]; 
return Value(((X_24092 > (num(get(b_24094, NM(103), SITE(26279))) - 2.0)) && less(Value(X_24092), add(get(b_24094, NM(101), SITE(26280)), Value(2.0)), 0)));
}
// span7 86556
Value f2574(double z2_24622, Box* s2_22181, Box* carX_22189, Value box11_22159, Box* dz_22171, Box* f3_22179, Box* right2_22193) { 
return listed({Value(((num(s2_22181->v) - (({ double t43181 = (num(carX_22189->v) - num(get(box11_22159, NM(7), SITE(27301)))); (t43181 * num(add(Value(z2_24622), dz_22171->v))); }) / num(f3_22179->v))) - 1.0)), add(add(s2_22181->v, Value((({ double t43182 = (num(right2_22193->v) - num(carX_22189->v)); (t43182 * num(add(Value(z2_24622), dz_22171->v))); }) / num(f3_22179->v)))), Value(1.0))});
}
// function 86692
Value w2576(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t43183 = c2_22158->v; invoke(t43183, NM(204), SITE(27302), nullptr, uint32_t(0)); });
}
// open11 83007
Value f2668(Value k2_25061, Box* land2_22176, Box* n3_25033, Box* f3_22179, double i0_25036, Value R6_25039, Value lv_25058) { 
Value q2_25062 = ({ const Value t43623 = land2_22176->v; ({ const Value t43624[] = {n3_25033->v, f3_22179->v, add(Value(i0_25036), k2_25061)}; invoke(t43623, NM(1502), SITE(27567), t43624, uint32_t(3)); }); });
return ({ const Value t43626 = element(get(R6_25039, NM(699), SITE(27568)), q2_25062); !truthy(t43626) ? t43626 : Value(({ Value t43625 = element(get(R6_25039, NM(140), SITE(27569)), q2_25062); less(t43625, add(lv_25058, Value(0.1)), 0); })); });
}
Value w2668(const Call& c) { (void)c; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_25033 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double i0_25036 = num(c.fn->held_()[3]); const Value R6_25039 = c.fn->held_()[4]; const Value lv_25058 = c.fn->held_()[5]; return Value(f2668(c[0], land2_22176, n3_25033, f3_22179, i0_25036, R6_25039, lv_25058)); }
// x 86491
Value f2709(Value X_25267, Value z_25268, Box* PX_22194, Value box11_22159, Box* right2_22193, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171) { Globals& G = *now_; 
return ({ const Value t43748[] = {f2590(X_25267, z_25268, carX_22189, s2_22181, f3_22179, dz_22171), Value((num(get(box11_22159, NM(7), SITE(27621))) - 9.0)), add(right2_22193->v, Value(9.0))}; call(G.clamp4_264, undefined, t43748, uint32_t(3)); });
}
// function 86859
Value w2716(const Call& c) { (void)c;   const double y_25282 = num(c.fn->held_()[0]); const double up6_25292 = num(c.fn->held_()[1]); const Value a2_25314 = c.fn->held_()[2];  Value b_25315 = c[0]; 
return add(Value((y_25282 + (up6_25292 * num(a2_25314)))), b_25315);
}
// function 86935
Value w2725(const Call& c) { (void)c;   const Value c2_25337 = c.fn->held_()[0]; const Value x_25341 = c.fn->held_()[1]; const double a2_25346 = num(c.fn->held_()[2]); const Value b_25347 = c.fn->held_()[3]; const Value w_25343 = c.fn->held_()[4]; const double base11_25362 = num(c.fn->held_()[5]); Box* lo_25357 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span7_25361 = num(c.fn->held_()[7]); const Value h4_25344 = c.fn->held_()[8]; const Value air_25359 = c.fn->held_()[9];  Value q2_25398 = c[0]; Value i_25399 = c[1]; 
return ({ const Value t44119 = c2_25337; const Value t44120 = element(t44119, (truthy(i_25399) ? TX(257) : TX(258))); ({ const Value t44121[] = {f2721(element(q2_25398, 0.0), x_25341, a2_25346, b_25347, w_25343), Value(f2722(element(q2_25398, 1.0), base11_25362, lo_25357, span7_25361, h4_25344, air_25359))}; call(t44120, t44119, t44121, uint32_t(2)); }); });
}
// X 88559
Value f2757(Value a2_25561, Value x_25536, Value m3_25538) { 
return add(x_25536, Value((num(a2_25561) * num(m3_25538))));
}
Value w2757(const Call& c) { (void)c; const Value x_25536 = c.fn->held_()[0]; const Value m3_25538 = c.fn->held_()[1]; return Value(f2757(c[0], x_25536, m3_25538)); }
// porch 91583
Value f2835(double h4_26041, Value col_26042, Value P15_26014, double W9_26020, Value trim2_26023, Value mat5_26016, Value L5_26018, Value K2_26013, Value c2_26019) { Globals& G = *now_; 
(void)({ const Value t45529 = P15_26014; ({ const Value t45530[] = {listed({listed({Value((-0.4)), Value(h4_26041)}), listed({Value((-0.1)), Value((h4_26041 + 0.75))}), listed({Value((W9_26020 + 0.1)), Value((h4_26041 + 0.75))}), listed({Value((W9_26020 + 0.4)), Value(h4_26041)})}), col_26042}; invoke(t45529, NM(487), SITE(28856), t45530, uint32_t(2)); }); });
Value l_26043 = Value(array());
{ double e_26044 = 0.0;
for (; (e_26044 <= 3.0); (e_26044 = (e_26044 + 1.0))) {
(void)({ const Value t45532 = l_26043; ({ const Value t45533[] = {listed({listed({Value((0.15 + ((e_26044 * (W9_26020 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_26044 * (W9_26020 - 0.3)) / 3.0))), Value(h4_26041)})})}; invoke(t45532, NM(2), SITE(28857), t45533, uint32_t(1)); }); });
} }
(void)({ const Value t45534 = P15_26014; ({ const Value t45535[] = {l_26043, trim2_26023, Value(Jmax(1.3, (0.16 * num(get(P15_26014, NM(302), SITE(28858))))))}; invoke(t45534, NM(210), SITE(28859), t45535, uint32_t(3)); }); });
(void)({ const Value t45536 = P15_26014; ({ const Value t45537[] = {Value((-0.3)), Value(0.0), Value((W9_26020 + 0.6)), Value(0.26), ({ const Value t45538[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_26016, undefined, t45538, uint32_t(1)); })}; invoke(t45536, NM(488), SITE(28860), t45537, uint32_t(5)); }); });
if (less(get(L5_26018, NM(65), SITE(28861)), Value(0.01), 1)) {
{
(void)({ const Value t45541 = ({ const Value t45539 = K2_26013; ({ const Value t45540[] = {G.WARM12_2841, Value((0.1 * num(get(L5_26018, NM(65), SITE(28862)))))}; invoke(t45539, NM(479), SITE(28863), t45540, uint32_t(2)); }); }); set(c2_26019, NM(27), t45541, SITE(28864)); t45541; });
(void)({ const Value t45542 = c2_26019; ({ const Value t45543[] = {({ const Value t45544 = P15_26014; ({ const Value t45545[] = {Value(0.0)}; invoke(t45544, NM(481), SITE(28865), t45545, uint32_t(1)); }); }), ({ const Value t45546 = P15_26014; ({ const Value t45547[] = {Value(h4_26041)}; invoke(t45546, NM(485), SITE(28866), t45547, uint32_t(1)); }); }), Value((W9_26020 * num(get(P15_26014, NM(302), SITE(28867))))), Value((h4_26041 * num(get(P15_26014, NM(302), SITE(28868)))))}; invoke(t45542, NM(46), SITE(28869), t45543, uint32_t(4)); }); });
}
}
return undefined;
}
// at19 91988
Value f2854(double e_26169, double j_26170, Value z_26171, Value sd_26162, Value zs_26163) { Globals& G = *now_; 
double G23_26172 = (5.6 + (num(z_26171) * 0.034));
return listed({Value((((j_26170 + (0.5 * double(i32(e_26169) & i32(1.0)))) + (0.5 * (num(({ const Value t45747[] = {sd_26162, Value(1790.0), Value(e_26169), Value(j_26170)}; call(G.hash_268, undefined, t45747, uint32_t(4)); })) - 0.5))) * G23_26172)), add(z_26171, Value(({ double t45749 = ((num(element(zs_26163, Jmin(13.0, (e_26169 + 1.0)))) - num(z_26171)) * 0.4); (t45749 * (num(({ const Value t45748[] = {sd_26162, Value(1791.0), Value(e_26169), Value(j_26170)}; call(G.hash_268, undefined, t45748, uint32_t(4)); })) - 0.5)); })))});
}
// r4 92032
Value f2860(double q3_26241, Value sd_26224, Box* j_26231, Value n3_26213) { Globals& G = *now_; 
return ({ const Value t45828[] = {sd_26224, Value((1795.0 + q3_26241)), j_26231->v, n3_26213}; call(G.hash_268, undefined, t45828, uint32_t(4)); });
}
// function 92281
Value w2882(const Call& c) { (void)c;     Value v_26416 = c[0]; 
return Value((num(v_26416) * 0.8));
}
// function 105573
Value w3242(const Call& c) { (void)c;     Value q2_29224 = c[0]; 
return ({ const Value t52205 = get(q2_29224, NM(1710), SITE(32771)); truthy(t52205) ? t52205 : Value(0.0); });
}
// function 105819
Value w3263(const Call& c) { (void)c;   const double a2_29423 = num(c.fn->held_()[0]);  Value __29425 = c[0]; Value k_29426 = c[1]; 
return listed({listed({Value(((a2_29423 + 0.3) + (num(k_29426) * 0.4))), Value(0.2)}), listed({Value(((a2_29423 + 0.3) + (num(k_29426) * 0.4))), Value(2.6)})});
}
// r4 108397
Value f3280(double n3_29534, Value sd_29515, Value i_29512) { Globals& G = *now_; 
return ({ const Value t52965[] = {sd_29515, Value((3320.0 + n3_29534)), i_29512}; call(G.hash_268, undefined, t52965, uint32_t(3)); });
}
// boards9 112222
Value f3354(Value K2_30266, Value n3_30267, Value z_30268, Value i0_30269, Value N8_30270, Value x02_30271, Value dx_30272, Value SP_30273, Value Y_30274) { Globals& G = *now_; 
const Value t54318 = K2_30266; needObject(t54318); Value c2_30275 = get(t54318, NM(186), SITE(33963)); Value css12_30276 = get(t54318, NM(479), SITE(33964)); Value mixc18_30277 = get(t54318, NM(480), SITE(33965)); Value L5_30278 = get(t54318, NM(207), SITE(33966)); Value tone3_30279 = get(t54318, NM(372), SITE(33967)); Value world_30280 = get(t54318, NM(515), SITE(33968)); Value f3_30281 = get(t54318, NM(116), SITE(33969)); Value dz_30282 = get(t54318, NM(517), SITE(33970)); Value PX_30283 = get(t54318, NM(523), SITE(33971)); Value PY_30284 = get(t54318, NM(524), SITE(33972)); double m3_30285 = (num(f3_30281) / num(add(z_30268, dz_30282))); double F6_30286 = 260.0; Value sd_30287 = get(world_30280, NM(516), SITE(33973)); double D11_30288 = (less(z_30268, Value(200.0), 1) ? 5.0 : 2.6); double a2_30290 = std::floor(((num(i0_30269) * num(dx_30272)) / D11_30288)); double b_30291 = std::ceil(((num(add(i0_30269, N8_30270)) * num(dx_30272)) / D11_30288));
for (Walk t54319(listed({Value(1.0), Value(0.0)})); t54319.next();) { Value pale2_30293 = t54319.now();
{
Value post2_30294 = Value(array()); Value rail4_30295 = Value(array());
{ double i_30297 = a2_30290;
for (; (i_30297 < b_30291); (i_30297 = (i_30297 + 1.0))) {
{
double X_30298 = (i_30297 * D11_30288); double j_30299 = std::floor((X_30298 / F6_30286));
if (((((!equal(Value((less(({ const Value t54321[] = {sd_30287, add(Value(1770.0), n3_30267), Value(j_30299)}; call(G.hash_268, undefined, t54321, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 0.0)), pale2_30293) || less(({ const Value t54322[] = {sd_30287, add(Value(1773.0), n3_30267), Value(j_30299)}; call(G.hash_268, undefined, t54322, uint32_t(3)); }), Value(0.9), 1)) || less(({ const Value t54323[] = {K2_30266, Value(X_30298), TX(2252)}; call(G.share6_3536, undefined, t54323, uint32_t(3)); }), Value(0.6), 0)) || (less(z_30268, Value(130.0), 0) && !truthy(({ const Value t54324 = K2_30266; ({ const Value t54325[] = {Value(X_30298), Value(24.0)}; invoke(t54324, NM(530), SITE(33974), t54325, uint32_t(2)); }); })))) || less(({ const Value t54326 = get(K2_30266, NM(104), SITE(33975)); ({ const Value t54327[] = {Value(X_30298), z_30268}; invoke(t54326, NM(531), SITE(33976), t54327, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
Value x_30300 = ({ const Value t54328[] = {Value(X_30298), z_30268}; call(PX_30283, undefined, t54328, uint32_t(2)); }); Value y_30301 = f3355(X_30298, PY_30284, K2_30266, z_30268);
if ((less(x_30300, Value((num(get(get(K2_30266, NM(488), SITE(33977)), NM(7), SITE(33978))) - 20.0)), 0) || less(x_30300, add(get(K2_30266, NM(526), SITE(33979)), Value(20.0)), 1))) {
continue;
}
(void)({ const Value t54329 = post2_30294; ({ const Value t54330[] = {listed({x_30300, y_30301})}; invoke(t54329, NM(2), SITE(33980), t54330, uint32_t(1)); }); });
if ((less(({ const Value t54331[] = {sd_30287, add(Value(1776.0), n3_30267), Value(double(i32(i_30297) >> (u32(5.0) & 31)))}; call(G.hash_268, undefined, t54331, uint32_t(3)); }), Value(0.06), 0) || (!truthy(({ const Value t54332 = K2_30266; ({ const Value t54333[] = {Value((X_30298 + D11_30288)), Value(24.0)}; invoke(t54332, NM(530), SITE(33981), t54333, uint32_t(2)); }); })) && less(z_30268, Value(130.0), 0)))) {
continue;
}
(void)({ const Value t54334 = rail4_30295; ({ const Value t54335[] = {listed({x_30300, y_30301, ({ const Value t54336[] = {Value((X_30298 + D11_30288)), z_30268}; call(PX_30283, undefined, t54336, uint32_t(2)); }), f3355((X_30298 + D11_30288), PY_30284, K2_30266, z_30268)})}; invoke(t54334, NM(2), SITE(33982), t54335, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(post2_30294, SITE(33983)))) {
continue;
}
Value col_30296 = ({ const Value t54337[] = {({ const Value t54338[] = {z_30268, ({ const Value t54339 = L5_30278; ({ const Value t54340[] = {(truthy(pale2_30293) ? listed({Value(238.0), Value(238.0), Value(232.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)}))}; invoke(t54339, NM(193), SITE(33984), t54340, uint32_t(1)); }); })}; call(tone3_30279, undefined, t54338, uint32_t(2)); }), get(L5_30278, NM(104), SITE(33985)), Value((0.1 + (0.4 * (1.0 - num(get(L5_30278, NM(502), SITE(33986)))))))}; call(mixc18_30277, undefined, t54337, uint32_t(3)); });
(void)({ const Value t54341 = c2_30275; invoke(t54341, NM(119), SITE(33987), nullptr, uint32_t(0)); });
for (Walk t54342(rail4_30295); t54342.next();) { const Value t54343 = listOf(t54342.now()); Value x_30302 = element(t54343, 0.0); Value y_30303 = element(t54343, 1.0); Value x2_30304 = element(t54343, 2.0); Value y2_30305 = element(t54343, 3.0);
for (Walk t54344((less(z_30268, Value(200.0), 1) ? listed({Value(0.6), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t54344.next();) { Value h4_30306 = t54344.now();
{
(void)({ const Value t54345 = c2_30275; ({ const Value t54346[] = {x_30302, Value((num(y_30303) - (num(h4_30306) * m3_30285)))}; invoke(t54345, NM(326), SITE(33988), t54346, uint32_t(2)); }); });
(void)({ const Value t54347 = c2_30275; ({ const Value t54348[] = {x2_30304, Value((num(y2_30305) - (num(h4_30306) * m3_30285)))}; invoke(t54347, NM(276), SITE(33989), t54348, uint32_t(2)); }); });
}
}
}
(void)({ const Value t54350 = ({ const Value t54349[] = {col_30296, Value(0.95)}; call(css12_30276, undefined, t54349, uint32_t(2)); }); set(c2_30275, NM(289), t54350, SITE(33990)); t54350; });
(void)({ const double t54351 = Jmax(0.8, (0.15 * m3_30285)); set(c2_30275, NM(290), Value(t54351), SITE(33991)); t54351; });
(void)({ const Value t54352 = c2_30275; invoke(t54352, NM(291), SITE(33992), nullptr, uint32_t(0)); });
(void)({ const Value t54353 = c2_30275; invoke(t54353, NM(119), SITE(33993), nullptr, uint32_t(0)); });
for (Walk t54354(post2_30294); t54354.next();) { const Value t54355 = listOf(t54354.now()); Value x_30307 = element(t54355, 0.0); Value y_30308 = element(t54355, 1.0);
{
(void)({ const Value t54356 = c2_30275; ({ const Value t54357[] = {x_30307, y_30308}; invoke(t54356, NM(326), SITE(33994), t54357, uint32_t(2)); }); });
(void)({ const Value t54358 = c2_30275; ({ const Value t54359[] = {x_30307, Value((num(y_30308) - (1.5 * m3_30285)))}; invoke(t54358, NM(276), SITE(33995), t54359, uint32_t(2)); }); });
}
}
(void)({ const double t54360 = Jmax(0.9, (0.14 * m3_30285)); set(c2_30275, NM(290), Value(t54360), SITE(33996)); t54360; });
(void)({ const Value t54361 = c2_30275; invoke(t54361, NM(291), SITE(33997), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 117715
Value w3501(const Call& c) { (void)c;   const Value K2_31287 = c.fn->held_()[0]; const Value Q6_31288 = c.fn->held_()[1]; const double S44_31303 = num(c.fn->held_()[2]); const Value st6_31289 = c.fn->held_()[3];   
return f3469(K2_31287, Q6_31288, 45.2, (-1.25), 7.0, (0.55 * S44_31303), 2.0, st6_31289);
}
// inside8 118015
Value f3544(Value K2_31606, Value Q6_31607) { Globals& G = *now_; 
const Value t57688 = Q6_31607; needObject(t57688); Value h4_31608 = get(t57688, NM(140), SITE(35950)); const Value t57689 = K2_31606; needObject(t57689); Value L5_31609 = get(t57689, NM(207), SITE(35951)); Value css12_31610 = get(t57689, NM(479), SITE(35952)); Value mixc18_31611 = get(t57689, NM(480), SITE(35953)); Value box11_31612 = get(t57689, NM(488), SITE(35954)); Value right2_31613 = get(t57689, NM(526), SITE(35955)); Value bot_31614 = get(t57689, NM(521), SITE(35956)); Value yh_31615 = get(t57689, NM(867), SITE(35957)); Value c2_31616 = get(t57689, NM(186), SITE(35958)); Value time_31617 = get(t57689, NM(507), SITE(35959)); Value day17_31618 = ({ const Value t57690[] = {get(K2_31606, NM(633), SITE(35960))}; call(G.lampDay_3704, undefined, t57690, uint32_t(1)); }); Value D11_31619 = get(h4_31608, NM(64), SITE(35961)); Value warm16_31622 = ({ Value t57691 = made(SHAPE(566), {listed({Value(150.0), Value(140.0), Value(134.0)}), listed({Value(120.0), Value(144.0), Value(154.0)}), listed({Value(96.0), Value(92.0), Value(130.0)}), listed({Value(160.0), Value(122.0), Value(92.0)})}); element(t57691, get(h4_31608, NM(83), SITE(35962))); }); Value fog_31623 = ({ const Value t57692[] = {({ const Value t57693[] = {warm16_31622, listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(mixc18_31611, undefined, t57693, uint32_t(3)); }), warm16_31622, day17_31618}; call(mixc18_31611, undefined, t57692, uint32_t(3)); });
Value back6_31626 = ({ const Value t57694[] = {f3545(0.9, mixc18_31611, day17_31618), fog_31623, Value(0.5)}; call(mixc18_31611, undefined, t57694, uint32_t(3)); });
(void)({ const Value t57696 = ({ const Value t57695[] = {back6_31626}; call(css12_31610, undefined, t57695, uint32_t(1)); }); set(c2_31616, NM(27), t57696, SITE(35963)); t57696; });
(void)({ const Value t57697 = c2_31616; ({ const Value t57698[] = {get(box11_31612, NM(7), SITE(35964)), get(box11_31612, NM(8), SITE(35965)), Value((num(right2_31613) - num(get(box11_31612, NM(7), SITE(35966))))), Value((num(bot_31614) - num(get(box11_31612, NM(8), SITE(35967)))))}; invoke(t57697, NM(46), SITE(35968), t57698, uint32_t(4)); }); });
(void)({ yh_31615; undefined; });
{
Value z_31634 = D11_31619; double T6_31635 = 150.0; const Value t57700 = listOf(({ const Value t57699[] = {K2_31606, z_31634, Value(T6_31635)}; call(G.span3_3703, undefined, t57699, uint32_t(3)); })); Value x02_31636 = element(t57700, 0.0); Value x12_31637 = element(t57700, 1.0); double hi_31638 = Jmin(num(({ const Value t57701[] = {K2_31606, z_31634}; call(G.up2_3716, undefined, t57701, uint32_t(2)); })), 240.0);
{ double i_31639 = std::floor((num(x02_31636) / T6_31635));
for (; ({ double t57703 = i_31639; (t57703 <= std::ceil((num(x12_31637) / T6_31635))); }); (i_31639 = (i_31639 + 1.0))) {
{
double v_31640 = std::floor((num(({ const Value t57704[] = {get(h4_31608, NM(516), SITE(35969)), Value(7500.0), Value(i_31639)}; call(G.hash_268, undefined, t57704, uint32_t(3)); })) * 4.0)); double X_31641 = ((i_31639 + 0.5) * T6_31635);
(void)({ const Value t57705[] = {K2_31606, glue({TX(2334), get(h4_31608, NM(83), SITE(35970)), TX(254), get(h4_31608, NM(516), SITE(35971)), TX(254), Value(v_31640), TX(254), Value(hi_31638)}), Value((T6_31635 + 1.0)), Value((-4.0)), Value(hi_31638), ({ const Value t57706 = K2_31606; ({ const Value t57707[] = {Value(X_31641), z_31634}; invoke(t57706, NM(523), SITE(35972), t57707, uint32_t(2)); }); }), ({ const Value t57708 = K2_31606; ({ const Value t57709[] = {({ const Value t57710 = Q6_31607; ({ const Value t57711[] = {Value(X_31641)}; invoke(t57710, NM(611), SITE(35973), t57711, uint32_t(1)); }); }), z_31634}; invoke(t57708, NM(524), SITE(35974), t57709, uint32_t(2)); }); }), Value(({ Value t57712 = get(K2_31606, NM(116), SITE(35975)); (num(t57712) / num(add(z_31634, get(K2_31606, NM(517), SITE(35976))))); })), Value(function(w3549, "", 1, {Value(T6_31635), h4_31608, Value(v_31640)}, 2))}; call(G.lay2_7809, undefined, t57705, uint32_t(9)); });
}
} }
}
(void)({ Value t57715 = ({ const Value t57713[] = {f3545(0.8, mixc18_31611, day17_31618), fog_31623, Value(0.4)}; call(mixc18_31611, undefined, t57713, uint32_t(3)); }); f3450(K2_31606, Q6_31607, D11_31619, t57715, ({ const Value t57714[] = {f3546(0.8, mixc18_31611, day17_31618), fog_31623, Value(0.3)}; call(mixc18_31611, undefined, t57714, uint32_t(3)); })); });

if (equal(get(h4_31608, NM(83), SITE(35977)), TX(572))) {
{
{ double i_31645 = 0.0;
for (; (i_31645 < 3.0); (i_31645 = (i_31645 + 1.0))) {
(void)({ Value t57723 = ({ Value t57721 = get(h4_31608, NM(60), SITE(35978)); add(t57721, Value(({ double t57720 = ({ Value t57717 = get(h4_31608, NM(129), SITE(35979)); (num(t57717) - num(get(h4_31608, NM(60), SITE(35980)))); }); (t57720 * ({ double t57719 = (0.2 + (0.3 * i_31645)); (t57719 + (0.08 * num(({ const Value t57718[] = {get(h4_31608, NM(516), SITE(35981)), Value(i_31645)}; call(G.hash_268, undefined, t57718, uint32_t(2)); })))); })); }))); }); double t57724 = (num(D11_31619) - 6.0); f3458(K2_31606, Q6_31607, t57723, t57724, 22.0, 120.0, ({ Value t57722 = get(h4_31608, NM(516), SITE(35982)); add(t57722, Value(i_31645)); })); });
} }
(void)({ const Value t57725[] = {K2_31606, fog_31623, Value(0.2)}; call(G.haze_3717, undefined, t57725, uint32_t(3)); });
(void)f3447(K2_31606, Q6_31607, Value(690.0), f3548(690.0, listed({Value(120.0), Value(118.0), Value(116.0)}), 0.55, mixc18_31611, fog_31623, L5_31609), MISSING);
(void)f3446(K2_31606, Q6_31607, 690.0, made(SHAPE(567), {Value(330.0), Value(0.5)}));
(void)f3438(K2_31606, Q6_31607, Value(680.0), made(SHAPE(568), {Value(44.0), Value(0.92), listed({Value(60.0), Value(190.0)}), Value(0.14)}));
(void)f3443(K2_31606, Q6_31607, 624.0, made(SHAPE(569), {Value(90.0), listed({Value(50.0), Value(100.0)}), Value(0.5)}));
(void)f3550(620.0, 0.7, K2_31606, Q6_31607, mixc18_31611, fog_31623, day17_31618);
(void)f3453(K2_31606, Q6_31607, 600.0, 190.0, day17_31618, MISSING);
(void)({ const Value t57726[] = {K2_31606, fog_31623, Value(0.16)}; call(G.haze_3717, undefined, t57726, uint32_t(3)); });
(void)f3447(K2_31606, Q6_31607, Value(500.0), f3548(500.0, listed({Value(112.0), Value(114.0), Value(112.0)}), 0.42, mixc18_31611, fog_31623, L5_31609), MISSING);
(void)f3454(K2_31606, Q6_31607, Value(505.0), MISSING);
(void)f3438(K2_31606, Q6_31607, Value(480.0), made(SHAPE(568), {Value(40.0), Value(0.86), listed({Value(40.0), Value(150.0)}), Value(0.14)}));
(void)f3443(K2_31606, Q6_31607, 424.0, made(SHAPE(569), {Value(84.0), listed({Value(40.0), Value(90.0)}), Value(0.42)}));
(void)f3455(K2_31606, Q6_31607, 430.0, 44.0, undefined);
(void)f3550(420.0, 0.5, K2_31606, Q6_31607, mixc18_31611, fog_31623, day17_31618);
(void)f3453(K2_31606, Q6_31607, 400.0, 170.0, day17_31618, MISSING);
(void)({ const Value t57727[] = {K2_31606, fog_31623, Value(0.13)}; call(G.haze_3717, undefined, t57727, uint32_t(3)); });
(void)f3447(K2_31606, Q6_31607, Value(350.0), f3548(350.0, listed({Value(104.0), Value(108.0), Value(104.0)}), 0.3, mixc18_31611, fog_31623, L5_31609), MISSING);
(void)f3446(K2_31606, Q6_31607, 345.0, made(SHAPE(567), {Value(260.0), Value(0.42)}));
(void)f3438(K2_31606, Q6_31607, Value(330.0), made(SHAPE(568), {Value(38.0), Value(0.74), listed({Value(26.0), Value(110.0)}), Value(0.16)}));
(void)f3443(K2_31606, Q6_31607, 294.0, made(SHAPE(569), {Value(96.0), listed({Value(40.0), Value(80.0)}), Value(0.4)}));
(void)f3550(290.0, 0.35, K2_31606, Q6_31607, mixc18_31611, fog_31623, day17_31618);
(void)f3453(K2_31606, Q6_31607, 270.0, 150.0, day17_31618, MISSING);
(void)({ const Value t57728[] = {K2_31606, fog_31623, Value(0.1)}; call(G.haze_3717, undefined, t57728, uint32_t(3)); });
(void)f3447(K2_31606, Q6_31607, Value(235.0), f3548(235.0, listed({Value(100.0), Value(104.0), Value(100.0)}), 0.2, mixc18_31611, fog_31623, L5_31609), MISSING);
(void)f3454(K2_31606, Q6_31607, Value(240.0), 0.7);
(void)f3438(K2_31606, Q6_31607, Value(220.0), made(SHAPE(568), {Value(36.0), Value(0.6), listed({Value(16.0), Value(74.0)}), Value(0.16)}));
(void)f3443(K2_31606, Q6_31607, 173.0, made(SHAPE(570), {Value(120.0), listed({Value(26.0), Value(60.0)}), Value(0.34), Value(40.0)}));
(void)f3550(170.0, 0.22, K2_31606, Q6_31607, mixc18_31611, fog_31623, day17_31618);
(void)({ const Value t57729[] = {K2_31606, fog_31623, Value(0.06)}; call(G.haze_3717, undefined, t57729, uint32_t(3)); });
(void)f3447(K2_31606, Q6_31607, Value(160.0), f3548(160.0, listed({Value(92.0), Value(112.0), Value(80.0)}), 0.14, mixc18_31611, fog_31623, L5_31609), MISSING);
(void)f3553(K2_31606, Q6_31607, 150.0, 0.7);
(void)f3438(K2_31606, Q6_31607, Value(140.0), made(SHAPE(571), {Value(40.0), Value(0.5), listed({Value(12.0), Value(40.0)})}));
(void)f3455(K2_31606, Q6_31607, 112.0, 15.0, made(SHAPE(3), {Value(1.0)}));
(void)f3447(K2_31606, Q6_31607, Value(105.0), f3548(105.0, listed({Value(98.0), Value(102.0), Value(98.0)}), 0.08, mixc18_31611, fog_31623, L5_31609), MISSING);
(void)f3454(K2_31606, Q6_31607, Value(104.0), 0.75);
(void)f3438(K2_31606, Q6_31607, Value(92.0), made(SHAPE(572), {TX(117), Value(46.0), Value(0.7), listed({Value(9.0), Value(17.0)})}));
(void)f3553(K2_31606, Q6_31607, 78.0, 0.6);
}
} else {
if (equal(get(h4_31608, NM(83), SITE(35983)), TX(599))) {
{
{ double i_31646 = 0.0;
for (; (i_31646 < 5.0); (i_31646 = (i_31646 + 1.0))) {
(void)({ Value t57739 = ({ Value t57735 = get(h4_31608, NM(60), SITE(35984)); add(t57735, Value(({ double t57734 = ({ Value t57731 = get(h4_31608, NM(129), SITE(35985)); (num(t57731) - num(get(h4_31608, NM(60), SITE(35986)))); }); (t57734 * ({ double t57733 = (0.1 + (0.2 * i_31646)); (t57733 + (0.08 * num(({ const Value t57732[] = {get(h4_31608, NM(516), SITE(35987)), Value(i_31646)}; call(G.hash_268, undefined, t57732, uint32_t(2)); })))); })); }))); }); double t57740 = (num(D11_31619) - 6.0); double t57741 = (10.0 + (16.0 * num(({ const Value t57736[] = {get(h4_31608, NM(516), SITE(35988)), Value(i_31646), Value(2.0)}; call(G.hash_268, undefined, t57736, uint32_t(3)); })))); double t57742 = (60.0 + (40.0 * num(({ const Value t57737[] = {get(h4_31608, NM(516), SITE(35989)), Value(i_31646), Value(3.0)}; call(G.hash_268, undefined, t57737, uint32_t(3)); })))); f3458(K2_31606, Q6_31607, t57739, t57740, t57741, t57742, ({ Value t57738 = get(h4_31608, NM(516), SITE(35990)); add(t57738, Value(i_31646)); })); });
} }
(void)({ const Value t57743[] = {K2_31606, fog_31623, Value(0.2)}; call(G.haze_3717, undefined, t57743, uint32_t(3)); });
(void)f3447(K2_31606, Q6_31607, Value(600.0), f3548(600.0, listed({Value(98.0), Value(114.0), Value(92.0)}), 0.5, mixc18_31611, fog_31623, L5_31609), MISSING);
(void)f3438(K2_31606, Q6_31607, Value(585.0), made(SHAPE(568), {Value(52.0), Value(0.7), listed({Value(18.0), Value(80.0)}), Value(0.1)}));
(void)f3443(K2_31606, Q6_31607, 544.0, made(SHAPE(569), {Value(150.0), listed({Value(30.0), Value(60.0)}), Value(0.3)}));
(void)f3550(540.0, 0.65, K2_31606, Q6_31607, mixc18_31611, fog_31623, day17_31618);
(void)f3453(K2_31606, Q6_31607, 520.0, 200.0, day17_31618, MISSING);
(void)({ const Value t57744[] = {K2_31606, fog_31623, Value(0.12)}; call(G.haze_3717, undefined, t57744, uint32_t(3)); });
(void)f3553(K2_31606, Q6_31607, 500.0, 0.6);
(void)f3556(K2_31606, Q6_31607, day17_31618, fog_31623);
for (Walk t57745(listed({Value(330.0), Value(205.0)})); t57745.next();) { Value z_31647 = t57745.now();
{
(void)f3558(K2_31606, Q6_31607, z_31647, fog_31623);
(void)({ double t57746 = (num(z_31647) - 30.0); f3550(t57746, (num(z_31647) / 700.0), K2_31606, Q6_31607, mixc18_31611, fog_31623, day17_31618); });
(void)f3453(K2_31606, Q6_31607, (num(z_31647) - 40.0), 170.0, day17_31618, MISSING);
}
}
(void)f3562(K2_31606, Q6_31607, 255.0);
(void)f3564(K2_31606, Q6_31607);
(void)f3568(K2_31606, Q6_31607);
(void)f3447(K2_31606, Q6_31607, Value(62.0), f3547(listed({Value(110.0), Value(108.0), Value(104.0)}), mixc18_31611, L5_31609), MISSING);
}
} else {
if (equal(get(h4_31608, NM(83), SITE(35991)), TX(2296))) {
{
(void)({ const Value t57747[] = {K2_31606, fog_31623, Value(0.16)}; call(G.haze_3717, undefined, t57747, uint32_t(3)); });

(void)f3447(K2_31606, Q6_31607, Value(330.0), f3548(330.0, listed({Value(70.0), Value(68.0), Value(80.0)}), 0.3, mixc18_31611, fog_31623, L5_31609), MISSING);
(void)f3551(325.0, 46.0, K2_31606, Q6_31607);
(void)f3552(300.0, 60.0, 26.0, 58.0, 0.8, K2_31606, Q6_31607);
(void)f3443(K2_31606, Q6_31607, 263.0, made(SHAPE(573), {TX(2335), Value(70.0), listed({Value(18.0), Value(34.0)}), Value(0.5), Value(20.0)}));
(void)f3550(260.0, 0.6, K2_31606, Q6_31607, mixc18_31611, fog_31623, day17_31618);
(void)({ const Value t57748[] = {K2_31606, fog_31623, Value(0.12)}; call(G.haze_3717, undefined, t57748, uint32_t(3)); });
(void)f3447(K2_31606, Q6_31607, Value(215.0), f3548(215.0, listed({Value(66.0), Value(64.0), Value(76.0)}), 0.2, mixc18_31611, fog_31623, L5_31609), MISSING);
(void)f3552(205.0, 52.0, 18.0, 46.0, 0.7, K2_31606, Q6_31607);
(void)f3455(K2_31606, Q6_31607, 180.0, 9.0, made(SHAPE(3), {Value(1.0)}));
(void)f3550(160.0, 0.4, K2_31606, Q6_31607, mixc18_31611, fog_31623, day17_31618);
(void)({ const Value t57749[] = {K2_31606, fog_31623, Value(0.07)}; call(G.haze_3717, undefined, t57749, uint32_t(3)); });
(void)f3447(K2_31606, Q6_31607, Value(142.0), f3548(142.0, listed({Value(60.0), Value(60.0), Value(72.0)}), 0.1, mixc18_31611, fog_31623, L5_31609), MISSING);
(void)f3551(140.0, 11.0, K2_31606, Q6_31607);
(void)f3569(K2_31606, Q6_31607, 120.0);
(void)f3552(108.0, 44.0, 8.0, 26.0, 0.6, K2_31606, Q6_31607);
(void)f3438(K2_31606, Q6_31607, Value(100.0), made(SHAPE(572), {TX(117), Value(130.0), Value(0.4), listed({Value(5.0), Value(8.0)})}));
(void)f3447(K2_31606, Q6_31607, Value(84.0), f3547(listed({Value(64.0), Value(62.0), Value(70.0)}), mixc18_31611, L5_31609), MISSING);
(void)f3552(72.0, 38.0, 3.0, 12.0, 0.6, K2_31606, Q6_31607);
(void)f3550(66.0, 0.15, K2_31606, Q6_31607, mixc18_31611, fog_31623, day17_31618);
}
} else {
{
(void)({ const Value t57750[] = {K2_31606, fog_31623, Value(0.2)}; call(G.haze_3717, undefined, t57750, uint32_t(3)); });
(void)f3447(K2_31606, Q6_31607, Value(420.0), f3548(420.0, listed({Value(96.0), Value(92.0), Value(90.0)}), 0.4, mixc18_31611, fog_31623, L5_31609), MISSING);
(void)f3438(K2_31606, Q6_31607, Value(410.0), made(SHAPE(571), {Value(46.0), Value(0.95), listed({Value(30.0), Value(84.0)})}));
(void)f3550(360.0, 0.6, K2_31606, Q6_31607, mixc18_31611, fog_31623, day17_31618);
(void)f3453(K2_31606, Q6_31607, 350.0, 120.0, Value((0.5 + (0.5 * num(day17_31618)))), 0.3);
(void)({ const Value t57751[] = {K2_31606, fog_31623, Value(0.14)}; call(G.haze_3717, undefined, t57751, uint32_t(3)); });
(void)f3447(K2_31606, Q6_31607, Value(290.0), f3548(290.0, listed({Value(92.0), Value(90.0), Value(88.0)}), 0.26, mixc18_31611, fog_31623, L5_31609), MISSING);
(void)f3438(K2_31606, Q6_31607, Value(280.0), made(SHAPE(571), {Value(44.0), Value(0.8), listed({Value(22.0), Value(64.0)})}));
(void)f3570(K2_31606, Q6_31607, 240.0, 46.0);
(void)f3550(210.0, 0.35, K2_31606, Q6_31607, mixc18_31611, fog_31623, day17_31618);
(void)({ const Value t57752[] = {K2_31606, fog_31623, Value(0.08)}; call(G.haze_3717, undefined, t57752, uint32_t(3)); });
(void)f3447(K2_31606, Q6_31607, Value(190.0), f3548(190.0, listed({Value(88.0), Value(86.0), Value(84.0)}), 0.14, mixc18_31611, fog_31623, L5_31609), MISSING);
(void)f3438(K2_31606, Q6_31607, Value(180.0), made(SHAPE(571), {Value(48.0), Value(0.66), listed({Value(16.0), Value(40.0)})}));
(void)f3573(K2_31606, Q6_31607, 140.0);
(void)f3447(K2_31606, Q6_31607, Value(122.0), f3547(listed({Value(84.0), Value(84.0), Value(84.0)}), mixc18_31611, L5_31609), MISSING);
(void)f3454(K2_31606, Q6_31607, Value(126.0), 0.5);
(void)f3438(K2_31606, Q6_31607, Value(104.0), made(SHAPE(571), {Value(52.0), Value(0.6), listed({Value(10.0), Value(22.0)})}));
(void)f3570(K2_31606, Q6_31607, 88.0, 19.0);
{ double k_31657 = std::floor(((num(get(K2_31606, NM(103), SITE(35992))) - 150.0) / 140.0));
for (; ({ double t57754 = (k_31657 * 140.0); less(Value(t57754), add(get(K2_31606, NM(103), SITE(35993)), Value(240.0)), 0); }); (k_31657 = (k_31657 + 1.0))) {
(void)({ double t57757 = ((k_31657 * 140.0) + 40.0); Value t57758 = add(({ const Value t57755 = Q6_31607; ({ const Value t57756[] = {Value(((k_31657 * 140.0) + 40.0))}; invoke(t57755, NM(611), SITE(35994), t57756, uint32_t(1)); }); }), Value(10.0)); f3459(K2_31606, t57757, 104.0, t57758, 1.4, (5.0 + double(i32(k_31657) & i32(15.0)))); });
} }
}
}
}
}
if (truthy(get(K2_31606, NM(1728), SITE(35995)))) {
return undefined;
}
(void)f3476(K2_31606, Q6_31607);
(void)({ Value t57760 = ({ const Value t57759[] = {f3545(0.0, mixc18_31611, day17_31618), G.BLACK17_3701, Value(0.12)}; call(mixc18_31611, undefined, t57759, uint32_t(3)); }); f3450(K2_31606, Q6_31607, Value(41.0), t57760, f3546(0.0, mixc18_31611, day17_31618)); });
return undefined;
}
// function 121750
Value w3765(const Call& c) { (void)c;   const double h4_33250 = num(c.fn->held_()[0]);  Value __33251 = c[0]; Value e_33252 = c[1]; 
return listed({listed({Value((0.8 + (num(e_33252) * 0.12))), Value(((h4_33250 * num(add(e_33252, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_33252) * 0.12))), Value(((h4_33250 * num(add(e_33252, Value(1.0)))) / 9.0))})});
}
// strip6 123792
Value f3892(Value za_34214, Value ha_34215, Value zb_34216, Value hb_34217, Value col_34218, Value c2_34168, Value l_34196, Value PX_34173, Value PY_34174, Value world_34172) { 
(void)({ const Value t63518 = c2_34168; invoke(t63518, NM(119), SITE(39331), nullptr, uint32_t(0)); });
(void)({ const Value t63519 = l_34196; ({ const Value t63520[] = {Value(function(w3893, "", 2, {c2_34168, PX_34173, za_34214, ha_34215, PY_34174, world_34172}, 2))}; invoke(t63519, NM(21), SITE(39332), t63520, uint32_t(1)); }); });
{ double i_34221 = (num(lengthOf(l_34196, SITE(39333))) - 1.0);
for (; (i_34221 >= 0.0); (i_34221 = (i_34221 - 1.0))) {
(void)({ const Value t63522 = c2_34168; ({ const Value t63523[] = {({ const Value t63524[] = {element(l_34196, i_34221), ({ const Value t63525[] = {element(l_34196, i_34221)}; call(zb_34216, undefined, t63525, uint32_t(1)); })}; call(PX_34173, undefined, t63524, uint32_t(2)); }), ({ Value t63528 = element(l_34196, i_34221); Value t63529 = ({ const Value t63526[] = {element(l_34196, i_34221)}; call(zb_34216, undefined, t63526, uint32_t(1)); }); f3889(t63528, t63529, ({ const Value t63527[] = {element(l_34196, i_34221)}; call(hb_34217, undefined, t63527, uint32_t(1)); }), PY_34174, world_34172); })}; invoke(t63522, NM(276), SITE(39334), t63523, uint32_t(2)); }); });
} }
(void)({ const Value t63530 = c2_34168; invoke(t63530, NM(277), SITE(39335), nullptr, uint32_t(0)); });
(void)({ const Value t63531 = col_34218; set(c2_34168, NM(27), t63531, SITE(39336)); t63531; });
(void)({ const Value t63532 = c2_34168; invoke(t63532, NM(204), SITE(39337), nullptr, uint32_t(0)); });
return undefined;
}
// nearwall 126282
Value f4024(Value K2_35267) { Globals& G = *now_; 
if ((!truthy(get(({ Value t66388 = get(K2_35267, NM(619), SITE(40774)); element(t66388, get(K2_35267, NM(620), SITE(40775))); }), NM(1253), SITE(40776))) && !truthy(get(({ Value t66389 = get(K2_35267, NM(619), SITE(40777)); element(t66389, get(K2_35267, NM(622), SITE(40778))); }), NM(1253), SITE(40779))))) {
return undefined;
}
(void)f4021(K2_35267, 1.0, Value(23.4));
Value F6_35268 = ({ const Value t66390[] = {K2_35267}; call(G.near6_3193, undefined, t66390, uint32_t(1)); }); double z_35269 = 23.4; const Value t66391 = K2_35267; needObject(t66391); Value c2_35270 = get(t66391, NM(186), SITE(40780)); Value PX_35271 = get(t66391, NM(523), SITE(40781)); Value PY_35272 = get(t66391, NM(524), SITE(40782)); Value world_35273 = get(t66391, NM(515), SITE(40783));
for (Walk t66392(({ const Value t66394[] = {K2_35267, Value(10.0), Value(function(w4025, "", 1, {K2_35267}, 2))}; call(G.runs2_4066, undefined, t66394, uint32_t(3)); })); t66392.next();) { const Value t66393 = listOf(t66392.now()); Value a2_35275 = element(t66393, 0.0); Value b_35276 = element(t66393, 1.0);
{
(void)({ const Value t66395 = c2_35270; invoke(t66395, NM(119), SITE(40784), nullptr, uint32_t(0)); });
{ Value X_35277 = a2_35275;
for (; less(X_35277, b_35276, 2); (void)(X_35277 = add(X_35277, Value(10.0)))) {
(void)({ const Value t66397 = c2_35270; ({ const Value t66398[] = {({ const Value t66399[] = {X_35277, Value(z_35269)}; call(PX_35271, undefined, t66399, uint32_t(2)); }), ({ const Value t66400[] = {add(({ const Value t66401 = world_35273; ({ const Value t66402[] = {X_35277}; invoke(t66401, NM(42), SITE(40785), t66402, uint32_t(1)); }); }), Value(0.62)), Value(z_35269)}; call(PY_35272, undefined, t66400, uint32_t(2)); })}; invoke(t66397, NM(276), SITE(40786), t66398, uint32_t(2)); }); });
} }
(void)({ const Value t66403 = c2_35270; ({ const Value t66404[] = {({ const Value t66405[] = {b_35276, Value(z_35269)}; call(PX_35271, undefined, t66405, uint32_t(2)); }), add(get(K2_35267, NM(521), SITE(40787)), Value(6.0))}; invoke(t66403, NM(276), SITE(40788), t66404, uint32_t(2)); }); });
(void)({ const Value t66406 = c2_35270; ({ const Value t66407[] = {({ const Value t66408[] = {a2_35275, Value(z_35269)}; call(PX_35271, undefined, t66408, uint32_t(2)); }), add(get(K2_35267, NM(521), SITE(40789)), Value(6.0))}; invoke(t66406, NM(276), SITE(40790), t66407, uint32_t(2)); }); });
(void)({ const Value t66409 = c2_35270; invoke(t66409, NM(277), SITE(40791), nullptr, uint32_t(0)); });
(void)({ const Value t66411 = ({ const Value t66410[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(F6_35268, undefined, t66410, uint32_t(1)); }); set(c2_35270, NM(27), t66411, SITE(40792)); t66411; });
(void)({ const Value t66412 = c2_35270; invoke(t66412, NM(204), SITE(40793), nullptr, uint32_t(0)); });
for (Walk t66413(listed({listed({a2_35275, Value((-1.0))}), listed({b_35276, Value(1.0)})})); t66413.next();) { const Value t66414 = listOf(t66413.now()); Value q2_35278 = element(t66414, 0.0); Value d_35279 = element(t66414, 1.0);
if ((less(({ const Value t66415[] = {K2_35267, add(q2_35278, Value((6.0 * num(d_35279))))}; call(G.deckAt2_4065, undefined, t66415, uint32_t(2)); }), Value(0.01), 0) || !truthy(({ const Value t66416[] = {K2_35267, add(q2_35278, Value((6.0 * num(d_35279))))}; call(G.deckAt2_4065, undefined, t66416, uint32_t(2)); })))) {
{
Value h4_35280 = ({ const Value t66417 = world_35273; ({ const Value t66418[] = {q2_35278}; invoke(t66417, NM(42), SITE(40794), t66418, uint32_t(1)); }); });
(void)({ const Value t66419 = c2_35270; invoke(t66419, NM(119), SITE(40795), nullptr, uint32_t(0)); });
(void)({ const Value t66420 = c2_35270; ({ const Value t66421[] = {({ const Value t66422[] = {q2_35278, Value(z_35269)}; call(PX_35271, undefined, t66422, uint32_t(2)); }), ({ const Value t66423[] = {add(h4_35280, Value(0.62)), Value(z_35269)}; call(PY_35272, undefined, t66423, uint32_t(2)); })}; invoke(t66420, NM(326), SITE(40796), t66421, uint32_t(2)); }); });
(void)({ const Value t66424 = c2_35270; ({ const Value t66425[] = {({ const Value t66426[] = {add(q2_35278, Value((1.6 * num(d_35279)))), Value(z_35269)}; call(PX_35271, undefined, t66426, uint32_t(2)); }), ({ const Value t66427[] = {add(h4_35280, Value(0.62)), Value(z_35269)}; call(PY_35272, undefined, t66427, uint32_t(2)); })}; invoke(t66424, NM(276), SITE(40797), t66425, uint32_t(2)); }); });
(void)({ const Value t66428 = c2_35270; ({ const Value t66429[] = {({ const Value t66430[] = {add(q2_35278, Value((13.0 * num(d_35279)))), Value(z_35269)}; call(PX_35271, undefined, t66430, uint32_t(2)); }), ({ const Value t66431[] = {Value((num(h4_35280) - 4.4)), Value(z_35269)}; call(PY_35272, undefined, t66431, uint32_t(2)); })}; invoke(t66428, NM(276), SITE(40798), t66429, uint32_t(2)); }); });
(void)({ const Value t66432 = c2_35270; ({ const Value t66433[] = {({ const Value t66434[] = {q2_35278, Value(z_35269)}; call(PX_35271, undefined, t66434, uint32_t(2)); }), ({ const Value t66435[] = {Value((num(h4_35280) - 4.4)), Value(z_35269)}; call(PY_35272, undefined, t66435, uint32_t(2)); })}; invoke(t66432, NM(276), SITE(40799), t66433, uint32_t(2)); }); });
(void)({ const Value t66436 = c2_35270; invoke(t66436, NM(277), SITE(40800), nullptr, uint32_t(0)); });
(void)({ const Value t66437 = c2_35270; invoke(t66437, NM(204), SITE(40801), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t66438[] = {K2_35267, a2_35275, b_35276, Value(z_35269), Value(0.5), Value(0.62), ({ const Value t66439[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; call(F6_35268, undefined, t66439, uint32_t(1)); })}; call(G.band5_4067, undefined, t66438, uint32_t(7)); });
(void)({ const Value t66440[] = {K2_35267, a2_35275, b_35276, Value(z_35269), Value(8.0), Value((-3.0)), Value(0.5), ({ const Value t66441 = K2_35267; ({ const Value t66442[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * (1.0 - (0.8 * num(({ const Value t66443[] = {get(K2_35267, NM(618), SITE(40802))}; call(G.clamp4_264, undefined, t66443, uint32_t(1)); }))))))}; invoke(t66441, NM(479), SITE(40803), t66442, uint32_t(2)); }); }), Value(1.2)}; call(G.posts_4068, undefined, t66440, uint32_t(9)); });
}
}
return undefined;
}
// strollers 126449
Value f4033(Value K2_35335) { Globals& G = *now_; 
Value t_35336 = ({ const Value t66551[] = {K2_35335}; call(G.hourOf_3915, undefined, t66551, uint32_t(1)); }); double G23_35337 = 3.6; const Value t66552 = K2_35335; needObject(t66552); Value c2_35338 = get(t66552, NM(186), SITE(40878)); Value world_35339 = get(t66552, NM(515), SITE(40879)); Value d_35340 = ({ const Value t66553[] = {K2_35335}; call(G.dayOf2_3914, undefined, t66553, uint32_t(1)); }); bool dress9_35341 = less(get(get(K2_35335, NM(504), SITE(40880)), NM(542), SITE(40881)), Value(0.1), 0);
double any2_35342 = 0.0;
for (Walk t66554(listed({get(K2_35335, NM(613), SITE(40882)), get(K2_35335, NM(103), SITE(40883)), get(K2_35335, NM(614), SITE(40884))})); t66554.next();) { Value X_35343 = t66554.now();
if (truthy(({ Value t66559 = G.CROWD_4089; element(t66559, ({ Value t66556; t66556 = ({ const Value t66558 = ({ const Value t66557[] = {K2_35335, X_35343}; call(G.lookAt2_3983, undefined, t66557, uint32_t(2)); }); if (t66558.none()) goto L66555; get(t66558, NM(256), SITE(40885)); }); L66555: t66556; })); }))) {
(void)(any2_35342 = 1.0);
}
}
if (!truthy(any2_35342)) {
return undefined;
}
{ double row9_35344 = 0.0;
for (; (row9_35344 < 3.0); (row9_35344 = (row9_35344 + 1.0))) {
{ double i_35345 = std::floor(((num(get(K2_35335, NM(613), SITE(40886))) - 26.0) / G23_35337)); double e_35346 = std::ceil((num(add(get(K2_35335, NM(614), SITE(40887)), Value(26.0))) / G23_35337));
for (; (i_35345 <= e_35346); (i_35345 = (i_35345 + 1.0))) {
{
double s2_35347 = ({ double t66562 = (i_35345 * 3.0); (t66562 + row9_35344); }); Value h4_35348 = ({ const Value t66563[] = {Value(s2_35347), Value(71.0)}; call(G.hash_268, undefined, t66563, uint32_t(2)); }); double X0_35349 = (num(({ double t66565 = i_35345; add(Value(t66565), ({ const Value t66564[] = {Value(s2_35347), Value(72.0)}; call(G.hash_268, undefined, t66564, uint32_t(2)); })); })) * G23_35337); Value look7_35350 = ({ Value t66567; t66567 = ({ const Value t66569 = ({ const Value t66568[] = {K2_35335, Value(X0_35349)}; call(G.lookAt2_3983, undefined, t66568, uint32_t(2)); }); if (t66569.none()) goto L66566; get(t66569, NM(256), SITE(40888)); }); L66566: t66567; }); Value n3_35351 = element(G.CROWD_4089, look7_35350);
if (!truthy(n3_35351)) {
continue;
}
Value on14_35352 = ({ const Value t66570[] = {Value((((({ double t66575 = (num(n3_35351) * num(({ const Value t66572 = ({ const Value t66571 = element(G.BUSY_4091, look7_35350); truthy(t66571) ? t66571 : G.DAYTIME_4092; }); ({ const Value t66573[] = {t_35336}; call(t66572, undefined, t66573, uint32_t(1)); }); }))); (t66575 * (1.0 - (0.45 * num(({ const Value t66574[] = {Value((num(get(get(K2_35335, NM(504), SITE(40889)), NM(542), SITE(40890))) * 2.0))}; call(G.clamp4_264, undefined, t66574, uint32_t(1)); }))))); }) * 0.62) - num(h4_35348)) * 45.0))}; call(G.clamp4_264, undefined, t66570, uint32_t(1)); });
if ((((((less(on14_35352, Value(0.02), 0) || less(({ const Value t66576 = world_35339; ({ const Value t66577[] = {Value((X0_35349 - 24.0))}; invoke(t66576, NM(659), SITE(40891), t66577, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t66578 = world_35339; ({ const Value t66579[] = {Value(X0_35349)}; invoke(t66578, NM(659), SITE(40892), t66579, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t66580 = world_35339; ({ const Value t66581[] = {Value((X0_35349 + 24.0))}; invoke(t66580, NM(659), SITE(40893), t66581, uint32_t(1)); }); }), Value(0.0), 1)) || !truthy(({ Value t66583; t66583 = ({ const Value t66585 = ({ const Value t66584[] = {K2_35335, Value((X0_35349 - 25.0))}; call(G.lookAt2_3983, undefined, t66584, uint32_t(2)); }); if (t66585.none()) goto L66582; get(t66585, NM(256), SITE(40894)); }); L66582: t66583; }))) || !truthy(({ Value t66587; t66587 = ({ const Value t66589 = ({ const Value t66588[] = {K2_35335, Value((X0_35349 + 25.0))}; call(G.lookAt2_3983, undefined, t66588, uint32_t(2)); }); if (t66589.none()) goto L66586; get(t66589, NM(256), SITE(40895)); }); L66586: t66587; })))) {
continue;
}
double dir_35353 = (less(({ const Value t66590[] = {Value(s2_35347), Value(73.0)}; call(G.hash_268, undefined, t66590, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool still13_35354 = less(({ const Value t66591[] = {Value(s2_35347), Value(74.0)}; call(G.hash_268, undefined, t66591, uint32_t(2)); }), Value(0.14), 0); const Value t66595 = listOf((still13_35354 ? listed({Value(0.0), Value(1.0)}) : ({ const Value t66592[] = {get(K2_35335, NM(507), SITE(40896)), Value((0.8 + (0.75 * num(({ const Value t66593[] = {Value(s2_35347), Value(75.0)}; call(G.hash_268, undefined, t66593, uint32_t(2)); }))))), Value(48.0), Value((num(({ const Value t66594[] = {Value(s2_35347), Value(76.0)}; call(G.hash_268, undefined, t66594, uint32_t(2)); })) * 48.0)), Value(2.6)}; call(G.way_3977, undefined, t66592, uint32_t(5)); }))); Value u_35355 = element(t66595, 0.0); Value a2_35356 = element(t66595, 1.0);
if (((num(a2_35356) * num(on14_35352)) < 0.03)) {
continue;
}
Value g_35357 = get(c2_35338, NM(30), SITE(40897)); double z_35358 = ({ double t66597 = (46.2 - (row9_35344 * 1.35)); (t66597 + (0.5 * num(({ const Value t66596[] = {Value(s2_35347), Value(77.0)}; call(G.hash_268, undefined, t66596, uint32_t(2)); })))); }); double X_35359 = (X0_35349 + (dir_35353 * num(u_35355))); bool pair3_35360 = (!still13_35354 && less(({ const Value t66598[] = {Value(s2_35347), Value(78.0)}; call(G.hash_268, undefined, t66598, uint32_t(2)); }), Value(0.22), 0));
(void)({ const double t66599 = ((num(g_35357) * num(a2_35356)) * num(on14_35352)); set(c2_35338, NM(30), Value(t66599), SITE(40898)); t66599; });

if (pair3_35360) {
(void)f4034((X_35359 - (dir_35353 * 0.75)), (s2_35347 + 50021.0), still13_35354, u_35355, look7_35350, dress9_35341, t_35336, K2_35335, z_35358, d_35340, dir_35353);
}
(void)f4034(X_35359, s2_35347, still13_35354, u_35355, look7_35350, dress9_35341, t_35336, K2_35335, z_35358, d_35340, dir_35353);
(void)({ const Value t66600 = g_35357; set(c2_35338, NM(30), t66600, SITE(40899)); t66600; });
}
} }
} }
return undefined;
}
// most2 129331
Value f4045(double x_35466, Value s2_35467, double h0_35468, double h1_35469, double k_35437, Value m3_35439, double k2_35438, double foot8_35444, double W9_35435, Value d_35442) { 
if ((h1_35469 <= h0_35468)) {
return null;
}
Value n4_35470 = construct(global(NM(653), SITE(41025)), nullptr, uint32_t(0)); double dx_35471 = Jmax(1.0, double(i32(((k_35437 * num(m3_35439)) * 0.22)) | i32(0.0))); double dy_35472 = Jmax(1.0, double(i32(((k2_35438 * num(m3_35439)) * 0.16)) | i32(0.0)));
Value best2_35473 = null;
{ double y_35474 = Jmax(0.0, (foot8_35444 - Jround(((h1_35469 * k2_35438) * num(m3_35439)))));
for (; ({ double t66832 = y_35474; (t66832 < (foot8_35444 - ((h0_35468 * k2_35438) * num(m3_35439)))); }); (void)(y_35474 = (y_35474 + dy_35472))) {
{ double e_35475 = 0.0;
for (; ({ double t66834 = e_35475; (t66834 < ((5.0 * k_35437) * num(m3_35439))); }); (void)(e_35475 = (e_35475 + dx_35471))) {
{
double X_35476 = (x_35466 + (num(s2_35467) * e_35475));
if (((X_35476 < 0.0) || (X_35476 >= W9_35435))) {
break;
}
double q2_35477 = (((y_35474 * W9_35435) + X_35476) * 4.0);
if ((less(element(d_35442, (q2_35477 + 3.0)), Value(200.0), 0) || (({ Value t66835 = element(d_35442, (q2_35477 + 2.0)); less(t66835, Value((num(element(d_35442, q2_35477)) - 8.0)), 1); }) && less(({ Value t66837 = ({ Value t66836 = element(d_35442, q2_35477); add(t66836, element(d_35442, (q2_35477 + 1.0))); }); add(t66837, element(d_35442, (q2_35477 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_35478 = ({ double t66839 = ({ double t66838 = double(int32_t(u32(double(i32(num(element(d_35442, q2_35477))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t66838) | i32(double(int32_t(u32(double(i32(num(element(d_35442, (q2_35477 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t66839) | i32(double(i32(num(element(d_35442, (q2_35477 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_35479 = ({ const Value t66840 = n4_35470; ({ const Value t66841[] = {Value(id_35478)}; invoke(t66840, NM(75), SITE(41026), t66841, uint32_t(1)); }); });
if (!truthy(v_35479)) {
(void)({ const Value t66842 = n4_35470; ({ const Value t66843[] = {Value(id_35478), (v_35479 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t66842, NM(76), SITE(41027), t66843, uint32_t(2)); }); });
}
(void)({ const Value t66844 = v_35479; const Value t66845 = Value(0.0); const Value t66846 = element(t66844, t66845); const Value t66847 = add(t66846, element(d_35442, q2_35477)); put(t66844, t66845, t66847); t66847; });
(void)({ const Value t66848 = v_35479; const Value t66849 = Value(1.0); const Value t66850 = element(t66848, t66849); const Value t66851 = add(t66850, element(d_35442, (q2_35477 + 1.0))); put(t66848, t66849, t66851); t66851; });
(void)({ const Value t66852 = v_35479; const Value t66853 = Value(2.0); const Value t66854 = element(t66852, t66853); const Value t66855 = add(t66854, element(d_35442, (q2_35477 + 2.0))); put(t66852, t66853, t66855); t66855; });
({ const Value t66856 = v_35479; const Value t66857 = Value(3.0); const Value t66858 = element(t66856, t66857); const double t66859 = (num(t66858) + 1.0); put(t66856, t66857, Value(t66859)); t66859; });
if ((!truthy(best2_35473) || ({ Value t66860 = element(v_35479, 3.0); less(t66860, element(best2_35473, 3.0), 1); }))) {
(void)(best2_35473 = v_35479);
}
}
} }
} }
return ({ const Value t66864 = best2_35473; !truthy(t66864) ? t66864 : listed({Value(({ Value t66861 = element(best2_35473, 0.0); (num(t66861) / num(element(best2_35473, 3.0))); })), Value(({ Value t66862 = element(best2_35473, 1.0); (num(t66862) / num(element(best2_35473, 3.0))); })), Value(({ Value t66863 = element(best2_35473, 2.0); (num(t66863) / num(element(best2_35473, 3.0))); }))}); });
}
// land 130086
Value f4149(Value sc_36257, Value L5_36258, Value l_36259, Value K2_36260, Value side8_36261, Value o_36262, double j_36263) { 
Value W9_36264 = get(o_36262, NM(1008), SITE(41801)); double wood5_36265 = ({ Value t68054 = get(element(K2_36260, 0.0), NM(334), SITE(41802)); Value t68055 = get(element(K2_36260, 1.0), NM(334), SITE(41803)); Value t68056 = get(element(K2_36260, 2.0), NM(334), SITE(41804)); Jmax(Jmax(Jmax(num(t68054), num(t68055)), num(t68056)), num(get(element(K2_36260, 3.0), NM(334), SITE(41805)))); }); Value R6_36266 = get(get(element(K2_36260, 0.0), NM(811), SITE(41806)), NM(329), SITE(41807));
if (truthy(get(o_36262, NM(902), SITE(41808)))) {
{
(void)f4142(L5_36258, l_36259, 0.0, Value(function(w4150, "", 0, {o_36262}, 2)), W9_36264, undefined, undefined);
return undefined;
}
}
if (((((j_36263 == 0.0) && !truthy(get(o_36262, NM(159), SITE(41809)))) && !truthy(({ Value t68059 = ({ Value t68058 = ({ Value t68057 = get(element(K2_36260, 0.0), NM(1741), SITE(41810)); add(t68057, get(element(K2_36260, 1.0), NM(1741), SITE(41811))); }); add(t68058, get(element(K2_36260, 2.0), NM(1741), SITE(41812))); }); add(t68059, get(element(K2_36260, 3.0), NM(1741), SITE(41813))); }))) || ((((((j_36263 == 1.0) && !truthy(get(o_36262, NM(159), SITE(41814)))) && !truthy(get(element(K2_36260, 0.0), NM(1741), SITE(41815)))) && !truthy(get(element(K2_36260, 1.0), NM(1741), SITE(41816)))) && !truthy(get(element(K2_36260, 2.0), NM(1741), SITE(41817)))) && !truthy(get(element(K2_36260, 3.0), NM(1741), SITE(41818)))))) {
{
(void)({ Value t68060 = Value(function(w4151, "", 1, {sc_36257}, 2)); Value t68061 = Value(function(w4152, "", 1, {sc_36257}, 2)); f4142(L5_36258, l_36259, 0.0, t68060, W9_36264, t68061, Value(function(w4153, "", 1, {}, 2))); });
return undefined;
}
}
Value P15_36267 = ({ Value t68064 = ({ Value t68063 = ({ Value t68062 = get(element(K2_36260, 0.0), NM(1741), SITE(41819)); add(t68062, get(element(K2_36260, 1.0), NM(1741), SITE(41820))); }); add(t68063, get(element(K2_36260, 2.0), NM(1741), SITE(41821))); }); add(t68064, get(element(K2_36260, 3.0), NM(1741), SITE(41822))); });
if (truthy(P15_36267)) {
{
Value c2_36276 = get(o_36262, NM(1533), SITE(41823)); Value W10_36277 = get(o_36262, NM(212), SITE(41824)); Value tiled2_36278 = ({ const Value t68068 = ({ const Value t68067 = ({ const Value t68066 = ({ const Value t68065 = get(o_36262, NM(1802), SITE(41825)); !truthy(t68065) ? t68065 : Value(less(get(element(l_36259, 0.0), NM(473), SITE(41826)), Value(9.0), 0)); }); !truthy(t68066) ? t68066 : Value(less(get(element(l_36259, 1.0), NM(473), SITE(41827)), Value(9.1), 0)); }); !truthy(t68067) ? t68067 : Value(less(get(element(l_36259, 2.0), NM(473), SITE(41828)), Value(9.1), 0)); }); !truthy(t68068) ? t68068 : Value(less(get(element(l_36259, 3.0), NM(473), SITE(41829)), Value(9.1), 0)); });

if (equal(P15_36267, Value(4.0))) {
{
(void)({ double t68069 = (truthy(tiled2_36278) ? 5.0 : 0.0); f4142(L5_36258, l_36259, t68069, Value(function(w4155, "", 1, {sc_36257, tiled2_36278, Value(j_36263), c2_36276}, 2)), W10_36277, undefined, undefined); });
return undefined;
}
}
(void)({ double t68070 = (truthy(tiled2_36278) ? 5.0 : 20.0); Value t68071 = Value(function(w4156, "", 1, {sc_36257}, 2)); Value t68072 = Value(function(w4157, "", 1, {sc_36257, tiled2_36278, Value(j_36263), c2_36276}, 2)); f4142(L5_36258, l_36259, t68070, t68071, W10_36277, t68072, Value(function(w4158, "", 1, {}, 2))); });
return undefined;
}
}
bool wet7_36268 = (equal(get(get(get(sc_36257, NM(4), SITE(41830)), NM(104), SITE(41831)), NM(80), SITE(41832)), TX(527)) || equal(get(get(get(sc_36257, NM(4), SITE(41833)), NM(104), SITE(41834)), NM(80), SITE(41835)), TX(531))); Value damp_36269 = ({ const Value t68079 = ({ const Value t68078 = ({ const Value t68077 = ({ const Value t68076 = ({ const Value t68075 = ({ const Value t68074 = ({ const bool t68073 = wet7_36268; !t68073 ? Value(t68073) : get(o_36262, NM(285), SITE(41836)); }); !truthy(t68074) ? t68074 : get(o_36262, NM(1796), SITE(41837)); }); !truthy(t68075) ? t68075 : Value(!truthy(get(sc_36257, NM(548), SITE(41838)))); }); !truthy(t68076) ? t68076 : Value(!truthy(get(element(K2_36260, 0.0), NM(514), SITE(41839)))); }); !truthy(t68077) ? t68077 : Value(!truthy(get(element(K2_36260, 1.0), NM(514), SITE(41840)))); }); !truthy(t68078) ? t68078 : Value(!truthy(get(element(K2_36260, 2.0), NM(514), SITE(41841)))); }); !truthy(t68079) ? t68079 : Value(!truthy(get(element(K2_36260, 3.0), NM(514), SITE(41842)))); });
if (truthy(({ const Value t68083 = damp_36269; !truthy(t68083) ? t68083 : Value(less(({ Value t68082 = ({ Value t68081 = ({ Value t68080 = get(element(K2_36260, 0.0), NM(61), SITE(41843)); add(t68080, get(element(K2_36260, 1.0), NM(61), SITE(41844))); }); add(t68081, get(element(K2_36260, 2.0), NM(61), SITE(41845))); }); add(t68082, get(element(K2_36260, 3.0), NM(61), SITE(41846))); }), Value(2.2), 1)); }))) {
{
(void)f4189(sc_36257, L5_36258, l_36259, o_36262, W9_36264, Value(function(w4159, "", 1, {sc_36257}, 2)));
return undefined;
}
}
if (truthy(({ const bool t68088 = (wood5_36265 > 0.12); t68088 ? Value(t68088) : ({ const Value t68087 = damp_36269; !truthy(t68087) ? t68087 : Value(((wood5_36265 + ({ Value t68084 = get(element(K2_36260, 0.0), NM(1413), SITE(41847)); Value t68085 = get(element(K2_36260, 1.0), NM(1413), SITE(41848)); Value t68086 = get(element(K2_36260, 2.0), NM(1413), SITE(41849)); Jmax(Jmax(Jmax(num(t68084), num(t68085)), num(t68086)), num(get(element(K2_36260, 3.0), NM(1413), SITE(41850)))); })) > 0.03)); }); }))) {
{
(void)({ Value t68089 = (wet7_36268 ? Value(function(w4160, "", 1, {damp_36269, sc_36257}, 2)) : Value(function(w4161, "", 1, {sc_36257}, 2))); Value t68090 = Value(function(w4162, "", 1, {K2_36260, sc_36257}, 2)); f4142(L5_36258, l_36259, 4.0, t68089, W9_36264, t68090, Value(function(w4163, "", 1, {}, 2))); });
return undefined;
}
}
if ((((equal(get(R6_36266, NM(1641), SITE(41851)), TX(2139)) && !truthy(get(sc_36257, NM(548), SITE(41852)))) && !(({ Value t68095 = ({ const Value t68091 = get(element(l_36259, 0.0), NM(296), SITE(41853)); truthy(t68091) ? t68091 : Value(0.0); }); Value t68096 = ({ const Value t68092 = get(element(l_36259, 1.0), NM(296), SITE(41854)); truthy(t68092) ? t68092 : Value(0.0); }); Value t68097 = ({ const Value t68093 = get(element(l_36259, 2.0), NM(296), SITE(41855)); truthy(t68093) ? t68093 : Value(0.0); }); Jmax(Jmax(Jmax(num(t68095), num(t68096)), num(t68097)), num(({ const Value t68094 = get(element(l_36259, 3.0), NM(296), SITE(41856)); truthy(t68094) ? t68094 : Value(0.0); }))); }) > 0.3)) && less(({ Value t68100 = ({ Value t68099 = ({ Value t68098 = get(element(l_36259, 0.0), NM(473), SITE(41857)); add(t68098, get(element(l_36259, 1.0), NM(473), SITE(41858))); }); add(t68099, get(element(l_36259, 2.0), NM(473), SITE(41859))); }); add(t68100, get(element(l_36259, 3.0), NM(473), SITE(41860))); }), Value(40.0), 1))) {
{
Value wall6_36292 = f4188(o_36262, l_36259);
if ((less(wall6_36292, Value(0.0), 1) || (({ Value t68101 = get(element(K2_36260, 0.0), NM(61), SITE(41861)); Value t68102 = get(element(K2_36260, 1.0), NM(61), SITE(41862)); Value t68103 = get(element(K2_36260, 2.0), NM(61), SITE(41863)); Jmax(Jmax(Jmax(num(t68101), num(t68102)), num(t68103)), num(get(element(K2_36260, 3.0), NM(61), SITE(41864)))); }) > 0.02))) {
{
(void)({ Value t68104 = Value(function(w4164, "", 1, {sc_36257, wall6_36292}, 2)); Value t68105 = Value(function(w4165, "", 1, {o_36262, sc_36257}, 2)); Value t68106 = Value(function(w4166, "", 1, {sc_36257}, 2)); f4142(L5_36258, l_36259, 6.0, t68104, t68105, t68106, Value(function(w4167, "", 1, {wall6_36292}, 2))); });
return undefined;
}
}
}
}
if (truthy(({ const Value t68125 = ({ const Value t68109 = ({ const Value t68107 = get(o_36262, NM(285), SITE(41865)); !truthy(t68107) ? t68107 : Value(!truthy(get(sc_36257, NM(548), SITE(41866)))); }); !truthy(t68109) ? t68109 : Value(!truthy(({ const Value t68108 = get(element(K2_36260, 0.0), NM(514), SITE(41867)); !truthy(t68108) ? t68108 : get(get(element(K2_36260, 0.0), NM(514), SITE(41868)), NM(880), SITE(41869)); }))); }); !truthy(t68125) ? t68125 : Value((truthy(get(o_36262, NM(1796), SITE(41890))) ? ((({ Value t68110 = get(element(K2_36260, 0.0), NM(61), SITE(41870)); Value t68111 = get(element(K2_36260, 1.0), NM(61), SITE(41871)); Value t68112 = get(element(K2_36260, 2.0), NM(61), SITE(41872)); Jmax(Jmax(Jmax(num(t68110), num(t68111)), num(t68112)), num(get(element(K2_36260, 3.0), NM(61), SITE(41873)))); }) > 0.003) && (less(({ Value t68115 = ({ Value t68114 = ({ Value t68113 = get(element(K2_36260, 0.0), NM(296), SITE(41874)); add(t68113, get(element(K2_36260, 1.0), NM(296), SITE(41875))); }); add(t68114, get(element(K2_36260, 2.0), NM(296), SITE(41876))); }); add(t68115, get(element(K2_36260, 3.0), NM(296), SITE(41877))); }), Value(1.0), 1) || (({ Value t68116 = get(element(K2_36260, 0.0), NM(675), SITE(41878)); Value t68117 = get(element(K2_36260, 1.0), NM(675), SITE(41879)); Value t68118 = get(element(K2_36260, 2.0), NM(675), SITE(41880)); Jmax(Jmax(Jmax(num(t68116), num(t68117)), num(t68118)), num(get(element(K2_36260, 3.0), NM(675), SITE(41881)))); }) > 0.6))) : ((({ Value t68119 = get(element(K2_36260, 0.0), NM(61), SITE(41882)); Value t68120 = get(element(K2_36260, 1.0), NM(61), SITE(41883)); Value t68121 = get(element(K2_36260, 2.0), NM(61), SITE(41884)); Jmax(Jmax(Jmax(num(t68119), num(t68120)), num(t68121)), num(get(element(K2_36260, 3.0), NM(61), SITE(41885)))); }) > 0.3) && (({ Value t68122 = get(element(K2_36260, 0.0), NM(675), SITE(41886)); Value t68123 = get(element(K2_36260, 1.0), NM(675), SITE(41887)); Value t68124 = get(element(K2_36260, 2.0), NM(675), SITE(41888)); Jmax(Jmax(Jmax(num(t68122), num(t68123)), num(t68124)), num(get(element(K2_36260, 3.0), NM(675), SITE(41889)))); }) > 0.8)))); }))) {
{
(void)f4189(sc_36257, L5_36258, l_36259, o_36262, W9_36264, undefined);
return undefined;
}
}
Value f3_36270 = get(element(K2_36260, 0.0), NM(116), SITE(41891));
if (((!equal(get(element(K2_36260, 1.0), NM(116), SITE(41892)), f3_36270) || !equal(get(element(K2_36260, 2.0), NM(116), SITE(41893)), f3_36270)) || !equal(get(element(K2_36260, 3.0), NM(116), SITE(41894)), f3_36270))) {
{
Box* I2_36297 = box(f3_36270); double most2_36298 = 0.0;
for (Walk t68126(K2_36260); t68126.next();) { Value k_36306 = t68126.now();
{
double n3_36307 = 0.0;
for (Walk t68127(K2_36260); t68127.next();) { Value q2_36308 = t68127.now();
if (({ Value t68128 = get(q2_36308, NM(116), SITE(41895)); equal(t68128, get(k_36306, NM(116), SITE(41896))); })) {
(n3_36307 = (n3_36307 + 1.0));
}
}
if (({ double t68129 = n3_36307; (t68129 > most2_36298); })) {
{
(void)(most2_36298 = n3_36307);
(void)(I2_36297->v = get(k_36306, NM(116), SITE(41897)));
}
}
}
}
Box* near14_36299 = box(null);
for (Walk t68130(K2_36260); t68130.next();) { Value k_36309 = t68130.now();
if (({ Value t68131 = get(k_36309, NM(116), SITE(41898)); equal(t68131, I2_36297->v); })) {
(void)(near14_36299->v = k_36309);
}
}
Box* far8_36300 = box(null);
for (Walk t68132(K2_36260); t68132.next();) { Value k_36310 = t68132.now();
if (({ Value t68133 = get(k_36310, NM(116), SITE(41899)); !equal(t68133, I2_36297->v); })) {
(void)(far8_36300->v = k_36310);
}
}
Value A3_36302 = ({ const Value t68134 = get(near14_36299->v, NM(514), SITE(41900)); truthy(t68134) ? t68134 : get(far8_36300->v, NM(514), SITE(41901)); }); Value own9_36303 = ({ const Value t68135 = l_36259; ({ const Value t68136[] = {Value(function(w4169, "", 1, {A3_36302}, 2))}; invoke(t68135, NM(208), SITE(41902), t68136, uint32_t(1)); }); }); Value fine2_36304 = ({ const Value t68141 = ({ const Value t68140 = ({ const Value t68138 = A3_36302; !truthy(t68138) ? t68138 : Value(({ Value t68137 = get(A3_36302, NM(117), SITE(41903)); !equal(t68137, ({ 0.0; undefined; })); })); }); !truthy(t68140) ? t68140 : Value(({ Value t68139 = get(A3_36302, NM(61), SITE(41904)); !equal(t68139, ({ 0.0; undefined; })); })); }); !truthy(t68141) ? t68141 : Value(!truthy(get(A3_36302, NM(866), SITE(41905)))); }); Value S44_36305 = (truthy(fine2_36304) ? ({ const Value t68142 = Value(function(w4170, "", 0, {own9_36303, A3_36302, Value(reinterpret_cast<uint64_t>(near14_36299), 0), l_36259}, 2)); call(t68142, undefined, nullptr, uint32_t(0)); }) : ({ const Value t68143 = l_36259; ({ const Value t68144[] = {Value(function(w4173, "", 2, {l_36259, Value(reinterpret_cast<uint64_t>(I2_36297), 0)}, 2))}; invoke(t68143, NM(16), SITE(41906), t68144, uint32_t(1)); }); }));
(void)({ Value t68145 = Value(function(w4174, "", 1, {Value(reinterpret_cast<uint64_t>(I2_36297), 0), Value(reinterpret_cast<uint64_t>(near14_36299), 0), sc_36257}, 2)); Value t68146 = Value(function(w4175, "", 1, {Value(reinterpret_cast<uint64_t>(I2_36297), 0), Value(reinterpret_cast<uint64_t>(far8_36300), 0), sc_36257}, 2)); f4142(L5_36258, l_36259, 20.0, t68145, W9_36264, t68146, Value(function(w4176, "", 2, {S44_36305}, 2))); });
return undefined;
}
}
Value F6_36271 = get(element(K2_36260, 0.0), NM(514), SITE(41907)); double r4_36272 = ({ Value t68147 = get(element(K2_36260, 0.0), NM(61), SITE(41908)); Value t68148 = get(element(K2_36260, 1.0), NM(61), SITE(41909)); Value t68149 = get(element(K2_36260, 2.0), NM(61), SITE(41910)); Jmax(Jmax(Jmax(num(t68147), num(t68148)), num(t68149)), num(get(element(K2_36260, 3.0), NM(61), SITE(41911)))); });
if (truthy(({ const Value t68151 = ({ const Value t68150 = F6_36271; !truthy(t68150) ? t68150 : get(F6_36271, NM(866), SITE(41912)); }); !truthy(t68151) ? t68151 : Value((r4_36272 < 0.75)); }))) {
{
(void)({ Value t68152 = Value(function(w4177, "", 1, {sc_36257}, 2)); f4142(L5_36258, l_36259, 7.0, t68152, (truthy(get(F6_36271, NM(1004), SITE(41913))) ? Value(function(w4178, "", 1, {o_36262, F6_36271}, 2)) : Value(function(w4179, "", 1, {o_36262, F6_36271, sc_36257}, 2))), undefined, undefined); });
return undefined;
}
}
if (truthy(({ const Value t68165 = ({ const Value t68161 = ({ const Value t68153 = get(R6_36266, NM(1641), SITE(41914)); !truthy(t68153) ? t68153 : Value((r4_36272 > 0.02)); }); !truthy(t68161) ? t68161 : Value(!(({ Value t68158 = ({ const Value t68154 = get(element(l_36259, 0.0), NM(296), SITE(41915)); truthy(t68154) ? t68154 : Value(0.0); }); Value t68159 = ({ const Value t68155 = get(element(l_36259, 1.0), NM(296), SITE(41916)); truthy(t68155) ? t68155 : Value(0.0); }); Value t68160 = ({ const Value t68156 = get(element(l_36259, 2.0), NM(296), SITE(41917)); truthy(t68156) ? t68156 : Value(0.0); }); Jmax(Jmax(Jmax(num(t68158), num(t68159)), num(t68160)), num(({ const Value t68157 = get(element(l_36259, 3.0), NM(296), SITE(41918)); truthy(t68157) ? t68157 : Value(0.0); }))); }) > 0.3)); }); !truthy(t68165) ? t68165 : Value(less(({ Value t68164 = ({ Value t68163 = ({ Value t68162 = get(element(l_36259, 0.0), NM(473), SITE(41919)); add(t68162, get(element(l_36259, 1.0), NM(473), SITE(41920))); }); add(t68163, get(element(l_36259, 2.0), NM(473), SITE(41921))); }); add(t68164, get(element(l_36259, 3.0), NM(473), SITE(41922))); }), Value(40.0), 1)); }))) {
{
(void)({ Value t68166 = Value(function(w4180, "", 1, {sc_36257}, 2)); Value t68167 = Value(function(w4181, "", 1, {o_36262}, 2)); Value t68168 = Value(function(w4182, "", 1, {sc_36257}, 2)); f4142(L5_36258, l_36259, 6.0, t68166, t68167, t68168, Value(function(w4183, "", 1, {}, 2))); });
return undefined;
}
}
if ((r4_36272 > 0.003)) {
(void)({ Value t68169 = Value(function(w4184, "", 1, {sc_36257}, 2)); Value t68170 = Value(function(w4185, "", 1, {sc_36257}, 2)); f4142(L5_36258, l_36259, 0.0, t68169, W9_36264, t68170, Value(function(w4186, "", 1, {}, 2))); });
} else {
(void)f4142(L5_36258, l_36259, 0.0, Value(function(w4187, "", 1, {sc_36257}, 2)), W9_36264, undefined, undefined);
}
return undefined;
}
// function 130122
Value w4163(const Call& c) { Globals& G = *now_; (void)c;     Value e_36291 = c[0]; 
return ({ const Value t68195[] = {get(get(e_36291, NM(1204), SITE(41962)), NM(334), SITE(41963)), Value(0.12), Value(0.78)}; call(G.ease_267, undefined, t68195, uint32_t(3)); });
}
// function 130157
Value w4171(const Call& c) { (void)c;   const Value A3_36302 = c.fn->held_()[0];  Value e_36317 = c[0]; 
double v_36318 = f4144(A3_36302, e_36317); bool is_36319 = (!!truthy(get(get(e_36317, NM(1204), SITE(41999)), NM(514), SITE(42000))) && ({ Value t68225 = get(get(get(e_36317, NM(1204), SITE(42001)), NM(514), SITE(42002)), NM(80), SITE(42003)); equal(t68225, get(A3_36302, NM(80), SITE(42004))); }));
return Value((is_36319 ? Jmax(v_36318, 0.3) : Jmin(v_36318, (-0.3))));
}
// dress7 130449
Value f4231(Value sc_36652, Value out10_36653, Value S03_36654, Value S110_36655, Value all6_36656, Value bri_36657) { Globals& G = *now_; 
Value w_36658 = get(sc_36652, NM(4), SITE(42369)); Value st6_36659 = get(sc_36652, NM(268), SITE(42370)); Value sd_36660 = get(w_36658, NM(516), SITE(42371)); const Value t68693 = listOf(({ const Value t68692 = ({ Value t68691 = G.ON_4251; element(t68691, get(get(w_36658, NM(104), SITE(42372)), NM(80), SITE(42373))); }); truthy(t68692) ? t68692 : get(G.ON_4251, NM(816), SITE(42374)); })); Value green5_36661 = element(t68693, 0.0); Value land2_36662 = get(sc_36652, NM(104), SITE(42375)); Value g_36663 = ({ const Value t68694 = st6_36659; ({ const Value t68695[] = {Value(9.0), add(S03_36654, Value(50.0))}; invoke(t68694, NM(1809), SITE(42376), t68695, uint32_t(2)); }); }); Value look7_36664 = ({ Value t68697 = (less(get(sc_36652, NM(559), SITE(42377)), Value(0.25), 1) ? TX(2289) : TX(2)); add(t68697, ({ const Value t68696 = get(st6_36659, NM(1468), SITE(42378)); truthy(t68696) ? t68696 : TX(2); })); }); double thin4_36665 = (equal(get(get(w_36658, NM(104), SITE(42381)), NM(80), SITE(42382)), TX(48)) ? 0.8 : (equal(get(get(w_36658, NM(104), SITE(42379)), NM(80), SITE(42380)), TX(487)) ? 0.5 : 1.0)); bool sand__36666 = (equal(get(get(w_36658, NM(104), SITE(42383)), NM(80), SITE(42384)), TX(48)) && !truthy(get(sc_36652, NM(548), SITE(42385)))); double near14_36667 = (((equal(get(get(w_36658, NM(104), SITE(42386)), NM(80), SITE(42387)), TX(527)) || equal(get(get(w_36658, NM(104), SITE(42388)), NM(80), SITE(42389)), TX(531))) || sand__36666) ? 0.72 : 1.0);
for (Walk t68698(bri_36657); t68698.next();) { Value b_36668 = t68698.now();
{
const Value t68702 = listOf(({ const Value t68699 = w_36658; ({ const Value t68700[] = {Value((num(({ Value t68701 = get(b_36668, NM(103), SITE(42390)); add(t68701, get(b_36668, NM(101), SITE(42391))); })) / 2.0))}; invoke(t68699, NM(658), SITE(42392), t68700, uint32_t(1)); }); })); Value wa_36669 = element(t68702, 0.0); Value wb_36670 = element(t68702, 1.0); Value wt_36671 = element(t68702, 2.0); Value wash__36672 = (less(wt_36671, Value(0.5), 0) ? wa_36669 : wb_36670); bool hill__36673 = (equal(get(get(w_36658, NM(104), SITE(42393)), NM(80), SITE(42394)), TX(527)) && !!truthy(get(element(get(land2_36662, NM(619), SITE(42395)), wash__36672), NM(1679), SITE(42396))));
if (truthy(({ const Value t68705 = ({ const Value t68704 = ({ const Value t68703 = get(b_36668, NM(137), SITE(42397)); truthy(t68703) ? t68703 : Value(less(get(b_36668, NM(693), SITE(42398)), Value(7.0), 0)); }); truthy(t68704) ? t68704 : Value(less(S110_36655, Value((num(get(b_36668, NM(103), SITE(42399))) - 150.0)), 0)); }); truthy(t68705) ? t68705 : Value(less(S03_36654, add(get(b_36668, NM(101), SITE(42400)), Value(150.0)), 1)); }))) {
continue;
}
{ Box* j_36674 = box(Value(0.0)); double d_36675 = 5.0;
for (bool t68707 = false;; t68707 = true) { if (t68707) { j_36674 = box(j_36674->v); (j_36674->v = Value((num(j_36674->v) + 1.0)));
(void)(d_36675 = ({ double t68706 = d_36675; (t68706 + ((5.0 + (d_36675 * 0.05)) * near14_36667)); }));
 } if (!(d_36675 < 330.0)) break;
for (Walk t68708(listed({Value((-1.0)), Value(1.0)})); t68708.next();) { Value side8_36676 = t68708.now();
{
double G23_36677 = ((5.0 + (d_36675 * 0.045)) * near14_36667);
{ Box* i_36678 = box(Value(std::ceil((num(S03_36654) / G23_36677))));
for (bool t68709 = false;; t68709 = true) { if (t68709) { i_36678 = box(i_36678->v); (i_36678->v = Value((num(i_36678->v) + 1.0)));
 } if (!less(Value((num(i_36678->v) * G23_36677)), S110_36655, 0)) break;
{
if (less(({ const Value t68710 = get(out10_36653, NM(1810), SITE(42401)); truthy(t68710) ? t68710 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
Value r4_36679 = Value(function(w4232, "r4", 1, {sd_36660, Value(reinterpret_cast<uint64_t>(i_36678), 0), Value(reinterpret_cast<uint64_t>(j_36674), 0), side8_36676}, 2)); double X_36680 = ({ double t68712 = (num(S110_36655) - 0.01); Jmin(t68712, (num(({ Value t68711 = i_36678->v; add(t68711, Value((0.9 * num(f4232(Value(0.0), sd_36660, i_36678, j_36674, side8_36676))))); })) * G23_36677)); }); double D11_36681 = ({ double t68713 = d_36675; (t68713 * (1.0 + (0.1 * (num(f4232(Value(1.0), sd_36660, i_36678, j_36674, side8_36676)) - 0.5)))); }); double z_36682 = ((less(side8_36676, Value(0.0), 0) ? 36.0 : 49.0) + D11_36681); Value own__36683 = ({ const Value t68714 = land2_36662; ({ const Value t68715[] = {Value(X_36680), Value(z_36682), side8_36676}; invoke(t68714, NM(531), SITE(42402), t68715, uint32_t(3)); }); });
if ((less(own__36683, Value(1.5), 0) && (((near14_36667 == 1.0) || (D11_36681 > 45.0)) || ({ double t68717 = std::fabs((X_36680 - (num(({ Value t68716 = get(b_36668, NM(103), SITE(42403)); add(t68716, get(b_36668, NM(101), SITE(42404))); })) / 2.0))); (t68717 > ((num(get(b_36668, NM(85), SITE(42405))) / 2.0) + 40.0)); })))) {
continue;
}
Value p_36684 = ({ const Value t68718 = sc_36652; ({ const Value t68719[] = {Value(X_36680), out10_36653}; invoke(t68718, NM(178), SITE(42406), t68719, uint32_t(2)); }); }); Value edge8_36685 = (less(side8_36676, Value(0.0), 0) ? get(p_36684, NM(768), SITE(42407)) : get(p_36684, NM(774), SITE(42408))); Value o_36686 = add(edge8_36685, Value(D11_36681));
if (((((X_36680 > (num(get(b_36668, NM(103), SITE(42409))) - 2.0)) && less(Value(X_36680), add(get(b_36668, NM(101), SITE(42410)), Value(2.0)), 0)) && (D11_36681 < 4.0)) || ((D11_36681 < 13.0) && ({ Value t68720 = f4232(Value(8.0), sd_36660, i_36678, j_36674, side8_36676); less(t68720, Value(((equal(get(get(w_36658, NM(104), SITE(42411)), NM(80), SITE(42412)), TX(527)) || equal(get(get(w_36658, NM(104), SITE(42413)), NM(80), SITE(42414)), TX(531))) ? 0.4 : 0.75)), 0); })))) {
continue;
}
Value h4_36687 = ({ const Value t68721 = sc_36652; ({ const Value t68722[] = {p_36684, side8_36676, o_36686, Value(X_36680)}; invoke(t68721, NM(775), SITE(42415), t68722, uint32_t(4)); }); }); Value v_36688 = ((near14_36667 == 1.0) ? own__36683 : Value(Jmax(num(own__36683), ((D11_36681 < 45.0) ? ((num(get(p_36684, NM(552), SITE(42416))) - num(h4_36687)) - 1.0) : 0.0))));
if ((less(v_36688, Value(1.5), 0) || !equal(({ const Value t68723 = sc_36652; ({ const Value t68724[] = {Value(X_36680), ({ const Value t68725 = sc_36652; ({ const Value t68726[] = {p_36684, Value((num(side8_36676) * num(o_36686)))}; invoke(t68725, NM(776), SITE(42417), t68726, uint32_t(2)); }); }), h4_36687}; invoke(t68723, NM(777), SITE(42418), t68724, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_36689 = (num(({ const Value t68727 = sc_36652; ({ const Value t68728[] = {({ const Value t68729 = sc_36652; ({ const Value t68730[] = {Value((X_36680 + 3.0)), out10_36653}; invoke(t68729, NM(178), SITE(42419), t68730, uint32_t(2)); }); }), side8_36676, o_36686, Value((X_36680 + 3.0))}; invoke(t68727, NM(775), SITE(42420), t68728, uint32_t(4)); }); })) - num(h4_36687)); double hd_36690 = (num(({ const Value t68731 = sc_36652; ({ const Value t68732[] = {p_36684, side8_36676, add(o_36686, Value(3.0)), Value(X_36680)}; invoke(t68731, NM(775), SITE(42421), t68732, uint32_t(4)); }); })) - num(h4_36687)); double steep3_36691 = (Jhypot(hx7_36689, hd_36690) / 3.0); double deep__36692 = ({ double t68734 = (num(get(b_36668, NM(693), SITE(42422))) - num(v_36688)); Jmax(t68734, (num(h4_36687) - ({ Value t68733 = get(p_36684, NM(552), SITE(42423)); (num(t68733) - num(get(b_36668, NM(693), SITE(42424)))); }))); }); Value foot8_36693 = ({ const Value t68735[] = {v_36688, Value((num(get(b_36668, NM(693), SITE(42425))) * 0.5)), Value((num(get(b_36668, NM(693), SITE(42426))) * 0.9))}; call(G.ease_267, undefined, t68735, uint32_t(3)); }); Value fan2_36694 = (((steep3_36691 > 0.45) && (steep3_36691 < 0.95)) ? ({ const Value t68736 = sc_36652; ({ const Value t68737[] = {Value(X_36680), Value(z_36682), side8_36676, v_36688}; invoke(t68736, NM(191), SITE(42427), t68737, uint32_t(4)); }); }) : Value(0.0)); bool wall6_36695 = (steep3_36691 > 0.75); bool hollow_36696 = ((wall6_36695 && (steep3_36691 < 1.7)) && ({ Value t68747 = add(h4_36687, Value(1.2)); less(t68747, Value((0.5 * num(({ Value t68746 = ({ const Value t68738 = sc_36652; ({ const Value t68739[] = {({ const Value t68740 = sc_36652; ({ const Value t68741[] = {Value((X_36680 + 7.0)), out10_36653}; invoke(t68740, NM(178), SITE(42428), t68741, uint32_t(2)); }); }), side8_36676, o_36686, Value((X_36680 + 7.0))}; invoke(t68738, NM(775), SITE(42429), t68739, uint32_t(4)); }); }); add(t68746, ({ const Value t68742 = sc_36652; ({ const Value t68743[] = {({ const Value t68744 = sc_36652; ({ const Value t68745[] = {Value((X_36680 - 7.0)), out10_36653}; invoke(t68744, NM(178), SITE(42430), t68745, uint32_t(2)); }); }), side8_36676, o_36686, Value((X_36680 - 7.0))}; invoke(t68742, NM(775), SITE(42431), t68743, uint32_t(4)); }); })); })))), 0); })); bool humid_36697 = (equal(get(get(w_36658, NM(104), SITE(42432)), NM(80), SITE(42433)), TX(527)) || equal(get(get(w_36658, NM(104), SITE(42434)), NM(80), SITE(42435)), TX(531))); Value at__36698 = (humid_36697 ? f4107(land2_36662, b_36668, z_36682, side8_36676) : ({ double t68751 = (num(({ Value t68748 = get(b_36668, NM(103), SITE(42436)); add(t68748, get(b_36668, NM(101), SITE(42437))); })) / 2.0); add(Value(t68751), ({ const Value t68749 = land2_36662; ({ const Value t68750[] = {b_36668, Value(z_36682), side8_36676}; invoke(t68749, NM(245), SITE(42438), t68750, uint32_t(3)); }); })); })); double brook_36699 = (equal(at__36698, null) ? 99.0 : std::fabs((X_36680 - num(at__36698))));
if ((brook_36699 < 9.0)) {
continue;
}
double patch6_36700 = (0.55 + (0.75 * num(({ const Value t68752[] = {sd_36660, Value(1660.0), Value((X_36680 / 21.0)), Value((z_36682 / 17.0))}; call(G.noise2_270, undefined, t68752, uint32_t(4)); })))); double wood5_36701 = ((equal(get(get(w_36658, NM(104), SITE(42439)), NM(80), SITE(42440)), TX(56)) || equal(get(get(w_36658, NM(104), SITE(42441)), NM(80), SITE(42442)), TX(49))) ? ({ double t68755 = (1.0 - num(({ const Value t68753[] = {Value(steep3_36691), Value(0.85), Value(1.1)}; call(G.ease_267, undefined, t68753, uint32_t(3)); }))); (t68755 * num(({ const Value t68754[] = {v_36688, Value(5.0), Value(16.0)}; call(G.ease_267, undefined, t68754, uint32_t(3)); }))); }) : 0.0); double roof6_36702 = ((humid_36697 && (d_36675 < 300.0)) ? ({ double t68763 = ({ double t68761 = ({ double t68759 = ({ Value t68758 = ({ const Value t68756[] = {v_36688, Value(2.0), Value(7.0)}; call(G.ease_267, undefined, t68756, uint32_t(3)); }); (num(t68758) * num(({ const Value t68757[] = {Value(steep3_36691), Value(0.16), Value(0.36)}; call(G.ease_267, undefined, t68757, uint32_t(3)); }))); }); Jmax(t68759, ((D11_36681 < 185.0) ? f4057(sc_36652, Value(X_36680), Value(z_36682), Value(D11_36681), Value(steep3_36691)) : 0.0)); }); (t68761 * (1.0 - num(({ const Value t68760[] = {Value(steep3_36691), Value(2.5), Value(3.2)}; call(G.ease_267, undefined, t68760, uint32_t(3)); })))); }); (t68763 * num(({ const Value t68762[] = {Value(deep__36692), Value(2.5), Value(5.5)}; call(G.ease_267, undefined, t68762, uint32_t(3)); }))); }) : 0.0); double pStone_36703 = ({ double t68773 = (({ double t68769 = ((roof6_36702 > 0.3) ? (0.12 * (1.0 - num(({ const Value t68764[] = {Value(deep__36692), Value(5.0), Value(9.0)}; call(G.ease_267, undefined, t68764, uint32_t(3)); })))) : 1.0); (t68769 * ({ double t68768 = (0.05 + ({ double t68766 = (0.4 * num(foot8_36693)); (t68766 * num(({ const Value t68765[] = {Value(steep3_36691), Value(0.12), Value(0.5)}; call(G.ease_267, undefined, t68765, uint32_t(3)); }))); })); (t68768 + ({ double t68767 = (1.1 * num(fan2_36694)); (t68767 * (0.4 + (0.6 * num(foot8_36693)))); })); })); }) * patch6_36700); (t68773 + ((equal(get(get(w_36658, NM(104), SITE(42445)), NM(80), SITE(42446)), TX(56)) && (steep3_36691 < 0.4)) ? ({ double t68772 = (0.55 * num(({ const Value t68770[] = {v_36688, Value((num(get(b_36668, NM(693), SITE(42443))) * 0.7)), Value((num(get(b_36668, NM(693), SITE(42444))) * 0.92))}; call(G.ease_267, undefined, t68770, uint32_t(3)); }))); (t68772 * (1.0 - num(({ const Value t68771[] = {Value(brook_36699), Value(14.0), Value(34.0)}; call(G.ease_267, undefined, t68771, uint32_t(3)); })))); }) : 0.0)); }); double pGreen_36704 = (!truthy(green5_36661) ? 0.0 : ((roof6_36702 > 0.3) ? (((0.94 * roof6_36702) * num((hill__36673 ? ({ const Value t68774[] = {Value(0.66), Value(0.2), ({ const Value t68775[] = {Value(steep3_36691), Value(0.65), Value(1.25)}; call(G.ease_267, undefined, t68775, uint32_t(3)); })}; call(G.mix3_265, undefined, t68774, uint32_t(3)); }) : Value(1.0)))) - pStone_36703) : (wall6_36695 ? ((hollow_36696 || (humid_36697 && (steep3_36691 < 1.25))) ? ((humid_36697 ? 0.7 : 0.4) * thin4_36665) : 0.0) : ({ double t68781 = ((thin4_36665 * (0.85 + (0.5 * wood5_36701))) * (1.25 - num(({ const Value t68776[] = {Value((steep3_36691 * 0.42))}; call(G.clamp4_264, undefined, t68776, uint32_t(1)); })))); (t68781 * num(({ const Value t68777[] = {({ Value t68780 = ({ const Value t68778[] = {sd_36660, Value(1661.0), Value((X_36680 / 26.0)), Value((z_36682 / 22.0))}; call(G.noise2_270, undefined, t68778, uint32_t(4)); }); add(t68780, Value((0.5 * num(({ const Value t68779[] = {sd_36660, Value(1662.0), Value((X_36680 / 9.0)), Value((z_36682 / 8.0))}; call(G.noise2_270, undefined, t68779, uint32_t(4)); }))))); }), Value((-0.15)), Value(0.75)}; call(G.ease_267, undefined, t68777, uint32_t(3)); }))); })))); Value q2_36705 = f4232(Value(2.0), sd_36660, i_36678, j_36674, side8_36676);
Value name_36706 = undefined; Value high4_36707 = undefined;
if (sand__36666) {
{
bool edge__36735 = ((less(v_36688, Value((num(get(b_36668, NM(693), SITE(42447))) * 0.72)), 1) && (steep3_36691 < 0.45)) && ({ double t68787 = ({ Value t68786 = ({ const Value t68782 = land2_36662; ({ const Value t68783[] = {Value((X_36680 - 8.0)), Value(z_36682), side8_36676}; invoke(t68782, NM(531), SITE(42448), t68783, uint32_t(3)); }); }); Jmin(num(t68786), num(({ const Value t68784 = land2_36662; ({ const Value t68785[] = {Value((X_36680 + 8.0)), Value(z_36682), side8_36676}; invoke(t68784, NM(531), SITE(42449), t68785, uint32_t(3)); }); }))); }); (t68787 < (num(own__36683) - 1.6)); })); bool slope__36736 = (((steep3_36691 >= 0.3) && (steep3_36691 < 1.0)) && less(v_36688, Value(1.5), 1));
if (((D11_36681 > 6.0) && (edge__36735 ? less(q2_36705, Value((0.92 * num(({ const Value t68788[] = {Value(patch6_36700), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t68788, uint32_t(3)); })))), 0) : (slope__36736 && less(q2_36705, Value(0.72), 0))))) {
{
Value m__36737 = ({ const Value t68789 = element(G.WASH2_4252, wash__36672); truthy(t68789) ? t68789 : get(G.WASH2_4252, NM(1811), SITE(42450)); });
(void)(name_36706 = ({ const Value t68790[] = {(edge__36735 ? element(m__36737, 0.0) : element(m__36737, 1.0)), f4232(Value(4.0), sd_36660, i_36678, j_36674, side8_36676)}; call(G.pickOf4_4253, undefined, t68790, uint32_t(2)); }));
(void)(high4_36707 = (edge__36735 ? Value((2.1 + (2.0 * num(f4232(Value(5.0), sd_36660, i_36678, j_36674, side8_36676))))) : add(Value(1.1), f4232(Value(5.0), sd_36660, i_36678, j_36674, side8_36676))));
}
} else {
if (!less(q2_36705, Value((1.0 - (pStone_36703 * ((steep3_36691 < 0.15) ? 0.15 : 0.55)))), 1)) {
continue;
}
}
}
}
if (((sand__36666 && !truthy(name_36706)) || (!sand__36666 && less(q2_36705, Value(pStone_36703), 0)))) {
{
if (((D11_36681 < 170.0) && (steep3_36691 < 0.95))) {
{ Box* m3_36738 = box(Value(0.0)); double M7_36739 = (less(f4232(Value(9.0), sd_36660, i_36678, j_36674, side8_36676), Value(0.4), 0) ? (2.0 + double(i32((num(f4232(Value(31.0), sd_36660, i_36678, j_36674, side8_36676)) * 2.0)) | i32(0.0))) : 1.0);
for (bool t68791 = false;; t68791 = true) { if (t68791) { m3_36738 = box(m3_36738->v); (m3_36738->v = Value((num(m3_36738->v) + 1.0)));
 } if (!less(m3_36738->v, Value(M7_36739), 0)) break;
(void)({ double t68794 = ({ double t68793 = ({ double t68792 = (sand__36666 ? (0.5 + (1.3 * Jpow(num(f4232(Value(3.0), sd_36660, i_36678, j_36674, side8_36676)), 3.0))) : (0.6 + (2.6 * Jpow(num(f4232(Value(3.0), sd_36660, i_36678, j_36674, side8_36676)), 4.0)))); (t68792 * (1.0 + ((0.5 * num(fan2_36694)) * num(foot8_36693)))); }); (t68793 * (truthy(m3_36738->v) ? 0.55 : 1.0)); }); Value t68795 = (truthy(m3_36738->v) ? Value(function(w4233, "", 1, {r4_36679, Value(reinterpret_cast<uint64_t>(m3_36738), 0), sd_36660, Value(reinterpret_cast<uint64_t>(i_36678), 0), Value(reinterpret_cast<uint64_t>(j_36674), 0), side8_36676}, 2)) : r4_36679); f4220(sc_36652, out10_36653, p_36684, side8_36676, o_36686, X_36680, z_36682, h4_36687, Value((hx7_36689 / 3.0)), Value((hd_36690 / 3.0)), t68794, null, t68795, num(m3_36738->v)); });
} }
}
continue;
}
}
if ((!sand__36666 && less(q2_36705, Value((pStone_36703 + pGreen_36704)), 3))) {
continue;
}
Value o__36708 = (sand__36666 ? made(SHAPE(667), {name_36706, high4_36707}) : ((roof6_36702 > 0.3) ? (less(f4232(Value(4.0), sd_36660, i_36678, j_36674, side8_36676), Value(0.93), 0) ? made(SHAPE(667), {({ const Value t68796[] = {({ const Value t68797[] = {sc_36652, Value(X_36680), Value(z_36682), f4232(Value(12.0), sd_36660, i_36678, j_36674, side8_36676), ({ Value t68798 = G.CROWNS_4254; element(t68798, (hill__36673 ? TX(1292) : get(get(w_36658, NM(104), SITE(42451)), NM(80), SITE(42452)))); })}; call(G.kindAt2_4263, undefined, t68797, uint32_t(5)); }), ({ const Value t68799[] = {Value(D11_36681), Value((num(get(p_36684, NM(552), SITE(42453))) - num(h4_36687)))}; call(G.stood_4261, undefined, t68799, uint32_t(2)); }), ({ Value t68800 = G.LOW8_4257; element(t68800, (hill__36673 ? TX(1292) : get(get(w_36658, NM(104), SITE(42454)), NM(80), SITE(42455)))); }), Value(D11_36681), Value((num(get(p_36684, NM(552), SITE(42456))) - num(h4_36687)))}; call(G.young_4262, undefined, t68796, uint32_t(5)); }), Value(0.0)}) : null) : (truthy(({ const bool t68803 = ((steep3_36691 < 1.7) && less(f4232(Value(4.0), sd_36660, i_36678, j_36674, side8_36676), Value(((0.34 + (0.3 * wood5_36701)) * thin4_36665)), 0)); !t68803 ? Value(t68803) : g_36663; })) ? ({ const Value t68801[] = {({ double t68802 = (num(i_36678->v) * 17.0); add(Value(t68802), j_36674->v); })}; call(g_36663, undefined, t68801, uint32_t(1)); }) : null)));
double sunk_36709 = 0.0;
if ((humid_36697 && !truthy(({ const Value t68805 = ({ const Value t68804 = o__36708; !truthy(t68804) ? t68804 : get(o__36708, NM(91), SITE(42457)); }); !truthy(t68805) ? t68805 : Value((D11_36681 > ((roof6_36702 > 0.3) ? 9.0 : 13.0))); })))) {
{
if ((((steep3_36691 > 1.6) || (deep__36692 < 3.0)) || ((D11_36681 < 9.0) && less(h4_36687, Value((num(get(p_36684, NM(552), SITE(42458))) - 1.5)), 1)))) {
continue;
}
(void)(name_36706 = ({ Value t68806 = G.LOW8_4257; element(t68806, (hill__36673 ? TX(1292) : get(get(w_36658, NM(104), SITE(42459)), NM(80), SITE(42460)))); }));
(void)(sunk_36709 = 0.16);
(void)(high4_36707 = Value(((2.0 + (1.7 * num(f4232(Value(5.0), sd_36660, i_36678, j_36674, side8_36676)))) * ((D11_36681 < 9.0) ? 0.7 : 1.0))));
}
} else {
if (truthy(({ const Value t68808 = ({ const Value t68807 = o__36708; !truthy(t68807) ? t68807 : get(o__36708, NM(91), SITE(42461)); }); !truthy(t68808) ? t68808 : Value((D11_36681 > (sand__36666 ? 6.0 : ((roof6_36702 > 0.3) ? 9.0 : 13.0)))); }))) {
{
(void)(name_36706 = get(o__36708, NM(91), SITE(42462)));
(void)(high4_36707 = (sand__36666 ? high4_36707 : ((roof6_36702 > 0.3) ? ({ const Value t68809[] = {name_36706, f4232(Value(5.0), sd_36660, i_36678, j_36674, side8_36676), Value(steep3_36691), ({ const Value t68810[] = {Value(D11_36681), Value((num(get(p_36684, NM(552), SITE(42463))) - num(h4_36687)))}; call(G.stood_4261, undefined, t68810, uint32_t(2)); })}; call(G.grown4_4259, undefined, t68809, uint32_t(4)); }) : Value(({ Value t68811 = get(o__36708, NM(227), SITE(42464)); (num(t68811) * ((0.45 + (0.1 * wood5_36701)) + (0.35 * num(f4232(Value(5.0), sd_36660, i_36678, j_36674, side8_36676))))); })))));
}
} else {
{
if ((D11_36681 < 190.0)) {
{ Box* m3_36741 = box(Value(0.0)); double M7_36742 = (1.0 + double(i32((num(f4232(Value(9.0), sd_36660, i_36678, j_36674, side8_36676)) * 3.4)) | i32(0.0)));
for (bool t68812 = false;; t68812 = true) { if (t68812) { m3_36741 = box(m3_36741->v); (m3_36741->v = Value((num(m3_36741->v) + 1.0)));
 } if (!less(m3_36741->v, Value(M7_36742), 0)) break;
(void)({ double t68815 = ({ double t68814 = (num(((D11_36681 < 25.0) ? add(Value(0.7), f4232(Value(3.0), sd_36660, i_36678, j_36674, side8_36676)) : Value((1.0 + ({ double t68813 = (2.0 * num(f4232(Value(3.0), sd_36660, i_36678, j_36674, side8_36676))); (t68813 * num(f4232(Value(3.0), sd_36660, i_36678, j_36674, side8_36676))); }))))) * ((thin4_36665 < 1.0) ? 0.5 : 1.0)); (t68814 * (truthy(m3_36741->v) ? (0.5 + (0.4 * num(f4232(add(Value(32.0), m3_36741->v), sd_36660, i_36678, j_36674, side8_36676)))) : 1.0)); }); Value t68816 = (truthy(m3_36741->v) ? Value(function(w4234, "", 1, {r4_36679, Value(reinterpret_cast<uint64_t>(m3_36741), 0), sd_36660, Value(reinterpret_cast<uint64_t>(i_36678), 0), Value(reinterpret_cast<uint64_t>(j_36674), 0), side8_36676}, 2)) : r4_36679); f4220(sc_36652, out10_36653, p_36684, side8_36676, o_36686, X_36680, z_36682, h4_36687, Value((hx7_36689 / 3.0)), Value((hd_36690 / 3.0)), t68815, green5_36661, t68816, num(m3_36741->v)); });
} }
}
continue;
}
}
}
if (((roof6_36702 > 0.3) && less(({ const Value t68817[] = {Value(D11_36681), Value((num(get(p_36684, NM(552), SITE(42465))) - num(h4_36687)))}; call(G.stood_4261, undefined, t68817, uint32_t(2)); }), Value(30.0), 0))) {
{ Box* m3_36744 = box(Value(1.0));
for (bool t68818 = false;; t68818 = true) { if (t68818) { m3_36744 = box(m3_36744->v); (m3_36744->v = Value((num(m3_36744->v) + 1.0)));
 } if (!less(m3_36744->v, Value(3.0), 0)) break;
{
Value X2_36745 = ({ const Value t68819[] = {Value((X_36680 + (((num(f4232(add(Value(20.0), m3_36744->v), sd_36660, i_36678, j_36674, side8_36676)) - 0.5) * 1.7) * G23_36677))), S03_36654, Value((num(S110_36655) - 0.01))}; call(G.clamp4_264, undefined, t68819, uint32_t(3)); }); Value o2_36746 = add(o_36686, Value((((num(f4232(add(Value(24.0), m3_36744->v), sd_36660, i_36678, j_36674, side8_36676)) - 0.5) * 1.5) * G23_36677)));
if ((less(o2_36746, add(edge8_36685, Value(3.5)), 0) || ((less(X2_36745, Value((num(get(b_36668, NM(103), SITE(42466))) - 1.5)), 1) && less(X2_36745, add(get(b_36668, NM(101), SITE(42467)), Value(1.5)), 0)) && less(o2_36746, add(edge8_36685, Value(6.0)), 0)))) {
continue;
}
Value p2_36747 = ({ const Value t68820 = sc_36652; ({ const Value t68821[] = {X2_36745, out10_36653}; invoke(t68820, NM(178), SITE(42468), t68821, uint32_t(2)); }); }); Value h22_36748 = ({ const Value t68822 = sc_36652; ({ const Value t68823[] = {p2_36747, side8_36676, o2_36746, X2_36745}; invoke(t68822, NM(1812), SITE(42469), t68823, uint32_t(4)); }); });
if (((!equal(h22_36748, null) && equal(({ const Value t68824 = sc_36652; ({ const Value t68825[] = {X2_36745, ({ const Value t68826 = sc_36652; ({ const Value t68827[] = {p2_36747, Value((num(side8_36676) * num(o2_36746)))}; invoke(t68826, NM(776), SITE(42470), t68827, uint32_t(2)); }); }), h22_36748}; invoke(t68824, NM(777), SITE(42471), t68825, uint32_t(3)); }); }), null)) && (std::fabs((num(h22_36748) - num(h4_36687))) < 9.0))) {
(void)({ Value t68831 = name_36706; double t68832 = ({ Value t68828 = high4_36707; (num(t68828) * (0.75 + (0.5 * num(f4232(add(Value(28.0), m3_36744->v), sd_36660, i_36678, j_36674, side8_36676))))); }); Value t68833 = ({ const Value t68829[] = {name_36706, Value(D11_36681)}; call(G.below3_4260, undefined, t68829, uint32_t(2)); }); Value t68834 = Value(function(w4235, "", 1, {r4_36679, Value(reinterpret_cast<uint64_t>(m3_36744), 0), sd_36660, Value(reinterpret_cast<uint64_t>(i_36678), 0), Value(reinterpret_cast<uint64_t>(j_36674), 0), side8_36676}, 2)); f4247(out10_36653, all6_36656, st6_36659, p2_36747, side8_36676, o2_36746, X2_36745, h22_36748, hx7_36689, hd_36690, t68831, Value(t68832), t68833, t68834, num(({ Value t68830 = i_36678->v; add(t68830, m3_36744->v); })), look7_36664, undefined, undefined, undefined); });
}
}
} }
}
Value c2_36710 = ({ const Value t68835 = st6_36659; ({ const Value t68836[] = {name_36706, Value(std::floor((num(f4232(Value(6.0), sd_36660, i_36678, j_36674, side8_36676)) * 4.0))), Value(double(i32(num(i_36678->v)) & i32(1.0))), look7_36664}; invoke(t68835, NM(500), SITE(42472), t68836, uint32_t(4)); }); });
Value hb_36711 = ({ const Value t68837 = sc_36652; ({ const Value t68838[] = {p_36684, side8_36676, o_36686, Value(X_36680)}; invoke(t68837, NM(1812), SITE(42473), t68838, uint32_t(4)); }); });
if ((!truthy(c2_36710) || equal(hb_36711, null))) {
continue;
}
double half6_36712 = ({ double t68839 = (num(high4_36707) * 0.5); (t68839 / num(get(c2_36710, NM(111), SITE(42474)))); }); Value lb_36713 = ({ const Value t68840[] = {p_36684, Value((num(side8_36676) * num(o_36686)))}; call(G.lay3_4169, undefined, t68840, uint32_t(2)); }); Value x_36714 = ({ Value t68841 = get(p_36684, NM(7), SITE(42475)); add(t68841, element(lb_36713, 0.0)); }); double y02_36715 = ({ double t68849 = (({ double t68843 = (num(hb_36711) - num(get(out10_36653, NM(8), SITE(42476)))); (t68843 - ({ double t68842 = (num(high4_36707) * 0.06); (t68842 / num(get(c2_36710, NM(111), SITE(42477)))); })); }) - 0.15); (t68849 - (truthy(({ const double t68848 = sunk_36709; truthy(t68848) ? Value(t68848) : Value((roof6_36702 > 0.3)); })) ? ({ Value t68847 = ({ const double t68846 = sunk_36709; truthy(t68846) ? Value(t68846) : ({ const Value t68844[] = {name_36706, ({ const Value t68845[] = {Value(D11_36681), Value((num(get(p_36684, NM(552), SITE(42478))) - num(h4_36687)))}; call(G.stood_4261, undefined, t68845, uint32_t(2)); })}; call(G.below3_4260, undefined, t68844, uint32_t(2)); }); }); (num(t68847) * num(high4_36707)); }) : ((Jmin(0.45, (steep3_36691 * 0.3)) * half6_36712) + (sand__36666 ? 0.2 : 0.0)))); }); double y12_36716 = (y02_36715 + ({ Value t68850 = high4_36707; (num(t68850) / num(get(c2_36710, NM(111), SITE(42479)))); })); Value zq_36717 = ({ Value t68851 = get(p_36684, NM(522), SITE(42480)); add(t68851, element(lb_36713, 1.0)); }); bool f3_36718 = less(f4232(Value(7.0), sd_36660, i_36678, j_36674, side8_36676), Value(0.5), 0); Value u0_36719 = add(get(c2_36710, NM(125), SITE(42481)), Value((f3_36718 ? 0.001 : 0.124))); Value u1_36720 = add(get(c2_36710, NM(125), SITE(42482)), Value((f3_36718 ? 0.124 : 0.001))); Value v0_36721 = add(get(c2_36710, NM(296), SITE(42483)), Value(0.124)); Value v1_36722 = add(get(c2_36710, NM(296), SITE(42484)), Value(0.001)); double ec_36723 = ({ double t68854 = ({ Value t68852 = get(p_36684, NM(186), SITE(42485)); (num(t68852) * G.COS_4246); }); (t68854 - ({ double t68853 = (num(side8_36676) * num(get(p_36684, NM(126), SITE(42486)))); (t68853 * G.SIN_4247); })); }); double en_36724 = ({ double t68857 = ({ Value t68855 = get(p_36684, NM(126), SITE(42487)); (num(t68855) * G.COS_4246); }); (t68857 + ({ double t68856 = (num(side8_36676) * num(get(p_36684, NM(186), SITE(42488)))); (t68856 * G.SIN_4247); })); }); double tl_36725 = (truthy(({ const double t68859 = sunk_36709; truthy(t68859) ? Value(t68859) : Value((roof6_36702 > 0.3)); })) ? ({ const double t68858 = Jhypot(hx7_36689, hd_36690); truthy(t68858) ? t68858 : 1.0; }) : 1.0); double kc_36726 = (({ double t68860 = ((num(side8_36676) * num(get(p_36684, NM(186), SITE(42489)))) * hx7_36689); (t68860 - (num(get(p_36684, NM(126), SITE(42490))) * hd_36690)); }) / tl_36725); double kn_36727 = (({ double t68861 = ((num(side8_36676) * num(get(p_36684, NM(126), SITE(42491)))) * hx7_36689); (t68861 + (num(get(p_36684, NM(186), SITE(42492))) * hd_36690)); }) / tl_36725); double ks_36728 = (truthy(({ const double t68862 = sunk_36709; truthy(t68862) ? Value(t68862) : Value((roof6_36702 > 0.3)); })) ? ((((kc_36726 * ec_36723) + (kn_36727 * en_36724)) < 0.0) ? (-0.8) : 0.8) : 0.0); double kl_36729 = Jhypot((ec_36723 + (ks_36728 * kc_36726)), (en_36724 + (ks_36728 * kn_36727))); double tc_36730 = ((ec_36723 + (ks_36728 * kc_36726)) / kl_36729); double tn_36731 = ((en_36724 + (ks_36728 * kn_36727)) / kl_36729); Value A3_36732 = listed({Value((num(x_36714) - (tc_36730 * half6_36712))), Value(y02_36715), Value((num(zq_36717) - (tn_36731 * half6_36712)))}); Value B14_36733 = listed({add(x_36714, Value((tc_36730 * half6_36712))), Value(y02_36715), add(zq_36717, Value((tn_36731 * half6_36712)))});
(void)({ const Value t68864 = add(({ const Value t68863 = get(out10_36653, NM(1810), SITE(42493)); truthy(t68863) ? t68863 : Value(0.0); }), Value(1.0)); set(out10_36653, NM(1810), t68864, SITE(42494)); t68864; });
(void)({ const Value t68865 = all6_36656; ({ const Value t68866[] = {listed({Value(X_36680), ({ Arr* t68867 = array(24); spread(t68867, A3_36732); t68867->push(u0_36719); t68867->push(v0_36721); spread(t68867, B14_36733); t68867->push(u1_36720); t68867->push(v0_36721); t68867->push(element(B14_36733, 0.0)); t68867->push(Value(y12_36716)); t68867->push(element(B14_36733, 2.0)); t68867->push(u1_36720); t68867->push(v1_36722); spread(t68867, A3_36732); t68867->push(u0_36719); t68867->push(v0_36721); t68867->push(element(B14_36733, 0.0)); t68867->push(Value(y12_36716)); t68867->push(element(B14_36733, 2.0)); t68867->push(u1_36720); t68867->push(v1_36722); t68867->push(element(A3_36732, 0.0)); t68867->push(Value(y12_36716)); t68867->push(element(A3_36732, 2.0)); t68867->push(u0_36719); t68867->push(v1_36722); Value{t68867}; })})}; invoke(t68865, NM(2), SITE(42495), t68866, uint32_t(1)); }); });
}
} }
}
}
} }
}
}
return undefined;
}
// function 130609
Value w4267(const Call& c) { (void)c;   const double X_36978 = num(c.fn->held_()[0]); const Value D11_36980 = c.fn->held_()[1];  Value q2_36995 = c[0]; 
return Value((((X_36978 > (num(get(q2_36995, NM(103), SITE(42771))) - 5.0)) && less(Value(X_36978), add(get(q2_36995, NM(101), SITE(42772)), Value(5.0)), 0)) && less(D11_36980, Value(30.0), 0)));
}
// mend 135111
Value f4496(Value w_38806, Value P15_38807, Value at19_38808, double S03_38809, Value S110_38810) { Globals& G = *now_; 
Value lies3_38811 = (truthy(get(w_38806, NM(457), SITE(44272))) ? ({ Value t72142 = ({ const Value t72139[] = {w_38806}; call(G.siteOf_4413, undefined, t72139, uint32_t(1)); }); Value t72143 = ({ const Value t72140[] = {Value((S03_38809 - num(get(get(w_38806, NM(457), SITE(44264)), NM(103), SITE(44265))))), Value((-62.0))}; call(G.max10_4417, undefined, t72140, uint32_t(2)); }); Value t72144 = ({ const Value t72141[] = {Value((num(S110_38810) - num(get(get(w_38806, NM(457), SITE(44266)), NM(103), SITE(44267))))), get(get(w_38806, NM(457), SITE(44268)), NM(101), SITE(44269))}; call(G.min10_4416, undefined, t72141, uint32_t(2)); }); f4452(t72142, t72143, t72144, get(get(w_38806, NM(457), SITE(44270)), NM(1853), SITE(44271))); }) : null);
if (truthy(({ const Value t72146 = lies3_38811; !truthy(t72146) ? t72146 : Value(((!truthy(lengthOf(lies3_38811, SITE(44273))) || ({ double t72145 = (S03_38809 - num(get(get(w_38806, NM(457), SITE(44274)), NM(103), SITE(44275)))); less(Value(t72145), get(get(w_38806, NM(457), SITE(44276)), NM(101), SITE(44277)), 1); })) || ((num(S110_38810) - num(get(get(w_38806, NM(457), SITE(44278)), NM(103), SITE(44279)))) < (-62.0)))); }))) {
return null;
}
Value A3_38812 = (truthy(lies3_38811) ? made(SHAPE(687), {Value(function(w4497, "strips", 0, {}, 2)), Value(function(w4498, "marks", 0, {}, 2)), Value(function(w4499, "look", 0, {w_38806}, 2))}) : ({ const Value t72147[] = {w_38806}; call(G.ageOf_1885, undefined, t72147, uint32_t(1)); })); Value V5_38813 = Value(array()); double step5_38814 = ({ Value t72148 = get(element(P15_38807, 1.0), NM(103), SITE(44280)); (num(t72148) - num(get(element(P15_38807, 0.0), NM(103), SITE(44281)))); });







for (Walk t72149(({ const Value t72150 = A3_38812; ({ const Value t72151[] = {Value(S03_38809), S110_38810}; invoke(t72150, NM(1417), SITE(44282), t72151, uint32_t(2)); }); })); t72149.next();) { Value q2_38944 = t72149.now();
if (({ Value t72152 = get(q2_38944, NM(1418), SITE(44283)); !equal(t72152, ({ 0.0; undefined; })); })) {
{
{ Value s2_38945 = get(q2_38944, NM(60), SITE(44284));
for (; ({ Value t72154 = s2_38945; less(t72154, Value((num(get(q2_38944, NM(129), SITE(44285))) - 0.01)), 0); }); ) {
{
Value e_38946 = ({ const Value t72155[] = {get(q2_38944, NM(129), SITE(44286)), Value((num(add(({ const Value t72156[] = {Value(((num(s2_38945) / step5_38814) + 0.000001))}; call(G.floor7_4418, undefined, t72156, uint32_t(1)); }), Value(1.0))) * step5_38814))}; call(G.min10_4416, undefined, t72155, uint32_t(2)); }); Value c0_38948 = ({ Value t72157 = get(q2_38944, NM(116), SITE(44287)); f4502(t72157, f4519(s2_38945, q2_38944)); }); Value c1_38949 = ({ Value t72158 = get(q2_38944, NM(116), SITE(44288)); f4502(t72158, f4519(e_38946, q2_38944)); }); Value l0_38950 = ({ Value t72161 = s2_38945; f4500(t72161, ({ const Value t72159 = q2_38944; ({ const Value t72160[] = {s2_38945}; invoke(t72159, NM(1095), SITE(44289), t72160, uint32_t(1)); }); }), P15_38807, S03_38809, step5_38814, at19_38808); }); Value l1_38951 = ({ Value t72164 = s2_38945; f4500(t72164, ({ const Value t72162 = q2_38944; ({ const Value t72163[] = {s2_38945}; invoke(t72162, NM(1096), SITE(44290), t72163, uint32_t(1)); }); }), P15_38807, S03_38809, step5_38814, at19_38808); }); Value r0_38952 = f4500(e_38946, ({ const Value t72165 = q2_38944; ({ const Value t72166[] = {e_38946}; invoke(t72165, NM(1095), SITE(44291), t72166, uint32_t(1)); }); }), P15_38807, S03_38809, step5_38814, at19_38808); Value r12_38953 = f4500(e_38946, ({ const Value t72167 = q2_38944; ({ const Value t72168[] = {e_38946}; invoke(t72167, NM(1096), SITE(44292), t72168, uint32_t(1)); }); }), P15_38807, S03_38809, step5_38814, at19_38808);
(void)f4501(l1_38951, 0.0, 0.0, 0.0, c0_38948, V5_38813);
(void)f4501(l0_38950, 0.0, 0.0, 0.0, c0_38948, V5_38813);
(void)f4501(r0_38952, 0.0, 0.0, 0.0, c1_38949, V5_38813);
(void)f4501(l1_38951, 0.0, 0.0, 0.0, c0_38948, V5_38813);
(void)f4501(r0_38952, 0.0, 0.0, 0.0, c1_38949, V5_38813);
(void)f4501(r12_38953, 0.0, 0.0, 0.0, c1_38949, V5_38813);
(void)(s2_38945 = e_38946);
}
} }
}
} else {
if (truthy(get(q2_38944, NM(725), SITE(44293)))) {
{
Value l_38956 = listed({listed({get(q2_38944, NM(60), SITE(44294)), ({ const Value t72169 = q2_38944; ({ const Value t72170[] = {get(q2_38944, NM(60), SITE(44295))}; invoke(t72169, NM(1096), SITE(44296), t72170, uint32_t(1)); }); })})});
{ double s2_38957 = (num(({ const Value t72172[] = {Value(((num(get(q2_38944, NM(60), SITE(44297))) / step5_38814) + 0.01))}; call(G.ceil_4419, undefined, t72172, uint32_t(1)); })) * step5_38814);
for (; ({ double t72173 = s2_38957; less(Value(t72173), get(q2_38944, NM(129), SITE(44298)), 0); }); (void)(s2_38957 = (s2_38957 + step5_38814))) {
(void)({ const Value t72174 = l_38956; ({ const Value t72175[] = {listed({Value(s2_38957), ({ const Value t72176 = q2_38944; ({ const Value t72177[] = {Value(s2_38957)}; invoke(t72176, NM(1096), SITE(44299), t72177, uint32_t(1)); }); })})}; invoke(t72174, NM(2), SITE(44300), t72175, uint32_t(1)); }); });
} }
(void)({ const Value t72178 = l_38956; ({ const Value t72179[] = {listed({get(q2_38944, NM(129), SITE(44301)), ({ const Value t72180 = q2_38944; ({ const Value t72181[] = {get(q2_38944, NM(129), SITE(44302))}; invoke(t72180, NM(1096), SITE(44303), t72181, uint32_t(1)); }); })})}; invoke(t72178, NM(2), SITE(44304), t72179, uint32_t(1)); }); });
(void)f4515(l_38956, Value(0.05), listed({Value(0.6), Value(0.6), Value(0.6)}), undefined, step5_38814, S03_38809, S110_38810, V5_38813, P15_38807, at19_38808);
}
}
}
}
if (truthy(lies3_38811)) {
{

for (Walk t72182(lies3_38811); t72182.next();) { Value q2_38961 = t72182.now();
if (!truthy(get(q2_38961, NM(186), SITE(44305)))) {
if (truthy(get(q2_38961, NM(124), SITE(44306)))) { (void)({ Value t72183 = f4520(get(q2_38961, NM(124), SITE(44307)), w_38806); f4507(t72183, get(q2_38961, NM(116), SITE(44308)), lies3_38811, w_38806, A3_38812, S03_38809, S110_38810, step5_38814, P15_38807, at19_38808, V5_38813); });
 } else { (void)({ Value t72184 = f4520(get(q2_38961, NM(117), SITE(44309)), w_38806); Value t72185 = get(q2_38961, NM(4), SITE(44310)); f4515(t72184, t72185, get(q2_38961, NM(116), SITE(44311)), undefined, step5_38814, S03_38809, S110_38810, V5_38813, P15_38807, at19_38808); });
 }
}
}
}
}
Value L5_38823 = Value(array());
{ Value j_38962 = ({ const Value t72187[] = {Value(((S03_38809 - 80.0) / G.CELL8_1858))}; call(G.floor7_4418, undefined, t72187, uint32_t(1)); });
for (; less(Value(({ Value t72188 = j_38962; (num(t72188) * G.CELL8_1858); })), S110_38810, 0); (j_38962 = Value((num(j_38962) + 1.0)))) {
for (Walk t72189(({ const Value t72190 = A3_38812; ({ const Value t72191[] = {j_38962}; invoke(t72190, NM(1224), SITE(44312), t72191, uint32_t(1)); }); })); t72189.next();) { Value m3_38963 = t72189.now();
{
if (truthy(({ const Value t72193 = ({ const Value t72192 = get(m3_38963, NM(621), SITE(44313)); truthy(t72192) ? t72192 : Value(less(get(m3_38963, NM(129), SITE(44314)), Value(S03_38809), 0)); }); truthy(t72193) ? t72193 : Value(less(get(m3_38963, NM(60), SITE(44315)), S110_38810, 1)); }))) {
continue;
}
if (equal(get(m3_38963, NM(174), SITE(44316)), TX(968))) {
(void)({ const Value t72194 = L5_38823; ({ const Value t72195[] = {m3_38963}; invoke(t72194, NM(2), SITE(44317), t72195, uint32_t(1)); }); });
} else {
{
(void)({ Value t72196 = get(m3_38963, NM(124), SITE(44318)); f4507(t72196, get(m3_38963, NM(116), SITE(44319)), lies3_38811, w_38806, A3_38812, S03_38809, S110_38810, step5_38814, P15_38807, at19_38808, V5_38813); });
if (truthy(({ const bool t72197 = less(get(m3_38963, NM(68), SITE(44320)), Value(0.5), 1); t72197 ? Value(t72197) : get(m3_38963, NM(282), SITE(44321)); }))) {
(void)({ const Value t72198 = L5_38823; ({ const Value t72199[] = {made(SHAPE(688), {get(m3_38963, NM(124), SITE(44322)), Value(0.05), ({ const Value t72200 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t72201[] = {Value(function(w4522, "", 0, {m3_38963}, 2))}; invoke(t72200, NM(16), SITE(44323), t72201, uint32_t(1)); }); }), Value(1.0)})}; invoke(t72198, NM(2), SITE(44324), t72199, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t72202(L5_38823); t72202.next();) { Value m3_38964 = t72202.now();
(void)({ Value t72203 = get(m3_38964, NM(124), SITE(44325)); Value t72204 = get(m3_38964, NM(4), SITE(44326)); Value t72205 = get(m3_38964, NM(116), SITE(44327)); f4515(t72203, t72204, t72205, get(m3_38964, NM(629), SITE(44328)), step5_38814, S03_38809, S110_38810, V5_38813, P15_38807, at19_38808); });
}
return (truthy(lengthOf(V5_38813, SITE(44330))) ? ({ const Value t72206[] = {V5_38813}; construct(global(NM(205), SITE(44329)), t72206, uint32_t(1)); }) : null);
}
// band6 135419
Value f4538(Value S44_39124, Value L5_39125, Value p_39126, Value at19_39127, double o_39128, double w_39129, double d_39130, Value y02_39131, Value y12_39132, Value tilt2_39133, Value col_39134) { Globals& G = *now_; 
Value a2_39135 = ({ const Value t72544 = S44_39124; ({ const Value t72545[] = {p_39126, Value(0.02)}; invoke(t72544, NM(158), SITE(44479), t72545, uint32_t(2)); }); }); Value b_39136 = ({ const Value t72546 = S44_39124; ({ const Value t72547[] = {p_39126, Value((-d_39130))}; invoke(t72546, NM(158), SITE(44480), t72547, uint32_t(2)); }); }); double l_39137 = (o_39128 - (w_39129 / 2.0)); double r4_39138 = (o_39128 + (w_39129 / 2.0)); double k_39139 = ((o_39128 > 0.0) ? 1.0 : (-1.0)); double hl_39140 = (((-num(tilt2_39133)) * k_39139) / 2.0); double hr_39141 = ((num(tilt2_39133) * k_39139) / 2.0);
(void)({ const Value t72548 = L5_39125; ({ const Value t72549[] = {f4539(a2_39135, l_39137, add(y02_39131, Value(hl_39140)), at19_39127, p_39126), f4539(a2_39135, r4_39138, add(y02_39131, Value(hr_39141)), at19_39127, p_39126), f4539(a2_39135, r4_39138, add(y12_39132, Value(hr_39141)), at19_39127, p_39126), f4539(a2_39135, l_39137, add(y12_39132, Value(hl_39140)), at19_39127, p_39126), ({ const Value t72550[] = {col_39134, Value(0.86)}; call(G.dim11_4448, undefined, t72550, uint32_t(2)); }), Value(3.0)}; invoke(t72548, NM(767), SITE(44481), t72549, uint32_t(6)); }); });
if ((o_39128 > 0.0)) {
(void)({ const Value t72551 = L5_39125; ({ const Value t72552[] = {f4539(b_39136, l_39137, add(y02_39131, Value(hl_39140)), at19_39127, p_39126), f4539(a2_39135, l_39137, add(y02_39131, Value(hl_39140)), at19_39127, p_39126), f4539(a2_39135, l_39137, add(y12_39132, Value(hl_39140)), at19_39127, p_39126), f4539(b_39136, l_39137, add(y12_39132, Value(hl_39140)), at19_39127, p_39126), ({ const Value t72553[] = {col_39134, Value(0.72)}; call(G.dim11_4448, undefined, t72553, uint32_t(2)); }), Value(3.0)}; invoke(t72551, NM(767), SITE(44482), t72552, uint32_t(6)); }); });
} else {
(void)({ const Value t72554 = L5_39125; ({ const Value t72555[] = {f4539(a2_39135, r4_39138, add(y02_39131, Value(hr_39141)), at19_39127, p_39126), f4539(b_39136, r4_39138, add(y02_39131, Value(hr_39141)), at19_39127, p_39126), f4539(b_39136, r4_39138, add(y12_39132, Value(hr_39141)), at19_39127, p_39126), f4539(a2_39135, r4_39138, add(y12_39132, Value(hr_39141)), at19_39127, p_39126), ({ const Value t72556[] = {col_39134, Value(0.72)}; call(G.dim11_4448, undefined, t72556, uint32_t(2)); }), Value(3.0)}; invoke(t72554, NM(767), SITE(44483), t72555, uint32_t(6)); }); });
}
(void)({ const Value t72557 = L5_39125; ({ const Value t72558[] = {f4539(b_39136, r4_39138, add(y02_39131, Value(hr_39141)), at19_39127, p_39126), f4539(b_39136, l_39137, add(y02_39131, Value(hl_39140)), at19_39127, p_39126), f4539(b_39136, l_39137, add(y12_39132, Value(hl_39140)), at19_39127, p_39126), f4539(b_39136, r4_39138, add(y12_39132, Value(hr_39141)), at19_39127, p_39126), ({ const Value t72559[] = {col_39134, Value(0.8)}; call(G.dim11_4448, undefined, t72559, uint32_t(2)); }), Value(3.0)}; invoke(t72557, NM(767), SITE(44484), t72558, uint32_t(6)); }); });
return undefined;
}
// function 137779
Value w4605(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39677 = c.fn->held_()[0];  Value q2_39679 = c[0]; 
return Value(({ Value t73822 = ({ const Value t73821[] = {get(q2_39679, NM(321), SITE(45604)), get(q2_39679, NM(322), SITE(45605)), get(s2_39677, NM(321), SITE(45606)), get(s2_39677, NM(322), SITE(45607))}; call(G.cross4_4516, undefined, t73821, uint32_t(4)); }); less(t73822, Value((0.6 * num(get(s2_39677, NM(4), SITE(45608))))), 1); }));
}
// P32 138001
Value f4654(Value t_39893, Value w2_39894, Value y2_39895, double xs_39865, Value z_39866) { 
return listed({Value((xs_39865 + (num(w2_39894) * std::sin(num(t_39893))))), y2_39895, Value((num(z_39866) - (num(w2_39894) * std::cos(num(t_39893)))))});
}
// function 138230
Value w4706(const Call& c) { (void)c;   const Value p_40154 = c.fn->held_()[0];  Value e_40156 = c[0]; 
return Value(equal(element(e_40156, 0.0), p_40154));
}
// M7 138351
Value f4717(Value v_40270, Value card5_40194, double q2_40206, double k_40200) { 
return ({ Value t74736 = get(card5_40194, NM(321), SITE(46316)); add(t74736, Value(((num(v_40270) * q2_40206) / k_40200))); });
}
// ds 138530
double f4734(Value x_40379, Value b_40380, Value sg_40338, double cs2_40347, double sn_40348) { 
return ({ double t74891 = (less(sg_40338, Value(0.0), 0) ? (num(x_40379) * cs2_40347) : ((-num(x_40379)) * cs2_40347)); (t74891 + (num(b_40380) * sn_40348)); });
}
// barrier 140107
Value f4864(Value A3_41176, Value st6_41177) { Globals& G = *now_; 
Value m3_41178 = get(get(A3_41176, NM(4), SITE(47449)), NM(457), SITE(47450)); Value E2_41179 = get(m3_41178, NM(101), SITE(47451)); Value H7_41180 = ({ const Value t76394 = A3_41176; Value t76393 = get(t76394, NM(1907), SITE(47452)); if (!truthy(t76393)) { t76393 = ({ const Value t76395[] = {Value(900.0)}; construct(G.Heap_4725, t76395, uint32_t(1)); }); set(t76394, NM(1907), t76393, SITE(47453)); } t76393; }); Value W9_41181 = get(st6_41177, NM(1572), SITE(47454)); Value c2_41182 = ({ Value t76397; t76397 = ({ const Value t76398 = W9_41181; if (t76398.none()) goto L76396; get(t76398, NM(196), SITE(47455)); }); L76396: t76397; }); Value was_41183 = ({ const Value t76399 = get(A3_41176, NM(1908), SITE(47456)); truthy(t76399) ? t76399 : TX(2); }); Value key7_41184 = (truthy(c2_41182) ? ({ const Value t76400 = get(W9_41181, NM(174), SITE(47457)); ({ const Value t76401[] = {Value(3.0)}; invoke(t76400, NM(437), SITE(47458), t76401, uint32_t(1)); }); }) : TX(2687));
if ((({ Value t76402 = add(get(m3_41178, NM(103), SITE(47459)), E2_41179); (num(t76402) - num(get(st6_41177, NM(103), SITE(47460)))); }) > 1500.0)) {
{
(void)({ const Value t76403 = null; set(A3_41176, NM(1909), t76403, SITE(47461)); t76403; });
return undefined;
}
}
Value p_41185 = ({ const Value t76404 = get(A3_41176, NM(1565), SITE(47462)); ({ const Value t76405[] = {add(get(m3_41178, NM(103), SITE(47463)), E2_41179), Value(object())}; invoke(t76404, NM(81), SITE(47464), t76405, uint32_t(2)); }); }); Value e_41186 = get(A3_41176, NM(287), SITE(47465)); double ca_41187 = std::cos(num(get(p_41185, NM(60), SITE(47466)))); double sa_41188 = std::sin(num(get(p_41185, NM(60), SITE(47467))));
if (!equal(was_41183, key7_41184)) {
{
(void)({ const Value t76406 = key7_41184; set(A3_41176, NM(1908), t76406, SITE(47468)); t76406; });
(void)({ const double t76407 = 0.0; set(H7_41180, NM(126), Value(t76407), SITE(47469)); t76407; });
Value mid6_41189 = ({ const Value t76411 = ({ Value t76409; t76409 = get(({ const Value t76410 = W9_41181; if (t76410.none()) goto L76408; get(t76410, NM(124), SITE(47470)); }), NM(271), SITE(47471)); L76408: t76409; }); truthy(t76411) ? t76411 : Value(0.0); }); Value give2_41190 = (truthy(c2_41182) ? ({ const Value t76412[] = {c2_41182, get(W9_41181, NM(174), SITE(47472))}; call(G.wallAt_4589, undefined, t76412, uint32_t(2)); }) : Value(0.0)); double soft9_41191 = (truthy(c2_41182) ? Jmax(num(give2_41190), (({ Value t76413 = get(c2_41182, NM(292), SITE(47473)); Jmin(num(t76413), num(get(c2_41182, NM(482), SITE(47474)))); }) + 0.1)) : 0.0);

{ double i_41213 = 0.0;
for (; (i_41213 < 44.0); (i_41213 = (i_41213 + 1.0))) {
{
double o_41214 = ({ double t76415 = G.EL2_4611; (t76415 + (i_41213 * 0.235)); }); Value q2_41215 = (truthy(double(i32(double(i32(i_41213) >> (u32(2.0) & 31))) & i32(1.0))) ? G.RED18_4632 : G.WHITE30_4633);
(void)f4868(0.0, 0.0, Value(o_41214), Value((o_41214 + 0.235)), 0.0, 1.15, q2_41215, give2_41190, undefined, H7_41180, mid6_41189, ca_41187, sa_41188);
(void)({ Value t76417 = f4866(G.WHITE30_4633, 0.8); f4868(0.0, 0.8, Value(o_41214), Value((o_41214 + 0.235)), 1.15, 1.15, t76417, give2_41190, Value(({ double t76416 = (num(give2_41190) * 0.6); Jmax(t76416, (num(give2_41190) - 0.55)); })), H7_41180, mid6_41189, ca_41187, sa_41188); });
}
} }
{ double r4_41216 = 0.0;
for (; (r4_41216 < 3.0); (r4_41216 = (r4_41216 + 1.0))) {
{ double i_41217 = 0.0;
for (; (i_41217 < 17.0); (i_41217 = (i_41217 + 1.0))) {
{
double o_41218 = ({ double t76420 = (G.EL2_4611 + 0.05); (t76420 + (i_41217 * 0.605)); }); double lean6_41219 = (truthy(c2_41182) ? ((0.05 * std::sin(({ double t76421 = (i_41217 * 3.1); (t76421 + (r4_41216 * 2.3)); }))) * Jmin(1.0, soft9_41191)) : 0.0); double d_41220 = Jmin((soft9_41191 + 0.45), num(add(give2_41190, Value(0.55))));
for (Walk t76422(listed({listed({Value(0.0), Value(0.13), Value(0.7)}), listed({Value(0.13), Value(0.41), Value(1.0)}), listed({Value(0.41), Value(0.54), Value(0.7)})})); t76422.next();) { const Value t76423 = listOf(t76422.now()); Value a2_41221 = element(t76423, 0.0); Value b_41222 = element(t76423, 1.0); Value k_41223 = element(t76423, 2.0);
(void)({ Value t76426 = add(Value(o_41218), a2_41221); Value t76427 = add(Value(o_41218), b_41222); double t76428 = ((r4_41216 * 0.27) + 0.01); double t76429 = ((r4_41216 * 0.27) + 0.25); Value t76430 = ({ Value t76425 = G.DARK11_4631; f4866(t76425, (num(k_41223) * (1.0 + (0.12 * double(i32(({ double t76424 = i_41217; (t76424 + r4_41216); })) & i32(1.0)))))); }); f4868((-0.7), (-0.7), t76426, t76427, t76428, t76429, t76430, Value((truthy(c2_41182) ? (d_41220 + lean6_41219) : 0.0)), undefined, H7_41180, mid6_41189, ca_41187, sa_41188); });
}
}
} }
} }
{ double i_41224 = 0.0;
for (; (i_41224 < 17.0); (i_41224 = (i_41224 + 1.0))) {
(void)({ double t76434 = ({ double t76432 = (G.EL2_4611 + 0.05); (t76432 + (i_41224 * 0.605)); }); double t76435 = ({ double t76433 = (G.EL2_4611 + 0.59); (t76433 + (i_41224 * 0.605)); }); Value t76436 = f4866(G.DARK11_4631, 1.3); f4868((-0.7), 0.0, Value(t76434), Value(t76435), 0.8, 0.8, t76436, Value((truthy(c2_41182) ? Jmin((soft9_41191 + 0.45), num(add(give2_41190, Value(0.55)))) : 0.0)), give2_41190, H7_41180, mid6_41189, ca_41187, sa_41188); });
} }
}
}
(void)({ const Value t76437 = get(A3_41176, NM(537), SITE(47475)); ({ const Value t76438[] = {TX(1970)}; invoke(t76437, NM(855), SITE(47476), t76438, uint32_t(1)); }); });
(void)({ const Value t76439 = p_41185; set(A3_41176, NM(1909), t76439, SITE(47477)); t76439; });
(void)({ const Value t76440 = get(A3_41176, NM(537), SITE(47478)); ({ const Value t76441[] = {TX(2688), Value(1.0)}; invoke(t76440, NM(76), SITE(47479), t76441, uint32_t(2)); }); });
(void)f4870(A3_41176);
return undefined;
}
Value w4864(const Call& c) { (void)c;  return Value(f4864(c[0], c[1])); }
// function 140875
Value w4968(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_41886 = c.fn->held_()[0]; const Value C7_41885 = c.fn->held_()[1]; const Value sd_41882 = c.fn->held_()[2]; const Value side8_41889 = c.fn->held_()[3]; const double z_41891 = num(c.fn->held_()[4]); const Value far8_41893 = c.fn->held_()[5]; const Value sc_41876 = c.fn->held_()[6]; const Value near14_41894 = c.fn->held_()[7]; const Value at19_41879 = c.fn->held_()[8];  Value p_41897 = c[0]; Value i_41898 = c[1]; 
Value X_41899 = get(p_41897, NM(103), SITE(48231)); double q2_41900 = ({ Value t77518 = element(on14_41886, i_41898); (num(t77518) * num(({ const Value t77516 = C7_41885; ({ const Value t77517[] = {sd_41882, (less(side8_41889, Value(0.0), 0) ? X_41899 : add(X_41899, Value(40000.0))), Value(z_41891)}; invoke(t77516, NM(87), SITE(48232), t77517, uint32_t(3)); }); }))); });
if (truthy(({ const bool t77519 = (q2_41900 < 0.02); t77519 ? Value(t77519) : get(p_41897, NM(1797), SITE(48233)); }))) {
return null;
}
Value e_41901 = (less(side8_41889, Value(0.0), 0) ? get(p_41897, NM(768), SITE(48234)) : get(p_41897, NM(774), SITE(48235))); Value o_41902 = add(e_41901, far8_41893);
if (({ double t77521 = std::fabs(num(({ const Value t77520[] = {p_41897, Value((num(side8_41889) * num(o_41902)))}; call(G.bow2_4173, undefined, t77520, uint32_t(2)); }))); (t77521 < (num(o_41902) * 0.7)); })) {
return null;
}
double deep4_41903 = ({ double t77524 = (q2_41900 * num(element(get(C7_41885, NM(64), SITE(48236)), z_41891))); (t77524 * (0.72 + (0.5 * num(({ const Value t77522[] = {add(sd_41882, get(C7_41885, NM(221), SITE(48237))), add(Value(1610.0), ({ const Value t77523[] = {Value(z_41891)}; call(G.rowOf2_4187, undefined, t77523, uint32_t(1)); })), Value((num(X_41899) / ((z_41891 * 0.09) + 20.0)))}; call(G.noise_269, undefined, t77522, uint32_t(3)); }))))); }); Value h1_41904 = ({ const Value t77525 = sc_41876; ({ const Value t77526[] = {p_41897, side8_41889, add(e_41901, far8_41893), X_41899}; invoke(t77525, NM(775), SITE(48238), t77526, uint32_t(4)); }); }); Value h0_41905 = ({ const Value t77527 = sc_41876; ({ const Value t77528[] = {p_41897, side8_41889, add(e_41901, near14_41894), X_41899}; invoke(t77527, NM(775), SITE(48239), t77528, uint32_t(4)); }); }); double rise_41906 = (num(h1_41904) - num(h0_41905));
if ((rise_41906 < 12.0)) {
return null;
}
Value u_41907 = ({ const Value t77529[] = {Value(((deep4_41903 / rise_41906) + ((0.05 * q2_41900) * num(add(Value(1.0), ({ const Value t77530[] = {add(sd_41882, get(C7_41885, NM(221), SITE(48240))), Value(1618.0), Value((num(X_41899) / ((z_41891 * 0.05) + 14.0)))}; call(G.noise_269, undefined, t77530, uint32_t(3)); })))))), Value(0.0), Value(0.92)}; call(G.clamp4_264, undefined, t77529, uint32_t(3)); }); Value d_41908 = ({ const Value t77531[] = {far8_41893, near14_41894, u_41907}; call(G.mix3_265, undefined, t77531, uint32_t(3)); }); double foot8_41909 = (num(h1_41904) - (rise_41906 * num(u_41907)));
double h22_41910 = (num(h1_41904) - (1.5 * num(u_41907))); double H7_41911 = ((h22_41910 - foot8_41909) + 2.0); Value n3_41912 = get(C7_41885, NM(518), SITE(48241)); Value e__41913 = Value(array()); Value o2_41914 = Value(array());
{ double j_41915 = 0.0;
for (; less(Value(j_41915), n3_41912, 0); (j_41915 = (j_41915 + 1.0))) {
{
double y02_41917 = ((foot8_41909 - 2.0) + (H7_41911 * f4969(j_41915, n3_41912, sd_41882, C7_41885, X_41899, z_41891))); double y12_41918 = ((foot8_41909 - 2.0) + (H7_41911 * f4969((j_41915 + 1.0), n3_41912, sd_41882, C7_41885, X_41899, z_41891))); double o__41920 = (num(d_41908) - f4970(j_41915, H7_41911, n3_41912, sd_41882, C7_41885, X_41899, z_41891));
(void)({ const Value t77533 = o2_41914; ({ const Value t77534[] = {Value(o__41920), Value((o__41920 + Jmin(3.0, (H7_41911 * 0.03))))}; invoke(t77533, NM(2), SITE(48242), t77534, uint32_t(2)); }); });
(void)({ const Value t77535 = e__41913; ({ const Value t77536[] = {({ const Value t77537[] = {p_41897, Value((num(side8_41889) * num(add(e_41901, Value(o__41920))))), Value(y02_41917)}; call(at19_41879, undefined, t77537, uint32_t(3)); }), ({ const Value t77538[] = {p_41897, Value((num(side8_41889) * num(add(add(e_41901, Value(o__41920)), Value(Jmin(3.0, (H7_41911 * 0.03))))))), Value((({ double t77539 = j_41915; (t77539 == (num(n3_41912) - 1.0)); }) ? h22_41910 : y12_41918))}; call(at19_41879, undefined, t77538, uint32_t(3)); })}; invoke(t77535, NM(2), SITE(48243), t77536, uint32_t(2)); }); });
}
} }
return made(SHAPE(738), {X_41899, Value(h22_41910), Value((foot8_41909 - 2.0)), e__41913, o2_41914, ({ const Value t77540[] = {p_41897, Value((num(side8_41889) * num(o_41902))), add(h1_41904, Value(0.4))}; call(at19_41879, undefined, t77540, uint32_t(3)); }), Value(q2_41900)});
}
// sheetOf3 144891
Value f5162(Value q2_42968, Value sx_42969, double i_42970, double j_42971, Box* trim2_42528, Value E2_42526, Value kind3_42811, double M7_42793, Value tub_42790, Value skin4_42810, Value own9_42536, double zH_42564, Value bay4_42788, Value Hd_42562, Value uH_42569, Value put7_42583, Value V5_42582, Value len3_42541, double kS_42543, double S44_42535, double sideY_42544, double TT_42537, double tw_42545, double kE_42547, double th2_42546) { 
if (truthy(({ const Value t79607 = ({ const Value t79594 = ({ const Value t79593 = trim2_42528->v; !truthy(t79593) ? t79593 : get(E2_42526, NM(1050), SITE(49401)); }); !truthy(t79594) ? t79594 : Value(!truthy(element(kind3_42811, i_42970))); }); !truthy(t79607) ? t79607 : Value(((j_42971 >= M7_42793) ? ({ Value t79597 = element(get(element(q2_42968, 0.0), NM(124), SITE(49402)), 2.0); less(t79597, element(({ const Value t79595 = get(E2_42526, NM(1050), SITE(49403)); ({ const Value t79596[] = {Value((-1.0))}; invoke(t79595, NM(81), SITE(49404), t79596, uint32_t(1)); }); }), 0.0), 0); }) : ((({ Value t79600 = element(get(element(q2_42968, 2.0), NM(124), SITE(49405)), 2.0); less(t79600, Value((num(element(({ const Value t79598 = get(E2_42526, NM(1050), SITE(49406)); ({ const Value t79599[] = {Value((-1.0))}; invoke(t79598, NM(81), SITE(49407), t79599, uint32_t(1)); }); }), 0.0)) - 20.0)), 0); }) && ({ Value t79603 = element(get(element(q2_42968, 0.0), NM(124), SITE(49408)), 1.0); less(t79603, Value((num(({ const Value t79602 = ({ const Value t79601 = get(E2_42526, NM(736), SITE(49409)); truthy(t79601) ? t79601 : get(E2_42526, NM(138), SITE(49410)); }); truthy(t79602) ? t79602 : Value(90.0); })) - 3.0)), 1); })) && ({ Value t79606 = element(get(element(q2_42968, 3.0), NM(124), SITE(49411)), 1.0); less(t79606, Value((num(({ const Value t79605 = ({ const Value t79604 = get(E2_42526, NM(736), SITE(49412)); truthy(t79604) ? t79604 : get(E2_42526, NM(138), SITE(49413)); }); truthy(t79605) ? t79605 : Value(90.0); })) - 3.0)), 1); })))); }))) {
{
const Value t79608 = listOf(f5015(q2_42968, Value(function(w5163, "", 1, {E2_42526}, 2)))); Value a3_42974 = element(t79608, 0.0); Value r5_42975 = element(t79608, 1.0);
(void)f5155(a3_42974, Value(0.0), sx_42969, Value(2.0), E2_42526, trim2_42528, bay4_42788, Hd_42562, zH_42564, uH_42569, put7_42583, V5_42582, len3_42541, kS_42543, S44_42535, sideY_42544, TT_42537, tw_42545, kE_42547, th2_42546);
return f5155(r5_42975, Value(0.0), sx_42969, Value(1.0), E2_42526, trim2_42528, bay4_42788, Hd_42562, zH_42564, uH_42569, put7_42583, V5_42582, len3_42541, kS_42543, S44_42535, sideY_42544, TT_42537, tw_42545, kE_42547, th2_42546);
}
}
if ((j_42971 >= M7_42793)) {
return (truthy(({ const Value t79611 = tub_42790; !truthy(t79611) ? t79611 : ({ const Value t79609 = q2_42968; ({ const Value t79610[] = {Value(function(w5164, "", 1, {tub_42790}, 2))}; invoke(t79609, NM(73), SITE(49414), t79610, uint32_t(1)); }); }); })) ? f5155(q2_42968, Value(0.0), sx_42969, Value(4.0), E2_42526, trim2_42528, bay4_42788, Hd_42562, zH_42564, uH_42569, put7_42583, V5_42582, len3_42541, kS_42543, S44_42535, sideY_42544, TT_42537, tw_42545, kE_42547, th2_42546) : f5155(q2_42968, element(kind3_42811, i_42970), sx_42969, undefined, E2_42526, trim2_42528, bay4_42788, Hd_42562, zH_42564, uH_42569, put7_42583, V5_42582, len3_42541, kS_42543, S44_42535, sideY_42544, TT_42537, tw_42545, kE_42547, th2_42546));
}
if (({ Value t79612 = element(get(element(q2_42968, 0.0), NM(124), SITE(49415)), 1.0); less(t79612, get(E2_42526, NM(655), SITE(49416)), 1); })) {
{
Value X_42978 = ({ const Value t79613 = q2_42968; ({ const Value t79614[] = {Value(function(w5165, "", 1, {}, 2))}; invoke(t79613, NM(16), SITE(49417), t79614, uint32_t(1)); }); }); Value Y_42979 = ({ const Value t79615 = q2_42968; ({ const Value t79616[] = {Value(function(w5166, "", 1, {}, 2))}; invoke(t79615, NM(16), SITE(49418), t79616, uint32_t(1)); }); }); double wide4_42980 = ({ Value t79621 = ({ const Value t79617 = global(NM(14), SITE(49419)); ({ Arr* t79618 = array(1); spread(t79618, X_42978); const Value t79618r = invoke(t79617, NM(130), SITE(49420), t79618->a, uint32_t(t79618->n)); keep(t79618); t79618r; }); }); (num(t79621) - num(({ const Value t79619 = global(NM(14), SITE(49421)); ({ Arr* t79620 = array(1); spread(t79620, X_42978); const Value t79620r = invoke(t79619, NM(134), SITE(49422), t79620->a, uint32_t(t79620->n)); keep(t79620); t79620r; }); }))); });
if (((wide4_42980 > 6.0) && (wide4_42980 > (2.5 * ({ Value t79626 = ({ const Value t79622 = global(NM(14), SITE(49423)); ({ Arr* t79623 = array(1); spread(t79623, Y_42979); const Value t79623r = invoke(t79622, NM(130), SITE(49424), t79623->a, uint32_t(t79623->n)); keep(t79623); t79623r; }); }); (num(t79626) - num(({ const Value t79624 = global(NM(14), SITE(49425)); ({ Arr* t79625 = array(1); spread(t79625, Y_42979); const Value t79625r = invoke(t79624, NM(134), SITE(49426), t79625->a, uint32_t(t79625->n)); keep(t79625); t79625r; }); }))); }))))) {
return f5155(q2_42968, Value(0.0), sx_42969, undefined, E2_42526, trim2_42528, bay4_42788, Hd_42562, zH_42564, uH_42569, put7_42583, V5_42582, len3_42541, kS_42543, S44_42535, sideY_42544, TT_42537, tw_42545, kE_42547, th2_42546);
}
}
}
const Value t79627 = listOf(f5015(q2_42968, Value(function(w5167, "", 1, {skin4_42810}, 2)))); Value a2_42972 = element(t79627, 0.0); Value r4_42973 = element(t79627, 1.0);
(void)f5155(a2_42972, Value(1.0), sx_42969, undefined, E2_42526, trim2_42528, bay4_42788, Hd_42562, zH_42564, uH_42569, put7_42583, V5_42582, len3_42541, kS_42543, S44_42535, sideY_42544, TT_42537, tw_42545, kE_42547, th2_42546);
if (!truthy(r4_42973)) {
return undefined;
}
(void)({ const Value t79628 = ({ Value t79630 = r4_42973; f5015(t79630, Value(function(w5168, "", 1, {skin4_42810}, 2))); }); const Value t79629 = listOf(t79628); a2_42972 = element(t79629, 0.0); r4_42973 = element(t79629, 1.0); t79628; });
(void)f5155(a2_42972, Value(2.0), sx_42969, undefined, E2_42526, trim2_42528, bay4_42788, Hd_42562, zH_42564, uH_42569, put7_42583, V5_42582, len3_42541, kS_42543, S44_42535, sideY_42544, TT_42537, tw_42545, kE_42547, th2_42546);
if (!truthy(r4_42973)) {
return undefined;
}
if (truthy(({ const Value t79633 = ({ const Value t79632 = ({ const Value t79631 = own9_42536; !truthy(t79631) ? t79631 : get(get(E2_42526, NM(164), SITE(49427)), NM(1970), SITE(49428)); }); !truthy(t79632) ? t79632 : Value((j_42971 >= (M7_42793 - num(get(get(E2_42526, NM(164), SITE(49429)), NM(1970), SITE(49430)))))); }); !truthy(t79633) ? t79633 : Value(less(element(get(element(r4_42973, 0.0), NM(124), SITE(49431)), 2.0), Value(zH_42564), 1)); }))) {
return f5155(r4_42973, Value(0.0), sx_42969, undefined, E2_42526, trim2_42528, bay4_42788, Hd_42562, zH_42564, uH_42569, put7_42583, V5_42582, len3_42541, kS_42543, S44_42535, sideY_42544, TT_42537, tw_42545, kE_42547, th2_42546);
}
(void)({ const Value t79634 = ({ Value t79636 = r4_42973; f5015(t79636, Value(function(w5169, "", 1, {skin4_42810}, 2))); }); const Value t79635 = listOf(t79634); a2_42972 = element(t79635, 0.0); r4_42973 = element(t79635, 1.0); t79634; });
(void)({ Value t79637 = a2_42972; f5155(t79637, element(kind3_42811, i_42970), sx_42969, undefined, E2_42526, trim2_42528, bay4_42788, Hd_42562, zH_42564, uH_42569, put7_42583, V5_42582, len3_42541, kS_42543, S44_42535, sideY_42544, TT_42537, tw_42545, kE_42547, th2_42546); });
(void)f5155(r4_42973, Value(3.0), sx_42969, undefined, E2_42526, trim2_42528, bay4_42788, Hd_42562, zH_42564, uH_42569, put7_42583, V5_42582, len3_42541, kS_42543, S44_42535, sideY_42544, TT_42537, tw_42545, kE_42547, th2_42546);
return undefined;
}
// function 146499
Value w5296(const Call& c) { Globals& G = *now_; (void)c;   const Value w_43691 = c.fn->held_()[0];  Value d_43702 = c[0]; 
return listed({add(get(d_43702, NM(103), SITE(49687)), Value(40.0)), Value((num(get(d_43702, NM(101), SITE(49688))) - 40.0)), Value(3.2), get(({ const Value t80155[] = {w_43691, d_43702, Value((-1.0))}; call(G.linesOf_4501, undefined, t80155, uint32_t(3)); }), NM(1744), SITE(49689))});
}
// function 147845
Value w5313(const Call& c) { (void)c;   const Value k_43858 = c.fn->held_()[0];  Value v_43888 = c[0]; Value i_43889 = c[1]; 
return Value(({ double t80441 = (({ double t80440 = ({ double t80439 = (num(v_43888) * 0.87); (t80439 * (0.36 + (0.64 * num(get(k_43858, NM(193), SITE(49850)))))); }); (t80440 / num(element(get(k_43858, NM(168), SITE(49851)), i_43889))); }) + 1.0); (t80441 - (0.87 * (0.36 + (0.64 * num(get(k_43858, NM(193), SITE(49852))))))); }));
}
// dim15 151118
Value f5351(Value c2_44207, Value k_44208) { 
return ({ const Value t81348 = c2_44207; ({ const Value t81349[] = {Value(function(w5352, "", 1, {k_44208}, 2))}; invoke(t81348, NM(16), SITE(50592), t81349, uint32_t(1)); }); });
}
// at19 155977
Value f5395(Value v_44616) { Globals& G = *now_; 
return (truthy(v_44616) ? glue({TX(2861), ({ const Value t82094[] = {v_44616}; call(G.th_5134, undefined, t82094, uint32_t(1)); }), TX(2829)}) : TX(2));
}
// function 165257
Value w5502(const Call& c) { Globals& G = *now_; (void)c;   Box* T6_45349 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value L5_45344 = c.fn->held_()[1]; const Value e_45332 = c.fn->held_()[2]; const Value l_45331 = c.fn->held_()[3]; const Value x_45329 = c.fn->held_()[4]; Box* short2_45348 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value Y_45346 = c.fn->held_()[6]; Box* z_45347 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value grey2_45335 = c.fn->held_()[8];  Value q2_45354 = c[0]; Value i_45355 = c[1]; 
const Value t83465 = listOf(element(T6_45349->v, i_45355)); Value a2_45356 = element(t83465, 0.0); Value n3_45357 = element(t83465, 1.0); Value u_45358 = element(t83465, 2.0); Value all6_45359 = add(add(add(a2_45356, Value(5.0)), n3_45357), u_45358); Value X_45360 = (truthy(({ const Value t83468 = i_45355; !truthy(t83468) ? t83468 : Value(equal(i_45355, Value((num(lengthOf(L5_45344, SITE(52053))) - 1.0)))); })) ? Value((num(e_45332) - num(all6_45359))) : add(l_45331, Value((truthy(({ const bool t83467 = less(lengthOf(L5_45344, SITE(52052)), Value(2.0), 1); !t83467 ? Value(t83467) : i_45355; })) ? ({ double t83466 = (((num(e_45332) - num(l_45331)) - num(all6_45359)) * num(i_45355)); (t83466 / (num(lengthOf(L5_45344, SITE(52051))) - 1.0)); }) : 0.0)))); Value r4_45361 = (less(lengthOf(L5_45344, SITE(52054)), Value(2.0), 0) ? Value((num(e_45332) - num(u_45358))) : add(add(add(X_45360, a2_45356), Value(5.0)), n3_45357));
(void)({ const Value t83469[] = {x_45329, (truthy(({ const Value t83470 = short2_45348->v; !truthy(t83470) ? t83470 : get(q2_45354, NM(302), SITE(52057)); })) ? get(q2_45354, NM(302), SITE(52055)) : get(q2_45354, NM(126), SITE(52056))), X_45360, Y_45346, z_45347->v, grey2_45335}; call(G.label_60, undefined, t83469, uint32_t(6)); });
(void)({ Value t83473 = get(q2_45354, NM(174), SITE(52058)); Value t83474 = ({ const Value t83471[] = {add(z_45347->v, Value(0.5)), Value(600.0)}; call(G.F_31, undefined, t83471, uint32_t(2)); }); f4(x_45329, t83473, r4_45361, Y_45346, t83474, ({ const Value t83472 = get(q2_45354, NM(186), SITE(52059)); truthy(t83472) ? t83472 : get(G.C_30, NM(39), SITE(52060)); }), undefined); });
if (truthy(get(q2_45354, NM(125), SITE(52061)))) {
(void)({ const Value t83475[] = {x_45329, get(q2_45354, NM(125), SITE(52062)), add(r4_45361, Value(2.5)), Y_45346, z_45347->v, grey2_45335}; call(G.label_60, undefined, t83475, uint32_t(6)); });
}
if (!looseEqual(get(q2_45354, NM(146), SITE(52063)), null)) {
{
if (less(lengthOf(L5_45344, SITE(52064)), Value(2.0), 0)) {
(void)({ const Value t83476[] = {x_45329, add(add(X_45360, a2_45356), Value(7.0)), Value((num(Y_45346) - 6.0)), Value(Jmax(10.0, (((((num(r4_45361) - num(n3_45357)) - 7.0) - num(X_45360)) - num(a2_45356)) - 7.0))), q2_45354}; call(G.bar2_5478, undefined, t83476, uint32_t(5)); });
} else {
(void)({ const Value t83477[] = {x_45329, X_45360, add(Y_45346, Value(3.0)), all6_45359, q2_45354}; call(G.bar2_5478, undefined, t83477, uint32_t(5)); });
}
}
}
return undefined;
}
// function 165493
Value w5515(const Call& c) { (void)c;   const Value win3_45439 = c.fn->held_()[0];  Value q2_45444 = c[0]; 
return Value((({ Value t83657 = get(q2_45444, NM(91), SITE(52261)); equal(t83657, get(win3_45439, NM(91), SITE(52262))); }) && !truthy(get(q2_45444, NM(1072), SITE(52263)))));
}
// function 171741
Value w5566(const Call& c) { (void)c;   const Value id_45766 = c.fn->held_()[0];  Value c2_45772 = c[0]; 
return Value(!equal(get(c2_45772, NM(80), SITE(52819)), id_45766));
}
// asking2 171897
Value f5596(Value s2_45865, Value c2_45866, Value k_45867, Value base11_45868, Box* HANDS3_45638, Box* ch2_45656, Box* stamp3_45649) { Globals& G = *now_; 
Value D11_45869 = element(G.DOOMED_131, k_45867); Value d_45870 = get(get(s2_45865, NM(2158), SITE(53170)), NM(2161), SITE(53171)); Value asked6_45871 = ({ const Value t84536 = ({ Value t84534; t84534 = ({ const Value t84535 = d_45870; if (t84535.none()) goto L84533; get(t84535, NM(2193), SITE(53172)); }); L84533: t84534; }); truthy(t84536) ? t84536 : Value(array()); }); bool all6_45872 = less(lengthOf(asked6_45871, SITE(53173)), Value(2.0), 1); Value g_45873 = get(base11_45868, NM(2186), SITE(53174));
for (Walk t84537(listed({TX(3159), TX(3160), TX(3161)})); t84537.next();) { Value w_45874 = t84537.now();
(void)({ const Value t84538 = g_45873; ({ const Value t84539[] = {(truthy(({ const Value t84541 = asked6_45871; ({ const Value t84542[] = {w_45874}; invoke(t84541, NM(443), SITE(53179), t84542, uint32_t(1)); }); })) ? made(SHAPE(850), {get(element(HANDS3_45638->v, w_45874), NM(91), SITE(53175)), element(get(D11_45869, NM(1291), SITE(53176)), w_45874), Value(array())}) : made(SHAPE(847), {TX(2), listed({({ const Value t84540[] = {glue({TX(3162), get(element(HANDS3_45638->v, w_45874), NM(91), SITE(53177))}), listed({TX(191), get(c2_45866, NM(80), SITE(53178)), w_45874}), made(SHAPE(860), {TX(3163), (truthy(f5602(s2_45865, c2_45866, stamp3_45649)) ? TX(2) : TX(3086))})}; call(ch2_45656->v, undefined, t84540, uint32_t(3)); })})}))}; invoke(t84538, NM(2), SITE(53180), t84539, uint32_t(1)); }); });
}
return ({ Obj* t84543 = object(5); copyInto(t84543, base11_45868); t84543->put(NM(107), get(D11_45869, NM(91), SITE(53181))); t84543->put(NM(1459), Value(all6_45872)); t84543->put(NM(158), listed({TX(1566), Value(toStr(get(c2_45866, NM(80), SITE(53182))))})); t84543->put(NM(39), (all6_45872 ? glue({TX(3164), get(D11_45869, NM(2174), SITE(53183))}) : get(D11_45869, NM(751), SITE(53184)))); Value{t84543}; });
}
// function 171608
Value w5637(const Call& c) { (void)c;     Value x_45965 = c[0]; 
return Value(!equal(x_45965, TX(3027)));
}
// shelfGroup 171906
Value f5665(Value s2_46035, Box* cap5_45667, Box* ch2_45656, Box* cond2_45658, Box* round53_45670) { 
Value e_46036 = f5598(s2_46035); Value t_46037 = f5599(s2_46035);
return (truthy(({ const Value t85006 = lengthOf(e_46036, SITE(53591)); truthy(t85006) ? t85006 : lengthOf(t_46037, SITE(53592)); })) ? ({ Arr* t84994 = array(2); t84994->push(made(SHAPE(875), {Value(1.0), TX(3227), TX(2), add(({ const Value t85000 = ({ Arr* t84995 = array(2); spread(t84995, ({ const Value t84996 = e_46036; ({ const Value t84997[] = {Value(function(w5666, "", 1, {Value(reinterpret_cast<uint64_t>(cap5_45667), 0)}, 2))}; invoke(t84996, NM(16), SITE(53586), t84997, uint32_t(1)); }); })); spread(t84995, ({ const Value t84998 = t_46037; ({ const Value t84999[] = {Value(function(w5667, "", 1, {}, 2))}; invoke(t84998, NM(16), SITE(53587), t84999, uint32_t(1)); }); })); Value{t84995}; }); ({ const Value t85001[] = {TX(3039)}; invoke(t85000, NM(17), SITE(53588), t85001, uint32_t(1)); }); }), TX(2884)), ({ const Value t85002 = e_46036; ({ const Value t85003[] = {Value(function(w5668, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45656), 0), Value(reinterpret_cast<uint64_t>(cap5_45667), 0), Value(reinterpret_cast<uint64_t>(cond2_45658), 0), Value(reinterpret_cast<uint64_t>(round53_45670), 0)}, 2))}; invoke(t85002, NM(16), SITE(53589), t85003, uint32_t(1)); }); })})); spread(t84994, ({ const Value t85004 = t_46037; ({ const Value t85005[] = {Value(function(w5669, "", 1, {}, 2))}; invoke(t85004, NM(16), SITE(53590), t85005, uint32_t(1)); }); })); Value{t84994}; }) : Value(array()));
}
Value w5665(const Call& c) { (void)c; Box* cap5_45667 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_45656 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_45658 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_45670 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5665(c[0], cap5_45667, ch2_45656, cond2_45658, round53_45670)); }
// roadJob 173892
Value f5797(Value s2_46528, Value kind3_46529) { Globals& G = *now_; 
Value wheels2_46530 = ({ const Value t86174 = get(s2_46528, NM(1516), SITE(54680)); ({ const Value t86175[] = {Value(function(w5798, "", 1, {s2_46528}, 2))}; invoke(t86174, NM(70), SITE(54681), t86175, uint32_t(1)); }); });
(void)({ Value t86176 = kind3_46529; if (!truthy(t86176)) { t86176 = (truthy(({ const bool t86178 = less(get(s2_46528, NM(91), SITE(54682)), Value(12.0), 3); !t86178 ? Value(t86178) : ({ const Value t86177[] = {s2_46528, Value(0.4)}; call(G.hit_5745, undefined, t86177, uint32_t(2)); }); })) ? TX(2744) : TX(2688)); kind3_46529 = t86176; } t86176; });
double total2_46531 = (Jround((num(({ const Value t86179[] = {s2_46528, Value(180.0), Value(380.0)}; call(G.between5_5744, undefined, t86179, uint32_t(3)); })) / 10.0)) * 10.0); double km_46532 = Jround((total2_46531 / 32.0)); double k_46533 = ({ double t86181 = (1.0 + (num(get(s2_46528, NM(91), SITE(54683))) / 250.0)); (t86181 * num(({ const Value t86180[] = {s2_46528}; call(G.asked5_5896, undefined, t86180, uint32_t(1)); }))); });
if (equal(kind3_46529, TX(2744))) {
{
Value i_46536 = ({ const Value t86182[] = {s2_46528, ({ const Value t86187 = ({ const Value t86185 = ({ const Value t86183 = global(NM(50), SITE(54684)); ({ const Value t86184[] = {G.CARS6_5749}; invoke(t86183, NM(112), SITE(54685), t86184, uint32_t(1)); }); }); ({ const Value t86186[] = {global(NM(305), SITE(54686))}; invoke(t86185, NM(16), SITE(54687), t86186, uint32_t(1)); }); }); ({ const Value t86188[] = {Value(function(w5799, "", 1, {s2_46528}, 2))}; invoke(t86187, NM(70), SITE(54688), t86188, uint32_t(1)); }); })}; call(G.pick4_5743, undefined, t86182, uint32_t(2)); });
return made(SHAPE(921), {Value(({ const Value t86189 = s2_46528; const double t86191 = num(get(t86189, NM(80), SITE(54689))); const double t86192 = (t86191 + 1.0); set(t86189, NM(80), Value(t86192), SITE(54690)); t86191; })), TX(2744), i_46536, ({ const Value t86193[] = {s2_46528, made(SHAPE(922), {i_46536, ({ const Value t86194[] = {Value(Jmin(2500.0, (num(get(element(G.CARS6_5749, i_46536), NM(2261), SITE(54691))) * 0.02)))}; call(G.round52_5739, undefined, t86194, uint32_t(1)); })})}; call(G.lent_5960, undefined, t86193, uint32_t(2)); }), Value(km_46532), Value(total2_46531), ({ const Value t86195[] = {Value(((55.0 + (0.25 * total2_46531)) * k_46533))}; call(G.round52_5739, undefined, t86195, uint32_t(1)); }), ({ const Value t86196[] = {s2_46528, G.OWNERS_5895}; call(G.pick4_5743, undefined, t86196, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_46530, SITE(54692)))) {
return null;
}
Value id_46534 = ({ const Value t86197[] = {s2_46528, ({ const Value t86200 = ({ const Value t86198 = global(NM(50), SITE(54693)); ({ const Value t86199[] = {G.RIVALS_5802}; invoke(t86198, NM(112), SITE(54694), t86199, uint32_t(1)); }); }); ({ const Value t86201[] = {Value(function(w5801, "", 1, {s2_46528}, 2))}; invoke(t86200, NM(70), SITE(54695), t86201, uint32_t(1)); }); })}; call(G.pick4_5743, undefined, t86197, uint32_t(2)); });
return made(SHAPE(923), {Value(({ const Value t86202 = s2_46528; const double t86204 = num(get(t86202, NM(80), SITE(54696))); const double t86205 = (t86204 + 1.0); set(t86202, NM(80), Value(t86205), SITE(54697)); t86204; })), TX(2688), id_46534, ({ const Value t86206[] = {s2_46528, (truthy(({ const Value t86207 = wheels2_46530; ({ const Value t86208[] = {Value(function(w5802, "", 1, {}, 2))}; invoke(t86207, NM(529), SITE(54698), t86208, uint32_t(1)); }); })) ? G.SMALL7_5894 : G.LOADS3_5893)}; call(G.pick4_5743, undefined, t86206, uint32_t(2)); }), Value(km_46532), Value(total2_46531), ({ const Value t86209[] = {Value(((105.0 + (0.24 * total2_46531)) * k_46533))}; call(G.round52_5739, undefined, t86209, uint32_t(1)); })});
}
// function 176324
Value w6001(const Call& c) { Globals& G = *now_; (void)c;     Value k_47202 = c[0]; 
return ({ const Value t88969[] = {get(element(G.GEAR_5854, k_47202), NM(91), SITE(57435))}; call(G.low6_5813, undefined, t88969, uint32_t(1)); });
}
// function 177466
Value w6073(const Call& c) { (void)c;   const Value s2_47389 = c.fn->held_()[0];  Value p2_47465 = c[0]; 
return ({ const Value t89605 = p2_47465; ({ const Value t89606[] = {Value(0.04), Value(0.0), Value(function(w6074, "", 1, {s2_47389}, 2))}; invoke(t89605, NM(638), SITE(57855), t89606, uint32_t(3)); }); });
}
// at 178358
Value w6133(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_47697 = num(c.fn->held_()[0]); const Value a2_47694 = c.fn->held_()[1]; const Value c2_47692 = c.fn->held_()[2]; const Value x_47700 = c.fn->held_()[3]; const double d_47699 = num(c.fn->held_()[4]); const Value ex_47698 = c.fn->held_()[5]; const Value y02_47701 = c.fn->held_()[6]; const Value up6_47696 = c.fn->held_()[7];  Value t_47705 = c[0]; 
if (less(t_47705, Value(cut3_47697), 3)) {
{
Value q2_47708 = ({ const Value t90083 = a2_47694; ({ const Value t90084[] = {t_47705}; invoke(t90083, NM(81), SITE(58191), t90084, uint32_t(1)); }); });
for (Walk t90085(get(q2_47708, NM(2426), SITE(58192))); t90085.next();) { Value m4_47709 = t90085.now();
(void)({ const Value t90086 = get(c2_47692, NM(425), SITE(58193)); set(m4_47709, NM(425), t90086, SITE(58194)); t90086; });
}
return q2_47708;
}
}
double run9_47706 = ({ Value t90089 = ({ const Value t90087[] = {t_47705, Value(0.6), Value(0.75)}; call(G.S24_6071, undefined, t90087, uint32_t(3)); }); (num(t90089) * (1.0 - (0.55 * num(({ const Value t90088[] = {t_47705, Value(1.5), Value(cut3_47697)}; call(G.S24_6071, undefined, t90088, uint32_t(3)); }))))); }); Value m3_47707 = ({ const Value t90090[] = {t_47705, get(c2_47692, NM(425), SITE(58195)), x_47700, Value(d_47699), made(SHAPE(182), {(less(t_47705, Value(0.7), 0) ? TX(4242) : ({ 0.0; undefined; }))})}; call(G.lies2_6078, undefined, t90090, uint32_t(5)); });
if (less(t_47705, Value(0.7), 0)) {
(void)({ const Value t90091[] = {m3_47707, add(ex_47698, Value((d_47699 * 0.12))), add(y02_47701, Value((0.03 * num(({ const Value t90092[] = {Value(Jmin(num(t_47705), 0.6)), Value(0.02)}; call(G.swing2_6059, undefined, t90092, uint32_t(2)); })))))}; call(G.reach7_6074, undefined, t90091, uint32_t(3)); });
} else {
(void)({ const Value t90093[] = {m3_47707, add(ex_47698, Value((d_47699 * 0.5))), Value((G.LIE_6073 + 0.34))}; call(G.reach7_6074, undefined, t90093, uint32_t(3)); });
}
return made(SHAPE(1006), {made(SHAPE(8), {up6_47696}), listed({m3_47707}), listed({({ const Value t90094[] = {x_47700, Value(d_47699)}; call(G.board8_6075, undefined, t90094, uint32_t(2)); })}), listed({Value(function(w6134, "", 1, {ex_47698, t_47705, Value(run9_47706), y02_47701}, 2))})});
}
// function 179737
Value w6260(const Call& c) { Globals& G = *now_; (void)c;     Value p3_48165 = c[0]; 
return ({ const Value t91290[] = {p3_48165}; call(G.silencer_2451, undefined, t91290, uint32_t(1)); });
}
// function 180796
Value w6339(const Call& c) { (void)c;   const Value t_48361 = c.fn->held_()[0];  Value p2_48370 = c[0]; 
(void)({ const Value t92061 = p2_48370; ({ const Value t92062[] = {Value(0.0), Value(0.0), Value(function(w6340, "", 1, {t_48361}, 2)), Value((0.06 * std::sin((num(t_48361) * 1.4))))}; invoke(t92061, NM(638), SITE(59232), t92062, uint32_t(4)); }); });
return undefined;
}
// function 181079
Value w6356(const Call& c) { Globals& G = *now_; (void)c;     Value i_48431 = c[0]; 
return listed({Value((std::cos(((num(i_48431) * num(G.TAU76_6222)) / 6.0)) * 0.024)), Value((std::sin(((num(i_48431) * num(G.TAU76_6222)) / 6.0)) * 0.024))});
}
// function 185482
Value w6762(const Call& c) { (void)c;   const Value e_49922 = c.fn->held_()[0];  Value c2_49931 = c[0]; 
return Value(({ Value t94988 = get(c2_49931, NM(80), SITE(61157)); equal(t94988, Value(num(get(e_49922, NM(2252), SITE(61158))))); }));
}
// restage 194935
Value f6850() { Globals& G = *now_; 
if (truthy(get(G.S43_6792, NM(654), SITE(62123)))) {
{
if (truthy(({ Value t96028; t96028 = ({ const Value t96029 = get(G.S43_6792, NM(563), SITE(62124)); if (t96029.none()) goto L96027; get(t96029, NM(555), SITE(62125)); }); L96027: t96028; }))) {
(void)f6877(TX(5101), undefined);
}
return undefined;
}
}
if (truthy(({ const bool t96030 = equal(get(G.S43_6792, NM(1230), SITE(62126)), TX(52)); !t96030 ? Value(t96030) : call(G.asked4_5194, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t96033 = G.S43_6792; ({ const double t96032 = ({ const double t96031 = 0.0; set(G.S43_6792, NM(2027), Value(t96031), SITE(62127)); t96031; }); set(t96033, NM(392), Value(t96032), SITE(62128)); t96032; }); });
(void)call(G.pedals_6847, undefined, nullptr, uint32_t(0));
Value t_50282 = get(G.host4_6773, NM(219), SITE(62129)); bool dead2_50283 = less(get(t_50282, NM(2001), SITE(62130)), Value(0.0), 2);
(void)({ const Value t96034 = G.host4_6773; ({ const Value t96035[] = {TX(5102)}; invoke(t96034, NM(2539), SITE(62131), t96035, uint32_t(1)); }); });
if ((less(get(get(G.S43_6792, NM(2548), SITE(62132)), NM(2549), SITE(62133)), Value(2.0), 0) && (((less(get(t_50282, NM(2001), SITE(62134)), Value(100.0), 0) || less(get(t_50282, NM(2008), SITE(62135)), Value(100.0), 0)) || less(get(t_50282, NM(1845), SITE(62136)), Value(100.0), 0)) || less(get(t_50282, NM(2154), SITE(62137)), Value(0.0), 1)))) {
{
(void)f6830();
if ((equal(get(get(G.S43_6792, NM(2548), SITE(62138)), NM(2549), SITE(62139)), Value(0.0)) && dead2_50283)) {
(void)({ const Value t96036 = G.host4_6773; ({ const Value t96037[] = {TX(3503), made(SHAPE(1212), {Value(false)})}; invoke(t96036, NM(2539), SITE(62140), t96037, uint32_t(2)); }); });
}
}
}
if ((((equal(get(get(G.S43_6792, NM(2548), SITE(62141)), NM(2549), SITE(62142)), Value(0.0)) && !dead2_50283) && equal(get(t_50282, NM(1913), SITE(62143)), Value(5.0))) && !less(get(t_50282, NM(449), SITE(62144)), Value(0.0), 1))) {
(void)({ const Value t96038 = G.host4_6773; ({ const Value t96039[] = {TX(3503), made(SHAPE(1212), {Value(false)})}; invoke(t96038, NM(2539), SITE(62145), t96039, uint32_t(2)); }); });
}
(void)f6839();
(void)call(G.back4_5195, undefined, nullptr, uint32_t(0));
if (({ ({ Value t96042 = G.S43_6792; ({ const Value t96041 = add(({ const Value t96040 = get(G.S43_6792, NM(293), SITE(62146)); truthy(t96040) ? t96040 : Value(0.0); }), Value(1.0)); set(t96042, NM(293), t96041, SITE(62147)); t96041; }); }); ((Jmod(num(get(G.S43_6792, NM(293), SITE(62148))), 3.0) == 1.0)); })) {
{
if ((!looseEqual(({ Value t96044; t96044 = ({ const Value t96045 = get(G.S43_6792, NM(2562), SITE(62149)); if (t96045.none()) goto L96043; get(t96045, NM(532), SITE(62150)); }); L96043: t96044; }), null) && ({ Value t96046 = get(get(G.S43_6792, NM(2562), SITE(62151)), NM(532), SITE(62152)); !equal(t96046, get(G.S43_6792, NM(532), SITE(62153))); }))) {
{
(void)({ const Value t96047 = G.pa_6774; ({ const Value t96048[] = {Value(1.0), Value(0.4), TX(40), add(TX(2744), ({ const Value t96049[] = {get(G.S43_6792, NM(532), SITE(62154))}; call(G.engineOf_128, undefined, t96049, uint32_t(1)); }))}; invoke(t96047, NM(1182), SITE(62155), t96048, uint32_t(4)); }); });
(void)({ const Value t96050 = G.pa_6774; ({ const Value t96051[] = {Value(1.0), Value(0.3), TX(5103), add(TX(2744), ({ const Value t96052[] = {get(get(G.S43_6792, NM(2562), SITE(62156)), NM(532), SITE(62157))}; call(G.engineOf_128, undefined, t96052, uint32_t(1)); }))}; invoke(t96050, NM(1182), SITE(62158), t96051, uint32_t(4)); }); });
}
} else {
if (truthy(({ const double t96055 = Jmod(num(get(G.S43_6792, NM(293), SITE(62159))), 2.0); !truthy(t96055) ? Value(t96055) : ({ const Value t96053 = G.pa_6774; ({ const Value t96054[] = {add(TX(5104), get(G.S43_6792, NM(532), SITE(62160)))}; invoke(t96053, NM(84), SITE(62161), t96054, uint32_t(1)); }); }); }))) {
(void)({ const Value t96056 = G.pa_6774; ({ const Value t96057[] = {Value(1.0), Value(0.4), add(TX(5104), get(G.S43_6792, NM(532), SITE(62162)))}; invoke(t96056, NM(1182), SITE(62163), t96057, uint32_t(3)); }); });
} else {
(void)({ const Value t96058 = G.pa_6774; ({ const Value t96059[] = {Value(1.0), Value(0.4), TX(40), add(TX(2744), ({ const Value t96060[] = {get(G.S43_6792, NM(532), SITE(62164))}; call(G.engineOf_128, undefined, t96060, uint32_t(1)); }))}; invoke(t96058, NM(1182), SITE(62165), t96059, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
Value w6850(const Call& c) { (void)c;  return Value(f6850()); }
// no 9
Value f6932() { 
return undefined;
}
Value w6932(const Call& c) { (void)c;  return Value(f6932()); }
// core 25
Value w6946(const Call& c) { Globals& G = *now_; (void)c;      
return G.core_229;
}
// crest 293
Value w6975(const Call& c) { (void)c;     Value r4_50627 = c[0]; Value l_50628 = c[1]; Value e_50629 = c[2]; 
Value v_50630 = ({ const Value t98172 = r4_50627; ({ const Value t98173[] = {l_50628, e_50629}; invoke(t98172, NM(1960), SITE(64461), t98173, uint32_t(2)); }); }); Value q2_50631 = ({ const Value t98181 = ({ Value t98175; t98175 = ({ const Value t98177 = ({ const Value t98176 = get(r4_50627, NM(1582), SITE(64462)); if (t98176.none()) goto L98174; get(t98176, NM(2227), SITE(64463)); }); if (t98177.none()) goto L98174; get(t98177, NM(146), SITE(64464)); }); L98174: t98175; }); !truthy(t98181) ? t98181 : ({ Value t98179; t98179 = ({ const Value t98180 = get(get(r4_50627, NM(1582), SITE(64465)), NM(1032), SITE(64466)); if (t98180.none()) goto L98178; element(t98180, 0.0); }); L98178: t98179; }); });
return (truthy(({ const Value t98186 = ({ const Value t98184 = q2_50631; !truthy(t98184) ? t98184 : Value(less(({ Value t98183 = element(q2_50631, 0.0); add(t98183, element(q2_50631, 2.0)); }), l_50628, 1)); }); !truthy(t98186) ? t98186 : Value(less(Value(({ Value t98185 = element(q2_50631, 0.0); (num(t98185) - num(element(q2_50631, 2.0))); })), e_50629, 0)); })) ? Value(Jmin(num(v_50630), (({ Value t98182 = element(q2_50631, 1.0); (num(t98182) - num(element(q2_50631, 2.0))); }) - 23.0))) : v_50630);
}
// constructor 550
Value w7006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_50725 = c[0]; 
(void)({ const Value t98477 = ({ const Value t98476[] = {el2_50725}; construct(G.Surface_53, t98476, uint32_t(1)); }); set(self, NM(103), t98477, SITE(64778)); t98477; });
(void)({ const Value t98478 = Value(object()); set(self, NM(2708), t98478, SITE(64779)); t98478; });
(void)({ const Value t98479 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(1000), t98479, SITE(64780)); t98479; });
return self;
}
// function 1135
Value w7111(const Call& c) { Globals& G = *now_; (void)c;   const Value x_51092 = c.fn->held_()[0]; const Value cw_51098 = c.fn->held_()[1]; const double ch2_51099 = num(c.fn->held_()[2]); const Value row9_51097 = c.fn->held_()[3]; const Value h4_51095 = c.fn->held_()[4]; const double L5_51096 = num(c.fn->held_()[5]); const Value w_51094 = c.fn->held_()[6]; const double y02_51100 = num(c.fn->held_()[7]);  Value c2_51126 = c[0]; Value i_51127 = c[1]; 
if (!truthy(({ const Value t99310 = G.RUN_91; ({ const Value t99311[] = {element(c2_51126, 0.0)}; invoke(t99310, NM(443), SITE(65551), t99311, uint32_t(1)); }); }))) {
{
const Value t99312 = listOf(f7105(i_51127, row9_51097, cw_51098, h4_51095, ch2_51099, L5_51096, w_51094, y02_51100)); Value px3_51128 = element(t99312, 0.0); Value py2_51129 = element(t99312, 1.0);
(void)({ const Value t99313 = x_51092; ({ const Value t99314[] = {Value((num(px3_51128) - 2.0)), py2_51129, add(cw_51098, Value(4.0)), Value(ch2_51099)}; invoke(t99313, NM(46), SITE(65552), t99314, uint32_t(4)); }); });
}
}
return undefined;
}
// figured 1511
Value w7166(const Call& c) { (void)c;   const Value SANS3_51392 = c.fn->held_()[0]; const Value clk2_51378 = c.fn->held_()[1]; const Value mix40_51379 = c.fn->held_()[2]; const Value U2_51389 = c.fn->held_()[3];  Value p_51429 = c[0]; Value x_51430 = c[1]; Value y_51431 = c[2]; Value r4_51432 = c[3]; Value km_51433 = c[4]; const Value t99888 = c[5]; needObject(t99888); Value a0_51434 = get(t99888, NM(2745), SITE(66048)); Value a1_51435 = get(t99888, NM(2746), SITE(66049)); Value t99889 = get(t99888, NM(529), SITE(66050)); if (t99889.undef()) t99889 = Value(20.0); Value every2_51436 = t99889; Value t99890 = get(t99888, NM(140), SITE(66051)); if (t99890.undef()) t99890 = Value(9.0); Value h4_51437 = t99890; Value t99891 = get(t99888, NM(190), SITE(66052)); if (t99891.undef()) t99891 = TX(5520); Value ink2_51438 = t99891; Value t99892 = get(t99888, NM(268), SITE(66053)); if (t99892.undef()) t99892 = SANS3_51392; Value st6_51439 = t99892; Value t99893 = get(t99888, NM(638), SITE(66054)); if (t99893.undef()) t99893 = Value(0.7); Value q2_51440 = t99893; Value t99894 = get(t99888, NM(207), SITE(66055)); if (t99894.undef()) t99894 = listed({Value(0.15), Value(0.1)}); Value L5_51441 = t99894; Value t99895 = get(t99888, NM(1008), SITE(66056)); if (t99895.undef()) t99895 = listed({Value(2.6), Value(1.6)}); Value W9_51442 = t99895; Value t99896 = get(t99888, NM(162), SITE(66057)); if (t99896.undef()) t99896 = Value(999.0); Value thin4_51443 = t99896; Value t99897 = get(t99888, NM(1961), SITE(66058)); if (t99897.undef()) t99897 = Value(0.34); Value fit5_51444 = t99897; Value t99898 = get(t99888, NM(1764), SITE(66059)); if (t99898.undef()) t99898 = Value(0.0); Value skip_51445 = t99898; Value t99899 = get(t99888, NM(456), SITE(66060)); if (t99899.undef()) t99899 = Value(0.0); Value base11_51446 = t99899; 
Value top3_51447 = f7164(km_51433, U2_51389); Value from4_51448 = (f7163(U2_51389) ? Value(0.0) : base11_51446); double n3_51449 = (num(top3_51447) / 10.0); double H7_51450 = Jmax(num(h4_51437), (7.0 / num(get(p_51429, NM(152), SITE(66061)))));

Value l_51455 = f7169(every2_51436, thin4_51443, n3_51449, skip_51445, from4_51448);
for (Walk t99900(listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0), Value(100.0)})); t99900.next();) { Value e_51474 = t99900.now();
{
if (truthy(f7170(l_51455, H7_51450, clk2_51378, mix40_51379, a0_51434, a1_51435, n3_51449, x_51430, r4_51432, q2_51440, y_51431, st6_51439, fit5_51444))) {
break;
}
if (less(e_51474, every2_51436, 3)) {
(void)(l_51455 = f7169(e_51474, Value(999.0), n3_51449, skip_51445, from4_51448));
}
}
}
{ double i_51475 = 0.0;
for (; (i_51475 <= n3_51449); (i_51475 = (i_51475 + 1.0))) {
{
Value a2_51476 = ({ const Value t99902[] = {({ const Value t99903[] = {a0_51434, a1_51435, Value((i_51475 / n3_51449))}; call(mix40_51379, undefined, t99903, uint32_t(3)); })}; call(clk2_51378, undefined, t99902, uint32_t(1)); }); double c2_51477 = std::cos(num(a2_51476)); double s2_51478 = std::sin(num(a2_51476)); double b_51479 = Jmod(i_51475, 2.0);
(void)({ const Value t99904 = p_51429; ({ const Value t99905[] = {ink2_51438, element(W9_51442, b_51479), add(x_51430, Value((c2_51477 * num(r4_51432)))), add(y_51431, Value((s2_51478 * num(r4_51432)))), add(x_51430, Value(({ double t99906 = (c2_51477 * num(r4_51432)); (t99906 * (1.0 - num(element(L5_51441, b_51479)))); }))), add(y_51431, Value(({ double t99907 = (s2_51478 * num(r4_51432)); (t99907 * (1.0 - num(element(L5_51441, b_51479)))); })))}; invoke(t99904, NM(49), SITE(66062), t99905, uint32_t(6)); }); });
}
} }
for (Walk t99908(l_51455); t99908.next();) { Value i_51480 = t99908.now();
{
const Value t99909 = listOf(f7168(i_51480, clk2_51378, mix40_51379, a0_51434, a1_51435, n3_51449, x_51430, r4_51432, q2_51440, y_51431)); Value a2_51481 = element(t99909, 0.0); Value b_51482 = element(t99909, 1.0);
(void)({ const Value t99910 = p_51429; ({ const Value t99911[] = {Value(toStr(Value((num(i_51480) * 10.0)))), a2_51481, b_51482, h4_51437, ink2_51438, ({ Obj* t99912 = object(2); copyInto(t99912, st6_51439); t99912->put(NM(1961), Value((num(r4_51432) * num(fit5_51444)))); Value{t99912}; })}; invoke(t99910, NM(2747), SITE(66063), t99911, uint32_t(6)); }); });
}
}
return undefined;
}
// speedo 1559
Value f7172(Value p_51483, double x_51484, double y_51485, double r4_51486, Value max13_51487, Value o_51488, Value figured_51408, Value LEAN0_51398, Value U2_51389) { if (missing(o_51488)) o_51488 = Value(object()); 
Value top3_51489 = f7164(max13_51487, U2_51389); Value a0_51490 = ({ const Value t99934 = get(o_51488, NM(2745), SITE(66070)); !t99934.none() ? t99934 : Value((-130.0)); }); Value a1_51491 = ({ const Value t99935 = get(o_51488, NM(2746), SITE(66071)); !t99935.none() ? t99935 : Value(130.0); }); double q2_51492 = 0.6; double h4_51493 = Jmax((r4_51486 * 0.15), (7.0 / num(get(p_51483, NM(152), SITE(66072))))); double room9_51494 = (((((num(a1_51491) - num(a0_51490)) / 180.0) * M_PI) * r4_51486) * q2_51492); Value every2_51495 = ({ const Value t99938 = ({ const Value t99936 = listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0)}); ({ const Value t99937[] = {Value(function(w7173, "", 1, {Value(room9_51494), top3_51489, Value(h4_51493)}, 2))}; invoke(t99936, NM(208), SITE(66073), t99937, uint32_t(1)); }); }); truthy(t99938) ? t99938 : Value(100.0); });
(void)({ const Value t99939[] = {p_51483, Value(x_51484), Value(y_51485), Value((r4_51486 * 0.92)), max13_51487, made(SHAPE(1296), {a0_51490, a1_51491, every2_51495, Value(h4_51493), ({ const Value t99940 = get(o_51488, NM(190), SITE(66074)); truthy(t99940) ? t99940 : TX(5521); }), LEAN0_51398, Value((q2_51492 / 0.92)), get(o_51488, NM(1764), SITE(66075)), get(o_51488, NM(456), SITE(66076)), listed({Value(0.14), Value(0.08)}), listed({Value((r4_51486 * 0.042)), Value((r4_51486 * 0.024))}), Value(0.38)})}; call(figured_51408, undefined, t99939, uint32_t(6)); });
return undefined;
}
// function 2026
Value w7209(const Call& c) { (void)c;   const Value p_51695 = c.fn->held_()[0]; const Value dim15_51701 = c.fn->held_()[1]; const Value W9_51700 = c.fn->held_()[2]; const Value clamp66_51380 = c.fn->held_()[3];  const Value t100659 = listOf(c[0]); Value n3_51702 = element(t100659, 0.0); Value s2_51703 = element(t100659, 1.0); Value f3_51704 = element(t100659, 2.0); Value i_51705 = c[1]; 
double y_51706 = ((-35.0) + (num(i_51705) * 34.0));
bool low9_51707 = less(get(p_51695, NM(152), SITE(66493)), Value(0.82), 0);
(void)({ const Value t100660 = p_51695; ({ const Value t100661[] = {n3_51702, Value((-131.0)), Value((low9_51707 ? (y_51706 + 6.0) : (y_51706 - 1.0))), Value((low9_51707 ? 9.0 : 7.0)), dim15_51701, made(SHAPE(1318), {TX(13), Value(30.0), Value(9.0)})}; invoke(t100660, NM(440), SITE(66494), t100661, uint32_t(6)); }); });
if (!low9_51707) {
(void)({ const Value t100662 = p_51695; ({ const Value t100663[] = {s2_51703, Value((-131.0)), Value((y_51706 + 11.0)), Value(10.0), W9_51700, made(SHAPE(1319), {TX(13), Value(1.0), Value(700.0), Value(30.0)})}; invoke(t100662, NM(39), SITE(66495), t100663, uint32_t(6)); }); });
}
(void)({ const Value t100664 = p_51695; ({ const Value t100665[] = {Value((-131.0)), Value((y_51706 + 19.0)), Value(32.0), Value(2.2), TX(5737)}; invoke(t100664, NM(120), SITE(66496), t100665, uint32_t(5)); }); });
(void)({ const Value t100666 = p_51695; ({ const Value t100667[] = {Value((-131.0)), Value((y_51706 + 19.0)), Value((32.0 * num(({ const Value t100668[] = {f3_51704}; call(clamp66_51380, undefined, t100668, uint32_t(1)); })))), Value(2.2), ((equal(n3_51702, TX(5491)) ? less(f3_51704, Value(0.12), 0) : less(f3_51704, Value(0.92), 1)) ? TX(5729) : W9_51700)}; invoke(t100666, NM(120), SITE(66497), t100667, uint32_t(5)); }); });
return undefined;
}
// live 2371
Value w7231(const Call& c) { (void)c; Value self = c.self;  const Value water5_51383 = c.fn->held_()[0]; const Value fuel2_51384 = c.fn->held_()[1]; const Value clk2_51378 = c.fn->held_()[2]; const Value clamp66_51380 = c.fn->held_()[3]; const Value SANS3_51392 = c.fn->held_()[4]; const Value SOFT11_51396 = c.fn->held_()[5]; const Value TOP17_51400 = c.fn->held_()[6]; const Value bodyOf3_51390 = c.fn->held_()[7]; const Value U2_51389 = c.fn->held_()[8];  Value p_51873 = c[0]; Value S44_51874 = c[1]; Value D11_51875 = c[2]; Value v_51876 = c[3]; 
Value t_51877 = get(v_51876, NM(174), SITE(66758)); Value N8_51878 = TX(5831); Value hub2_51879 = TX(5832);
(void)({ const Value t101117 = listed({({ const Value t101115[] = {t_51877}; call(water5_51383, undefined, t101115, uint32_t(1)); }), ({ const Value t101116[] = {t_51877, D11_51875}; call(fuel2_51384, undefined, t101116, uint32_t(2)); })}); ({ const Value t101118[] = {Value(function(w7232, "", 2, {p_51873, clk2_51378, clamp66_51380, N8_51878, hub2_51879, self}, 2))}; invoke(t101117, NM(21), SITE(66759), t101118, uint32_t(1)); }); });
(void)({ const Value t101124 = listed({listed({TX(5833), ({ const Value t101119 = get(v_51876, NM(220), SITE(66760)); !truthy(t101119) ? t101119 : Value(!truthy(get(t_51877, NM(2543), SITE(66761)))); })}), listed({TX(5833), ({ const Value t101122 = ({ const Value t101120 = get(v_51876, NM(220), SITE(66762)); !truthy(t101120) ? t101120 : get(t_51877, NM(2543), SITE(66763)); }); !truthy(t101122) ? t101122 : Value(less(({ const Value t101121 = get(t_51877, NM(2711), SITE(66764)); truthy(t101121) ? t101121 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101123 = get(v_51876, NM(220), SITE(66765)); !truthy(t101123) ? t101123 : Value(!!truthy(get(t_51877, NM(2712), SITE(66766)))); })}), listed({TX(5833), Value(!!truthy(get(t_51877, NM(1520), SITE(66767))))})}); ({ const Value t101125[] = {Value(function(w7233, "", 2, {p_51873}, 2))}; invoke(t101124, NM(21), SITE(66768), t101125, uint32_t(1)); }); });
(void)f7160(p_51873, get(v_51876, NM(1119), SITE(66769)), Value(28.0), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT11_51396);
(void)({ const Value t101126 = p_51873; ({ const Value t101127[] = {get(v_51876, NM(38), SITE(66770)), Value((-98.0)), Value(28.0), Value(12.0), ({ const Value t101128 = v_51876; ({ const Value t101129[] = {TX(5822), TX(5834)}; invoke(t101128, NM(190), SITE(66771), t101129, uint32_t(2)); }); }), ({ Obj* t101130 = object(2); copyInto(t101130, SANS3_51392); t101130->put(NM(1961), Value(14.0)); Value{t101130}; })}; invoke(t101126, NM(2747), SITE(66772), t101127, uint32_t(6)); }); });
for (Walk t101131(listed({listed({Value((-98.0)), Value(6.0), Value(51.0), ({ const Value t101133 = p_51873; ({ const Value t101134[] = {S44_51874, get(v_51876, NM(0), SITE(66773))}; invoke(t101133, NM(1510), SITE(66774), t101134, uint32_t(2)); }); })}), listed({Value(28.0), Value(2.0), Value(51.0), ({ const Value t101135[] = {Value(((-126.0) + (252.0 * num(f7165(v_51876, f7161(D11_51875, TOP17_51400, bodyOf3_51390), clamp66_51380, U2_51389)))))}; call(clk2_51378, undefined, t101135, uint32_t(1)); })})})); t101131.next();) { const Value t101132 = listOf(t101131.now()); Value X_51887 = element(t101132, 0.0); Value y_51888 = element(t101132, 1.0); Value L5_51889 = element(t101132, 2.0); Value w_51890 = element(t101132, 3.0);
{
(void)({ const Value t101136 = p_51873; ({ const Value t101137[] = {X_51887, y_51888, w_51890, TX(5537), L5_51889, Value(4.0), N8_51878, Value(6.0)}; invoke(t101136, NM(1520), SITE(66775), t101137, uint32_t(8)); }); });
(void)({ const Value t101138 = p_51873; ({ const Value t101139[] = {X_51887, y_51888, Value(11.0), hub2_51879}; invoke(t101138, NM(349), SITE(66776), t101139, uint32_t(4)); }); });
(void)({ const Value t101140 = p_51873; ({ const Value t101141[] = {X_51887, y_51888, Value(11.0), Value(0.9), TX(4834)}; invoke(t101140, NM(48), SITE(66777), t101141, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2802
Value w7267(const Call& c) { (void)c; Value self = c.self;  const Value clk2_51378 = c.fn->held_()[0]; const Value clamp66_51380 = c.fn->held_()[1]; const Value fuel2_51384 = c.fn->held_()[2]; const Value SOFT11_51396 = c.fn->held_()[3]; const Value U2_51389 = c.fn->held_()[4];  Value p_52140 = c[0]; Value S44_52141 = c[1]; Value D11_52142 = c[2]; Value v_52143 = c[3]; 
Value t_52144 = get(v_52143, NM(174), SITE(67148)); Value O2_52145 = TX(5944); const Value t101776 = listOf(get(self, NM(207), SITE(67149))); Value l_52146 = element(t101776, 0.0); Value m3_52147 = element(t101776, 1.0); Value q2_52148 = element(t101776, 2.0); const Value t101777 = listOf(get(self, NM(329), SITE(67150))); Value a2_52149 = element(t101777, 0.0); Value b_52150 = element(t101777, 1.0); Value r4_52151 = element(t101777, 2.0);
(void)({ const Value t101783 = listed({listed({TX(5833), ({ const Value t101778 = get(v_52143, NM(220), SITE(67151)); !truthy(t101778) ? t101778 : Value(!truthy(get(t_52144, NM(2543), SITE(67152)))); })}), listed({TX(5833), ({ const Value t101781 = ({ const Value t101779 = get(v_52143, NM(220), SITE(67153)); !truthy(t101779) ? t101779 : get(t_52144, NM(2543), SITE(67154)); }); !truthy(t101781) ? t101781 : Value(less(({ const Value t101780 = get(t_52144, NM(2711), SITE(67155)); truthy(t101780) ? t101780 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101782 = get(v_52143, NM(220), SITE(67156)); !truthy(t101782) ? t101782 : Value(!!truthy(get(t_52144, NM(2712), SITE(67157)))); })})}); ({ const Value t101784[] = {Value(function(w7268, "", 2, {p_52140, l_52146, m3_52147}, 2))}; invoke(t101783, NM(21), SITE(67158), t101784, uint32_t(1)); }); });
(void)({ Value t101785 = get(v_52143, NM(1119), SITE(67159)); double t101786 = (num(a2_52149) - 1.0); f7160(p_52140, t101785, Value(t101786), add(b_52150, Value(18.0)), 9.0, 3.0, undefined, undefined, SOFT11_51396); });
(void)({ Value t101789 = get(v_52143, NM(38), SITE(67160)); f7160(p_52140, t101789, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t101787 = v_52143; ({ const Value t101788[] = {TX(5515), TX(5945)}; invoke(t101787, NM(190), SITE(67161), t101788, uint32_t(2)); }); }), undefined, SOFT11_51396); });
(void)({ const Value t101790 = p_52140; ({ const Value t101791[] = {l_52146, m3_52147, ({ const Value t101792[] = {Value((218.0 - (76.0 * num(({ const Value t101793[] = {({ const Value t101794[] = {t_52144, D11_52142}; call(fuel2_51384, undefined, t101794, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp66_51380, undefined, t101793, uint32_t(3)); })))))}; call(clk2_51378, undefined, t101792, uint32_t(1)); }), TX(5537), Value((num(q2_52148) - 5.0)), Value(3.4), O2_52145, Value(10.0)}; invoke(t101790, NM(1520), SITE(67162), t101791, uint32_t(8)); }); });
(void)({ const Value t101795 = p_52140; ({ const Value t101796[] = {l_52146, m3_52147, Value(6.4), TX(5946)}; invoke(t101795, NM(349), SITE(67163), t101796, uint32_t(4)); }); });
(void)({ const Value t101797 = p_52140; ({ const Value t101798[] = {l_52146, m3_52147, Value(6.4), Value(0.8), TX(5947)}; invoke(t101797, NM(48), SITE(67164), t101798, uint32_t(5)); }); });
for (Walk t101799(listed({listed({a2_52149, b_52150, ({ const Value t101801[] = {Value(((-162.0) + (290.0 * num(f7165(v_52143, Value(200.0), clamp66_51380, U2_51389)))))}; call(clk2_51378, undefined, t101801, uint32_t(1)); }), Value((num(r4_52151) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t101802 = p_52140; ({ const Value t101803[] = {S44_52141, get(v_52143, NM(0), SITE(67165))}; invoke(t101802, NM(1510), SITE(67166), t101803, uint32_t(2)); }); }), Value(66.0)})})); t101799.next();) { const Value t101800 = listOf(t101799.now()); Value X_52155 = element(t101800, 0.0); Value y_52156 = element(t101800, 1.0); Value w_52157 = element(t101800, 2.0); Value n3_52158 = element(t101800, 3.0);
{
(void)({ const Value t101804 = p_52140; ({ const Value t101805[] = {X_52155, y_52156, w_52157, TX(5537), n3_52158, Value(4.6), O2_52145, Value(16.0)}; invoke(t101804, NM(1520), SITE(67167), t101805, uint32_t(8)); }); });
(void)({ const Value t101806 = p_52140; ({ const Value t101807[] = {X_52155, y_52156, Value(8.4), TX(5946)}; invoke(t101806, NM(349), SITE(67168), t101807, uint32_t(4)); }); });
(void)({ const Value t101808 = p_52140; ({ const Value t101809[] = {X_52155, y_52156, Value(8.4), Value(1.0), TX(5947)}; invoke(t101808, NM(48), SITE(67169), t101809, uint32_t(5)); }); });
}
}
return undefined;
}
// live 6190
Value w7535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53763 = c[0]; Value S44_53764 = c[1]; Value D11_53765 = c[2]; Value v_53766 = c[3]; 
(void)({ const Value t105899 = self; ({ const Value t105900[] = {p_53763, S44_53764, Value(function(w7536, "", 1, {v_53766}, 2))}; invoke(t105899, NM(275), SITE(69708), t105900, uint32_t(3)); }); });
(void)({ const Value t105901 = p_53763; ({ const Value t105902[] = {get(v_53766, NM(38), SITE(69709)), Value(0.0), Value(20.0), Value(46.0), ({ const Value t105903 = v_53766; ({ const Value t105904[] = {TX(6508), TX(6518)}; invoke(t105903, NM(190), SITE(69710), t105904, uint32_t(2)); }); }), TX(6519), made(SHAPE(1334), {Value(40.0), Value(0.06)})}; invoke(t105901, NM(2754), SITE(69711), t105902, uint32_t(7)); }); });
(void)({ const Value t105905 = p_53763; ({ const Value t105906[] = {get(v_53766, NM(1119), SITE(69712)), Value((-64.0)), Value(36.0), Value(21.0), TX(6508), TX(6519), made(SHAPE(1333), {Value(3.0), Value(54.0), Value(0.06)})}; invoke(t105905, NM(2754), SITE(69713), t105906, uint32_t(7)); }); });
(void)({ const Value t105907 = p_53763; ({ const Value t105908[] = {get(v_53766, NM(2755), SITE(69714)), Value((-39.0)), Value(17.0), Value(7.4), TX(6508), made(SHAPE(1345), {TX(5979), Value(700.0), Value(25.0)})}; invoke(t105907, NM(39), SITE(69715), t105908, uint32_t(6)); }); });
(void)({ const Value t105909 = p_53763; ({ const Value t105910[] = {get(v_53766, NM(2775), SITE(69716)), Value(64.0), Value(36.0), Value(17.0), TX(6508), TX(6519), made(SHAPE(1333), {Value(5.0), Value(62.0), Value(0.06)})}; invoke(t105909, NM(2754), SITE(69717), t105910, uint32_t(7)); }); });
(void)({ const Value t105911 = p_53763; ({ const Value t105912[] = {TX(5532), Value(39.0), Value(17.0), Value(7.4), TX(6508), made(SHAPE(1345), {TX(5979), Value(700.0), Value(25.0)})}; invoke(t105911, NM(39), SITE(69718), t105912, uint32_t(6)); }); });
if (((8.0 * num(get(p_53763, NM(152), SITE(69719)))) > 7.4)) {
(void)({ const Value t105913 = p_53763; ({ const Value t105914[] = {(truthy(get(v_53766, NM(220), SITE(69723))) ? Value(Jround(num(({ const Value t105915 = G.U_21; ({ const Value t105916[] = {TX(5297), get(get(v_53766, NM(174), SITE(69720)), NM(2710), SITE(69721))}; invoke(t105915, NM(267), SITE(69722), t105916, uint32_t(2)); }); })))) : TX(2)), Value((-46.0)), Value(60.5), Value(13.0), TX(6508), TX(6519), made(SHAPE(1333), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t105913, NM(2754), SITE(69724), t105914, uint32_t(7)); }); });
}
if (((8.0 * num(get(p_53763, NM(152), SITE(69725)))) > 7.4)) {
(void)({ const Value t105917 = p_53763; ({ const Value t105918[] = {(truthy(get(v_53766, NM(220), SITE(69729))) ? Value(Jround(num(({ const Value t105919 = G.U_21; ({ const Value t105920[] = {TX(5297), get(get(v_53766, NM(174), SITE(69726)), NM(2544), SITE(69727))}; invoke(t105919, NM(267), SITE(69728), t105920, uint32_t(2)); }); })))) : TX(2)), Value(60.0), Value(60.5), Value(13.0), TX(6508), TX(6519), made(SHAPE(1333), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t105917, NM(2754), SITE(69730), t105918, uint32_t(7)); }); });
}
for (Walk t105921(listed({Value((-1.0)), Value(1.0)})); t105921.next();) { Value m3_53768 = t105921.now();
(void)({ const Value t105922 = p_53763; ({ const Value t105923[] = {Value((num(m3_53768) * 118.0)), Value((-58.0)), Value(8.0), TX(6520), get(v_53766, NM(224), SITE(69731)), TX(6521)}; invoke(t105922, NM(133), SITE(69732), t105923, uint32_t(6)); }); });
}
return undefined;
}
// pos 6424
Value w7564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53871 = c[0]; Value r4_53872 = c[1]; 
Value f3_53873 = ({ const Value t106238[] = {Value((num(r4_53872) / num(get(S44_53871, NM(130), SITE(69933)))))}; call(G.clamp2_136, undefined, t106238, uint32_t(1)); });
return listed({({ const Value t106239 = self; ({ const Value t106240[] = {f3_53873}; invoke(t106239, NM(481), SITE(69934), t106240, uint32_t(1)); }); }), Value((num(({ const Value t106241 = self; ({ const Value t106242[] = {f3_53873}; invoke(t106241, NM(807), SITE(69935), t106242, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// cell 6532
Value w7581(const Call& c) { (void)c; Value self = c.self;    Value p_53936 = c[0]; Value f3_53937 = c[1]; Value c2_53938 = c[2]; 
(void)({ const Value t106390 = p_53936; ({ const Value t106391[] = {Value((num(({ const Value t106392 = self; ({ const Value t106393[] = {f3_53937}; invoke(t106392, NM(481), SITE(70038), t106393, uint32_t(1)); }); })) - 1.9)), Value((num(({ const Value t106394 = self; ({ const Value t106395[] = {f3_53937}; invoke(t106394, NM(807), SITE(70039), t106395, uint32_t(1)); }); })) - 10.0)), Value(3.8), Value((20.0 + (16.0 * num(f3_53937)))), c2_53938}; invoke(t106390, NM(120), SITE(70040), t106391, uint32_t(5)); }); });
return undefined;
}
// T 6582
Value w7588(const Call& c) { Globals& G = *now_; (void)c;     Value f3_53959 = c[0]; 
double q2_53960 = Jmin(1.0, num(f3_53959));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_134 * Jpow(((q2_53960 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_53960 - 0.8)))));
}
// a2 7623
Value f7703(double f3_54536) { Globals& G = *now_; 
return ({ const Value t107865[] = {({ const Value t107866[] = {Value((-140.0)), Value(140.0), ({ const Value t107867[] = {Value(f3_54536)}; call(G.clamp3_188, undefined, t107867, uint32_t(1)); })}; call(G.mix2_189, undefined, t107866, uint32_t(3)); })}; call(G.rad_190, undefined, t107865, uint32_t(1)); });
}
// function 8006
Value w7739(const Call& c) { (void)c;     Value c2_54670 = c[0]; 
return element(c2_54670, 2.0);
}
// function 8046
Value w7751(const Call& c) { (void)c;   const Value dial_54702 = c.fn->held_()[0]; Box* best2_54712 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_54706 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_54713 = c[0]; Value j_54714 = c[1]; 
double d_54715 = ({ double t108180 = ({ Value t108178 = get(c3_54713, NM(7), SITE(71708)); (num(t108178) - num(element(dial_54702, 0.0))); }); Jhypot(t108180, ({ Value t108179 = get(c3_54713, NM(8), SITE(71709)); (num(t108179) - num(element(dial_54702, 1.0))); })); });
if (truthy(({ const Value t108184 = ({ const Value t108182 = ({ const Value t108181 = get(c3_54713, NM(2191), SITE(71710)); truthy(t108181) ? t108181 : Value((equal(get(c3_54713, NM(152), SITE(71711)), TX(6760)) && less(get(c3_54713, NM(4), SITE(71712)), Value(9.0), 1))); }); !truthy(t108182) ? t108182 : Value(less(Value(d_54715), best2_54712->v, 0)); }); !truthy(t108184) ? t108184 : Value(less(Value(d_54715), ({ const Value t108183 = get(c3_54713, NM(61), SITE(71713)); truthy(t108183) ? t108183 : Value((num(get(c3_54713, NM(4), SITE(71714))) / 2.0)); }), 0)); }))) {
{
(void)(best2_54712->v = Value(d_54715));
(void)(n3_54706->v = j_54714);
}
}
return undefined;
}
// needle 8463
Value w7796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54996 = c[0]; Value c2_54997 = c[1]; Value col_54998 = c[2]; Value a2_54999 = c[3]; 
Value x_55000 = get(p_54996, NM(7), SITE(72340)); Value r4_55001 = get(c2_54997, NM(61), SITE(72341)); Value X_55002 = ({ Value t108867 = get(c2_54997, NM(7), SITE(72342)); add(t108867, element(get(c2_54997, NM(442), SITE(72343)), 0.0)); }); Value Y_55003 = ({ Value t108868 = get(c2_54997, NM(485), SITE(72344)); add(t108868, element(get(c2_54997, NM(442), SITE(72345)), 1.0)); }); double L5_55004 = (truthy(get(c2_54997, NM(2191), SITE(72348))) ? (num(r4_55001) * (equal(get(c2_54997, NM(2807), SITE(72346)), TX(1392)) ? 0.84 : 0.87)) : (num(r4_55001) * num(({ const Value t108869 = get(c2_54997, NM(2804), SITE(72347)); truthy(t108869) ? t108869 : Value(0.74); })))); double T6_55005 = (equal(get(c2_54997, NM(350), SITE(72349)), Value(0.0)) ? 0.0 : (num(r4_55001) * 0.1)); double w_55006 = ({ double t108870 = (truthy(get(c2_54997, NM(2191), SITE(72351))) ? (num(r4_55001) * (equal(get(c2_54997, NM(2807), SITE(72350)), TX(1392)) ? 0.036 : 0.062)) : (num(r4_55001) * 0.085)); Jmax(t108870, (1.2 / num(get(p_54996, NM(2789), SITE(72352))))); }); double h4_55007 = (w_55006 / 2.0);
(void)({ const Value t108871 = x_55000; invoke(t108871, NM(35), SITE(72353), nullptr, uint32_t(0)); });
(void)({ const Value t108872 = x_55000; ({ const Value t108873[] = {X_55002, Y_55003}; invoke(t108872, NM(187), SITE(72354), t108873, uint32_t(2)); }); });
(void)({ const Value t108874 = x_55000; ({ const Value t108875[] = {a2_54999}; invoke(t108874, NM(279), SITE(72355), t108875, uint32_t(1)); }); });
(void)({ const Value t108876 = x_55000; invoke(t108876, NM(119), SITE(72356), nullptr, uint32_t(0)); });
if (equal(get(c2_54997, NM(2807), SITE(72357)), TX(1392))) {
(void)({ const Value t108877 = x_55000; ({ const Value t108878[] = {Value((-T6_55005)), Value((-h4_55007)), Value((L5_55004 + T6_55005)), Value(w_55006)}; invoke(t108877, NM(120), SITE(72358), t108878, uint32_t(4)); }); });
} else {
if (truthy(({ const bool t108879 = equal(get(c2_54997, NM(2807), SITE(72359)), TX(5613)); !t108879 ? Value(t108879) : get(c2_54997, NM(2191), SITE(72360)); }))) {
{
(void)({ const Value t108880 = x_55000; ({ const Value t108881[] = {Value((-T6_55005)), Value((-h4_55007))}; invoke(t108880, NM(326), SITE(72361), t108881, uint32_t(2)); }); });
(void)({ const Value t108882 = x_55000; ({ const Value t108883[] = {Value((L5_55004 * 0.58)), Value(((-h4_55007) * 0.45))}; invoke(t108882, NM(276), SITE(72362), t108883, uint32_t(2)); }); });
(void)({ const Value t108884 = x_55000; ({ const Value t108885[] = {Value((L5_55004 * 0.68)), Value(((-h4_55007) * 1.5))}; invoke(t108884, NM(276), SITE(72363), t108885, uint32_t(2)); }); });
(void)({ const Value t108886 = x_55000; ({ const Value t108887[] = {Value(L5_55004), Value(0.0)}; invoke(t108886, NM(276), SITE(72364), t108887, uint32_t(2)); }); });
(void)({ const Value t108888 = x_55000; ({ const Value t108889[] = {Value((L5_55004 * 0.68)), Value((h4_55007 * 1.5))}; invoke(t108888, NM(276), SITE(72365), t108889, uint32_t(2)); }); });
(void)({ const Value t108890 = x_55000; ({ const Value t108891[] = {Value((L5_55004 * 0.58)), Value((h4_55007 * 0.45))}; invoke(t108890, NM(276), SITE(72366), t108891, uint32_t(2)); }); });
(void)({ const Value t108892 = x_55000; ({ const Value t108893[] = {Value((-T6_55005)), Value(h4_55007)}; invoke(t108892, NM(276), SITE(72367), t108893, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t108894 = x_55000; ({ const Value t108895[] = {Value((-T6_55005)), Value((-h4_55007))}; invoke(t108894, NM(326), SITE(72368), t108895, uint32_t(2)); }); });
(void)({ const Value t108896 = x_55000; ({ const Value t108897[] = {Value(L5_55004), Value(((-h4_55007) * 0.42))}; invoke(t108896, NM(276), SITE(72369), t108897, uint32_t(2)); }); });
(void)({ const Value t108898 = x_55000; ({ const Value t108899[] = {Value(L5_55004), Value((h4_55007 * 0.42))}; invoke(t108898, NM(276), SITE(72370), t108899, uint32_t(2)); }); });
(void)({ const Value t108900 = x_55000; ({ const Value t108901[] = {Value((-T6_55005)), Value(h4_55007)}; invoke(t108900, NM(276), SITE(72371), t108901, uint32_t(2)); }); });
}
}
}
(void)({ const Value t108902 = x_55000; invoke(t108902, NM(277), SITE(72372), nullptr, uint32_t(0)); });
(void)({ const Value t108903 = col_54998; set(x_55000, NM(27), t108903, SITE(72373)); t108903; });
(void)({ const Value t108904 = x_55000; invoke(t108904, NM(204), SITE(72374), nullptr, uint32_t(0)); });
(void)({ const Value t108905 = x_55000; invoke(t108905, NM(40), SITE(72375), nullptr, uint32_t(0)); });
return undefined;
}
// now 8833
Value w7848(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t109427 = get(G.TICK_248, NM(174), SITE(72917)); !t109427.none() ? t109427 : ({ const Value t109426 = global(NM(218), SITE(72918)); invoke(t109426, NM(219), SITE(72919), nullptr, uint32_t(0)); }); });
}
// learn 8845
Value w7851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_55142 = c[0]; 
Value f3_55143 = get(self, NM(177), SITE(72929));
(void)({ const Value t109436 = f3_55143; ({ const Value t109437[] = {d_55142}; invoke(t109436, NM(2), SITE(72930), t109437, uint32_t(1)); }); });
if (less(lengthOf(f3_55143, SITE(72931)), Value(5.0), 0)) {
return Value(0.0);
}
Value l_55144 = ({ const Value t109439 = ({ const Value t109438 = f3_55143; invoke(t109438, NM(74), SITE(72932), nullptr, uint32_t(0)); }); ({ const Value t109440[] = {Value(function(w7852, "", 2, {}, 2))}; invoke(t109439, NM(78), SITE(72933), t109440, uint32_t(1)); }); });
if (({ Value t109441 = lengthOf(f3_55143, SITE(72934)); less(t109441, Value(G.N_249), 1); })) {
(void)({ const Value t109442 = f3_55143; invoke(t109442, NM(224), SITE(72935), nullptr, uint32_t(0)); });
}
return element(l_55144, 1.0);
}
// streak 9673
Value w7907(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55365 = c[0]; Value l_55366 = c[1]; Value e_55367 = c[2]; Value n3_55368 = c[3]; 
return (less(l_55366, n3_55368, 0) ? add(Value(({ double t109846 = G.OURS_289; (t109846 + ({ double t109845 = G.LANE_288; (t109845 * Jmin(num(l_55366), (num(get(q2_55365, NM(126), SITE(73178))) - 1.0))); })); })), e_55367) : add(({ Value t109850 = ({ const Value t109847[] = {q2_55365}; call(G.base_295, undefined, t109847, uint32_t(1)); }); add(t109850, Value(({ double t109849 = G.LANE_288; (t109849 * ({ double t109848 = (num(l_55366) - num(n3_55368)); Jmin(t109848, Jmax(0.0, (num(get(q2_55365, NM(302), SITE(73179))) - 1.0))); })); }))); }), e_55367));
}
// draw 10412
Value w7963(const Call& c) { Globals& G = *now_; (void)c;     Value x_55805 = c[0]; Value w_55806 = c[1]; Value h4_55807 = c[2]; Value r4_55808 = c[3]; 
(void)({ const Value t110725 = TX(6840); set(x_55805, NM(27), t110725, SITE(73897)); t110725; });
(void)({ const Value t110726 = x_55805; ({ const Value t110727[] = {Value(0.0), Value(0.0), w_55806, h4_55807}; invoke(t110726, NM(46), SITE(73898), t110727, uint32_t(4)); }); });
(void)({ const Value t110728[] = {x_55805, w_55806, h4_55807, r4_55808, listed({TX(6841), TX(6842), TX(6843), TX(6844)}), Value(26.0), Value(0.35)}; call(G.cloudy_373, undefined, t110728, uint32_t(7)); });
{ double i_55809 = 0.0;
for (; (i_55809 < 150.0); (i_55809 = (i_55809 + 1.0))) {
{
Value t_55810 = call(r4_55808, undefined, nullptr, uint32_t(0)); double X_55811 = (num(w_55806) * num(t_55810)); double Y_55812 = ({ double t110732 = (num(h4_55807) * (0.62 - (0.3 * num(t_55810)))); (t110732 + ({ double t110731 = ({ double t110730 = (num(h4_55807) * 0.3); (t110730 * (num(call(r4_55808, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t110731 * num(call(r4_55808, undefined, nullptr, uint32_t(0)))); })); }); double R6_55813 = (num(h4_55807) * (0.05 + (0.16 * num(call(r4_55808, undefined, nullptr, uint32_t(0)))))); Value g_55814 = ({ const Value t110733 = x_55805; ({ const Value t110734[] = {Value(X_55811), Value(Y_55812), Value(0.0), Value(X_55811), Value(Y_55812), Value(R6_55813)}; invoke(t110733, NM(44), SITE(73899), t110734, uint32_t(6)); }); });
(void)({ const Value t110735 = g_55814; ({ const Value t110736[] = {Value(0.0), TX(6845)}; invoke(t110735, NM(45), SITE(73900), t110736, uint32_t(2)); }); });
(void)({ const Value t110737 = g_55814; ({ const Value t110738[] = {Value(1.0), TX(6846)}; invoke(t110737, NM(45), SITE(73901), t110738, uint32_t(2)); }); });
(void)({ const Value t110739 = g_55814; set(x_55805, NM(27), t110739, SITE(73902)); t110739; });
(void)({ const Value t110740 = x_55805; ({ const Value t110741[] = {Value((X_55811 - R6_55813)), Value((Y_55812 - R6_55813)), Value((2.0 * R6_55813)), Value((2.0 * R6_55813))}; invoke(t110740, NM(46), SITE(73903), t110741, uint32_t(4)); }); });
}
} }
{ double i_55815 = 0.0;
for (; (i_55815 < 520.0); (i_55815 = (i_55815 + 1.0))) {
{
(void)({ const double t110743 = (0.3 + (0.7 * num(call(r4_55808, undefined, nullptr, uint32_t(0))))); set(x_55805, NM(30), Value(t110743), SITE(73904)); t110743; });
(void)({ const Value t110745 = ({ Value t110744 = listed({TX(309), TX(6847), TX(6848)}); element(t110744, Jmod(i_55815, 3.0)); }); set(x_55805, NM(27), t110745, SITE(73905)); t110745; });
double s2_55816 = ((Jpow(num(call(r4_55808, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t110746 = x_55805; invoke(t110746, NM(119), SITE(73906), nullptr, uint32_t(0)); });
(void)({ const Value t110747 = x_55805; ({ const Value t110748[] = {Value((num(call(r4_55808, undefined, nullptr, uint32_t(0))) * num(w_55806))), Value((num(call(r4_55808, undefined, nullptr, uint32_t(0))) * num(h4_55807))), Value(s2_55816), Value(0.0), Value(7.0)}; invoke(t110747, NM(275), SITE(73907), t110748, uint32_t(5)); }); });
(void)({ const Value t110749 = x_55805; invoke(t110749, NM(204), SITE(73908), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t110750 = 1.0; set(x_55805, NM(30), Value(t110750), SITE(73909)); t110750; });
return undefined;
}
// carried 10645
Value w7993(const Call& c) { Globals& G = *now_; (void)c;     Value o_55952 = c[0]; 
return (truthy(({ const Value t110981[] = {o_55952}; call(G.isLoaded_393, undefined, t110981, uint32_t(1)); })) ? ({ const Value t110980[] = {Value(std::fabs(num(get(o_55952, NM(80), SITE(74018)))))}; call(G.loadOf_391, undefined, t110980, uint32_t(1)); }) : null);
}
// bars 10693
Value w8009(const Call& c) { (void)c;     Value P15_56007 = c[0]; Value w_56008 = c[1]; Value h4_56009 = c[2]; Value n3_56010 = c[3]; 
{ double e_56011 = 0.0;
for (; less(Value(e_56011), n3_56010, 2); (e_56011 = (e_56011 + 1.0))) {
(void)({ const Value t111045 = P15_56007; ({ const Value t111046[] = {glue({TX(89), Value(((num(w_56008) * e_56011) / num(n3_56010))), TX(6906), Value(((num(w_56008) * e_56011) / num(n3_56010))), TX(1), add(h4_56009, Value(3.0))}), Value(1.7), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t111045, NM(117), SITE(74036), t111046, uint32_t(4)); }); });
} }
for (Walk t111047(listed({Value(0.03), Value(0.34), Value(0.66), Value(0.97)})); t111047.next();) { Value y_56012 = t111047.now();
(void)({ const Value t111048 = P15_56007; ({ const Value t111049[] = {glue({TX(6907), Value((num(h4_56009) * num(y_56012))), TX(69), add(w_56008, Value(3.0)), TX(1), Value((num(h4_56009) * num(y_56012)))}), Value(2.2), listed({Value(160.0), Value(128.0), Value(82.0)}), Value(1.0)}; invoke(t111048, NM(117), SITE(74037), t111049, uint32_t(4)); }); });
}
return undefined;
}
// function 11204
Value w8065(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56223 = c.fn->held_()[0];  Value s2_56241 = c[0]; 
return ({ const Value t111453[] = {K2_56223, listed({Value(87.0), Value(99.0), Value((num(s2_56241) * 58.0))}), listed({Value(67.0), Value(156.0), Value((num(s2_56241) * 56.0))}), Value(2.2), G.DARK3_418}; call(G.rod_433, undefined, t111453, uint32_t(5)); });
}
// lid 13205
Value w8226(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56660 = c[0]; 
(void)({ const Value t113539 = P15_56660; ({ const Value t113540[] = {({ const Value t113541[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx3_445, undefined, t113541, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113539, NM(116), SITE(74762), t113540, uint32_t(3)); }); });
return undefined;
}
// bare 14364
Value w8304(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56862 = c[0]; Value t114565 = c[1]; if (t114565.undef()) t114565 = Value(96.0); Value h4_56863 = t114565; 
(void)({ const Value t114566 = P15_56862; ({ const Value t114567[] = {({ const Value t114568[] = {Value((-116.0)), Value(56.0), Value(116.0), Value(118.0), Value(4.0)}; call(G.bx3_445, undefined, t114568, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t114566, NM(116), SITE(75071), t114567, uint32_t(2)); }); });
(void)({ const Value t114569 = P15_56862; ({ const Value t114570[] = {({ const Value t114571[] = {Value(56.0), Value(100.0), Value(120.0), Value(112.0), Value(6.0)}; call(G.bx3_445, undefined, t114571, uint32_t(5)); }), TX(129)}; invoke(t114569, NM(129), SITE(75072), t114570, uint32_t(2)); }); });
(void)({ const Value t114572 = P15_56862; ({ const Value t114573[] = {({ const Value t114574[] = {Value(0.0), Value(120.0), Value(46.0), Value(9.0)}; call(G.ov3_446, undefined, t114574, uint32_t(4)); }), TX(129)}; invoke(t114572, NM(116), SITE(75073), t114573, uint32_t(2)); }); });
(void)({ const Value t114575 = P15_56862; ({ const Value t114576[] = {({ const Value t114577[] = {Value((-6.0)), Value(108.0), Value(6.0), Value(124.0)}; call(G.bx3_445, undefined, t114577, uint32_t(4)); }), TX(70)}; invoke(t114575, NM(116), SITE(75074), t114576, uint32_t(2)); }); });
(void)f134(P15_56862, h4_56863, 118.0);
return undefined;
}
// nose 14372
Value w8306(const Call& c) { (void)c; Value self = c.self;    Value P15_56866 = c[0]; 
(void)({ Value t114580 = get(self, NM(103), SITE(75075)); f119(P15_56866, t114580, get(self, NM(2755), SITE(75076))); });
return undefined;
}
// back 14440
Value w8316(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56880 = c[0]; 
(void)({ const Value t114654[] = {P15_56880, ({ const Value t114655[] = {Value(222.0), Value(68.0), Value(266.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t114655, uint32_t(5)); }), Value(222.0), Value(266.0), Value(2.4)}; call(G.one_488, undefined, t114654, uint32_t(5)); });
(void)({ const Value t114656 = P15_56880; ({ const Value t114657[] = {({ const Value t114658[] = {Value((-96.0)), Value(124.0), Value(96.0), Value(296.0), Value(8.0)}; call(G.bx3_445, undefined, t114658, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114656, NM(117), SITE(75098), t114657, uint32_t(4)); }); });
(void)({ const Value t114659[] = {P15_56880}; call(G.bare_537, undefined, t114659, uint32_t(1)); });
return undefined;
}
// over 14558
Value w8331(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56911 = c[0]; Value back6_56912 = c[1]; 
if (!truthy(back6_56912)) {
return undefined;
}
for (Walk t114803(listed({Value(34.0)})); t114803.next();) { Value x_56913 = t114803.now();
{
(void)({ const Value t114804 = P15_56911; ({ const Value t114805[] = {glue({TX(89), x_56913, TX(7133), x_56913, TX(7134)}), Value(3.0), TX(152), Value(1.0)}; invoke(t114804, NM(128), SITE(75141), t114805, uint32_t(4)); }); });
(void)({ const Value t114806 = P15_56911; ({ const Value t114807[] = {glue({TX(89), add(x_56913, Value(1.0)), TX(7133), add(x_56913, Value(1.0)), TX(7134)}), Value(0.8), TX(70), Value(0.4)}; invoke(t114806, NM(128), SITE(75142), t114807, uint32_t(4)); }); });
}
}
(void)({ const Value t114808 = P15_56911; ({ const Value t114809[] = {({ const Value t114810[] = {Value((-86.0)), Value(78.0), Value(86.0), Value(83.0), Value(1.0)}; call(G.bx3_445, undefined, t114810, uint32_t(5)); }), TX(152)}; invoke(t114808, NM(116), SITE(75143), t114809, uint32_t(2)); }); });
(void)({ const Value t114811 = P15_56911; ({ const Value t114812[] = {({ const Value t114813[] = {Value((-84.0)), Value(88.0), Value(84.0), Value(92.0), Value(1.0)}; call(G.bx3_445, undefined, t114813, uint32_t(5)); }), TX(129)}; invoke(t114811, NM(116), SITE(75144), t114812, uint32_t(2)); }); });
for (Walk t114814(listed({listed({Value(7.0), Value(90.0), listed({Value(150.0), Value(50.0), Value(42.0)})}), listed({Value((-5.0)), Value(85.0), listed({Value(52.0), Value(92.0), Value(136.0)})})})); t114814.next();) { const Value t114815 = listOf(t114814.now()); Value dx_56914 = element(t114815, 0.0); Value y_56915 = element(t114815, 1.0); Value c2_56916 = element(t114815, 2.0);
{
for (Walk t114816(listed({add(Value((-52.0)), dx_56914), add(Value(52.0), dx_56914)})); t114816.next();) { Value x_56918 = t114816.now();
{
(void)({ const Value t114817 = P15_56911; ({ const Value t114818[] = {({ const Value t114819[] = {x_56918, add(y_56915, Value(33.0)), Value(32.0)}; call(G.ov3_446, undefined, t114819, uint32_t(3)); }), Value(2.4), TX(154), Value(1.0)}; invoke(t114817, NM(117), SITE(75145), t114818, uint32_t(4)); }); });
(void)({ const Value t114820 = P15_56911; ({ const Value t114821[] = {({ const Value t114822[] = {x_56918, add(y_56915, Value(33.0)), Value(29.6)}; call(G.ov3_446, undefined, t114822, uint32_t(3)); }), Value(0.8), TX(152), Value(0.7)}; invoke(t114820, NM(117), SITE(75146), t114821, uint32_t(4)); }); });
(void)({ const Value t114823 = P15_56911; ({ const Value t114824[] = {({ const Value t114825[] = {x_56918, add(y_56915, Value(33.0)), Value(2.6)}; call(G.ov3_446, undefined, t114825, uint32_t(3)); }), TX(128)}; invoke(t114823, NM(116), SITE(75147), t114824, uint32_t(2)); }); });
{ double i_56919 = 0.0;
for (; (i_56919 < 9.0); (i_56919 = (i_56919 + 1.0))) {
(void)({ const Value t114827 = P15_56911; ({ const Value t114828[] = {glue({TX(89), x_56918, TX(1), add(y_56915, Value(33.0)), TX(69), ({ const Value t114829[] = {add(x_56918, Value((29.0 * std::cos((i_56919 * 0.698)))))}; call(G.N2_442, undefined, t114829, uint32_t(1)); }), TX(1), ({ const Value t114830[] = {({ Value t114831 = add(y_56915, Value(33.0)); add(t114831, Value((29.0 * std::sin((i_56919 * 0.698))))); })}; call(G.N2_442, undefined, t114830, uint32_t(1)); })}), Value(0.25), TX(152), Value(0.5)}; invoke(t114827, NM(117), SITE(75148), t114828, uint32_t(4)); }); });
} }
}
}
Value L5_56917 = Value(function(w8332, "L5", 0, {P15_56911, dx_56914, y_56915, c2_56916}, 2));
(void)({ const Value t114832[] = {listed({Value((-52.0)), Value(33.0)}), listed({Value((-10.0)), Value(30.0)}), listed({Value((-20.0)), Value(74.0)}), listed({Value((-52.0)), Value(33.0)})}; call(L5_56917, undefined, t114832, uint32_t(4)); });
(void)({ const Value t114833[] = {listed({Value((-10.0)), Value(30.0)}), listed({Value(34.0), Value(78.0)}), listed({Value((-18.0)), Value(72.0)})}; call(L5_56917, undefined, t114833, uint32_t(3)); });
(void)({ const Value t114834[] = {listed({Value(52.0), Value(33.0)}), listed({Value(38.0), Value(70.0)}), listed({Value(33.0), Value(86.0)})}; call(L5_56917, undefined, t114834, uint32_t(3)); });
(void)({ const Value t114835 = P15_56911; ({ const Value t114836[] = {glue({TX(89), add(Value(33.0), dx_56914), TX(1), add(y_56915, Value(86.0)), TX(69), add(Value(42.0), dx_56914), TX(1), add(y_56915, Value(90.0))}), Value(2.4), TX(119), Value(1.0)}; invoke(t114835, NM(117), SITE(75149), t114836, uint32_t(4)); }); });
(void)({ const Value t114837 = P15_56911; ({ const Value t114838[] = {({ const Value t114839[] = {add(Value((-31.0)), dx_56914), add(y_56915, Value(78.0)), add(Value((-12.0)), dx_56914), add(y_56915, Value(82.0)), Value(1.6)}; call(G.bx3_445, undefined, t114839, uint32_t(5)); }), TX(119)}; invoke(t114837, NM(116), SITE(75150), t114838, uint32_t(2)); }); });
(void)({ const Value t114840 = P15_56911; ({ const Value t114841[] = {glue({TX(89), add(Value((-20.0)), dx_56914), TX(1), add(y_56915, Value(74.0)), TX(69), add(Value((-21.0)), dx_56914), TX(1), add(y_56915, Value(79.0))}), Value(2.2), TX(152), Value(1.0)}; invoke(t114840, NM(117), SITE(75151), t114841, uint32_t(4)); }); });
(void)({ const Value t114842 = P15_56911; ({ const Value t114843[] = {({ const Value t114844[] = {add(Value((-10.0)), dx_56914), add(y_56915, Value(30.0)), Value(8.0)}; call(G.ov3_446, undefined, t114844, uint32_t(3)); }), Value(2.0), TX(128), Value(1.0)}; invoke(t114842, NM(117), SITE(75152), t114843, uint32_t(4)); }); });
}
}
(void)f136(P15_56911);
return undefined;
}
// pts 16234
Value w8458(const Call& c) { (void)c;     Value t_57239 = c[0]; 
return ({ const Value t116750 = ({ const Value t116748 = ({ const Value t116747 = t_57239; invoke(t116747, NM(328), SITE(75813), nullptr, uint32_t(0)); }); ({ const Value t116749[] = {regex(TX(244), "")}; invoke(t116748, NM(20), SITE(75814), t116749, uint32_t(1)); }); }); ({ const Value t116751[] = {Value(function(w8459, "", 1, {}, 2))}; invoke(t116750, NM(16), SITE(75815), t116751, uint32_t(1)); }); });
}
// round3 16264
Value w8470(const Call& c) { (void)c;     Value P15_57264 = c[0]; Value d_57265 = c[1]; Value w_57266 = c[2]; Value top3_57267 = c[3]; Value t116785 = c[4]; if (t116785.undef()) t116785 = Value(14.0); Value low9_57268 = t116785; Value t116786 = c[5]; if (t116786.undef()) t116786 = Value(62.0); Value belt2_57269 = t116786; 
(void)({ const Value t116787 = P15_57264; ({ const Value t116788[] = {d_57265, low9_57268, belt2_57269, listed({listed({Value(0.0), TX(1973), Value(0.85)}), listed({Value(0.45), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t116787, NM(127), SITE(75830), t116788, uint32_t(4)); }); });
(void)({ const Value t116789 = P15_57264; ({ const Value t116790[] = {d_57265, Value(((-num(w_57266)) / 2.0)), Value((num(w_57266) / 2.0)), listed({listed({Value(0.0), TX(1973), Value(0.75)}), listed({Value(0.05), TX(1973), Value(0.42)}), listed({Value(0.16), TX(1973), Value(0.0)}), listed({Value(0.84), TX(1973), Value(0.0)}), listed({Value(0.95), TX(1973), Value(0.42)}), listed({Value(1.0), TX(1973), Value(0.75)})})}; invoke(t116789, NM(131), SITE(75831), t116790, uint32_t(4)); }); });
(void)({ const Value t116791 = P15_57264; ({ const Value t116792[] = {d_57265, belt2_57269, top3_57267, listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t116791, NM(127), SITE(75832), t116792, uint32_t(4)); }); });
return undefined;
}
// draw 16435
Value w8476(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57305 = c[0]; 
(void)({ const Value t117133 = P15_57305; ({ const Value t117134[] = {({ const Value t117135[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring_579, undefined, t117135, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t117133, NM(117), SITE(75950), t117134, uint32_t(4)); }); });
(void)({ const Value t117136 = P15_57305; ({ const Value t117137[] = {({ const Value t117138[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring_579, undefined, t117138, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t117136, NM(117), SITE(75951), t117137, uint32_t(4)); }); });
(void)({ const Value t117139 = P15_57305; ({ const Value t117140[] = {({ const Value t117141[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring_579, undefined, t117141, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t117139, NM(117), SITE(75952), t117140, uint32_t(4)); }); });
(void)({ const Value t117142 = P15_57305; ({ const Value t117143[] = {({ const Value t117144[] = {TX(7348)}; call(G.s_576, undefined, t117144, uint32_t(1)); }), TX(119)}; invoke(t117142, NM(129), SITE(75953), t117143, uint32_t(2)); }); });
(void)({ const Value t117145 = P15_57305; ({ const Value t117146[] = {({ const Value t117147[] = {TX(7349)}; call(G.s_576, undefined, t117147, uint32_t(1)); }), TX(152)}; invoke(t117145, NM(129), SITE(75954), t117146, uint32_t(2)); }); });
(void)({ const Value t117148 = P15_57305; ({ const Value t117149[] = {({ const Value t117150[] = {TX(7350)}; call(G.s_576, undefined, t117150, uint32_t(1)); }), TX(70)}; invoke(t117148, NM(129), SITE(75955), t117149, uint32_t(2)); }); });
(void)({ const Value t117151 = P15_57305; ({ const Value t117152[] = {({ const Value t117153[] = {TX(7351)}; call(G.s_576, undefined, t117153, uint32_t(1)); }), TX(152)}; invoke(t117151, NM(116), SITE(75956), t117152, uint32_t(2)); }); });
(void)({ const Value t117154 = P15_57305; ({ const Value t117155[] = {({ const Value t117156[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring_579, undefined, t117156, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t117154, NM(116), SITE(75957), t117155, uint32_t(2)); }); });
(void)({ const Value t117157 = P15_57305; ({ const Value t117158[] = {({ const Value t117159[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring_579, undefined, t117159, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t117157, NM(117), SITE(75958), t117158, uint32_t(4)); }); });
(void)({ const Value t117160 = P15_57305; ({ const Value t117161[] = {({ const Value t117162[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring_579, undefined, t117162, uint32_t(3)); }), Value(0.8), TX(116), Value(0.95)}; invoke(t117160, NM(117), SITE(75959), t117161, uint32_t(4)); }); });
(void)({ const Value t117163 = P15_57305; ({ const Value t117164[] = {({ const Value t117165[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring_579, undefined, t117165, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t117163, NM(127), SITE(75960), t117164, uint32_t(4)); }); });
return undefined;
}
// closed 19982
Value w8592(const Call& c) { Globals& G = *now_; (void)c;     Value k_57982 = c[0]; Value q2_57983 = c[1]; 
Value S44_57984 = element(G.CLOSED_652, k_57982);
if (({ Value t121544 = S44_57984; equal(t121544, ({ 0.0; undefined; })); })) {
{
double x_57985 = (num(({ Value t121546; t121546 = ({ const Value t121547 = get(q2_57983, NM(818), SITE(77594)); if (t121547.none()) goto L121545; element(t121547, 0.0); }); L121545: t121546; })) * 100.0); double y_57986 = (num(({ Value t121549; t121549 = ({ const Value t121550 = get(q2_57983, NM(818), SITE(77595)); if (t121550.none()) goto L121548; element(t121550, 1.0); }); L121548: t121549; })) * 100.0);
(void)(S44_57984 = ({ Value t121555 = G.CLOSED_652; ({ const Value t121554 = (truthy(({ const Value t121553 = get(q2_57983, NM(818), SITE(77598)); !truthy(t121553) ? t121553 : Value(!truthy(({ const Value t121551 = G.NONE_653; ({ const Value t121552[] = {k_57982}; invoke(t121551, NM(84), SITE(77599), t121552, uint32_t(1)); }); }))); })) ? listed({Value((x_57985 + 13.5)), Value((y_57986 - 58.5)), Value(14.0), Value((x_57985 + 53.0)), Value((y_57986 - 24.0)), Value((less(get(q2_57983, NM(227), SITE(77596)), Value(2.4), 1) ? 52.0 : 35.0)), Value(((num(get(q2_57983, NM(227), SITE(77597))) * 100.0) - 7.0))}) : null); put(t121555, k_57982, t121554); t121554; }); }));
}
}
return S44_57984;
}
// f3 23877
Value f8654(Value r4_58182, double e_58183, Box* l_58178, double t_58180, Value R6_58175) { 
return ({ const Value t121936 = l_58178->v; ({ const Value t121937[] = {listed({Value((num(r4_58182) * std::cos((t_58180 + (e_58183 / num(R6_58175)))))), Value((num(r4_58182) * std::sin((t_58180 + (e_58183 / num(R6_58175))))))})}; invoke(t121936, NM(2), SITE(77761), t121937, uint32_t(1)); }); });
}
// D11 25405
double f8708(Value p_58298, Value q2_58299) { 
return ({ const double t122241 = ({ double t122240 = ({ Value t122238 = element(p_58298, 0.0); (num(t122238) - num(element(q2_58299, 0.0))); }); Jhypot(t122240, ({ Value t122239 = element(p_58298, 1.0); (num(t122239) - num(element(q2_58299, 1.0))); })); }); truthy(t122241) ? t122241 : 0.000001; });
}
// flip 25418
Value w8710(const Call& c) { (void)c;     Value a2_58313 = c[0]; 
return ({ const Value t122248 = ({ const Value t122246 = a2_58313; ({ const Value t122247[] = {Value(function(w8711, "", 1, {}, 2))}; invoke(t122246, NM(16), SITE(77947), t122247, uint32_t(1)); }); }); invoke(t122248, NM(59), SITE(77948), nullptr, uint32_t(0)); });
}
// draw 26742
Value w8775(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58625 = c[0]; 
Value c2_58626 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t125032[] = {P15_58625, Value(5.0), Value(25.0)}; call(G.stalks_751, undefined, t125032, uint32_t(3)); });
Value h4_58627 = ({ const Value t125033[] = {TX(8714)}; call(G.half_737, undefined, t125033, uint32_t(1)); });
(void)({ const Value t125034 = P15_58625; ({ const Value t125035[] = {h4_58627, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_58626}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t125034, NM(127), SITE(78860), t125035, uint32_t(4)); }); });
(void)({ const Value t125036 = P15_58625; ({ const Value t125037[] = {({ const Value t125038[] = {TX(8715)}; call(G.run2_740, undefined, t125038, uint32_t(1)); }), Value(0.4), TX(70), Value(0.5)}; invoke(t125036, NM(128), SITE(78861), t125037, uint32_t(4)); }); });
(void)({ const Value t125039 = P15_58625; ({ const Value t125040[] = {({ const Value t125041[] = {TX(8716)}; call(G.arch_738, undefined, t125041, uint32_t(1)); }), Value(0.3), TX(70), Value(0.4)}; invoke(t125039, NM(117), SITE(78862), t125040, uint32_t(4)); }); });
(void)({ const Value t125042[] = {P15_58625, Value(18.8), Value(3.2), c2_58626}; call(G.rim_748, undefined, t125042, uint32_t(4)); });
(void)({ const Value t125043 = P15_58625; ({ const Value t125044[] = {({ const Value t125045[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov4_741, undefined, t125045, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t125043, NM(117), SITE(78863), t125044, uint32_t(4)); }); });
(void)({ const Value t125046 = P15_58625; ({ const Value t125047[] = {({ const Value t125048[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov4_741, undefined, t125048, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t125046, NM(127), SITE(78864), t125047, uint32_t(4)); }); });
return undefined;
}
// ring7 27083
Value f8786(Value x_58685, double y_58686, double r4_58687, Value a2_58688, Value P15_58677) { Globals& G = *now_; 
(void)({ const Value t125756 = P15_58677; ({ const Value t125757[] = {({ const Value t125758[] = {x_58685, Value(y_58686), Value(r4_58687)}; call(G.ov4_741, undefined, t125758, uint32_t(3)); }), TX(116)}; invoke(t125756, NM(116), SITE(79102), t125757, uint32_t(2)); }); });
(void)({ const Value t125759 = P15_58677; ({ const Value t125760[] = {({ const Value t125761[] = {x_58685, Value(y_58686), Value(r4_58687)}; call(G.ov4_741, undefined, t125761, uint32_t(3)); }), Value((y_58686 - r4_58687)), Value((y_58686 + r4_58687)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125759, NM(127), SITE(79103), t125760, uint32_t(4)); }); });
(void)({ const Value t125762 = P15_58677; ({ const Value t125763[] = {({ const Value t125764[] = {x_58685, Value(y_58686), Value((r4_58687 * 0.82))}; call(G.ov4_741, undefined, t125764, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t125762, NM(116), SITE(79104), t125763, uint32_t(2)); }); });
return undefined;
}
// between 35133
Value w9152(const Call& c) { Globals& G = *now_; (void)c;     Value x02_60825 = c[0]; Value y02_60826 = c[1]; Value x12_60827 = c[2]; Value y12_60828 = c[3]; Value t139072 = c[4]; if (t139072.undef()) t139072 = Value(0.0); Value b_60829 = t139072; 
return get((G.lane_936 = made(SHAPE(1477), {x02_60825, x12_60827, y02_60826, y12_60828, b_60829, glue({({ const Value t139073[] = {x02_60825, y02_60826, x12_60827, y12_60828, b_60829}; call(G.two3_935, undefined, t139073, uint32_t(5)); }), TX(69), ({ const Value t139074[] = {Value((-num(x12_60827)))}; call(G.N3_922, undefined, t139074, uint32_t(1)); }), TX(1), ({ const Value t139075[] = {y12_60828}; call(G.N3_922, undefined, t139075, uint32_t(1)); }), TX(90), ({ const Value t139076[] = {Value((((-num(add(x02_60825, x12_60827))) / 2.0) - num(b_60829)))}; call(G.N3_922, undefined, t139076, uint32_t(1)); }), TX(1), ({ const Value t139077[] = {Value((num(add(y02_60826, y12_60828)) / 2.0))}; call(G.N3_922, undefined, t139077, uint32_t(1)); }), TX(67), ({ const Value t139078[] = {Value((-num(x02_60825)))}; call(G.N3_922, undefined, t139078, uint32_t(1)); }), TX(1), ({ const Value t139079[] = {y02_60826}; call(G.N3_922, undefined, t139079, uint32_t(1)); }), TX(91)})})), NM(473), SITE(84152));
}
// U 35741
Value w9251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61316 = c[0]; Value k_61317 = c[1]; 
Value q2_61318 = get(self, NM(780), SITE(84376)); const Value t140104 = listOf(get(q2_61318, NM(191), SITE(84377))); Value uf_61319 = element(t140104, 0.0); Value vf_61320 = element(t140104, 1.0); const Value t140105 = listOf(get(q2_61318, NM(13), SITE(84378))); Value ut_61321 = element(t140105, 0.0); Value vt_61322 = element(t140105, 1.0); const Value t140107 = listOf(({ const Value t140106 = get(q2_61318, NM(62), SITE(84379)); truthy(t140106) ? t140106 : listed({Value(9.0), Value(12.0)}); })); Value wf_61323 = element(t140107, 0.0); Value wt_61324 = element(t140107, 1.0);
return listed({Value(({ Value t140113 = ({ Value t140111 = ({ const Value t140108[] = {uf_61319, ut_61321, t_61316}; call(G.mix5_947, undefined, t140108, uint32_t(3)); }); add(t140111, Value(({ Value t140110 = ({ const Value t140109[] = {wf_61323, wt_61324, t_61316}; call(G.mix5_947, undefined, t140109, uint32_t(3)); }); (num(t140110) * (0.3 + (0.7 * num(k_61317)))); }))); }); (num(t140113) - (num(({ const Value t140112 = get(q2_61318, NM(1966), SITE(84380)); truthy(t140112) ? t140112 : Value(0.0); })) * std::sin((M_PI * Jmin(1.0, num(t_61316)))))); })), add(vf_61320, Value(((num(vt_61322) - num(vf_61320)) * num(t_61316))))});
}
// mirror 35799
Value w9263(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_61387 = c[0]; 
const Value t140236 = self; needObject(t140236); Value P15_61388 = get(t140236, NM(887), SITE(84463)); Value O2_61389 = get(t140236, NM(2900), SITE(84464)); Value s2_61390 = get(t140236, NM(103), SITE(84465)); const Value t140237 = listOf(get(q2_61387, NM(81), SITE(84466))); Value u_61391 = element(t140237, 0.0); Value v_61392 = element(t140237, 1.0); const Value t140238 = listOf(get(q2_61387, NM(111), SITE(84467))); Value w_61393 = element(t140238, 0.0); Value h4_61394 = element(t140238, 1.0); Value col_61395 = ({ const Value t140239 = get(q2_61387, NM(178), SITE(84468)); truthy(t140239) ? t140239 : TX(120); }); Value k_61396 = ({ const Value t140240 = get(q2_61387, NM(68), SITE(84469)); truthy(t140240) ? t140240 : Value(0.86); }); double e_61397 = (({ double t140241 = (1.0 - num(k_61396)); (t140241 * num(add(w_61393, h4_61394))); }) / 4.0); Value a2_61398 = ({ Value t140244 = ({ const Value t140242 = get(q2_61387, NM(628), SITE(84470)); truthy(t140242) ? t140242 : TX(178); }); f365(t140244, w_61393, h4_61394, ({ const Value t140243 = get(q2_61387, NM(610), SITE(84471)); truthy(t140243) ? t140243 : Value(0.0); })); }); Value S44_61399 = Value(function(w9264, "S44", 1, {a2_61398, u_61391, v_61392, self}, 2));
if (truthy(get(q2_61387, NM(191), SITE(84472)))) {
{
Value t_61411 = ({ const Value t140245[] = {get(q2_61387, NM(191), SITE(84473))}; call(G.list2_948, undefined, t140245, uint32_t(1)); }); double low9_61412 = num(add(({ const Value t140246 = global(NM(14), SITE(84474)); ({ Arr* t140247 = array(1); spread(t140247, ({ const Value t140248 = t_61411; ({ const Value t140249[] = {Value(function(w9266, "", 1, {}, 2))}; invoke(t140248, NM(16), SITE(84475), t140249, uint32_t(1)); }); })); const Value t140247r = invoke(t140246, NM(134), SITE(84476), t140247->a, uint32_t(t140247->n)); keep(t140247); t140247r; }); }), Value(2.3))); Value us_61413 = ({ const Value t140252 = ({ const Value t140250 = t_61411; ({ const Value t140251[] = {Value(function(w9267, "", 1, {Value(low9_61412)}, 2))}; invoke(t140250, NM(70), SITE(84477), t140251, uint32_t(1)); }); }); ({ const Value t140253[] = {Value(function(w9268, "", 1, {}, 2))}; invoke(t140252, NM(16), SITE(84478), t140253, uint32_t(1)); }); }); double b0_61414 = num(({ const Value t140254 = global(NM(14), SITE(84479)); ({ Arr* t140255 = array(1); spread(t140255, us_61413); const Value t140255r = invoke(t140254, NM(134), SITE(84480), t140255->a, uint32_t(t140255->n)); keep(t140255); t140255r; }); })); double b1_61415 = num(({ const Value t140256 = global(NM(14), SITE(84481)); ({ Arr* t140257 = array(1); spread(t140257, us_61413); const Value t140257r = invoke(t140256, NM(130), SITE(84482), t140257->a, uint32_t(t140257->n)); keep(t140257); t140257r; }); })); double n3_61416 = ((b1_61415 - b0_61414) * 0.36); Value m3_61417 = add(u_61391, Value((num(({ const Value t140258[] = {Value((-0.3)), Value(0.1), Value(Jmin(1.0, Jmax(0.0, ({ double t140260 = ({ double t140259 = (b0_61414 - num(u_61391)); (t140259 + (num(w_61393) * 0.7)); }); (t140260 / (num(w_61393) * 0.7)); }))))}; call(G.mix5_947, undefined, t140258, uint32_t(3)); })) * num(w_61393)))); double y_61418 = (num(v_61392) - (num(h4_61394) * 0.2)); Value g_61419 = ({ const Value t140261 = self; ({ const Value t140262[] = {Value(((b0_61414 + b1_61415) / 2.0))}; invoke(t140261, NM(13), SITE(84483), t140262, uint32_t(1)); }); });
Value sink_61420 = Value(function(w9269, "sink", 1, {self}, 2)); Value f3_61421 = ({ const Value t140263 = self; ({ const Value t140264[] = {listed({listed({Value(b0_61414), ({ const Value t140265[] = {Value(b0_61414)}; call(sink_61420, undefined, t140265, uint32_t(1)); }), Value(true)}), listed({Value((num(m3_61417) - n3_61416)), Value(y_61418), Value(true)}), listed({add(m3_61417, Value(n3_61416)), Value(y_61418), Value(true)}), listed({Value(b1_61415), ({ const Value t140266[] = {Value(b1_61415)}; call(sink_61420, undefined, t140266, uint32_t(1)); }), Value(true)})})}; invoke(t140263, NM(124), SITE(84484), t140264, uint32_t(1)); }); });
(void)({ const Value t140267 = O2_61389; ({ const Value t140268[] = {f3_61421, ({ const Value t140269 = get(q2_61387, NM(270), SITE(84485)); truthy(t140269) ? t140269 : col_61395; })}; invoke(t140267, NM(116), SITE(84486), t140268, uint32_t(2)); }); });
(void)({ const Value t140270 = O2_61389; ({ const Value t140271[] = {f3_61421, Value((num(g_61419) - 1.0)), Value(y_61418), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t140270, NM(127), SITE(84487), t140271, uint32_t(4)); }); });
(void)({ const Value t140272 = O2_61389; ({ const Value t140273[] = {f3_61421, Value(0.35), TX(70), Value(0.7)}; invoke(t140272, NM(117), SITE(84488), t140273, uint32_t(4)); }); });
}
}
Value shell5_61400 = ({ const Value t140274[] = {Value(0.0)}; call(S44_61399, undefined, t140274, uint32_t(1)); });
(void)({ const Value t140275 = O2_61389; ({ const Value t140276[] = {shell5_61400, col_61395}; invoke(t140275, NM(116), SITE(84489), t140276, uint32_t(2)); }); });
(void)({ const Value t140277 = O2_61389; ({ const Value t140278[] = {shell5_61400, Value((num(v_61392) - (num(h4_61394) / 2.0))), add(v_61392, Value((num(h4_61394) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.55), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t140277, NM(127), SITE(84490), t140278, uint32_t(4)); }); });
(void)({ const Value t140279 = O2_61389; ({ const Value t140280[] = {shell5_61400, Value(0.35), TX(70), Value(0.8)}; invoke(t140279, NM(117), SITE(84491), t140280, uint32_t(4)); }); });
Value glass3_61401 = ({ const Value t140281[] = {Value(e_61397)}; call(S44_61399, undefined, t140281, uint32_t(1)); }); double lo_61402 = ((num(v_61392) - (num(h4_61394) / 2.0)) + e_61397); double hi_61403 = (num(add(v_61392, Value((num(h4_61394) / 2.0)))) - e_61397);
(void)({ const Value t140282 = O2_61389; ({ const Value t140283[] = {({ const Value t140284[] = {Value((e_61397 - 0.4))}; call(S44_61399, undefined, t140284, uint32_t(1)); }), TX(70)}; invoke(t140282, NM(116), SITE(84492), t140283, uint32_t(2)); }); });
(void)({ const Value t140285 = O2_61389; ({ const Value t140286[] = {glass3_61401, Value(lo_61402), Value(hi_61403)}; invoke(t140285, NM(148), SITE(84493), t140286, uint32_t(3)); }); });
Value B14_61404 = get(get(O2_61389, NM(171), SITE(84494)), NM(1507), SITE(84495)); Value flank4_61405 = ({ const Value t140287 = self; ({ const Value t140288[] = {listed({listed({Value((num(u_61391) - (num(w_61393) * 0.6))), Value((lo_61402 - 1.0)), Value(true)}), listed({Value((num(u_61391) - (num(w_61393) * 0.6))), add(v_61392, Value((num(h4_61394) * 0.6))), Value(true)}), listed({Value((num(u_61391) - (num(w_61393) * 0.46))), add(v_61392, Value((num(h4_61394) * 0.6))), Value(true)}), listed({Value((num(u_61391) - (num(w_61393) * 0.3))), Value((num(v_61392) - (num(h4_61394) * 0.04))), Value(true)}), listed({Value((num(u_61391) - (num(w_61393) * 0.24))), Value((lo_61402 - 1.0)), Value(true)})})}; invoke(t140287, NM(124), SITE(84496), t140288, uint32_t(1)); }); });
(void)({ Value t140290; t140290 = ({ const Value t140291 = get(get(O2_61389, NM(171), SITE(84497)), NM(2517), SITE(84498)); if (t140291.none()) goto L140289; ({ const Value t140292[] = {made(SHAPE(1503), {glass3_61401, flank4_61405, Value((num(add(u_61391, Value((num(w_61393) * 0.1)))) * num(s2_61390))), Value((num(v_61392) - (num(h4_61394) * 0.04))), w_61393, s2_61390})}; invoke(t140291, NM(2), SITE(84499), t140292, uint32_t(1)); }); }); L140289: t140290; });
Value c2_61406 = get(O2_61389, NM(186), SITE(84500));
(void)({ const Value t140293 = c2_61406; invoke(t140293, NM(35), SITE(84501), nullptr, uint32_t(0)); });
(void)({ const Value t140294 = c2_61406; ({ const Value t140295[] = {({ const Value t140296[] = {glass3_61401}; construct(global(NM(274), SITE(84502)), t140296, uint32_t(1)); })}; invoke(t140294, NM(121), SITE(84503), t140295, uint32_t(1)); }); });
Value way4_61407 = ({ const Value t140297 = self; ({ const Value t140298[] = {listed({listed({add(u_61391, Value((num(w_61393) * 0.02))), Value((lo_61402 - 1.0)), Value(true)}), listed({add(u_61391, Value((num(w_61393) * 0.17))), Value((num(v_61392) - (num(h4_61394) * 0.03))), Value(true)}), listed({add(u_61391, Value((num(w_61393) * 0.21))), Value((num(v_61392) - (num(h4_61394) * 0.03))), Value(true)}), listed({add(u_61391, Value((num(w_61393) * 0.6))), Value((lo_61402 - 1.0)), Value(true)})})}; invoke(t140297, NM(124), SITE(84504), t140298, uint32_t(1)); }); });
if (truthy(({ Value t140300; t140300 = ({ const Value t140301 = B14_61404; if (t140301.none()) goto L140299; get(t140301, NM(779), SITE(84505)); }); L140299: t140300; }))) {
{
}
} else {
if (truthy(({ const Value t140302 = B14_61404; !truthy(t140302) ? t140302 : Value(!truthy(get(B14_61404, NM(638), SITE(84506)))); }))) {
{
(void)({ const Value t140305 = glue({TX(470), ({ const Value t140303 = get(B14_61404, NM(670), SITE(84507)); ({ const Value t140304[] = {Value(function(w9270, "", 1, {}, 2))}; invoke(t140303, NM(16), SITE(84508), t140304, uint32_t(1)); }); }), TX(22)}); set(c2_61406, NM(27), t140305, SITE(84509)); t140305; });
(void)({ const Value t140306 = c2_61406; ({ const Value t140307[] = {({ const Value t140308[] = {way4_61407}; construct(global(NM(274), SITE(84510)), t140308, uint32_t(1)); })}; invoke(t140306, NM(204), SITE(84511), t140307, uint32_t(1)); }); });
}
} else {
(void)({ const Value t140309 = O2_61389; ({ const Value t140310[] = {way4_61407, listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t140309, NM(116), SITE(84512), t140310, uint32_t(3)); }); });
}
}
if (truthy(({ Value t140312; t140312 = ({ const Value t140313 = B14_61404; if (t140313.none()) goto L140311; get(t140313, NM(638), SITE(84513)); }); L140311: t140312; }))) {
for (Walk t140314(listed({listed({Value(0.12), Value(0.008)}), listed({Value(0.24), Value(0.014)}), listed({Value(0.44), Value(0.024)}), listed({Value(0.76), Value(0.04)})})); t140314.next();) { const Value t140315 = listOf(t140314.now()); Value t_61427 = element(t140315, 0.0); Value r4_61428 = element(t140315, 1.0);
{
Value x_61429 = add(u_61391, Value((num(w_61393) * (0.19 + (0.13 * num(t_61427)))))); Value y_61430 = add(v_61392, Value((num(h4_61394) * (0.02 + (0.5 * num(t_61427)))))); double a3_61431 = ((num(w_61393) * num(r4_61428)) * 1.5); double b_61432 = ((num(w_61393) * num(r4_61428)) * 0.6);
(void)({ const Value t140316 = O2_61389; ({ const Value t140317[] = {({ const Value t140318 = self; ({ const Value t140319[] = {listed({listed({Value((num(x_61429) - a3_61431)), Value((num(y_61430) - b_61432)), Value(true)}), listed({add(x_61429, Value(a3_61431)), Value((num(y_61430) - b_61432)), Value(true)}), listed({add(x_61429, Value(a3_61431)), add(y_61430, Value(b_61432)), Value(true)}), listed({Value((num(x_61429) - a3_61431)), add(y_61430, Value(b_61432)), Value(true)})})}; invoke(t140318, NM(124), SITE(84514), t140319, uint32_t(1)); }); }), listed({Value(420.0), Value(400.0), Value(330.0)})}; invoke(t140316, NM(116), SITE(84515), t140317, uint32_t(2)); }); });
}
}
}
(void)({ const Value t140320 = O2_61389; ({ const Value t140321[] = {({ const Value t140322 = self; ({ const Value t140323[] = {listed({listed({Value((num(u_61391) - (num(w_61393) * 0.6))), Value((lo_61402 - 1.0)), Value(true)}), listed({Value((num(u_61391) - (num(w_61393) * 0.6))), add(v_61392, Value((num(h4_61394) * 0.24))), Value(true)}), listed({Value((num(u_61391) - (num(w_61393) * 0.3))), Value((num(v_61392) - (num(h4_61394) * 0.04))), Value(true)}), listed({Value((num(u_61391) - (num(w_61393) * 0.24))), Value((lo_61402 - 1.0)), Value(true)})})}; invoke(t140322, NM(124), SITE(84516), t140323, uint32_t(1)); }); }), ({ const Value t140324 = get(q2_61387, NM(2061), SITE(84517)); truthy(t140324) ? t140324 : TX(120); })}; invoke(t140320, NM(116), SITE(84518), t140321, uint32_t(2)); }); });
(void)({ const Value t140325 = O2_61389; ({ const Value t140326[] = {({ const Value t140327 = self; ({ const Value t140328[] = {listed({listed({Value((num(u_61391) - (num(w_61393) * 0.6))), add(v_61392, Value((num(h4_61394) * 0.24))), Value(true)}), listed({Value((num(u_61391) - (num(w_61393) * 0.6))), add(v_61392, Value((num(h4_61394) * 0.6))), Value(true)}), listed({Value((num(u_61391) - (num(w_61393) * 0.46))), add(v_61392, Value((num(h4_61394) * 0.6))), Value(true)}), listed({Value((num(u_61391) - (num(w_61393) * 0.3))), Value((num(v_61392) - (num(h4_61394) * 0.04))), Value(true)})})}; invoke(t140327, NM(124), SITE(84519), t140328, uint32_t(1)); }); }), listed({Value(36.0), Value(42.0), Value(48.0)})}; invoke(t140325, NM(116), SITE(84520), t140326, uint32_t(2)); }); });
(void)({ const Value t140329 = c2_61406; invoke(t140329, NM(40), SITE(84521), nullptr, uint32_t(0)); });
(void)({ P15_61388; undefined; });
(void)({ s2_61390; undefined; });
return undefined;
}
// door 36127
Value w9286(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61483 = c[0]; 
(void)({ const Value t140675 = D11_61483; ({ const Value t140676[] = {TX(11384), Value(0.5), TX(70), Value(0.7)}; invoke(t140675, NM(117), SITE(84686), t140676, uint32_t(4)); }); });
Value I2_61484 = TX(11385);
(void)({ const Value t140677 = D11_61483; ({ const Value t140678[] = {I2_61484, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t140677, NM(116), SITE(84687), t140678, uint32_t(2)); }); });
(void)({ const Value t140679 = D11_61483; ({ const Value t140680[] = {I2_61484, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140679, NM(127), SITE(84688), t140680, uint32_t(2)); }); });
(void)({ const Value t140681 = D11_61483; ({ const Value t140682[] = {I2_61484, Value(0.4), TX(70), Value(0.7)}; invoke(t140681, NM(48), SITE(84689), t140682, uint32_t(4)); }); });
(void)({ const Value t140683[] = {D11_61483, Value(5.0), Value(10.0)}; call(G.opener_957, undefined, t140683, uint32_t(3)); });
(void)({ const Value t140684 = D11_61483; ({ const Value t140685[] = {TX(11386), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t140684, NM(116), SITE(84690), t140685, uint32_t(4)); }); });
(void)({ const Value t140686 = D11_61483; ({ const Value t140687[] = {TX(11387), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t140686, NM(117), SITE(84691), t140687, uint32_t(5)); }); });
(void)({ const Value t140688 = D11_61483; ({ const Value t140689[] = {({ const Value t140690 = D11_61483; ({ const Value t140691[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t140690, NM(488), SITE(84692), t140691, uint32_t(5)); }); }), TX(70), Value(0.8), Value(5.4)}; invoke(t140688, NM(116), SITE(84693), t140689, uint32_t(4)); }); });
(void)({ const Value t140692[] = {D11_61483, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_956, undefined, t140692, uint32_t(4)); });
return undefined;
}
// door 36504
Value w9306(const Call& c) { (void)c;     Value D11_61537 = c[0]; Value P15_61538 = c[1]; Value far8_61539 = c[2]; 
if (truthy(far8_61539)) {
return undefined;
}
(void)({ const Value t141102 = D11_61537; ({ const Value t141103[] = {TX(11374), Value(0.5), TX(70), Value(0.75)}; invoke(t141102, NM(117), SITE(84885), t141103, uint32_t(4)); }); });
(void)({ const Value t141104 = D11_61537; ({ const Value t141105[] = {({ const Value t141106 = D11_61537; ({ const Value t141107[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t141106, NM(15), SITE(84886), t141107, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t141104, NM(116), SITE(84887), t141105, uint32_t(2)); }); });
(void)({ const Value t141108 = D11_61537; ({ const Value t141109[] = {({ const Value t141110 = D11_61537; ({ const Value t141111[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t141110, NM(15), SITE(84888), t141111, uint32_t(3)); }); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t141108, NM(48), SITE(84889), t141109, uint32_t(4)); }); });
(void)({ const Value t141112 = D11_61537; ({ const Value t141113[] = {({ const Value t141114 = D11_61537; ({ const Value t141115[] = {Value(9.0), Value(15.0), Value(4.6)}; invoke(t141114, NM(15), SITE(84890), t141115, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t141112, NM(48), SITE(84891), t141113, uint32_t(4)); }); });
(void)({ const Value t141116 = D11_61537; ({ const Value t141117[] = {({ const Value t141118 = D11_61537; ({ const Value t141119[] = {Value(4.0), Value(24.0), Value(14.0), Value(29.0), Value(2.0)}; invoke(t141118, NM(488), SITE(84892), t141119, uint32_t(5)); }); }), TX(70)}; invoke(t141116, NM(116), SITE(84893), t141117, uint32_t(2)); }); });
(void)({ const Value t141120 = D11_61537; ({ const Value t141121[] = {({ const Value t141122 = D11_61537; ({ const Value t141123[] = {Value(6.0), Value(25.0), Value(13.0), Value(27.0), Value(1.0)}; invoke(t141122, NM(488), SITE(84894), t141123, uint32_t(5)); }); }), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9), Value(1.0)}; invoke(t141120, NM(116), SITE(84895), t141121, uint32_t(4)); }); });
(void)({ const Value t141124 = D11_61537; ({ const Value t141125[] = {TX(11461), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(4.0)}; invoke(t141124, NM(116), SITE(84896), t141125, uint32_t(4)); }); });
(void)({ const Value t141126 = D11_61537; ({ const Value t141127[] = {TX(11462), Value(0.5), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.5), Value(4.0)}; invoke(t141126, NM(117), SITE(84897), t141127, uint32_t(5)); }); });
return undefined;
}
// door 36705
Value w9324(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61602 = c[0]; 
(void)({ const Value t141408 = D11_61602; ({ const Value t141409[] = {({ const Value t141410 = D11_61602; ({ const Value t141411[] = {Value(0.0), Value(60.0)}; invoke(t141410, NM(1274), SITE(85031), t141411, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.55), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.08)})})}; invoke(t141408, NM(127), SITE(85032), t141409, uint32_t(2)); }); });
(void)({ const Value t141412 = D11_61602; ({ const Value t141413[] = {TX(11339), Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t141412, NM(117), SITE(85033), t141413, uint32_t(4)); }); });
Value I2_61603 = TX(11490);
(void)({ const Value t141414 = D11_61602; ({ const Value t141415[] = {I2_61603, listed({Value(120.0), Value(22.0), Value(19.0)})}; invoke(t141414, NM(116), SITE(85034), t141415, uint32_t(2)); }); });
(void)({ const Value t141416 = D11_61602; ({ const Value t141417[] = {I2_61603, listed({listed({Value(0.0), TX(70), Value(0.62)}), listed({Value(0.7), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t141416, NM(127), SITE(85035), t141417, uint32_t(2)); }); });
(void)({ const Value t141418 = D11_61602; ({ const Value t141419[] = {I2_61603, Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t141418, NM(48), SITE(85036), t141419, uint32_t(4)); }); });
(void)({ const Value t141420 = D11_61602; ({ const Value t141421[] = {({ const Value t141422 = D11_61602; ({ const Value t141423[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t141422, NM(488), SITE(85037), t141423, uint32_t(5)); }); }), TX(70)}; invoke(t141420, NM(116), SITE(85038), t141421, uint32_t(2)); }); });
(void)({ const Value t141424 = D11_61602; ({ const Value t141425[] = {({ const Value t141426 = D11_61602; ({ const Value t141427[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t141426, NM(488), SITE(85039), t141427, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t141424, NM(48), SITE(85040), t141425, uint32_t(4)); }); });
(void)({ const Value t141428 = D11_61602; ({ const Value t141429[] = {({ const Value t141430 = D11_61602; ({ const Value t141431[] = {Value(10.0), Value(9.8), Value(17.6), Value(12.2), Value(0.8)}; invoke(t141430, NM(488), SITE(85041), t141431, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(1.0)}; invoke(t141428, NM(116), SITE(85042), t141429, uint32_t(4)); }); });
for (Walk t141432(listed({Value(22.0), Value(24.4)})); t141432.next();) { Value h4_61604 = t141432.now();
(void)({ const Value t141433 = D11_61602; ({ const Value t141434[] = {listed({listed({Value(22.0), h4_61604}), listed({Value(60.0), h4_61604})}), Value(0.45), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.8)}; invoke(t141433, NM(117), SITE(85043), t141434, uint32_t(4)); }); });
}
(void)({ const Value t141435[] = {D11_61602, Value(13.0), Value(26.0), Value(0.8), Value((-7.4)), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.crank3_963, undefined, t141435, uint32_t(6)); });
return undefined;
}
// door 36927
Value w9336(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61636 = c[0]; 
(void)({ const Value t141664 = D11_61636; ({ const Value t141665[] = {TX(11527), Value(0.9), TX(116), Value(0.95)}; invoke(t141664, NM(117), SITE(85152), t141665, uint32_t(4)); }); });
(void)({ const Value t141666 = D11_61636; ({ const Value t141667[] = {TX(11528), Value(0.3), TX(70), Value(0.7)}; invoke(t141666, NM(117), SITE(85153), t141667, uint32_t(4)); }); });
(void)({ const Value t141668 = D11_61636; ({ const Value t141669[] = {TX(11529), Value(0.8), TX(116), Value(0.9)}; invoke(t141668, NM(117), SITE(85154), t141669, uint32_t(4)); }); });
(void)({ const Value t141670 = D11_61636; ({ const Value t141671[] = {TX(11530), Value(0.3), TX(70), Value(0.7)}; invoke(t141670, NM(117), SITE(85155), t141671, uint32_t(4)); }); });
(void)({ const Value t141672 = D11_61636; ({ const Value t141673[] = {({ const Value t141674 = D11_61636; ({ const Value t141675[] = {Value(12.0), Value(14.0), Value(2.2)}; invoke(t141674, NM(15), SITE(85156), t141675, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t141672, NM(116), SITE(85157), t141673, uint32_t(4)); }); });
(void)({ const Value t141676 = D11_61636; ({ const Value t141677[] = {TX(11531), Value(1.4), TX(116), Value(1.0), Value(3.0)}; invoke(t141676, NM(117), SITE(85158), t141677, uint32_t(5)); }); });
(void)({ const Value t141678 = D11_61636; ({ const Value t141679[] = {TX(11532), Value(0.35), TX(92), Value(0.5), Value(3.0)}; invoke(t141678, NM(117), SITE(85159), t141679, uint32_t(5)); }); });
(void)({ const Value t141680[] = {D11_61636, Value(31.0), Value(14.4), Value(6.4), Value(5.0), TX(116)}; call(G.crank4_966, undefined, t141680, uint32_t(6)); });
(void)({ const Value t141681 = D11_61636; ({ const Value t141682[] = {TX(11533), listed({Value(40.0), Value(42.0), Value(42.0)}), Value(1.0), Value(5.0)}; invoke(t141681, NM(116), SITE(85160), t141682, uint32_t(4)); }); });
(void)({ const Value t141683 = D11_61636; ({ const Value t141684[] = {TX(11534), Value(0.5), listed({Value(116.0), Value(119.0), Value(119.0)}), Value(0.6), Value(5.0)}; invoke(t141683, NM(117), SITE(85161), t141684, uint32_t(5)); }); });
return undefined;
}
// sunSide 38062
Value w9403(const Call& c) { Globals& G = *now_; (void)c;     Value K2_61924 = c[0]; 
return ({ const Value t142509[] = {Value(std::sin(({ Value t142512 = get(get(get(K2_61924, NM(544), SITE(85659)), NM(501), SITE(85660)), NM(550), SITE(85661)); (num(t142512) - (num(({ const Value t142510 = get(K2_61924, NM(515), SITE(85662)); ({ const Value t142511[] = {get(K2_61924, NM(103), SITE(85663))}; invoke(t142510, NM(669), SITE(85664), t142511, uint32_t(1)); }); })) - (M_PI / 2.0))); })))}; call(G.sunLean_1026, undefined, t142509, uint32_t(1)); });
}
// moveTo 38619
Value w9418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_61979 = c[0]; Value y_61980 = c[1]; 
(void)({ const Value t142595[] = {x_61979, y_61980}; call(G.see_1056, undefined, t142595, uint32_t(2)); });
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = true);
(void)(G.ax_1060 = x_61979);
(void)(G.ay_1061 = y_61980);
(void)({ const Value t142596 = get(G.P2_1043, NM(326), SITE(85723)); ({ const Value t142597[] = {self, x_61979, y_61980}; invoke(t142596, NM(467), SITE(85724), t142597, uint32_t(3)); }); });
return undefined;
}
// hallig 39563
Value w9491(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62361 = c[0]; Value i_62362 = c[1]; Value T6_62363 = c[2]; 
const Value t143476 = T6_62363; needObject(t143476); Value r4_62364 = get(t143476, NM(61), SITE(86376)); double m3_62365 = Jmax(num(get(T6_62363, NM(302), SITE(86377))), 0.3); Value y_62366 = ({ const Value t143477 = K2_62361; ({ const Value t143478[] = {Value(0.0), get(i_62362, NM(522), SITE(86378))}; invoke(t143477, NM(524), SITE(86379), t143478, uint32_t(2)); }); }); Value P15_62367 = ({ const Value t143479[] = {K2_62361, get(T6_62363, NM(481), SITE(86380)), y_62366, Value(m3_62365), get(T6_62363, NM(49), SITE(86381))}; call(G.pen_1102, undefined, t143479, uint32_t(5)); });
(void)({ const double t143480 = 0.8; set(get(K2_62361, NM(186), SITE(86382)), NM(290), Value(t143480), SITE(86383)); t143480; });
(void)({ const Value t143481 = P15_62367; ({ const Value t143482[] = {listed({listed({Value((-190.0)), Value(0.0)}), listed({Value((-150.0)), Value(2.2)}), listed({Value((-46.0)), Value(2.4)}), listed({Value((-28.0)), Value(7.0)}), listed({Value(26.0), Value(7.0)}), listed({Value(44.0), Value(2.4)}), listed({Value(160.0), Value(2.0)}), listed({Value(210.0), Value(0.0)})}), ({ const Value t143483 = K2_62361; ({ const Value t143484[] = {({ const Value t143485 = K2_62361; ({ const Value t143486[] = {get(i_62362, NM(522), SITE(86384)), ({ const Value t143487 = K2_62361; ({ const Value t143488[] = {({ const Value t143489 = get(K2_62361, NM(207), SITE(86385)); ({ const Value t143490[] = {listed({Value(102.0), Value(118.0), Value(76.0)})}; invoke(t143489, NM(193), SITE(86386), t143490, uint32_t(1)); }); })}; invoke(t143487, NM(512), SITE(86387), t143488, uint32_t(1)); }); })}; invoke(t143485, NM(372), SITE(86388), t143486, uint32_t(2)); }); })}; invoke(t143483, NM(479), SITE(86389), t143484, uint32_t(1)); }); })}; invoke(t143481, NM(487), SITE(86390), t143482, uint32_t(2)); }); });
{ double e_62368 = 0.0;
for (; (e_62368 < 4.0); (e_62368 = (e_62368 + 1.0))) {
{
double a2_62369 = ((-23.0) + (e_62368 * 12.4)); double w_62370 = (8.0 + (3.0 * num(({ const Value t143492[] = {Value(e_62368)}; call(r4_62364, undefined, t143492, uint32_t(1)); }))));
(void)({ const Value t143493 = P15_62367; ({ const Value t143494[] = {Value(a2_62369), Value(6.6), Value(w_62370), Value(4.0), ({ const Value t143495 = T6_62363; ({ const Value t143496[] = {(less(({ const Value t143497[] = {Value((e_62368 + 9.0))}; call(r4_62364, undefined, t143497, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(146.0), Value(78.0), Value(62.0)}) : listed({Value(208.0), Value(202.0), Value(190.0)}))}; invoke(t143495, NM(484), SITE(86391), t143496, uint32_t(1)); }); })}; invoke(t143493, NM(488), SITE(86392), t143494, uint32_t(5)); }); });
(void)({ const Value t143498 = P15_62367; ({ const Value t143499[] = {listed({listed({Value((a2_62369 - 0.8)), Value(10.4)}), listed({Value((a2_62369 + 2.0)), Value(16.0)}), listed({Value(((a2_62369 + w_62370) - 2.0)), Value(16.0)}), listed({Value(((a2_62369 + w_62370) + 0.8)), Value(10.4)})}), ({ const Value t143500 = T6_62363; ({ const Value t143501[] = {listed({Value(116.0), Value(98.0), Value(82.0)})}; invoke(t143500, NM(484), SITE(86393), t143501, uint32_t(1)); }); })}; invoke(t143498, NM(487), SITE(86394), t143499, uint32_t(2)); }); });
}
} }
(void)({ Value t143505 = get(K2_62361, NM(186), SITE(86396)); ({ const Value t143504 = ({ const Value t143502 = T6_62363; ({ const Value t143503[] = {listed({Value(70.0), Value(82.0), Value(57.0)})}; invoke(t143502, NM(484), SITE(86395), t143503, uint32_t(1)); }); }); set(t143505, NM(27), t143504, SITE(86397)); t143504; }); });
(void)({ const Value t143506 = get(K2_62361, NM(186), SITE(86398)); invoke(t143506, NM(119), SITE(86399), nullptr, uint32_t(0)); });
(void)({ const Value t143507 = get(K2_62361, NM(186), SITE(86400)); ({ const Value t143508[] = {({ const Value t143509 = P15_62367; ({ const Value t143510[] = {Value(30.0)}; invoke(t143509, NM(481), SITE(86401), t143510, uint32_t(1)); }); }), ({ const Value t143511 = P15_62367; ({ const Value t143512[] = {Value(9.6)}; invoke(t143511, NM(485), SITE(86402), t143512, uint32_t(1)); }); }), Value((3.6 * m3_62365)), Value(0.0), Value(G.TAU10_1097)}; invoke(t143507, NM(275), SITE(86403), t143508, uint32_t(5)); }); });
(void)({ const Value t143513 = get(K2_62361, NM(186), SITE(86404)); invoke(t143513, NM(204), SITE(86405), nullptr, uint32_t(0)); });
if (less(get(get(K2_62361, NM(207), SITE(86406)), NM(65), SITE(86407)), Value(0.01), 1)) {
{
(void)({ Value t143517 = get(K2_62361, NM(186), SITE(86409)); ({ const Value t143516 = ({ const Value t143514 = T6_62363; ({ const Value t143515[] = {Value(0.9)}; invoke(t143514, NM(66), SITE(86408), t143515, uint32_t(1)); }); }); set(t143517, NM(27), t143516, SITE(86410)); t143516; }); });
for (Walk t143518(listed({Value((-19.0)), Value((-7.0)), Value(6.0)})); t143518.next();) { Value a2_62371 = t143518.now();
(void)({ const Value t143519 = get(K2_62361, NM(186), SITE(86411)); ({ const Value t143520[] = {({ const Value t143521 = P15_62367; ({ const Value t143522[] = {a2_62371}; invoke(t143521, NM(481), SITE(86412), t143522, uint32_t(1)); }); }), ({ const Value t143523 = P15_62367; ({ const Value t143524[] = {Value(9.4)}; invoke(t143523, NM(485), SITE(86413), t143524, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t143519, NM(46), SITE(86414), t143520, uint32_t(4)); }); });
}
}
}
return undefined;
}
// strandkorb 39903
Value w9523(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62554 = c[0]; Value q2_62555 = c[1]; Value T6_62556 = c[2]; 
if (less(get(get(K2_62554, NM(504), SITE(86676)), NM(608), SITE(86677)), Value(9.0), 0)) {
return undefined;
}
double n3_62557 = (5.0 + double(i32((num(({ const Value t143870 = T6_62556; ({ const Value t143871[] = {Value(1.0)}; invoke(t143870, NM(61), SITE(86678), t143871, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_62558 = 0.0;
for (; (e_62558 < n3_62557); (e_62558 = (e_62558 + 1.0))) {
{
Value X_62559 = ({ Value t143875 = ({ Value t143873 = get(T6_62556, NM(481), SITE(86679)); add(t143873, Value(((e_62558 - (n3_62557 / 2.0)) * 4.4))); }); add(t143875, Value((2.0 * num(({ const Value t143874[] = {get(q2_62555, NM(532), SITE(86680)), Value(e_62558)}; call(G.hash_268, undefined, t143874, uint32_t(2)); }))))); }); const Value t143878 = listOf(({ const Value t143876 = T6_62556; ({ const Value t143877[] = {X_62559}; invoke(t143876, NM(81), SITE(86681), t143877, uint32_t(1)); }); })); Value x_62560 = element(t143878, 0.0); Value y_62561 = element(t143878, 1.0); double m3_62562 = (num(get(T6_62556, NM(302), SITE(86682))) * 1.1); Value P15_62563 = ({ const Value t143879[] = {K2_62554, x_62560, y_62561, Value(m3_62562), get(T6_62556, NM(190), SITE(86683)), Value((less(({ const Value t143880[] = {get(q2_62555, NM(532), SITE(86684)), Value(e_62558), Value(1.0)}; call(G.hash_268, undefined, t143880, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_1102, undefined, t143879, uint32_t(6)); }); Value stripe_62564 = ({ Value t143882 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t143882, double(i32((num(({ const Value t143881[] = {get(q2_62555, NM(532), SITE(86685)), Value(e_62558), Value(2.0)}; call(G.hash_268, undefined, t143881, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t143883 = 0.8; set(get(K2_62554, NM(186), SITE(86686)), NM(290), Value(t143883), SITE(86687)); t143883; });
(void)({ const Value t143884 = P15_62563; ({ const Value t143885[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t143886 = T6_62556; ({ const Value t143887[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t143886, NM(204), SITE(86688), t143887, uint32_t(1)); }); })}; invoke(t143884, NM(487), SITE(86689), t143885, uint32_t(2)); }); });
(void)({ const Value t143888 = P15_62563; ({ const Value t143889[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t143890 = T6_62556; ({ const Value t143891[] = {stripe_62564}; invoke(t143890, NM(204), SITE(86690), t143891, uint32_t(1)); }); })}; invoke(t143888, NM(487), SITE(86691), t143889, uint32_t(2)); }); });
}
} }
return undefined;
}
// squares 40514
Value w9588(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62862 = c[0]; 
for (Walk t144650(get(K2_62862, NM(450), SITE(87116))); t144650.next();) { Value i_62863 = t144650.now();
if (equal(get(i_62863, NM(83), SITE(87117)), TX(587))) {
{
if (equal(get(i_62863, NM(603), SITE(87118)), TX(511))) {
(void)({ const Value t144651[] = {K2_62862, i_62863, Value(63.0), Value(150.0)}; call(G.before_1165, undefined, t144651, uint32_t(4)); });
} else {
if (equal(get(i_62863, NM(603), SITE(87119)), TX(11607))) {
(void)({ const Value t144652[] = {K2_62862, i_62863, Value(63.0), Value(142.0), Value(function(w9589, "", 1, {K2_62862, i_62863}, 2))}; call(G.before_1165, undefined, t144652, uint32_t(5)); });
} else {
if (equal(get(i_62863, NM(603), SITE(87120)), TX(11608))) {
(void)({ const Value t144653[] = {K2_62862, i_62863, Value(63.0), Value(118.0), Value(function(w9591, "", 1, {i_62863, K2_62862}, 2))}; call(G.before_1165, undefined, t144653, uint32_t(5)); });
}
}
}
}
}
}
return undefined;
}
// thick 41155
Value w9663(const Call& c) { Globals& G = *now_; (void)c;     Value x_63167 = c[0]; 
return ({ const Value t145400[] = {Value(1.0), Value(0.3), ({ const Value t145401[] = {Value(((std::fabs(num(x_63167)) - 2.2) / 13.3)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t145401, uint32_t(3)); })}; call(G.mix3_265, undefined, t145400, uint32_t(3)); });
}
// refuge 41997
Value w9775(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63616 = c[0]; Value i_63617 = c[1]; Value T6_63618 = c[2]; 
const Value t146566 = K2_63616; needObject(t146566); Value c2_63619 = get(t146566, NM(186), SITE(88325)); const Value t146567 = T6_63618; needObject(t146567); Value m3_63620 = get(t146567, NM(302), SITE(88326)); Value X_63621 = get(t146567, NM(481), SITE(88327)); Value y_63622 = get(t146567, NM(8), SITE(88328)); Value mat5_63623 = get(t146567, NM(484), SITE(88329)); double w_63624 = 17.0;
(void)({ const Value t146568 = get(T6_63618, NM(49), SITE(88330)); set(c2_63619, NM(289), t146568, SITE(88331)); t146568; });
(void)({ const double t146569 = 0.8; set(c2_63619, NM(290), Value(t146569), SITE(88332)); t146569; });

(void)({ Value t146571 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_63624), Value(0.0)}), listed({Value((w_63624 + 4.0)), Value((-4.0))})}); f9776(t146571, ({ const Value t146570[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_63623, undefined, t146570, uint32_t(1)); }), c2_63619, X_63621, m3_63620, y_63622); });
(void)({ Value t146573 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_63624), Value(7.5)}), listed({Value(w_63624), Value(0.0)})}); f9776(t146573, ({ const Value t146572[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_63623, undefined, t146572, uint32_t(1)); }), c2_63619, X_63621, m3_63620, y_63622); });
(void)({ Value t146576 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_63624 - 2.0)), Value(11.5)}), listed({Value((w_63624 + 1.0)), Value(7.3)})}); f9776(t146576, (less(get(K2_63616, NM(559), SITE(88333)), Value(0.3), 1) ? ({ const Value t146574[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_63623, undefined, t146574, uint32_t(1)); }) : ({ const Value t146575[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_63623, undefined, t146575, uint32_t(1)); })), c2_63619, X_63621, m3_63620, y_63622); });
{ double f3_63631 = 0.0;
for (; (f3_63631 < 2.0); (f3_63631 = (f3_63631 + 1.0))) {
{ double e_63632 = 0.0;
for (; (e_63632 < 6.0); (e_63632 = (e_63632 + 1.0))) {
{
(void)({ const Value t146590 = ({ const Value t146579 = K2_63616; ({ const Value t146580[] = {({ const Value t146581[] = {K2_63616, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t146582 = get(K2_63616, NM(207), SITE(88334)); ({ const Value t146583[] = {({ const Value t146584 = T6_63618; ({ const Value t146585[] = {Value(4.0), Value(({ double t146586 = (e_63632 * 2.0); (t146586 + f3_63631); }))}; invoke(t146584, NM(61), SITE(88335), t146585, uint32_t(2)); }); }), ({ const Value t146587 = T6_63618; ({ const Value t146588[] = {Value(14.0), Value(({ double t146589 = (e_63632 * 2.0); (t146589 + f3_63631); }))}; invoke(t146587, NM(61), SITE(88336), t146588, uint32_t(2)); }); })}; invoke(t146582, NM(154), SITE(88337), t146583, uint32_t(2)); }); }))))}; call(G.lamp2_1290, undefined, t146581, uint32_t(3)); })}; invoke(t146579, NM(479), SITE(88338), t146580, uint32_t(1)); }); }); set(c2_63619, NM(27), t146590, SITE(88339)); t146590; });
(void)({ const Value t146591 = c2_63619; ({ const Value t146592[] = {add(X_63621, Value(((1.4 + (e_63632 * 2.7)) * num(m3_63620)))), Value((num(y_63622) - ((2.6 + (f3_63631 * 3.2)) * num(m3_63620)))), Value(Jmax(1.0, (1.1 * num(m3_63620)))), Value(Jmax(1.0, (1.3 * num(m3_63620))))}; invoke(t146591, NM(46), SITE(88340), t146592, uint32_t(4)); }); });
if (less(m3_63620, Value(1.0), 1)) {
{
(void)({ const Value t146594 = ({ const Value t146593[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_63623, undefined, t146593, uint32_t(1)); }); set(c2_63619, NM(27), t146594, SITE(88341)); t146594; });
(void)({ const Value t146595 = c2_63619; ({ const Value t146596[] = {add(X_63621, Value(((0.9 + (e_63632 * 2.7)) * num(m3_63620)))), Value((num(y_63622) - ((2.6 + (f3_63631 * 3.2)) * num(m3_63620)))), Value((0.45 * num(m3_63620))), Value((1.3 * num(m3_63620)))}; invoke(t146595, NM(46), SITE(88342), t146596, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t146598 = ({ const Value t146597[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_63623, undefined, t146597, uint32_t(1)); }); set(c2_63619, NM(27), t146598, SITE(88343)); t146598; });
if (less(m3_63620, Value(0.7), 1)) {
(void)({ const Value t146599 = c2_63619; ({ const Value t146600[] = {add(X_63621, Value((7.9 * num(m3_63620)))), Value((num(y_63622) - (2.3 * num(m3_63620)))), Value((1.3 * num(m3_63620))), Value((2.3 * num(m3_63620)))}; invoke(t146599, NM(46), SITE(88344), t146600, uint32_t(4)); }); });
}
(void)({ Value t146601 = add(X_63621, Value(((w_63624 + 2.5) * num(m3_63620)))); f535(K2_63616, t146601, y_63622, Value(Jmax(num(m3_63620), 0.8)), 8.0, get(i_63617, NM(516), SITE(88345))); });
return undefined;
}
// function 46276
Value w10073(const Call& c) { (void)c;     Value e_65592 = c[0]; 
return Value((less(get(e_65592, NM(560), SITE(92048)), Value(250.0), 1) && less(get(e_65592, NM(560), SITE(92049)), Value(285.0), 0)));
}
// function 49021
Value w10261(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value s2_66473 = c.fn->held_()[0]; const Value side8_66474 = c.fn->held_()[1]; const Value free4_66475 = c.fn->held_()[2];   
return ({ const Value t154228 = self; ({ const Value t154229[] = {Value(((std::floor((num(s2_66473) / 10.0)) * 10.0) + 5.0)), side8_66474, free4_66475}; invoke(t154228, NM(2944), SITE(93363), t154229, uint32_t(3)); }); });
}
// add11 49027
Value f10264(Value X_66482, double a2_66478, double b_66479, Value l_66480) { 
if ((less(X_66482, Value((a2_66478 - 9.0)), 3) && less(X_66482, Value((b_66479 + 9.0)), 0))) {
(void)({ const Value t154245 = l_66480; ({ const Value t154246[] = {X_66482}; invoke(t154245, NM(2), SITE(93383), t154246, uint32_t(1)); }); });
}
return undefined;
}
// caravan 50805
Value w10428(const Call& c) { Globals& G = *now_; (void)c;     Value r4_67224 = c[0]; 
return listed({({ Value t155477 = G.CARS_1680; element(t155477, (truthy(({ const Value t155475 = r4_67224; ({ const Value t155476[] = {TX(186)}; invoke(t155475, NM(201), SITE(94156), t155476, uint32_t(1)); }); })) ? TX(186) : TX(187))); }), ({ Value t155480 = G.TOW_1681; element(t155480, (truthy(({ const Value t155478 = r4_67224; ({ const Value t155479[] = {TX(189)}; invoke(t155478, NM(202), SITE(94157), t155479, uint32_t(1)); }); })) ? TX(188) : TX(185))); })});
}
// canoe 50899
Value w10436(const Call& c) { (void)c;     Value c2_67259 = c[0]; Value a2_67260 = c[1]; Value b_67261 = c[2]; Value y_67262 = c[3]; 
(void)({ const Value t155569 = c2_67259; ({ const Value t155570[] = {Value((num(a2_67260) - 0.7)), add(y_67262, Value(0.42))}; invoke(t155569, NM(326), SITE(94203), t155570, uint32_t(2)); }); });
(void)({ const Value t155571 = c2_67259; ({ const Value t155572[] = {Value((num(add(a2_67260, b_67261)) / 2.0)), Value((num(y_67262) - 0.12)), add(b_67261, Value(0.8)), add(y_67262, Value(0.42))}; invoke(t155571, NM(327), SITE(94204), t155572, uint32_t(4)); }); });
(void)({ const Value t155573 = c2_67259; ({ const Value t155574[] = {Value((num(add(a2_67260, b_67261)) / 2.0)), add(y_67262, Value(0.3)), Value((num(a2_67260) - 0.7)), add(y_67262, Value(0.42))}; invoke(t155573, NM(327), SITE(94205), t155574, uint32_t(4)); }); });
return Value(true);
}
// word 52877
Value w10581(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_67880 = get(self, NM(807), SITE(96026));
return (((({ Value t157280 = get(T6_67880, NM(507), SITE(96027)); (num(t157280) - num(get(self, NM(1507), SITE(96028)))); }) < 1.6) && ({ Value t157281 = get(T6_67880, NM(507), SITE(96029)); less(t157281, get(self, NM(1507), SITE(96030)), 3); })) ? listed({TX(11841), TX(5299)}) : null);
}
// word 53650
Value w10655(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far8_68312 = c[0]; Value t158296 = c[1]; if (t158296.undef()) t158296 = TX(9); Value right2_68313 = t158296; 
if (((({ Value t158297 = get(self, NM(1291), SITE(96998)); !equal(t158297, ({ 0.0; undefined; })); }) && (({ Value t158298 = get(get(self, NM(807), SITE(96999)), NM(507), SITE(97000)); (num(t158298) - num(get(self, NM(1291), SITE(97001)))); }) < 2.0)) && ({ Value t158299 = get(get(self, NM(807), SITE(97002)), NM(507), SITE(97003)); less(t158299, get(self, NM(1291), SITE(97004)), 3); }))) {
return listed({TX(11843), TX(2)});
}
if (((({ Value t158300 = get(get(self, NM(807), SITE(97005)), NM(507), SITE(97006)); (num(t158300) - num(get(self, NM(2059), SITE(97007)))); }) < 2.0) && ({ Value t158301 = get(get(self, NM(807), SITE(97008)), NM(507), SITE(97009)); less(t158301, get(self, NM(2059), SITE(97010)), 3); }))) {
return listed({TX(11844), TX(2)});
}
if (!truthy(get(self, NM(220), SITE(97011)))) {
return null;
}
{
Value T6_68314 = get(self, NM(807), SITE(97012)); Value E2_68315 = (truthy(({ const Value t158305 = ({ const Value t158304 = get(self, NM(459), SITE(97016)); !truthy(t158304) ? t158304 : Value(!truthy(get(self, NM(2077), SITE(97017)))); }); !truthy(t158305) ? t158305 : Value(!truthy(get(self, NM(1892), SITE(97018)))); })) ? ({ const Value t158302 = self; ({ const Value t158303[] = {get(T6_68314, NM(103), SITE(97013)), Value(Jmax(12.0, (Jmax(0.0, num(get(T6_68314, NM(296), SITE(97014)))) * 4.2)))}; invoke(t158302, NM(101), SITE(97015), t158303, uint32_t(2)); }); }) : null);
if (truthy(E2_68315)) {
return ((less(get(E2_68315, NM(473), SITE(97019)), Value(1.5), 0) && (std::fabs(num(get(T6_68314, NM(296), SITE(97020)))) < 1.5)) ? listed({TX(11845), TX(5299)}) : listed({TX(11846), TX(3031)}));
}
}
if (truthy(({ const Value t158307 = get(self, NM(3028), SITE(97021)); !truthy(t158307) ? t158307 : Value((({ Value t158306 = get(get(self, NM(807), SITE(97022)), NM(507), SITE(97023)); (num(t158306) - num(get(self, NM(2396), SITE(97024)))); }) < 0.5)); }))) {
return listed({glue({TX(11847), (truthy(right2_68313) ? glue({TX(3641), right2_68313}) : TX(11848))}), TX(5299)});
}
if (truthy(get(self, NM(629), SITE(97025)))) {
return listed({glue({TX(11849)}), TX(3031)});
}
if ((!equal(get(self, NM(146), SITE(97026)), null) && less(get(self, NM(146), SITE(97027)), Value(0.0), 1))) {
return listed({glue({TX(11850), ({ const Value t158308[] = {get(self, NM(146), SITE(97028))}; call(far8_68312, undefined, t158308, uint32_t(1)); }), TX(11851), (truthy(right2_68313) ? glue({TX(3641), right2_68313}) : TX(11848))}), (equal(get(self, NM(152), SITE(97029)), null) ? TX(5299) : TX(3031))});
}
return null;
}
// step 55222
Value w10787(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_69072 = c[0]; 
(void)({ const Value t160630 = ({ const Value t160629 = get(st6_69072, NM(677), SITE(99458)); !t160629.none() ? t160629 : Value(0.0); }); set(self, NM(677), t160630, SITE(99459)); t160630; });
bool first4_69073 = equal(get(self, NM(507), SITE(99460)), null);
(void)({ const bool t160631 = !!truthy(get(st6_69072, NM(442), SITE(99461))); set(self, NM(3101), Value(t160631), SITE(99462)); t160631; });
if (truthy(({ const bool t160633 = (({ Value t160632 = get(self, NM(429), SITE(99463)); (num(t160632) - num(get(st6_69072, NM(296), SITE(99464)))); }) > 6.0); !t160633 ? Value(t160633) : get(self, NM(1642), SITE(99465)); }))) {
(void)({ const Value t160634 = self; invoke(t160634, NM(3102), SITE(99466), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t160636 = get(st6_69072, NM(442), SITE(99467)); truthy(t160636) ? t160636 : Value((std::fabs(({ Value t160635 = get(st6_69072, NM(103), SITE(99468)); (num(t160635) - num(get(self, NM(103), SITE(99469)))); })) > 400.0)); }))) {
(void)({ const bool t160637 = false; set(self, NM(1892), Value(t160637), SITE(99470)); t160637; });
} else {
if (truthy(({ const Value t160639 = ({ const Value t160638 = get(get(self, NM(1520), SITE(99471)), NM(220), SITE(99472)); !truthy(t160638) ? t160638 : Value(!truthy(get(st6_69072, NM(1520), SITE(99473)))); }); !truthy(t160639) ? t160639 : Value(!equal(get(get(self, NM(1520), SITE(99474)), NM(152), SITE(99475)), null)); }))) {
(void)({ const bool t160640 = true; set(self, NM(1892), Value(t160640), SITE(99476)); t160640; });
} else {
if (truthy(({ const Value t160643 = ({ const Value t160641 = get(self, NM(1892), SITE(99477)); !truthy(t160641) ? t160641 : Value(equal(get(get(self, NM(1520), SITE(99478)), NM(152), SITE(99479)), null)); }); !truthy(t160643) ? t160643 : Value(({ Value t160642 = get(self, NM(143), SITE(99480)); less(t160642, Value((num(get(self, NM(1517), SITE(99481))) - 0.7)), 0); })); }))) {
{
(void)({ const bool t160644 = false; set(self, NM(1892), Value(t160644), SITE(99482)); t160644; });
(void)({ const bool t160645 = ((!truthy(get(self, NM(1149), SITE(99483))) && less(get(get(self, NM(1520), SITE(99484)), NM(117), SITE(99485)), Value(0.0), 1)) && less(get(self, NM(1517), SITE(99486)), Value(1.0), 1)); set(self, NM(12), Value(t160645), SITE(99487)); t160645; });
(void)({ const double t160646 = 0.0; set(self, NM(1136), Value(t160646), SITE(99488)); t160646; });
(void)({ const double t160647 = 0.0; set(self, NM(1132), Value(t160647), SITE(99489)); t160647; });
}
}
}
}
(void)({ Value t160650 = get(self, NM(1520), SITE(99492)); ({ const Value t160649 = ({ const bool t160648 = !!truthy(get(st6_69072, NM(1520), SITE(99490))); t160648 ? Value(t160648) : get(self, NM(1892), SITE(99491)); }); set(t160650, NM(220), t160649, SITE(99493)); t160649; }); });
(void)({ const Value t160654 = ({ const Value t160653 = get(st6_69072, NM(1521), SITE(99494)); truthy(t160653) ? t160653 : (((((less(get(self, NM(1233), SITE(99496)), Value(0.0), 1) && less(get(self, NM(809), SITE(99497)), Value(0.6), 1)) && !truthy(get(get(self, NM(1520), SITE(99498)), NM(220), SITE(99499)))) && ({ Value t160651 = get(st6_69072, NM(296), SITE(99500)); less(t160651, Value((num(get(self, NM(1233), SITE(99501))) * 0.6)), 1); })) && (({ Value t160652 = get(st6_69072, NM(507), SITE(99502)); (num(t160652) - num(get(self, NM(3064), SITE(99503)))); }) < 6.0)) ? get(self, NM(1233), SITE(99495)) : Value(0.0)); }); set(self, NM(1233), t160654, SITE(99504)); t160654; });
if (truthy(get(st6_69072, NM(1521), SITE(99505)))) {
(void)({ const Value t160655 = get(st6_69072, NM(507), SITE(99506)); set(self, NM(3064), t160655, SITE(99507)); t160655; });
}
const Value t160656 = st6_69072; needObject(t160656); Value s2_69074 = get(t160656, NM(103), SITE(99508)); Value v_69075 = get(t160656, NM(296), SITE(99509)); Value time_69076 = get(t160656, NM(507), SITE(99510)); Value w_69077 = get(self, NM(4), SITE(99511)); double a2_69078 = std::fabs(num(v_69075)); Value R6_69079 = add(({ const Value t160658 = ({ const Value t160657 = get(st6_69072, NM(57), SITE(99512)); truthy(t160657) ? t160657 : Value(260.0); }); set(self, NM(57), t160658, SITE(99513)); t160658; }), Value((a2_69078 * 2.5))); double back6_69080 = (170.0 + a2_69078);
double dt_69081 = (equal(get(self, NM(507), SITE(99515)), null) ? 9.0 : (num(time_69076) - num(get(self, NM(507), SITE(99514)))));
(void)({ const Value t160659 = get(st6_69072, NM(65), SITE(99516)); set(self, NM(65), t160659, SITE(99517)); t160659; });
Value t__69082 = ({ const Value t160660 = get(st6_69072, NM(174), SITE(99518)); !t160660.none() ? t160660 : Value(12.0); });
(void)({ const Value t160666 = ({ Obj* t160661 = object(10); t160661->put(NM(559), Value(0.0)); t160661->put(NM(1523), Value(false)); copyInto(t160661, get(st6_69072, NM(219), SITE(99519))); t160661->put(NM(65), get(st6_69072, NM(65), SITE(99520))); t160661->put(NM(633), Value(Jmod((Jmod(num(t__69082), 24.0) + 24.0), 24.0))); t160661->put(NM(560), Value((Jmod((Jmod((num(({ Value t160662 = get(w_69077, NM(576), SITE(99521)); add(t160662, Value(std::floor((num(t__69082) / 24.0)))); })) - 1.0), 365.0) + 365.0), 365.0) + 1.0))); t160661->put(NM(864), Value(Jmod(num(add(({ Value t160665 = ({ const Value t160663[] = {({ const Value t160664 = get(w_69077, NM(652), SITE(99522)); !t160664.none() ? t160664 : Value(2026.0); }), get(w_69077, NM(576), SITE(99523))}; call(G.weekday_1808, undefined, t160663, uint32_t(2)); }); add(t160665, Value(Jmod(std::floor((num(t__69082) / 24.0)), 7.0))); }), Value(7.0))), 7.0))); t160661->put(NM(729), Value(0.0)); t160661->put(NM(486), Value(0.0)); t160661->put(NM(608), Value(18.0)); Value{t160661}; }); set(self, NM(219), t160666, SITE(99524)); t160666; });
(void)({ const Value t160667 = get(st6_69072, NM(1518), SITE(99525)); set(self, NM(1518), t160667, SITE(99526)); t160667; });
(void)({ const Value t160669 = ({ const Value t160668 = get(st6_69072, NM(85), SITE(99527)); truthy(t160668) ? t160668 : Value(4.6); }); set(self, NM(85), t160669, SITE(99528)); t160669; });
bool jump_69083 = (std::fabs(({ double t160670 = (num(s2_69074) - num(get(self, NM(103), SITE(99529)))); (t160670 - (num(v_69075) * dt_69081)); })) > (25.0 + (a2_69078 * 1.3)));
(void)({ const Value t160671 = time_69076; set(self, NM(507), t160671, SITE(99530)); t160671; });
Value here3_69084 = ({ const Value t160672 = w_69077; ({ const Value t160673[] = {s2_69074, ({ const Value t160674 = get(st6_69072, NM(174), SITE(99531)); truthy(t160674) ? t160674 : Value(0.0); })}; invoke(t160672, NM(81), SITE(99532), t160673, uint32_t(2)); }); });
{
Value y_69091 = ({ const Value t160675 = get(here3_69084, NM(1111), SITE(99533)); !t160675.none() ? t160675 : Value((truthy(get(here3_69084, NM(486), SITE(99534))) ? 1.0 : 0.0)); });
(void)({ Value t160678 = get(self, NM(219), SITE(99536)); ({ const double t160677 = ({ Value t160676 = get(here3_69084, NM(542), SITE(99535)); (num(t160676) * (1.0 - num(y_69091))); }); set(t160678, NM(729), Value(t160677), SITE(99537)); t160677; }); });
(void)({ Value t160680 = get(self, NM(219), SITE(99539)); ({ const double t160679 = (num(get(here3_69084, NM(542), SITE(99538))) * num(y_69091)); set(t160680, NM(486), Value(t160679), SITE(99540)); t160679; }); });
(void)({ Value t160682 = get(self, NM(219), SITE(99542)); ({ const Value t160681 = get(here3_69084, NM(608), SITE(99541)); set(t160682, NM(608), t160681, SITE(99543)); t160681; }); });
}
bool moto2_69085 = ({ const bool t160683 = equal(get(here3_69084, NM(670), SITE(99544)), TX(593)); set(self, NM(346), Value(t160683), SITE(99545)); t160683; });
(void)({ const Value t160686 = ({ const Value t160684 = w_69077; ({ const Value t160685[] = {s2_69074}; invoke(t160684, NM(661), SITE(99546), t160685, uint32_t(1)); }); }); set(self, NM(707), t160686, SITE(99547)); t160686; });
(void)({ const Value t160688 = ({ const Value t160687[] = {get(self, NM(707), SITE(99548)), Value(1.0)}; call(G.lanesOf_300, undefined, t160687, uint32_t(2)); }); set(self, NM(1517), t160688, SITE(99549)); t160688; });
(void)({ const Value t160689 = get(get(self, NM(1520), SITE(99550)), NM(857), SITE(99551)); ({ const Value t160690[] = {here3_69084, get(get(self, NM(219), SITE(99552)), NM(559), SITE(99553)), ({ Value t160692; t160692 = ({ const Value t160693 = w_69077; const Value t160694 = get(t160693, NM(93), SITE(99554)); if (t160694.none()) goto L160691; ({ const Value t160695[] = {s2_69074}; call(t160694, t160693, t160695, uint32_t(1)); }); }); L160691: t160692; })}; invoke(t160689, NM(2201), SITE(99555), t160690, uint32_t(3)); }); });
Value list5_69086 = ({ const Value t160696 = self; ({ const Value t160697[] = {here3_69084}; invoke(t160696, NM(3091), SITE(99556), t160697, uint32_t(1)); }); });
if ((!equal(list5_69086, get(get(self, NM(280), SITE(99557)), NM(117), SITE(99558))) || !(std::fabs(({ Value t160698 = get(st6_69072, NM(174), SITE(99559)); (num(t160698) - num(get(get(self, NM(280), SITE(99560)), NM(174), SITE(99561)))); })) < 0.02))) {
{
(void)({ const Value t160699 = list5_69086; set(get(self, NM(280), SITE(99562)), NM(117), t160699, SITE(99563)); t160699; });
(void)({ Value t160701 = get(self, NM(280), SITE(99565)); ({ const Value t160700 = get(st6_69072, NM(174), SITE(99564)); set(t160701, NM(174), t160700, SITE(99566)); t160700; }); });
(void)({ Value t160705 = get(self, NM(280), SITE(99571)); ({ const Value t160704 = ({ Value t160702 = get(get(w_69077, NM(104), SITE(99567)), NM(80), SITE(99568)); Value t160703 = get(self, NM(219), SITE(99569)); f922(list5_69086, t160702, t160703, get(here3_69084, NM(670), SITE(99570))); }); set(t160705, NM(780), t160704, SITE(99572)); t160704; }); });
}
}
Value base11_69087 = ({ const Value t160707 = ({ Value t160706 = get(get(self, NM(807), SITE(99573)), NM(643), SITE(99574)); element(t160706, get(here3_69084, NM(670), SITE(99575))); }); truthy(t160707) ? t160707 : Value(150.0); }); double busy3_69088 = ({ Value t160713 = ({ const Value t160708 = get(st6_69072, NM(87), SITE(99576)); !t160708.none() ? t160708 : Value(1.0); }); (num(t160713) * ({ double t160712 = ({ Value t160711 = ({ const Value t160710 = get(({ Value t160709 = get(get(w_69077, NM(104), SITE(99577)), NM(649), SITE(99578)); element(t160709, get(here3_69084, NM(623), SITE(99579))); }), NM(87), SITE(99580)); !t160710.none() ? t160710 : Value(1.0); }); (num(t160711) * num(get(get(self, NM(280), SITE(99581)), NM(780), SITE(99582)))); }); Jmax(t160712, (G.LEAST3_1807 / num(base11_69087))); })); }); double flow2_69089 = ((num(base11_69087) / 3600.0) * busy3_69088);
(void)({ const double t160714 = busy3_69088; set(self, NM(1141), Value(t160714), SITE(99583)); t160714; });
(void)({ const double t160716 = Jmax(0.0, num(({ const Value t160715 = get(st6_69072, NM(224), SITE(99584)); truthy(t160715) ? t160715 : Value(0.0); }))); set(self, NM(224), Value(t160716), SITE(99585)); t160716; });
Value lamps4_69090 = get(st6_69072, NM(197), SITE(99586));
(void)({ const bool t160717 = (((!!truthy(lamps4_69090) && !(less(get(lamps4_69090, NM(433), SITE(99587)), Value(0.05), 1) || less(get(lamps4_69090, NM(227), SITE(99588)), Value(0.05), 1))) && (less(get(st6_69072, NM(65), SITE(99589)), Value(0.35), 1) || !!truthy(get(here3_69084, NM(695), SITE(99590))))) && !truthy(get(st6_69072, NM(442), SITE(99591)))); set(self, NM(393), Value(t160717), SITE(99592)); t160717; });
(void)({ const bool t160718 = (equal(get(st6_69072, NM(449), SITE(99593)), Value(false)) && !truthy(get(st6_69072, NM(442), SITE(99594)))); set(self, NM(2373), Value(t160718), SITE(99595)); t160718; });
(void)({ const Value t160720 = (((a2_69078 < 3.0) && (dt_69081 < 2.0)) ? ({ Value t160719 = get(self, NM(2025), SITE(99596)); add(t160719, Value(Jmax(0.0, dt_69081))); }) : Value(0.0)); set(self, NM(2025), t160720, SITE(99597)); t160720; });
if (truthy(lamps4_69090)) {
{
if (((less(get(lamps4_69090, NM(227), SITE(99598)), Value(0.3), 1) && less(get(self, NM(227), SITE(99599)), Value(0.3), 2)) && !truthy(get(st6_69072, NM(442), SITE(99600))))) {
(void)({ const Value t160721 = get(self, NM(1454), SITE(99601)); invoke(t160721, NM(399), SITE(99602), nullptr, uint32_t(0)); });
}
(void)({ const Value t160723 = ({ const Value t160722 = get(lamps4_69090, NM(227), SITE(99603)); truthy(t160722) ? t160722 : Value(0.0); }); set(self, NM(227), t160723, SITE(99604)); t160723; });
}
}
if ((((dt_69081 < 0.0) || (dt_69081 > 2.0)) || jump_69083)) {
{
bool stood2_69092 = ((!first4_69073 && !jump_69083) && (dt_69081 > 0.0));
(void)({ const double t160724 = 0.0; set(get(self, NM(117), SITE(99605)), NM(82), Value(t160724), SITE(99606)); t160724; });
(void)({ const double t160725 = Jmod(((std::fabs(Jround(num(s2_69074))) * 7.0) + Jround(num(time_69076))), 100000.0); set(self, NM(126), Value(t160725), SITE(99607)); t160725; });
(void)(dt_69081 = 0.0);
(void)({ const Value t160727 = ({ const Value t160726 = v_69075; set(self, NM(296), t160726, SITE(99608)); t160726; }); set(self, NM(429), t160727, SITE(99609)); t160727; });
(void)({ const Value t160728 = get(self, NM(765), SITE(99610)); invoke(t160728, NM(1398), SITE(99611), nullptr, uint32_t(0)); });
(void)({ const Value t160729 = get(self, NM(1059), SITE(99612)); invoke(t160729, NM(1398), SITE(99613), nullptr, uint32_t(0)); });
(void)({ const Value t160730 = get(self, NM(1194), SITE(99614)); invoke(t160730, NM(1398), SITE(99615), nullptr, uint32_t(0)); });
(void)({ const Value t160731 = get(self, NM(833), SITE(99616)); invoke(t160731, NM(1398), SITE(99617), nullptr, uint32_t(0)); });
(void)({ const Value t160732 = get(self, NM(1520), SITE(99618)); invoke(t160732, NM(1398), SITE(99619), nullptr, uint32_t(0)); });
(void)({ const Value t160733 = get(self, NM(15), SITE(99620)); invoke(t160733, NM(1398), SITE(99621), nullptr, uint32_t(0)); });
(void)({ const Value t160734 = get(self, NM(3034), SITE(99622)); invoke(t160734, NM(1398), SITE(99623), nullptr, uint32_t(0)); });
(void)({ const double t160735 = 0.0; set(self, NM(1163), Value(t160735), SITE(99624)); t160735; });
(void)({ const bool t160736 = false; set(self, NM(1892), Value(t160736), SITE(99625)); t160736; });
(void)({ Value t160738 = get(self, NM(1520), SITE(99627)); ({ const bool t160737 = !!truthy(get(st6_69072, NM(1520), SITE(99626))); set(t160738, NM(220), Value(t160737), SITE(99628)); t160737; }); });
(void)({ const double t160741 = ({ const double t160740 = ({ const double t160739 = 0.0; set(self, NM(1592), Value(t160739), SITE(99629)); t160739; }); set(self, NM(809), Value(t160740), SITE(99630)); t160740; }); set(self, NM(143), Value(t160741), SITE(99631)); t160741; });
(void)({ const double t160742 = 99.0; set(self, NM(1322), Value(t160742), SITE(99632)); t160742; });
double q0_69093 = (num(v_69075) * 8.0); Value per_69094 = ({ const Value t160743 = self; ({ const Value t160744[] = {here3_69084}; invoke(t160743, NM(2174), SITE(99633), t160744, uint32_t(1)); }); });
(void)({ const double t160745 = (num(s2_69074) - q0_69093); set(self, NM(103), Value(t160745), SITE(99634)); t160745; });
if (!stood2_69092) {
(void)({ const double t160746 = ((a2_69078 < 0.5) ? 2.0 : 0.0); set(self, NM(1931), Value(t160746), SITE(99635)); t160746; });
}
(void)({ const bool t160747 = !!truthy(get(self, NM(1931), SITE(99636))); set(self, NM(271), Value(t160747), SITE(99637)); t160747; });
if (truthy(({ const Value t160748 = get(self, NM(271), SITE(99638)); !truthy(t160748) ? t160748 : Value(!truthy(get(st6_69072, NM(442), SITE(99639)))); }))) {
{
(void)({ const bool t160749 = equal(get(st6_69072, NM(83), SITE(99640)), Value(15.0)); set(self, NM(850), Value(t160749), SITE(99641)); t160749; });
Value I2_69097 = ({ const Value t160750 = self; ({ const Value t160751[] = {s2_69074, v_69075}; invoke(t160750, NM(1986), SITE(99642), t160751, uint32_t(2)); }); });
(void)({ const bool t160752 = false; set(self, NM(3043), Value(t160752), SITE(99643)); t160752; });
(void)({ const double t160757 = ({ const double t160756 = ({ Value t160755 = ({ const Value t160753 = self; ({ const Value t160754[] = {s2_69074, v_69075}; invoke(t160753, NM(3103), SITE(99644), t160754, uint32_t(2)); }); }); Jmax(num(t160755), num((truthy(I2_69097) ? element(I2_69097, 0.0) : Value((-9.0))))); }); set(self, NM(809), Value(t160756), SITE(99645)); t160756; }); set(self, NM(143), Value(t160757), SITE(99646)); t160757; });
}
}
if (truthy(flow2_69089)) {
{
for (Walk t160758(listed({Value((-1.0)), Value(1.0)})); t160758.next();) { Value dir_69098 = t160758.now();
{ double q2_69099 = ({ double t160760 = (num(s2_69074) - 130.0); (t160760 - (less(dir_69098, Value(0.0), 0) ? 0.0 : q0_69093)); });
for (; ({ double t160762 = q2_69099; less(Value(t160762), ({ Value t160761 = add(add(s2_69074, get(self, NM(57), SITE(99647))), Value(40.0)); add(t160761, Value((less(dir_69098, Value(0.0), 0) ? (num(per_69094) * 8.0) : 0.0))); }), 0); }); (void)(q2_69099 = (q2_69099 + 14.0))) {
if (({ Value t160764 = ({ const Value t160763 = self; invoke(t160763, NM(1391), SITE(99648), nullptr, uint32_t(0)); }); less(t160764, Value(((flow2_69089 / num(per_69094)) * 14.0)), 0); })) {
(void)({ const Value t160765 = self; ({ const Value t160766[] = {Value(q2_69099), dir_69098, ({ const Value t160767 = w_69077; ({ const Value t160768[] = {Value(q2_69099), Value(0.0)}; invoke(t160767, NM(81), SITE(99649), t160768, uint32_t(2)); }); }), Value(0.0), get(st6_69072, NM(1518), SITE(99650))}; invoke(t160765, NM(307), SITE(99651), t160766, uint32_t(5)); }); });
}
} }
}
}
}
{ double i_69100 = (num(lengthOf(get(self, NM(117), SITE(99652)), SITE(99653))) - 1.0);
for (; (i_69100 >= 0.0); (i_69100 = (i_69100 - 1.0))) {
if ((less(get(({ Value t160770 = get(self, NM(117), SITE(99654)); element(t160770, i_69100); }), NM(370), SITE(99655)), Value(0.0), 1) && (std::fabs(({ Value t160772 = get(({ Value t160771 = get(self, NM(117), SITE(99656)); element(t160771, i_69100); }), NM(103), SITE(99657)); (num(t160772) - num(get(self, NM(103), SITE(99658)))); })) < 16.0))) {
(void)({ const Value t160773 = get(self, NM(117), SITE(99659)); ({ const Value t160774[] = {Value(i_69100), Value(1.0)}; invoke(t160773, NM(540), SITE(99660), t160774, uint32_t(2)); }); });
}
} }
Value calm2_69095 = lengthOf(get(self, NM(1457), SITE(99661)), SITE(99662)); Value quiet4_69096 = get(get(self, NM(1454), SITE(99663)), NM(2349), SITE(99664));
(void)({ const double t160775 = 1000000000000.0; set(get(self, NM(1454), SITE(99665)), NM(2349), Value(t160775), SITE(99666)); t160775; });
{ double t_69101 = 8.0;
for (; (t_69101 > 0.000001); (void)(t_69101 = (t_69101 - 0.05))) {
(void)({ const Value t160777 = self; ({ const Value t160778[] = {Value(0.05), Value((num(s2_69074) - (num(v_69075) * Jmax(0.0, (t_69101 - 0.05))))), v_69075, here3_69084, Value(moto2_69085), Value(0.0), R6_69079, Value(back6_69080), st6_69072, Value(true)}; invoke(t160777, NM(1315), SITE(99667), t160778, uint32_t(10)); }); });
} }
(void)({ const Value t160779 = quiet4_69096; set(get(self, NM(1454), SITE(99668)), NM(2349), t160779, SITE(99669)); t160779; });
(void)({ Value t160781 = get(self, NM(1457), SITE(99672)); ({ const double t160780 = Jmin(num(calm2_69095), num(lengthOf(get(self, NM(1457), SITE(99670)), SITE(99671)))); set(t160781, NM(82), Value(t160780), SITE(99673)); t160780; }); });
}
}
if ((dt_69081 > 0.0)) {
(void)({ const Value t160789 = ({ Value t160788 = ({ const Value t160782 = get(self, NM(1163), SITE(99674)); truthy(t160782) ? t160782 : Value(0.0); }); add(t160788, Value(({ double t160787 = ({ Value t160786 = ({ const Value t160783[] = {Value(({ double t160784 = (num(v_69075) - num(get(self, NM(429), SITE(99675)))); (t160784 / dt_69081); })), Value((-12.0)), Value(12.0)}; call(G.clamp4_264, undefined, t160783, uint32_t(3)); }); (num(t160786) - num(({ const Value t160785 = get(self, NM(1163), SITE(99676)); truthy(t160785) ? t160785 : Value(0.0); }))); }); (t160787 * Jmin(1.0, (dt_69081 * 4.0))); }))); }); set(self, NM(1163), t160789, SITE(99677)); t160789; });
}
{ double left_69102 = Jmin(dt_69081, 1.0);
for (; (left_69102 > 0.0); (void)(left_69102 = (left_69102 - 0.05))) {
(void)({ const Value t160791 = self; ({ const Value t160792[] = {Value(Jmin(0.05, left_69102)), Value((num(s2_69074) - (num(v_69075) * Jmax(0.0, (left_69102 - 0.05))))), v_69075, here3_69084, Value(moto2_69085), Value(flow2_69089), R6_69079, Value(back6_69080), st6_69072}; invoke(t160791, NM(1315), SITE(99678), t160792, uint32_t(9)); }); });
} }
(void)({ const Value t160793 = get(self, NM(833), SITE(99679)); ({ const Value t160794[] = {Value(Jmin(dt_69081, 1.0)), s2_69074, v_69075, R6_69079, Value(back6_69080)}; invoke(t160793, NM(655), SITE(99680), t160794, uint32_t(5)); }); });
(void)({ const Value t160795 = s2_69074; set(self, NM(103), t160795, SITE(99681)); t160795; });
(void)({ const Value t160796 = v_69075; set(self, NM(296), t160796, SITE(99682)); t160796; });
(void)({ const Value t160797 = v_69075; set(self, NM(429), t160797, SITE(99683)); t160797; });
(void)({ const Value t160798 = get(self, NM(765), SITE(99684)); ({ const Value t160799[] = {st6_69072}; invoke(t160798, NM(2198), SITE(99685), t160799, uint32_t(1)); }); });
return self;
}
// lights4 56820
Value f10881(Value a2_69645, Value b_69646, double m3_69647, Value N8_69600) { 
return ({ const Value t162545 = get(N8_69600, NM(98), SITE(101681)); ({ const Value t162546[] = {Value(function(w10882, "", 1, {a2_69645, Value(m3_69647), b_69646}, 2))}; invoke(t162545, NM(73), SITE(101682), t162546, uint32_t(1)); }); });
}
// function 56823
Value w10884(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_69650 = c.fn->held_()[0]; const Value j_69595 = c.fn->held_()[1]; Box* i_69654 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_69655 = c[0]; 
return ({ const Value t162554[] = {get(self, NM(516), SITE(101686)), add(Value(({ double t162555 = (G.SALT_1863 + 100.0); (t162555 + (num(e_69650) * 12.0)); })), q2_69655), j_69595, i_69654->v}; call(G.hash_268, undefined, t162554, uint32_t(4)); });
}
// function 57040
Value w10918(const Call& c) { Globals& G = *now_; (void)c;   const Value X_69884 = c.fn->held_()[0]; const Value l_69885 = c.fn->held_()[1];  Value i_69897 = c[0]; 
return Value((({ Value t162926 = add(X_69884, l_69885); less(t162926, Value((({ Value t162925 = get(i_69897, NM(103), SITE(101760)); (num(t162925) - num(get(G.STOP_1423, NM(123), SITE(101761)))); }) - 28.0)), 1); }) && less(X_69884, add(({ Value t162927 = get(i_69897, NM(103), SITE(101762)); add(t162927, get(G.STOP_1423, NM(123), SITE(101763))); }), Value(28.0)), 0)));
}
// hold 57315
Value w11021(const Call& c) { (void)c;      
return made(SHAPE(714), {listed({Value(0.36), Value((-0.3))}), listed({Value(0.32), Value((-0.32))}), Value((-0.04))});
}
// balance 57367
Value w11058(const Call& c) { Globals& G = *now_; (void)c;     Value t_70166 = c[0]; 
return made(SHAPE(1048), {listed({Value(0.42), Value((0.02 + (0.1 * num(({ const Value t163404[] = {Value((num(t_70166) * 3.0))}; call(G.sin3_1887, undefined, t163404, uint32_t(1)); })))))}), listed({Value((-0.4)), Value((0.02 - (0.1 * num(({ const Value t163405[] = {Value((num(t_70166) * 3.0))}; call(G.sin3_1887, undefined, t163405, uint32_t(1)); })))))}), Value((0.06 * num(({ const Value t163406[] = {Value((num(t_70166) * 3.0))}; call(G.sin3_1887, undefined, t163406, uint32_t(1)); })))), Value(0.88)});
}
// box8 61436
Value w11156(const Call& c) { Globals& G = *now_; (void)c;     Value x_70498 = c[0]; Value y_70499 = c[1]; Value len3_70500 = c[2]; Value wid_70501 = c[3]; Value t163962 = c[4]; if (t163962.undef()) t163962 = Value(0.0); Value yaw_70502 = t163962; 
return made(SHAPE(165), {x_70498, y_70499, Value((num(len3_70500) / 2.0)), Value((num(wid_70501) / 2.0)), ({ const Value t163963[] = {yaw_70502}; call(G.cos5_2016, undefined, t163963, uint32_t(1)); }), ({ const Value t163964[] = {yaw_70502}; call(G.sin6_2015, undefined, t163964, uint32_t(1)); })});
}
// ease4 61675
Value w11185(const Call& c) { Globals& G = *now_; (void)c;     Value x_70595 = c[0]; Value a2_70596 = c[1]; Value b_70597 = c[2]; 
(void)(x_70595 = ({ const Value t164175[] = {Value(({ double t164176 = (num(x_70595) - num(a2_70596)); (t164176 / (num(b_70597) - num(a2_70596))); }))}; call(G.clamp7_2076, undefined, t164175, uint32_t(1)); }));
return Value(({ double t164178 = ({ Value t164177 = x_70595; (num(t164177) * num(x_70595)); }); (t164178 * (3.0 - (2.0 * num(x_70595)))); }));
}
// wordSize 62729
Value w11261(const Call& c) { (void)c;     Value S44_70975 = c[0]; 
return Value(((({ Value t165452 = get(S44_70975, NM(129), SITE(103070)); (num(t165452) - num(get(S44_70975, NM(60), SITE(103071)))); }) < 8.0) ? 0.8 : 1.0));
}
// laneZ 62764
Value w11264(const Call& c) { Globals& G = *now_; (void)c;     Value d_70978 = c[0]; Value off3_70979 = c[1]; 
return Value((30.0 - num(({ const Value t165458[] = {d_70978, off3_70979}; call(G.lat_2030, undefined, t165458, uint32_t(2)); }))));
}
// function 63119
Value w11280(const Call& c) { (void)c;     Value y_71051 = c[0]; 
return listed({listed({Value((-5.2)), y_71051}), listed({Value((-1.8)), y_71051})});
}
// function 63570
Value w11335(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_71267 = c.fn->held_()[0];  Value q2_71268 = c[0]; 
Value o_71269 = ({ const Value t166509 = K2_71267; ({ const Value t166510[] = {({ const Value t166511 = get(K2_71267, NM(207), SITE(104077)); ({ const Value t166512[] = {q2_71268}; invoke(t166511, NM(193), SITE(104078), t166512, uint32_t(1)); }); }), get(get(K2_71267, NM(207), SITE(104079)), NM(104), SITE(104080)), Value(0.12)}; invoke(t166509, NM(480), SITE(104081), t166510, uint32_t(3)); }); });
return (less(get(get(K2_71267, NM(207), SITE(104085)), NM(65), SITE(104086)), Value(0.01), 1) ? ({ const Value t166513 = K2_71267; ({ const Value t166514[] = {o_71269, ({ const Value t166515[] = {q2_71268}; call(G.lampOn_2103, undefined, t166515, uint32_t(1)); }), Value((0.3 * num(get(get(K2_71267, NM(207), SITE(104082)), NM(65), SITE(104083)))))}; invoke(t166513, NM(480), SITE(104084), t166514, uint32_t(3)); }); }) : o_71269);
}
// function 64042
Value w11362(const Call& c) { (void)c;     Value q2_71368 = c[0]; 
return get(q2_71368, NM(1082), SITE(104402));
}
// function 68685
Value w11456(const Call& c) { (void)c;     Value a2_71633 = c[0]; 
return Value(({ const double t168620 = 1.0; set(a2_71633, NM(370), Value(t168620), SITE(105599)); t168620; }));
}
// pace 70516
Value w11602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N8_72086 = get(self, NM(219), SITE(107195)); Value H7_72087 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_72088 = Jmod(num(({ const Value t170524 = get(N8_72086, NM(633), SITE(107196)); !t170524.none() ? t170524 : Value(13.0); })), 24.0); Value i_72089 = ({ const Value t170525 = H7_72087; ({ const Value t170526[] = {Value(function(w11603, "", 1, {Value(h4_72088)}, 2))}; invoke(t170525, NM(686), SITE(107197), t170526, uint32_t(1)); }); }); const Value t170527 = listOf(element(H7_72087, (num(i_72089) - 1.0))); Value a2_72090 = element(t170527, 0.0); Value p_72091 = element(t170527, 1.0); const Value t170528 = listOf(element(H7_72087, i_72089)); Value b_72092 = element(t170528, 0.0); Value q2_72093 = element(t170528, 1.0); double c2_72094 = (Jmod((num(({ const Value t170532 = ({ Value t170530; t170530 = ({ const Value t170531 = get(self, NM(1145), SITE(107198)); if (t170531.none()) goto L170529; get(t170531, NM(516), SITE(107199)); }); L170529: t170530; }); truthy(t170532) ? t170532 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t170533[] = {Value(({ double t170540 = (({ Value t170538 = add(p_72091, Value(({ double t170535 = ({ double t170534 = (num(q2_72093) - num(p_72091)); (t170534 * (h4_72088 - num(a2_72090))); }); (t170535 / (num(b_72092) - num(a2_72090))); }))); (num(t170538) * num(({ const Value t170537 = ({ Value t170536 = made(SHAPE(1800), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t170536, get(N8_72086, NM(104), SITE(107200))); }); truthy(t170537) ? t170537 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_72094))); (t170540 * (truthy(({ const bool t170539 = less(get(N8_72086, NM(542), SITE(107201)), Value(0.3), 1); t170539 ? Value(t170539) : get(N8_72086, NM(486), SITE(107202)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp8_2216, undefined, t170533, uint32_t(3)); });
}
// toner 70803
Value w11667(const Call& c) { (void)c;     Value K2_72316 = c[0]; Value t171099 = c[1]; if (t171099.undef()) t171099 = Value(0.0); Value k_72317 = t171099; 
return (truthy(get(K2_72316, NM(1092), SITE(107717))) ? Value(function(w11668, "", 1, {K2_72316}, 2)) : Value(function(w11669, "", 1, {K2_72316, k_72317}, 2)));
}
// SIZE 72898
Value w11822(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_2424;
}
// fb 73027
Value w11885(const Call& c) { Globals& G = *now_; (void)c;     Value x_73235 = c[0]; Value y_73236 = c[1]; 
return ({ const Value t172903[] = {G.F3_2278, x_73235, y_73236}; call(G.read3_2285, undefined, t172903, uint32_t(3)); });
}
// function 73412
Value w11910(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73469 = c.fn->held_()[0]; const Value ph_73467 = c.fn->held_()[1]; const double cx_73473 = num(c.fn->held_()[2]); const double rx_73474 = num(c.fn->held_()[3]); const Value tilt2_73470 = c.fn->held_()[4]; const Value hi_73475 = c.fn->held_()[5]; const Value lo_73476 = c.fn->held_()[6]; const Value lay5_73471 = c.fn->held_()[7]; const bool cap5_73472 = truthy(c.fn->held_()[8]); const double off3_73477 = num(c.fn->held_()[9]);  Value x_73478 = c[0]; Value y_73479 = c[1]; 
Value m3_73480 = ({ const Value t173331[] = {add(Value((num(x_73478) * 0.13)), s2_73469), Value(({ double t173332 = (num(y_73479) * 0.22); (t173332 + (num(ph_73467) * 0.008)); }))}; call(G.fb_2286, undefined, t173331, uint32_t(2)); }); Value f3_73481 = ({ const Value t173333[] = {add(Value((num(x_73478) * 0.3)), s2_73469), Value(({ double t173334 = (num(y_73479) * 1.5); (t173334 + (num(ph_73467) * 0.01)); }))}; call(G.fb_2286, undefined, t173333, uint32_t(2)); }); Value fine2_73482 = ({ const Value t173335[] = {add(Value((num(x_73478) * 0.8)), s2_73469), Value((num(y_73479) * 3.2))}; call(G.fb_2286, undefined, t173335, uint32_t(2)); });
double X_73483 = ((num(x_73478) - cx_73473) / rx_73474); double Y_73484 = ({ double t173337 = ({ double t173336 = (num(y_73479) - 0.42); (t173336 - (num(tilt2_73470) * (num(x_73478) - cx_73473))); }); (t173337 - (0.07 * num(m3_73480))); });
double w1_73485 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_73483), 1.9))), 0.75); double top3_73486 = ({ double t173338 = (num(hi_73475) * w1_73485); (t173338 + (0.012 * num(f3_73481))); }); double low9_73487 = ({ double t173339 = ((-num(lo_73476)) * w1_73485); (t173339 * (0.8 + (0.5 * num(m3_73480)))); }); double step5_73488 = (0.5 + (0.5 * std::sin((({ double t173340 = ((Y_73484 * num(lay5_73471)) * 6.28); (t173340 + (3.0 * num(m3_73480))); }) + ((1.2 * X_73483) * X_73483)))));
double a2_73489 = ({ double t173345 = ({ Value t173343 = ({ const Value t173341[] = {Value(Y_73484), Value(((low9_73487 - 0.075) - (0.05 * num(f3_73481)))), Value(((low9_73487 + 0.11) + (0.06 * step5_73488)))}; call(G.ease_267, undefined, t173341, uint32_t(3)); }); (num(t173343) * (1.0 - num(({ const Value t173342[] = {Value(Y_73484), Value((top3_73486 - 0.035)), Value((top3_73486 + 0.012))}; call(G.ease_267, undefined, t173342, uint32_t(3)); })))); }); (t173345 * num(({ const Value t173344[] = {Value(w1_73485), Value(0.02), Value(0.32)}; call(G.ease_267, undefined, t173344, uint32_t(3)); }))); }); Value t_73490 = ({ const Value t173346[] = {Value(((Y_73484 - low9_73487) / Jmax(0.02, (top3_73486 - low9_73487))))}; call(G.clamp4_264, undefined, t173346, uint32_t(1)); }); Value h4_73491 = Value(({ double t173348 = ((0.22 * std::sqrt(num(({ const Value t173347[] = {Value((num(t_73490) * (1.6 - num(t_73490))))}; call(G.clamp4_264, undefined, t173347, uint32_t(1)); })))) * w1_73485); (t173348 + ((0.012 * step5_73488) * (1.0 - num(t_73490)))); })); Value o_73492 = Value(({ double t173352 = ({ double t173351 = (0.62 * (1.0 - num(({ const Value t173349[] = {t_73490, Value(0.08), Value(0.72)}; call(G.ease_267, undefined, t173349, uint32_t(3)); })))); (t173351 + ((0.16 * (step5_73488 - 0.5)) * (1.0 - num(({ const Value t173350[] = {t_73490, Value(0.35), Value(0.85)}; call(G.ease_267, undefined, t173350, uint32_t(3)); }))))); }); (t173352 + (0.1 * num(fine2_73482))); }));
if (cap5_73472) {
{
double X2_73493 = (((num(x_73478) - cx_73473) - off3_73477) / (rx_73474 * 0.62)); double w2_73494 = Jpow(Jmax(0.0, (1.0 - (X2_73493 * X2_73493))), 0.8); Value t2_73495 = ({ Value t173353 = add(hi_73475, Value((0.11 * w2_73494))); add(t173353, Value((0.01 * num(f3_73481)))); }); double l2_73496 = (num(add(hi_73475, Value(0.012))) - (0.05 * w2_73494)); double e_73497 = (({ double t173358 = ({ Value t173356 = ({ const Value t173354[] = {Value(Y_73484), Value((l2_73496 - 0.03)), Value((l2_73496 + 0.05))}; call(G.ease_267, undefined, t173354, uint32_t(3)); }); (num(t173356) * (1.0 - num(({ const Value t173355[] = {Value(Y_73484), Value((num(t2_73495) - 0.03)), add(t2_73495, Value(0.012))}; call(G.ease_267, undefined, t173355, uint32_t(3)); })))); }); (t173358 * num(({ const Value t173357[] = {Value(w2_73494), Value(0.03), Value(0.4)}; call(G.ease_267, undefined, t173357, uint32_t(3)); }))); }) * 0.9);
if ((e_73497 > 0.004)) {
{
(void)(a2_73489 = (1.0 - ((1.0 - a2_73489) * (1.0 - e_73497))));
(void)(h4_73491 = ({ const Value t173359[] = {h4_73491, Value((0.2 + (0.3 * (Y_73484 - l2_73496)))), Value(e_73497)}; call(G.mix3_265, undefined, t173359, uint32_t(3)); }));
(void)(o_73492 = ({ const Value t173360[] = {o_73492, Value((0.32 * (1.0 - num(({ const Value t173361[] = {Value(Y_73484), Value(l2_73496), t2_73495}; call(G.ease_267, undefined, t173361, uint32_t(3)); }))))), Value(e_73497)}; call(G.mix3_265, undefined, t173360, uint32_t(3)); }));
}
}
}
}
(void)(G.A_2288 = Value(({ double t173362 = a2_73489; (t173362 * (0.96 + (0.1 * num(fine2_73482)))); })));
(void)(G.H3_2289 = h4_73491);
(void)(G.O_2290 = ({ const Value t173363[] = {o_73492}; call(G.clamp4_264, undefined, t173363, uint32_t(1)); }));
return undefined;
}
// function 73530
Value w11924(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73650 = c.fn->held_()[0]; const Value ph_73649 = c.fn->held_()[1]; const Value s22_73651 = c.fn->held_()[2]; const Value W9_73647 = c.fn->held_()[3];  Value x_73652 = c[0]; Value y_73653 = c[1]; 
Value m3_73654 = ({ const Value t173533[] = {add(Value((num(x_73652) * 0.24)), s2_73650), Value(({ double t173534 = (num(y_73653) * 0.3); (t173534 + (num(ph_73649) * 0.02)); }))}; call(G.fb_2286, undefined, t173533, uint32_t(2)); }); Value f3_73655 = ({ const Value t173535[] = {add(Value((num(x_73652) * 0.7)), s22_73651), Value(({ double t173536 = (num(y_73653) * 1.1); (t173536 + (num(ph_73649) * 0.03)); }))}; call(G.fb_2286, undefined, t173535, uint32_t(2)); }); double u_73656 = (((num(x_73652) / num(W9_73647)) - 0.5) * 2.0); double top3_73657 = ({ double t173537 = ((0.72 - ((0.45 * u_73656) * u_73656)) * (0.78 + (0.75 * num(m3_73654)))); (t173537 + (0.1 * num(f3_73655))); });
(void)(G.A_2288 = Value(({ double t173543 = ({ double t173542 = ({ double t173540 = (1.0 - num(({ const Value t173538[] = {y_73653, Value((top3_73657 * 0.35)), Value((top3_73657 + 0.1))}; call(G.ease_267, undefined, t173538, uint32_t(3)); }))); (t173540 * num(({ const Value t173539[] = {y_73653, Value((-0.02)), Value(0.16)}; call(G.ease_267, undefined, t173539, uint32_t(3)); }))); }); (t173542 * (1.0 - num(({ const Value t173541[] = {Value((std::fabs(u_73656) + (0.3 * num(m3_73654)))), Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t173541, uint32_t(3)); })))); }); (t173543 * (0.82 + (0.5 * num(f3_73655)))); })));
(void)(G.H3_2289 = Value(0.0));
(void)(G.O_2290 = Value(({ double t173544 = (0.3 * (1.0 - num(y_73653))); (t173544 + (0.1 * num(f3_73655))); })));
return undefined;
}
// dent 75661
Value w12029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_74261 = c[0]; 
Value h4_74262 = Value(function(w12030, "h4", 1, {i_74261, self}, 2)); Value w_74263 = get(self, NM(515), SITE(110631)); double s2_74264 = ({ double t175323 = ((num(i_74261) * G.CELL10_2377) + 8.0); (t175323 + ({ double t175322 = (G.CELL10_2377 - 16.0); (t175322 * num(({ const Value t175321[] = {Value(2102.0)}; call(h4_74262, undefined, t175321, uint32_t(1)); }))); })); }); Value r4_74265 = ({ const Value t175324[] = {Value(2104.0)}; call(h4_74262, undefined, t175324, uint32_t(1)); }); Value q2_74266 = ({ const Value t175325 = w_74263; ({ const Value t175326[] = {Value(s2_74264)}; invoke(t175325, NM(661), SITE(110632), t175326, uint32_t(1)); }); }); double right2_74267 = ({ double t175328 = G.OURS_289; (t175328 - num(({ const Value t175327[] = {q2_74266}; call(G.nearOf_298, undefined, t175327, uint32_t(1)); }))); }); double left_74268 = ({ double t175330 = G.OURS_289; (t175330 - num(({ const Value t175329[] = {q2_74266}; call(G.farOf_299, undefined, t175329, uint32_t(1)); }))); });
if (truthy(({ const Value t175344 = ({ const Value t175335 = lengthOf(({ const Value t175331 = w_74263; ({ const Value t175332[] = {Value((s2_74264 - 8.0)), Value((s2_74264 + 8.0)), TX(61)}; invoke(t175331, NM(100), SITE(110633), t175332, uint32_t(3)); }); }), SITE(110634)); truthy(t175335) ? t175335 : lengthOf(({ const Value t175333 = w_74263; ({ const Value t175334[] = {Value((s2_74264 - 8.0)), Value((s2_74264 + 8.0)), TX(592)}; invoke(t175333, NM(100), SITE(110635), t175334, uint32_t(3)); }); }), SITE(110636)); }); truthy(t175344) ? t175344 : ({ const Value t175336 = regex(TX(12060), ""); ({ const Value t175337[] = {({ const Value t175343 = ({ Value t175339; t175339 = ({ const Value t175340 = w_74263; const Value t175341 = get(t175340, NM(93), SITE(110637)); if (t175341.none()) goto L175338; ({ const Value t175342[] = {Value(s2_74264)}; call(t175341, t175340, t175342, uint32_t(1)); }); }); L175338: t175339; }); truthy(t175343) ? t175343 : TX(2); })}; invoke(t175336, NM(72), SITE(110638), t175337, uint32_t(1)); }); }); }))) {
return null;
}
double edge8_74269 = (((less(r4_74265, Value(0.5), 1) && less(r4_74265, Value(0.74), 0)) && (right2_74267 < 2.6)) ? 1.0 : (less(r4_74265, Value(0.9), 1) ? (-1.0) : 0.0)); double L5_74270 = (1.15 + (1.35 * Jpow(num(({ const Value t175345[] = {Value(2103.0)}; call(h4_74262, undefined, t175345, uint32_t(1)); })), 0.8))); double W9_74271 = Jmin((truthy(edge8_74269) ? (0.52 + (0.18 * num(({ const Value t175346[] = {Value(2105.0)}; call(h4_74262, undefined, t175346, uint32_t(1)); })))) : (0.46 + (0.24 * num(({ const Value t175347[] = {Value(2105.0)}; call(h4_74262, undefined, t175347, uint32_t(1)); }))))), (L5_74270 * 0.5)); double way4_74273 = (less(({ const Value t175348[] = {Value(2107.0)}; call(h4_74262, undefined, t175348, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double end2_74274 = (({ Value t175353 = ({ const Value t175349 = w_74263; ({ const Value t175350[] = {Value((s2_74264 + 4.0))}; invoke(t175349, NM(42), SITE(110639), t175350, uint32_t(1)); }); }); less(t175353, ({ const Value t175351 = w_74263; ({ const Value t175352[] = {Value((s2_74264 - 4.0))}; invoke(t175351, NM(42), SITE(110640), t175352, uint32_t(1)); }); }), 1); }) ? (-1.0) : 1.0); double off3_74275 = (less(({ const Value t175354[] = {Value(2108.0)}; call(h4_74262, undefined, t175354, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
double y02_74276 = ((way4_74273 * L5_74270) * num(f12031(2109.0, 0.05, 0.2, h4_74262))); double y12_74277 = (y02_74276 - ((way4_74273 * L5_74270) * num(f12031(2110.0, 0.52, 0.68, h4_74262)))); double y2_74278 = (y02_74276 + ((way4_74273 * L5_74270) * num(f12031(2111.0, 0.42, 0.56, h4_74262)))); double side8_74279 = ((edge8_74269 * W9_74271) * 0.55);
Value B14_74280 = listed({Value((side8_74279 + (W9_74271 * num(f12031(2112.0, (-0.12), 0.12, h4_74262))))), Value(y02_74276), Value((W9_74271 * num(f12031(2113.0, 0.74, 0.88, h4_74262)))), Value((L5_74270 * num(f12031(2114.0, 0.36, 0.46, h4_74262)))), Value((truthy(edge8_74269) ? (side8_74279 - ((edge8_74269 * W9_74271) * 0.1)) : ((off3_74275 * W9_74271) * num(f12031(2115.0, 0.3, 0.55, h4_74262))))), Value(y12_74277), Value((W9_74271 * num(f12031(2116.0, 0.42, 0.62, h4_74262)))), Value((L5_74270 * num(f12031(2117.0, 0.22, 0.32, h4_74262)))), Value((truthy(edge8_74269) ? (side8_74279 + ((edge8_74269 * W9_74271) * 0.1)) : (((-off3_74275) * W9_74271) * num(f12031(2118.0, 0.35, 0.62, h4_74262))))), Value(y2_74278), Value((W9_74271 * num(f12031(2119.0, 0.32, 0.5, h4_74262)))), Value((L5_74270 * num(f12031(2120.0, 0.15, 0.25, h4_74262)))), Value((side8_74279 + ((off3_74275 * W9_74271) * num(f12031(2121.0, 0.05, 0.3, h4_74262))))), Value(((end2_74274 * L5_74270) * num(f12031(2122.0, 0.78, 0.92, h4_74262)))), f12031(2123.0, 0.13, 0.19, h4_74262), Value((L5_74270 * num(f12031(2124.0, 0.22, 0.34, h4_74262))))});
double cut3_74281 = (edge8_74269 * W9_74271); double x_74282 = (truthy(edge8_74269) ? ((edge8_74269 > 0.0) ? ((right2_74267 - 0.04) - W9_74271) : ((left_74268 + 0.04) + W9_74271)) : Jmax((left_74268 + (W9_74271 * 1.25)), Jmin((right2_74267 - (W9_74271 * 1.25)), (less(r4_74265, Value(0.27), 0) ? 0.78 : (less(r4_74265, Value(0.5), 0) ? (-0.78) : (less(r4_74265, Value(0.74), 0) ? 0.85 : ({ double t175355 = (-G.LANE_288); (t175355 + (less(r4_74265, Value(0.84), 0) ? 0.72 : (-0.8))); })))))));
const Value t175356 = listOf(f949(B14_74280)); Value len3_74283 = element(t175356, 0.0); Value wide4_74284 = element(t175356, 1.0);
if (truthy(({ const Value t175359 = ({ const Value t175357 = self; ({ const Value t175358[] = {Value((s2_74264 - num(len3_74283))), add(Value(s2_74264), len3_74283)}; invoke(t175357, NM(3219), SITE(110641), t175358, uint32_t(2)); }); }); ({ const Value t175360[] = {Value(function(w12032, "", 1, {Value(x_74282), wide4_74284}, 2))}; invoke(t175359, NM(73), SITE(110642), t175360, uint32_t(1)); }); }))) {
return null;
}
return made(SHAPE(1855), {i_74261, Value(s2_74264), Value(x_74282), len3_74283, wide4_74284, Value((0.6 + (5.0 * num(({ const Value t175361[] = {Value(2101.0)}; call(h4_74262, undefined, t175361, uint32_t(1)); }))))), Value((40.0 * num(({ const Value t175362[] = {Value(2106.0)}; call(h4_74262, undefined, t175362, uint32_t(1)); })))), Value(cut3_74281), B14_74280, B14_74280, Value((-1.0)), Value(0.0)});
}
// when 75907
Value w12051(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74354 = c[0]; 
return ({ const Value t175535[] = {get(q2_74354, NM(268), SITE(110778)), Value(0.6), Value(0.95)}; call(G.ease_267, undefined, t175535, uint32_t(3)); });
}
// function 76469
Value w12097(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value c2_74533 = c.fn->held_()[0]; const double side8_74551 = num(c.fn->held_()[1]); const Value st6_74541 = c.fn->held_()[2]; const Value P15_74538 = c.fn->held_()[3]; const bool white2_74548 = truthy(c.fn->held_()[4]); const Value snow2_74549 = c.fn->held_()[5];   
(void)({ const Value t176387 = c2_74533; ({ const Value t176388[] = {Value(((side8_74551 * num(({ const Value t176389[] = {st6_74541, Value(0.3), Value(0.42)}; call(G.ease_267, undefined, t176389, uint32_t(3)); }))) * 1.45))}; invoke(t176387, NM(279), SITE(111405), t176388, uint32_t(1)); }); });
(void)({ const Value t176390 = self; ({ const Value t176391[] = {c2_74533, ({ const Value t176392[] = {listed({Value(58.0), Value(66.0), Value(70.0)})}; call(P15_74538, undefined, t176392, uint32_t(1)); }), Value(0.0), Value(0.0)}; invoke(t176390, NM(3231), SITE(111406), t176391, uint32_t(4)); }); });
if (white2_74548) {
{
(void)({ const Value t176393 = snow2_74549; set(c2_74533, NM(27), t176393, SITE(111407)); t176393; });
(void)({ const Value t176394 = c2_74533; ({ const Value t176395[] = {Value((-0.33)), Value(1.06), Value(0.68), Value(0.14)}; invoke(t176394, NM(46), SITE(111408), t176395, uint32_t(4)); }); });
}
}
return undefined;
}
// hitch 76721
Value w12117(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74687 = c[0]; Value out10_74688 = c[1]; 
const Value t176765 = K2_74687; needObject(t176765); Value here3_74689 = get(t176765, NM(504), SITE(111749));
if (truthy(({ const bool t176766 = !less(get(here3_74689, NM(2953), SITE(111750)), Value(1.4), 1); t176766 ? Value(t176766) : get(K2_74687, NM(366), SITE(111751)); }))) {
return undefined;
}
double G23_74690 = 5200.0; Value S44_74691 = get(get(self, NM(4), SITE(111752)), NM(516), SITE(111753));
{ Box* i_74692 = box(Value(std::floor(((num(get(K2_74687, NM(613), SITE(111754))) - 5.0) / G23_74690))));
for (bool t176767 = false;; t176767 = true) { if (t176767) { i_74692 = box(i_74692->v); (i_74692->v = Value((num(i_74692->v) + 1.0)));
 } if (!({ Value t176768 = i_74692->v; less(t176768, Value(std::floor((num(add(get(K2_74687, NM(614), SITE(111755)), Value(5.0))) / G23_74690))), 2); })) break;
{
double X_74693 = (num(({ Value t176770 = add(i_74692->v, Value(0.2)); add(t176770, Value((0.6 * num(({ const Value t176769[] = {S44_74691, Value(1340.0), i_74692->v}; call(G.hash_268, undefined, t176769, uint32_t(3)); }))))); })) * G23_74690);
if (((((X_74693 < (num(get(K2_74687, NM(613), SITE(111756))) - 3.0)) || less(Value(X_74693), add(get(K2_74687, NM(614), SITE(111757)), Value(3.0)), 1)) || less(({ const Value t176771[] = {S44_74691, Value(1341.0), i_74692->v}; call(G.hash_268, undefined, t176771, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t176772 = K2_74687; ({ const Value t176773[] = {Value(X_74693), Value(40.0)}; invoke(t176772, NM(530), SITE(111758), t176773, uint32_t(2)); }); })))) {
continue;
}
Value z_74694 = add(get(K2_74687, NM(1601), SITE(111759)), Value(1.6));
(void)({ const Value t176774 = out10_74688; ({ const Value t176775[] = {listed({z_74694, Value(function(w12118, "", 0, {K2_74687, z_74694, here3_74689, Value(X_74693), S44_74691, Value(reinterpret_cast<uint64_t>(i_74692), 0), self}, 2))})}; invoke(t176774, NM(2), SITE(111760), t176775, uint32_t(1)); }); });
}
} }
return undefined;
}
// side8 76789
Value f12126(double d_74753, double k_74754, Value hs_74739, double m3_74726, Value K2_74716, Value q2_74717, Value time_74723, Value z_74725, double slim4_74732, double H7_74728, double tip2_74731, Value G23_74727) { if (missing(k_74754)) k_74754 = 1.0; 
return ({ const Value t176971 = hs_74739; ({ const Value t176972[] = {Value(function(w12127, "", 1, {Value(d_74753), Value(k_74754), Value(m3_74726), K2_74716, q2_74717, time_74723, z_74725, Value(slim4_74732), Value(H7_74728), Value(tip2_74731), G23_74727}, 2))}; invoke(t176971, NM(16), SITE(111904), t176972, uint32_t(1)); }); });
}
// lit 79765
Value w12403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76419 = c[0]; Value T6_76420 = c[1]; const Value t180215 = c[2]; needObject(t180215); Value own9_76421 = get(t180215, NM(459), SITE(114150)); Value zMe_76422 = get(t180215, NM(1526), SITE(114151)); Value len3_76423 = get(t180215, NM(85), SITE(114152)); Value t180216 = get(t180215, NM(392), SITE(114153)); if (t180216.undef()) t180216 = Value(0.0); Value brake_76424 = t180216; 
const Value t180217 = K2_76419; needObject(t180217); Value L5_76425 = get(t180217, NM(207), SITE(114154)); Value mixc18_76426 = get(t180217, NM(480), SITE(114155)); Value dark5_76427 = ({ const Value t180218[] = {get(L5_76425, NM(65), SITE(114156)), Value(0.05), Value(0.55)}; call(G.ease6_2546, undefined, t180218, uint32_t(3)); });
if (less(dark5_76427, Value(0.0), 2)) {
{
for (Walk t180219(get(self, NM(117), SITE(114157))); t180219.next();) { Value p_76429 = t180219.now();
(void)({ const Value t180220 = get(p_76429, NM(178), SITE(114158)); set(p_76429, NM(186), t180220, SITE(114159)); t180220; });
}
return undefined;
}
}
Value S44_76428 = Value(array());
{
Value on14_76430 = ({ const Value t180221 = get(K2_76419, NM(1436), SITE(114160)); !t180221.none() ? t180221 : dark5_76427; });
(void)({ const Value t180222 = S44_76428; ({ const Value t180223[] = {listed({own9_76421, zMe_76422, Value(1.0), Value((num(len3_76423) / 2.0)), on14_76430, Value(({ double t180224 = (num(on14_76430) * 0.3); Jmax(t180224, (less(brake_76424, Value(0.05), 1) ? 1.0 : 0.0)); }))})}; invoke(t180222, NM(2), SITE(114161), t180223, uint32_t(1)); }); });
}
for (Walk t180225(get(T6_76420, NM(117), SITE(114162))); t180225.next();) { Value o_76431 = t180225.now();
if (((!truthy(get(o_76431, NM(757), SITE(114163))) && (std::fabs((num(get(o_76431, NM(103), SITE(114164))) - num(own9_76421))) < 75.0)) && !equal(get(o_76431, NM(152), SITE(114165)), TX(2165)))) {
(void)({ const Value t180226 = S44_76428; ({ const Value t180227[] = {listed({get(o_76431, NM(103), SITE(114166)), ({ const Value t180228 = get(K2_76419, NM(515), SITE(114167)); ({ const Value t180229[] = {get(o_76431, NM(103), SITE(114168)), get(o_76431, NM(81), SITE(114169)), get(o_76431, NM(370), SITE(114170))}; invoke(t180228, NM(522), SITE(114171), t180229, uint32_t(3)); }); }), get(o_76431, NM(370), SITE(114172)), Value((num(({ const Value t180230 = get(o_76431, NM(85), SITE(114173)); truthy(t180230) ? t180230 : Value(4.5); })) / 2.0)), Value((truthy(get(o_76431, NM(393), SITE(114174))) ? 0.0 : (num(dark5_76427) * 0.75))), Value((less(get(o_76431, NM(392), SITE(114176)), Value(0.3), 1) ? 1.0 : (truthy(get(o_76431, NM(393), SITE(114175))) ? 0.0 : (num(dark5_76427) * 0.3))))})}; invoke(t180226, NM(2), SITE(114177), t180227, uint32_t(1)); }); });
}
}
for (Walk t180231(get(self, NM(117), SITE(114178))); t180231.next();) { Value p_76432 = t180231.now();
{
if (equal(get(p_76432, NM(83), SITE(114179)), TX(12328))) {
{
(void)({ const Value t180232 = get(p_76432, NM(178), SITE(114180)); set(p_76432, NM(186), t180232, SITE(114181)); t180232; });
continue;
}
}
Value raw_76433 = ({ const Value t180233 = get(p_76432, NM(1757), SITE(114182)); truthy(t180233) ? t180233 : get(G.RAW2_2551, NM(1189), SITE(114183)); }); Value n3_76434 = (truthy(({ Value t180243; t180243 = ({ const Value t180244 = get(get(K2_76419, NM(515), SITE(114192)), NM(1903), SITE(114193)); if (t180244.none()) goto L180242; get(t180244, NM(93), SITE(114194)); }); L180242: t180243; })) ? get(p_76432, NM(178), SITE(114184)) : ({ const Value t180235 = p_76432; Value t180234 = get(t180235, NM(549), SITE(114185)); if (!truthy(t180234)) { t180234 = (equal(raw_76433, get(G.RAW2_2551, NM(486), SITE(114191))) ? ({ const Value t180236 = get(K2_76419, NM(611), SITE(114187)); ({ const Value t180237[] = {Value(function(w12404, "", 1, {}, 2))}; invoke(t180236, NM(16), SITE(114188), t180237, uint32_t(1)); }); }) : ({ const Value t180240 = ({ const Value t180238 = L5_76425; ({ const Value t180239[] = {raw_76433}; invoke(t180238, NM(193), SITE(114189), t180239, uint32_t(1)); }); }); ({ const Value t180241[] = {Value(function(w12405, "", 1, {}, 2))}; invoke(t180240, NM(16), SITE(114190), t180241, uint32_t(1)); }); })); set(t180235, NM(549), t180234, SITE(114186)); } t180234; }));
Box* w_76435 = box(Value(0.0)); Box* r4_76436 = box(Value(0.0));
for (Walk t180245(S44_76428); t180245.next();) { const Value t180246 = listOf(t180245.now()); Value X_76439 = element(t180246, 0.0); Value z_76440 = element(t180246, 1.0); Value d_76441 = element(t180246, 2.0); Value h4_76442 = element(t180246, 3.0); Value beam2_76443 = element(t180246, 4.0); Value tail4_76444 = element(t180246, 5.0);
{
double x_76445 = ((num(get(p_76432, NM(481), SITE(114195))) - num(X_76439)) * num(d_76441)); double y_76446 = std::fabs((num(get(p_76432, NM(522), SITE(114196))) - num(z_76440)));
if ((((less(beam2_76443, Value(0.02), 1) && (x_76445 > (num(h4_76442) - 1.5))) && less(Value(x_76445), add(h4_76442, Value(40.0)), 0)) && (y_76446 < 9.0))) {
{
double f3_76447 = Jmax(0.0, (x_76445 - num(h4_76442))); double v_76448 = (y_76446 / (1.1 + (f3_76447 * 0.2)));
(void)(w_76435->v = ({ Value t180252 = w_76435->v; add(t180252, Value(({ double t180251 = ({ double t180249 = ((num(beam2_76443) * num(({ const Value t180247[] = {Value(x_76445), Value((num(h4_76442) - 1.5)), add(h4_76442, Value(0.3))}; call(G.ease6_2546, undefined, t180247, uint32_t(3)); }))) * std::exp(((-v_76448) * v_76448))); (t180249 * (1.0 - num(({ const Value t180248[] = {Value(f3_76447), Value(12.0), Value(40.0)}; call(G.ease6_2546, undefined, t180248, uint32_t(3)); })))); }); (t180251 * (1.0 - num(({ const Value t180250[] = {get(p_76432, NM(140), SITE(114197)), Value((1.2 + (f3_76447 * 0.03))), Value((2.6 + (f3_76447 * 0.05)))}; call(G.ease6_2546, undefined, t180250, uint32_t(3)); })))); }))); }));
}
}
if (((less(tail4_76444, Value(0.02), 1) && less(Value(x_76445), h4_76442, 0)) && (x_76445 > ((-num(h4_76442)) - 4.0)))) {
{
double e_76449 = ({ Value t180253 = add(Value(x_76445), h4_76442); Jhypot({num(t180253), Jmax(0.0, (y_76446 - 0.6)), (num(get(p_76432, NM(140), SITE(114198))) - 0.7)}); }); double q2_76450 = (1.0 - (e_76449 / 3.1));
if ((q2_76450 > 0.0)) {
(void)(r4_76436->v = ({ Value t180254 = r4_76436->v; add(t180254, Value(((num(tail4_76444) * q2_76450) * q2_76450))); }));
}
}
}
}
}
(void)(w_76435->v = Value(((Jmin(1.0, num(w_76435->v)) * 0.78) * num(dark5_76427))));
(void)(r4_76436->v = Value(((Jmin(1.0, num(r4_76436->v)) * 0.5) * num(dark5_76427))));
(void)({ const Value t180258 = ({ const Value t180256 = ({ const Value t180255[] = {get(p_76432, NM(178), SITE(114199)), n3_76434, dark5_76427}; call(mixc18_76426, undefined, t180255, uint32_t(3)); }); ({ const Value t180257[] = {Value(function(w12406, "", 2, {raw_76433, Value(reinterpret_cast<uint64_t>(w_76435), 0), Value(reinterpret_cast<uint64_t>(r4_76436), 0)}, 2))}; invoke(t180256, NM(16), SITE(114200), t180257, uint32_t(1)); }); }); set(p_76432, NM(186), t180258, SITE(114201)); t180258; });
}
}
return undefined;
}
// speck 81156
Value w12467(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76801 = c[0]; 
Value p_76802 = ({ const Value t180931 = G.specks_2622; ({ const Value t180932[] = {c2_76801}; invoke(t180931, NM(75), SITE(114645), t180932, uint32_t(1)); }); });
if (({ Value t180933 = p_76802; equal(t180933, ({ 0.0; undefined; })); })) {
{
const Value t180934 = f1990(Value(128.0), Value(128.0), undefined, undefined); needObject(t180934); Value can5_76803 = get(t180934, NM(918), SITE(114646)); Value g_76804 = get(t180934, NM(127), SITE(114647)); Value d_76805 = ({ Value t180936; t180936 = ({ const Value t180937 = g_76804; const Value t180938 = get(t180937, NM(882), SITE(114648)); if (t180938.none()) goto L180935; ({ const Value t180939[] = {Value(128.0), Value(128.0)}; call(t180938, t180937, t180939, uint32_t(2)); }); }); L180935: t180936; });
if (truthy(d_76805)) {
{
{ double i_76806 = 0.0;
for (; (i_76806 < 16384.0); (i_76806 = (i_76806 + 1.0))) {
{
double v_76807 = ({ double t180944 = (num(({ Value t180941 = G.GRAIN_271; element(t180941, double(i32((i_76806 * 5.0)) & i32(8191.0))); })) * 128.0); (t180944 + (num(({ Value t180943 = G.GRAIN_271; element(t180943, double(i32(({ double t180942 = (i_76806 * 3.0); (t180942 + (double(i32(i_76806) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_76808 = (i_76806 * 4.0);
(void)({ const double t180945 = v_76807; put(get(d_76805, NM(235), SITE(114649)), Value(o_76808), Value(t180945)); t180945; });
(void)({ const double t180946 = v_76807; put(get(d_76805, NM(235), SITE(114650)), Value((o_76808 + 1.0)), Value(t180946)); t180946; });
(void)({ const double t180947 = v_76807; put(get(d_76805, NM(235), SITE(114651)), Value((o_76808 + 2.0)), Value(t180947)); t180947; });
(void)({ const double t180948 = 255.0; put(get(d_76805, NM(235), SITE(114652)), Value((o_76808 + 3.0)), Value(t180948)); t180948; });
}
} }
(void)({ const Value t180949 = g_76804; ({ const Value t180950[] = {d_76805, Value(0.0), Value(0.0)}; invoke(t180949, NM(243), SITE(114653), t180950, uint32_t(3)); }); });
}
}
(void)(p_76802 = ({ const Value t180957 = ({ const Value t180956 = d_76805; !truthy(t180956) ? t180956 : ({ Value t180952; t180952 = ({ const Value t180953 = c2_76801; const Value t180954 = get(t180953, NM(3262), SITE(114654)); if (t180954.none()) goto L180951; ({ const Value t180955[] = {can5_76803, TX(12329)}; call(t180954, t180953, t180955, uint32_t(2)); }); }); L180951: t180952; }); }); truthy(t180957) ? t180957 : null; }));
(void)({ const Value t180958 = G.specks_2622; ({ const Value t180959[] = {c2_76801, p_76802}; invoke(t180958, NM(76), SITE(114655), t180959, uint32_t(2)); }); });
}
}
return p_76802;
}
// pine 81995
Value w12528(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77208 = c[0]; 
double b_77209 = (0.06 * (num(({ const Value t181848[] = {s2_77208, Value(1.0)}; call(G.hash_268, undefined, t181848, uint32_t(2)); })) - 0.3)); Value l_77210 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_77209)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_77209)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t181849 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_77209)), Value(0.66)}), listed({Value((0.018 + b_77209)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_77210, NM(52), t181849, SITE(115280)); t181849; });
return l_77210;
}
// tower2 87219
Value w12575(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77467 = c[0]; Value P15_77468 = c[1]; Value a2_77469 = c[2]; Value w_77470 = c[3]; Value h4_77471 = c[4]; Value s2_77472 = c[5]; Value t182317 = c[6]; if (t182317.undef()) t182317 = G.PALE3_2719; Value col_77473 = t182317; Value t182318 = c[7]; if (t182318.undef()) t182318 = Value((-14.0)); Value low9_77474 = t182318; 
double n3_77475 = 9.0; Value L5_77476 = Value(array()); Value R_2_77477 = Value(array());
{ double e_77482 = 0.0;
for (; (e_77482 <= n3_77475); (e_77482 = (e_77482 + 1.0))) {
{
double u_77483 = (e_77482 / n3_77475); double t_77484 = (1.0 - (0.42 * Jpow(u_77483, 1.6)));
(void)({ const Value t182320 = L5_77476; ({ const Value t182321[] = {listed({Value((num(a2_77469) - (num(w_77470) * ((0.5 * t_77484) + (0.07 * (num(({ const Value t182322[] = {s2_77472, Value(e_77482)}; call(G.hash_268, undefined, t182322, uint32_t(2)); })) - 0.4)))))), Value((num(h4_77471) * u_77483))})}; invoke(t182320, NM(2), SITE(115520), t182321, uint32_t(1)); }); });
(void)({ const Value t182323 = R_2_77477; ({ const Value t182324[] = {listed({add(a2_77469, Value((num(w_77470) * ((0.5 * t_77484) + (0.07 * (num(({ const Value t182325[] = {s2_77472, Value(e_77482), Value(1.0)}; call(G.hash_268, undefined, t182325, uint32_t(3)); })) - 0.4)))))), Value((num(h4_77471) * u_77483))})}; invoke(t182323, NM(2), SITE(115521), t182324, uint32_t(1)); }); });
}
} }
Value top3_77478 = listed({listed({Value((num(a2_77469) - (num(w_77470) * 0.2))), Value((num(h4_77471) * 1.03))}), listed({Value((num(a2_77469) - (num(w_77470) * 0.06))), Value((num(h4_77471) * (1.06 + (0.06 * num(({ const Value t182326[] = {s2_77472, Value(7.0)}; call(G.hash_268, undefined, t182326, uint32_t(2)); }))))))}), listed({add(a2_77469, Value((num(w_77470) * 0.08))), Value((num(h4_77471) * 1.02))}), listed({add(a2_77469, Value((num(w_77470) * 0.2))), Value((num(h4_77471) * 1.045))})});
(void)({ const Value t182327 = P15_77468; ({ const Value t182328[] = {({ Arr* t182329 = array(5); t182329->push(listed({Value((num(a2_77469) - (num(w_77470) * 0.62))), low9_77474})); spread(t182329, L5_77476); spread(t182329, top3_77478); spread(t182329, ({ const Value t182330 = R_2_77477; invoke(t182330, NM(59), SITE(115522), nullptr, uint32_t(0)); })); t182329->push(listed({add(a2_77469, Value((num(w_77470) * 0.64))), low9_77474})); Value{t182329}; }), ({ const Value t182331 = K2_77467; ({ const Value t182332[] = {col_77473, Value(0.22)}; invoke(t182331, NM(512), SITE(115523), t182332, uint32_t(2)); }); })}; invoke(t182327, NM(487), SITE(115524), t182328, uint32_t(2)); }); });
(void)({ const Value t182333 = P15_77468; ({ const Value t182334[] = {({ Arr* t182335 = array(5); t182335->push(listed({add(a2_77469, Value((num(w_77470) * 0.06))), Value((num(h4_77471) * 1.02))})); spread(t182335, ({ const Value t182336 = R_2_77477; ({ const Value t182337[] = {Value(function(w12576, "", 1, {}, 2))}; invoke(t182336, NM(16), SITE(115525), t182337, uint32_t(1)); }); })); t182335->push(listed({add(a2_77469, Value((num(w_77470) * 0.64))), low9_77474})); t182335->push(listed({add(a2_77469, Value((num(w_77470) * 0.1))), low9_77474})); t182335->push(listed({add(a2_77469, Value((num(w_77470) * 0.16))), Value((num(h4_77471) * 0.4))})); Value{t182335}; }), Value(0.2)}; invoke(t182333, NM(215), SITE(115526), t182334, uint32_t(2)); }); });
Value q2_77479 = Value(array());
{ double e_77487 = 1.0;
for (; (e_77487 < 8.0); (e_77487 = (e_77487 + 1.0))) {
{
double u_77488 = (e_77487 / 8.0); double k_77489 = (0.4 * (1.0 - (0.4 * u_77488)));
(void)({ const Value t182339 = q2_77479; ({ const Value t182340[] = {listed({listed({Value((num(a2_77469) - (num(w_77470) * k_77489))), Value((num(h4_77471) * u_77488))}), listed({Value((num(a2_77469) - ((num(w_77470) * k_77489) * 0.2))), Value((num(h4_77471) * (u_77488 + 0.012)))}), listed({add(a2_77469, Value(({ double t182342 = (num(w_77470) * k_77489); (t182342 * num(({ const Value t182341[] = {s2_77472, Value(e_77487), Value(3.0)}; call(G.hash_268, undefined, t182341, uint32_t(3)); }))); }))), Value((num(h4_77471) * (u_77488 - 0.01)))})})}; invoke(t182339, NM(2), SITE(115527), t182340, uint32_t(1)); }); });
}
} }
(void)({ const Value t182343 = P15_77468; ({ const Value t182344[] = {q2_77479, ({ const Value t182345 = K2_77467; ({ const Value t182346[] = {(less(get(K2_77467, NM(559), SITE(115528)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t182345, NM(479), SITE(115529), t182346, uint32_t(2)); }); }), Value(0.9)}; invoke(t182343, NM(210), SITE(115530), t182344, uint32_t(3)); }); });
Value v_77480 = Value(array());
{ double e_77490 = 0.0;
for (; (e_77490 < 5.0); (e_77490 = (e_77490 + 1.0))) {
{
Value x_77491 = add(a2_77469, Value(((num(w_77470) * (num(({ const Value t182348[] = {s2_77472, Value(e_77490), Value(5.0)}; call(G.hash_268, undefined, t182348, uint32_t(3)); })) - 0.5)) * 0.7))); double y_77492 = (num(h4_77471) * (0.35 + (0.55 * num(({ const Value t182349[] = {s2_77472, Value(e_77490), Value(6.0)}; call(G.hash_268, undefined, t182349, uint32_t(3)); })))));
(void)({ const Value t182350 = v_77480; ({ const Value t182351[] = {listed({listed({x_77491, Value(y_77492)}), listed({add(x_77491, Value((num(w_77470) * 0.03))), Value((y_77492 - (num(h4_77471) * 0.16)))}), listed({Value((num(x_77491) - (num(w_77470) * 0.01))), Value((y_77492 - (num(h4_77471) * 0.3)))})})}; invoke(t182350, NM(2), SITE(115531), t182351, uint32_t(1)); }); });
}
} }
(void)({ const Value t182352 = P15_77468; ({ const Value t182353[] = {v_77480, ({ const Value t182354 = K2_77467; ({ const Value t182355[] = {G.BLACK3_1032, Value(0.3)}; invoke(t182354, NM(479), SITE(115532), t182355, uint32_t(2)); }); }), Value(0.8)}; invoke(t182352, NM(210), SITE(115533), t182353, uint32_t(3)); }); });
Value f3_77481 = ({ const Value t182356 = get(get(K2_77467, NM(207), SITE(115534)), NM(870), SITE(115535)); truthy(t182356) ? t182356 : Value(0.0); });
if (less(f3_77481, Value(0.05), 1)) {
{
(void)({ const Value t182357 = P15_77468; ({ const Value t182358[] = {({ Arr* t182359 = array(5); t182359->push(listed({Value((num(a2_77469) - (num(w_77470) * 0.5))), Value((num(h4_77471) * 0.2))})); spread(t182359, ({ const Value t182360 = L5_77476; ({ const Value t182361[] = {Value(2.0)}; invoke(t182360, NM(74), SITE(115536), t182361, uint32_t(1)); }); })); spread(t182359, top3_77478); t182359->push(listed({add(a2_77469, Value((num(w_77470) * 0.3))), Value((num(h4_77471) * 0.9))})); t182359->push(listed({add(a2_77469, Value((num(w_77470) * 0.1))), Value((num(h4_77471) * 0.2))})); Value{t182359}; })}; invoke(t182357, NM(314), SITE(115537), t182358, uint32_t(1)); }); });
(void)({ Value t182365 = get(K2_77467, NM(186), SITE(115539)); ({ const Value t182364 = ({ const Value t182362 = K2_77467; ({ const Value t182363[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_77481)))}; invoke(t182362, NM(479), SITE(115538), t182363, uint32_t(2)); }); }); set(t182365, NM(27), t182364, SITE(115540)); t182364; }); });
(void)({ const Value t182366 = get(K2_77467, NM(186), SITE(115541)); invoke(t182366, NM(204), SITE(115542), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at19 87812
Value f12617(double u_77849, Value i_77835, double z1_77842, Value K2_77834, Value s0_77841, double dir_77837) { 
double z_77850 = ({ Value t183529 = get(i_77835, NM(522), SITE(116249)); (num(t183529) * Jpow((z1_77842 / num(get(i_77835, NM(522), SITE(116250)))), u_77849)); }); double m3_77851 = ({ Value t183530 = get(K2_77834, NM(116), SITE(116251)); (num(t183530) / num(add(Value(z_77850), get(K2_77834, NM(517), SITE(116252))))); }); Value a2_77852 = add(s0_77841, Value((dir_77837 * (13.0 + (0.42 * (z_77850 - num(get(i_77835, NM(522), SITE(116253)))))))));
return made(SHAPE(1893), {Value(m3_77851), ({ const Value t183531 = K2_77834; ({ const Value t183532[] = {a2_77852, Value(z_77850)}; invoke(t183531, NM(523), SITE(116254), t183532, uint32_t(2)); }); }), ({ const Value t183533 = K2_77834; ({ const Value t183534[] = {({ const Value t183535 = get(K2_77834, NM(104), SITE(116255)); ({ const Value t183536[] = {a2_77852, Value(z_77850)}; invoke(t183535, NM(81), SITE(116256), t183536, uint32_t(2)); }); }), Value(z_77850)}; invoke(t183533, NM(524), SITE(116257), t183534, uint32_t(2)); }); })});
}
// chestnuts 89143
Value w12781(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78550 = c[0]; Value q2_78551 = c[1]; Value T6_78552 = c[2]; 
Value P15_78553 = f419(K2_78550, T6_78552, undefined); double glow4_78554 = (0.4 + (0.4 * num(get(get(K2_78550, NM(207), SITE(117173)), NM(65), SITE(117174)))));
(void)({ const Value t184965 = P15_78553; ({ const Value t184966[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t184965, NM(496), SITE(117175), t184966, uint32_t(5)); }); });
(void)({ const Value t184967 = P15_78553; ({ const Value t184968[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t184967, NM(490), SITE(117176), t184968, uint32_t(5)); }); });
(void)({ const Value t184969 = P15_78553; ({ const Value t184970[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t184971 = K2_78550; ({ const Value t184972[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow4_78554)}; invoke(t184971, NM(479), SITE(117177), t184972, uint32_t(2)); }); })}; invoke(t184969, NM(488), SITE(117178), t184970, uint32_t(5)); }); });
(void)({ const Value t184973 = P15_78553; ({ const Value t184974[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t184973, NM(499), SITE(117179), t184974, uint32_t(7)); }); });
(void)({ const Value t184975[] = {P15_78553, TX(12460), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board3_2820, undefined, t184975, uint32_t(7)); });
if (less(get(get(K2_78550, NM(504), SITE(117180)), NM(542), SITE(117181)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t184976[] = {K2_78550, q2_78551, Value((-1.6)), made(SHAPE(1907), {Value(1.0), Value(3.0), TX(12461), TX(1079)})}; call(G.one6_2814, undefined, t184976, uint32_t(4)); });
{ double e_78555 = 0.0;
for (; (e_78555 < 3.0); (e_78555 = (e_78555 + 1.0))) {
(void)({ const Value t184978[] = {K2_78550, q2_78551, Value((3.4 + e_78555)), made(SHAPE(1906), {Value((-1.0)), Value(3.0), TX(11747), ((e_78555 == 1.0) ? TX(1077) : ({ 0.0; undefined; }))}), Value((e_78555 + 1.0))}; call(G.one6_2814, undefined, t184978, uint32_t(5)); });
} }
return undefined;
}
// slide2 89904
Value w12846(const Call& c) { (void)c;     Value d_78847 = c[0]; Value dx_78848 = c[1]; 
return ({ const Value t185693 = d_78847; ({ const Value t185694[] = {regex(TX(12496), "g"), Value(function(w12847, "", 3, {dx_78848}, 2))}; invoke(t185693, NM(1662), SITE(117611), t185694, uint32_t(2)); }); });
}
// add2 90215
Value w12902(const Call& c) { Globals& G = *now_; (void)c;     Value name_79086 = c[0]; Value q2_79087 = c[1]; 
for (Walk t186048(listed({TX(74), TX(11818), TX(199), TX(2563), TX(2398), TX(11819), TX(11820)})); t186048.next();) { Value k_79088 = t186048.now();
if (equal(Value(kindOf(element(q2_79087, k_79088))), TX(495))) {
(void)({ const Value t186050 = ({ const Value t186049[] = {element(q2_79087, k_79088)}; call(G.P24_2843, undefined, t186049, uint32_t(1)); }); put(q2_79087, k_79088, t186050); t186050; });
}
}
(void)({ const Value t186052 = G.CARS_1680; const Value t186053 = name_79086; Value t186051 = element(t186052, t186053); if (!truthy(t186051)) { t186051 = q2_79087; put(t186052, t186053, t186051); } t186051; });
return undefined;
}
// function 90972
Value w12931(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79293 = c.fn->held_()[0]; const Value i_79294 = c.fn->held_()[1];   
return ({ const Value t186912[] = {K2_79293, i_79294, Value((-7.8)), Value((num(get(i_79294, NM(522), SITE(118261))) - 1.0)), Value((31.0 + Jmod(num(get(i_79294, NM(516), SITE(118262))), 60.0))), made(SHAPE(1576), {TX(1323), TX(2172)})}; call(G.people2_2883, undefined, t186912, uint32_t(6)); });
}
// patrol 91412
Value w12994(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79653 = c[0]; Value q2_79654 = c[1]; Value T6_79655 = c[2]; 
Value fast_79656 = ({ const Value t187981 = ({ const Value t187979 = get(get(K2_79653, NM(504), SITE(119012)), NM(708), SITE(119013)); !truthy(t187979) ? t187979 : Value(({ double t187978 = (num(get(K2_79653, NM(296), SITE(119014))) * 3.6); (t187978 > (num(get(get(K2_79653, NM(504), SITE(119015)), NM(708), SITE(119016))) * 1.12)); })); }); !truthy(t187981) ? t187981 : Value((std::fabs(({ Value t187980 = get(K2_79653, NM(103), SITE(119017)); (num(t187980) - num(get(q2_79654, NM(103), SITE(119018)))); })) < 130.0)); });
(void)({ const Value t187982 = K2_79653; ({ const Value t187983[] = {made(SHAPE(1935), {(truthy(get(G.CARS_1680, NM(2888), SITE(119019))) ? TX(12593) : TX(763)), get(q2_79654, NM(103), SITE(119020)), Value(1.0), Value(0.0), Value(4.7), TX(725), TX(723), TX(749), Value(true), Value(0.0), fast_79656, Value(1.0)}), get(q2_79654, NM(522), SITE(119021)), get(get(K2_79653, NM(515), SITE(119022)), NM(42), SITE(119023))}; invoke(t187982, NM(1604), SITE(119024), t187983, uint32_t(3)); }); });
const Value t187984 = K2_79653; needObject(t187984); Value c2_79657 = get(t187984, NM(186), SITE(119025)); Value P15_79658 = ({ const Value t187985[] = {K2_79653, q2_79654, T6_79655}; call(G.straight2_2886, undefined, t187985, uint32_t(3)); });
if (!truthy(get(G.CARS_1680, NM(2888), SITE(119026)))) {
(void)({ const Value t187986 = P15_79658; ({ const Value t187987[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t187988 = T6_79655; ({ const Value t187989[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t187988, NM(204), SITE(119027), t187989, uint32_t(1)); }); }), Value(false)}; invoke(t187986, NM(488), SITE(119028), t187987, uint32_t(6)); }); });
}
if (truthy(fast_79656)) {
(void)({ const Value t187990[] = {K2_79653, ({ const Value t187991 = P15_79658; ({ const Value t187992[] = {Value((-0.4))}; invoke(t187991, NM(481), SITE(119029), t187992, uint32_t(1)); }); }), ({ const Value t187993 = P15_79658; ({ const Value t187994[] = {Value(1.5)}; invoke(t187993, NM(485), SITE(119030), t187994, uint32_t(1)); }); }), Value((5.0 * num(get(T6_79655, NM(302), SITE(119031))))), ((Jmod((num(get(K2_79653, NM(507), SITE(119032))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow2_2848, undefined, t187990, uint32_t(6)); });
}
(void)({ c2_79657; undefined; });
(void)({ const Value t187995 = K2_79653; ({ const Value t187996[] = {Value((num(get(q2_79654, NM(103), SITE(119033))) - 3.4)), get(q2_79654, NM(522), SITE(119034)), made(SHAPE(1936), {TX(12594), TX(12595), TX(12596), Value(2.0), TX(757), TX(635), Value((-1.0))})}; invoke(t187995, NM(579), SITE(119035), t187996, uint32_t(3)); }); });
return undefined;
}
// function 92892
Value w13112(const Call& c) { Globals& G = *now_; (void)c;     Value e_80129 = c[0]; 
return ({ const Value t188879 = ({ const Value t188878[] = {e_80129}; call(G.warm8_2962, undefined, t188878, uint32_t(1)); }); !truthy(t188879) ? t188879 : Value(less(get(get(e_80129, NM(504), SITE(119568)), NM(608), SITE(119569)), Value(22.0), 1)); });
}
// rim 93200
Value w13125(const Call& c) { Globals& G = *now_; (void)c;     Value X_80153 = c[0]; Value z_80154 = c[1]; Value base11_80155 = c[2]; Value k_80156 = c[3]; Value sd_80157 = c[4]; 
if (less(z_80154, Value(55.0), 0)) {
return base11_80155;
}
Value e_80158 = ({ const Value t188901[] = {sd_80157, X_80153}; call(G.edge5_2978, undefined, t188901, uint32_t(2)); }); Value top3_80159 = (less(z_80154, Value(300.0), 0) ? base11_80155 : Value((num(base11_80155) - 3.0))); double low9_80160 = (G.RIM2_2971 - num(top3_80159));
if (less(z_80154, e_80158, 0)) {
return Value(({ Value t188906 = add(base11_80155, Value(({ double t188903 = (0.4 + (0.012 * (num(z_80154) - 53.0))); (t188903 * num(({ const Value t188902[] = {sd_80157, k_80156, Value((num(X_80153) / 60.0))}; call(G.noise_269, undefined, t188902, uint32_t(3)); }))); }))); (num(t188906) - ({ double t188905 = (num(z_80154) * 0.055); (t188905 * num(({ const Value t188904[] = {Value((num(z_80154) - num(e_80158))), Value((-34.0)), Value(0.0)}; call(G.ease_267, undefined, t188904, uint32_t(3)); }))); })); }));
}
if (less(z_80154, Value(5000.0), 0)) {
{
double at19_80161 = (less(z_80154, Value(100.0), 0) ? 0.0 : (less(z_80154, Value(1000.0), 0) ? 1.0 : 2.0)); double w_80162 = ((num(z_80154) * num(element(listed({Value(0.6), Value(0.8), Value(0.7)}), at19_80161))) + 220.0); double q2_80163 = ({ double t188911 = ({ double t188909 = (Jpow(num(({ const Value t188907[] = {sd_80157, add(Value(1964.0), k_80156), Value((num(X_80153) / w_80162))}; call(G.ridge3_2976, undefined, t188907, uint32_t(3)); })), 1.5) * 0.8); (t188909 + (0.24 * num(({ const Value t188908[] = {sd_80157, add(Value(1970.0), k_80156), Value((num(X_80153) / (w_80162 * 0.3)))}; call(G.ridge3_2976, undefined, t188908, uint32_t(3)); })))); }); (t188911 + (0.05 * num(({ const Value t188910[] = {sd_80157, add(Value(1975.0), k_80156), Value((num(X_80153) / (w_80162 * 0.08)))}; call(G.noise_269, undefined, t188910, uint32_t(3)); })))); }); double u_80164 = (less(z_80154, Value(100.0), 0) ? (-0.4) : (less(z_80154, Value(1000.0), 0) ? ((-0.5) + (1.62 * q2_80163)) : (less(z_80154, Value(2000.0), 0) ? (0.1 + (0.95 * q2_80163)) : (0.28 + (0.72 * q2_80163)))));
return Value(((num(({ const Value t188912[] = {Value(u_80164)}; call(G.strat_2975, undefined, t188912, uint32_t(1)); })) - low9_80160) - ((u_80164 >= 0.925) ? 0.0 : 10.0)));
}
}
if (less(z_80154, Value(9000.0), 0)) {
{
double q2_80165 = ({ double t188917 = ({ double t188915 = (Jpow(num(({ const Value t188913[] = {sd_80157, Value(1980.0), Value((num(X_80153) / 3300.0))}; call(G.ridge3_2976, undefined, t188913, uint32_t(3)); })), 1.4) * 0.62); (t188915 + (0.34 * num(({ const Value t188914[] = {sd_80157, Value(1981.0), Value((num(X_80153) / 1250.0))}; call(G.ridge3_2976, undefined, t188914, uint32_t(3)); })))); }); (t188917 + (0.1 * num(({ const Value t188916[] = {sd_80157, Value(1982.0), Value((num(X_80153) / 420.0))}; call(G.ridge3_2976, undefined, t188916, uint32_t(3)); })))); });
return ({ const Value t188918[] = {Value((0.12 + (0.82 * q2_80165)))}; call(G.strat_2975, undefined, t188918, uint32_t(1)); });
}
}
if (less(z_80154, Value(20000.0), 0)) {
{
double q2_80166 = (0.5 + (0.5 * num(({ const Value t188919[] = {sd_80157, Value(1983.0), Value((num(X_80153) / 5200.0))}; call(G.noise_269, undefined, t188919, uint32_t(3)); })))); double g_80167 = ({ double t188922 = (num(({ const Value t188920[] = {sd_80157, Value(1984.0), Value((num(X_80153) / 1700.0))}; call(G.ridge3_2976, undefined, t188920, uint32_t(3)); })) * 0.5); (t188922 + (0.5 * num(({ const Value t188921[] = {sd_80157, Value(1985.0), Value((num(X_80153) / 620.0))}; call(G.ridge3_2976, undefined, t188921, uint32_t(3)); })))); });
return ({ Value t188925 = ({ const Value t188923[] = {Value(((0.74 + (0.42 * q2_80166)) - (0.3 * (1.0 - g_80167))))}; call(G.strat_2975, undefined, t188923, uint32_t(1)); }); add(t188925, ({ const Value t188924[] = {z_80154}; call(G.dip_2977, undefined, t188924, uint32_t(1)); })); });
}
}
return Value(({ double t188929 = ({ double t188927 = (G.RIM2_2971 + 262.0); (t188927 + (40.0 * num(({ const Value t188926[] = {sd_80157, Value(1986.0), Value((num(X_80153) / 16000.0))}; call(G.noise_269, undefined, t188926, uint32_t(3)); })))); }); (t188929 + (12.0 * num(({ const Value t188928[] = {sd_80157, Value(1987.0), Value((num(X_80153) / 3000.0))}; call(G.noise_269, undefined, t188928, uint32_t(3)); })))); }));
}
// species 93666
Value w13139(const Call& c) { (void)c;     Value r4_80203 = c[0]; 
return (less(r4_80203, Value(0.5), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_80203, Value(0.72), 0) ? listed({TX(12835), Value(2.0), Value(4.6)}) : (less(r4_80203, Value(0.86), 0) ? listed({TX(12634), Value(0.6), Value(1.4)}) : listed({TX(504), Value(0.7), Value(2.8)}))));
}
// cliffhouse 94090
Value w13194(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80528 = c[0]; Value i_80529 = c[1]; Value T6_80530 = c[2]; 
Value P15_80531 = ({ const Value t189688[] = {K2_80528, T6_80530, made(SHAPE(1560), {({ const Value t189689 = K2_80528; ({ const Value t189690[] = {Value(0.95), get(T6_80530, NM(302), SITE(119985))}; invoke(t189689, NM(34), SITE(119986), t189690, uint32_t(2)); }); }), Value((less(({ const Value t189691 = T6_80530; ({ const Value t189692[] = {Value(1.0)}; invoke(t189691, NM(61), SITE(119987), t189692, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3000, undefined, t189688, uint32_t(3)); }); Value s2_80532 = get(i_80529, NM(516), SITE(119988)); Value l_80533 = listed({listed({Value((-210.0)), Value((-50.0))}), listed({Value((-190.0)), Value((-22.0))}), listed({Value((-150.0)), Value((-8.0))}), listed({Value((-146.0)), Value(8.0)}), listed({Value((-118.0)), Value(14.0)}), listed({Value((-112.0)), Value(30.0)}), listed({Value((-84.0)), Value(35.0)}), listed({Value((-78.0)), Value(42.0)})});
{ double e_80535 = 0.0;
for (; (e_80535 <= 10.0); (e_80535 = (e_80535 + 1.0))) {
(void)({ const Value t189694 = l_80533; ({ const Value t189695[] = {listed({Value(((-66.0) + (e_80535 * 12.6))), Value((44.0 + (5.0 * num(({ const Value t189696[] = {s2_80532, Value(e_80535)}; call(G.hash_268, undefined, t189696, uint32_t(2)); })))))})}; invoke(t189694, NM(2), SITE(119989), t189695, uint32_t(1)); }); });
} }
(void)({ const Value t189697 = l_80533; ({ const Value t189698[] = {listed({Value(72.0), Value(40.0)}), listed({Value(80.0), Value(26.0)}), listed({Value(112.0), Value(22.0)}), listed({Value(120.0), Value(6.0)}), listed({Value(152.0), Value(0.0)}), listed({Value(180.0), Value((-20.0))}), listed({Value(206.0), Value((-50.0))})}; invoke(t189697, NM(2), SITE(119990), t189698, uint32_t(7)); }); });
(void)({ const Value t189699[] = {K2_80528, P15_80531, l_80533, G.RED11_3002, Value(9.0), Value(0.28)}; call(G.beds_3012, undefined, t189699, uint32_t(6)); });
(void)({ const Value t189700 = P15_80531; ({ const Value t189701[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), listed({Value(66.0), Value(40.0), Value(38.0)}), Value(false)}; invoke(t189700, NM(487), SITE(119991), t189701, uint32_t(3)); }); });
Value st6_80534 = listed({Value(206.0), Value(168.0), Value(128.0)});
{ double e_80536 = 0.0;
for (; (e_80536 < 9.0); (e_80536 = (e_80536 + 1.0))) {
{
double a2_80537 = ((-40.0) + (e_80536 * 9.4)); double h4_80538 = (4.0 + (6.0 * num(({ const Value t189703[] = {s2_80532, Value(e_80536), Value(4.0)}; call(G.hash_268, undefined, t189703, uint32_t(3)); })))); double w_80539 = (6.0 + (2.6 * num(({ const Value t189704[] = {s2_80532, Value(e_80536), Value(5.0)}; call(G.hash_268, undefined, t189704, uint32_t(3)); }))));
if ((e_80536 == 3.0)) {
{
(void)({ const Value t189705 = P15_80531; ({ const Value t189706[] = {Value(a2_80537), Value(14.0), Value(6.0), Value(13.0), st6_80534, Value(5.0)}; invoke(t189705, NM(496), SITE(119992), t189706, uint32_t(6)); }); });
(void)({ const Value t189707 = P15_80531; ({ const Value t189708[] = {Value((a2_80537 + 2.4)), Value(22.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), Value(1.0), made(SHAPE(1565), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t189707, NM(495), SITE(119993), t189708, uint32_t(10)); }); });
continue;
}
}
(void)({ const Value t189709 = P15_80531; ({ const Value t189710[] = {Value(a2_80537), Value(14.0), Value(w_80539), Value(h4_80538), (truthy(double(i32(e_80536) & i32(1.0))) ? st6_80534 : listed({Value(190.0), Value(150.0), Value(112.0)}))}; invoke(t189709, NM(488), SITE(119994), t189710, uint32_t(5)); }); });
(void)({ const Value t189711 = P15_80531; ({ const Value t189712[] = {Value((a2_80537 + 1.4)), Value(15.4), Value(2.0), Value(((h4_80538 > 7.0) ? 2.0 : 1.0)), Value(2.8), Value(3.4), Value(0.9), Value(1.3), Value(1.0), made(SHAPE(1565), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t189711, NM(495), SITE(119995), t189712, uint32_t(10)); }); });
}
} }
(void)({ const Value t189713 = P15_80531; ({ const Value t189714[] = {listed({listed({listed({Value((-14.0)), Value(14.0)}), listed({Value((-12.6)), Value(22.0)})}), listed({listed({Value((-13.0)), Value(14.0)}), listed({Value((-11.6)), Value(22.0)})}), listed({listed({Value(21.0), Value(14.0)}), listed({Value(22.0), Value(20.0)})}), listed({listed({Value(22.0), Value(14.0)}), listed({Value(23.0), Value(20.0)})})}), listed({Value(120.0), Value(88.0), Value(64.0)}), Value(1.0)}; invoke(t189713, NM(210), SITE(119996), t189714, uint32_t(3)); }); });
(void)({ const Value t189715 = P15_80531; ({ const Value t189716[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), Value(0.16), Value(0.3)}; invoke(t189715, NM(493), SITE(119997), t189716, uint32_t(3)); }); });
return undefined;
}
// function 95104
Value w13286(const Call& c) { (void)c;     Value a2_81131 = c[0]; 
return listed({listed({a2_81131, Value(0.0)}), listed({a2_81131, Value(11.0)})});
}
// grainbins 95112
Value w13287(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81134 = c[0]; Value i_81135 = c[1]; Value T6_81136 = c[2]; 
Value P15_81137 = ({ const Value t191488[] = {K2_81134, T6_81136, made(SHAPE(273), {Value((less(({ const Value t191489 = T6_81136; ({ const Value t191490[] = {Value(1.0)}; invoke(t191489, NM(61), SITE(121075), t191490, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3000, undefined, t191488, uint32_t(3)); }); Value q2_81138 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_81139 = 0.0;
for (; (e_81139 < 4.0); (e_81139 = (e_81139 + 1.0))) {
{
double a2_81140 = ((-20.0) + (e_81139 * 8.6)); double w_81141 = 7.6; Value h4_81142 = ({ Value t191492 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t191492, e_81139); });
(void)({ const Value t191493 = P15_81137; ({ const Value t191494[] = {Value(a2_81140), Value((-0.5)), Value(w_81141), h4_81142, q2_81138}; invoke(t191493, NM(496), SITE(121076), t191494, uint32_t(5)); }); });
(void)({ const Value t191495 = P15_81137; ({ const Value t191496[] = {({ const Value t191497 = global(NM(122), SITE(121077)); ({ const Value t191498[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w13288, "", 2, {Value(a2_81140), h4_81142, Value(w_81141)}, 2))}; invoke(t191497, NM(123), SITE(121078), t191498, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t191495, NM(210), SITE(121079), t191496, uint32_t(3)); }); });
(void)({ const Value t191499 = P15_81137; ({ const Value t191500[] = {listed({listed({Value((a2_81140 - 0.2)), Value((num(h4_81142) - 0.5))}), listed({Value((a2_81140 + (w_81141 * 0.42))), add(h4_81142, Value(2.6))}), listed({Value((a2_81140 + (w_81141 * 0.58))), add(h4_81142, Value(2.6))}), listed({Value(((a2_81140 + w_81141) + 0.2)), Value((num(h4_81142) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t191499, NM(487), SITE(121080), t191500, uint32_t(2)); }); });
}
} }
(void)({ const Value t191501 = P15_81137; ({ const Value t191502[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t191501, NM(488), SITE(121081), t191502, uint32_t(5)); }); });
(void)({ const Value t191503 = P15_81137; ({ const Value t191504[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t191503, NM(210), SITE(121082), t191504, uint32_t(3)); }); });
(void)({ const Value t191505 = P15_81137; ({ const Value t191506[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t191505, NM(133), SITE(121083), t191506, uint32_t(4)); }); });
(void)({ const Value t191507 = P15_81137; ({ const Value t191508[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t191507, NM(488), SITE(121084), t191508, uint32_t(5)); }); });
(void)({ const Value t191509 = P15_81137; ({ const Value t191510[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t191511 = P15_81137; ({ const Value t191512[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t191511, NM(491), SITE(121085), t191512, uint32_t(1)); }); })}; invoke(t191509, NM(487), SITE(121086), t191510, uint32_t(2)); }); });
(void)({ const Value t191513 = K2_81134; ({ const Value t191514[] = {made(SHAPE(1548), {TX(12528), Value((num(get(i_81135, NM(103), SITE(121087))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(2082), Value(0.0), Value(1.0)}), Value((num(get(i_81135, NM(522), SITE(121088))) - 1.0)), Value(function(w13289, "", 1, {K2_81134, i_81135}, 2))}; invoke(t191513, NM(1604), SITE(121089), t191514, uint32_t(3)); }); });
return undefined;
}
// hoops 95751
Value w13367(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81565 = c[0]; Value q2_81566 = c[1]; Value T6_81567 = c[2]; 
Value P15_81568 = f419(K2_81565, T6_81567, undefined); double u_81569 = Jmod((num(get(K2_81565, NM(507), SITE(121751))) * 0.5), 1.0); Value a2_81570 = ({ const Value t192474[] = {Value((-1.6)), Value(2.3), ({ const Value t192475[] = {Value(u_81569), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t192475, uint32_t(3)); })}; call(G.mix3_265, undefined, t192474, uint32_t(3)); }); double b_81571 = ((u_81569 < 0.5) ? (1.6 + ({ double t192478 = (7.4 * num(({ const Value t192476[] = {Value(u_81569), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t192476, uint32_t(3)); }))); (t192478 * (1.0 - (0.62 * num(({ const Value t192477[] = {Value(u_81569), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t192477, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_81569 - 0.5) * 9.0))) * 2.7) * (1.4 - u_81569)));
(void)({ const Value t192479 = P15_81568; ({ const Value t192480[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P15_81568, NM(190), SITE(121752)), Value(1.6)}; invoke(t192479, NM(210), SITE(121753), t192480, uint32_t(3)); }); });
(void)({ const Value t192481 = P15_81568; ({ const Value t192482[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t192481, NM(488), SITE(121754), t192482, uint32_t(5)); }); });
(void)({ const Value t192483 = P15_81568; ({ const Value t192484[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t192483, NM(210), SITE(121755), t192484, uint32_t(3)); }); });
(void)({ const Value t192485 = P15_81568; ({ const Value t192486[] = {a2_81570, Value(b_81571), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t192485, NM(349), SITE(121756), t192486, uint32_t(5)); }); });
(void)({ const Value t192487[] = {K2_81565, q2_81566, Value((-2.0)), made(SHAPE(1988), {Value(1.0), ((u_81569 < 0.3) ? TX(1416) : TX(509)), Value(0.9)})}; call(G.one7_3026, undefined, t192487, uint32_t(4)); });
(void)({ const Value t192488[] = {K2_81565, q2_81566, Value(0.6), made(SHAPE(1986), {Value((-1.0)), Value(0.86), TX(1079)}), Value(1.0)}; call(G.one7_3026, undefined, t192488, uint32_t(5)); });
return undefined;
}
// function 95888
Value w13380(const Call& c) { (void)c;     Value a2_81636 = c[0]; 
return listed({listed({a2_81636, Value(0.0)}), listed({Value((num(a2_81636) - 0.1)), Value(1.3)})});
}
// haultruck 96113
Value w13410(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81782 = c[0]; Value q2_81783 = c[1]; Value T6_81784 = c[2]; 
Value P15_81785 = f419(K2_81782, T6_81784, made(SHAPE(273), {Value((less(({ const Value t193035 = T6_81784; ({ const Value t193036[] = {Value(1.0)}; invoke(t193035, NM(61), SITE(122074), t193036, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t193037 = T6_81784; ({ const Value t193038[] = {get(T6_81784, NM(7), SITE(122075)), get(T6_81784, NM(8), SITE(122076)), Value(7.0)}; invoke(t193037, NM(239), SITE(122077), t193038, uint32_t(3)); }); });
(void)f2947(P15_81785, Value(0.0), 0.0, 1.0, less(({ const Value t193039 = T6_81784; ({ const Value t193040[] = {Value(2.0)}; invoke(t193039, NM(61), SITE(122078), t193040, uint32_t(1)); }); }), Value(0.5), 0));
if (truthy(({ const Value t193041[] = {K2_81782}; call(G.out5_3023, undefined, t193041, uint32_t(1)); }))) {
{
(void)({ const Value t193042[] = {K2_81782, q2_81783, Value((8.4 * num(get(P15_81785, NM(370), SITE(122079))))), made(SHAPE(2000), {Value((-num(get(P15_81785, NM(370), SITE(122080))))), Value(4.0), TX(12947), TX(12948)})}; call(G.one7_3026, undefined, t193042, uint32_t(4)); });
if (less(({ const Value t193043 = T6_81784; ({ const Value t193044[] = {Value(3.0)}; invoke(t193043, NM(61), SITE(122081), t193044, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t193045[] = {K2_81782, q2_81783, Value((9.4 * num(get(P15_81785, NM(370), SITE(122082))))), made(SHAPE(2002), {Value((-num(get(P15_81785, NM(370), SITE(122083))))), Value(4.0), TX(12860), TX(12949), TX(635)}), Value(1.0)}; call(G.one7_3026, undefined, t193045, uint32_t(5)); });
}
}
}
return undefined;
}
// gasruin 96402
Value w13443(const Call& c) { (void)c;     Value K2_81980 = c[0]; Value q2_81981 = c[1]; Value T6_81982 = c[2]; 
Value P15_81983 = f419(K2_81980, T6_81982, made(SHAPE(273), {Value((less(({ const Value t193551 = T6_81982; ({ const Value t193552[] = {Value(1.0)}; invoke(t193551, NM(61), SITE(122404), t193552, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_81984 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t193553 = P15_81983; ({ const Value t193554[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_81984}; invoke(t193553, NM(487), SITE(122405), t193554, uint32_t(2)); }); });
(void)({ const Value t193555 = P15_81983; ({ const Value t193556[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t193557 = K2_81980; ({ const Value t193558[] = {({ const Value t193559 = get(K2_81980, NM(207), SITE(122406)); ({ const Value t193560[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t193559, NM(193), SITE(122407), t193560, uint32_t(1)); }); })}; invoke(t193557, NM(479), SITE(122408), t193558, uint32_t(1)); }); })}; invoke(t193555, NM(487), SITE(122409), t193556, uint32_t(2)); }); });
(void)({ const Value t193561 = P15_81983; ({ const Value t193562[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t193563 = K2_81980; ({ const Value t193564[] = {({ const Value t193565 = get(K2_81980, NM(207), SITE(122410)); ({ const Value t193566[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t193565, NM(193), SITE(122411), t193566, uint32_t(1)); }); })}; invoke(t193563, NM(479), SITE(122412), t193564, uint32_t(1)); }); })}; invoke(t193561, NM(487), SITE(122413), t193562, uint32_t(2)); }); });
(void)({ const Value t193567 = P15_81983; ({ const Value t193568[] = {TX(518), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(11), Value(0.6)}; invoke(t193567, NM(39), SITE(122414), t193568, uint32_t(7)); }); });
(void)({ const Value t193569 = P15_81983; ({ const Value t193570[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t193569, NM(488), SITE(122415), t193570, uint32_t(5)); }); });
(void)({ const Value t193571 = P15_81983; ({ const Value t193572[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t193571, NM(487), SITE(122416), t193572, uint32_t(2)); }); });
(void)({ const Value t193573 = P15_81983; ({ const Value t193574[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P15_81983, NM(190), SITE(122417)), Value(1.6)}; invoke(t193573, NM(210), SITE(122418), t193574, uint32_t(3)); }); });
(void)({ const Value t193575 = P15_81983; ({ const Value t193576[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t193575, NM(349), SITE(122419), t193576, uint32_t(4)); }); });
{ double e_81985 = 0.0;
for (; (e_81985 < 5.0); (e_81985 = (e_81985 + 1.0))) {
(void)({ const Value t193578 = P15_81983; ({ const Value t193579[] = {listed({listed({Value((1.0 + (e_81985 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_81985 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_81985 * 0.5))), Value(0.0)})}), w_81984, Value(false)}; invoke(t193578, NM(487), SITE(122420), t193579, uint32_t(3)); }); });
} }
return undefined;
}
// h4 97861
Value f13548(double n4_82609, Value s2_82604) { Globals& G = *now_; 
return ({ const Value t195015[] = {s2_82604, Value(n4_82609)}; call(G.hash_268, undefined, t195015, uint32_t(2)); });
}
// protea 97992
Value w13569(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82754 = c[0]; 
Value L5_82755 = Value(array()); Value W9_82756 = Value(array());
{ double i_82757 = 0.0;
for (; (i_82757 < 6.0); (i_82757 = (i_82757 + 1.0))) {
{
double a2_82758 = ((-1.0) + ((2.0 * i_82757) / 5.0)); double x_82759 = (std::sin(a2_82758) * 0.5); double y_82760 = (0.4 + ((std::cos(a2_82758) * 0.34) * (0.8 + (0.4 * num(({ const Value t195161[] = {s2_82754, Value(i_82757)}; call(G.hash_268, undefined, t195161, uint32_t(2)); }))))));
(void)({ const Value t195162 = L5_82755; ({ const Value t195163[] = {({ const Value t195164[] = {Value(({ double t195165 = (num(s2_82754) * 5.0); (t195165 + i_82757); })), Value(x_82759), Value(y_82760), Value(0.2), Value(0.2), Value(11.0), Value(0.24)}; call(G.lobe_3078, undefined, t195164, uint32_t(7)); })}; invoke(t195162, NM(2), SITE(123280), t195163, uint32_t(1)); }); });
if (less(({ const Value t195166[] = {s2_82754, Value(i_82757), Value(7.0)}; call(G.hash_268, undefined, t195166, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t195167 = W9_82756; ({ const Value t195168[] = {listed({listed({Value((x_82759 - 0.05)), Value((y_82760 + 0.14))}), listed({Value((x_82759 - 0.07)), Value((y_82760 + 0.25))}), listed({Value(x_82759), Value((y_82760 + 0.3))}), listed({Value((x_82759 + 0.07)), Value((y_82760 + 0.25))}), listed({Value((x_82759 + 0.05)), Value((y_82760 + 0.14))})})}; invoke(t195167, NM(2), SITE(123281), t195168, uint32_t(1)); }); });
}
}
} }
return ({ const Value t195169[] = {L5_82755, W9_82756}; call(G.many2_3076, undefined, t195169, uint32_t(2)); });
}
// protea 98005
Value w13595(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195197[] = {Value(5.0), G.protea_3098}; call(G.set6_3075, undefined, t195197, uint32_t(2)); });
}
// panes3 98197
Value w13606(const Call& c) { (void)c;     Value a2_82812 = c[0]; Value b_82813 = c[1]; Value n3_82814 = c[2]; Value y02_82815 = c[3]; Value y12_82816 = c[4]; Value t195261 = c[5]; if (t195261.undef()) t195261 = Value(0.08); Value gap3_82817 = t195261; 
Value t_82818 = TX(2);
double w_82819 = (({ double t195262 = (num(b_82813) - num(a2_82812)); (t195262 - (num(gap3_82817) * (num(n3_82814) - 1.0))); }) / num(n3_82814));
{ double i_82820 = 0.0;
for (; less(Value(i_82820), n3_82814, 0); (i_82820 = (i_82820 + 1.0))) {
{
Value x_82821 = add(a2_82812, Value(({ double t195264 = i_82820; (t195264 * num(add(Value(w_82819), gap3_82817))); })));
(void)(t_82818 = ({ Value t195269 = t_82818; add(t195269, glue({TX(89), ({ const Value t195265 = x_82821; ({ const Value t195266[] = {Value(2.0)}; invoke(t195265, NM(437), SITE(123318), t195266, uint32_t(1)); }); }), TX(67), y02_82815, TX(1828), y12_82816, TX(2091), ({ const Value t195267 = add(x_82821, Value(w_82819)); ({ const Value t195268[] = {Value(2.0)}; invoke(t195267, NM(437), SITE(123319), t195268, uint32_t(1)); }); }), TX(1828), y02_82815, TX(4008)})); }));
}
} }
return t_82818;
}
// each 98375
Value w13636(const Call& c) { (void)c;     Value j_82946 = c[0]; Value r4_82947 = c[1]; 
return made(SHAPE(2030), {Value(!(Jmod(num(j_82946), 5.0) == 0.0))});
}
// flamingos 98498
Value w13665(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83068 = c[0]; Value q2_83069 = c[1]; Value T6_83070 = c[2]; 
const Value t195657 = K2_83068; needObject(t195657); Value c2_83071 = get(t195657, NM(186), SITE(123554)); Value L5_83072 = get(t195657, NM(207), SITE(123555)); Value e_83073 = Value(array());
{ double j_83075 = 0.0;
for (; (j_83075 <= 24.0); (j_83075 = (j_83075 + 1.0))) {
{
double a2_83076 = ({ double t195659 = (j_83075 / 24.0); (t195659 * G.TAU39_3106); }); Value X_83077 = ({ Value t195661 = get(q2_83069, NM(103), SITE(123556)); add(t195661, Value((std::cos(a2_83076) * ({ double t195660 = (21.0 + (3.0 * std::sin(num(add(Value((a2_83076 * 3.0)), get(q2_83069, NM(532), SITE(123557))))))); (t195660 + (2.0 * std::sin(((a2_83076 * 5.0) + (num(get(q2_83069, NM(532), SITE(123558))) * 2.0))))); })))); }); Value z_83078 = ({ Value t195662 = add(get(q2_83069, NM(522), SITE(123559)), Value(1.6)); add(t195662, Value((std::sin(a2_83076) * (4.2 + (0.7 * std::sin(num(add(Value((a2_83076 * 4.0)), get(q2_83069, NM(532), SITE(123560)))))))))); });
(void)({ const Value t195663 = e_83073; ({ const Value t195664[] = {listed({({ const Value t195665 = K2_83068; ({ const Value t195666[] = {X_83077, z_83078}; invoke(t195665, NM(523), SITE(123561), t195666, uint32_t(2)); }); }), ({ const Value t195667 = K2_83068; ({ const Value t195668[] = {({ const Value t195669 = get(K2_83068, NM(104), SITE(123562)); ({ const Value t195670[] = {X_83077, z_83078}; invoke(t195669, NM(81), SITE(123563), t195670, uint32_t(2)); }); }), z_83078}; invoke(t195667, NM(524), SITE(123564), t195668, uint32_t(2)); }); })})}; invoke(t195663, NM(2), SITE(123565), t195664, uint32_t(1)); }); });
}
} }

(void)f13666(({ const Value t195671 = K2_83068; ({ const Value t195672[] = {({ const Value t195673 = K2_83068; ({ const Value t195674[] = {({ const Value t195675 = K2_83068; ({ const Value t195676[] = {get(L5_83072, NM(13), SITE(123566)), get(L5_83072, NM(506), SITE(123567)), Value(0.7)}; invoke(t195675, NM(480), SITE(123568), t195676, uint32_t(3)); }); }), get(L5_83072, NM(104), SITE(123569)), Value(0.3)}; invoke(t195673, NM(480), SITE(123570), t195674, uint32_t(3)); }); }), Value(0.9)}; invoke(t195671, NM(479), SITE(123571), t195672, uint32_t(2)); }); }), c2_83071, e_83073);
(void)({ Value t195678 = ({ const Value t195677[] = {T6_83070, Value(1.0), Value(9.0), Value(18.0)}; call(G.some_3120, undefined, t195677, uint32_t(4)); }); f3002(K2_83068, q2_83069, T6_83070, TX(1247), t195678, 30.0, made(SHAPE(2028), {Value(1.0), Value(0.1)})); });
return undefined;
}
// whalebones 98808
Value w13708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83293 = c[0]; Value q2_83294 = c[1]; Value T6_83295 = c[2]; 
Value P15_83296 = ({ const Value t196474[] = {K2_83293, q2_83294, T6_83295}; call(G.straight3_3119, undefined, t196474, uint32_t(3)); }); Value bone2_83297 = ({ const Value t196475 = T6_83295; ({ const Value t196476[] = {listed({Value(226.0), Value(218.0), Value(200.0)})}; invoke(t196475, NM(204), SITE(124058), t196476, uint32_t(1)); }); }); Value dark5_83298 = ({ const Value t196477 = T6_83295; ({ const Value t196478[] = {listed({Value(178.0), Value(168.0), Value(148.0)})}; invoke(t196477, NM(204), SITE(124059), t196478, uint32_t(1)); }); });
{ double e_83311 = 0.0;
for (; (e_83311 < 5.0); (e_83311 = (e_83311 + 1.0))) {
(void)({ const Value t196480 = P15_83296; ({ const Value t196481[] = {f13709(listed({listed({Value(((-3.0) - (e_83311 * 0.4))), Value(0.0)}), listed({Value(((-3.0) - (e_83311 * 0.4))), Value((0.32 - (0.03 * e_83311))), Value(((-2.82) - (e_83311 * 0.4))), Value((0.32 - (0.03 * e_83311)))}), listed({Value(((-2.64) - (e_83311 * 0.4))), Value((0.32 - (0.03 * e_83311))), Value(((-2.64) - (e_83311 * 0.4))), Value(0.0)})})), (truthy(double(i32(e_83311) & i32(1.0))) ? dark5_83298 : bone2_83297)}; invoke(t196480, NM(487), SITE(124060), t196481, uint32_t(2)); }); });
} }
{ double e_83312 = 0.0;
for (; (e_83312 < 6.0); (e_83312 = (e_83312 + 1.0))) {
{
double a2_83313 = ((-2.3) + (e_83312 * 0.52)); double h4_83314 = ({ double t196483 = (2.2 - (0.17 * std::fabs((e_83312 - 2.0)))); (t196483 + (0.1 * std::sin((e_83312 * 5.0)))); });
(void)({ const Value t196484 = P15_83296; ({ const Value t196485[] = {f13709(listed({listed({Value(a2_83313), Value(0.0)}), listed({Value((a2_83313 - 0.12)), Value((h4_83314 * 0.72)), Value((a2_83313 + 0.42)), Value((h4_83314 * 0.95))}), listed({Value((a2_83313 + 0.62)), Value((h4_83314 * 1.03)), Value((a2_83313 + 1.0)), Value((h4_83314 * 1.02))}), listed({Value((a2_83313 + 0.66)), Value((h4_83314 * 0.96)), Value((a2_83313 + 0.5)), Value((h4_83314 * 0.86))}), listed({Value((a2_83313 + 0.12)), Value((h4_83314 * 0.62)), Value((a2_83313 + 0.17)), Value(0.0)})})), bone2_83297}; invoke(t196484, NM(487), SITE(124061), t196485, uint32_t(2)); }); });
}
} }
(void)({ const Value t196486 = P15_83296; ({ const Value t196487[] = {f13709(listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.5), Value(0.6), Value(2.1), Value(0.78)}), listed({Value(2.7), Value(0.84), Value(3.4), Value(0.42)}), listed({Value(4.3), Value(0.22), Value(5.2), Value(0.06)}), listed({Value(5.2), Value(0.0), Value(5.1), Value(0.0)})})), bone2_83297}; invoke(t196486, NM(487), SITE(124062), t196487, uint32_t(2)); }); });
(void)({ const Value t196488 = P15_83296; ({ const Value t196489[] = {f13709(listed({listed({Value(2.1), Value(0.5)}), listed({Value(2.22), Value(0.64), Value(2.38), Value(0.5)}), listed({Value(2.24), Value(0.38), Value(2.1), Value(0.5)})})), dark5_83298}; invoke(t196488, NM(487), SITE(124063), t196489, uint32_t(2)); }); });
return undefined;
}
// flatWater 98962
Value w13724(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83391 = c[0]; Value i_83392 = c[1]; Value a2_83393 = c[2]; Value b_83394 = c[3]; Value z0_83395 = c[4]; Value z1_83396 = c[5]; Value y_83397 = c[6]; Value t196660 = c[7]; if (t196660.undef()) t196660 = Value(0.92); Value al_83398 = t196660; 
const Value t196661 = K2_83391; needObject(t196661); Value c2_83399 = get(t196661, NM(186), SITE(124186)); Value L5_83400 = get(t196661, NM(207), SITE(124187)); Value PX_83401 = get(t196661, NM(523), SITE(124188)); Value PY_83402 = get(t196661, NM(524), SITE(124189)); Value h4_83403 = ({ const Value t196664 = y_83397; !t196664.none() ? t196664 : ({ const Value t196662 = get(K2_83391, NM(104), SITE(124190)); ({ const Value t196663[] = {get(i_83392, NM(103), SITE(124191)), get(i_83392, NM(522), SITE(124192))}; invoke(t196662, NM(81), SITE(124193), t196663, uint32_t(2)); }); }); });
(void)({ const Value t196665 = c2_83399; invoke(t196665, NM(119), SITE(124194), nullptr, uint32_t(0)); });
{ double e_83404 = 0.0;
for (; (e_83404 <= 14.0); (e_83404 = (e_83404 + 1.0))) {
(void)({ const Value t196667 = c2_83399; ({ const Value t196668[] = {({ const Value t196669[] = {({ Value t196671 = get(i_83392, NM(103), SITE(124195)); add(t196671, ({ const Value t196670[] = {a2_83393, b_83394, Value((e_83404 / 14.0))}; call(G.mix3_265, undefined, t196670, uint32_t(3)); })); }), ({ const Value t196672[] = {Value((num(add(z0_83395, z1_83396)) / 2.0)), z1_83396, Value(std::sin(((e_83404 / 14.0) * M_PI)))}; call(G.mix3_265, undefined, t196672, uint32_t(3)); })}; call(PX_83401, undefined, t196669, uint32_t(2)); }), ({ const Value t196673[] = {h4_83403, ({ const Value t196674[] = {Value((num(add(z0_83395, z1_83396)) / 2.0)), z1_83396, Value(std::sin(((e_83404 / 14.0) * M_PI)))}; call(G.mix3_265, undefined, t196674, uint32_t(3)); })}; call(PY_83402, undefined, t196673, uint32_t(2)); })}; invoke(t196667, NM(276), SITE(124196), t196668, uint32_t(2)); }); });
} }
{ double e_83405 = 14.0;
for (; (e_83405 >= 0.0); (e_83405 = (e_83405 - 1.0))) {
{
Value z_83406 = ({ const Value t196676[] = {Value((num(add(z0_83395, z1_83396)) / 2.0)), z0_83395, Value(std::sin(((e_83405 / 14.0) * M_PI)))}; call(G.mix3_265, undefined, t196676, uint32_t(3)); });
(void)({ const Value t196677 = c2_83399; ({ const Value t196678[] = {({ const Value t196679[] = {({ Value t196681 = get(i_83392, NM(103), SITE(124197)); add(t196681, ({ const Value t196680[] = {a2_83393, b_83394, Value((e_83405 / 14.0))}; call(G.mix3_265, undefined, t196680, uint32_t(3)); })); }), z_83406}; call(PX_83401, undefined, t196679, uint32_t(2)); }), ({ const Value t196682[] = {h4_83403, z_83406}; call(PY_83402, undefined, t196682, uint32_t(2)); })}; invoke(t196677, NM(276), SITE(124198), t196678, uint32_t(2)); }); });
}
} }
(void)({ const Value t196683 = c2_83399; invoke(t196683, NM(277), SITE(124199), nullptr, uint32_t(0)); });
(void)({ const Value t196688 = ({ const Value t196684 = K2_83391; ({ const Value t196685[] = {({ const Value t196686 = K2_83391; ({ const Value t196687[] = {get(L5_83400, NM(506), SITE(124200)), get(L5_83400, NM(13), SITE(124201)), Value(0.42)}; invoke(t196686, NM(480), SITE(124202), t196687, uint32_t(3)); }); }), al_83398}; invoke(t196684, NM(479), SITE(124203), t196685, uint32_t(2)); }); }); set(c2_83399, NM(27), t196688, SITE(124204)); t196688; });
(void)({ const Value t196689 = c2_83399; invoke(t196689, NM(204), SITE(124205), nullptr, uint32_t(0)); });
return undefined;
}
// airstrip 99612
Value w13794(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83810 = c[0]; Value i_83811 = c[1]; Value T6_83812 = c[2]; 
if (!truthy(({ const Value t198070[] = {K2_83810, i_83811, Value((-30.0)), Value(30.0)}; call(G.wide2_3140, undefined, t198070, uint32_t(4)); }))) {
return undefined;
}
Value P15_83813 = ({ const Value t198071[] = {K2_83810, i_83811, T6_83812, Value((-4.0))}; call(G.at9_3139, undefined, t198071, uint32_t(4)); }); Value w_83814 = ({ const Value t198072 = T6_83812; ({ const Value t198073[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t198072, NM(484), SITE(125167), t198073, uint32_t(1)); }); }); Value r4_83815 = ({ const Value t198074 = T6_83812; ({ const Value t198075[] = {listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t198074, NM(484), SITE(125168), t198075, uint32_t(1)); }); });
(void)({ const Value t198076 = P15_83813; ({ const Value t198077[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(2.6), Value(1.1)}), listed({Value(2.6), Value(0.3)})})}), get(T6_83812, NM(49), SITE(125169)), Value(1.4)}; invoke(t198076, NM(210), SITE(125170), t198077, uint32_t(3)); }); });
for (Walk t198078(listed({listed({Value((-1.9)), Value(0.3)}), listed({Value(2.6), Value(0.3)})})); t198078.next();) { const Value t198079 = listOf(t198078.now()); Value a2_83817 = element(t198079, 0.0); Value b_83818 = element(t198079, 1.0);
(void)({ const Value t198080 = P15_83813; ({ const Value t198081[] = {a2_83817, b_83818, Value(0.3), ({ const Value t198082 = T6_83812; ({ const Value t198083[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t198082, NM(484), SITE(125171), t198083, uint32_t(1)); }); }), Value(true)}; invoke(t198080, NM(349), SITE(125172), t198081, uint32_t(5)); }); });
}
(void)({ const Value t198084 = P15_83813; ({ const Value t198085[] = {listed({listed({Value((-5.4)), Value(1.7)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-5.2)), Value(3.0)}), listed({Value((-4.2)), Value(2.1)}), listed({Value((-1.0)), Value(2.4)}), listed({Value(1.0), Value(2.4)}), listed({Value(2.1), Value(1.9)}), listed({Value(3.1), Value(1.8)}), listed({Value(3.3), Value(1.3)}), listed({Value(2.6), Value(0.9)}), listed({Value((-1.0)), Value(0.8)})}), w_83814}; invoke(t198084, NM(487), SITE(125173), t198085, uint32_t(2)); }); });
(void)({ const Value t198086 = P15_83813; ({ const Value t198087[] = {listed({listed({Value((-1.0)), Value(1.7)}), listed({Value((-0.9)), Value(2.3)}), listed({Value(0.8), Value(2.3)}), listed({Value(1.8), Value(1.8)})}), ({ const Value t198088 = T6_83812; ({ const Value t198089[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t198088, NM(484), SITE(125174), t198089, uint32_t(1)); }); })}; invoke(t198086, NM(487), SITE(125175), t198087, uint32_t(2)); }); });
(void)({ const Value t198090 = P15_83813; ({ const Value t198091[] = {listed({listed({Value((-2.2)), Value(2.5)}), listed({Value((-2.0)), Value(2.75)}), listed({Value(1.6), Value(2.75)}), listed({Value(1.8), Value(2.5)})}), r4_83815}; invoke(t198090, NM(487), SITE(125176), t198091, uint32_t(2)); }); });
(void)({ const Value t198092 = P15_83813; ({ const Value t198093[] = {listed({listed({listed({Value(3.4), Value(0.6)}), listed({Value(3.4), Value(2.5)})})}), get(T6_83812, NM(49), SITE(125177)), Value(1.4)}; invoke(t198092, NM(210), SITE(125178), t198093, uint32_t(3)); }); });
(void)({ const Value t198094 = P15_83813; ({ const Value t198095[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(5.0)})})}), get(T6_83812, NM(49), SITE(125179)), Value(1.2)}; invoke(t198094, NM(210), SITE(125180), t198095, uint32_t(3)); }); });
double s2_83816 = ({ double t198097 = Jsign(({ const double t198096 = (-num(get(get(K2_83810, NM(504), SITE(125181)), NM(505), SITE(125182)))); truthy(t198096) ? t198096 : 1.0; })); (t198097 * Jmin(1.0, (num(get(get(K2_83810, NM(504), SITE(125183)), NM(541), SITE(125184))) / 7.0))); });
(void)({ const Value t198098 = P15_83813; ({ const Value t198099[] = {listed({listed({Value(14.0), Value(5.0)}), listed({Value((14.0 + (2.8 * s2_83816))), Value((4.7 - (1.8 * (1.0 - std::fabs(s2_83816)))))}), listed({Value((14.0 + (2.8 * s2_83816))), Value((4.3 - (1.8 * (1.0 - std::fabs(s2_83816)))))}), listed({Value(14.0), Value(4.0)})}), ({ const Value t198100 = T6_83812; ({ const Value t198101[] = {listed({Value(226.0), Value(120.0), Value(50.0)})}; invoke(t198100, NM(484), SITE(125185), t198101, uint32_t(1)); }); })}; invoke(t198098, NM(487), SITE(125186), t198099, uint32_t(2)); }); });
(void)({ const Value t198102[] = {K2_83810, P15_83813, get(T6_83812, NM(484), SITE(125187)), get(i_83811, NM(516), SITE(125188)), made(SHAPE(2062), {Value(17.0), Value(6.0), listed({Value(222.0), Value(210.0), Value(184.0)})})}; call(G.tinhouse_7691, undefined, t198102, uint32_t(5)); });
return undefined;
}
// bananas 100381
Value w13853(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84051 = c[0]; 
const Value t198746 = S44_84051; needObject(t198746); Value P15_84052 = get(t198746, NM(887), SITE(125586)); Value mat5_84053 = get(t198746, NM(484), SITE(125587));
(void)({ const Value t198747 = P15_84052; ({ const Value t198748[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S44_84051, NM(53), SITE(125588)), Value((num(get(S44_84051, NM(407), SITE(125589))) * 1.2))}; invoke(t198747, NM(210), SITE(125590), t198748, uint32_t(3)); }); });
(void)({ const Value t198749 = S44_84051; ({ const Value t198750[] = {Value(function(w13854, "", 0, {P15_84052, S44_84051, mat5_84053}, 2))}; invoke(t198749, NM(233), SITE(125591), t198750, uint32_t(1)); }); });
(void)({ const Value t198751[] = {S44_84051, Value(0.4)}; call(G.seller_3174, undefined, t198751, uint32_t(2)); });
(void)({ const Value t198752[] = {S44_84051, listed({Value(2.4)})}; call(G.buyers_3175, undefined, t198752, uint32_t(2)); });
return undefined;
}
// along 100734
Value w13905(const Call& c) { (void)c;     Value l_84212 = restArgs(c, 0); 
return Value(function(w13906, "", 3, {l_84212}, 2));
}
// set7 100985
Value w13936(const Call& c) { (void)c;     Value n3_84343 = c[0]; Value f3_84344 = c[1]; 
return ({ const Value t199597 = global(NM(122), SITE(126102)); ({ const Value t199598[] = {made(SHAPE(6), {n3_84343}), Value(function(w13937, "", 2, {f3_84344}, 2))}; invoke(t199597, NM(123), SITE(126103), t199598, uint32_t(2)); }); });
}
// wetbush 101241
Value w13984(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199955[] = {Value(4.0), G.thicket_3223}; call(G.set7_3203, undefined, t199955, uint32_t(2)); });
}
// shopAt 101900
Value w13995(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84608 = c[0]; Value X_84609 = c[1]; Value i_84610 = c[2]; 
return ({ const Value t200015[] = {({ const Value t200017 = ({ const Value t200016[] = {get(K2_84608, NM(515), SITE(126236)), X_84609, TX(2174)}; call(G.wordAt_1196, undefined, t200016, uint32_t(3)); }); truthy(t200017) ? t200017 : listed({TX(13116)}); }), i_84610}; call(G.pickOf_1198, undefined, t200015, uint32_t(2)); });
}
// stool 102697
Value w14056(const Call& c) { (void)c;     Value P15_85208 = c[0]; Value a2_85209 = c[1]; Value q2_85210 = c[2]; 
(void)({ const Value t201803 = P15_85208; ({ const Value t201804[] = {listed({listed({Value((num(a2_85209) - 0.16)), Value(0.0)}), listed({Value((num(a2_85209) - 0.12)), Value(0.34)}), listed({add(a2_85209, Value(0.12)), Value(0.34)}), listed({add(a2_85209, Value(0.16)), Value(0.0)})}), q2_85210, Value(false)}; invoke(t201803, NM(487), SITE(127388), t201804, uint32_t(3)); }); });
(void)({ const Value t201805 = P15_85208; ({ const Value t201806[] = {Value((num(a2_85209) - 0.17)), Value(0.3), Value(0.34), Value(0.08), q2_85210, Value(false)}; invoke(t201805, NM(488), SITE(127389), t201806, uint32_t(6)); }); });
return undefined;
}
// blanketriders 106792
Value w14349(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87371 = c[0]; Value q2_87372 = c[1]; Value T6_87373 = c[2]; 
double n3_87374 = (1.0 + double(i32((num(({ const Value t208034 = T6_87373; ({ const Value t208035[] = {Value(1.0)}; invoke(t208034, NM(61), SITE(131287), t208035, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_87375 = (less(({ const Value t208036 = T6_87373; ({ const Value t208037[] = {Value(2.0)}; invoke(t208036, NM(61), SITE(131288), t208037, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_87376 = less(({ const Value t208038 = T6_87373; ({ const Value t208039[] = {Value(4.0)}; invoke(t208038, NM(61), SITE(131289), t208039, uint32_t(1)); }); }), Value(0.7), 0); const Value t208041 = listOf((run9_87376 ? ({ const Value t208040[] = {K2_87371, T6_87373, Value(1.7), Value(36.0)}; call(G.pace2_3340, undefined, t208040, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_87377 = element(t208041, 0.0); Value a2_87378 = element(t208041, 1.0); Value f3_87379 = get(T6_87373, NM(204), SITE(131290));
(void)({ const Value t208042[] = {K2_87371, a2_87378, Value(function(w14350, "", 0, {Value(n3_87374), q2_87372, Value(dir_87375), u_87377, K2_87371, T6_87373, Value(run9_87376), f3_87379}, 2))}; call(G.faded_3341, undefined, t208042, uint32_t(3)); });
return undefined;
}
// dryDay2 106851
Value w14362(const Call& c) { Globals& G = *now_; (void)c;     Value e_87432 = c[0]; 
return ({ const Value t208152 = ({ const Value t208151[] = {e_87432}; call(G.day11_3349, undefined, t208151, uint32_t(1)); }); !truthy(t208152) ? t208152 : Value(less(get(get(e_87432, NM(504), SITE(131349)), NM(542), SITE(131350)), Value(0.1), 0)); });
}
// function 106856
Value w14368(const Call& c) { Globals& G = *now_; (void)c;   const Value bumps_87441 = c.fn->held_()[0]; const Value lift6_87442 = c.fn->held_()[1]; const Value low9_87440 = c.fn->held_()[2];  Value X_87443 = c[0]; Value z_87444 = c[1]; Value base11_87445 = c[2]; Value k_87446 = c[3]; Value sd_87447 = c[4]; 
Value n3_87448 = ({ const Value t208165[] = {sd_87447, k_87446, X_87443, z_87444}; call(G.roll3_3355, undefined, t208165, uint32_t(4)); }); double off3_87449 = Jmax(0.0, (num(z_87444) - 45.0));
double h4_87450 = (num(({ Value t208169 = add(base11_87445, Value(({ double t208167 = (num(({ const Value t208166[] = {Value(off3_87449), Value(10.0), Value(160.0)}; call(G.ease_267, undefined, t208166, uint32_t(3)); })) * num(bumps_87441)); (t208167 * ((num(n3_87448) * 1.6) - 0.2)); }))); add(t208169, Value(({ double t208168 = (off3_87449 * num(lift6_87442)); (t208168 * (0.5 + (0.8 * num(n3_87448)))); }))); })) - (Jmin(num(z_87444), 2600.0) * 0.0008));
if (less(z_87444, Value(9000.0), 1)) {
{
double r4_87451 = (1.0 - std::fabs(num(({ const Value t208170[] = {sd_87447, add(k_87446, Value(100.0)), Value((num(X_87443) / ((num(z_87444) * 0.16) + 900.0)))}; call(G.noise_269, undefined, t208170, uint32_t(3)); })))); Value on14_87452 = ({ const Value t208171[] = {({ const Value t208172[] = {sd_87447, add(k_87446, Value(160.0)), Value((num(X_87443) / 21000.0))}; call(G.noise_269, undefined, t208172, uint32_t(3)); }), Value((-0.35)), Value(0.15)}; call(G.ease_267, undefined, t208171, uint32_t(3)); });
(void)(h4_87450 = ({ double t208174 = h4_87450; (t208174 + ({ double t208173 = ((num(low9_87440) * (less(z_87444, Value(20000.0), 1) ? 1.7 : 1.0)) * num(on14_87452)); (t208173 * ((0.22 + (0.78 * Jpow(r4_87451, 3.0))) + (0.14 * num(n3_87448)))); })); }));
}
}
return Value(h4_87450);
}
// flowers 108337
Value w14451(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87669 = c[0]; 
const Value t208600 = S44_87669; needObject(t208600); Value P15_87670 = get(t208600, NM(887), SITE(131553)); Value mat5_87671 = get(t208600, NM(484), SITE(131554)); Value r4_87672 = get(t208600, NM(61), SITE(131555));
(void)({ const Value t208601 = S44_87669; ({ const Value t208602[] = {Value(function(w14452, "", 0, {S44_87669, P15_87670, mat5_87671, r4_87672}, 2))}; invoke(t208601, NM(233), SITE(131556), t208602, uint32_t(1)); }); });
(void)({ const Value t208603[] = {S44_87669, Value(0.4)}; call(G.seller2_3380, undefined, t208603, uint32_t(2)); });
(void)({ const Value t208604[] = {S44_87669, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_3381, undefined, t208604, uint32_t(2)); });
if (less(({ const Value t208605[] = {Value(2.0)}; call(r4_87672, undefined, t208605, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t208606[] = {S44_87669, Value((-0.6)), ({ const Value t208607 = S44_87669; ({ const Value t208608[] = {G.CLOTHS_3160, Value(3.0)}; invoke(t208607, NM(1137), SITE(131557), t208608, uint32_t(2)); }); }), made(SHAPE(304), {Value(2.5)})}; call(G.sunshade_7712, undefined, t208606, uint32_t(4)); });
}
return undefined;
}
// bikesrow 111498
Value w14727(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89208 = c[0]; Value q2_89209 = c[1]; Value T6_89210 = c[2]; 
Value P15_89211 = ({ const Value t212870[] = {K2_89208, T6_89210}; call(G.small6_3444, undefined, t212870, uint32_t(2)); });
{ double e_89212 = 0.0;
for (; (e_89212 < 6.0); (e_89212 = (e_89212 + 1.0))) {
(void)({ const Value t212872[] = {({ const Value t212873[] = {K2_89208, ({ const Value t212874 = P15_89211; ({ const Value t212875[] = {Value(((-0.9) + (e_89212 * 0.92)))}; invoke(t212874, NM(481), SITE(134135), t212875, uint32_t(1)); }); }), ({ const Value t212876 = P15_89211; ({ const Value t212877[] = {Value(0.0)}; invoke(t212876, NM(485), SITE(134136), t212877, uint32_t(1)); }); }), get(P15_89211, NM(302), SITE(134137)), get(P15_89211, NM(190), SITE(134138))}; call(G.pen5_3196, undefined, t212873, uint32_t(5)); }), Value(std::fabs(num(({ Value t212878 = get(q2_89209, NM(532), SITE(134139)); add(t212878, Value((e_89212 * 2.0))); })))), get(T6_89210, NM(204), SITE(134140))}; call(G.rear_3262, undefined, t212872, uint32_t(3)); });
} }
(void)({ const Value t212879 = P15_89211; ({ const Value t212880[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t212881 = T6_89210; ({ const Value t212882[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t212881, NM(204), SITE(134141), t212882, uint32_t(1)); }); })}; invoke(t212879, NM(488), SITE(134142), t212880, uint32_t(5)); }); });
(void)({ const Value t212883 = P15_89211; ({ const Value t212884[] = {TX(13445), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t212885 = K2_89208; ({ const Value t212886[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t212885, NM(479), SITE(134143), t212886, uint32_t(1)); }); })}; invoke(t212883, NM(39), SITE(134144), t212884, uint32_t(5)); }); });
return undefined;
}
// ghostwalk 113938
Value w14911(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90422 = c[0]; Value q2_90423 = c[1]; Value T6_90424 = c[2]; 
double dir_90425 = (less(({ const Value t216595 = T6_90424; ({ const Value t216596[] = {Value(1.0)}; invoke(t216595, NM(61), SITE(136160), t216596, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t216598 = listOf(({ const Value t216597[] = {K2_90422, T6_90424, Value(0.7), Value(34.0)}; call(G.pace3_3549, undefined, t216597, uint32_t(4)); })); Value u_90426 = element(t216598, 0.0); Value a2_90427 = element(t216598, 1.0);
(void)({ const Value t216599[] = {K2_90422, a2_90427, Value(function(w14912, "", 0, {K2_90422, q2_90423, Value(dir_90425), u_90426, T6_90424}, 2))}; call(G.faded2_3550, undefined, t216599, uint32_t(3)); });
return undefined;
}
// dockers 114033
Value w14922(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90492 = c[0]; Value q2_90493 = c[1]; Value T6_90494 = c[2]; 
Value P15_90495 = ({ const Value t216796[] = {K2_90492, T6_90494}; call(G.S02_3548, undefined, t216796, uint32_t(2)); }); Value f3_90496 = get(T6_90494, NM(204), SITE(136272)); double u_90497 = (2.4 * std::sin((num(get(K2_90492, NM(507), SITE(136273))) * 0.3)));
(void)({ const Value t216797 = P15_90495; ({ const Value t216798[] = {Value((u_90497 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t216799[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_90496, undefined, t216799, uint32_t(1)); })}; invoke(t216797, NM(488), SITE(136274), t216798, uint32_t(5)); }); });
(void)({ const Value t216800 = P15_90495; ({ const Value t216801[] = {listed({listed({listed({Value((u_90497 - 1.0)), Value(1.2)}), listed({Value((u_90497 - 0.9)), Value(2.2)}), listed({Value((u_90497 + 0.3)), Value(2.2)}), listed({Value((u_90497 + 0.5)), Value(1.2)})})}), ({ const Value t216802[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_90496, undefined, t216802, uint32_t(1)); }), Value(1.4)}; invoke(t216800, NM(210), SITE(136275), t216801, uint32_t(3)); }); });
(void)({ const Value t216803[] = {K2_90492, P15_90495, Value((u_90497 - 0.3)), Value(0.95), ({ const Value t216804[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_90496, undefined, t216804, uint32_t(1)); }), ({ const Value t216805[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_90496, undefined, t216805, uint32_t(1)); })}; call(G.body_3516, undefined, t216803, uint32_t(6)); });
(void)({ const Value t216806 = P15_90495; ({ const Value t216807[] = {listed({listed({listed({Value((u_90497 + 1.0)), Value(0.1)}), listed({Value((u_90497 + 1.0)), Value(2.4)})})}), ({ const Value t216808[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_90496, undefined, t216808, uint32_t(1)); }), Value(1.7)}; invoke(t216806, NM(210), SITE(136276), t216807, uint32_t(3)); }); });
(void)({ const Value t216809 = P15_90495; ({ const Value t216810[] = {Value((u_90497 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t216811[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_90496, undefined, t216811, uint32_t(1)); })}; invoke(t216809, NM(488), SITE(136277), t216810, uint32_t(5)); }); });
(void)({ const Value t216812 = P15_90495; ({ const Value t216813[] = {({ const Value t216814[] = {Value(double(i32(num(get(q2_90493, NM(532), SITE(136278)))) & i32(255.0))), Value((u_90497 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_3209, undefined, t216814, uint32_t(7)); }), ({ const Value t216815[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_90496, undefined, t216815, uint32_t(1)); })}; invoke(t216812, NM(487), SITE(136279), t216813, uint32_t(2)); }); });
for (Walk t216816(listed({Value((-0.7)), Value(0.5)})); t216816.next();) { Value a2_90498 = t216816.now();
(void)({ const Value t216817 = P15_90495; ({ const Value t216818[] = {add(Value(u_90497), a2_90498), Value(0.3), Value(0.3), ({ const Value t216819[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_90496, undefined, t216819, uint32_t(1)); })}; invoke(t216817, NM(349), SITE(136280), t216818, uint32_t(4)); }); });
}
{ double e_90499 = 0.0;
for (; (e_90499 < 3.0); (e_90499 = (e_90499 + 1.0))) {
(void)({ const Value t216821 = K2_90492; ({ const Value t216822[] = {({ Value t216823 = add(get(q2_90493, NM(103), SITE(136281)), Value(5.0)); add(t216823, Value((e_90499 * 1.4))); }), get(q2_90493, NM(522), SITE(136282)), ({ Obj* t216824 = object(5); copyInto(t216824, ({ const Value t216825 = K2_90492; ({ const Value t216826[] = {({ Value t216827 = get(q2_90493, NM(532), SITE(136283)); add(t216827, Value(e_90499)); })}; invoke(t216825, NM(578), SITE(136284), t216826, uint32_t(1)); }); })); t216824->put(NM(370), Value((truthy(double(i32(e_90499) & i32(1.0))) ? (-1.0) : 1.0))); t216824->put(NM(297), Value(1.0)); t216824->put(NM(597), ({ Value t216828 = listed({TX(13202), TX(12930), TX(13201)}); element(t216828, e_90499); })); t216824->put(NM(361), ((e_90499 == 1.0) ? TX(1079) : TX(509))); Value{t216824}; })}; invoke(t216821, NM(579), SITE(136285), t216822, uint32_t(3)); }); });
} }
return undefined;
}
// poolhotel 114325
Value w14952(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90603 = c[0]; Value i_90604 = c[1]; Value T6_90605 = c[2]; 
Value P15_90606 = ({ const Value t217043[] = {K2_90603, get(T6_90605, NM(481), SITE(136421)), add(({ const Value t217044 = K2_90603; ({ const Value t217045[] = {({ const Value t217046 = get(K2_90603, NM(515), SITE(136422)); ({ const Value t217047[] = {get(i_90604, NM(103), SITE(136423))}; invoke(t217046, NM(42), SITE(136424), t217047, uint32_t(1)); }); }), get(i_90604, NM(522), SITE(136425))}; invoke(t217044, NM(524), SITE(136426), t217045, uint32_t(2)); }); }), Value(1.0)), get(T6_90605, NM(302), SITE(136427)), get(T6_90605, NM(49), SITE(136428))}; call(G.pen5_3196, undefined, t217043, uint32_t(5)); }); Value mat5_90607 = ({ const Value t217048[] = {K2_90603}; call(G.near6_3193, undefined, t217048, uint32_t(1)); }); const Value t217049 = K2_90603; needObject(t217049); Value L5_90608 = get(t217049, NM(207), SITE(136429)); double w_90609 = 52.0; double a2_90610 = (-26.0); Value wall6_90611 = ({ const Value t217050[] = {listed({Value(240.0), Value(236.0), Value(226.0)})}; call(mat5_90607, undefined, t217050, uint32_t(1)); });
(void)({ const double t217051 = 0.9; set(get(K2_90603, NM(186), SITE(136430)), NM(290), Value(t217051), SITE(136431)); t217051; });
(void)({ const Value t217052 = P15_90606; ({ const Value t217053[] = {listed({listed({Value(a2_90610), Value(0.0)}), listed({Value(a2_90610), Value(30.0)}), listed({Value(0.0), Value(34.0), Value((a2_90610 + w_90609)), Value(30.0)}), listed({Value((a2_90610 + w_90609)), Value(0.0)})}), wall6_90611}; invoke(t217052, NM(722), SITE(136432), t217053, uint32_t(2)); }); });
{ double f3_90612 = 0.0;
for (; (f3_90612 < 8.0); (f3_90612 = (f3_90612 + 1.0))) {
{
double y_90613 = (5.0 + (f3_90612 * 3.2));
(void)({ const Value t217055 = P15_90606; ({ const Value t217056[] = {listed({listed({Value((a2_90610 + 1.0)), Value(y_90613)}), listed({Value((a2_90610 + 1.0)), Value((y_90613 + 1.7))}), listed({Value(0.0), Value(((y_90613 + 1.7) + ((0.4 * f3_90612) / 2.0))), Value(((a2_90610 + w_90609) - 1.0)), Value((y_90613 + 1.7))}), listed({Value(((a2_90610 + w_90609) - 1.0)), Value(y_90613)}), listed({Value(0.0), Value((y_90613 + ((0.4 * f3_90612) / 2.0))), Value((a2_90610 + 1.0)), Value(y_90613)})}), ({ const Value t217057 = K2_90603; ({ const Value t217058[] = {({ const Value t217059 = K2_90603; ({ const Value t217060[] = {({ const Value t217061 = L5_90608; ({ const Value t217062[] = {listed({Value(84.0), Value(132.0), Value(146.0)})}; invoke(t217061, NM(193), SITE(136433), t217062, uint32_t(1)); }); }), get(L5_90608, NM(506), SITE(136434)), Value(0.2)}; invoke(t217059, NM(480), SITE(136435), t217060, uint32_t(3)); }); })}; invoke(t217057, NM(479), SITE(136436), t217058, uint32_t(1)); }); }), Value(false)}; invoke(t217055, NM(722), SITE(136437), t217056, uint32_t(3)); }); });
if (less(get(L5_90608, NM(65), SITE(136438)), Value(0.01), 1)) {
{ double e_90614 = 0.0;
for (; (e_90614 < 16.0); (e_90614 = (e_90614 + 1.0))) {
{
Value on14_90615 = ({ const Value t217064 = L5_90608; ({ const Value t217065[] = {({ const Value t217066[] = {get(i_90604, NM(516), SITE(136439)), Value(f3_90612), Value(e_90614)}; call(G.hash_268, undefined, t217066, uint32_t(3)); }), ({ const Value t217067[] = {get(i_90604, NM(516), SITE(136440)), Value(e_90614), Value((f3_90612 + 9.0))}; call(G.hash_268, undefined, t217067, uint32_t(3)); })}; invoke(t217064, NM(154), SITE(136441), t217065, uint32_t(2)); }); });
if (less(on14_90615, Value(0.03), 1)) {
(void)({ const Value t217068 = P15_90606; ({ const Value t217069[] = {Value(((a2_90610 + 2.0) + (e_90614 * 3.1))), Value(((y_90613 + 0.1) + ({ double t217070 = (0.2 * f3_90612); (t217070 * (1.0 - (std::fabs((e_90614 - 7.5)) / 8.0))); }))), Value(2.0), Value(1.6), ({ const Value t217071 = K2_90603; ({ const Value t217072[] = {G.WARM20_3557, Value((0.84 * num(on14_90615)))}; invoke(t217071, NM(479), SITE(136442), t217072, uint32_t(2)); }); }), Value(false)}; invoke(t217068, NM(488), SITE(136443), t217069, uint32_t(6)); }); });
}
}
} }
}
}
} }
(void)({ const Value t217073 = P15_90606; ({ const Value t217074[] = {({ const Value t217075 = global(NM(122), SITE(136444)); ({ const Value t217076[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14953, "", 2, {Value(a2_90610)}, 2))}; invoke(t217075, NM(123), SITE(136445), t217076, uint32_t(2)); }); }), wall6_90611, Value(1.4)}; invoke(t217073, NM(210), SITE(136446), t217074, uint32_t(3)); }); });
(void)({ const Value t217077 = P15_90606; ({ const Value t217078[] = {Value((a2_90610 - 2.0)), Value(0.0), Value((w_90609 + 4.0)), Value(3.6), ({ const Value t217079[] = {listed({Value(226.0), Value(218.0), Value(202.0)})}; call(mat5_90607, undefined, t217079, uint32_t(1)); })}; invoke(t217077, NM(488), SITE(136447), t217078, uint32_t(5)); }); });
(void)({ const Value t217080 = P15_90606; ({ const Value t217081[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.2), ({ const Value t217082 = K2_90603; ({ const Value t217083[] = {({ const Value t217084 = K2_90603; ({ const Value t217085[] = {({ const Value t217086 = L5_90608; ({ const Value t217087[] = {listed({Value(90.0), Value(124.0), Value(132.0)})}; invoke(t217086, NM(193), SITE(136448), t217087, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(({ const Value t217088 = L5_90608; ({ const Value t217089[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t217088, NM(220), SITE(136449), t217089, uint32_t(4)); }); }))))}; invoke(t217084, NM(480), SITE(136450), t217085, uint32_t(3)); }); })}; invoke(t217082, NM(479), SITE(136451), t217083, uint32_t(1)); }); })}; invoke(t217080, NM(488), SITE(136452), t217081, uint32_t(5)); }); });
(void)({ Value t217092 = get(i_90604, NM(516), SITE(136453)); f568(K2_90603, P15_90606, Value((-9.0)), 0.0, 18.0, 3.2, t217092, ({ const Value t217090 = L5_90608; ({ const Value t217091[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t217090, NM(220), SITE(136454), t217091, uint32_t(4)); }); })); });
(void)({ const Value t217093 = P15_90606; ({ const Value t217094[] = {({ Arr* t217095 = array(2); t217095->push(listed({listed({Value((-9.6)), Value(32.5)}), listed({Value(9.6), Value(32.5)})})); spread(t217095, ({ const Value t217096 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t217097[] = {Value(function(w14954, "", 1, {}, 2))}; invoke(t217096, NM(16), SITE(136455), t217097, uint32_t(1)); }); })); Value{t217095}; }), ({ const Value t217098[] = {listed({Value(120.0), Value(124.0), Value(128.0)})}; call(mat5_90607, undefined, t217098, uint32_t(1)); }), Value(1.4)}; invoke(t217093, NM(210), SITE(136456), t217094, uint32_t(3)); }); });
(void)({ const Value t217099[] = {K2_90603, P15_90606, TX(13493), Value(0.0), Value(32.65), Value(3.0), get(G.NEON3_3191, NM(1037), SITE(136457)), Value(1.0)}; call(G.neonText2_3199, undefined, t217099, uint32_t(8)); });
for (Walk t217100(listed({Value((-30.0)), Value((-23.0)), Value(23.0), Value(30.0)})); t217100.next();) { Value x_90619 = t217100.now();
(void)({ double t217102 = (10.0 + double(i32(num(x_90619)) & i32(3.0))); Value t217103 = add(x_90619, Value(40.0)); f3305(K2_90603, P15_90606, x_90619, Value(t217102), t217103, ({ const Value t217101[] = {G.LEAF3_3558}; call(mat5_90607, undefined, t217101, uint32_t(1)); }), TX(2241)); });
}
(void)({ const Value t217104 = P15_90606; ({ const Value t217105[] = {Value(12.0), Value(0.0), Value(15.0), Value(0.5), ({ const Value t217106[] = {listed({Value(214.0), Value(232.0), Value(232.0)})}; call(mat5_90607, undefined, t217106, uint32_t(1)); })}; invoke(t217104, NM(488), SITE(136458), t217105, uint32_t(5)); }); });
(void)({ const Value t217107 = P15_90606; ({ const Value t217108[] = {Value(12.4), Value(0.5), Value(14.2), Value(0.16), ({ const Value t217109[] = {listed({Value(72.0), Value(176.0), Value(190.0)})}; call(mat5_90607, undefined, t217109, uint32_t(1)); }), Value(false)}; invoke(t217107, NM(488), SITE(136459), t217108, uint32_t(6)); }); });
(void)({ const Value t217110 = P15_90606; ({ const Value t217111[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(5.0)}), listed({Value(15.4), Value(5.0)})}), listed({listed({Value(13.8), Value(0.5)}), listed({Value(13.8), Value(5.0)})})}), ({ const Value t217112[] = {G.CREAM6_3559}; call(mat5_90607, undefined, t217112, uint32_t(1)); }), Value(1.6)}; invoke(t217110, NM(210), SITE(136460), t217111, uint32_t(3)); }); });
if (truthy(({ const Value t217113[] = {K2_90603}; call(G.fair2_3571, undefined, t217113, uint32_t(1)); }))) {
{ double e_90620 = 0.0;
for (; (e_90620 < 4.0); (e_90620 = (e_90620 + 1.0))) {
{
(void)({ const Value t217115[] = {P15_90606, Value((13.0 + (e_90620 * 3.4))), ({ const Value t217116[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_90607, undefined, t217116, uint32_t(1)); }), Value(double(i32(e_90620) & i32(1.0)))}; call(G.lounger_3478, undefined, t217115, uint32_t(4)); });
(void)({ const Value t217117[] = {K2_90603, P15_90606, Value((14.4 + (e_90620 * 3.4))), Value(2.3), ({ const Value t217118[] = {({ Value t217119 = G.SHADE_3439; element(t217119, e_90620); })}; call(mat5_90607, undefined, t217118, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_3479, undefined, t217117, uint32_t(6)); });
}
} }
}
return undefined;
}
// function 114977
Value w15003(const Call& c) { (void)c;     Value e_90705 = c[0]; 
return Value(less(get(e_90705, NM(65), SITE(136513)), Value(0.9), 0));
}
// function 115195
Value w15015(const Call& c) { (void)c;     Value e_90717 = c[0]; 
return Value(less(get(get(e_90717, NM(504), SITE(136525)), NM(542), SITE(136526)), Value(0.2), 0));
}
// function 115635
Value w15044(const Call& c) { Globals& G = *now_; (void)c;     Value q2_90809 = c[0]; Value k_90810 = c[1]; 
return add(q2_90809, get(element(G.HALL_3623, k_90810), NM(87), SITE(136643)));
}
// ground 117107
Value w15236(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91691 = c.fn->held_()[0]; const Value d_91692 = c.fn->held_()[1];  Value X_91697 = c[0]; 
return Value((num(({ const Value t219161 = w_91691; ({ const Value t219162[] = {({ const Value t219163[] = {X_91697, get(d_91692, NM(103), SITE(137647)), get(d_91692, NM(101), SITE(137648))}; call(G.clamp4_264, undefined, t219163, uint32_t(3)); })}; invoke(t219161, NM(42), SITE(137649), t219162, uint32_t(1)); }); })) - 0.35));
}
// function 119896
Value w15346(const Call& c) { (void)c;   const double k_92043 = num(c.fn->held_()[0]); const Value B14_92040 = c.fn->held_()[1];  Value q2_92044 = c[0]; 
return listed({Value((num(element(q2_92044, 0.0)) * k_92043)), Value((num(element(q2_92044, 1.0)) * k_92043)), Value(({ Value t219868 = element(q2_92044, 2.0); (num(t219868) * (k_92043 + (0.06 * num(get(B14_92040, NM(126), SITE(138050)))))); }))});
}
// upTo 121824
Value w15488(const Call& c) { Globals& G = *now_; (void)c;     Value z_92935 = c[0]; 
{ double i_92936 = 1.0;
for (; ({ double t222378 = i_92936; less(Value(t222378), lengthOf(G.RISE2_3892, SITE(139582)), 0); }); (i_92936 = (i_92936 + 1.0))) {
if (less(z_92935, element(({ Value t222379 = G.RISE2_3892; element(t222379, i_92936); }), 0.0), 2)) {
{
const Value t222381 = listOf(({ Value t222380 = G.RISE2_3892; element(t222380, (i_92936 - 1.0)); })); Value a2_92937 = element(t222381, 0.0); Value p_92938 = element(t222381, 1.0); const Value t222383 = listOf(({ Value t222382 = G.RISE2_3892; element(t222382, i_92936); })); Value b_92939 = element(t222383, 0.0); Value q2_92940 = element(t222383, 1.0);
return ({ const Value t222384[] = {p_92938, q2_92940, Value(Jmax(0.0, ({ double t222385 = (num(z_92935) - num(a2_92937)); (t222385 / (num(b_92939) - num(a2_92937))); })))}; call(G.mix3_265, undefined, t222384, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// chigi 122273
Value w15543(const Call& c) { (void)c;     Value K2_93165 = c[0]; Value P15_93166 = c[1]; Value x_93167 = c[2]; Value R6_93168 = c[3]; Value y_93169 = c[4]; Value col_93170 = c[5]; Value t222763 = c[6]; if (t222763.undef()) t222763 = Value(1.0); Value k_93171 = t222763; 
(void)({ const Value t222764 = P15_93166; ({ const Value t222765[] = {({ const Value t222766 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t222767[] = {Value(function(w15544, "", 1, {x_93167, R6_93168, k_93171, y_93169}, 2))}; invoke(t222766, NM(206), SITE(139756), t222767, uint32_t(1)); }); }), col_93170, Value(Jmax(1.0, ({ double t222768 = (0.16 * num(k_93171)); (t222768 * num(get(P15_93166, NM(302), SITE(139757)))); })))}; invoke(t222764, NM(210), SITE(139758), t222765, uint32_t(3)); }); });
double n3_93172 = 5.0;
{ double i_93174 = 0.0;
for (; (i_93174 < n3_93172); (i_93174 = (i_93174 + 1.0))) {
(void)({ const Value t222770 = P15_93166; ({ const Value t222771[] = {Value(({ Value t222772 = add(x_93167, Value((((i_93174 - ((n3_93172 - 1.0) / 2.0)) * num(R6_93168)) * 0.34))); (num(t222772) - (0.3 * num(k_93171))); })), add(y_93169, Value(0.22)), Value((0.6 * num(k_93171))), Value((0.28 * num(k_93171))), col_93170, Value(less(get(P15_93166, NM(302), SITE(139759)), Value(8.0), 1))}; invoke(t222770, NM(488), SITE(139760), t222771, uint32_t(6)); }); });
} }
return undefined;
}
// function 123694
Value w15629(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93644 = c.fn->held_()[0]; const Value P15_93645 = c.fn->held_()[1]; const Value G23_93648 = c.fn->held_()[2]; const double n3_93651 = num(c.fn->held_()[3]); const Value X_93649 = c.fn->held_()[4];   
return ({ const Value t223533[] = {K2_93644, P15_93645, Value(0.0), Value((num(G23_93648) * 0.5)), Value(n3_93651), X_93649}; call(G.oldshop_4007, undefined, t223533, uint32_t(6)); });
}
// function 124115
Value w15642(const Call& c) { (void)c;   const Value X_93677 = c.fn->held_()[0]; const Value q2_93678 = c.fn->held_()[1]; const Value k_93679 = c.fn->held_()[2];  Value K3_93680 = c[0]; 
return ({ const Value t223558 = ({ const Value t223557 = K3_93680; Value t223556 = get(t223557, NM(1772), SITE(140092)); if (!truthy(t223556)) { t223556 = Value(array()); set(t223557, NM(1772), t223556, SITE(140093)); } t223556; }); ({ const Value t223559[] = {listed({X_93677, q2_93678, k_93679})}; invoke(t223558, NM(2), SITE(140094), t223559, uint32_t(1)); }); });
}
// cityGlow 124150
Value w15643(const Call& c) { (void)c;     Value K2_93681 = c[0]; 
return f3920(K2_93681, Value((0.42 * Jmin(1.0, num(({ const Value t223560 = get(K2_93681, NM(515), SITE(140095)); ({ const Value t223561[] = {get(K2_93681, NM(103), SITE(140096)), Value(function(w15644, "", 1, {}, 2))}; invoke(t223560, NM(267), SITE(140097), t223561, uint32_t(2)); }); }))))));
}
// kiln 125559
Value w15707(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94143 = c[0]; Value i_94144 = c[1]; Value T6_94145 = c[2]; 
Value P15_94146 = ({ const Value t224686[] = {K2_94143, T6_94145}; call(G.at10_4034, undefined, t224686, uint32_t(2)); }); Value f3_94147 = ({ const Value t224687[] = {K2_94143}; call(G.near6_3193, undefined, t224687, uint32_t(1)); }); Value s2_94148 = get(i_94144, NM(516), SITE(140674)); double n3_94149 = 6.0;
(void)({ const Value t224688 = P15_94146; ({ const Value t224689[] = {listed({listed({Value((-15.0)), Value((-1.5))}), listed({Value((-10.0)), Value((-0.4)), Value((-4.0)), Value(1.6)}), listed({Value(6.0), Value(5.4), Value(13.0), Value(5.6)}), listed({Value(18.0), Value(5.6), Value(26.0), Value((-1.5))})}), ({ const Value t224690[] = {listed({Value(92.0), Value(106.0), Value(69.0)})}; call(f3_94147, undefined, t224690, uint32_t(1)); })}; invoke(t224688, NM(722), SITE(140675), t224689, uint32_t(2)); }); });
(void)({ const Value t224691 = P15_94146; ({ const Value t224692[] = {listed({listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(3.0)})}), listed({listed({Value((-19.5)), Value(0.0)}), listed({Value((-19.5)), Value(3.0)})}), listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)})})}), ({ const Value t224693[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94147, undefined, t224693, uint32_t(1)); }), Value(1.2)}; invoke(t224691, NM(210), SITE(140676), t224692, uint32_t(3)); }); });
{ double e_94150 = (n3_94149 - 1.0);
for (; (e_94150 >= 0.0); (e_94150 = (e_94150 - 1.0))) {
{
double a2_94151 = ((-9.0) + (e_94150 * 3.6)); double y_94152 = (e_94150 * 1.1);
(void)({ const Value t224695 = P15_94146; ({ const Value t224696[] = {listed({listed({Value((a2_94151 - 2.0)), Value((y_94152 - 1.0))}), listed({Value((a2_94151 - 2.0)), Value((y_94152 + 1.6)), Value((a2_94151 - 1.0)), Value((y_94152 + 2.4))}), listed({Value((a2_94151 + 0.4)), Value((y_94152 + 3.2)), Value((a2_94151 + 1.7)), Value((y_94152 + 2.2))}), listed({Value((a2_94151 + 2.6)), Value((y_94152 + 1.2)), Value((a2_94151 + 2.6)), Value((y_94152 - 1.0))})}), ({ const Value t224697[] = {listed({Value(172.0), Value(120.0), Value(92.0)})}; call(f3_94147, undefined, t224697, uint32_t(1)); })}; invoke(t224695, NM(722), SITE(140677), t224696, uint32_t(2)); }); });
(void)({ const Value t224698 = P15_94146; ({ const Value t224699[] = {listed({listed({Value((a2_94151 - 0.5)), Value((y_94152 - 0.4))}), listed({Value((a2_94151 - 0.5)), Value((y_94152 + 0.8)), Value((a2_94151 + 0.2)), Value((y_94152 + 0.9))}), listed({Value((a2_94151 + 0.9)), Value((y_94152 + 0.8)), Value((a2_94151 + 0.9)), Value((y_94152 - 0.4))})}), ({ const Value t224700 = K2_94143; ({ const Value t224701[] = {({ const Value t224702 = K2_94143; ({ const Value t224703[] = {({ const Value t224704 = get(K2_94143, NM(207), SITE(140678)); ({ const Value t224705[] = {listed({Value(60.0), Value(44.0), Value(38.0)})}; invoke(t224704, NM(193), SITE(140679), t224705, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((less(({ const Value t224706 = T6_94145; ({ const Value t224707[] = {Value(1.0)}; invoke(t224706, NM(61), SITE(140680), t224707, uint32_t(1)); }); }), Value(0.5), 0) ? 0.75 : 0.1))}; invoke(t224702, NM(480), SITE(140681), t224703, uint32_t(3)); }); })}; invoke(t224700, NM(479), SITE(140682), t224701, uint32_t(1)); }); })}; invoke(t224698, NM(722), SITE(140683), t224699, uint32_t(2)); }); });
}
} }
(void)({ const Value t224708 = P15_94146; ({ const Value t224709[] = {listed({listed({Value((-13.0)), Value(5.4)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(13.0), Value(11.8)}), listed({Value(14.0), Value(10.8)})}), ({ const Value t224710[] = {listed({Value(98.0), Value(94.0), Value(92.0)})}; call(f3_94147, undefined, t224710, uint32_t(1)); })}; invoke(t224708, NM(487), SITE(140684), t224709, uint32_t(2)); }); });
(void)({ const Value t224711 = P15_94146; ({ const Value t224712[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(5.6)})}), listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-4.0)), Value(7.0)})}), listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(9.0)})}), listed({listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(11.0)})})}), ({ const Value t224713[] = {element(G.WOOD5_4023, 0.0)}; call(f3_94147, undefined, t224713, uint32_t(1)); }), Value(1.4)}; invoke(t224711, NM(210), SITE(140685), t224712, uint32_t(3)); }); });
(void)({ const Value t224714 = P15_94146; ({ const Value t224715[] = {Value(13.0), Value(4.0), Value(2.6), Value(13.0), ({ const Value t224716[] = {listed({Value(164.0), Value(104.0), Value(82.0)})}; call(f3_94147, undefined, t224716, uint32_t(1)); })}; invoke(t224714, NM(488), SITE(140686), t224715, uint32_t(5)); }); });
(void)({ const Value t224717[] = {K2_94143, P15_94146, Value(14.3), Value(17.0), Value(1.3), Value(12.0), Value(0.8), s2_94148, listed({Value(120.0), Value(116.0), Value(112.0)})}; call(G.steam_3975, undefined, t224717, uint32_t(9)); });
{ double y_94153 = 0.0;
for (; (y_94153 < 3.0); (y_94153 = (y_94153 + 1.0))) {
{
(void)({ const Value t224719 = P15_94146; ({ const Value t224720[] = {Value((-24.0)), Value((0.5 + (y_94153 * 0.9))), Value(9.0), Value(0.1), ({ const Value t224721[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94147, undefined, t224721, uint32_t(1)); }), Value(false)}; invoke(t224719, NM(488), SITE(140687), t224720, uint32_t(6)); }); });
{ double e_94154 = 0.0;
for (; (e_94154 < 10.0); (e_94154 = (e_94154 + 1.0))) {
(void)({ const Value t224723 = P15_94146; ({ const Value t224724[] = {listed({listed({Value(((-23.7) + (e_94154 * 0.9))), Value((0.6 + (y_94153 * 0.9)))}), listed({Value(((-23.9) + (e_94154 * 0.9))), Value((1.0 + (y_94153 * 0.9))), Value(((-23.5) + (e_94154 * 0.9))), Value((1.15 + (y_94153 * 0.9)))}), listed({Value(((-23.2) + (e_94154 * 0.9))), Value((1.15 + (y_94153 * 0.9)))}), listed({Value(((-22.9) + (e_94154 * 0.9))), Value((1.0 + (y_94153 * 0.9))), Value(((-23.1) + (e_94154 * 0.9))), Value((0.6 + (y_94153 * 0.9)))})}), ({ const Value t224725[] = {({ Value t224728 = listed({listed({Value(120.0), Value(146.0), Value(140.0)}), listed({Value(146.0), Value(96.0), Value(66.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(70.0), Value(88.0), Value(120.0)})}); element(t224728, ({ const Value t224726[] = {add(Value(({ double t224727 = (e_94154 * 3.0); (t224727 + y_94153); })), s2_94148), Value(4.0)}; call(G.mod2_3980, undefined, t224726, uint32_t(2)); })); })}; call(f3_94147, undefined, t224725, uint32_t(1)); }), Value(false)}; invoke(t224723, NM(722), SITE(140688), t224724, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// function 125884
Value w15733(const Call& c) { (void)c;   const double w_94373 = num(c.fn->held_()[0]);  Value __94376 = c[0]; Value e_94377 = c[1]; 
return listed({listed({Value((((-w_94373) / 2.0) + ((num(e_94377) * w_94373) / 5.0))), Value(0.4)}), listed({Value((((-w_94373) / 2.0) + ((num(e_94377) * w_94373) / 5.0))), Value(3.8)})});
}
// constructor 128947
Value w16011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_95894 = c[0]; Value world_95895 = c[1]; Value seed2_95896 = c[2]; Value opt_95897 = c[3]; 
(void)({ const Value t229317 = gl_95894; set(self, NM(537), t229317, SITE(143222)); t229317; });
(void)({ const Value t229318 = world_95895; set(self, NM(779), t229318, SITE(143223)); t229318; });
(void)({ const Value t229322 = ({ Value t229321 = ({ const Value t229319 = seed2_95896; !t229319.none() ? t229319 : get(world_95895, NM(516), SITE(143224)); }); f622(t229321, ({ Obj* t229320 = object(5); t229320->put(NM(104), get(world_95895, NM(104), SITE(143225))); t229320->put(NM(502), get(world_95895, NM(576), SITE(143226))); t229320->put(NM(652), get(world_95895, NM(652), SITE(143227))); t229320->put(NM(654), get(world_95895, NM(654), SITE(143228))); copyInto(t229320, opt_95897); Value{t229320}; })); }); set(self, NM(4), t229322, SITE(143229)); t229322; });
(void)({ Value t229324 = get(self, NM(4), SITE(143231)); ({ const Value t229323 = get(world_95895, NM(668), SITE(143230)); set(t229324, NM(668), t229323, SITE(143232)); t229323; }); });
(void)({ const Value t229326 = ({ const Value t229325[] = {Value(512.0), Value(384.0)}; call(G.sheet_4178, undefined, t229325, uint32_t(2)); }); set(self, NM(256), t229326, SITE(143233)); t229326; });
(void)({ const Value t229327 = construct(global(NM(653), SITE(143234)), nullptr, uint32_t(0)); set(self, NM(34), t229327, SITE(143235)); t229327; });
(void)({ const Value t229328 = Value(array()); set(self, NM(3393), t229328, SITE(143236)); t229328; });
(void)({ const double t229329 = 20.0; set(self, NM(507), Value(t229329), SITE(143237)); t229329; });
(void)({ const Value t229331 = made(SHAPE(2234), {construct(global(NM(653), SITE(143238)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t229330[] = {Value(G.TREE_4176), Value(G.TREE_4176)}; call(G.sheet_4178, undefined, t229330, uint32_t(2)); })}); set(self, NM(475), t229331, SITE(143239)); t229331; });
(void)({ const double t229332 = 0.0; set(self, NM(1073), Value(t229332), SITE(143240)); t229332; });
(void)({ Value t229334 = get(self, NM(4), SITE(143241)); ({ const Value t229333 = Value(function(w16012, "", 1, {self}, 2)); set(t229334, NM(732), t229333, SITE(143242)); t229333; }); });
(void)({ const Value t229337 = ({ const Value t229335 = gl_95894; ({ const Value t229336[] = {Value(2048.0), Value(2048.0)}; invoke(t229335, NM(1442), SITE(143243), t229336, uint32_t(2)); }); }); set(self, NM(2866), t229337, SITE(143244)); t229337; });
(void)({ const bool t229338 = false; set(self, NM(110), Value(t229338), SITE(143245)); t229338; });
(void)({ const bool t229339 = false; set(self, NM(1141), Value(t229339), SITE(143246)); t229339; });
return self;
}
// size2 129060
Value f16030(double q2_95996, Value most2_95932) { Globals& G = *now_; 
return ({ const Value t229473 = ({ const Value t229471 = G.STEPS4_4180; ({ const Value t229472[] = {Value(function(w16031, "", 1, {Value(q2_95996)}, 2))}; invoke(t229471, NM(208), SITE(143364), t229472, uint32_t(1)); }); }); truthy(t229473) ? t229473 : most2_95932; });
}
// closeTo 129420
Value w16071(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96141 = c[0]; Value X_96142 = c[1]; Value z_96143 = c[2]; Value side8_96144 = c[3]; 
return Value(((less(z_96143, Value(57.0), 2) && less(z_96143, add(({ const Value t229738[] = {get(sc_96141, NM(4), SITE(143603)), X_96142, side8_96144}; call(G.tarAt_1495, undefined, t229738, uint32_t(3)); }), Value(4.2)), 1)) && (truthy(f2075(get(sc_96141, NM(4), SITE(143613)), X_96142, side8_96144)) ? less(z_96143, add(({ const Value t229739[] = {get(sc_96141, NM(4), SITE(143604)), X_96142, side8_96144}; call(G.tarAt_1495, undefined, t229739, uint32_t(3)); }), Value(5.5)), 1) : ((equal(get(get(get(sc_96141, NM(4), SITE(143605)), NM(104), SITE(143606)), NM(80), SITE(143607)), TX(531)) || equal(get(get(get(sc_96141, NM(4), SITE(143608)), NM(104), SITE(143609)), NM(80), SITE(143610)), TX(527))) && less(({ const Value t229740 = get(sc_96141, NM(4), SITE(143611)); ({ const Value t229741[] = {X_96142, Value(function(w16072, "", 1, {}, 2))}; invoke(t229740, NM(267), SITE(143612), t229741, uint32_t(2)); }); }), Value(0.75), 1)))));
}
// paint 131142
Value w16135(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96438 = c[0]; Value sc_96439 = c[1]; Value L5_96440 = c[2]; Value i_96441 = c[3]; 
const Value t230096 = T6_96438; needObject(t230096); Value box11_96442 = get(t230096, NM(488), SITE(143807)); Value flat12_96443 = get(t230096, NM(212), SITE(143808)); Value m3_96444 = get(i_96441, NM(103), SITE(143809)); double x_96445 = 14.6; double o0_96446 = 7.2; double o1_96447 = 18.2; double y_96448 = 4.45; double t_96449 = 5.8; Value w_96450 = listed({Value(232.0), Value(224.0), Value(202.0)}); const Value t230098 = listOf(({ const Value t230097[] = {get(sc_96439, NM(4), SITE(143810)), m3_96444}; call(G.bandsOf_1249, undefined, t230097, uint32_t(2)); })); Value c0_96451 = element(t230098, 0.0); Value c1_96452 = element(t230098, 1.0);
(void)({ const Value t230099[] = {Value((num(m3_96444) - x_96445)), add(m3_96444, Value(x_96445)), Value(o0_96446), Value(o1_96447), Value(y_96448), Value(t_96449), w_96450, Value(3.0), Value(10.0)}; call(box11_96442, undefined, t230099, uint32_t(9)); });
if (less(get(sc_96439, NM(559), SITE(143811)), Value(0.2), 1)) {
(void)({ const Value t230100[] = {Value((num(m3_96444) - x_96445)), add(m3_96444, Value(x_96445)), Value(o0_96446), Value(o1_96447), ({ const Value t230101 = sc_96439; ({ const Value t230102[] = {w_96450}; invoke(t230101, NM(512), SITE(143812), t230102, uint32_t(1)); }); }), Value((t_96449 + 0.01))}; call(flat12_96443, undefined, t230100, uint32_t(6)); });
}
(void)({ const Value t230103[] = {T6_96438, L5_96440, Value(((num(m3_96444) - x_96445) - 0.03)), add(add(m3_96444, Value(x_96445)), Value(0.03)), Value((o0_96446 - 0.03)), Value((o1_96447 + 0.03)), Value(y_96448), Value((y_96448 + 0.24)), c0_96451}; call(G.ring4_4306, undefined, t230103, uint32_t(9)); });
(void)({ const Value t230104[] = {T6_96438, L5_96440, Value(((num(m3_96444) - x_96445) - 0.03)), add(add(m3_96444, Value(x_96445)), Value(0.03)), Value((o0_96446 - 0.03)), Value((o1_96447 + 0.03)), Value((t_96449 - 0.16)), Value((t_96449 + 0.02)), c1_96452}; call(G.ring4_4306, undefined, t230104, uint32_t(9)); });
for (Walk t230105(listed({Value((-9.9)), Value(9.9)})); t230105.next();) { Value s2_96458 = t230105.now();
{
(void)({ const Value t230106[] = {Value((num(add(m3_96444, s2_96458)) - 0.3)), add(add(m3_96444, s2_96458), Value(0.3)), Value((G.P13_4292 - 0.3)), Value((G.P13_4292 + 0.3)), Value(0.15), Value(y_96448), w_96450}; call(box11_96442, undefined, t230106, uint32_t(7)); });
(void)({ const Value t230107[] = {Value((num(add(m3_96444, s2_96458)) - 0.32)), add(add(m3_96444, s2_96458), Value(0.32)), Value((G.P13_4292 - 0.32)), Value((G.P13_4292 + 0.32)), Value(0.15), Value(1.3), c0_96451}; call(box11_96442, undefined, t230107, uint32_t(7)); });
}
}
Value hue3_96454 = listed({c1_96452, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_96451}); double b_96455 = (y_96448 + 0.3); double h4_96456 = (y_96448 + 1.02); double d_96457 = 0.04;
{ double e_96463 = 0.0;
for (; (e_96463 < 18.0); (e_96463 = (e_96463 + 1.0))) {
{
double s2_96464 = ({ double t230109 = (num(m3_96444) - 13.5); (t230109 + (1.5 * e_96463)); });
if ((std::fabs(((s2_96464 + 0.75) - num(m3_96444))) > 3.4)) {
(void)({ Value t230116 = ({ const Value t230110 = T6_96438; ({ const Value t230111[] = {Value((s2_96464 + 1.5)), Value((o0_96446 - d_96457)), Value(b_96455)}; invoke(t230110, NM(60), SITE(143813), t230111, uint32_t(3)); }); }); Value t230117 = ({ const Value t230112 = T6_96438; ({ const Value t230113[] = {Value(s2_96464), Value((o0_96446 - d_96457)), Value(b_96455)}; invoke(t230112, NM(60), SITE(143814), t230113, uint32_t(3)); }); }); Value t230118 = ({ const Value t230114 = T6_96438; ({ const Value t230115[] = {Value((s2_96464 + 0.75)), Value((o0_96446 - d_96457)), Value(h4_96456)}; invoke(t230114, NM(60), SITE(143815), t230115, uint32_t(3)); }); }); f16136(t230116, t230117, t230118, element(hue3_96454, Jmod(e_96463, 3.0)), L5_96440); });
}
}
} }
for (Walk t230119(listed({listed({Value(7.4), Value(0.0)}), listed({Value(8.6), Value(1.0)}), listed({Value(15.6), Value(1.0)}), listed({Value(16.8), Value(2.0)})})); t230119.next();) { const Value t230120 = listOf(t230119.now()); Value o_96465 = element(t230120, 0.0); Value e_96466 = element(t230120, 1.0);
(void)({ Value t230127 = ({ const Value t230121 = T6_96438; ({ const Value t230122[] = {Value(((num(m3_96444) - x_96445) - d_96457)), o_96465, Value(b_96455)}; invoke(t230121, NM(60), SITE(143816), t230122, uint32_t(3)); }); }); Value t230128 = ({ const Value t230123 = T6_96438; ({ const Value t230124[] = {Value(((num(m3_96444) - x_96445) - d_96457)), add(o_96465, Value(1.2)), Value(b_96455)}; invoke(t230123, NM(60), SITE(143817), t230124, uint32_t(3)); }); }); Value t230129 = ({ const Value t230125 = T6_96438; ({ const Value t230126[] = {Value(((num(m3_96444) - x_96445) - d_96457)), add(o_96465, Value(0.6)), Value(h4_96456)}; invoke(t230125, NM(60), SITE(143818), t230126, uint32_t(3)); }); }); f16136(t230127, t230128, t230129, element(hue3_96454, e_96466), L5_96440); });
}
return Value(y_96448);
}
// rise 131829
double f16213(double e_96912) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_96912 / 74.0), 2.0))));
}
// h4 134283
Value w16390(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_98095 = c.fn->held_()[0]; const Value s2_98094 = c.fn->held_()[1];  Value e_98112 = restArgs(c, 0); 
return ({ Arr* t233489 = array(4); t233489->push(Value(88.0)); t233489->push(n3_98095); t233489->push(add(s2_98094, Value(2.0))); spread(t233489, e_98112); const Value t233489r = call(G.hash_268, undefined, t233489->a, uint32_t(t233489->n)); keep(t233489); t233489r; });
}
// dir 136093
Value w16492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_98590 = c[0]; Value s2_98591 = c[1]; 
double k_98592 = Jround((num(s2_98591) / 10.0));
if (!equal(get(self, NM(3436), SITE(146217)), Value(k_98592))) {
{
(void)({ const double t234491 = k_98592; set(self, NM(3436), Value(t234491), SITE(146218)); t234491; });
Value a2_98593 = get(({ const Value t234492 = get(sc_98590, NM(174), SITE(146219)); ({ const Value t234493[] = {Value((k_98592 * 10.0)), Value(object())}; invoke(t234492, NM(81), SITE(146220), t234493, uint32_t(2)); }); }), NM(60), SITE(146221));
(void)({ const Value t234494 = listed({Value(std::cos(num(a2_98593))), Value(std::sin(num(a2_98593)))}); set(self, NM(2057), t234494, SITE(146222)); t234494; });
}
}
return get(self, NM(2057), SITE(146223));
}
// function 136188
Value w16509(const Call& c) { (void)c;   const Value s2_98637 = c.fn->held_()[0];  Value h4_98640 = c[0]; 
return Value((less(s2_98637, add(get(h4_98640, NM(60), SITE(146310)), Value(3.0)), 1) && less(s2_98637, Value((num(get(h4_98640, NM(129), SITE(146311))) - 1.0)), 0)));
}
// function 136288
Value w16529(const Call& c) { (void)c;     Value p_98757 = c[0]; Value q2_98758 = c[1]; 
return Value((num(p_98757) - num(q2_98758)));
}
// field 136349
Value w16542(const Call& c) { (void)c; Value self = c.self;    Value P15_98809 = c[0]; Value top3_98810 = c[1]; Value put7_98811 = c[2]; 
return Value(function(w16543, "RING", 3, {}, 2));
}
// off3 136724
Value f16635(Value q2_99346, Value side8_99334, Value stopNear_99329) { 
return Value(function(w16636, "", 2, {side8_99334, stopNear_99329, q2_99346}, 2));
}
// function 136840
Value w16680(const Call& c) { (void)c;   const Value o_99512 = c.fn->held_()[0]; const Value e_99520 = c.fn->held_()[1];  Value f3_99521 = c[0]; 
return add(({ const Value t235848[] = {f3_99521}; call(o_99512, undefined, t235848, uint32_t(1)); }), e_99520);
}
// function 137315
Value w16768(const Call& c) { (void)c;     Value h4_99971 = c[0]; 
return add(get(h4_99971, NM(770), SITE(147670)), Value(1.2));
}
// function 138462
Value w16819(const Call& c) { (void)c;     Value s2_100178 = c[0]; 
return Value(!f16818(s2_100178));
}
// mixc12 141030
Value w16925(const Call& c) { (void)c;     Value a2_100481 = c[0]; Value b_100482 = c[1]; Value t_100483 = c[2]; 
return listed({({ Value t237549 = element(a2_100481, 0.0); add(t237549, Value((({ Value t237548 = element(b_100482, 0.0); (num(t237548) - num(element(a2_100481, 0.0))); }) * num(t_100483)))); }), ({ Value t237551 = element(a2_100481, 1.0); add(t237551, Value((({ Value t237550 = element(b_100482, 1.0); (num(t237550) - num(element(a2_100481, 1.0))); }) * num(t_100483)))); }), ({ Value t237553 = element(a2_100481, 2.0); add(t237553, Value((({ Value t237552 = element(b_100482, 2.0); (num(t237552) - num(element(a2_100481, 2.0))); }) * num(t_100483)))); })});
}
// function 142002
Value w17062(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_101279 = c.fn->held_()[0]; const double f3_101280 = num(c.fn->held_()[1]);  Value v_101281 = c[0]; Value i2_101282 = c[1]; 
return ({ const Value t239398[] = {v_101281, element(get(B14_101279, NM(124), SITE(149957)), i2_101282), Value(f3_101280)}; call(G.mix3_265, undefined, t239398, uint32_t(3)); });
}
// RGN 142529
Value w17170(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_101754 = c.fn->held_()[0];  Value X_101770 = c[0]; 
const Value t240328 = listOf(({ const Value t240326 = w_101754; ({ const Value t240327[] = {X_101770}; invoke(t240326, NM(658), SITE(150736), t240327, uint32_t(1)); }); })); Value a2_101771 = element(t240328, 0.0); Value b_101772 = element(t240328, 1.0); Value t_101773 = element(t240328, 2.0);
return ({ const Value t240329[] = {({ const Value t240330 = get(element(get(get(self, NM(104), SITE(150737)), NM(619), SITE(150738)), a2_101771), NM(475), SITE(150739)); truthy(t240330) ? t240330 : Value(0.0); }), ({ const Value t240331 = get(element(get(get(self, NM(104), SITE(150740)), NM(619), SITE(150741)), b_101772), NM(475), SITE(150742)); truthy(t240331) ? t240331 : Value(0.0); }), t_101773}; call(G.mix3_265, undefined, t240329, uint32_t(3)); });
}
// things 142681
Value w17189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101960 = c[0]; Value P15_101961 = c[1]; const Value t240515 = c[2]; needObject(t240515); Value tun_101962 = get(t240515, NM(1797), SITE(150892)); Value bri_101963 = get(t240515, NM(1813), SITE(150893)); Value town2_101964 = get(t240515, NM(462), SITE(150894)); Value stops2_101965 = get(t240515, NM(1814), SITE(150895)); 
Value w_101966 = get(self, NM(4), SITE(150896)); Value st6_101967 = get(self, NM(268), SITE(150897)); Value w2_101968 = get(st6_101967, NM(4), SITE(150898)); Value a2_101969 = get(out10_101960, NM(103), SITE(150899)); Value b_101970 = add(a2_101969, get(out10_101960, NM(85), SITE(150900))); Value ch2_101971 = ({ const Value t240516 = w2_101968; ({ const Value t240517[] = {add(a2_101969, Value(50.0))}; invoke(t240516, NM(455), SITE(150901), t240517, uint32_t(1)); }); }); Value free4_101973 = Value(function(w17191, "free4", 2, {w_101966, tun_101962, bri_101963, self}, 2));
for (Walk t240518(get(out10_101960, NM(100), SITE(150902))); t240518.next();) { Value i_101983 = t240518.now();
{
Value sg_101984 = Value(function(w17194, "sg", 1, {a2_101969, b_101970, i_101983, out10_101960, self}, 2));
if ((((equal(get(i_101983, NM(83), SITE(150903)), TX(614)) || equal(get(i_101983, NM(83), SITE(150904)), TX(594))) || equal(get(i_101983, NM(83), SITE(150905)), TX(486))) || equal(get(i_101983, NM(83), SITE(150906)), TX(369)))) {
(void)({ const Value t240519[] = {get(i_101983, NM(103), SITE(150907))}; call(sg_101984, undefined, t240519, uint32_t(1)); });
}
if (equal(get(i_101983, NM(83), SITE(150908)), TX(592))) {
(void)({ const Value t240520[] = {Value((num(get(i_101983, NM(103), SITE(150909))) - 45.0))}; call(sg_101984, undefined, t240520, uint32_t(1)); });
}
if (equal(get(i_101983, NM(83), SITE(150910)), TX(61))) {
(void)({ const Value t240521[] = {Value((num(get(i_101983, NM(103), SITE(150911))) - 130.0))}; call(sg_101984, undefined, t240521, uint32_t(1)); });
}
if ((equal(get(i_101983, NM(83), SITE(150912)), TX(595)) && !truthy(get(get(({ const Value t240522 = w_101966; ({ const Value t240523[] = {get(i_101983, NM(103), SITE(150913))}; invoke(t240522, NM(455), SITE(150914), t240523, uint32_t(1)); }); }), NM(329), SITE(150915)), NM(64), SITE(150916))))) {
(void)({ const Value t240524[] = {Value((num(get(i_101983, NM(103), SITE(150917))) - 20.0))}; call(sg_101984, undefined, t240524, uint32_t(1)); });
}
}
}
if (!truthy(get(w_101966, NM(457), SITE(150918)))) {
for (Walk t240525(f794(w_101966, a2_101969, b_101970)); t240525.next();) { Value i_101986 = t240525.now();
(void)f17190(made(SHAPE(698), {TX(629), i_101986, get(i_101986, NM(103), SITE(150919)), Value(1.0)}), out10_101960);
}
}
if (!truthy(get(w_101966, NM(457), SITE(150920)))) {
{
for (Walk t240526(({ const Value t240527 = w_101966; ({ const Value t240528[] = {Value((num(a2_101969) - 10.0)), add(b_101970, Value(460.0))}; invoke(t240527, NM(664), SITE(150921), t240528, uint32_t(2)); }); })); t240526.next();) { Value e_101987 = t240526.now();
if (less(get(e_101987, NM(370), SITE(150922)), Value(0.0), 1)) {
for (Walk t240529((({ Value t240530 = get(e_101987, NM(428), SITE(150923)); less(t240530, get(e_101987, NM(123), SITE(150924)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t240529.next();) { Value d_101988 = t240529.now();
{
double X_101989 = (num(get(e_101987, NM(103), SITE(150925))) - num(d_101988));
if (((less(Value(X_101989), a2_101969, 3) && less(Value(X_101989), b_101970, 0)) && !truthy(({ const Value t240531 = tun_101962; ({ const Value t240532[] = {Value(function(w17195, "", 1, {Value(X_101989)}, 2))}; invoke(t240531, NM(73), SITE(150926), t240532, uint32_t(1)); }); })))) {
(void)f17190(made(SHAPE(2332), {TX(629), e_101987, Value(1.0), Value(X_101989), Value(1.0)}), out10_101960);
}
}
}
}
}
}
}
for (Walk t240533(({ const Value t240534 = w_101966; ({ const Value t240535[] = {b_101970, add(b_101970, Value(2400.0))}; invoke(t240534, NM(100), SITE(150927), t240535, uint32_t(2)); }); })); t240533.next();) { Value i_101991 = t240533.now();
if (equal(get(i_101991, NM(83), SITE(150928)), TX(54))) {
{
for (Walk t240536(({ const Value t240537[] = {get(w_101966, NM(104), SITE(150929))}; call(G.boardsOf_1427, undefined, t240537, uint32_t(1)); })); t240536.next();) { Value d_101992 = t240536.now();
{
double X_101993 = (({ Value t240538 = get(i_101991, NM(103), SITE(150930)); (num(t240538) - num(get(G.STOP_1423, NM(123), SITE(150931)))); }) - num(d_101992));
if (((less(Value(X_101993), a2_101969, 3) && less(Value(X_101993), b_101970, 0)) && !truthy(({ const Value t240541 = get(self, NM(548), SITE(150932)); !truthy(t240541) ? t240541 : ({ const Value t240539 = get(self, NM(548), SITE(150933)); ({ const Value t240540[] = {Value(X_101993)}; invoke(t240539, NM(3517), SITE(150934), t240540, uint32_t(1)); }); }); })))) {
(void)f17190(made(SHAPE(698), {TX(629), i_101991, Value(X_101993), Value(1.0)}), out10_101960);
}
}
}
}
} else {
if (equal(get(i_101991, NM(83), SITE(150935)), TX(55))) {
for (Walk t240542(listed({Value(1000.0), Value(300.0)})); t240542.next();) { Value d_101994 = t240542.now();
{
double X_101995 = (({ Value t240543 = get(i_101991, NM(103), SITE(150936)); (num(t240543) - num(get(G.STOP_1423, NM(123), SITE(150937)))); }) - num(d_101994));
if ((less(Value(X_101995), a2_101969, 3) && less(Value(X_101995), b_101970, 0))) {
(void)f17190(made(SHAPE(698), {TX(629), i_101991, Value(X_101995), Value(1.0)}), out10_101960);
}
}
}
}
}
}
for (Walk t240544(({ const Value t240545 = w2_101968; ({ const Value t240546[] = {a2_101969, b_101970, TX(587)}; invoke(t240545, NM(100), SITE(150938), t240546, uint32_t(3)); }); })); t240544.next();) { Value i_101996 = t240544.now();
{
Value g_101997 = ({ const Value t240547 = self; ({ const Value t240548[] = {i_101996}; invoke(t240547, NM(1145), SITE(150939), t240548, uint32_t(1)); }); });
if (truthy(({ const Value t240562 = ({ const Value t240558 = ({ const bool t240554 = (((less(get(g_101997, NM(103), SITE(150940)), a2_101969, 0) || less(get(g_101997, NM(103), SITE(150941)), b_101970, 3)) || ({ Value t240551 = get(g_101997, NM(522), SITE(150942)); less(t240551, Value((truthy(({ const Value t240549 = G.ALONG_4720; ({ const Value t240550[] = {get(g_101997, NM(603), SITE(150943))}; invoke(t240549, NM(84), SITE(150944), t240550, uint32_t(1)); }); })) ? 700.0 : 420.0)), 1); })) || equal(get(g_101997, NM(603), SITE(150945)), TX(599))); t240554 ? Value(t240554) : ({ const Value t240553 = get(self, NM(342), SITE(150946)); !truthy(t240553) ? t240553 : ({ const Value t240552[] = {g_101997}; call(G.isTrain_1278, undefined, t240552, uint32_t(1)); }); }); }); truthy(t240558) ? t240558 : ({ const Value t240557 = ({ const Value t240555 = get(w_101966, NM(457), SITE(150947)); !truthy(t240555) ? t240555 : Value(less(get(g_101997, NM(522), SITE(150948)), Value(120.0), 0)); }); !truthy(t240557) ? t240557 : ({ const Value t240556[] = {w_101966, get(g_101997, NM(103), SITE(150949))}; call(G.near10_4626, undefined, t240556, uint32_t(2)); }); }); }); truthy(t240562) ? t240562 : ({ const bool t240561 = less(get(g_101997, NM(522), SITE(150950)), Value(200.0), 0); !t240561 ? Value(t240561) : ({ const Value t240559 = tun_101962; ({ const Value t240560[] = {Value(function(w17196, "", 1, {g_101997}, 2))}; invoke(t240559, NM(73), SITE(150951), t240560, uint32_t(1)); }); }); }); }))) {
continue;
}
Value z_101998 = ({ const Value t240563 = self; ({ const Value t240564[] = {g_101997, w2_101968}; invoke(t240563, NM(3518), SITE(150952), t240564, uint32_t(2)); }); });
if (truthy(z_101998)) {
(void)f17190(made(SHAPE(2333), {TX(4498), (equal(z_101998, get(g_101997, NM(522), SITE(150953))) ? g_101997 : ({ Obj* t240565 = object(2); copyInto(t240565, g_101997); t240565->put(NM(522), z_101998); Value{t240565}; })), get(g_101997, NM(103), SITE(150954)), z_101998, Value((truthy(get(g_101997, NM(450), SITE(150955))) ? 1.0 : (-1.0)))}), out10_101960);
}
}
}
for (Walk t240566(({ const Value t240567 = st6_101967; ({ const Value t240568[] = {a2_101969, b_101970}; invoke(t240567, NM(1815), SITE(150956), t240568, uint32_t(2)); }); })); t240566.next();) { Value q2_102000 = t240566.now();
{
if (truthy(({ const bool t240572 = (less(get(q2_102000, NM(522), SITE(150957)), Value(420.0), 1) || less(get(q2_102000, NM(522), SITE(150958)), Value(30.0), 0)); t240572 ? Value(t240572) : ({ const Value t240571 = ({ const Value t240569 = get(w_101966, NM(457), SITE(150959)); !truthy(t240569) ? t240569 : Value(less(get(q2_102000, NM(522), SITE(150960)), Value(80.0), 0)); }); !truthy(t240571) ? t240571 : ({ const Value t240570[] = {w_101966, get(q2_102000, NM(103), SITE(150961))}; call(G.near10_4626, undefined, t240570, uint32_t(2)); }); }); }))) {
continue;
}
if (!truthy(({ const Value t240573[] = {get(q2_102000, NM(103), SITE(150962)), Value(12.0)}; call(free4_101973, undefined, t240573, uint32_t(2)); }))) {
continue;
}
if ((!truthy(get(q2_102000, NM(1508), SITE(150963))) && !truthy(({ const Value t240578 = ({ const Value t240574 = G.HUTS_4321; ({ const Value t240575[] = {get(q2_102000, NM(91), SITE(150964))}; invoke(t240574, NM(84), SITE(150965), t240575, uint32_t(1)); }); }); !truthy(t240578) ? t240578 : Value(less(({ const Value t240576 = self; ({ const Value t240577[] = {get(q2_102000, NM(103), SITE(150966)), get(q2_102000, NM(522), SITE(150967)), Value((-1.0)), Value(7.0), out10_101960}; invoke(t240576, NM(3519), SITE(150968), t240577, uint32_t(5)); }); }), Value(1.0), 1)); })))) {
(void)f17190(made(SHAPE(2333), {TX(630), q2_102000, get(q2_102000, NM(103), SITE(150969)), get(q2_102000, NM(522), SITE(150970)), Value((-1.0))}), out10_101960);
}
}
}
if (!truthy(get(w_101966, NM(457), SITE(150971)))) {
for (Walk t240579(listed({Value((-1.0)), Value(1.0)})); t240579.next();) { Value side8_102001 = t240579.now();
for (Walk t240580(({ const Value t240581 = st6_101967; ({ const Value t240582[] = {a2_101969, b_101970, side8_102001}; invoke(t240581, NM(1486), SITE(150972), t240582, uint32_t(3)); }); })); t240580.next();) { Value q2_102002 = t240580.now();
{
(void)f17190(made(SHAPE(2333), {TX(630), q2_102002, get(q2_102002, NM(103), SITE(150973)), get(q2_102002, NM(522), SITE(150974)), side8_102001}), out10_101960);
if (truthy(({ const Value t240583 = G.PROPS_4716; ({ const Value t240584[] = {get(q2_102002, NM(91), SITE(150975))}; invoke(t240583, NM(84), SITE(150976), t240584, uint32_t(1)); }); }))) {
(void)f17190(made(SHAPE(2334), {TX(630), q2_102002, get(q2_102002, NM(103), SITE(150977)), get(q2_102002, NM(522), SITE(150978)), side8_102001, Value(1.0)}), out10_101960);
}
}
}
}
}
if (truthy(get(w_101966, NM(457), SITE(150979)))) {
for (Walk t240585(({ const Value t240587[] = {get(w_101966, NM(457), SITE(150980)), a2_101969, b_101970}; call(G.boards10_4635, undefined, t240587, uint32_t(3)); })); t240585.next();) { const Value t240586 = listOf(t240585.now()); Value X_102003 = element(t240586, 0.0); Value text2_102004 = element(t240586, 1.0); Value warn_102005 = element(t240586, 2.0);
for (Walk t240588(listed({Value((-1.0)), Value(1.0)})); t240588.next();) { Value side8_102006 = t240588.now();
(void)f17190(made(SHAPE(2335), {TX(1111), add(get(get(w_101966, NM(457), SITE(150981)), NM(103), SITE(150982)), X_102003), text2_102004, warn_102005, side8_102006, Value(1.0)}), out10_101960);
}
}
}
double ma_101974 = (num(({ Value t240589 = get(ch2_101971, NM(461), SITE(150983)); add(t240589, get(ch2_101971, NM(101), SITE(150984))); })) - num(b_101970)); double mb_101975 = (num(({ Value t240590 = get(ch2_101971, NM(461), SITE(150985)); add(t240590, get(ch2_101971, NM(101), SITE(150986))); })) - num(a2_101969));
if ((((std::fabs((((ma_101974 + mb_101975) / 2.0) - num(add(a2_101969, Value(50.0))))) > 1600.0) && less(Value(ma_101974), get(ch2_101971, NM(461), SITE(150987)), 1)) && less(Value(mb_101975), get(ch2_101971, NM(101), SITE(150988)), 0))) {
{

for (Walk t240591(({ const Value t240592 = st6_101967; ({ const Value t240593[] = {Value(ma_101974), Value(mb_101975)}; invoke(t240592, NM(1815), SITE(150989), t240593, uint32_t(2)); }); })); t240591.next();) { Value q2_102009 = t240591.now();
if (truthy(({ const Value t240622 = ({ const Value t240616 = ({ const Value t240613 = ({ const Value t240611 = ({ const Value t240607 = ({ const Value t240606 = ({ const Value t240605 = ({ const bool t240599 = !truthy(get(q2_102009, NM(1508), SITE(150990))); !t240599 ? Value(t240599) : ({ const bool t240598 = !truthy(({ const Value t240594 = get(self, NM(271), SITE(150991)); ({ const Value t240595[] = {get(q2_102009, NM(91), SITE(150992))}; invoke(t240594, NM(1514), SITE(150993), t240595, uint32_t(1)); }); })); t240598 ? Value(t240598) : ({ const Value t240596 = get(self, NM(271), SITE(150994)); ({ const Value t240597[] = {Value(f17197(q2_102009, ch2_101971)), get(q2_102009, NM(522), SITE(150995)), Value(1.0)}; invoke(t240596, NM(1565), SITE(150996), t240597, uint32_t(3)); }); }); }); }); !truthy(t240605) ? t240605 : ({ const bool t240604 = !truthy(({ const Value t240600 = G.ASTRIDE_1517; ({ const Value t240601[] = {get(q2_102009, NM(91), SITE(150997))}; invoke(t240600, NM(84), SITE(150998), t240601, uint32_t(1)); }); })); t240604 ? Value(t240604) : ({ const Value t240602 = get(self, NM(271), SITE(150999)); ({ const Value t240603[] = {Value(f17197(q2_102009, ch2_101971)), Value(1.0)}; invoke(t240602, NM(137), SITE(151000), t240603, uint32_t(2)); }); }); }); }); !truthy(t240606) ? t240606 : Value(less(get(q2_102009, NM(522), SITE(151001)), Value(36.0), 1)); }); !truthy(t240607) ? t240607 : Value(less(get(q2_102009, NM(522), SITE(151002)), Value(420.0), 0)); }); !truthy(t240611) ? t240611 : Value(!truthy(({ const Value t240610 = ({ const Value t240608 = get(w_101966, NM(457), SITE(151003)); !truthy(t240608) ? t240608 : Value(less(get(q2_102009, NM(522), SITE(151004)), Value(80.0), 0)); }); !truthy(t240610) ? t240610 : ({ const Value t240609[] = {w_101966, Value(f17197(q2_102009, ch2_101971))}; call(G.near10_4626, undefined, t240609, uint32_t(2)); }); }))); }); !truthy(t240613) ? t240613 : ({ const Value t240612[] = {Value(f17197(q2_102009, ch2_101971)), Value(14.0)}; call(free4_101973, undefined, t240612, uint32_t(2)); }); }); !truthy(t240616) ? t240616 : Value(!truthy(({ const Value t240614 = stops2_101965; ({ const Value t240615[] = {Value(function(w17198, "", 1, {q2_102009, ch2_101971}, 2))}; invoke(t240614, NM(73), SITE(151005), t240615, uint32_t(1)); }); }))); }); !truthy(t240622) ? t240622 : Value(!truthy(({ const Value t240621 = ({ const Value t240617 = G.HUTS_4321; ({ const Value t240618[] = {get(q2_102009, NM(91), SITE(151006))}; invoke(t240617, NM(84), SITE(151007), t240618, uint32_t(1)); }); }); !truthy(t240621) ? t240621 : Value(less(({ const Value t240619 = self; ({ const Value t240620[] = {Value(f17197(q2_102009, ch2_101971)), get(q2_102009, NM(522), SITE(151008)), Value(1.0), Value(7.0), out10_101960}; invoke(t240619, NM(3519), SITE(151009), t240620, uint32_t(5)); }); }), Value(1.0), 1)); }))); }))) {
(void)f17190(made(SHAPE(2333), {TX(630), q2_102009, Value(f17197(q2_102009, ch2_101971)), get(q2_102009, NM(522), SITE(151010)), Value(1.0)}), out10_101960);
}
}
for (Walk t240623(({ const Value t240624 = w2_101968; ({ const Value t240625[] = {Value(ma_101974), Value(mb_101975), TX(587)}; invoke(t240624, NM(100), SITE(151011), t240625, uint32_t(3)); }); })); t240623.next();) { Value i_102011 = t240623.now();
{
if (truthy(({ const bool t240629 = !truthy(({ const Value t240626 = G.MANY2_985; ({ const Value t240627[] = {get(i_102011, NM(603), SITE(151012))}; invoke(t240626, NM(84), SITE(151013), t240627, uint32_t(1)); }); })); t240629 ? Value(t240629) : ({ const Value t240628[] = {i_102011}; call(G.isTrain_1278, undefined, t240628, uint32_t(1)); }); }))) {
continue;
}
Value g_102012 = ({ const Value t240630 = self; ({ const Value t240631[] = {i_102011}; invoke(t240630, NM(1145), SITE(151014), t240631, uint32_t(1)); }); });
if (truthy(({ const Value t240640 = ({ const Value t240637 = ({ const bool t240635 = (less(get(g_102012, NM(522), SITE(151015)), Value(420.0), 1) || equal(get(g_102012, NM(603), SITE(151016)), TX(599))); t240635 ? Value(t240635) : ({ const Value t240634 = ({ const Value t240632 = get(w_101966, NM(457), SITE(151017)); !truthy(t240632) ? t240632 : Value(less(get(g_102012, NM(522), SITE(151018)), Value(120.0), 0)); }); !truthy(t240634) ? t240634 : ({ const Value t240633[] = {w_101966, Value(f17197(g_102012, ch2_101971))}; call(G.near10_4626, undefined, t240633, uint32_t(2)); }); }); }); truthy(t240637) ? t240637 : Value(!truthy(({ const Value t240636[] = {Value(f17197(g_102012, ch2_101971)), Value(40.0)}; call(free4_101973, undefined, t240636, uint32_t(2)); }))); }); truthy(t240640) ? t240640 : ({ const Value t240638 = stops2_101965; ({ const Value t240639[] = {Value(function(w17199, "", 1, {g_102012, ch2_101971}, 2))}; invoke(t240638, NM(73), SITE(151019), t240639, uint32_t(1)); }); }); }))) {
continue;
}
if ((!truthy(({ const Value t240641 = G.ABOVEWOOD_4719; ({ const Value t240642[] = {get(g_102012, NM(603), SITE(151020))}; invoke(t240641, NM(84), SITE(151021), t240642, uint32_t(1)); }); })) && less(({ const Value t240643 = self; ({ const Value t240644[] = {Value(f17197(g_102012, ch2_101971)), get(g_102012, NM(522), SITE(151022)), Value(1.0), Value(16.0), out10_101960}; invoke(t240643, NM(3519), SITE(151023), t240644, uint32_t(5)); }); }), Value(1.5), 1))) {
continue;
}
(void)f17190(made(SHAPE(2333), {TX(4498), g_102012, Value(f17197(g_102012, ch2_101971)), get(g_102012, NM(522), SITE(151024)), Value(1.0)}), out10_101960);
}
}
}
}
Value G23_101976 = get(get(get(get(self, NM(268), SITE(151025)), NM(4), SITE(151026)), NM(104), SITE(151027)), NM(3301), SITE(151028));
if (truthy(G23_101976)) {
{
for (Walk t240645(({ const Value t240646 = w2_101968; ({ const Value t240647[] = {a2_101969, b_101970, TX(486)}; invoke(t240646, NM(100), SITE(151029), t240647, uint32_t(3)); }); })); t240645.next();) { Value t_102014 = t240645.now();
for (Walk t240648(({ const Value t240649[] = {w2_101968, t_102014}; call(G23_101976, undefined, t240649, uint32_t(2)); })); t240648.next();) { Value q2_102015 = t240648.now();
if ((less(get(q2_102015, NM(103), SITE(151030)), a2_101969, 3) && less(get(q2_102015, NM(103), SITE(151031)), b_101970, 0))) {
(void)f17190(made(SHAPE(2333), {TX(4498), q2_102015, get(q2_102015, NM(103), SITE(151032)), get(q2_102015, NM(522), SITE(151033)), Value((-1.0))}), out10_101960);
}
}
}
}
}
Value seen4_101977 = construct(global(NM(306), SITE(151034)), nullptr, uint32_t(0));
for (Walk t240650(listed({a2_101969, Value((num(b_101970) - 0.1)), add(b_101970, Value(100.0)), add(b_101970, Value(200.0)), add(b_101970, Value(400.0))})); t240650.next();) { Value X_102016 = t240650.now();
{
Value c2_102017 = ({ const Value t240651 = w2_101968; ({ const Value t240652[] = {X_102016}; invoke(t240651, NM(455), SITE(151035), t240652, uint32_t(1)); }); });
if (truthy(({ const Value t240653 = seen4_101977; ({ const Value t240654[] = {get(c2_102017, NM(461), SITE(151036))}; invoke(t240653, NM(84), SITE(151037), t240654, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t240655 = seen4_101977; ({ const Value t240656[] = {get(c2_102017, NM(461), SITE(151038))}; invoke(t240655, NM(307), SITE(151039), t240656, uint32_t(1)); }); });
for (Walk t240657(({ const Value t240659[] = {get(w_101966, NM(104), SITE(151040)), ({ const Value t240660 = get(c2_102017, NM(329), SITE(151041)); truthy(t240660) ? t240660 : Value(object()); })}; call(G.backsOf_4475, undefined, t240659, uint32_t(2)); })); t240657.next();) { const Value t240658 = listOf(t240657.now()); Value zr_102018 = element(t240658, 0.0); Value z_102019 = element(t240658, 1.0); Value W9_102020 = element(t240658, 2.0); Value high4_102021 = element(t240658, 3.0); Value only2_102022 = element(t240658, 4.0);
for (Walk t240661(listed({Value((-1.0)), Value(1.0)})); t240661.next();) { Value side8_102023 = t240661.now();
{ Value X2_102024 = Value((std::ceil((num(a2_101969) / num(W9_102020))) * num(W9_102020)));
for (; less(X2_102024, b_101970, 0); (void)(X2_102024 = add(X2_102024, W9_102020))) {
{
Value m3_102025 = ({ Value t240663 = X2_102024; add(t240663, Value((num(W9_102020) / 2.0))); });
if (truthy(({ const bool t240668 = ((less(m3_102025, get(c2_102017, NM(461), SITE(151042)), 0) || less(m3_102025, get(c2_102017, NM(101), SITE(151043)), 3)) || (less(z_102019, Value(240.0), 0) && !truthy(({ const Value t240664[] = {m3_102025, Value((num(W9_102020) / 2.0))}; call(free4_101973, undefined, t240664, uint32_t(2)); })))); t240668 ? Value(t240668) : ({ const bool t240667 = (less(side8_102023, Value(0.0), 1) && less(z_102019, Value(140.0), 0)); !t240667 ? Value(t240667) : ({ const Value t240665 = stops2_101965; ({ const Value t240666[] = {Value(function(w17200, "", 1, {m3_102025, W9_102020}, 2))}; invoke(t240665, NM(73), SITE(151044), t240666, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)f17190(made(SHAPE(2336), {TX(272), zr_102018, z_102019, W9_102020, high4_102021, only2_102022, X2_102024, ({ Value t240671 = (less(side8_102023, Value(0.0), 0) ? X2_102024 : Value((({ Value t240670 = ({ Value t240669 = get(c2_102017, NM(461), SITE(151045)); add(t240669, get(c2_102017, NM(101), SITE(151046))); }); (num(t240670) - num(X2_102024)); }) - num(W9_102020)))); add(t240671, Value((num(W9_102020) / 2.0))); }), side8_102023}), out10_101960);
}
} }
}
}
}
}
for (Walk t240672(f378(w_101966, a2_101969, b_101970)); t240672.next();) { Value t_102027 = t240672.now();
for (Walk t240673(listed({Value((-1.0)), Value(1.0)})); t240673.next();) { Value side8_102028 = t240673.now();
{ Box* X_102029 = box(Value((std::ceil((num(a2_101969) / 50.0)) * 50.0)));
for (bool t240674 = false;; t240674 = true) { if (t240674) { X_102029 = box(X_102029->v); (void)(X_102029->v = add(X_102029->v, Value(50.0)));
 } if (!less(X_102029->v, b_101970, 0)) break;
{
double p_102030 = ({ double t240676 = ({ Value t240675 = get(t_102027, NM(60), SITE(151047)); (num(t240675) - (truthy(element(get(t_102027, NM(460), SITE(151048)), 0.0)) ? 0.0 : 3.0)); }); Jmax(t240676, num(X_102029->v)); }); double q2_102031 = ({ Value t240678 = ({ Value t240677 = get(t_102027, NM(129), SITE(151049)); add(t240677, Value((truthy(element(get(t_102027, NM(460), SITE(151050)), 1.0)) ? 0.0 : 24.0))); }); Jmin(num(t240678), num(add(X_102029->v, Value(50.0)))); });
if (truthy(({ const bool t240683 = (((q2_102031 - p_102030) < 2.0) || !truthy(({ const Value t240679[] = {add(X_102029->v, Value(25.0)), Value(40.0)}; call(free4_101973, undefined, t240679, uint32_t(2)); }))); t240683 ? Value(t240683) : ({ const bool t240682 = less(side8_102028, Value(0.0), 1); !t240682 ? Value(t240682) : ({ const Value t240680 = stops2_101965; ({ const Value t240681[] = {Value(function(w17201, "", 1, {Value(reinterpret_cast<uint64_t>(X_102029), 0)}, 2))}; invoke(t240680, NM(73), SITE(151051), t240681, uint32_t(1)); }); }); }); }))) {
continue;
}
Value X2_102032 = (less(side8_102028, Value(0.0), 0) ? X_102029->v : ({ const Value t240684[] = {t_102027, X_102029->v, Value(50.0)}; call(G.mirrored_997, undefined, t240684, uint32_t(3)); })); double M7_102033 = num(add(X_102029->v, Value(25.0))); Value e0_102034 = ({ const Value t240686 = element(get(t_102027, NM(460), SITE(151052)), 0.0); !truthy(t240686) ? t240686 : Value(({ Value t240685 = get(t_102027, NM(60), SITE(151053)); less(t240685, X_102029->v, 3); })); }); Value e1_102035 = ({ const Value t240688 = element(get(t_102027, NM(460), SITE(151054)), 1.0); !truthy(t240688) ? t240688 : Value(({ Value t240687 = get(t_102027, NM(129), SITE(151055)); less(t240687, add(X_102029->v, Value(50.0)), 2); })); }); Value cut3_102036 = (truthy(({ const Value t240689 = e0_102034; truthy(t240689) ? t240689 : e1_102035; })) ? (less(side8_102028, Value(0.0), 0) ? listed({Value((p_102030 - M7_102033)), Value((q2_102031 - M7_102033)), e0_102034, e1_102035}) : listed({Value((M7_102033 - q2_102031)), Value((M7_102033 - p_102030)), e1_102035, e0_102034})) : null);
(void)f17190(({ Obj* t240690 = object(7); t240690->put(NM(83), TX(628)); t240690->put(NM(481), X_102029->v); t240690->put(NM(1938), X2_102032); t240690->put(NM(271), side8_102028); t240690->put(NM(460), cut3_102036); t240690->put(NM(450), Value(1.0)); copyInto(t240690, ((less(side8_102028, Value(0.0), 0) && equal(get(t_102027, NM(256), SITE(151056)), TX(2393))) ? made(SHAPE(945), {Value(G.BEHIND_4679)}) : Value(object()))); Value{t240690}; }), out10_101960);
Value G24_102037 = ({ const Value t240691[] = {w_101966, add(X2_102032, Value(25.0))}; call(G.stalls2_4721, undefined, t240691, uint32_t(2)); });
if (truthy(G24_102037)) {
(void)f17190(made(SHAPE(2337), {TX(3946), X_102029->v, X2_102032, side8_102028, G24_102037, Value(1.0)}), out10_101960);
}
}
} }
}
}
if (truthy(get(get(w_101966, NM(104), SITE(151057)), NM(458), SITE(151058)))) {
{
for (Walk t240692(f378(w_101966, a2_101969, b_101970)); t240692.next();) { Value t_102039 = t240692.now();
if (equal(get(t_102039, NM(256), SITE(151059)), TX(776))) {
{
Value c2_102040 = ({ const Value t240693 = w2_101968; ({ const Value t240694[] = {Value((num(({ Value t240695 = get(t_102039, NM(60), SITE(151060)); add(t240695, get(t_102039, NM(129), SITE(151061))); })) / 2.0))}; invoke(t240693, NM(455), SITE(151062), t240694, uint32_t(1)); }); }); double X_102041 = (num(({ Value t240696 = get(c2_102040, NM(461), SITE(151063)); add(t240696, get(c2_102040, NM(101), SITE(151064))); })) / 2.0);
if ((less(Value(X_102041), a2_101969, 3) && less(Value(X_102041), b_101970, 0))) {
(void)f17190(made(SHAPE(2333), {TX(4498), made(SHAPE(2338), {TX(587), TX(13921), Value(X_102041), Value(62.0), Value(4.0)}), Value(X_102041), Value(62.0), Value((-1.0))}), out10_101960);
}
}
}
}
}
}
return undefined;
}
// css 143931
Value w17325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102826 = c[0]; Value t242702 = c[1]; if (t242702.undef()) t242702 = Value(1.0); Value a2_102827 = t242702; 
Value w_102828 = (equal(Value(kindOf(q2_102826)), TX(495)) ? element(get(self, NM(152), SITE(153342)), q2_102826) : q2_102826);
if (!truthy(w_102828)) {
throw Thrown{({ const Value t242703[] = {add(TX(13925), q2_102826)}; call(global(NM(1619), SITE(153343)), undefined, t242703, uint32_t(1)); })};
}
Value v_102829 = (truthy(({ const Value t242708 = ({ const Value t242707 = ({ const Value t242706 = get(get(self, NM(171), SITE(153348)), NM(394), SITE(153349)); !truthy(t242706) ? t242706 : Value(!truthy(get(self, NM(470), SITE(153350)))); }); !truthy(t242707) ? t242707 : Value(!equal(w_102828, get(get(self, NM(152), SITE(153351)), NM(6), SITE(153352)))); }); !truthy(t242708) ? t242708 : Value(!((equal(Value(kindOf(q2_102826)), TX(495)) && !equal(q2_102826, TX(59))) && !equal(q2_102826, TX(6947)))); })) ? ({ const Value t242704[] = {w_102828, ({ const Value t242705 = get(get(self, NM(171), SITE(153344)), NM(6), SITE(153345)); truthy(t242705) ? t242705 : get(get(self, NM(152), SITE(153346)), NM(6), SITE(153347)); })}; call(G.ruby_390, undefined, t242704, uint32_t(2)); }) : w_102828);
return glue({TX(218), ({ const Value t242709 = v_102829; ({ const Value t242710[] = {Value(function(w17326, "", 1, {}, 2))}; invoke(t242709, NM(16), SITE(153353), t242710, uint32_t(1)); }); }), TX(1), a2_102827, TX(22)});
}
// function 145466
Value w17415(const Call& c) { (void)c;   const double k_103161 = num(c.fn->held_()[0]); const Value z_103160 = c.fn->held_()[1]; const Value d_103150 = c.fn->held_()[2]; const double C7_103151 = num(c.fn->held_()[3]); const double S44_103152 = num(c.fn->held_()[4]);  const Value t243262 = listOf(c[0]); Value a3_103162 = element(t243262, 0.0); Value b2_103163 = element(t243262, 1.0); 
return ({ double t243263 = (num(a3_103162) * k_103161); f17413(t243263, (less(b2_103163, Value(0.0), 0) ? b2_103163 : Value((num(b2_103163) * k_103161))), z_103160, d_103150, C7_103151, S44_103152); });
}
// size 146266
Value w17510(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103452 = c[0]; 
double px3_103453 = (num(get(q2_103452, NM(185), SITE(154519))) * 1.1);
return Value(((((px3_103453 > 520.0) && !truthy(get(q2_103452, NM(757), SITE(154520)))) && !truthy(get(self, NM(765), SITE(154521)))) ? 1024.0 : ((px3_103453 > 220.0) ? 512.0 : ((px3_103453 > 90.0) ? 256.0 : 128.0))));
}
// use 147519
Value w17603(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value gl_104156 = c.fn->held_()[0]; const Value box11_104151 = c.fn->held_()[1]; const Value S44_104157 = c.fn->held_()[2];  Value kind3_104166 = c[0]; Value more8_104167 = c[1]; 
return ({ const Value t245818 = gl_104156; ({ const Value t245819[] = {kind3_104166, ({ Obj* t245820 = object(5); t245820->put(NM(488), box11_104151); t245820->put(NM(377), S44_104157); t245820->put(NM(103), Value(0.0)); t245820->put(NM(433), get(self, NM(433), SITE(155961))); copyInto(t245820, more8_104167); Value{t245820}; })}; invoke(t245818, NM(855), SITE(155962), t245819, uint32_t(2)); }); });
}
// O2 149237
Value f17730(Value q2_104938, Value ex_104878, Value ey_104879, Value ez_104880) { 
return listed({Value((num(get(q2_104938, NM(7), SITE(158126))) - num(ex_104878))), Value((num(get(q2_104938, NM(8), SITE(158127))) - num(ey_104879))), Value((num(get(q2_104938, NM(522), SITE(158128))) - num(ez_104880)))});
}
Value w17730(const Call& c) { (void)c; const Value ex_104878 = c.fn->held_()[0]; const Value ey_104879 = c.fn->held_()[1]; const Value ez_104880 = c.fn->held_()[2]; return Value(f17730(c[0], ex_104878, ey_104879, ez_104880)); }
// function 149448
Value w17762(const Call& c) { (void)c;   const double gust2_104921 = num(c.fn->held_()[0]); const Value here3_104887 = c.fn->held_()[1]; const Value fwd_104919 = c.fn->held_()[2]; const Value rgt_104920 = c.fn->held_()[3];  Value i_105004 = c[0]; 
return Value(((-gust2_104921) * ({ double t248377 = ({ Value t248374 = ({ const Value t248373 = get(here3_104887, NM(505), SITE(158226)); truthy(t248373) ? t248373 : Value(0.0); }); (num(t248374) * num(element(fwd_104919, i_105004))); }); (t248377 + ({ Value t248376 = ({ const Value t248375 = get(here3_104887, NM(271), SITE(158227)); truthy(t248375) ? t248375 : Value(0.0); }); (num(t248376) * num(element(rgt_104920, i_105004))); })); })));
}
// tone 149517
Value w17766(const Call& c) { (void)c;     Value q2_105017 = c[0]; 
return q2_105017;
}
// function 149526
Value w17770(const Call& c) { Globals& G = *now_; (void)c;   const Value i_105034 = c.fn->held_()[0];  Value v_105035 = c[0]; Value k_105036 = c[1]; 
return ({ const Value t248436[] = {Value((num(v_105035) / Jmax(0.04, num(element(get(i_105034, NM(66), SITE(158279)), k_105036))))), Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t248436, uint32_t(3)); });
}
// function 150493
Value w17866(const Call& c) { (void)c;     Value g_105712 = c[0]; 
return get(g_105712, NM(150), SITE(159826));
}
// plan 151851
Value w17974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_106350 = c[0]; 
double d_106351 = ({ Value t251369 = ({ const Value t251368 = get(p_106350, NM(7), SITE(160664)); !t251368.none() ? t251368 : ({ Value t251367 = get(self, NM(7), SITE(160665)); add(t251367, get(p_106350, NM(1633), SITE(160666))); }); }); (num(t251369) - num(get(self, NM(7), SITE(160667)))); }); double f3_106352 = std::fabs(d_106351);
(void)({ const double t251370 = ((d_106351 < 0.0) ? (-1.0) : 1.0); set(p_106350, NM(370), Value(t251370), SITE(160668)); t251370; });
(void)({ const double t251371 = 0.26; set(p_106350, NM(124), Value(t251371), SITE(160669)); t251371; });
(void)({ const double t251372 = 0.0; set(p_106350, NM(1144), Value(t251372), SITE(160670)); t251372; });
(void)({ const double t251373 = f3_106352; set(p_106350, NM(85), Value(t251373), SITE(160671)); t251373; });
if (truthy(get(p_106350, NM(563), SITE(160672)))) {
{
(void)({ const double t251374 = 1.0; set(p_106350, NM(714), Value(t251374), SITE(160673)); t251374; });
return undefined;
}
}
double n3_106353 = Jmax(1.0, std::ceil(((f3_106352 / (G.LONG8_5049 / 2.0)) - 0.12)));
(void)({ const double t251375 = Jmax(0.02, ((f3_106352 / n3_106353) * 2.0)); set(p_106350, NM(207), Value(t251375), SITE(160674)); t251375; });
(void)({ const double t251377 = ({ Value t251376 = get(p_106350, NM(207), SITE(160675)); (num(t251376) / G.LONG8_5049); }); set(p_106350, NM(714), Value(t251377), SITE(160676)); t251377; });
(void)({ const double t251381 = ({ double t251380 = (1.3 * std::sqrt(num(({ const Value t251378[] = {get(p_106350, NM(714), SITE(160677)), Value(0.3), Value(1.05)}; call(G.clamp20_5027, undefined, t251378, uint32_t(3)); })))); (t251380 * num(({ const Value t251379 = get(p_106350, NM(1233), SITE(160678)); truthy(t251379) ? t251379 : Value(1.0); }))); }); set(p_106350, NM(296), Value(t251381), SITE(160679)); t251381; });
(void)({ const double t251382 = n3_106353; set(p_106350, NM(880), Value(t251382), SITE(160680)); t251382; });
return undefined;
}
// at 154489
Value w18129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107523 = c[0]; Value q2_107524 = c[1]; Value x_107525 = c[2]; Value side8_107526 = c[3]; Value up6_107527 = c[4]; 
return ({ const Value t255098 = get(A3_107523, NM(1565), SITE(163960)); ({ const Value t255099[] = {add(get(q2_107524, NM(81), SITE(163961)), x_107525), add(({ const Value t255100 = get(q2_107524, NM(271), SITE(163962)); truthy(t255100) ? t255100 : Value(0.0); }), side8_107526), up6_107527}; invoke(t255098, NM(1054), SITE(163963), t255099, uint32_t(3)); }); });
}
// crush 154493
Value w18130(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh4_107528 = c[0]; 
Value f3_107529 = get(get(self, NM(124), SITE(163964)), NM(1991), SITE(163965));
if (truthy(({ const bool t255101 = less(f3_107529, Value(0.01), 0); t255101 ? Value(t255101) : get(sh4_107528, NM(212), SITE(163966)); }))) {
return null;
}
double nose2_107530 = ((-num(get(sh4_107528, NM(85), SITE(163967)))) / 2.0); double l_107531 = ({ double t255102 = (num(get(sh4_107528, NM(85), SITE(163968))) * 0.27); Jmax(t255102, (num(f3_107529) * 1.6)); }); Value o_107532 = ({ const Value t255104 = self; Value t255103 = get(t255104, NM(1768), SITE(163969)); if (!truthy(t255103)) { t255103 = made(SHAPE(1655), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t255104, NM(1768), t255103, SITE(163970)); } t255103; });
(void)({ const double t255105 = (nose2_107530 + l_107531); put(get(o_107532, NM(60), SITE(163971)), Value(0.0), Value(t255105)); t255105; });
(void)({ const Value t255106 = f3_107529; put(get(o_107532, NM(60), SITE(163972)), Value(1.0), t255106); t255106; });
(void)({ Value t255108 = get(o_107532, NM(60), SITE(163974)); ({ const double t255107 = (num(element(get(self, NM(516), SITE(163973)), 5.0)) * 9.0); put(t255108, Value(2.0), Value(t255107)); t255107; }); });
(void)({ Value t255110 = get(o_107532, NM(60), SITE(163976)); ({ const Value t255109 = get(self, NM(441), SITE(163975)); put(t255110, Value(3.0), t255109); t255109; }); });
(void)({ Value t255117 = get(o_107532, NM(129), SITE(163982)); ({ const Value t255116 = (truthy(({ Value t255114; t255114 = ({ const Value t255115 = get(sh4_107528, NM(236), SITE(163980)); if (t255115.none()) goto L255113; lengthOf(t255115, SITE(163981)); }); L255113: t255114; })) ? ({ const Value t255111 = global(NM(14), SITE(163977)); ({ Arr* t255112 = array(1); spread(t255112, get(sh4_107528, NM(236), SITE(163978))); const Value t255112r = invoke(t255111, NM(134), SITE(163979), t255112->a, uint32_t(t255112->n)); keep(t255112); t255112r; }); }) : Value((nose2_107530 + 0.8))); put(t255117, Value(0.0), t255116); t255116; }); });
(void)({ Value t255119 = get(o_107532, NM(129), SITE(163985)); ({ const Value t255118 = get(get(self, NM(186), SITE(163983)), NM(61), SITE(163984)); put(t255119, Value(1.0), t255118); t255118; }); });
(void)({ const double t255120 = nose2_107530; put(get(o_107532, NM(129), SITE(163986)), Value(2.0), Value(t255120)); t255120; });
(void)({ Value t255122 = get(o_107532, NM(129), SITE(163988)); ({ const Value t255121 = get(sh4_107528, NM(140), SITE(163987)); put(t255122, Value(3.0), t255121); t255121; }); });
return o_107532;
}
// wide 154995
Value w18173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107815 = c[0]; Value box11_107816 = c[1]; Value q2_107817 = c[2]; 
double more8_107818 = (truthy(get(q2_107817, NM(654), SITE(164498))) ? 0.5 : 1.0); double base11_107819 = (truthy(get(q2_107817, NM(260), SITE(164499))) ? 0.33 : 0.29); Value C7_107820 = ({ const bool t255692 = equal(get(q2_107817, NM(1464), SITE(164500)), Value(2.0)); !t255692 ? Value(t255692) : ({ Value t255690; t255690 = ({ const Value t255691 = element(G.ENDS_940, i_107815); if (t255691.none()) goto L255689; get(t255691, NM(1582), SITE(164501)); }); L255689: t255690; }); });
if (!truthy(C7_107820)) {
return Value((base11_107819 + (more8_107818 * (equal(get(q2_107817, NM(1464), SITE(164507)), Value(0.0)) ? (truthy(get(q2_107817, NM(260), SITE(164503))) ? 0.11 : ((equal(i_107815, Value(15.0)) && !truthy(get(q2_107817, NM(654), SITE(164502)))) ? 0.012 : 0.025)) : (truthy(({ const bool t255694 = equal(get(q2_107817, NM(1464), SITE(164506)), Value(1.0)); !t255694 ? Value(t255694) : ({ const Value t255693[] = {i_107815}; call(G.lensOf_5009, undefined, t255693, uint32_t(1)); }); })) ? (truthy(get(q2_107817, NM(260), SITE(164504))) ? 0.09 : 0.07) : (truthy(get(q2_107817, NM(260), SITE(164505))) ? 0.17 : 0.13))))));
}
return ({ const Value t255695[] = {Value(({ double t255699 = (-num(({ const Value t255696 = G.Cab_4995; ({ const Value t255697[] = {i_107815, box11_107816, ({ const Value t255698[] = {box11_107816}; call(G.scaleOf_5117, undefined, t255698, uint32_t(1)); }), q2_107817}; invoke(t255696, NM(3856), SITE(164508), t255697, uint32_t(4)); }); }))); (t255699 / num(get(box11_107816, NM(140), SITE(164509)))); })), Value(base11_107819), Value((truthy(get(q2_107817, NM(260), SITE(164510))) ? 0.48 : 0.42))}; call(G.clamp22_5115, undefined, t255695, uint32_t(3)); });
}
// base8 155970
Value w18248(const Call& c) { Globals& G = *now_; (void)c;     Value i_108288 = c[0]; 
return Value(({ const double t257404 = (num(({ Value t257402; t257402 = ({ const Value t257403 = element(G.BOOK_5131, i_108288); if (t257403.none()) goto L257401; get(t257403, NM(456), SITE(166244)); }); L257401: t257402; })) / 1000.0); truthy(t257404) ? t257404 : 0.0; }));
}
// paste 156076
Value w18287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value text2_108336 = c[0]; 
Value o_108337 = undefined;
{ try {
(void)(o_108337 = ({ const Value t257533 = global(NM(2615), SITE(166355)); ({ const Value t257534[] = {text2_108336}; invoke(t257533, NM(3884), SITE(166356), t257534, uint32_t(1)); }); }));
}
 catch (Thrown& t257532) { (void)t257532; 
return Value(false);
} }
if (((!equal(({ Value t257536; t257536 = ({ const Value t257537 = o_108337; if (t257537.none()) goto L257535; get(t257537, NM(3871), SITE(166357)); }); L257535: t257536; }), TX(14131)) || !truthy(get(o_108337, NM(235), SITE(166358)))) || !equal(Value(kindOf(get(o_108337, NM(235), SITE(166359)))), TX(193)))) {
return Value(false);
}
double id_108338 = ({ const Value t257538 = G.D8_5157; const double t257540 = num(get(t257538, NM(113), SITE(166360))); const double t257541 = (t257540 + 1.0); set(t257538, NM(113), Value(t257541), SITE(166361)); t257540; });
for (Walk t257542(({ const Value t257544 = global(NM(50), SITE(166362)); ({ const Value t257545[] = {get(o_108337, NM(235), SITE(166363))}; invoke(t257544, NM(71), SITE(166364), t257545, uint32_t(1)); }); })); t257542.next();) { const Value t257543 = listOf(t257542.now()); Value k_108339 = element(t257543, 0.0); Value v_108340 = element(t257543, 1.0);
if (truthy(({ const bool t257548 = equal(Value(kindOf(v_108340)), TX(495)); !t257548 ? Value(t257548) : ({ const Value t257546 = regex(TX(14132), ""); ({ const Value t257547[] = {k_108339}; invoke(t257546, NM(72), SITE(166365), t257547, uint32_t(1)); }); }); }))) {
{
{ try {
(void)({ const Value t257550 = global(NM(2615), SITE(166366)); ({ const Value t257551[] = {v_108340}; invoke(t257550, NM(3884), SITE(166367), t257551, uint32_t(1)); }); });
}
 catch (Thrown& t257549) { (void)t257549; 
continue;
} }
(void)({ const Value t257552 = global(NM(3882), SITE(166368)); ({ const Value t257553[] = {add(({ const Value t257554[] = {Value(id_108338)}; call(G.pre_5153, undefined, t257554, uint32_t(1)); }), k_108339), v_108340}; invoke(t257552, NM(3885), SITE(166369), t257553, uint32_t(2)); }); });
}
}
}
(void)({ const Value t257555 = get(G.D8_5157, NM(100), SITE(166370)); ({ const Value t257556[] = {made(SHAPE(2523), {Value(id_108338), ({ const Value t257558 = Value(toStr(({ const Value t257557 = get(o_108337, NM(91), SITE(166371)); truthy(t257557) ? t257557 : TX(14133); }))); ({ const Value t257559[] = {Value(0.0), Value(18.0)}; invoke(t257558, NM(74), SITE(166372), t257559, uint32_t(2)); }); }), ({ const Value t257560 = global(NM(745), SITE(166373)); invoke(t257560, NM(219), SITE(166374), nullptr, uint32_t(0)); })})}; invoke(t257555, NM(2), SITE(166375), t257556, uint32_t(1)); }); });
(void)({ const double t257561 = id_108338; set(G.D8_5157, NM(219), Value(t257561), SITE(166376)); t257561; });
(void)({ const Value t257562 = self; invoke(t257562, NM(35), SITE(166377), nullptr, uint32_t(0)); });
return Value(true);
}
// function 156341
Value w18321(const Call& c) { (void)c;   const Value t_108407 = c.fn->held_()[0]; const Value open11_108410 = c.fn->held_()[1];  const Value t257874 = listOf(c[0]); Value n3_108429 = element(t257874, 0.0); Value k_108430 = c[1]; 
return glue({TX(14233), k_108430, TX(5155), (equal(k_108430, ({ const Value t257875 = get(t_108407, NM(990), SITE(166710)); truthy(t257875) ? t257875 : Value(0.0); })) ? TX(2613) : TX(2)), TX(14229), (truthy(open11_108410) ? TX(2) : TX(2958)), TX(5143), n3_108429, TX(5149)});
}
// t 157056
Value w18379(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258270 = c[0]; if (t258270.undef()) t258270 = get(get(self, NM(153), SITE(167088)), NM(2227), SITE(167089)); Value c2_108586 = t258270; 
return (equal(get(self, NM(3917), SITE(167091)), null) ? null : Value(((num(c2_108586) - num(get(self, NM(3917), SITE(167090)))) / 1000.0)));
}
// function 157162
Value w18393(const Call& c) { (void)c;   const Value a2_108622 = c.fn->held_()[0];  Value q2_108634 = c[0]; 
return Value(({ Value t258445 = get(q2_108634, NM(1291), SITE(167240)); equal(t258445, element(a2_108622, 3.0)); }));
}
// slotted 158022
Value w18455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((num(({ const Value t259297 = get(self, NM(1755), SITE(168005)); truthy(t259297) ? t259297 : Value(0.0); })) * 2.1));
}
// constructor 158452
Value w18485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value evening3_109164 = c[0]; 
(void)({ const Value t259833 = evening3_109164; set(self, NM(472), t259833, SITE(168538)); t259833; });
(void)({ const Value t259834 = get(evening3_109164, NM(60), SITE(168539)); set(self, NM(60), t259834, SITE(168540)); t259834; });
(void)({ const Value t259835 = self; invoke(t259835, NM(478), SITE(168541), nullptr, uint32_t(0)); });
return self;
}
// make 158501
Value w18492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109177 = c[0]; 
Value w_109178 = ({ const Value t259892 = get(self, NM(472), SITE(168596)); ({ const Value t259893[] = {n3_109177}; invoke(t259892, NM(477), SITE(168597), t259893, uint32_t(1)); }); }); Value c2_109179 = ({ const Value t259894 = G.COURSES_5311; ({ const Value t259895[] = {Value(function(w18493, "", 1, {w_109178}, 2))}; invoke(t259894, NM(208), SITE(168598), t259895, uint32_t(1)); }); });
if (!truthy(c2_109179)) {
return undefined;
}
Value rivals_109180 = get(w_109178, NM(2181), SITE(168599)); double id_109181 = ({ const double t259896 = (Jmod(num(get(self, NM(80), SITE(168600))), 200.0) + 1.0); set(self, NM(80), Value(t259896), SITE(168601)); t259896; }); Value slots_109182 = (truthy(double(i32(id_109181) & i32(1.0))) ? listed({rivals_109180, add(rivals_109180, Value(1.0))}) : listed({add(rivals_109180, Value(1.0)), rivals_109180})); Value link2_109183 = ({ const Value t259897[] = {made(SHAPE(2547), {({ const Value t259898[] = {n3_109177}; construct(G.Pipe_5313, t259898, uint32_t(1)); }), Value(true), Value(id_109181), Value(0.0)})}; construct(G.Link_5235, t259897, uint32_t(1)); });
(void)({ const Value t259899 = n3_109177; ({ const Value t259900[] = {Value(true)}; invoke(t259899, NM(670), SITE(168602), t259900, uint32_t(1)); }); });
(void)({ const Value t259901 = self; ({ const Value t259902[] = {Value(false)}; invoke(t259901, NM(1149), SITE(168603), t259902, uint32_t(1)); }); });
Value h4_109184 = ({ const Value t259903 = get(self, NM(60), SITE(168604)); ({ const Value t259904[] = {made(SHAPE(2548), {get(c2_109179, NM(80), SITE(168605)), rivals_109180, get(w_109178, NM(677), SITE(168606)), made(SHAPE(2549), {link2_109183, element(slots_109182, 0.0), listed({({ const Value t259905 = self; ({ const Value t259906[] = {n3_109177, element(slots_109182, 1.0)}; invoke(t259905, NM(2211), SITE(168607), t259906, uint32_t(2)); }); })})})})}; invoke(t259903, NM(3957), SITE(168608), t259904, uint32_t(1)); }); });
if (!truthy(h4_109184)) {
{
(void)({ const Value t259907 = n3_109177; ({ const Value t259908[] = {Value(false)}; invoke(t259907, NM(670), SITE(168609), t259908, uint32_t(1)); }); });
return ({ const Value t259909 = self; ({ const Value t259910[] = {Value(false)}; invoke(t259909, NM(2537), SITE(168610), t259910, uint32_t(1)); }); });
}
}
Value H7_109185 = ({ const Value t259911 = get(self, NM(60), SITE(168611)); invoke(t259911, NM(2540), SITE(168612), nullptr, uint32_t(0)); });
(void)({ const Value t259912 = self; ({ const Value t259913[] = {link2_109183}; invoke(t259912, NM(1293), SITE(168613), t259913, uint32_t(1)); }); });
(void)({ const Value t259914 = n3_109177; ({ const Value t259915[] = {listed({get(G.SAY4_5216, NM(3958), SITE(168614)), Value(id_109181), ({ const Value t259916 = G.COURSES_5311; ({ const Value t259917[] = {c2_109179}; invoke(t259916, NM(229), SITE(168615), t259917, uint32_t(1)); }); }), get(H7_109185, NM(516), SITE(168616)), Value(Jround((num(get(get(H7_109185, NM(1565), SITE(168617)), NM(2020), SITE(168618))) * 10000.0))), get(w_109178, NM(677), SITE(168619)), rivals_109180, element(slots_109182, 0.0), element(slots_109182, 1.0)})}; invoke(t259914, NM(2356), SITE(168620), t259915, uint32_t(1)); }); });
(void)({ const Value t259918 = get(H7_109185, NM(2600), SITE(168621)); ({ const Value t259919[] = {Value(function(w18494, "", 2, {n3_109177, Value(id_109181), H7_109185}, 2))}; invoke(t259918, NM(21), SITE(168622), t259919, uint32_t(1)); }); });
return undefined;
}
// function 160082
Value w18665(const Call& c) { (void)c;     Value e_109711 = c[0]; 
return Value(({ double t262113 = (({ double t262112 = ({ Value t262109 = ({ const Value t262105 = e_109711; ({ const Value t262106[] = {TX(2056), TX(179), TX(14434), TX(486)}; invoke(t262105, NM(81), SITE(170924), t262106, uint32_t(4)); }); }); (num(t262109) * num(({ const Value t262107 = e_109711; ({ const Value t262108[] = {Value((-3.0)), Value(3.0)}; invoke(t262107, NM(624), SITE(170925), t262108, uint32_t(2)); }); }))); }); (t262112 * num(({ const Value t262110 = e_109711; ({ const Value t262111[] = {Value(94.0), Value(202.0)}; invoke(t262110, NM(652), SITE(170926), t262111, uint32_t(2)); }); }))); }) * 0.8); (t262113 * double(less(get(e_109711, NM(140), SITE(170927)), Value(1500.0), 0))); }));
}
// function 160212
Value w18786(const Call& c) { Globals& G = *now_; (void)c;     Value e_109832 = c[0]; 
return Value((({ Value t262996 = (equal(get(e_109832, NM(104), SITE(171355)), TX(47)) ? ({ const Value t262988 = e_109832; ({ const Value t262989[] = {TX(618), TX(486)}; invoke(t262988, NM(81), SITE(171352), t262989, uint32_t(2)); }); }) : (equal(get(e_109832, NM(104), SITE(171354)), TX(2600)) ? ({ const Value t262993 = ({ const Value t262990 = e_109832; ({ const Value t262991[] = {TX(618)}; invoke(t262990, NM(81), SITE(171353), t262991, uint32_t(1)); }); }); truthy(t262993) ? t262993 : ({ const Value t262992[] = {e_109832, TX(14460)}; call(G.at16_5353, undefined, t262992, uint32_t(2)); }); }) : ({ const Value t262994[] = {e_109832, TX(13105), TX(14466), TX(2231)}; call(G.at16_5353, undefined, t262994, uint32_t(4)); }))); (num(t262996) * num(({ const Value t262995[] = {e_109832, Value(1.8), Value(4.0)}; call(G.airy_5358, undefined, t262995, uint32_t(3)); }))); }) * 0.8));
}
// function 160376
Value w18889(const Call& c) { (void)c;     Value e_109943 = c[0]; 
return Value((({ double t263584 = ({ Value t263581 = ({ const Value t263577 = e_109943; ({ const Value t263578[] = {TX(2056), TX(179), TX(486), TX(14434)}; invoke(t263577, NM(81), SITE(171617), t263578, uint32_t(4)); }); }); (num(t263581) * num(({ const Value t263579 = e_109943; ({ const Value t263580[] = {Value((-2.0)), Value(3.0)}; invoke(t263579, NM(624), SITE(171618), t263580, uint32_t(2)); }); }))); }); (t263584 * num(add(({ const Value t263582 = e_109943; ({ const Value t263583[] = {Value(20.0), Value(170.0)}; invoke(t263582, NM(652), SITE(171619), t263583, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// function 160389
Value w18902(const Call& c) { (void)c;     Value e_109956 = c[0]; 
return Value((({ double t263681 = ({ double t263680 = ({ Value t263677 = ({ const Value t263675 = e_109956; ({ const Value t263676[] = {TX(2056), TX(179), TX(14434)}; invoke(t263675, NM(81), SITE(171660), t263676, uint32_t(3)); }); }); (num(t263677) * num(get(e_109956, NM(549), SITE(171661)))); }); (t263680 * num(add(Value(0.5), ({ const Value t263678 = e_109956; ({ const Value t263679[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t263678, NM(652), SITE(171662), t263679, uint32_t(3)); }); })))); }); (t263681 * double(less(get(e_109956, NM(140), SITE(171663)), Value(1500.0), 0))); }) * 1.4));
}
// function 160401
Value w18914(const Call& c) { (void)c;     Value e_109968 = c[0]; 
return Value(({ double t263783 = ({ double t263782 = ({ double t263779 = ({ bool t263776 = less(get(e_109968, NM(140), SITE(171717)), Value(1200.0), 1); (double(t263776) * num(get(e_109968, NM(1073), SITE(171718)))); }); (t263779 * num(({ const Value t263777 = e_109968; ({ const Value t263778[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t263777, NM(652), SITE(171719), t263778, uint32_t(3)); }); }))); }); (t263782 * num(({ const Value t263780 = e_109968; ({ const Value t263781[] = {Value(5.0), Value(25.0)}; invoke(t263780, NM(624), SITE(171720), t263781, uint32_t(2)); }); }))); }); (t263783 * (less(get(e_109968, NM(608), SITE(171721)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// function 160500
Value w19010(const Call& c) { Globals& G = *now_; (void)c;     Value e_110064 = c[0]; 
return Value(({ double t264450 = ({ double t264447 = ({ Value t264444 = ({ const Value t264441[] = {get(e_110064, NM(608), SITE(172088)), Value(25.0), Value(31.0)}; call(G.up4_5373, undefined, t264441, uint32_t(3)); }); (num(t264444) * num(({ const Value t264442 = e_110064; ({ const Value t264443[] = {Value(15.0), Value(28.0)}; invoke(t264442, NM(624), SITE(172089), t264443, uint32_t(2)); }); }))); }); (t264447 * num(({ const Value t264445 = e_110064; ({ const Value t264446[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t264445, NM(652), SITE(172090), t264446, uint32_t(3)); }); }))); }); (t264450 * num(({ const Value t264448 = e_110064; ({ const Value t264449[] = {TX(24), TX(2102), TX(2056)}; invoke(t264448, NM(81), SITE(172091), t264449, uint32_t(3)); }); }))); }));
}
// function 160501
Value w19016(const Call& c) { (void)c;     Value e_110070 = c[0]; 
return Value(({ double t264485 = ({ Value t264482 = ({ Value t264480 = ({ Value t264479 = get(e_110070, NM(549), SITE(172108)); add(t264479, get(e_110070, NM(426), SITE(172109))); }); add(t264480, Value((0.2 * num(get(e_110070, NM(502), SITE(172110)))))); }); (num(t264482) * (truthy(({ const Value t264481 = get(e_110070, NM(1449), SITE(172111)); truthy(t264481) ? t264481 : Value(less(get(e_110070, NM(542), SITE(172112)), Value(0.1), 1)); })) ? 1.0 : 0.35)); }); (t264485 * num(({ const Value t264483 = e_110070; ({ const Value t264484[] = {TX(3654), TX(633), TX(600)}; invoke(t264483, NM(81), SITE(172113), t264484, uint32_t(3)); }); }))); }));
}
// do 160891
Value w19080(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(472), SITE(172848)))) {
return undefined;
}
(void)({ const Value t265302 = self; ({ const Value t265303[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t265302, NM(1169), SITE(172849), t265303, uint32_t(3)); }); });
(void)({ const Value t265304 = self; ({ const Value t265305[] = {Value(1.5), Value(0.4)}; invoke(t265304, NM(1737), SITE(172850), t265305, uint32_t(2)); }); });
return undefined;
}
// function 161603
Value w19153(const Call& c) { (void)c;   const Value H7_110564 = c.fn->held_()[0];  Value k2_110579 = c[0]; 
return element(element(H7_110564, k2_110579), 0.0);
}
// dim15 161705
Value f19169(Value v2_110625) { 
return ({ Value t266614; t266614 = ({ const Value t266615 = get(v2_110625, NM(296), SITE(174095)); if (t266615.none()) goto L266613; ({ const Value t266616[] = {TX(252)}; invoke(t266615, NM(202), SITE(174096), t266616, uint32_t(1)); }); }); L266613: t266614; });
}
// function 162558
Value w19255(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value d_110993 = c[0]; 
(void)({ const Value t267817 = ({ const Value t267815 = global(NM(50), SITE(175267)); ({ const Value t267816[] = {d_110993}; invoke(t267815, NM(71), SITE(175268), t267816, uint32_t(1)); }); }); set(self, NM(1195), t267817, SITE(175269)); t267817; });
return undefined;
}
// function 162678
Value w19282(const Call& c) { (void)c;      
return null;
}
// reply 162856
Value w19339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_111208 = c[0]; Value t268457 = c[1]; if (t268457.undef()) t268457 = Value(0.5); Value chance_111209 = t268457; 
Value l_111210 = ({ const Value t268458 = global(NM(50), SITE(175728)); ({ const Value t268459[] = {get(self, NM(219), SITE(175729))}; invoke(t268458, NM(112), SITE(175730), t268459, uint32_t(1)); }); });
if (((less(lengthOf(l_111210, SITE(175731)), Value(2.0), 0) || !truthy(get(get(self, NM(76), SITE(175732)), NM(2515), SITE(175733)))) || ({ Value t268462 = ({ const Value t268460 = self; invoke(t268460, NM(1391), SITE(175734), nullptr, uint32_t(0)); }); less(t268462, Value((num(chance_111209) * num(element(({ Value t268461 = G.CHANCE_5415; element(t268461, get(get(self, NM(76), SITE(175735)), NM(2515), SITE(175736))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value o_111211 = get(self, NM(2402), SITE(175737)); Value who3_111212 = (equal(get(self, NM(425), SITE(175738)), o_111211) ? TX(1973) : o_111211); Value c2_111213 = ({ const Value t268463 = self; ({ const Value t268464[] = {who3_111212, g_111208}; invoke(t268463, NM(1137), SITE(175739), t268464, uint32_t(2)); }); });
return (truthy(c2_111213) ? ({ const Value t268465 = self; ({ const Value t268466[] = {listed({Value(0.18), c2_111213}), Value(false), who3_111212}; invoke(t268465, NM(1112), SITE(175740), t268466, uint32_t(3)); }); }) : Value(false));
}
// function 162866
Value w19342(const Call& c) { (void)c;     Value c2_111223 = c[0]; 
return listed({TX(1973), c2_111223});
}
// function 162886
Value w19348(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_111241 = c[0]; 
return ({ const Value t268551 = ({ const Value t268549 = global(NM(50), SITE(175806)); ({ const Value t268550[] = {get(self, NM(219), SITE(175807))}; invoke(t268549, NM(1419), SITE(175808), t268550, uint32_t(1)); }); }); ({ const Value t268552[] = {Value(function(w19349, "", 2, {k2_111241, self}, 2)), Value(0.5)}; invoke(t268551, NM(132), SITE(175809), t268552, uint32_t(2)); }); });
}
// function 163497
Value w19396(const Call& c) { (void)c;   const Value l_111477 = c.fn->held_()[0]; const Value r4_111478 = c.fn->held_()[1];  Value c2_111482 = c[0]; 
return Value((less(c2_111482, l_111477, 1) && less(c2_111482, r4_111478, 0)));
}
// function 163595
Value w19408(const Call& c) { (void)c;   const Value n3_111544 = c.fn->held_()[0];  Value m3_111545 = c[0]; Value q2_111546 = c[1]; 
Value v_111547 = (truthy(n3_111544) ? Value(({ Value t269454 = element(q2_111546, 1.0); f19400(t269454, element(q2_111546, 0.0)); })) : element(q2_111546, 1.0));
return (less(v_111547, element(m3_111545, 1.0), 1) ? listed({element(q2_111546, 0.0), v_111547}) : m3_111545);
}
// tell 164304
Value w19462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_111817 = c[0]; Value t270412 = c[1]; if (t270412.undef()) t270412 = Value(true); Value strip6_111818 = t270412; 
if ((Jmod(num(get(self, NM(126), SITE(177382))), 60.0) == 1.0)) {
{
(void)f2028();
(void)({ const Value t270413 = Value(object()); set(self, NM(2253), t270413, SITE(177383)); t270413; });
}
}
Value h4_111819 = get(self, NM(504), SITE(177384)); Value own9_111820 = ({ const Value t270415 = ({ const Value t270414 = strip6_111818; !truthy(t270414) ? t270414 : Value(!truthy(get(self, NM(1268), SITE(177385)))); }); !truthy(t270415) ? t270415 : Value(!truthy(get(self, NM(2369), SITE(177386)))); });
if (truthy(strip6_111818)) {
(void)({ const Value t270416 = self; ({ const Value t270417[] = {send2_111817}; invoke(t270416, NM(1309), SITE(177387), t270417, uint32_t(1)); }); });
}
(void)({ const Value t270418 = get(get(self, NM(3865), SITE(177388)), NM(2475), SITE(177389)); ({ const Value t270419[] = {send2_111817, made(SHAPE(994), {({ Obj* t270420 = object(5); copyInto(t270420, h4_111819); t270420->put(NM(271), Value(0.0)); t270420->put(NM(2018), (truthy(strip6_111818) ? get(h4_111819, NM(2018), SITE(177390)) : Value(0.0))); t270420->put(NM(255), (truthy(own9_111820) ? get(h4_111819, NM(505), SITE(177391)) : Value(0.0))); t270420->put(NM(732), (truthy(own9_111820) ? get(h4_111819, NM(608), SITE(177392)) : Value(20.0))); Value{t270420}; })})}; invoke(t270418, NM(2356), SITE(177393), t270419, uint32_t(2)); }); });
return undefined;
}
// floor 164446
Value w19480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_111938 = c[0]; Value y12_111939 = c[1]; 
const Value t270707 = get(self, NM(1204), SITE(177669)); needObject(t270707); Value c2_111940 = get(t270707, NM(186), SITE(177670)); Value box11_111941 = get(t270707, NM(488), SITE(177671)); Value L5_111942 = get(t270707, NM(207), SITE(177672)); Value here3_111943 = get(t270707, NM(504), SITE(177673));
(void)({ Value t270709 = get(self, NM(1204), SITE(177674)); ({ const Value t270708 = listed({add(y02_111938, Value(3.0)), y12_111939}); set(t270709, NM(175), t270708, SITE(177675)); t270708; }); });
(void)({ const Value t270711 = ({ const Value t270710[] = {get(self, NM(1428), SITE(177676))}; call(G.css2_2576, undefined, t270710, uint32_t(1)); }); set(c2_111940, NM(27), t270711, SITE(177677)); t270711; });
(void)({ const Value t270712 = c2_111940; ({ const Value t270713[] = {get(box11_111941, NM(7), SITE(177678)), y02_111938, get(box11_111941, NM(4), SITE(177679)), Value((num(y12_111939) - num(y02_111938)))}; invoke(t270712, NM(46), SITE(177680), t270713, uint32_t(4)); }); });
(void)({ const Value t270714 = self; ({ const Value t270715[] = {y02_111938, y12_111939}; invoke(t270714, NM(284), SITE(177681), t270715, uint32_t(2)); }); });
if (less(get(here3_111943, NM(729), SITE(177682)), Value(0.04), 1)) {
{
Value g_111944 = ({ const Value t270716 = c2_111940; ({ const Value t270717[] = {Value(0.0), y02_111938, Value(0.0), y12_111939}; invoke(t270716, NM(301), SITE(177683), t270717, uint32_t(4)); }); }); Value s2_111945 = ({ const Value t270718[] = {get(L5_111942, NM(506), SITE(177684)), G.WHITE34_5443, Value((0.15 * num(get(L5_111942, NM(502), SITE(177685)))))}; call(G.mixc3_2577, undefined, t270718, uint32_t(3)); }); double a2_111946 = ({ Value t270719 = get(here3_111943, NM(729), SITE(177686)); (num(t270719) * (1.0 - num(get(here3_111943, NM(1393), SITE(177687))))); });
(void)({ const Value t270720 = g_111944; ({ const Value t270721[] = {Value(0.0), ({ const Value t270722[] = {s2_111945, Value((0.34 * a2_111946))}; call(G.css2_2576, undefined, t270722, uint32_t(2)); })}; invoke(t270720, NM(45), SITE(177688), t270721, uint32_t(2)); }); });
(void)({ const Value t270723 = g_111944; ({ const Value t270724[] = {Value(1.0), ({ const Value t270725[] = {({ const Value t270726[] = {get(L5_111942, NM(13), SITE(177689)), get(L5_111942, NM(104), SITE(177690)), Value(0.4)}; call(G.mixc3_2577, undefined, t270726, uint32_t(3)); }), Value((0.22 * a2_111946))}; call(G.css2_2576, undefined, t270725, uint32_t(2)); })}; invoke(t270723, NM(45), SITE(177691), t270724, uint32_t(2)); }); });
(void)({ const Value t270727 = g_111944; set(c2_111940, NM(27), t270727, SITE(177692)); t270727; });
(void)({ const Value t270728 = c2_111940; ({ const Value t270729[] = {get(box11_111941, NM(7), SITE(177693)), y02_111938, get(box11_111941, NM(4), SITE(177694)), Value((num(y12_111939) - num(y02_111938)))}; invoke(t270728, NM(46), SITE(177695), t270729, uint32_t(4)); }); });
}
}
if (less(get(here3_111943, NM(910), SITE(177696)), Value(0.03), 1)) {
{
(void)({ const Value t270733 = ({ const Value t270730[] = {({ const Value t270731 = L5_111942; ({ const Value t270732[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t270731, NM(193), SITE(177697), t270732, uint32_t(1)); }); }), Value((0.4 * num(get(here3_111943, NM(910), SITE(177698)))))}; call(G.css2_2576, undefined, t270730, uint32_t(2)); }); set(c2_111940, NM(27), t270733, SITE(177699)); t270733; });
(void)({ const Value t270734 = c2_111940; ({ const Value t270735[] = {get(box11_111941, NM(7), SITE(177700)), y02_111938, get(box11_111941, NM(4), SITE(177701)), Value((num(y12_111939) - num(y02_111938)))}; invoke(t270734, NM(46), SITE(177702), t270735, uint32_t(4)); }); });
}
}
return undefined;
}
// tone3 164769
Value f19523(Value q2_112245, Value I2_112242, Value L5_112239) { Globals& G = *now_; 
Value v_112246 = ({ const Value t271324 = I2_112242; ({ const Value t271325[] = {q2_112245}; invoke(t271324, NM(75), SITE(178156), t271325, uint32_t(1)); }); });
if (!truthy(v_112246)) {
(void)({ const Value t271326 = I2_112242; ({ const Value t271327[] = {q2_112245, (v_112246 = ({ const Value t271328[] = {({ const Value t271329[] = {({ const Value t271330 = L5_112239; ({ const Value t271331[] = {({ const Value t271332[] = {q2_112245}; call(G.hex5_2575, undefined, t271332, uint32_t(1)); })}; invoke(t271330, NM(193), SITE(178157), t271331, uint32_t(1)); }); }), get(L5_112239, NM(104), SITE(178158)), Value((0.3 * num(get(L5_112239, NM(65), SITE(178159)))))}; call(G.mixc3_2577, undefined, t271329, uint32_t(3)); })}; call(G.css2_2576, undefined, t271328, uint32_t(1)); }))}; invoke(t271326, NM(76), SITE(178160), t271327, uint32_t(2)); }); });
}
return v_112246;
}
Value w19523(const Call& c) { (void)c; const Value I2_112242 = c.fn->held_()[0]; const Value L5_112239 = c.fn->held_()[1]; return Value(f19523(c[0], I2_112242, L5_112239)); }
// step 165410
Value w19586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_112538 = c[0]; Value t_112539 = c[1]; 
Value n3_112540 = get(h4_112538, NM(219), SITE(178556)); Value w_112541 = get(self, NM(1313), SITE(178557)); Value say6_112542 = Value(function(w19587, "say6", 5, {t_112539, self}, 2));
(void)({ const Value t271824 = made(SHAPE(2697), {get(n3_112540, NM(1913), SITE(178558)), get(n3_112540, NM(143), SITE(178559)), get(n3_112540, NM(1145), SITE(178560)), ({ Value t271819; t271819 = ({ const Value t271820 = get(n3_112540, NM(656), SITE(178561)); if (t271820.none()) goto L271818; get(t271820, NM(91), SITE(178562)); }); L271818: t271819; }), ({ Value t271822; t271822 = ({ const Value t271823 = get(n3_112540, NM(1507), SITE(178563)); if (t271823.none()) goto L271821; get(t271823, NM(91), SITE(178564)); }); L271821: t271822; }), get(n3_112540, NM(2034), SITE(178565)), Value(!!truthy(get(n3_112540, NM(2268), SITE(178566))))}); set(self, NM(1313), t271824, SITE(178567)); t271824; });
if (truthy(get(n3_112540, NM(143), SITE(178568)))) {
{
if (truthy(({ const Value t271825 = w_112541; !truthy(t271825) ? t271825 : Value(!truthy(get(w_112541, NM(143), SITE(178569)))); }))) {
{
(void)({ const double t271826 = 0.0; set(get(self, NM(780), SITE(178570)), NM(82), Value(t271826), SITE(178571)); t271826; });
(void)({ const Value t271827 = add(t_112539, Value(9.0)); set(self, NM(1151), t271827, SITE(178572)); t271827; });
return listed({(equal(get(n3_112540, NM(143), SITE(178573)), TX(2936)) ? TX(14638) : TX(14639)), TX(3031), Value(5000.0)});
}
}
return null;
}
}
if (!truthy(w_112541)) {
return null;
}
if ((equal(get(n3_112540, NM(1913), SITE(178574)), TX(2897)) && !equal(get(w_112541, NM(1913), SITE(178575)), TX(2897)))) {
{
(void)({ const double t271828 = 0.0; set(get(self, NM(780), SITE(178576)), NM(82), Value(t271828), SITE(178577)); t271828; });
(void)({ const double t271829 = 0.0; set(self, NM(1151), Value(t271829), SITE(178578)); t271829; });
(void)({ const Value t271830 = get(n3_112540, NM(1145), SITE(178579)); set(self, NM(1145), t271830, SITE(178580)); t271830; });
(void)({ const Value t271831 = t_112539; set(self, NM(2055), t271831, SITE(178581)); t271831; });
(void)({ const Value t271832[] = {TX(14640), TX(3062), Value(900.0)}; call(say6_112542, undefined, t271832, uint32_t(3)); });
}
}
if (truthy(({ const Value t271833 = get(n3_112540, NM(2268), SITE(178582)); !truthy(t271833) ? t271833 : Value(!truthy(get(w_112541, NM(2268), SITE(178583)))); }))) {
(void)({ const Value t271834[] = {TX(14641), TX(3031), Value(2600.0), Value(1.0)}; call(say6_112542, undefined, t271834, uint32_t(4)); });
}
if (equal(get(n3_112540, NM(1913), SITE(178584)), TX(2897))) {
{
if (({ Value t271835 = get(n3_112540, NM(2034), SITE(178585)); less(t271835, get(w_112541, NM(2034), SITE(178586)), 0); })) {
{
double d_112551 = ({ const double t271839 = ({ Value t271838 = ({ Value t271837 = ({ const Value t271836 = get(self, NM(3806), SITE(178587)); truthy(t271836) ? t271836 : Value(0.0); }); add(t271837, get(w_112541, NM(2034), SITE(178588))); }); (num(t271838) - num(get(n3_112540, NM(2034), SITE(178589)))); }); set(self, NM(3806), Value(t271839), SITE(178590)); t271839; }); double H7_112552 = std::ceil(num(get(n3_112540, NM(2034), SITE(178591))));
(void)({ const Value t271841 = self; Value t271840 = get(t271841, NM(4195), SITE(178592)); if (t271840.none()) { t271840 = t_112539; set(t271841, NM(4195), t271840, SITE(178593)); } t271840; });
if ((less(get(n3_112540, NM(2034), SITE(178594)), Value(60.0), 2) && less(get(w_112541, NM(2034), SITE(178595)), Value(60.0), 1))) {
(void)({ const Value t271842[] = {TX(14642), TX(5299), Value(3000.0), Value(1.0)}; call(say6_112542, undefined, t271842, uint32_t(4)); });
} else {
if ((less(get(n3_112540, NM(2034), SITE(178596)), Value(30.0), 2) && less(get(w_112541, NM(2034), SITE(178597)), Value(30.0), 1))) {
(void)({ const Value t271843[] = {TX(14643), TX(3031), Value(3200.0), Value(1.0)}; call(say6_112542, undefined, t271843, uint32_t(4)); });
} else {
if (((d_112551 >= 4.0) && !((num(t_112539) - num(get(self, NM(4196), SITE(178598)))) < 1.5))) {
{
(void)({ const Value t271844 = t_112539; set(self, NM(4196), t271844, SITE(178599)); t271844; });
(void)({ const double t271845 = 0.0; set(self, NM(3806), Value(t271845), SITE(178600)); t271845; });
(void)({ const Value t271846[] = {glue({((({ Value t271848 = get(n3_112540, NM(174), SITE(178601)); (num(t271848) - num(({ const Value t271847 = get(h4_112538, NM(4197), SITE(178602)); !t271847.none() ? t271847 : Value((-9.0)); }))); }) < 1.5) ? TX(14644) : TX(14645)), TX(14646), Value(H7_112552)}), TX(5299), Value(1500.0), Value(1.0)}; call(say6_112542, undefined, t271846, uint32_t(4)); });
}
}
}
}
}
} else {
if (truthy(({ const Value t271849 = get(self, NM(4195), SITE(178603)); !truthy(t271849) ? t271849 : Value(((num(t_112539) - num(get(self, NM(4195), SITE(178604)))) > 1.0)); }))) {
{
(void)({ const Value t271850 = null; set(self, NM(4195), t271850, SITE(178605)); t271850; });
(void)({ const double t271851 = 0.0; set(self, NM(3806), Value(t271851), SITE(178606)); t271851; });
}
}
}
if (less(get(n3_112540, NM(174), SITE(178607)), Value(3.0), 0)) {
{
(void)({ const Value t271852 = get(self, NM(1145), SITE(178608)); set(self, NM(2499), t271852, SITE(178609)); t271852; });
(void)({ const Value t271853 = get(n3_112540, NM(1145), SITE(178610)); set(self, NM(428), t271853, SITE(178611)); t271853; });
(void)({ const Value t271854 = t_112539; set(self, NM(2055), t271854, SITE(178612)); t271854; });
}
} else {
if (truthy(get(self, NM(2499), SITE(178613)))) {
{
if (({ Value t271855 = get(n3_112540, NM(1145), SITE(178614)); !equal(t271855, get(self, NM(2499), SITE(178615))); })) {
(void)({ const Value t271856[] = {glue({({ const Value t271857[] = {get(n3_112540, NM(1145), SITE(178616))}; call(G.NTH_5459, undefined, t271857, uint32_t(1)); }), TX(14647)}), TX(2), Value(2000.0), Value(0.0), Value(1.0)}; call(say6_112542, undefined, t271856, uint32_t(5)); });
}
(void)({ const double t271858 = 0.0; set(self, NM(2499), Value(t271858), SITE(178617)); t271858; });
(void)({ const Value t271860 = ({ const Value t271859 = get(n3_112540, NM(1145), SITE(178618)); set(self, NM(428), t271859, SITE(178619)); t271859; }); set(self, NM(1145), t271860, SITE(178620)); t271860; });
}
} else {
if (({ Value t271861 = get(n3_112540, NM(1145), SITE(178621)); !equal(t271861, get(self, NM(1145), SITE(178622))); })) {
{
if (({ Value t271862 = get(self, NM(428), SITE(178623)); !equal(t271862, get(n3_112540, NM(1145), SITE(178624))); })) {
{
(void)({ const Value t271863 = get(n3_112540, NM(1145), SITE(178625)); set(self, NM(428), t271863, SITE(178626)); t271863; });
(void)({ const Value t271864 = t_112539; set(self, NM(2055), t271864, SITE(178627)); t271864; });
}
} else {
if (((num(t_112539) - num(get(self, NM(2055), SITE(178628)))) > 1.0)) {
{
bool up6_112553 = ({ Value t271865 = get(n3_112540, NM(1145), SITE(178629)); less(t271865, get(self, NM(1145), SITE(178630)), 0); }); Value who3_112554 = ({ const Value t271866[] = {(up6_112553 ? ({ Value t271868; t271868 = ({ const Value t271869 = get(n3_112540, NM(1507), SITE(178631)); if (t271869.none()) goto L271867; get(t271869, NM(91), SITE(178632)); }); L271867: t271868; }) : ({ Value t271871; t271871 = ({ const Value t271872 = get(n3_112540, NM(656), SITE(178633)); if (t271872.none()) goto L271870; get(t271872, NM(91), SITE(178634)); }); L271870: t271871; }))}; call(G.first2_5465, undefined, t271866, uint32_t(1)); });
(void)({ const Value t271873[] = {(up6_112553 ? (equal(get(n3_112540, NM(1145), SITE(178636)), Value(1.0)) ? TX(14648) : glue({({ const Value t271874[] = {get(n3_112540, NM(1145), SITE(178635))}; call(G.NTH_5459, undefined, t271874, uint32_t(1)); }), (truthy(who3_112554) ? glue({TX(14649), who3_112554}) : TX(2))})) : glue({(truthy(who3_112554) ? glue({who3_112554, TX(14650)}) : TX(2)), TX(14651), ({ const Value t271875[] = {get(n3_112540, NM(1145), SITE(178637))}; call(G.NTH_5459, undefined, t271875, uint32_t(1)); })})), (up6_112553 ? TX(3062) : TX(2)), Value(2000.0), Value(0.0), Value(1.0)}; call(say6_112542, undefined, t271873, uint32_t(5)); });
(void)({ const Value t271876 = get(n3_112540, NM(1145), SITE(178638)); set(self, NM(1145), t271876, SITE(178639)); t271876; });
}
}
}
}
} else {
(void)({ const Value t271877 = get(n3_112540, NM(1145), SITE(178640)); set(self, NM(428), t271877, SITE(178641)); t271877; });
}
}
}
double end2_112550 = (truthy(call(G.mile_5461, undefined, nullptr, uint32_t(0))) ? 1609.0 : 1000.0);
if ((((!truthy(get(self, NM(1294), SITE(178642))) && less(get(n3_112540, NM(12), SITE(178643)), Value(end2_112550), 0)) && less(get(n3_112540, NM(12), SITE(178644)), Value(50.0), 1)) && less(get(get(h4_112538, NM(1831), SITE(178645)), NM(85), SITE(178646)), Value((end2_112550 * 1.5)), 1))) {
{
(void)({ const bool t271878 = true; set(self, NM(1294), Value(t271878), SITE(178647)); t271878; });
(void)({ const Value t271879[] = {(truthy(call(G.mile_5461, undefined, nullptr, uint32_t(0))) ? TX(14652) : TX(14653)), TX(2), Value(2000.0), Value(0.0), Value(1.0)}; call(say6_112542, undefined, t271879, uint32_t(5)); });
}
}
}
}
if (truthy(({ const Value t271880 = get(h4_112538, NM(172), SITE(178648)); !truthy(t271880) ? t271880 : Value(!truthy(get(self, NM(575), SITE(178649)))); }))) {
{
(void)({ const bool t271881 = true; set(self, NM(575), Value(t271881), SITE(178650)); t271881; });
if (equal(get(n3_112540, NM(1913), SITE(178651)), TX(2897))) {
(void)({ const Value t271882[] = {TX(14654), TX(5299), Value(1800.0)}; call(say6_112542, undefined, t271882, uint32_t(3)); });
}
}
}
if ((equal(get(n3_112540, NM(1913), SITE(178652)), TX(2896)) && !equal(get(w_112541, NM(1913), SITE(178653)), TX(2896)))) {
{
(void)({ const double t271883 = 0.0; set(get(self, NM(780), SITE(178654)), NM(82), Value(t271883), SITE(178655)); t271883; });
(void)({ const double t271884 = 0.0; set(self, NM(1151), Value(t271884), SITE(178656)); t271884; });
(void)({ const Value t271885[] = {(equal(get(n3_112540, NM(1145), SITE(178658)), Value(1.0)) ? TX(2947) : glue({TX(14655), ({ const Value t271886[] = {get(n3_112540, NM(1145), SITE(178657))}; call(G.NTH_5459, undefined, t271886, uint32_t(1)); })})), TX(3062), Value(2600.0)}; call(say6_112542, undefined, t271885, uint32_t(3)); });
}
}
(void)({ const Value t271889 = ({ const Value t271887 = get(self, NM(780), SITE(178659)); ({ const Value t271888[] = {Value(function(w19588, "", 1, {t_112539}, 2))}; invoke(t271887, NM(70), SITE(178660), t271888, uint32_t(1)); }); }); set(self, NM(780), t271889, SITE(178661)); t271889; });
if (truthy(({ const Value t271902 = ({ const bool t271895 = (less(t_112539, get(self, NM(1151), SITE(178662)), 0) || !truthy(lengthOf(get(self, NM(780), SITE(178663)), SITE(178664)))); t271895 ? Value(t271895) : ({ const Value t271894 = ({ Value t271891; t271891 = ({ const Value t271892 = h4_112538; const Value t271893 = get(t271892, NM(4198), SITE(178665)); if (t271893.none()) goto L271890; call(t271893, t271892, nullptr, uint32_t(0)); }); L271890: t271891; }); !truthy(t271894) ? t271894 : Value(!equal(element(element(get(self, NM(780), SITE(178666)), 0.0), 1.0), TX(3031))); }); }); truthy(t271902) ? t271902 : ({ const Value t271901 = ({ const Value t271900 = ({ Value t271897; t271897 = ({ const Value t271899 = ({ const Value t271898 = get(h4_112538, NM(626), SITE(178667)); if (t271898.none()) goto L271896; get(t271898, NM(780), SITE(178668)); }); if (t271899.none()) goto L271896; get(t271899, NM(765), SITE(178669)); }); L271896: t271897; }); !truthy(t271900) ? t271900 : Value(equal(get(n3_112540, NM(1913), SITE(178670)), TX(2897))); }); !truthy(t271901) ? t271901 : element(element(get(self, NM(780), SITE(178671)), 0.0), 4.0); }); }))) {
return null;
}
Value m3_112543 = ({ const Value t271903 = get(self, NM(780), SITE(178672)); invoke(t271903, NM(224), SITE(178673), nullptr, uint32_t(0)); });
(void)({ const Value t271904 = add(t_112539, Value((num(element(m3_112543, 2.0)) / 1000.0))); set(self, NM(1151), t271904, SITE(178674)); t271904; });
return ({ const Value t271905 = m3_112543; ({ const Value t271906[] = {Value(0.0), Value(3.0)}; invoke(t271905, NM(74), SITE(178675), t271906, uint32_t(2)); }); });
}
// steady 165489
Value w19589(const Call& c) { Globals& G = *now_; (void)c;     Value h4_112556 = c[0]; Value idle5_112557 = c[1]; Value revs_112558 = c[2]; 
return (truthy(({ const Value t271914 = get(get(h4_112556, NM(219), SITE(178688)), NM(1576), SITE(178689)); truthy(t271914) ? t271914 : Value((!equal(get(get(h4_112556, NM(219), SITE(178690)), NM(1913), SITE(178691)), TX(2397)) && !equal(get(get(h4_112556, NM(219), SITE(178692)), NM(1913), SITE(178693)), TX(616)))); })) ? null : (truthy(idle5_112557) ? listed({TX(14656), TX(2)}) : (truthy(get(h4_112556, NM(2059), SITE(178687))) ? null : (equal(get(get(h4_112556, NM(219), SITE(178685)), NM(1913), SITE(178686)), TX(2397)) ? listed({glue({get(get(h4_112556, NM(1831), SITE(178680)), NM(91), SITE(178681)), TX(14657), ({ const Value t271911[] = {get(get(h4_112556, NM(219), SITE(178682)), NM(1145), SITE(178683))}; call(G.NTH_5459, undefined, t271911, uint32_t(1)); })}), TX(2)}) : listed({(truthy(({ const Value t271913 = revs_112558; !truthy(t271913) ? t271913 : Value(({ Value t271912 = get(h4_112556, NM(677), SITE(178684)); less(t271912, Value(G.CALL_5460), 2); })); })) ? TX(14658) : TX(14659)), TX(2)})))));
}
// constructor 166023
Value w19631(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t272546 = false; set(self, NM(220), Value(t272546), SITE(179356)); t272546; });
(void)({ const double t272547 = 0.0; set(self, NM(129), Value(t272547), SITE(179357)); t272547; });
(void)({ const Value t272548 = null; set(self, NM(1313), t272548, SITE(179358)); t272548; });
(void)({ const double t272549 = 0.0; set(self, NM(2680), Value(t272549), SITE(179359)); t272549; });
(void)({ const double t272550 = 0.0; set(self, NM(1079), Value(t272550), SITE(179360)); t272550; });
(void)({ const double t272551 = 0.0; set(self, NM(174), Value(t272551), SITE(179361)); t272551; });
return self;
}
// rand2 166210
Value w19647(const Call& c) { (void)c;     Value n3_112812 = c[0]; 
double s2_112813 = (std::sin(((num(n3_112812) * 91.7) + 3.1)) * 43758.5453);
return Value((s2_112813 - std::floor(s2_112813)));
}
// function 167322
Value w19729(const Call& c) { (void)c;     Value q2_113285 = c[0]; 
return Value(!truthy(get(q2_113285, NM(1082), SITE(181120))));
}
// function 167691
Value w19759(const Call& c) { (void)c;   const Value w_113387 = c.fn->held_()[0];  Value d_113388 = c[0]; 
return ({ const Value t274868 = w_113387; ({ const Value t274869[] = {d_113388}; invoke(t274868, NM(1339), SITE(181673), t274869, uint32_t(1)); }); });
}
// see 167778
Value w19768(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_113405 = c[0]; 
(void)({ const bool t274929 = false; set(self, NM(1771), Value(t274929), SITE(181760)); t274929; });
if (truthy(on14_113405)) {
(void)({ const Value t274930 = TX(2); set(self, NM(2603), t274930, SITE(181761)); t274930; });
}
(void)({ const Value t274931 = self; ({ const Value t274932[] = {TX(3927), Value((truthy(on14_113405) ? 1.0 : 0.0))}; invoke(t274931, NM(691), SITE(181762), t274932, uint32_t(2)); }); });
if (!truthy(on14_113405)) {
(void)({ Value t274934; t274934 = ({ const Value t274935 = get(self, NM(1603), SITE(181763)); if (t274935.none()) goto L274933; ({ const Value t274936[] = {Value(0.0)}; invoke(t274935, NM(698), SITE(181764), t274936, uint32_t(1)); }); }); L274933: t274934; });
}
return undefined;
}
// m3 168233
Value f19815(Value q2_113585) { Globals& G = *now_; 
return (less(get(G.U_21, NM(152), SITE(182834)), Value(1.0), 0) ? add(Value(Jmax(1.0, Jround((std::fabs(num(q2_113585)) * 3.2808)))), TX(2044)) : add(Value(Jmax(1.0, Jround(std::fabs(num(q2_113585))))), TX(1966)));
}
// constructor 169046
Value w19900(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bytes_113995 = c[0]; 
Value b_113996 = ({ const Value t277089 = (instanceOf(bytes_113995, global(NM(77), SITE(184333))) ? bytes_113995 : ({ const Value t277088[] = {bytes_113995}; construct(global(NM(77), SITE(184332)), t277088, uint32_t(1)); })); set(self, NM(129), t277089, SITE(184334)); t277089; }); Value Q6_113998 = Value(array()); Value dc_113999 = Value(array()); Value ac_114000 = Value(array());
(void)({ const double t277091 = ({ const double t277090 = 0.0; set(self, NM(140), Value(t277090), SITE(184335)); t277090; }); set(self, NM(4), Value(t277091), SITE(184336)); t277091; });
(void)({ const Value t277092 = Value(array()); set(self, NM(1946), t277092, SITE(184337)); t277092; });
(void)({ const double t277093 = 0.0; set(self, NM(1502), Value(t277093), SITE(184338)); t277093; });
(void)({ const double t277094 = 0.0; set(self, NM(49), Value(t277094), SITE(184339)); t277094; });
double p_114001 = 2.0; bool there2_114002 = false;
if (!(f19901(0.0, b_113996) == 65496.0)) {
throw Thrown{({ const Value t277095[] = {TX(14768)}; construct(global(NM(1619), SITE(184340)), t277095, uint32_t(1)); })};
}
while (!there2_114002) {
{
if ((({ double t277096 = (p_114001 + 4.0); less(Value(t277096), lengthOf(b_113996, SITE(184341)), 1); }) || !equal(element(b_113996, p_114001), Value(255.0)))) {
throw Thrown{({ const Value t277097[] = {TX(14769)}; construct(global(NM(1619), SITE(184342)), t277097, uint32_t(1)); })};
}
Value m3_114007 = element(b_113996, (p_114001 + 1.0)); double end2_114008 = ({ double t277098 = (p_114001 + 2.0); (t277098 + f19901((p_114001 + 2.0), b_113996)); });
Box* i_114009 = box(Value((p_114001 + 4.0)));
if (equal(m3_114007, Value(219.0))) {
while (less(i_114009->v, Value(end2_114008), 0)) {
{
double wide4_114010 = double(i32(num(element(b_113996, i_114009->v))) >> (u32(4.0) & 31)); double id_114011 = double(i32(num(element(b_113996, i_114009->v))) & i32(15.0)); Value t_114012 = ({ const Value t277099[] = {Value(64.0)}; construct(global(NM(205), SITE(184343)), t277099, uint32_t(1)); });
(i_114009->v = Value((num(i_114009->v) + 1.0)));
{ double k_114013 = 0.0;
for (; (k_114013 < 64.0); (k_114013 = (k_114013 + 1.0))) {
{
Value z_114014 = ({ Value t277101 = G.ZIG_5592; element(t277101, k_114013); }); Value v_114015 = (truthy(wide4_114010) ? Value(f19901(num(i_114009->v), b_113996)) : element(b_113996, i_114009->v));
(void)(i_114009->v = add(i_114009->v, Value((truthy(wide4_114010) ? 2.0 : 1.0))));
(void)({ const double t277105 = (({ double t277104 = (num(v_114015) * num(({ Value t277102 = G.AAN_5593; element(t277102, double(i32(num(z_114014)) >> (u32(3.0) & 31))); }))); (t277104 * num(({ Value t277103 = G.AAN_5593; element(t277103, double(i32(num(z_114014)) & i32(7.0))); }))); }) / 8.0); put(t_114012, z_114014, Value(t277105)); t277105; });
}
} }
(void)({ const Value t277106 = t_114012; put(Q6_113998, Value(id_114011), t277106); t277106; });
}
}
} else {
if (equal(m3_114007, Value(196.0))) {
while (less(i_114009->v, Value(end2_114008), 0)) {
{
double kind3_114016 = double(i32(num(element(b_113996, i_114009->v))) >> (u32(4.0) & 31)); double id_114017 = double(i32(num(element(b_113996, i_114009->v))) & i32(15.0)); Value counts_114018 = Value(array()); Value vals_114019 = Value(array());
(i_114009->v = Value((num(i_114009->v) + 1.0)));
Value n3_114020 = Value(0.0);
{ double k_114021 = 0.0;
for (; (k_114021 < 16.0); (k_114021 = (k_114021 + 1.0))) {
{
(void)({ const Value t277108 = counts_114018; ({ const Value t277109[] = {element(b_113996, i_114009->v)}; invoke(t277108, NM(2), SITE(184344), t277109, uint32_t(1)); }); });
(void)(n3_114020 = ({ Value t277110 = n3_114020; add(t277110, element(b_113996, i_114009->v)); }));
(i_114009->v = Value((num(i_114009->v) + 1.0)));
}
} }
{ double k_114022 = 0.0;
for (; ({ double t277112 = k_114022; less(Value(t277112), n3_114020, 0); }); (k_114022 = (k_114022 + 1.0))) {
{
(void)({ const Value t277113 = vals_114019; ({ const Value t277114[] = {element(b_113996, i_114009->v)}; invoke(t277113, NM(2), SITE(184345), t277114, uint32_t(1)); }); });
(i_114009->v = Value((num(i_114009->v) + 1.0)));
}
} }
(void)({ const Value t277115 = f5534(counts_114018, vals_114019); put((truthy(kind3_114016) ? ac_114000 : dc_113999), Value(id_114017), t277115); t277115; });
}
}
} else {
if ((equal(m3_114007, Value(192.0)) || equal(m3_114007, Value(193.0)))) {
{
(void)({ const double t277116 = f19901(num(add(i_114009->v, Value(1.0))), b_113996); set(self, NM(140), Value(t277116), SITE(184346)); t277116; });
(void)({ const double t277117 = f19901(num(add(i_114009->v, Value(3.0))), b_113996); set(self, NM(4), Value(t277117), SITE(184347)); t277117; });
{ double k_114023 = 0.0;
for (; ({ double t277119 = k_114023; less(Value(t277119), element(b_113996, add(i_114009->v, Value(5.0))), 0); }); (k_114023 = (k_114023 + 1.0))) {
{
double a2_114024 = num(({ Value t277120 = add(i_114009->v, Value(6.0)); add(t277120, Value((k_114023 * 3.0))); }));
(void)({ const Value t277121 = get(self, NM(1946), SITE(184348)); ({ const Value t277122[] = {made(SHAPE(2773), {element(b_113996, a2_114024), Value(double(i32(num(element(b_113996, (a2_114024 + 1.0)))) >> (u32(4.0) & 31))), Value(double(i32(num(element(b_113996, (a2_114024 + 1.0)))) & i32(15.0))), element(Q6_113998, element(b_113996, (a2_114024 + 2.0))), null, null, Value(0.0), Value(0.0), null})}; invoke(t277121, NM(2), SITE(184349), t277122, uint32_t(1)); }); });
}
} }
}
} else {
if (equal(m3_114007, Value(221.0))) {
{
if (truthy(f19901(num(i_114009->v), b_113996))) {
throw Thrown{({ const Value t277123[] = {TX(14770)}; construct(global(NM(1619), SITE(184350)), t277123, uint32_t(1)); })};
}
}
} else {
if (equal(m3_114007, Value(218.0))) {
{
{ Box* k_114025 = box(Value(0.0));
for (bool t277124 = false;; t277124 = true) { if (t277124) { k_114025 = box(k_114025->v); (k_114025->v = Value((num(k_114025->v) + 1.0)));
 } if (!({ Value t277125 = k_114025->v; less(t277125, element(b_113996, i_114009->v), 0); })) break;
{
Value c3_114026 = ({ const Value t277126 = get(self, NM(1946), SITE(184351)); ({ const Value t277127[] = {Value(function(w19902, "", 1, {b_113996, Value(reinterpret_cast<uint64_t>(i_114009), 0), Value(reinterpret_cast<uint64_t>(k_114025), 0)}, 2))}; invoke(t277126, NM(208), SITE(184352), t277127, uint32_t(1)); }); }); Value t_114027 = element(b_113996, ({ Value t277128 = add(i_114009->v, Value(2.0)); add(t277128, Value((num(k_114025->v) * 2.0))); }));
(void)({ const Value t277129 = element(dc_113999, double(i32(num(t_114027)) >> (u32(4.0) & 31))); set(c3_114026, NM(4279), t277129, SITE(184353)); t277129; });
(void)({ const Value t277130 = element(ac_114000, double(i32(num(t_114027)) & i32(15.0))); set(c3_114026, NM(3173), t277130, SITE(184354)); t277130; });
}
} }
(void)(there2_114002 = true);
}
} else {
if ((less(m3_114007, Value(193.0), 1) && less(m3_114007, Value(208.0), 0))) {
throw Thrown{({ const Value t277131[] = {TX(14771)}; construct(global(NM(1619), SITE(184355)), t277131, uint32_t(1)); })};
}
}
}
}
}
}
(void)(p_114001 = end2_114008);
}
}
(void)({ const double t277132 = p_114001; set(self, NM(124), Value(t277132), SITE(184356)); t277132; });
(void)({ const double t277133 = 0.0; set(self, NM(3258), Value(t277133), SITE(184357)); t277133; });
(void)({ const double t277134 = 0.0; set(self, NM(126), Value(t277134), SITE(184358)); t277134; });
Value c2_114003 = get(self, NM(1946), SITE(184359)); double H7_114004 = num(({ const Value t277139 = ({ const Value t277135 = global(NM(14), SITE(184360)); ({ Arr* t277136 = array(1); spread(t277136, ({ const Value t277137 = c2_114003; ({ const Value t277138[] = {Value(function(w19903, "", 1, {}, 2))}; invoke(t277137, NM(16), SITE(184361), t277138, uint32_t(1)); }); })); const Value t277136r = invoke(t277135, NM(130), SITE(184362), t277136->a, uint32_t(t277136->n)); keep(t277136); t277136r; }); }); set(self, NM(552), t277139, SITE(184363)); t277139; })); double V5_114005 = num(({ const Value t277144 = ({ const Value t277140 = global(NM(14), SITE(184364)); ({ Arr* t277141 = array(1); spread(t277141, ({ const Value t277142 = c2_114003; ({ const Value t277143[] = {Value(function(w19904, "", 1, {}, 2))}; invoke(t277142, NM(16), SITE(184365), t277143, uint32_t(1)); }); })); const Value t277141r = invoke(t277140, NM(130), SITE(184366), t277141->a, uint32_t(t277141->n)); keep(t277141); t277141r; }); }); set(self, NM(806), t277144, SITE(184367)); t277144; }));
if (((!truthy(get(self, NM(4), SITE(184368))) || !truthy(get(self, NM(140), SITE(184369)))) || (!equal(lengthOf(c2_114003, SITE(184370)), Value(3.0)) && !equal(lengthOf(c2_114003, SITE(184371)), Value(1.0))))) {
throw Thrown{({ const Value t277145[] = {TX(14772)}; construct(global(NM(1619), SITE(184372)), t277145, uint32_t(1)); })};
}
(void)({ const double t277146 = std::ceil((num(get(self, NM(4), SITE(184373))) / (8.0 * H7_114004))); set(self, NM(661), Value(t277146), SITE(184374)); t277146; });
(void)({ const double t277147 = std::ceil((num(get(self, NM(140), SITE(184375))) / (8.0 * V5_114005))); set(self, NM(1004), Value(t277147), SITE(184376)); t277147; });
for (Walk t277148(c2_114003); t277148.next();) { Value q2_114031 = t277148.now();
{
(void)({ const double t277150 = (({ Value t277149 = get(self, NM(661), SITE(184377)); (num(t277149) * num(get(q2_114031, NM(140), SITE(184378)))); }) * 8.0); set(q2_114031, NM(1212), Value(t277150), SITE(184379)); t277150; });
(void)({ const Value t277154 = ({ const Value t277151[] = {Value((({ double t277153 = ({ Value t277152 = get(q2_114031, NM(1212), SITE(184380)); (num(t277152) * num(get(self, NM(1004), SITE(184381)))); }); (t277153 * num(get(q2_114031, NM(296), SITE(184382)))); }) * 8.0))}; construct(global(NM(77), SITE(184383)), t277151, uint32_t(1)); }); set(q2_114031, NM(185), t277154, SITE(184384)); t277154; });
}
}
(void)({ const Value t277157 = ({ const Value t277155[] = {Value((({ Value t277156 = get(self, NM(4), SITE(184385)); (num(t277156) * num(get(self, NM(140), SITE(184386)))); }) * 4.0))}; construct(global(NM(241), SITE(184387)), t277155, uint32_t(1)); }); set(self, NM(235), t277157, SITE(184388)); t277157; });
(void)({ const Value t277159 = ({ const Value t277158[] = {Value(64.0)}; construct(global(NM(205), SITE(184389)), t277158, uint32_t(1)); }); set(self, NM(1156), t277159, SITE(184390)); t277159; });
(void)({ const Value t277161 = ({ const Value t277160[] = {get(self, NM(4), SITE(184391))}; construct(global(NM(1411), SITE(184392)), t277160, uint32_t(1)); }); set(self, NM(1280), t277161, SITE(184393)); t277161; });
(void)({ const Value t277163 = ({ const Value t277162[] = {get(self, NM(4), SITE(184394))}; construct(global(NM(1411), SITE(184395)), t277162, uint32_t(1)); }); set(self, NM(1768), t277163, SITE(184396)); t277163; });
return self;
}
// function 169094
Value w19902(const Call& c) { (void)c;   const Value b_113996 = c.fn->held_()[0]; Box* i_114009 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* k_114025 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_114028 = c[0]; 
return Value(({ Value t277166 = get(q2_114028, NM(80), SITE(184397)); equal(t277166, element(b_113996, ({ Value t277165 = add(i_114009->v, Value(1.0)); add(t277165, Value((num(k_114025->v) * 2.0))); }))); }));
}
// loop2 169360
Value w19938(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* loop2_114147 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value now4_114178 = c[0]; 
if (truthy(get(self, NM(159), SITE(184638)))) {
return undefined;
}
(void)({ const Value t277478[] = {loop2_114147->v}; call(global(NM(2647), SITE(184639)), undefined, t277478, uint32_t(1)); });
if ((((num(now4_114178) - num(get(self, NM(1311), SITE(184640)))) < 11.5) && less(now4_114178, get(self, NM(1311), SITE(184641)), 3))) {
return undefined;
}
(void)({ const Value t277479 = now4_114178; set(self, NM(1311), t277479, SITE(184642)); t277479; });
(void)({ const Value t277480 = self; ({ const Value t277481[] = {now4_114178}; invoke(t277480, NM(4285), SITE(184643), t277481, uint32_t(1)); }); });
return undefined;
}
// X 169591
double f19962(double o_114274, Value z_114275, double vx_114252, double eye5_114264, double bend4_114260, double K2_114262) { 
return (vx_114252 + ((((o_114274 - eye5_114264) + (((bend4_114260 * num(z_114275)) * num(z_114275)) * 0.5)) * K2_114262) / num(z_114275)));
}
// yes 169872
Value w19985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t278059 = ({ const Value t278058 = self; invoke(t278058, NM(4298), SITE(185163), nullptr, uint32_t(0)); }); equal(t278059, get(G.NAMES11_5613, NM(4296), SITE(185164))); }) ? 1.0 : 0.0));
}
// blank3 170694
Value w20048(const Call& c) { (void)c;     Value o_114692 = c[0]; Value t279057 = c[1]; if (t279057.undef()) t279057 = Value(0.0); Value s2_114693 = t279057; Value t279058 = c[2]; if (t279058.undef()) t279058 = Value(0.0); Value y_114694 = t279058; Value t279059 = c[3]; if (t279059.undef()) t279059 = Value(0.0); Value v_114695 = t279059; 
(void)({ const Value t279060 = made(SHAPE(2785), {s2_114693, y_114694, v_114695, Value(0.0), Value(0.0), Value(99.0)}); set(o_114692, NM(127), t279060, SITE(186091)); t279060; });
(void)({ const double t279063 = ({ const double t279062 = ({ const double t279061 = 0.0; set(o_114692, NM(2099), Value(t279061), SITE(186092)); t279061; }); set(o_114692, NM(2101), Value(t279062), SITE(186093)); t279062; }); set(o_114692, NM(2100), Value(t279063), SITE(186094)); t279063; });
(void)({ const Value t279064 = v_114695; set(o_114692, NM(2098), t279064, SITE(186095)); t279064; });
(void)({ const bool t279065 = false; set(o_114692, NM(833), Value(t279065), SITE(186096)); t279065; });
return undefined;
}
// constructor 170819
Value w20055(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value track3_114714 = c[0]; Value level2_114715 = c[1]; Value seed2_114716 = c[2]; Value o_114717 = c[3]; 
(void)({ const Value t279156[] = {track3_114714, level2_114715, seed2_114716, o_114717}; superCall(self, c.fn, t279156, uint32_t(4), fresh); });
(void)({ const bool t279157 = false; set(self, NM(4011), Value(t279157), SITE(186215)); t279157; });
(void)({ const Value t279158 = construct(global(NM(653), SITE(186216)), nullptr, uint32_t(0)); set(self, NM(1633), t279158, SITE(186217)); t279158; });
(void)({ const double t279159 = 0.0; set(self, NM(507), Value(t279159), SITE(186218)); t279159; });
return self;
}
// key 171282
Value w20090(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_114873 = c[0]; 
return Value((!equal(get(b_114873, NM(507), SITE(186965)), null) ? (1000000000.0 - num(get(b_114873, NM(507), SITE(186957)))) : (truthy(get(b_114873, NM(143), SITE(186964))) ? ({ Value t279778 = add(Value((-1000000000.0)), get(b_114873, NM(103), SITE(186958))); (num(t279778) - num(get(get(self, NM(1565), SITE(186959)), NM(461), SITE(186960)))); }) : ({ Value t279779 = get(b_114873, NM(103), SITE(186961)); (num(t279779) - num(get(get(self, NM(1565), SITE(186962)), NM(461), SITE(186963)))); }))));
}
// then 172217
Value w20194(const Call& c) { Globals& G = *now_; (void)c;     Value x_115006 = c[0]; Value k_115007 = c[1]; 
return (equal(k_115007, TX(2681)) ? listed({listed({TX(14952), TX(15225), TX(15226)}), listed({TX(2), TX(15227)})}) : (equal(k_115007, TX(13598)) ? listed({listed({TX(3160), TX(15228), TX(2580)}), listed({TX(2), TX(15229)})}) : listed({listed({TX(2), TX(15230)}), listed({TX(14952), TX(15231), TX(15232)}), listed({TX(3161), TX(15233), TX(15234)}), listed({TX(248), TX(3245)}), listed({TX(2), TX(15235)}), listed({TX(2), TX(15236)}), listed({TX(2), TX(15237)}), listed({TX(2), glue({({ const Value t279940[] = {G.FOOT4_5692}; call(G.cap2_5694, undefined, t279940, uint32_t(1)); }), TX(15238)})})})));
}
// function 172846
Value w20394(const Call& c) { Globals& G = *now_; (void)c;     Value x_115202 = c[0]; 
return Value(!truthy(({ const Value t280101[] = {x_115202}; call(G.open8_5709, undefined, t280101, uint32_t(1)); })));
}
// useNames 173435
Value w20426(const Call& c) { Globals& G = *now_; (void)c;     Value f3_115265 = c[0]; 
(void)(G.given_5756 = f3_115265);
return undefined;
}
// text 174283
Value w20650(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115587 = c[0]; 
return glue({TX(15996), ({ const Value t280750[] = {get(({ const Value t280751 = get(s2_115587, NM(1516), SITE(187993)); ({ const Value t280752[] = {Value(function(w20651, "", 1, {s2_115587}, 2))}; invoke(t280751, NM(208), SITE(187994), t280752, uint32_t(1)); }); }), NM(532), SITE(187995))}; call(G.ours2_5758, undefined, t280750, uint32_t(1)); }), TX(15997)});
}
// hopeOf 176283
Value w20836(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116030 = c[0]; Value c2_116031 = c[1]; Value dist_116032 = c[2]; 
Value m3_116033 = ({ const Value t282251[] = {s2_116030, get(c2_116031, NM(532), SITE(189171)), dist_116032}; call(G.markOf_5987, undefined, t282251, uint32_t(3)); }); Value e_116034 = ({ const Value t282252[] = {c2_116031, dist_116032}; call(G.expected_5846, undefined, t282252, uint32_t(2)); });
return glue({TX(16265), ({ const Value t282253[] = {m3_116033}; call(G.sec5_5740, undefined, t282253, uint32_t(1)); }), TX(3794), (less(e_116034, m3_116033, 2) ? TX(16266) : (less(e_116034, Value((num(m3_116033) * 1.008)), 2) ? TX(16267) : glue({TX(16268), ({ const Value t282254[] = {Value((num(e_116034) - num(m3_116033)))}; call(G.sec5_5740, undefined, t282254, uint32_t(1)); }), TX(16269)}))), TX(67)});
}
// function 176288
Value w20840(const Call& c) { (void)c;     Value __116039 = c[0]; Value k_116040 = c[1]; 
return add(TX(16270), k_116040);
}
// function 176469
Value w20906(const Call& c) { (void)c;     Value x_116185 = c[0]; Value y_116186 = c[1]; 
return Value(({ Value t282992 = element(y_116186, 1.0); (num(t282992) - num(element(x_116185, 1.0))); }));
}
// function 176501
Value w20941(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116200 = c.fn->held_()[0];  Value p_116244 = c[0]; 
return ({ const Value t283343[] = {get(element(G.PARTS2_5930, p_116244), NM(91), SITE(190285)), listed({TX(2688), get(c2_116200, NM(80), SITE(190286)), p_116244}), made(SHAPE(2890), {({ const Value t283344 = element(G.PARTS2_5930, p_116244); ({ const Value t283345[] = {get(c2_116200, NM(532), SITE(190287))}; invoke(t283344, NM(718), SITE(190288), t283345, uint32_t(1)); }); }), get(element(G.PARTS2_5930, p_116244), NM(717), SITE(190289))})}; call(G.ch_5995, undefined, t283343, uint32_t(3)); });
}
// order 176539
Value w20960(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116278 = c[0]; Box* i_116279 = box(c[1]); 
if (looseEqual(i_116279->v, null)) {
return made(SHAPE(2899), {TX(16605), TX(16606), TX(16607), listed({TX(3946)}), ({ const Value t283437 = ({ const Value t283435 = ({ const Value t283433 = ({ const Value t283431 = ({ const Value t283429 = global(NM(50), SITE(190376)); ({ const Value t283430[] = {G.CARS6_5749}; invoke(t283429, NM(112), SITE(190377), t283430, uint32_t(1)); }); }); ({ const Value t283432[] = {global(NM(305), SITE(190378))}; invoke(t283431, NM(16), SITE(190379), t283432, uint32_t(1)); }); }); ({ const Value t283434[] = {Value(function(w20961, "", 1, {s2_116278}, 2))}; invoke(t283433, NM(70), SITE(190380), t283434, uint32_t(1)); }); }); ({ const Value t283436[] = {Value(function(w20962, "", 2, {}, 2))}; invoke(t283435, NM(78), SITE(190381), t283436, uint32_t(1)); }); }); ({ const Value t283438[] = {Value(function(w20963, "", 1, {s2_116278}, 2))}; invoke(t283437, NM(16), SITE(190382), t283438, uint32_t(1)); }); })});
}
(void)(i_116279->v = Value(num(i_116279->v)));
Value p_116280 = ({ const Value t283439[] = {s2_116278, i_116279->v}; call(G.newPrice_5830, undefined, t283439, uint32_t(2)); });
return made(SHAPE(2896), {TX(16605), glue({TX(16608), ({ const Value t283440[] = {i_116279->v}; call(G.carName_5755, undefined, t283440, uint32_t(1)); })}), glue({({ const Value t283441[] = {p_116280}; call(G.money_5738, undefined, t283441, uint32_t(1)); }), TX(16609)}), i_116279->v, Value(0.0), listed({TX(16605)}), listed({made(SHAPE(2897), {i_116279->v, TX(2), ({ const Value t283443 = ({ Value t283442 = G.PAINTS_371; element(t283442, i_116279->v); }); ({ const Value t283444[] = {Value(function(w20964, "", 2, {Value(reinterpret_cast<uint64_t>(i_116279), 0), p_116280, s2_116278}, 2))}; invoke(t283443, NM(16), SITE(190383), t283444, uint32_t(1)); }); })})})});
}
// lands 176597
Value w20997(const Call& c) { Globals& G = *now_; (void)c;      
return G.lands2_5909;
}
// pass 176783
Value w21044(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116448 = c[0]; Value res_116449 = c[1]; 
(void)({ const bool t283976 = true; set(r4_116448, NM(2251), Value(t283976), SITE(191016)); t283976; });
(void)({ const Value t283979 = ({ const Value t283977 = r4_116448; ({ const Value t283978[] = {res_116449}; invoke(t283977, NM(1082), SITE(191017), t283978, uint32_t(1)); }); }); set(r4_116448, NM(1339), t283979, SITE(191018)); t283979; });
return undefined;
}
// factors 176910
Value w21058(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_116491 = get(get(get(self, NM(3871), SITE(191253)), NM(857), SITE(191254)), NM(654), SITE(191255)); Value d_116492 = (truthy(({ const Value t284160 = ({ const Value t284159 = r4_116491; !truthy(t284159) ? t284159 : Value(!truthy(get(r4_116491, NM(670), SITE(191258)))); }); !truthy(t284160) ? t284160 : get(get(r4_116491, NM(563), SITE(191259)), NM(2211), SITE(191260)); })) ? ({ const Value t284157 = self; ({ const Value t284158[] = {get(r4_116491, NM(563), SITE(191256))}; invoke(t284157, NM(1079), SITE(191257), t284158, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r4_116491) ? listed({listed({Value(52.0), get(get(r4_116491, NM(1146), SITE(191261)), NM(449), SITE(191262))}), listed({Value(53.0), get(get(r4_116491, NM(1146), SITE(191263)), NM(698), SITE(191264))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_116492))))}), listed({Value(76.0), ({ const Value t284161 = get(get(r4_116491, NM(1146), SITE(191265)), NM(1023), SITE(191266)); truthy(t284161) ? t284161 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// set8 176916
Value f21060(double k_116497, Value v_116498, Value host5_116494) { 
return ({ const Value t284173 = host5_116494; ({ const Value t284174[] = {TX(3010), made(SHAPE(1211), {Value(k_116497), v_116498})}; invoke(t284173, NM(2539), SITE(191285), t284174, uint32_t(2)); }); });
}
// wood3 178299
Value w21253(const Call& c) { (void)c;     Value p_116905 = c[0]; Value y_116906 = c[1]; 
return ({ const Value t285138 = p_116905; ({ const Value t285139[] = {Value((-0.1)), y_116906, Value(0.14), Value(0.035), TX(4362)}; invoke(t285138, NM(61), SITE(192326), t285139, uint32_t(5)); }); });
}
// function 179458
Value w21408(const Call& c) { (void)c;     Value c2_117332 = c[0]; 
return Value(!less(get(c2_117332, NM(729), SITE(193112)), Value(0.0), 1));
}
// function 180037
Value w21497(const Call& c) { (void)c;   Box* s2_117456 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_117456->v = Value(Jmod((num(s2_117456->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 180721
Value w21570(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117631 = c[0]; 
Value q2_117632 = get(get(get(c2_117631, NM(887), SITE(193772)), NM(81), SITE(193773)), NM(3485), SITE(193774));
if (!truthy(q2_117632)) {
return undefined;
}
(void)({ const Value t287137 = get(c2_117631, NM(124), SITE(193775)); ({ const Value t287138[] = {({ const Value t287139 = c2_117631; ({ const Value t287140[] = {add(get(q2_117632, NM(7), SITE(193776)), Value(1.28))}; invoke(t287139, NM(481), SITE(193777), t287140, uint32_t(1)); }); }), Value(({ Value t287142 = get(get(c2_117631, NM(806), SITE(193778)), NM(456), SITE(193779)); (num(t287142) - ({ double t287141 = (G.HIGH10_6180 - 0.02); (t287141 * num(get(get(c2_117631, NM(806), SITE(193780)), NM(152), SITE(193781)))); })); })), Value(function(w21571, "", 1, {c2_117631}, 2))}; invoke(t287137, NM(81), SITE(193782), t287138, uint32_t(3)); }); });
return undefined;
}
// function 180896
Value w21592(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117695 = c[0]; 
const Value t287312 = c2_117695; needObject(t287312); Value P15_117696 = get(t287312, NM(887), SITE(193898)); Value w_117697 = ({ const Value t287313[] = {TX(3155), get(P15_117696, NM(690), SITE(193899)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6065, t287313, uint32_t(3)); }); double x_117698 = (num(get(P15_117696, NM(1725), SITE(193900))) - 0.62);
(void)({ const Value t287318 = ({ const Value t287316 = ({ const Value t287314 = w_117697; ({ const Value t287315[] = {TX(509), Value(3.0)}; invoke(t287314, NM(1140), SITE(193901), t287315, uint32_t(2)); }); }); ({ const Value t287317[] = {Value(x_117698), Value(1.3)}; invoke(t287316, NM(1136), SITE(193902), t287317, uint32_t(2)); }); }); ({ const Value t287319[] = {Value(1.0)}; invoke(t287318, NM(169), SITE(193903), t287319, uint32_t(1)); }); });
Value t0_117699 = get(w_117697, NM(174), SITE(193904));
(void)({ const Value t287328 = ({ const Value t287326 = ({ const Value t287324 = ({ const Value t287322 = ({ const Value t287320 = w_117697; ({ const Value t287321[] = {TX(1603), Value(2.4)}; invoke(t287320, NM(1140), SITE(193905), t287321, uint32_t(2)); }); }); ({ const Value t287323[] = {TX(1212), Value(1.8)}; invoke(t287322, NM(1140), SITE(193906), t287323, uint32_t(2)); }); }); ({ const Value t287325[] = {TX(928), Value(1.2)}; invoke(t287324, NM(1140), SITE(193907), t287325, uint32_t(2)); }); }); ({ const Value t287327[] = {get(P15_117696, NM(690), SITE(193908)), Value(1.1)}; invoke(t287326, NM(1136), SITE(193909), t287327, uint32_t(2)); }); }); invoke(t287328, NM(101), SITE(193910), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_117697, NM(174), SITE(193911)), Value(array()), listed({listed({Value(0.0), TX(4492), Value(0.0), Value(0.85), add(t0_117699, Value(0.4))}), listed({add(t0_117699, Value(0.4)), TX(1441), Value((-3.0)), Value(0.85)})}), Value(function(w21593, "at", 1, {w_117697, t0_117699}, 2))});
}
// at 180949
Value w21610(const Call& c) { (void)c;   const Value w_117738 = c.fn->held_()[0];  Value t_117740 = c[0]; 
return made(SHAPE(2944), {({ const Value t287453 = w_117738; ({ const Value t287454[] = {t_117740}; invoke(t287453, NM(81), SITE(194003), t287454, uint32_t(1)); }); })});
}
// function 181215
Value w21654(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_117813 = truthy(c.fn->held_()[0]); const Value shop2_117801 = c.fn->held_()[1];  Value p3_117841 = c[0]; 
(void)({ const Value t287800 = p3_117841; ({ const Value t287801[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t287800, NM(239), SITE(194191), t287801, uint32_t(3)); }); });
(void)({ const Value t287802 = p3_117841; ({ const Value t287803[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(17140), G.INK14_6223, Value(0.03)}; invoke(t287802, NM(61), SITE(194192), t287803, uint32_t(7)); }); });
(void)({ const Value t287804 = p3_117841; ({ const Value t287805[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(4412), Value(0.0)}; invoke(t287804, NM(61), SITE(194193), t287805, uint32_t(6)); }); });
(void)({ const Value t287806 = p3_117841; ({ const Value t287807[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(1842), Value(0.0)}; invoke(t287806, NM(61), SITE(194194), t287807, uint32_t(6)); }); });
(void)({ const Value t287808 = p3_117841; ({ const Value t287809[] = {TX(13569), Value(0.5), Value(0.4), Value(0.13), TX(1836), TX(11), Value(600.0)}; invoke(t287808, NM(174), SITE(194195), t287809, uint32_t(7)); }); });
(void)({ const Value t287810 = p3_117841; ({ const Value t287811[] = {TX(17141), Value(0.5), Value(0.3), Value(0.055), TX(4133)}; invoke(t287810, NM(174), SITE(194196), t287811, uint32_t(5)); }); });
(void)({ const Value t287812 = p3_117841; ({ const Value t287813[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(17142), G.INK14_6223, Value(0.004)}; invoke(t287812, NM(61), SITE(194197), t287813, uint32_t(7)); }); });
(void)({ const Value t287814 = p3_117841; ({ const Value t287815[] = {Value(0.3), Value(0.855), Value(function(w21655, "", 1, {}, 2))}; invoke(t287814, NM(638), SITE(194198), t287815, uint32_t(3)); }); });
if (truck3_117813) {
{
(void)({ const Value t287816 = p3_117841; ({ const Value t287817[] = {TX(17143), TX(17144)}; invoke(t287816, NM(473), SITE(194199), t287817, uint32_t(2)); }); });
(void)({ const Value t287818 = p3_117841; ({ const Value t287819[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(4378), Value(0.02)}; invoke(t287818, NM(117), SITE(194200), t287819, uint32_t(3)); }); });
(void)({ const Value t287820 = p3_117841; ({ const Value t287821[] = {TX(17145), TX(4761), Value(0.0)}; invoke(t287820, NM(473), SITE(194201), t287821, uint32_t(3)); }); });
}
} else {
(void)({ const Value t287822 = p3_117841; ({ const Value t287823[] = {Value(0.82), Value(0.82), Value(function(w21656, "", 1, {}, 2))}; invoke(t287822, NM(638), SITE(194202), t287823, uint32_t(3)); }); });
}
(void)({ const Value t287824 = p3_117841; ({ const Value t287825[] = {({ const Value t287827 = ({ Value t287826 = made(SHAPE(2968), {TX(17146), TX(17147), TX(17148)}); element(t287826, get(get(shop2_117801, NM(780), SITE(194203)), NM(2161), SITE(194204))); }); truthy(t287827) ? t287827 : TX(17149); }), Value(0.27), Value(0.828), Value(0.026), TX(17150)}; invoke(t287824, NM(174), SITE(194205), t287825, uint32_t(5)); }); });
return undefined;
}
// function 181374
Value w21680(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_117909 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_117912 = c[0]; 
(void)({ const Value t288012 = p_117912; ({ const Value t288013[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.42), ({ Value t288014 = listed({TX(4448), TX(1836), TX(4162), TX(4449), TX(1943)}); element(t288014, Jmod(num(n3_117909->v), 5.0)); }), G.INK14_6223, Value(0.06)}; invoke(t288012, NM(61), SITE(194338), t288013, uint32_t(7)); }); });
(void)({ const Value t288015 = p_117912; ({ const Value t288016[] = {Value(0.0), Value(0.54), Value(0.115), ({ Value t288017 = listed({TX(4450), TX(4451), TX(4144)}); element(t288017, Jmod(num(n3_117909->v), 3.0)); }), G.INK14_6223, Value(0.01)}; invoke(t288015, NM(171), SITE(194339), t288016, uint32_t(6)); }); });
(void)({ const Value t288018 = p_117912; ({ const Value t288019[] = {Value(0.0), Value(0.56), Value(0.11), Value((-0.2)), Value(3.4), ({ Value t288020 = listed({TX(6533), TX(17179), TX(4625)}); element(t288020, Jmod(num(n3_117909->v), 3.0)); }), Value(0.06)}; invoke(t288018, NM(275), SITE(194340), t288019, uint32_t(7)); }); });
if (equal(n3_117909->v, Value(4.0))) {
(void)({ const Value t288021 = p_117912; ({ const Value t288022[] = {Value(0.02), Value(0.54), Value(function(w21681, "", 1, {}, 2))}; invoke(t288021, NM(638), SITE(194341), t288022, uint32_t(3)); }); });
}
return undefined;
}
// function 181521
Value w21709(const Call& c) { (void)c;     Value a3_118016 = c[0]; Value b_118017 = c[1]; 
return (({ Value t288270 = element(b_118017, 0.0); less(t288270, element(a3_118016, 0.0), 1); }) ? b_118017 : a3_118016);
}
// no 181542
Value w21717(const Call& c) { (void)c;     Value d_118038 = c[0]; 
return made(SHAPE(2971), {TX(17203), listed({({ Obj* t288314 = object(6); copyInto(t288314, d_118038); t288314->put(NM(647), TX(2386)); t288314->put(NM(1145), TX(3336)); t288314->put(NM(633), Value(18.6)); t288314->put(NM(729), Value(0.0)); t288314->put(NM(1112), Value(function(w21718, "play", 1, {}, 0))); Value{t288314}; })})});
}
// function 182702
Value w21783(const Call& c) { Globals& G = *now_; (void)c;     Value t_118221 = c[0]; 
return Value((num(t_118221) - G.HALF9_6297));
}
// whoFor 182736
Value w21795(const Call& c) { (void)c;     Value a2_118238 = c[0]; 
Value w_118239 = ({ Value t288621 = made(SHAPE(2978), {element(a2_118238, 3.0), element(a2_118238, 2.0), element(a2_118238, 3.0), element(a2_118238, 3.0)}); element(t288621, element(a2_118238, 0.0)); });
return (equal(w_118239, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : w_118239);
}
// function 183116
Value w21831(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118315 = c.fn->held_()[0]; const bool sit2_118319 = truthy(c.fn->held_()[1]); const Value u_118317 = c.fn->held_()[2];  Value p2_118321 = c[0]; 
(void)({ const Value t288782 = p2_118321; ({ const Value t288783[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t288782, NM(239), SITE(194816), t288783, uint32_t(3)); }); });
(void)({ const Value t288784[] = {p2_118321, made(SHAPE(2989), {t_118315, (sit2_118319 ? TX(1323) : TX(637)), Value(((less(u_118317, Value(0.0), 1) && less(u_118317, Value(1.0), 0)) ? (num(t_118315) * 11.0) : 0.0)), Value(1.0), Value(1.0), Value((Jmod(num(t_118315), 3.0) < 1.5))})}; call(G.dog_2477, undefined, t288784, uint32_t(2)); });
return undefined;
}
// far8 183143
Value f21837(Value t_118343, Value a2_118337, double v_118338) { 
return add(a2_118337, Value(({ double t288843 = ((v_118338 * 1.9) * num(t_118343)); (t288843 * (1.0 - Jmin(0.12, (num(t_118343) * 0.02)))); })));
}
// function 183268
Value w21876(const Call& c) { (void)c;   const Value f3_118452 = c.fn->held_()[0];  Value p2_118455 = c[0]; 
return ({ const Value t289130 = p2_118455; ({ const Value t289131[] = {Value(0.0), Value(0.0), Value(function(w21877, "", 1, {}, 2)), Value(((M_PI / 2.0) + ((1.0 - num(f3_118452)) * 5.0)))}; invoke(t289130, NM(638), SITE(195100), t289131, uint32_t(4)); }); });
}
// function 183393
Value w21915(const Call& c) { (void)c;      
return Value(1.0);
}
// function 183403
Value w21925(const Call& c) { (void)c;     Value c2_118567 = c[0]; 
return get(c2_118567, NM(1294), SITE(195325));
}
// function 183410
Value w21930(const Call& c) { Globals& G = *now_; (void)c;     Value r4_118569 = c[0]; 
return listed({r4_118569, ({ const Value t289402 = get(element(G.OWN9_6263, r4_118569), NM(4418), SITE(195326)); truthy(t289402) ? t289402 : Value(array()); })});
}
// put7 183879
Value w21980(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_118678 = c.fn->held_()[0]; Box* miss_118689 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_118704 = c[0]; Value b_118705 = c[1]; 
if (truthy(({ const Value t289841 = b_118705; !truthy(t289841) ? t289841 : Value(equal(get(self, NM(2193), SITE(195717)), c2_118678)); }))) {
{
(void)({ const Value t289842 = get(self, NM(4423), SITE(195718)); ({ const Value t289843[] = {k_118704, b_118705}; invoke(t289842, NM(76), SITE(195719), t289843, uint32_t(2)); }); });
(void)({ const Value t289844 = self; ({ const Value t289845[] = {k_118704, b_118705}; invoke(t289844, NM(2359), SITE(195720), t289845, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t289846 = get(self, NM(2269), SITE(195721)); ({ const Value t289847[] = {k_118704}; invoke(t289846, NM(115), SITE(195722), t289847, uint32_t(1)); }); });
(miss_118689->v = Value((num(miss_118689->v) + 1.0)));
}
}
return undefined;
}
// frame 184368
Value w22040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t290587 = listOf(c[0]); Value m3_118877 = element(t290587, 0.0); Value y_118878 = element(t290587, 1.0); Value z_118879 = element(t290587, 2.0); 
Value V5_118880 = get(self, NM(806), SITE(196470)); Value X_118881 = ({ const Value t290588 = V5_118880; ({ const Value t290589[] = {m3_118877}; invoke(t290588, NM(481), SITE(196471), t290589, uint32_t(1)); }); }); double Y_118882 = ({ Value t290590 = get(V5_118880, NM(8), SITE(196472)); (num(t290590) - (num(y_118878) * num(get(V5_118880, NM(152), SITE(196473))))); });
(void)(z_118879 = Value(({ Value t290592 = z_118879; Jmin(num(t290592), (({ Value t290591 = get(V5_118880, NM(4), SITE(196474)); (num(t290591) / num(get(V5_118880, NM(152), SITE(196475)))); }) / 3.4)); })));
return made(SHAPE(3016), {z_118879, ({ const Value t290593[] = {X_118881, Value(({ double t290594 = (num(get(V5_118880, NM(4), SITE(196476))) / 2.0); (t290594 / num(z_118879)); })), Value(({ Value t290596 = get(V5_118880, NM(4), SITE(196477)); (num(t290596) - ({ double t290595 = (num(get(V5_118880, NM(4), SITE(196478))) / 2.0); (t290595 / num(z_118879)); })); }))}; call(G.clamp55_6347, undefined, t290593, uint32_t(3)); }), ({ const Value t290597[] = {Value(Y_118882), Value(({ double t290598 = (num(get(V5_118880, NM(140), SITE(196479))) / 2.0); (t290598 / num(z_118879)); })), Value(({ Value t290600 = get(V5_118880, NM(140), SITE(196480)); (num(t290600) - ({ double t290599 = (num(get(V5_118880, NM(140), SITE(196481))) / 2.0); (t290599 / num(z_118879)); })); }))}; call(G.clamp55_6347, undefined, t290597, uint32_t(3)); })});
}
// state 184477
Value w22062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value d_118932 = ({ const Value t290810 = ({ Value t290807; t290807 = ({ const Value t290808 = get(self, NM(2428), SITE(196702)); const Value t290809 = get(t290808, NM(219), SITE(196703)); if (t290809.none()) goto L290806; call(t290809, t290808, nullptr, uint32_t(0)); }); L290806: t290807; }); truthy(t290810) ? t290810 : construct(global(NM(745), SITE(196704)), nullptr, uint32_t(0)); }); Value q2_118933 = get(self, NM(780), SITE(196705)); Value v_118934 = get(self, NM(296), SITE(196706)); Value w_118935 = get(self, NM(337), SITE(196707)); Value r4_118936 = get(v_118934, NM(1563), SITE(196708)); Value t_118937 = get(self, NM(174), SITE(196709)); Value touch3_118938 = Value(function(w22063, "touch3", 1, {t_118937, self}, 2)); Value s2_118939 = ({ Obj* t290811 = object(8); t290811->put(NM(174), t_118937); t290811->put(NM(2458), d_118932); t290811->put(NM(633), ({ Value t290814 = ({ const Value t290812 = d_118932; invoke(t290812, NM(1389), SITE(196710), nullptr, uint32_t(0)); }); add(t290814, Value((num(({ const Value t290813 = d_118932; invoke(t290813, NM(1390), SITE(196711), nullptr, uint32_t(0)); })) / 60.0))); })); t290811->put(NM(729), ({ const Value t290815[] = {({ const Value t290816 = get(q2_118933, NM(1463), SITE(196712)); truthy(t290816) ? t290816 : Value(1.0); }), get(q2_118933, NM(2136), SITE(196713))}; call(G.wetOf_6318, undefined, t290815, uint32_t(2)); })); t290811->put(NM(1468), ({ const Value t290817[] = {get(q2_118933, NM(2136), SITE(196714))}; call(G.season4_6317, undefined, t290817, uint32_t(1)); })); t290811->put(NM(126), get(v_118934, NM(126), SITE(196715))); t290811->put(NM(2411), get(v_118934, NM(2411), SITE(196716))); copyInto(t290811, w_118935); Value{t290811}; });
if (truthy(({ Value t290818 = G.PLACE5_6265; element(t290818, get(self, NM(647), SITE(196717))); }))) {
(void)({ const Value t290819 = global(NM(50), SITE(196718)); ({ const Value t290820[] = {s2_118939, ({ Value t290822; t290822 = ({ const Value t290824 = ({ Value t290823 = G.PLACE5_6265; element(t290823, get(self, NM(647), SITE(196719))); }); const Value t290825 = get(t290824, NM(754), SITE(196720)); if (t290825.none()) goto L290821; ({ const Value t290826[] = {self, s2_118939, r4_118936, touch3_118938, Value(function(w22064, "", 1, {self}, 2))}; call(t290825, t290824, t290826, uint32_t(5)); }); }); L290821: t290822; })}; invoke(t290819, NM(55), SITE(196721), t290820, uint32_t(2)); }); });
} else {
if (equal(get(self, NM(647), SITE(196722)), TX(3159))) {
(void)({ const Value t290827 = global(NM(50), SITE(196723)); ({ const Value t290828[] = {s2_118939, made(SHAPE(3029), {({ const Value t290829[] = {get(q2_118933, NM(532), SITE(196724))}; call(G.fires_2446, undefined, t290829, uint32_t(1)); }), Value(equal(r4_118936, TX(4100))), (equal(r4_118936, TX(17291)) ? TX(1111) : null), Value(equal(r4_118936, TX(2181))), (equal(r4_118936, TX(17292)) ? get(q2_118933, NM(2413), SITE(196725)) : null), (equal(r4_118936, TX(17294)) ? TX(17293) : get(w_118935, NM(488), SITE(196726))), (equal(r4_118936, TX(17295)) ? ({ Obj* t290830 = object(2); copyInto(t290830, get(q2_118933, NM(177), SITE(196727))); t290830->put(NM(174), Value(14.0)); Value{t290830}; }) : null), ({ Obj* t290831 = object(4); t290831->put(NM(60), get(q2_118933, NM(532), SITE(196728))); t290831->put(NM(3173), get(q2_118933, NM(1232), SITE(196729))); t290831->put(NM(129), Value((equal(get(q2_118933, NM(532), SITE(196730)), Value(36.0)) ? 1.0 : 36.0))); copyInto(t290831, (truthy(({ const bool t290832 = equal(r4_118936, TX(17296)); !t290832 ? Value(t290832) : get(q2_118933, NM(1294), SITE(196732)); })) ? made(SHAPE(3030), {get(q2_118933, NM(1294), SITE(196731))}) : Value(0.0))); Value{t290831}; }), Value(equal(r4_118936, TX(17297))), Value(equal(r4_118936, TX(17297))), Value(equal(r4_118936, TX(17298))), Value((less(({ const Value t290833[] = {TX(4107)}; call(touch3_118938, undefined, t290833, uint32_t(1)); }), Value(5.0), 0) ? 1.0 : 0.0)), Value(less(({ const Value t290834[] = {TX(4107)}; call(touch3_118938, undefined, t290834, uint32_t(1)); }), Value(5.0), 0)), Value(less(({ const Value t290835[] = {TX(4107)}; call(touch3_118938, undefined, t290835, uint32_t(1)); }), Value(3.4), 0)), Value((less(({ const Value t290836[] = {TX(4103)}; call(touch3_118938, undefined, t290836, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.72)), Value(!truthy(double(i32(num(({ const Value t290840 = ({ Value t290838; t290838 = ({ const Value t290839 = get(get(self, NM(1447), SITE(196733)), NM(2553), SITE(196734)); if (t290839.none()) goto L290837; get(t290839, NM(126), SITE(196735)); }); L290837: t290838; }); truthy(t290840) ? t290840 : Value(0.0); }))) & i32(1.0)))), (truthy(double(i32(num(({ const Value t290845 = ({ Value t290843; t290843 = ({ const Value t290844 = get(get(self, NM(1447), SITE(196736)), NM(4438), SITE(196737)); if (t290844.none()) goto L290842; get(t290844, NM(126), SITE(196738)); }); L290842: t290843; }); truthy(t290845) ? t290845 : Value(0.0); }))) & i32(1.0))) ? Value((less(({ const Value t290841[] = {TX(17299)}; call(touch3_118938, undefined, t290841, uint32_t(1)); }), Value(0.7), 0) ? ((std::sin((num(t_118937) * 70.0)) > 0.0) ? 1.0 : 0.0) : 1.0)) : ({ 0.0; undefined; })), Value((truthy(double(i32(num(({ const Value t290849 = ({ Value t290847; t290847 = ({ const Value t290848 = get(get(self, NM(1447), SITE(196739)), NM(4439), SITE(196740)); if (t290848.none()) goto L290846; get(t290848, NM(126), SITE(196741)); }); L290846: t290847; }); truthy(t290849) ? t290849 : Value(0.0); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t290850[] = {TX(17288)}; call(touch3_118938, undefined, t290850, uint32_t(1)); })) / 4.0)))), Value(!truthy(double(i32(num(({ const Value t290854 = ({ Value t290852; t290852 = ({ const Value t290853 = get(get(self, NM(1447), SITE(196742)), NM(1672), SITE(196743)); if (t290853.none()) goto L290851; get(t290853, NM(126), SITE(196744)); }); L290851: t290852; }); truthy(t290854) ? t290854 : Value(0.0); }))) & i32(1.0)))), (less(({ const Value t290855[] = {TX(4090)}; call(touch3_118938, undefined, t290855, uint32_t(1)); }), Value(5.0), 0) ? Value(true) : ({ 0.0; undefined; })), get(self, NM(2268), SITE(196745)), (({ Value t290861 = ({ Value t290858; t290858 = ({ const Value t290859 = get(get(self, NM(2855), SITE(196753)), NM(159), SITE(196754)); if (t290859.none()) goto L290857; get(t290859, NM(1463), SITE(196755)); }); L290857: t290858; }); equal(t290861, ({ const Value t290860 = get(q2_118933, NM(1463), SITE(196756)); truthy(t290860) ? t290860 : Value(0.0); })); }) ? get(({ const Value t290856[] = {get(get(get(self, NM(2855), SITE(196746)), NM(159), SITE(196747)), NM(532), SITE(196748)), get(get(get(self, NM(2855), SITE(196749)), NM(159), SITE(196750)), NM(1232), SITE(196751))}; call(G.paintOf_378, undefined, t290856, uint32_t(2)); }), NM(186), SITE(196752)) : null)})}; invoke(t290827, NM(55), SITE(196757), t290828, uint32_t(2)); }); });
} else {
(void)({ const Value t290862 = global(NM(50), SITE(196758)); ({ const Value t290863[] = {s2_118939, made(SHAPE(3031), {(equal(r4_118936, TX(17300)) ? get(q2_118933, NM(1294), SITE(196759)) : null), Value((equal(r4_118936, TX(17301)) ? 1.0 : 0.0)), (equal(r4_118936, TX(17302)) ? Value(1.0) : get(w_118935, NM(1983), SITE(196760))), Value(equal(r4_118936, TX(4093))), Value(equal(r4_118936, TX(1264))), Value(equal(r4_118936, TX(11731))), Value(equal(r4_118936, TX(17303))), Value(equal(r4_118936, TX(17304))), Value(equal(r4_118936, TX(17303))), Value(equal(r4_118936, TX(17304))), Value(!truthy(double(i32(num(({ const Value t290867 = ({ Value t290865; t290865 = ({ const Value t290866 = get(get(self, NM(1447), SITE(196761)), NM(2553), SITE(196762)); if (t290866.none()) goto L290864; get(t290866, NM(126), SITE(196763)); }); L290864: t290865; }); truthy(t290867) ? t290867 : Value(0.0); }))) & i32(1.0)))), Value(less(({ const Value t290868[] = {TX(1369)}; call(touch3_118938, undefined, t290868, uint32_t(1)); }), Value(4.0), 0)), Value((truthy(({ Value t290870; t290870 = ({ const Value t290871 = get(self, NM(3393), SITE(196764)); if (t290871.none()) goto L290869; ({ const Value t290872[] = {Value(function(w22065, "", 1, {}, 2))}; invoke(t290871, NM(73), SITE(196765), t290872, uint32_t(1)); }); }); L290869: t290870; })) ? 0.06 : 0.0))})}; invoke(t290862, NM(55), SITE(196766), t290863, uint32_t(2)); }); });
}
}
return s2_118939;
}
// function 184583
Value w22081(const Call& c) { (void)c;   const Value G23_118961 = c.fn->held_()[0]; const double up6_118969 = num(c.fn->held_()[1]);  Value p2_119016 = c[0]; 
return ({ const Value t291187 = p2_119016; ({ const Value t291188[] = {get(G23_118961, NM(2149), SITE(197040)), Value(0.0), Value(function(w22082, "", 1, {Value(up6_118969), G23_118961}, 2))}; invoke(t291187, NM(638), SITE(197041), t291188, uint32_t(3)); }); });
}
// dataOf 185255
Value w22213(const Call& c) { Globals& G = *now_; (void)c;     Value s2_119357 = c[0]; Value l_119358 = c[1]; Value coat3_119359 = c[2]; 
return made(SHAPE(3049), {get(l_119358, NM(80), SITE(197802)), get(get(l_119358, NM(1146), SITE(197803)), NM(532), SITE(197804)), ({ const Value t291964[] = {get(l_119358, NM(1146), SITE(197805))}; call(coat3_119359, undefined, t291964, uint32_t(1)); }), ({ const Value t291965[] = {get(l_119358, NM(123), SITE(197806))}; call(G.sellerOf_5906, undefined, t291965, uint32_t(1)); }), ({ const Value t291966[] = {get(l_119358, NM(1146), SITE(197807))}; call(G.marks4_6370, undefined, t291966, uint32_t(1)); }), get(s2_119357, NM(2136), SITE(197808)), ({ double t291967 = ((num(get(s2_119357, NM(652), SITE(197809))) - 1.0) * 20.0); add(Value(t291967), get(s2_119357, NM(2136), SITE(197810))); })});
}
// box 186103
Value w22331(const Call& c) { Globals& G = *now_; (void)c;     Value v_119791 = c[0]; Value d_119792 = c[1]; 
Value l_119793 = ({ const Value t292968 = G.lot3_6461; ({ const Value t292969[] = {made(SHAPE(1657), {d_119792})}; invoke(t292968, NM(1032), SITE(198414), t292969, uint32_t(1)); }); }); Value e_119794 = ({ const Value t292970 = G.lot3_6461; ({ const Value t292971[] = {l_119793}; invoke(t292970, NM(101), SITE(198415), t292971, uint32_t(1)); }); }); double m3_119795 = (num(e_119794) / 2.0);
return listed({Value(({ double t292973 = ((m3_119795 - (num(v_119791) / 2.0)) - 0.4); Jmin(Jmin((-2.4), t292973), (({ Value t292972 = get(element(l_119793, 0.0), NM(302), SITE(198416)); (num(t292972) - (num(v_119791) / 2.0)); }) - 0.4)); })), Value(({ Value t292977 = add(e_119794, Value(2.4)); double t292978 = ((m3_119795 + (num(v_119791) / 2.0)) + 0.4); Jmax(Jmax(num(t292977), t292978), num(add(({ Value t292976 = get(({ const Value t292974 = l_119793; ({ const Value t292975[] = {Value((-1.0))}; invoke(t292974, NM(81), SITE(198417), t292975, uint32_t(1)); }); }), NM(302), SITE(198418)); add(t292976, Value((num(v_119791) / 2.0))); }), Value(0.4)))); }))});
}
// function 186430
Value w22377(const Call& c) { (void)c;     Value q2_119966 = c[0]; 
return element(q2_119966, 1.0);
}
// function 187275
Value w22469(const Call& c) { (void)c;   const double w_120404 = num(c.fn->held_()[0]); const double h4_120405 = num(c.fn->held_()[1]); const Value col_120429 = c.fn->held_()[2]; const Value line10_120430 = c.fn->held_()[3]; const double rot_120406 = num(c.fn->held_()[4]);  Value p_120431 = c[0]; 
return ({ const Value t294819 = p_120431; ({ const Value t294820[] = {Value(0.0), Value(0.0), Value(function(w22470, "", 1, {Value(w_120404), Value(h4_120405), col_120429, line10_120430}, 2)), Value(rot_120406)}; invoke(t294819, NM(638), SITE(199932), t294820, uint32_t(4)); }); });
}
// ptip 188773
Value w22690(const Call& c) { (void)c;     Value q2_121253 = c[0]; 
return made(SHAPE(3096), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4811), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4709), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4709), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(1408), Value((-12.0)), Value(0.4)})}), Value(function(w22691, "back", 3, {}, 2)), Value(function(w22692, "live", 2, {}, 2))});
}
// phorn 188904
Value w22706(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121306 = c[0]; 
return (truthy(get(q2_121306, NM(2320), SITE(201163))) ? made(SHAPE(3096), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(11885), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(1391), Value((-13.0)), Value(0.5)})}), Value(function(w22707, "back", 1, {}, 2)), Value(function(w22708, "live", 2, {}, 2))}) : made(SHAPE(3099), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6576, listed({listed({Value(0.4), TX(14532), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(14533), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(14534), Value((-7.0)), Value(0.6)})}), Value(function(w22710, "back", 3, {}, 2)), Value(function(w22711, "live", 2, {}, 2))}));
}
// function 188916
Value w22709(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121310 = c[0]; 
(void)({ const Value t296941 = p2_121310; ({ const Value t296942[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(17836), G.INK21_6549, Value(0.01)}; invoke(t296941, NM(61), SITE(201165), t296942, uint32_t(7)); }); });
{ double i_121311 = 0.0;
for (; (i_121311 < 5.0); (i_121311 = (i_121311 + 1.0))) {
{
(void)({ const Value t296944 = p2_121310; ({ const Value t296945[] = {listed({listed({Value(((-0.07) + (i_121311 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_121311 * 0.04))), Value(0.27)})}), TX(17829), Value(0.008)}; invoke(t296944, NM(117), SITE(201166), t296945, uint32_t(3)); }); });
(void)({ const Value t296946 = p2_121310; ({ const Value t296947[] = {Value(((-0.08) + (i_121311 * 0.04))), Value(0.28), Value(0.022), ({ Value t296948 = listed({TX(17103), TX(17415), TX(17838), TX(17943), TX(17837)}); element(t296948, i_121311); }), G.INK21_6549, Value(0.003)}; invoke(t296946, NM(171), SITE(201167), t296947, uint32_t(6)); }); });
}
} }
return undefined;
}
// mickrain 190535
Value w22957(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298892[] = {Value(true)}; call(G.SHED_6636, undefined, t298892, uint32_t(1)); });
}
// function 190626
Value w22971(const Call& c) { (void)c;     Value p2_122066 = c[0]; 
(void)({ const Value t299033 = p2_122066; ({ const Value t299034[] = {Value(0.0), Value(0.075), Value(0.1), Value(0.075), TX(18153)}; invoke(t299033, NM(472), SITE(202122), t299034, uint32_t(5)); }); });
(void)({ const Value t299035 = p2_122066; ({ const Value t299036[] = {listed({listed({Value(0.09), Value(0.08)}), listed({Value(0.18), Value(0.14)})}), TX(18153), Value(0.022)}; invoke(t299035, NM(496), SITE(202123), t299036, uint32_t(3)); }); });
(void)({ const Value t299037 = p2_122066; ({ const Value t299038[] = {Value((-0.1)), Value(0.08), Value(0.045), Value(1.2), Value(5.1), TX(18153), Value(0.018)}; invoke(t299037, NM(275), SITE(202124), t299038, uint32_t(7)); }); });
return undefined;
}
// live 191574
Value w23143(const Call& c) { Globals& G = *now_; (void)c;     Value p_122570 = c[0]; Value t_122571 = c[1]; Value q3_122572 = c[2]; 
double y_122573 = (num(get(q3_122572, NM(552), SITE(202716))) / 2.0); double j_122574 = ({ double t300373 = (0.003 * num(({ const Value t300372[] = {Value((num(t_122571) * 17.0))}; call(G.sin12_6607, undefined, t300372, uint32_t(1)); }))); (t300373 * (truthy(get(q3_122572, NM(757), SITE(202717))) ? 0.0 : 1.0)); });
(void)f6786(p_122570, TX(265), Value((0.42 + j_122574)), Value((y_122573 - 0.03)), Value((-0.22)), 1.15, get(G.CUFF_6657, NM(2223), SITE(202718)));
(void)({ const Value t300374 = p_122570; ({ const Value t300375[] = {listed({listed({Value(0.42), Value((y_122573 - 0.07))}), listed({Value(0.52), Value((y_122573 - 0.1))}), listed({Value(0.53), Value((y_122573 - 0.02))}), listed({Value(0.43), Value((y_122573 + 0.02))})}), TX(18515), Value(0.0)}; invoke(t300374, NM(124), SITE(202719), t300375, uint32_t(3)); }); });
(void)f6786(p_122570, TX(4985), Value((0.5 + j_122574)), Value((y_122573 + 0.12)), Value((-2.0)), 1.1, ({ Obj* t300376 = object(1); copyInto(t300376, get(G.CUFF_6657, NM(2223), SITE(202720))); Value{t300376}; }));
return undefined;
}
// live 191645
Value w23159(const Call& c) { Globals& G = *now_; (void)c;     Value p_122617 = c[0]; Value t_122618 = c[1]; Value q3_122619 = c[2]; 
double y_122620 = (num(get(q3_122619, NM(552), SITE(202781))) * 0.22); bool fence_122621 = (equal(get(q3_122619, NM(1137), SITE(202782)), TX(14030)) && less(({ const Value t300484[] = {q3_122619, t_122618}; call(G.now3_6654, undefined, t300484, uint32_t(2)); }), Value(0.4), 1)); Value what_122622 = (equal(get(q3_122619, NM(1137), SITE(202783)), TX(13892)) ? ({ const Value t300485[] = {({ const Value t300486[] = {q3_122619, t_122618}; call(G.now3_6654, undefined, t300486, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st5_6506, undefined, t300485, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t300487[] = {p_122617, Value(1.24), Value((y_122620 - 0.1)), Value((-0.12)), Value(function(w23160, "", 1, {}, 2))}; call(G.slipOf_6664, undefined, t300487, uint32_t(5)); });
(void)({ double t300493 = (num(({ const Value t300488[] = {q3_122619, Value(1.25)}; call(G.pit2_6652, undefined, t300488, uint32_t(2)); })) - 0.04); f6778(p_122617, TX(2650), 0.56, Value(t300493), 1.25, made(SHAPE(3205), {t_122618, TX(1378), (fence_122621 ? listed({Value(0.1), Value((-0.5))}) : listed({Value(0.24), Value((-0.34))})), TX(4985), (fence_122621 ? Value(0.0) : Value(function(w23161, "", 2, {}, 2))), ({ const Value t300489 = q3_122619; ({ const Value t300490[] = {TX(2650), t_122618}; invoke(t300489, NM(2515), SITE(202784), t300490, uint32_t(2)); }); }), (fence_122621 ? TX(2) : (truthy(({ const Value t300491 = q3_122619; ({ const Value t300492[] = {TX(2650), t_122618}; invoke(t300491, NM(2515), SITE(202785), t300492, uint32_t(2)); }); })) ? TX(2) : TX(3003))), Value((truthy(what_122622) ? 1.0 : (-0.2))), (truthy(what_122622) ? TX(4958) : TX(4957)), Value((fence_122621 ? (-0.06) : 0.05))})); });
if (truthy(what_122622)) {
(void)({ const Value t300494 = p_122617; ({ const Value t300495[] = {Value(1.52), Value(((y_122620 - 0.02) + (0.3 * (1.0 - num(what_122622))))), Value(function(w23163, "", 1, {}, 2))}; invoke(t300494, NM(638), SITE(202786), t300495, uint32_t(3)); }); });
}
(void)({ const Value t300496[] = {p_122617, t_122618, Value(0.98), Value((num(get(q3_122619, NM(552), SITE(202787))) - 0.12)), Value(0.12), Value(1.4)}; call(G.moth_6601, undefined, t300496, uint32_t(6)); });
return undefined;
}
// bertdusk 191971
Value w23226(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122826 = c[0]; 
return ({ const Value t300972[] = {Value(1.8), Value(0.0), Value(function(w23227, "", 3, {}, 2)), made(SHAPE(3194), {listed({Value(150.0), Value(132.0), Value(150.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.6)})}), listed({listed({Value(1.0), TX(4898), Value((-16.0)), Value(0.6), Value(0.8)})}), Value(function(w23229, "live", 3, {}, 2)), Value(function(w23231, "over", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t300972, uint32_t(4)); });
}
// keys 192366
Value w23286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_122997 = get(self, NM(140), SITE(203548)); Value f3_122998 = get(self, NM(191), SITE(203549)); Value more8_122999 = lengthOf(get(self, NM(210), SITE(203550)), SITE(203551));
(void)({ const Value t301554 = get(f3_122998, NM(18), SITE(203552)); ({ const Value t301555[] = {TX(18637), Value(!!((!truthy(more8_122999) && !truthy(get(self, NM(2251), SITE(203553)))) && less(({ const Value t301559 = ({ Value t301557; t301557 = lengthOf(({ const Value t301558 = get(self, NM(751), SITE(203554)); if (t301558.none()) goto L301556; get(t301558, NM(2183), SITE(203555)); }), SITE(203556)); L301556: t301557; }); truthy(t301559) ? t301559 : Value(0.0); }), Value(2.0), 1)))}; invoke(t301554, NM(19), SITE(203557), t301555, uint32_t(2)); }); });
if (truthy(more8_122999)) {
{
if (!equal(get(get(f3_122998, NM(105), SITE(203558)), NM(4468), SITE(203559)), TX(18638))) {
(void)({ const Value t301560 = glue({TX(18639), get(self, NM(80), SITE(203560)), TX(18640)}); set(f3_122998, NM(108), t301560, SITE(203561)); t301560; });
}
(void)({ const Value t301561 = TX(18638); set(get(f3_122998, NM(105), SITE(203562)), NM(4468), t301561, SITE(203563)); t301561; });
return undefined;
}
}
(void)({ const Value t301562 = TX(2); set(get(f3_122998, NM(105), SITE(203564)), NM(4468), t301562, SITE(203565)); t301562; });
(void)({ const Value t301564 = ({ const Value t301563 = global(NM(218), SITE(203566)); invoke(t301563, NM(219), SITE(203567), nullptr, uint32_t(0)); }); set(self, NM(2193), t301564, SITE(203568)); t301564; });
if (truthy(get(self, NM(2251), SITE(203569)))) {
(void)({ const Value t301565 = TX(18641); set(f3_122998, NM(108), t301565, SITE(203570)); t301565; });
} else {
(void)({ const Value t301571 = glue({(truthy(get(get(self, NM(751), SITE(203573)), NM(39), SITE(203574))) ? glue({TX(2862), ({ const Value t301566[] = {get(get(self, NM(751), SITE(203571)), NM(39), SITE(203572))}; call(h4_122997, undefined, t301566, uint32_t(1)); }), TX(2804)}) : TX(2)), TX(14813), ({ const Value t301569 = ({ const Value t301567 = get(get(self, NM(751), SITE(203575)), NM(2183), SITE(203576)); ({ const Value t301568[] = {Value(function(w23287, "", 1, {h4_122997}, 2))}; invoke(t301567, NM(16), SITE(203577), t301568, uint32_t(1)); }); }); ({ const Value t301570[] = {TX(2)}; invoke(t301569, NM(17), SITE(203578), t301570, uint32_t(1)); }); }), TX(2849)}); set(f3_122998, NM(108), t301571, SITE(203579)); t301571; });
}
(void)({ Value t301573 = get(self, NM(2338), SITE(203582)); ({ const Value t301572 = get(get(self, NM(2338), SITE(203580)), NM(4475), SITE(203581)); set(t301573, NM(2587), t301572, SITE(203583)); t301572; }); });
(void)({ const Value t301574 = self; invoke(t301574, NM(2753), SITE(203584), nullptr, uint32_t(0)); });
return undefined;
}
// pays 192524
Value w23323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_123089 = c[0]; Value duel_123090 = c[1]; 
return glue({TX(18664), (truthy(duel_123090) ? TX(766) : TX(2)), TX(5098), ({ const Value t301822 = ({ const Value t301820 = l_123089; ({ const Value t301821[] = {Value(function(w23324, "", 2, {duel_123090}, 2))}; invoke(t301820, NM(16), SITE(203814), t301821, uint32_t(1)); }); }); ({ const Value t301823[] = {TX(2)}; invoke(t301822, NM(17), SITE(203815), t301823, uint32_t(1)); }); }), TX(2849)});
}
// live 193024
Value w23421(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123454 = c.fn->held_()[0]; const Value W9_123455 = c.fn->held_()[1]; const double c2_123456 = num(c.fn->held_()[2]); const Value e_123457 = c.fn->held_()[3];  Value p_123459 = c[0]; Value t_123460 = c[1]; 
(void)({ const Value t302604 = ({ const Value t302602 = get(q2_123454, NM(2211), SITE(204267)); ({ const Value t302603[] = {Value(0.0), Value(2.0)}; invoke(t302602, NM(74), SITE(204268), t302603, uint32_t(2)); }); }); ({ const Value t302605[] = {Value(function(w23422, "", 2, {W9_123455, t_123460, p_123459}, 2))}; invoke(t302604, NM(21), SITE(204269), t302605, uint32_t(1)); }); });
(void)({ const Value t302606[] = {p_123459, q2_123454, Value(c2_123456), t_123460, made(SHAPE(988), {Value(1.0)})}; call(G.mine5_6737, undefined, t302606, uint32_t(5)); });
(void)({ const Value t302607[] = {p_123459, add(e_123457, Value(0.6)), TX(3155), made(SHAPE(1202), {t_123460, (less(t_123460, Value(3.6), 0) ? TX(1212) : TX(1240))})}; call(G.man2_6559, undefined, t302607, uint32_t(4)); });
(void)({ const Value t302608[] = {p_123459, add(e_123457, Value(2.0)), q2_123454, made(SHAPE(3098), {t_123460, Value((-1.0)), TX(4998)})}; call(G.host3_6736, undefined, t302608, uint32_t(4)); });
return undefined;
}
// live 193039
Value w23425(const Call& c) { (void)c;      
return Value(0.0);
}
// live 193152
Value w23439(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123508 = c.fn->held_()[0]; const Value W9_123507 = c.fn->held_()[1]; const Value q2_123506 = c.fn->held_()[2];  Value p_123510 = c[0]; Value t_123511 = c[1]; 
for (Walk t302753(listed({listed({Value((num(e_123508) - 1.2)), TX(3235), TX(1239)}), listed({add(e_123508, Value(0.1)), TX(18851), TX(1431)}), listed({add(e_123508, Value(2.2)), TX(15120), TX(1431)}), listed({add(e_123508, Value(3.3)), TX(3496), TX(1239)})})); t302753.next();) { const Value t302754 = listOf(t302753.now()); Value a2_123512 = element(t302754, 0.0); Value who3_123513 = element(t302754, 1.0); Value pose4_123514 = element(t302754, 2.0);
if (less(a2_123512, Value((num(W9_123507) - 0.2)), 0)) {
(void)({ const Value t302755[] = {p_123510, a2_123512, who3_123513, made(SHAPE(3239), {add(t_123511, a2_123512), pose4_123514, Value((less(a2_123512, add(e_123508, Value(1.0)), 1) ? (-1.0) : 1.0)), Value(0.0)}), Value((G.FAR16_6693 - 0.06))}; call(G.man2_6559, undefined, t302755, uint32_t(5)); });
}
}
(void)({ const Value t302756[] = {p_123510, q2_123506, Value((0.5 + (num(({ const Value t302757[] = {get(q2_123506, NM(1072), SITE(204335))}; call(G.long3_6561, undefined, t302757, uint32_t(1)); })) / 2.0))), t_123511, made(SHAPE(988), {Value(1.0)})}; call(G.mine5_6737, undefined, t302756, uint32_t(5)); });
(void)({ const Value t302758[] = {p_123510, add(e_123508, Value(0.62)), TX(3155), made(SHAPE(1202), {t_123511, (less(t_123511, Value(1.8), 0) ? TX(1239) : (less(t_123511, Value(3.4), 0) ? TX(1378) : TX(1239)))})}; call(G.man2_6559, undefined, t302758, uint32_t(4)); });
(void)({ const Value t302759[] = {p_123510, add(e_123508, Value(2.15)), TX(3160), made(SHAPE(3098), {t_123511, Value((-1.0)), (less(t_123511, Value(3.4), 0) ? TX(1378) : TX(1431))})}; call(G.man2_6559, undefined, t302759, uint32_t(4)); });
if (less(t_123511, Value(3.6), 0)) {
(void)({ const Value t302760[] = {p_123510, ({ const Value t302761[] = {add(e_123508, Value(1.72)), add(e_123508, Value(1.08)), ({ const Value t302762[] = {t_123511, Value(1.8), Value(2.8)}; call(G.st5_6506, undefined, t302762, uint32_t(3)); })}; call(G.mix39_6689, undefined, t302761, uint32_t(3)); }), Value(1.04)}; call(G.pack_6733, undefined, t302760, uint32_t(3)); });
}
(void)({ const Value t302763[] = {p_123510, Value((num(W9_123507) - 0.55)), TX(15116), made(SHAPE(3098), {t_123511, Value((-1.0)), TX(1431)})}; call(G.man2_6559, undefined, t302763, uint32_t(4)); });
return undefined;
}
// open 193396
Value w23495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(G.Runs_6017, NM(1642), SITE(204568)))) {
{
(void)({ const Value t303081 = get(G.Runs_6017, NM(1642), SITE(204569)); set(self, NM(1642), t303081, SITE(204570)); t303081; });
(void)({ const Value t303082 = TX(2); set(G.Runs_6017, NM(1642), t303082, SITE(204571)); t303082; });
}
}
(void)({ const Value t303085 = ({ const Value t303083 = get(get(self, NM(3871), SITE(204572)), NM(1645), SITE(204573)); ({ const Value t303084[] = {TX(5101), null}; invoke(t303083, NM(75), SITE(204574), t303084, uint32_t(2)); }); }); set(self, NM(103), t303085, SITE(204575)); t303085; });
if (truthy(({ const Value t303087 = get(self, NM(103), SITE(204576)); !truthy(t303087) ? t303087 : Value(({ Value t303086 = get(get(self, NM(103), SITE(204577)), NM(296), SITE(204578)); !equal(t303086, Value(G.VERSION_5731)); })); }))) {
(void)({ const Value t303088 = f5967(get(self, NM(103), SITE(204579))); set(self, NM(103), t303088, SITE(204580)); t303088; });
}
if (truthy(get(self, NM(103), SITE(204581)))) {
(void)f5961(get(self, NM(103), SITE(204582)));
}
(void)({ const Value t303089 = self; invoke(t303089, NM(1120), SITE(204583), nullptr, uint32_t(0)); });
(void)({ const Value t303090 = listed({TX(3167)}); set(self, NM(81), t303090, SITE(204584)); t303090; });
if (equal(({ Value t303092; t303092 = ({ const Value t303094 = ({ const Value t303093 = get(self, NM(103), SITE(204585)); if (t303093.none()) goto L303091; get(t303093, NM(2255), SITE(204586)); }); if (t303094.none()) goto L303091; get(t303094, NM(83), SITE(204587)); }); L303091: t303092; }), TX(3298))) {
(void)({ const Value t303095 = self; invoke(t303095, NM(4486), SITE(204588), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t303097; t303097 = ({ const Value t303099 = ({ const Value t303098 = get(self, NM(103), SITE(204589)); if (t303098.none()) goto L303096; get(t303098, NM(2255), SITE(204590)); }); if (t303099.none()) goto L303096; get(t303099, NM(176), SITE(204591)); }); L303096: t303097; }))) {
{
(void)eraseName(get(get(self, NM(103), SITE(204592)), NM(2255), SITE(204593)), NM(176));
(void)({ const Value t303101 = ({ Value t303100 = get(self, NM(103), SITE(204594)); f5917(t303100, made(SHAPE(3250), {null, Value(0.0)})); }); set(self, NM(103), t303101, SITE(204595)); t303101; });
(void)({ const Value t303102 = self; invoke(t303102, NM(35), SITE(204596), nullptr, uint32_t(0)); });
(void)({ const Value t303103 = TX(18888); set(self, NM(1642), t303103, SITE(204597)); t303103; });
}
}
}
(void)({ const Value t303104 = null; set(self, NM(527), t303104, SITE(204598)); t303104; });
(void)({ const Value t303105 = self; invoke(t303105, NM(2349), SITE(204599), nullptr, uint32_t(0)); });
(void)({ const Value t303106 = get(self, NM(4482), SITE(204600)); invoke(t303106, NM(1149), SITE(204601), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(103), SITE(204602)))) {
(void)({ const Value t303107 = self; invoke(t303107, NM(2111), SITE(204603), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(744), SITE(204604)), NM(220), SITE(204605)))) {
(void)({ const Value t303108 = get(self, NM(744), SITE(204606)); invoke(t303108, NM(1059), SITE(204607), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(2251), SITE(204608)), NM(220), SITE(204609)))) {
(void)({ const Value t303109 = get(self, NM(2251), SITE(204610)); invoke(t303109, NM(1059), SITE(204611), nullptr, uint32_t(0)); });
}
(void)({ const Value t303110 = self; invoke(t303110, NM(451), SITE(204612), nullptr, uint32_t(0)); });
return undefined;
}
// began 193685
Value w23531(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(103), SITE(205014)), NM(2255), SITE(205015)))) {
(void)({ const bool t303461 = true; set(get(get(self, NM(103), SITE(205016)), NM(2255), SITE(205017)), NM(176), Value(t303461), SITE(205018)); t303461; });
}
(void)({ const Value t303462 = self; invoke(t303462, NM(35), SITE(205019), nullptr, uint32_t(0)); });
return undefined;
}
// facts 193842
Value w23574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_123781 = c[0]; 
return glue({TX(18962), ({ const Value t303838 = ({ const Value t303836 = l_123781; ({ const Value t303837[] = {Value(function(w23575, "", 1, {}, 2))}; invoke(t303836, NM(16), SITE(205455), t303837, uint32_t(1)); }); }); ({ const Value t303839[] = {TX(2)}; invoke(t303838, NM(17), SITE(205456), t303839, uint32_t(1)); }); }), TX(2849)});
}
// function 194839
Value w23760(const Call& c) { Globals& G = *now_; (void)c;     Value t_124137 = c[0]; Value k_124138 = c[1]; 
Value r4_124139 = get(G.S43_6792, NM(563), SITE(206781));
if (truthy(({ const Value t305212 = ({ const Value t305211 = r4_124139; !truthy(t305211) ? t305211 : Value(less(get(t_124137, NM(1913), SITE(206782)), Value(1.0), 3)); }); !truthy(t305212) ? t305212 : Value(less(get(t_124137, NM(1913), SITE(206783)), Value(3.0), 2)); }))) {
{
Value q2_124140 = ({ const Value t305214 = r4_124139; Value t305213 = get(t305214, NM(4509), SITE(206784)); if (!truthy(t305213)) { t305213 = listed({({ const Value t305215[] = {get(r4_124139, NM(1198), SITE(206786)), Value(10.0), Value(3.0)}; construct(G.Tape_5184, t305215, uint32_t(3)); }), ({ const Value t305216[] = {get(r4_124139, NM(0), SITE(206787)), Value(20.0), Value(0.0)}; construct(G.Tape_5184, t305216, uint32_t(3)); }), ({ const Value t305217[] = {get(r4_124139, NM(2027), SITE(206788)), Value(20.0), Value(2.0)}; construct(G.Tape_5184, t305217, uint32_t(3)); })}); set(t305214, NM(4509), t305213, SITE(206785)); } t305213; });
(void)({ const Value t305218 = element(q2_124140, 0.0); ({ const Value t305219[] = {get(t_124137, NM(97), SITE(206789)), get(t_124137, NM(1912), SITE(206790)), Value(1400.0)}; invoke(t305218, NM(307), SITE(206791), t305219, uint32_t(3)); }); });
(void)({ const Value t305220 = element(q2_124140, 1.0); ({ const Value t305221[] = {get(t_124137, NM(97), SITE(206792)), get(t_124137, NM(0), SITE(206793)), Value(2800.0)}; invoke(t305220, NM(307), SITE(206794), t305221, uint32_t(3)); }); });
(void)({ const Value t305222 = element(q2_124140, 2.0); ({ const Value t305223[] = {get(t_124137, NM(97), SITE(206795)), get(t_124137, NM(820), SITE(206796)), Value(2800.0)}; invoke(t305222, NM(307), SITE(206797), t305223, uint32_t(3)); }); });
}
}
return undefined;
}
// boxNow 195228
Value w23794(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6792, NM(1230), SITE(207109)), TX(52)) ? ({ const Value t305532 = get(G.S43_6792, NM(2583), SITE(207104)); truthy(t305532) ? t305532 : Value(Jmax(1.0, num(get(get(G.S43_6792, NM(2548), SITE(207105)), NM(488), SITE(207106))))); }) : get(get(G.S43_6792, NM(2548), SITE(207107)), NM(488), SITE(207108)));
}
// cycBox 195928
Value w23907(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6792, NM(1230), SITE(207658)), TX(52)) ? f6864(TX(178), Value((equal(call(G.boxNow_6875, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ((equal(get(get(G.S43_6792, NM(2548), SITE(207654)), NM(488), SITE(207655)), Value(0.0)) && less(get(get(G.S43_6792, NM(2548), SITE(207656)), NM(1495), SITE(207657)), Value(2.0), 0)) ? f6864(TX(307), add(get(get(G.S43_6792, NM(2548), SITE(207650)), NM(1495), SITE(207651)), Value(1.0))) : ({ ({ const bool t306092 = equal(get(get(G.S43_6792, NM(2548), SITE(207652)), NM(488), SITE(207653)), Value(2.0)); !t306092 ? Value(t306092) : f6864(TX(307), Value(0.0)); }); (({ const Value t306093[] = {TX(178), Value(3.0)}; call(G.flip3_6996, undefined, t306093, uint32_t(2)); })); })));
}
// function 196119
Value w23938(const Call& c) { (void)c;     Value n3_124336 = c[0]; Value v_124337 = c[1]; 
return (truthy(({ const Value t306215 = global(NM(122), SITE(207748)); ({ const Value t306216[] = {n3_124336}; invoke(t306215, NM(773), SITE(207749), t306216, uint32_t(1)); }); })) ? n3_124336 : listed({v_124337, n3_124336}));
}
// driver 196187
Value w23973(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(19387), ({ const Value t306401 = ({ const Value t306399 = ({ const Value t306398 = G.drivers_5160; invoke(t306398, NM(100), SITE(207903), nullptr, uint32_t(0)); }); ({ const Value t306400[] = {Value(function(w23974, "", 1, {}, 2))}; invoke(t306399, NM(16), SITE(207904), t306400, uint32_t(1)); }); }); ({ const Value t306402[] = {TX(2)}; invoke(t306401, NM(17), SITE(207905), t306402, uint32_t(1)); }); }), TX(19388), (truthy(({ const Value t306405 = regex(TX(14339), ""); ({ const Value t306406[] = {get(get(G.drivers_5160, NM(219), SITE(207910)), NM(91), SITE(207911))}; invoke(t306405, NM(72), SITE(207912), t306406, uint32_t(1)); }); })) ? glue({TX(19389), ({ const Value t306403[] = {get(get(G.drivers_5160, NM(219), SITE(207906)), NM(91), SITE(207907))}; call(G.esc3_7051, undefined, t306403, uint32_t(1)); }), TX(18863)}) : glue({TX(19390), ({ const Value t306404[] = {get(get(G.drivers_5160, NM(219), SITE(207908)), NM(91), SITE(207909))}; call(G.esc3_7051, undefined, t306404, uint32_t(1)); }), TX(18863)})), TX(19391), (less(lengthOf(({ const Value t306407 = G.drivers_5160; invoke(t306407, NM(100), SITE(207913), nullptr, uint32_t(0)); }), SITE(207914)), Value(1.0), 1) ? glue({TX(19392), (truthy(G.sureD_7093) ? TX(19393) : TX(19394)), TX(5149)}) : TX(2)), TX(19395), (truthy(get(G.S43_6792, NM(654), SITE(207915))) ? TX(2) : glue({TX(19396), (truthy(G.sure2_7092) ? TX(19397) : TX(19398)), TX(19399)}))});
}
// road 196383
Value w24048(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306876 = ({ const Value t306874 = global(NM(50), SITE(208302)); ({ const Value t306875[] = {G.TOUR_5573}; invoke(t306874, NM(112), SITE(208303), t306875, uint32_t(1)); }); }); ({ const Value t306877[] = {Value(function(w24049, "", 1, {}, 2))}; invoke(t306876, NM(529), SITE(208304), t306877, uint32_t(1)); }); });
}
// level 197019
Value w24134(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6792, NM(677), SITE(208769));
}
// afterHeat 197266
Value w24184(const Call& c) { Globals& G = *now_; (void)c;     Value x_124648 = c[0]; 
Value q2_124649 = ({ Value t307605; t307605 = ({ const Value t307606 = get(G.tour_7109, NM(2540), SITE(208967)); if (t307606.none()) goto L307604; get(t307606, NM(2601), SITE(208968)); }); L307604: t307605; });
if (!truthy(q2_124649)) {
return undefined;
}
if (equal(x_124648, TX(19750))) {
return (truthy(({ const Value t307610 = get(G.evening2_7028, NM(736), SITE(208971)); !truthy(t307610) ? t307610 : get(get(G.evening2_7028, NM(670), SITE(208972)), NM(220), SITE(208973)); })) ? ({ const Value t307607 = get(G.evening2_7028, NM(670), SITE(208969)); ({ const Value t307608[] = {Value(true)}; invoke(t307607, NM(2537), SITE(208970), t307608, uint32_t(1)); }); }) : ({ const Value t307609[] = {q2_124649}; call(G.startHeat_8519, undefined, t307609, uint32_t(1)); }));
}
if (equal(x_124648, TX(19751))) {
{
Value c2_124650 = ({ const Value t307611[] = {get(q2_124649, NM(1831), SITE(208974))}; call(G.nextCourse_7140, undefined, t307611, uint32_t(1)); });
(void)({ Value t307615 = G.pick6_7119; ({ const Value t307614 = ({ const Value t307612 = G.LANDS2_4151; ({ const Value t307613[] = {Value(function(w24185, "", 1, {c2_124650}, 2))}; invoke(t307612, NM(686), SITE(208975), t307613, uint32_t(1)); }); }); set(t307615, NM(104), t307614, SITE(208976)); t307614; }); });
(void)({ Value t307617 = get(G.pick6_7119, NM(1831), SITE(208978)); Value t307618 = get(G.pick6_7119, NM(104), SITE(208979)); ({ const Value t307616 = get(c2_124650, NM(80), SITE(208977)); put(t307617, t307618, t307616); t307616; }); });
(void)call(G.keepPick_7120, undefined, nullptr, uint32_t(0));
return ({ const Value t307619[] = {({ Obj* t307620 = object(2); copyInto(t307620, q2_124649); t307620->put(NM(1831), get(c2_124650, NM(80), SITE(208980))); Value{t307620}; })}; call(G.startHeat_8519, undefined, t307619, uint32_t(1)); });
}
}
(void)f6891();
(void)({ const Value t307621 = TX(3356); set(G.pick6_7119, NM(603), t307621, SITE(208981)); t307621; });
(void)f6869(TX(3027), undefined);
return undefined;
}
// function 197458
Value w24214(const Call& c) { (void)c;     Value e_124690 = c[0]; 
return ({ const Value t307846 = e_124690; ({ const Value t307847[] = {TX(19330)}; invoke(t307846, NM(2579), SITE(209129), t307847, uint32_t(1)); }); });
}
// onway 197509
Value w24234(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t307930 = ((!!truthy(G.sheet9_7017) && !equal(G.sheet9_7017, TX(19380))) && !truthy(G.hello_7013)); !t307930 ? Value(t307930) : call(G.rolling_7095, undefined, nullptr, uint32_t(0)); });
}
// function 197557
Value w24264(const Call& c) { (void)c;      
return f6884();
}
// scroll 197595
Value w24273(const Call& c) { Globals& G = *now_; (void)c;     Value px3_124724 = c[0]; 
Value p_124725 = ({ const Value t308044[] = {({ const Value t308045 = call(G.here2_7164, undefined, nullptr, uint32_t(0)); truthy(t308045) ? t308045 : call(G.first3_7165, undefined, nullptr, uint32_t(0)); })}; call(G.rollOf_7156, undefined, t308044, uint32_t(1)); });
(void)({ Value t308047; t308047 = ({ const Value t308048 = p_124725; if (t308048.none()) goto L308046; ({ const Value t308049[] = {Value(0.0), px3_124724}; invoke(t308048, NM(4497), SITE(209236), t308049, uint32_t(2)); }); }); L308046: t308047; });
return undefined;
}
// upWord 197895
Value w24292(const Call& c) { Globals& G = *now_; (void)c;      
Value b_124764 = (truthy(({ const Value t308182 = get(G.body2_6766, NM(18), SITE(209387)); ({ const Value t308183[] = {TX(5059)}; invoke(t308182, NM(2097), SITE(209388), t308183, uint32_t(1)); }); })) ? ({ const Value t308179 = G.pad2_7180; ({ const Value t308180[] = {element(({ const Value t308181[] = {get(get(G.pad2_7180, NM(16), SITE(209384)), NM(145), SITE(209385))}; call(G.codes_5615, undefined, t308181, uint32_t(1)); }), 0.0)}; invoke(t308179, NM(91), SITE(209386), t308180, uint32_t(1)); }); }) : TX(2));
return (truthy(b_124764) ? glue({b_124764, TX(19817)}) : TX(19818));
}
void endOf53() {}
extern const Place PLACES53[] = {{(const void*)w65, "loads.js:37 paintLoad"},
{(const void*)f108, "traffic.js:110 folk"},
{(const void*)f255, "carart.js:1380 bend4"},
{(const void*)f320, "carart.js:1543 sweep2"},
{(const void*)f369, "sides.js:10 poly2"},
{(const void*)f388, "mould.js:23 glows"}, {(const void*)w388, "mould.js:23 glows"},
{(const void*)w390, "mould.js:24 function"},
{(const void*)w482, "waterface.js:43 function"},
{(const void*)f497, "germanyview.js:113 has10"},
{(const void*)w516, "germanydom.js:26 function"},
{(const void*)f553, "alpsview.js:121 foot8"},
{(const void*)w616, "bends.js:20 ess"},
{(const void*)w621, "road.js:10 function"},
{(const void*)w667, "road.js:143 function"},
{(const void*)f690, "road.js:172 lights4"},
{(const void*)f748, "road.js:194 made5"}, {(const void*)w748, "road.js:194 made5"},
{(const void*)f764, "road.js:217 step5"}, {(const void*)w764, "road.js:217 step5"},
{(const void*)f799, "gallery.js:15 F6"},
{(const void*)w999, "figure.js:207 banana"},
{(const void*)w1061, "figure.js:214 probe"},
{(const void*)f1285, "restplace.js:23 near14"}, {(const void*)w1285, "restplace.js:23 near14"},
{(const void*)w1322, "restplace.js:57 function"},
{(const void*)g1501, "stationlocal.js:144 function"}, {(const void*)w1501, "stationlocal.js:144 function"},
{(const void*)g1650, "stationwild.js:57 function"}, {(const void*)w1650, "stationwild.js:57 function"},
{(const void*)w1666, "stationwild.js:61 function"},
{(const void*)g1797, "stationmoonrest.js:36 function"}, {(const void*)w1797, "stationmoonrest.js:36 function"},
{(const void*)w1804, "stationmoonrest.js:40 function"},
{(const void*)g1819, "stationplays.js:23 sniff"}, {(const void*)w1819, "stationplays.js:23 sniff"},
{(const void*)f1939, "stationlife.js:243 leash"},
{(const void*)w1983, "cloudpaint.js:119 function"},
{(const void*)f2070, "shopwrecks.js:46 blown"}, {(const void*)w2070, "shopwrecks.js:46 blown"},
{(const void*)f2175, "roadpaint.js:66 some2"},
{(const void*)f2178, "roadpaint.js:68 loose3"}, {(const void*)w2178, "roadpaint.js:68 loose3"},
{(const void*)w2214, "roadpaint.js:86 function"},
{(const void*)f2262, "light.js:166 finely"},
{(const void*)f2282, "roadview.js:249 tan"}, {(const void*)w2282, "roadview.js:249 tan"},
{(const void*)f2316, "roadview.js:390 h22"},
{(const void*)f2356, "roadview.js:467 face8"},
{(const void*)f2362, "roadview.js:475 rivers"},
{(const void*)w2375, "roadview.js:491 function"},
{(const void*)f2427, "roadview.js:576 wires"},
{(const void*)w2488, "roadview.js:725 function"},
{(const void*)f2574, "roadview.js:879 span7"},
{(const void*)w2576, "roadview.js:890 function"},
{(const void*)f2668, "roadview.js:340 open11"}, {(const void*)w2668, "roadview.js:340 open11"},
{(const void*)f2709, "roadview.js:866 x"},
{(const void*)w2716, "roadview.js:916 function"},
{(const void*)w2725, "roadview.js:940 function"},
{(const void*)f2757, "alpsland.js:50 X"}, {(const void*)w2757, "alpsland.js:50 X"},
{(const void*)f2835, "nevadaview.js:324 porch"},
{(const void*)f2854, "nevadaland.js:51 at19"},
{(const void*)f2860, "nevadaland.js:58 r4"},
{(const void*)w2882, "nevadaland.js:107 function"},
{(const void*)w3242, "africaplaces.js:52 function"},
{(const void*)w3263, "africaplaces.js:101 function"},
{(const void*)f3280, "asiabazaar.js:44 r4"},
{(const void*)f3354, "floridaplaces.js:78 boards9"},
{(const void*)w3501, "mooncity.js:110 function"},
{(const void*)f3544, "mooncity.js:146 inside8"},
{(const void*)w3765, "dreamview.js:183 function"},
{(const void*)f3892, "japantokyo.js:176 strip6"},
{(const void*)f4024, "japanroad.js:31 nearwall"},
{(const void*)f4033, "japanlittles.js:41 strollers"},
{(const void*)f4045, "stamps.js:72 most2"},
{(const void*)f4149, "earth.js:68 land"},
{(const void*)w4163, "earth.js:75 function"},
{(const void*)w4171, "earth.js:82 function"},
{(const void*)f4231, "gorge.js:37 dress7"},
{(const void*)w4267, "stand.js:13 function"},
{(const void*)f4496, "mend.js:11 mend"},
{(const void*)f4538, "stakes.js:5 band6"},
{(const void*)w4605, "form3.js:84 function"},
{(const void*)f4654, "form3.js:159 P32"},
{(const void*)w4706, "form3.js:178 function"},
{(const void*)f4717, "form3.js:201 M7"},
{(const void*)f4734, "houses.js:16 ds"},
{(const void*)f4864, "meet.js:80 barrier"}, {(const void*)w4864, "meet.js:80 barrier"},
{(const void*)w4968, "cliffs.js:9 function"},
{(const void*)f5162, "solid.js:81 sheetOf3"},
{(const void*)w5296, "moonview.js:28 function"},
{(const void*)w5313, "pits.js:12 function"},
{(const void*)f5351, "fork.js:16 dim15"},
{(const void*)f5395, "carbook.js:18 at19"},
{(const void*)w5502, "board.js:70 function"},
{(const void*)w5515, "board.js:122 function"},
{(const void*)w5566, "builder.js:66 function"},
{(const void*)f5596, "builder.js:129 asking2"},
{(const void*)w5637, "builder.js:46 function"},
{(const void*)f5665, "builder.js:135 shelfGroup"}, {(const void*)w5665, "builder.js:135 shelfGroup"},
{(const void*)f5797, "career.js:351 roadJob"},
{(const void*)w6001, "career.js:942 function"},
{(const void*)w6073, "shoprudy.js:40 function"},
{(const void*)w6133, "shopunder.js:33 at"},
{(const void*)w6260, "shopdrive.js:42 function"},
{(const void*)w6339, "shophome.js:111 function"},
{(const void*)w6356, "shopshed.js:26 function"},
{(const void*)w6762, "shopbig.js:74 function"},
{(const void*)f6850, "main.js:203 restage"}, {(const void*)w6850, "main.js:203 restage"},
{(const void*)f6932, "shim.js:2 no"}, {(const void*)w6932, "shim.js:2 no"},
{(const void*)w6946, "clocks.js:1 core"},
{(const void*)w6975, "draw.js:37 crest"},
{(const void*)w7006, "draw.js:121 constructor"},
{(const void*)w7111, "draw.js:295 function"},
{(const void*)w7166, "dials2.js:14 figured"},
{(const void*)f7172, "dials2.js:20 speedo"},
{(const void*)w7209, "dials2.js:110 function"},
{(const void*)w7231, "dials2.js:182 live"},
{(const void*)w7267, "dials2.js:276 live"},
{(const void*)w7535, "dials.js:370 live"},
{(const void*)w7564, "dials.js:407 pos"},
{(const void*)w7581, "dials.js:421 cell"},
{(const void*)w7588, "dials.js:427 T"},
{(const void*)f7703, "clocks.js:64 a2"},
{(const void*)w7739, "clocks.js:215 function"},
{(const void*)w7751, "clocks.js:227 function"},
{(const void*)w7796, "clocks.js:323 needle"},
{(const void*)w7848, "beat.js:6 now"},
{(const void*)w7851, "beat.js:11 learn"},
{(const void*)w7907, "motion.js:14 streak"},
{(const void*)w7963, "paint.js:78 draw"},
{(const void*)w7993, "loads.js:9 carried"},
{(const void*)w8009, "loads.js:25 bars"},
{(const void*)w8065, "threewheel.js:52 function"},
{(const void*)w8226, "traffic.js:293 lid"},
{(const void*)w8304, "traffic.js:458 bare"},
{(const void*)w8306, "traffic.js:460 nose"},
{(const void*)w8316, "traffic.js:469 back"},
{(const void*)w8331, "traffic.js:492 over"},
{(const void*)w8458, "eight.js:4 pts"},
{(const void*)w8470, "eight.js:19 round3"},
{(const void*)w8476, "eight.js:95 draw"},
{(const void*)w8592, "dusk.js:16 closed"},
{(const void*)f8654, "carart.js:1455 f3"},
{(const void*)f8708, "young.js:7 D11"},
{(const void*)w8710, "young.js:11 flip"},
{(const void*)w8775, "young.js:492 draw"},
{(const void*)f8786, "young.js:598 ring7"},
{(const void*)w9152, "hoods.js:29 between"},
{(const void*)w9251, "room.js:47 U"},
{(const void*)w9263, "room.js:64 mirror"},
{(const void*)w9286, "street.js:11 door"},
{(const void*)w9306, "eight.js:66 door"},
{(const void*)w9324, "icons.js:28 door"},
{(const void*)w9336, "cars3.js:20 door"},
{(const void*)w9403, "sunside.js:5 sunSide"},
{(const void*)w9418, "form.js:38 moveTo"},
{(const void*)w9491, "germanyview.js:73 hallig"},
{(const void*)w9523, "germanyview.js:128 strandkorb"},
{(const void*)w9588, "germanydom.js:58 squares"},
{(const void*)w9663, "pumproofs.js:30 thick"},
{(const void*)w9775, "alpsview.js:41 refuge"},
{(const void*)w10073, "germanyregions.js:75 function"},
{(const void*)w10261, "roadside.js:114 function"},
{(const void*)f10264, "roadside.js:117 add11"},
{(const void*)w10428, "roadcars.js:68 caravan"},
{(const void*)w10436, "roadcars.js:85 canoe"},
{(const void*)w10581, "roadsolid.js:45 word"},
{(const void*)w10655, "roadhand.js:70 word"},
{(const void*)w10787, "traffic.js:112 step"},
{(const void*)f10881, "roadage.js:90 lights4"},
{(const void*)w10884, "roadage.js:91 function"},
{(const void*)w10918, "roadage.js:148 function"},
{(const void*)w11021, "figure.js:81 hold"},
{(const void*)w11058, "figure.js:118 balance"},
{(const void*)w11156, "roadyard.js:35 box8"},
{(const void*)w11185, "stationroom.js:5 ease4"},
{(const void*)w11261, "stationkinds.js:153 wordSize"},
{(const void*)w11264, "roadstop.js:11 laneZ"},
{(const void*)w11280, "roadstop.js:98 function"},
{(const void*)w11335, "restplace.js:18 function"},
{(const void*)w11362, "stationlocal.js:27 function"},
{(const void*)w11456, "stationplays.js:107 function"},
{(const void*)w11602, "stationlife.js:156 pace"},
{(const void*)w11667, "stationlife.js:229 toner"},
{(const void*)w11822, "shopthings.js:1 SIZE"},
{(const void*)w11885, "cloudpaint.js:19 fb"},
{(const void*)w11910, "cloudpaint.js:146 function"},
{(const void*)w11924, "cloudpaint.js:176 function"},
{(const void*)w12029, "weather.js:197 dent"},
{(const void*)w12051, "wild.js:17 when"},
{(const void*)w12097, "wild.js:94 function"},
{(const void*)w12117, "wild.js:139 hitch"},
{(const void*)f12126, "wild.js:146 side8"},
{(const void*)w12403, "roaddust.js:45 lit"},
{(const void*)w12467, "light.js:183 speck"},
{(const void*)w12528, "roadview.js:141 pine"},
{(const void*)w12575, "alpssights.js:24 tower2"},
{(const void*)f12617, "alpssights.js:91 at19"},
{(const void*)w12781, "alpslittles.js:27 chestnuts"},
{(const void*)w12846, "tow.js:6 slide2"},
{(const void*)w12902, "nevadaview.js:68 add2"},
{(const void*)w12931, "nevadaview.js:218 function"},
{(const void*)w12994, "nevadaview.js:294 patrol"},
{(const void*)w13112, "nevadaregions.js:37 function"},
{(const void*)w13125, "nevadacanyon.js:14 rim"},
{(const void*)w13139, "nevadathird.js:26 species"},
{(const void*)w13194, "nevadasights.js:53 cliffhouse"},
{(const void*)w13286, "nevadasights.js:157 function"},
{(const void*)w13287, "nevadasights.js:159 grainbins"},
{(const void*)w13367, "nevadalittles.js:96 hoops"},
{(const void*)w13380, "nevadalittles.js:109 function"},
{(const void*)w13410, "nevadalittles.js:141 haultruck"},
{(const void*)w13443, "nevadalittles.js:184 gasruin"},
{(const void*)f13548, "africaplants.js:17 h4"},
{(const void*)w13569, "africaplants.js:33 protea"},
{(const void*)w13595, "africaplants.js:35 protea"},
{(const void*)w13606, "africahouses.js:40 panes3"},
{(const void*)w13636, "africalittles.js:37 each"},
{(const void*)w13665, "africalittles.js:56 flamingos"},
{(const void*)w13708, "africalittles.js:94 whalebones"},
{(const void*)w13724, "africaview.js:13 flatWater"},
{(const void*)w13794, "africaview.js:75 airstrip"},
{(const void*)w13853, "africamarket.js:12 bananas"},
{(const void*)w13905, "africamarket.js:58 along"},
{(const void*)w13936, "asiaview.js:33 set7"},
{(const void*)w13984, "asiaview.js:65 wetbush"},
{(const void*)w13995, "asiaview.js:211 shopAt"},
{(const void*)w14056, "asiaview.js:341 stool"},
{(const void*)w14349, "africaplaces.js:231 blanketriders"},
{(const void*)w14362, "africa.js:9 dryDay2"},
{(const void*)w14368, "africa.js:14 function"},
{(const void*)w14451, "asiabazaar.js:30 flowers"},
{(const void*)w14727, "floridaview.js:293 bikesrow"},
{(const void*)w14911, "floridaplaces.js:282 ghostwalk"},
{(const void*)w14922, "floridaplaces.js:296 dockers"},
{(const void*)w14952, "floridacity.js:52 poolhotel"},
{(const void*)w15003, "florida.js:84 function"},
{(const void*)w15015, "florida.js:109 function"},
{(const void*)w15044, "moonplace.js:12 function"},
{(const void*)w15236, "mooncity.js:16 ground"},
{(const void*)w15346, "moonlockview.js:125 function"},
{(const void*)w15488, "dream.js:11 upTo"},
{(const void*)w15543, "japankit.js:71 chigi"},
{(const void*)w15629, "japantokyo.js:156 function"},
{(const void*)w15642, "japantokyo.js:224 function"},
{(const void*)w15643, "japantokyo.js:230 cityGlow"},
{(const void*)w15707, "japanplaces.js:45 kiln"},
{(const void*)w15733, "japanplaces.js:74 function"},
{(const void*)w16011, "stamps.js:11 constructor"},
{(const void*)f16030, "stamps.js:27 size2"},
{(const void*)w16071, "coarse.js:19 closeTo"},
{(const void*)w16135, "roofs.js:35 paint"},
{(const void*)f16213, "rails.js:42 rise"},
{(const void*)w16390, "sites.js:214 h4"},
{(const void*)w16492, "close.js:44 dir"},
{(const void*)w16509, "moon.js:26 function"},
{(const void*)w16529, "moon.js:51 function"},
{(const void*)w16542, "moon.js:67 field"},
{(const void*)f16635, "moon.js:139 off3"},
{(const void*)w16680, "moon.js:158 function"},
{(const void*)w16768, "moon.js:240 function"},
{(const void*)w16819, "houses.js:8 function"},
{(const void*)w16925, "scene.js:14 mixc12"},
{(const void*)w17062, "scene.js:212 function"},
{(const void*)w17170, "scene.js:310 RGN"},
{(const void*)w17189, "scene.js:347 things"},
{(const void*)w17325, "pen.js:23 css"},
{(const void*)w17415, "out.js:45 function"},
{(const void*)w17510, "herd.js:15 size"},
{(const void*)w17603, "sunmap.js:22 use"},
{(const void*)f17730, "view.js:60 O2"}, {(const void*)w17730, "view.js:60 O2"},
{(const void*)w17762, "view.js:84 function"},
{(const void*)w17766, "view.js:91 tone"},
{(const void*)w17770, "view.js:96 function"},
{(const void*)w17866, "cab.js:79 function"},
{(const void*)w17974, "scene.js:161 plan"},
{(const void*)w18129, "crash.js:82 at"},
{(const void*)w18130, "crash.js:84 crush"},
{(const void*)w18173, "ride.js:45 wide"},
{(const void*)w18248, "carbook.js:16 base8"},
{(const void*)w18287, "profile.js:20 paste"},
{(const void*)w18321, "garage.js:57 function"},
{(const void*)w18379, "link.js:16 t"},
{(const void*)w18393, "link.js:43 function"},
{(const void*)w18455, "rivals.js:73 slotted"},
{(const void*)w18485, "eveningroad.js:8 constructor"},
{(const void*)w18492, "eveningroad.js:18 make"},
{(const void*)w18665, "surroundlife.js:15 function"},
{(const void*)w18786, "surroundlife.js:142 function"},
{(const void*)w18889, "surround.js:40 function"},
{(const void*)w18902, "surround.js:53 function"},
{(const void*)w18914, "surround.js:65 function"},
{(const void*)w19010, "surround.js:163 function"},
{(const void*)w19016, "surround.js:164 function"},
{(const void*)w19080, "surround.js:247 do"},
{(const void*)w19153, "station.js:127 function"},
{(const void*)f19169, "station.js:145 dim15"},
{(const void*)w19255, "announcer.js:27 function"},
{(const void*)w19282, "announcer.js:64 function"},
{(const void*)w19339, "announcer.js:110 reply"},
{(const void*)w19342, "announcer.js:113 function"},
{(const void*)w19348, "announcer.js:117 function"},
{(const void*)w19396, "stage.js:107 function"},
{(const void*)w19408, "stage.js:122 function"},
{(const void*)w19462, "venue.js:57 tell"},
{(const void*)w19480, "venue.js:99 floor"},
{(const void*)f19523, "venue.js:151 tone3"}, {(const void*)w19523, "venue.js:151 tone3"},
{(const void*)w19586, "board.js:98 step"},
{(const void*)w19589, "board.js:117 steady"},
{(const void*)w19631, "roadaid.js:46 constructor"},
{(const void*)w19647, "plume.js:6 rand2"},
{(const void*)w19729, "jolt.js:24 function"},
{(const void*)w19759, "tour.js:52 function"},
{(const void*)w19768, "tour.js:69 see"},
{(const void*)f19815, "tour.js:170 m3"},
{(const void*)w19900, "jpg.js:12 constructor"},
{(const void*)w19902, "jpg.js:20 function"},
{(const void*)w19938, "hello.js:36 loop2"},
{(const void*)f19962, "hello.js:73 X"},
{(const void*)w19985, "pad.js:35 yes"},
{(const void*)w20048, "fed.js:9 blank3"},
{(const void*)w20055, "fed.js:34 constructor"},
{(const void*)w20090, "heat.js:84 key"},
{(const void*)w20194, "story.js:175 then"},
{(const void*)w20394, "story.js:517 function"},
{(const void*)w20426, "career.js:81 useNames"},
{(const void*)w20650, "career.js:503 text"},
{(const void*)w20836, "career.js:922 hopeOf"},
{(const void*)w20840, "career.js:926 function"},
{(const void*)w20906, "career.js:1015 function"},
{(const void*)w20941, "career.js:1028 function"},
{(const void*)w20960, "career.js:1046 order"},
{(const void*)w20997, "career.js:1072 lands"},
{(const void*)w21044, "careerrun.js:66 pass"},
{(const void*)w21058, "careerrun.js:97 factors"},
{(const void*)f21060, "careerrun.js:99 set8"},
{(const void*)w21253, "shopunder.js:10 wood3"},
{(const void*)w21408, "shopollie.js:191 function"},
{(const void*)w21497, "shophome.js:5 function"},
{(const void*)w21570, "shophome.js:100 function"},
{(const void*)w21592, "shophome.js:132 function"},
{(const void*)w21610, "shophome.js:137 at"},
{(const void*)w21654, "shopshed.js:52 function"},
{(const void*)w21680, "shopshed.js:72 function"},
{(const void*)w21709, "shopshed.js:101 function"},
{(const void*)w21717, "shopshed.js:111 no"},
{(const void*)w21783, "shopacts.js:169 function"},
{(const void*)w21795, "shopacts.js:185 whoFor"},
{(const void*)w21831, "shoplife.js:25 function"},
{(const void*)f21837, "shoplife.js:28 far8"},
{(const void*)w21876, "shoplife.js:38 function"},
{(const void*)w21915, "shoplife.js:55 function"},
{(const void*)w21925, "shoplife.js:57 function"},
{(const void*)w21930, "shoplife.js:61 function"},
{(const void*)w21980, "shopsound.js:31 put7"},
{(const void*)w22040, "shop.js:55 frame"},
{(const void*)w22062, "shop.js:71 state"},
{(const void*)w22081, "shop.js:92 function"},
{(const void*)w22213, "shopdeal.js:109 dataOf"},
{(const void*)w22331, "firstplaces.js:104 box"},
{(const void*)w22377, "firstevening.js:26 function"},
{(const void*)w22469, "firstevening.js:178 function"},
{(const void*)w22690, "weekcard.js:115 ptip"},
{(const void*)w22706, "weekcard.js:126 phorn"},
{(const void*)w22709, "weekcard.js:127 function"},
{(const void*)w22957, "storyart.js:106 mickrain"},
{(const void*)w22971, "storyart.js:116 function"},
{(const void*)w23143, "storyart.js:197 live"},
{(const void*)w23159, "storyart.js:205 live"},
{(const void*)w23226, "storyart.js:229 bertdusk"},
{(const void*)w23286, "storyview.js:56 keys"},
{(const void*)w23323, "roadpages.js:36 pays"},
{(const void*)w23421, "roadcards.js:83 live"},
{(const void*)w23425, "roadcards.js:85 live"},
{(const void*)w23439, "roadcards.js:101 live"},
{(const void*)w23495, "careerview.js:76 open"},
{(const void*)w23531, "careerview.js:130 began"},
{(const void*)w23574, "careerview.js:176 facts"},
{(const void*)w23760, "main.js:175 function"},
{(const void*)w23794, "main.js:259 boxNow"},
{(const void*)w23907, "main.js:348 cycBox"},
{(const void*)w23938, "main.js:388 function"},
{(const void*)w23973, "main.js:416 driver"},
{(const void*)w24048, "main.js:473 road"},
{(const void*)w24134, "main.js:552 level"},
{(const void*)w24184, "main.js:587 afterHeat"},
{(const void*)w24214, "main.js:620 function"},
{(const void*)w24234, "main.js:632 onway"},
{(const void*)w24264, "main.js:635 function"},
{(const void*)w24273, "main.js:640 scroll"},
{(const void*)w24292, "main.js:689 upWord"},
{(const void*)endOf53, nullptr}};
extern const size_t PLACED53 = sizeof PLACES53 / sizeof(Place);
